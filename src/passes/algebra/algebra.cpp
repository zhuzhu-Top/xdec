// simplifyAlgebra: bottom-up memoized driver and local single-node identities.
//
// Specialized algebraic domains live in dedicated, focused modules:
//   - algebra_bool_select.{h,cpp}: closed BoolVal(p, vT, vF) algebra & Select
//   - algebra_bitwise.{h,cpp}:     KnownBits masks, bit-split sub, shifts/rotates,
//                                  mask-distributive ops, narrowing Trunc pushdown
//   - algebra_compare.{h,cpp}:     ZExt(i1) compares, wrap-nonzero OR, NZCV flags
//   - algebra_idioms.{h,cpp}:      multi-node structural idioms (sext, carry-compare)
//   - mba_solver.{h,cpp}:          Layer 1 SiMBA (Möbius) + Layer 2 degree-2 MBA
//   - algebra_rules.h:             plugin-registered oracle-verified rules
#include "algebra.h"

#include <utility>
#include <vector>

#include "xdec/analysis/known_bits.h"
#include "xdec/analysis/predicate.h"
#include "xdec/il/ceval.h"
#include "xdec/obs/log.h"
#include "xdec/passes/algebra_rules.h"
#include "xdec/support/bits.h"

#include "algebra_bitwise.h"
#include "algebra_bool_select.h"
#include "algebra_compare.h"
#include "algebra_idioms.h"
#include "mba_solver.h"

namespace xdec::passes {

XDEC_DEFINE_LOG_CATEGORY(algebraLog, "algebra")

namespace {

struct Pred {
  il::Function& function;

  [[nodiscard]] bool isConst(il::ExprId id, uint64_t value) const {
    uint64_t actual = 0;
    return function.asConstant(id, actual) && actual == value;
  }
  [[nodiscard]] bool isZero(il::ExprId id) const { return isConst(id, 0); }
  [[nodiscard]] bool isAllOnes(il::ExprId id) const {
    const il::Type type = function.expr(id).type;
    if (!type.isScalarInteger()) {
      return false;
    }
    const uint64_t allOnes =
        type.bits() >= 64 ? ~uint64_t{0} : zeroExtend(~uint64_t{0}, type.bits());
    return isConst(id, allOnes);
  }
  [[nodiscard]] bool constant(il::ExprId id, uint64_t& out) const {
    return function.asConstant(id, out);
  }
};

class Algebra {
 public:
  explicit Algebra(il::Function& function)
      : function_(function), pred_{function}, memo_(function.exprCount()) {}

  struct Stats {
    std::size_t entries = 0;
    std::size_t memoHits = 0;
    std::size_t interned = 0;
  };

  [[nodiscard]] const Stats& stats() const noexcept { return stats_; }

  [[nodiscard]] il::ExprId simplify(il::ExprId id, unsigned depth = 0) {
    ++stats_.entries;
    if (id.valid() && id.index() < memo_.size() && memo_[id.index()].valid()) {
      ++stats_.memoHits;
      return memo_[id.index()];
    }
    if (depth >= kMaxDepth) {
      return id;
    }
    const il::Expr expr = function_.expr(id);
    il::ExprId result = id;
    if (expr.operandCount > 0) {
      il::Expr rebuilt = expr;
      bool changed = false;
      for (unsigned index = 0; index < expr.operandCount; ++index) {
        const il::ExprId next = simplify(expr.operands[index], depth + 1);
        changed |= next != expr.operands[index];
        rebuilt.operands[index] = next;
      }
      if (changed) {
        result = function_.intern(rebuilt);
        ++stats_.interned;
      }
      result = rewriteToFixpoint(result, depth);
    }
    if (id.valid()) {
      if (id.index() >= memo_.size()) {
        memo_.resize(function_.exprCount());
      }
      memo_[id.index()] = result;
    }
    return result;
  }

 private:
  [[nodiscard]] il::ExprId rewriteToFixpoint(il::ExprId id, unsigned depth) {
    for (unsigned round = 0; round < kMaxRounds; ++round) {
      const il::ExprId next = rewriteOnce(id, depth);
      if (next == id) {
        return id;
      }
      id = next;
    }
    return id;
  }

  [[nodiscard]] il::ExprId rewriteOnce(il::ExprId id, unsigned depth) {
    const il::Expr expr = function_.expr(id);

    if (expr.operandCount > 0 && expr.op != il::ExprOp::Const &&
        expr.type.isScalarInteger() && expr.type.bits() <= 64) {
      il::ConcreteValue value;
      if (il::tryEvalConst(function_, id, value)) {
        return function_.constant(expr.type, value.lo);
      }
    }

    switch (expr.op) {
      case il::ExprOp::Add: id = rewriteAdd(expr); break;
      case il::ExprOp::Sub: id = rewriteSub(expr); break;
      case il::ExprOp::Mul: id = rewriteMul(expr); break;
      case il::ExprOp::And: id = rewriteAnd(expr); break;
      case il::ExprOp::Or: id = rewriteOr(expr); break;
      case il::ExprOp::Xor: id = rewriteXor(expr); break;
      case il::ExprOp::Not: id = rewriteNot(expr); break;
      case il::ExprOp::Neg: id = rewriteNeg(expr); break;
      case il::ExprOp::Shl:
      case il::ExprOp::ShrU:
      case il::ExprOp::ShrS:
      case il::ExprOp::RotR:
      case il::ExprOp::RotL: id = rewriteShift(expr); break;
      case il::ExprOp::CmpEq:
      case il::ExprOp::CmpNe:
      case il::ExprOp::CmpLtU:
      case il::ExprOp::CmpLeU:
      case il::ExprOp::CmpLtS:
      case il::ExprOp::CmpLeS: id = simplifyCompareExpr(function_, expr, id); break;
      case il::ExprOp::Select: id = simplifySelectExpr(function_, expr, id); break;
      case il::ExprOp::FlagCond:
        if (const il::ExprId folded = simplifyFlagCondExpr(function_, expr); folded.valid()) {
          id = folded;
        }
        break;
      case il::ExprOp::ZExt:
      case il::ExprOp::SExt:
      case il::ExprOp::Trunc:
      case il::ExprOp::Extract:
      case il::ExprOp::Bitcast: id = rewriteCast(expr, id, depth); break;
      default: break;
    }

    // Closed BoolVal(p, vT, vF) algebra (handles compound single-predicate
    // arithmetic/bitwise/shift/reassociated forms in one unified pass).
    if (const il::ExprId bv = simplifyBoolValAlgebra(function_, id); bv.valid()) {
      id = bv;
    }
    id = simplifyMba(function_, id);
    return AlgebraRuleRegistry::global().applyAll(function_, id);
  }

  [[nodiscard]] il::ExprId unchanged(const il::Expr& expr) const { return function_.intern(expr); }

  void normaliseCommutative(il::Expr& expr) const {
    const bool leftConst = function_.expr(expr.operands[0]).op == il::ExprOp::Const;
    const bool rightConst = function_.expr(expr.operands[1]).op == il::ExprOp::Const;
    if (leftConst && !rightConst) {
      std::swap(expr.operands[0], expr.operands[1]);
    }
  }

  // -- local single-node arithmetic -------------------------------------------

  [[nodiscard]] il::ExprId rewriteAdd(il::Expr expr) {
    normaliseCommutative(expr);
    const il::ExprId x = expr.operands[0];
    const il::ExprId y = expr.operands[1];
    uint64_t k = 0;

    if (const il::ExprId mba = matchMbaAdd(function_, expr); mba.valid()) {
      return mba;
    }
    if (const il::ExprId msbMba = matchMbaMsbSplitAdd(function_, expr); msbMba.valid()) {
      return msbMba;
    }
    if (pred_.isConst(y, 1) && function_.expr(x).op == il::ExprOp::Not) {
      return function_.unary(il::ExprOp::Neg, function_.expr(x).operands[0]);
    }
    if (pred_.isZero(y)) {
      return x;
    }
    for (const int arm : {0, 1}) {
      const il::Expr e = function_.expr(expr.operands[arm]);
      if (e.op == il::ExprOp::Neg) {
        return function_.binary(il::ExprOp::Sub, expr.operands[arm ^ 1], e.operands[0]);
      }
      if (e.op == il::ExprOp::Sub && e.operands[1] == expr.operands[arm ^ 1]) {
        return e.operands[0];
      }
    }
    if (pred_.constant(y, k) && function_.expr(x).operandCount == 2) {
      const il::Expr inner = function_.expr(x);
      uint64_t k1 = 0;
      if ((inner.op == il::ExprOp::Add || inner.op == il::ExprOp::Sub) &&
          pred_.constant(inner.operands[1], k1)) {
        const uint64_t sum = inner.op == il::ExprOp::Add ? k1 + k : k - k1;
        return function_.binary(il::ExprOp::Add, inner.operands[0],
                                function_.constant(expr.type, zeroExtend(sum, expr.type.bits())));
      }
      if (inner.op == il::ExprOp::Sub && pred_.constant(inner.operands[0], k1)) {
        return function_.binary(
            il::ExprOp::Sub, function_.constant(expr.type, zeroExtend(k1 + k, expr.type.bits())),
            inner.operands[1]);
      }
    }
    return unchanged(expr);
  }

  [[nodiscard]] il::ExprId rewriteSub(il::Expr expr) {
    const il::ExprId x = expr.operands[0];
    const il::ExprId y = expr.operands[1];
    uint64_t k = 0;

    if (const il::ExprId mba = matchMbaSub(function_, expr); mba.valid()) {
      return mba;
    }
    if (const il::ExprId inc = matchObfuscatedIncrement(function_, expr); inc.valid()) {
      return inc;
    }
    if (pred_.isZero(y)) {
      return x;
    }
    if (x == y) {
      return function_.constant(expr.type, 0);
    }
    if (function_.expr(x).op == il::ExprOp::Add) {
      const il::Expr add = function_.expr(x);
      if (add.operands[1] == y) {
        return add.operands[0];
      }
      if (add.operands[0] == y) {
        return add.operands[1];
      }
    }
    if (function_.expr(y).op == il::ExprOp::Sub && function_.expr(y).operands[0] == x) {
      return function_.expr(y).operands[1];
    }
    if (function_.expr(y).op == il::ExprOp::Neg) {
      return function_.binary(il::ExprOp::Add, x, function_.expr(y).operands[0]);
    }
    if (pred_.isZero(x)) {
      return function_.unary(il::ExprOp::Neg, y);
    }
    if (pred_.constant(y, k) && function_.expr(x).operandCount == 2) {
      const il::Expr inner = function_.expr(x);
      uint64_t k1 = 0;
      if (inner.op == il::ExprOp::Sub && pred_.constant(inner.operands[1], k1)) {
        return function_.binary(il::ExprOp::Sub, inner.operands[0],
                                function_.constant(expr.type, zeroExtend(k1 + k, expr.type.bits())));
      }
      if (inner.op == il::ExprOp::Add && pred_.constant(inner.operands[1], k1)) {
        return function_.binary(il::ExprOp::Add, inner.operands[0],
                                function_.constant(expr.type, zeroExtend(k1 - k, expr.type.bits())));
      }
      if (inner.op == il::ExprOp::Sub && pred_.constant(inner.operands[0], k1)) {
        return function_.binary(
            il::ExprOp::Sub, function_.constant(expr.type, zeroExtend(k1 - k, expr.type.bits())),
            inner.operands[1]);
      }
    }
    if (pred_.constant(x, k) && function_.expr(y).operandCount == 2) {
      const il::Expr inner = function_.expr(y);
      uint64_t k2 = 0;
      if (inner.op == il::ExprOp::Sub && pred_.constant(inner.operands[1], k2)) {
        return function_.binary(
            il::ExprOp::Sub, function_.constant(expr.type, zeroExtend(k + k2, expr.type.bits())),
            inner.operands[0]);
      }
      if (inner.op == il::ExprOp::Add && pred_.constant(inner.operands[1], k2)) {
        return function_.binary(
            il::ExprOp::Sub, function_.constant(expr.type, zeroExtend(k - k2, expr.type.bits())),
            inner.operands[0]);
      }
    }
    if (const il::ExprId split = simplifyBitSplitSub(function_, expr); split.valid()) {
      return split;
    }
    return unchanged(expr);
  }

  [[nodiscard]] il::ExprId rewriteMul(il::Expr expr) {
    normaliseCommutative(expr);
    const il::ExprId x = expr.operands[0];
    const il::ExprId y = expr.operands[1];
    if (pred_.isZero(y)) {
      return function_.constant(expr.type, 0);
    }
    if (pred_.isConst(y, 1)) {
      return x;
    }
    uint64_t k2 = 0;
    if (pred_.constant(y, k2) && function_.expr(x).op == il::ExprOp::Mul) {
      const il::Expr inner = function_.expr(x);
      uint64_t k1 = 0;
      if (pred_.constant(inner.operands[1], k1)) {
        return function_.binary(il::ExprOp::Mul, inner.operands[0],
                                function_.constant(expr.type, zeroExtend(k1 * k2, expr.type.bits())));
      }
    }
    return unchanged(expr);
  }

  // -- local bitwise, unary, shift, cast --------------------------------------

  [[nodiscard]] il::ExprId rewriteAnd(il::Expr expr) {
    normaliseCommutative(expr);
    const il::ExprId x = expr.operands[0];
    const il::ExprId y = expr.operands[1];
    if (pred_.isZero(y)) {
      return function_.constant(expr.type, 0);
    }
    if (pred_.isAllOnes(y) || x == y) {
      return x;
    }
    uint64_t k2 = 0;
    if (pred_.constant(y, k2) && function_.expr(x).op == il::ExprOp::And) {
      const il::Expr inner = function_.expr(x);
      uint64_t k1 = 0;
      if (pred_.constant(inner.operands[1], k1)) {
        return function_.binary(il::ExprOp::And, inner.operands[0],
                                function_.constant(expr.type, k1 & k2));
      }
    }
    if (pred_.constant(y, k2) && k2 == 1 && matchEvenProduct(function_, x)) {
      return function_.constant(expr.type, 0);
    }
    if (const il::ExprId r = matchMaskedRotate(function_, expr); r.valid()) {
      return r;
    }
    if (const il::ExprId s = matchMaskedShift(function_, expr); s.valid()) {
      return s;
    }
    if (const il::ExprId bw = simplifyBitwiseAnd(function_, expr); bw.valid()) {
      return bw;
    }
    if (const il::ExprId carry = matchCarryCompare(function_, expr); carry.valid()) {
      return carry;
    }
    // Demanded-bits constant folding for masked expressions:
    //   (a * b) & M  only depends on bits [0..bit_width(M)-1] of `a` and `b`.
    // Use `KnownBits` on `a` and `b` restricted to `lowMask(bit_width(M))`:
    // when the remaining unknown bits across both operands total <= 6,
    // exhaustively test all submasks and fold to `Const(c)` if invariant.
    if (pred_.constant(y, k2) && k2 != 0 && expr.type.isScalarInteger() &&
        expr.type.bits() <= 64) {
      const unsigned w = expr.type.bits();
      const unsigned topBits = static_cast<unsigned>(std::bit_width(k2));
      if (topBits < w && function_.expr(x).op == il::ExprOp::Mul &&
          function_.expr(x).operandCount == 2) {
        const uint64_t demMask = lowMask(topBits);
        const il::Expr mulE = function_.expr(x);
        const analysis::KnownBits kbA = analysis::computeKnownBits(function_, mulE.operands[0], 12);
        const analysis::KnownBits kbB = analysis::computeKnownBits(function_, mulE.operands[1], 12);
        const uint64_t oneA = kbA.one & demMask;
        const uint64_t oneB = kbB.one & demMask;
        const uint64_t unkA = (~(kbA.one | kbA.zero)) & demMask;
        const uint64_t unkB = (~(kbB.one | kbB.zero)) & demMask;
        if (std::popcount(unkA) + std::popcount(unkB) <= 6) {
          const uint64_t first = (oneA * oneB) & k2;
          bool allSame = true;
          for (uint64_t subA = unkA;; subA = (subA - 1) & unkA) {
            const uint64_t av = oneA | subA;
            for (uint64_t subB = unkB;; subB = (subB - 1) & unkB) {
              const uint64_t bv = oneB | subB;
              if (((av * bv) & k2) != first) {
                allSame = false;
                break;
              }
              if (subB == 0) {
                break;
              }
            }
            if (!allSame || subA == 0) {
              break;
            }
          }
          if (allSame) {
            return function_.constant(expr.type, first);
          }
        }
      }
      const il::ExprId curId = unchanged(expr);
      if (const auto vals = analysis::enumerateSmallDomainValues(function_, curId, 8, 64, 2);
          vals.has_value() && vals->size() == 1) {
        return function_.constant(expr.type, (*vals)[0]);
      }
    }
    return unchanged(expr);
  }

  [[nodiscard]] il::ExprId rewriteOr(il::Expr expr) {
    normaliseCommutative(expr);
    const il::ExprId x = expr.operands[0];
    const il::ExprId y = expr.operands[1];
    if (pred_.isZero(y) || x == y) {
      return x;
    }
    if (pred_.isAllOnes(y)) {
      return y;
    }
    uint64_t k2 = 0;
    if (pred_.constant(y, k2) && function_.expr(x).op == il::ExprOp::Or) {
      const il::Expr inner = function_.expr(x);
      uint64_t k1 = 0;
      if (pred_.constant(inner.operands[1], k1)) {
        return function_.binary(il::ExprOp::Or, inner.operands[0],
                                function_.constant(expr.type, k1 | k2));
      }
    }
    if (const il::ExprId wrap = simplifyWrapNonZeroOr(function_, expr); wrap.valid()) {
      return wrap;
    }
    if (const il::ExprId bw = simplifyBitwiseOr(function_, expr); bw.valid()) {
      return simplify(bw);
    }
    if (const il::ExprId sext = matchSignExtend(function_, expr); sext.valid()) {
      return sext;
    }
    if (const il::ExprId mba = matchMbaOr(function_, expr); mba.valid()) {
      return mba;
    }
    if (const il::ExprId carry = matchCarryCompareOr(function_, expr); carry.valid()) {
      return carry;
    }
    return unchanged(expr);
  }

  [[nodiscard]] il::ExprId rewriteXor(il::Expr expr) {
    normaliseCommutative(expr);
    const il::ExprId x = expr.operands[0];
    const il::ExprId y = expr.operands[1];
    if (pred_.isZero(y)) {
      return x;
    }
    if (x == y) {
      return function_.constant(expr.type, 0);
    }
    if (pred_.isAllOnes(y)) {
      return function_.unary(il::ExprOp::Not, x);
    }
    uint64_t k2 = 0;
    if (pred_.constant(y, k2) && function_.expr(x).op == il::ExprOp::Xor) {
      const il::Expr inner = function_.expr(x);
      uint64_t k1 = 0;
      if (pred_.constant(inner.operands[1], k1)) {
        return function_.binary(il::ExprOp::Xor, inner.operands[0],
                                function_.constant(expr.type, k1 ^ k2));
      }
    }
    if (const il::ExprId bw = simplifyBitwiseXor(function_, expr); bw.valid()) {
      return simplify(bw);
    }
    if (const il::ExprId mba = matchMbaXor(function_, expr); mba.valid()) {
      return mba;
    }
    return unchanged(expr);
  }

  [[nodiscard]] il::ExprId rewriteNot(il::Expr expr) {
    const il::Expr& inner = function_.expr(expr.operands[0]);
    if (inner.op == il::ExprOp::Not) {
      return inner.operands[0];
    }
    if (inner.op == il::ExprOp::Neg) {
      return function_.binary(il::ExprOp::Sub, inner.operands[0],
                              function_.constant(expr.type, 1));
    }
    if (expr.type.isBoolean()) {
      if (const il::ExprId neg = analysis::negatePredicate(function_, expr.operands[0]);
          neg.valid() && neg != unchanged(expr)) {
        return neg;
      }
    }
    return unchanged(expr);
  }

  [[nodiscard]] il::ExprId rewriteNeg(il::Expr expr) {
    const il::Expr& inner = function_.expr(expr.operands[0]);
    if (inner.op == il::ExprOp::Neg) {
      return inner.operands[0];
    }
    if (inner.op == il::ExprOp::Not) {
      return function_.binary(il::ExprOp::Add, inner.operands[0],
                              function_.constant(expr.type, 1));
    }
    return unchanged(expr);
  }

  [[nodiscard]] il::ExprId rewriteShift(il::Expr expr) {
    if (pred_.isZero(expr.operands[1])) {
      return expr.operands[0];
    }
    if (const il::ExprId sr = simplifyShiftAndRotate(function_, expr); sr.valid()) {
      return sr;
    }
    return unchanged(expr);
  }

  [[nodiscard]] il::ExprId rewriteCast(il::Expr expr, il::ExprId id, unsigned depth) {
    const il::ExprId source = expr.operands[0];
    const il::Type sourceType = function_.expr(source).type;
    switch (expr.op) {
      case il::ExprOp::ZExt: {
        if (sourceType == expr.type) {
          return source;
        }
        if (function_.expr(source).op == il::ExprOp::ZExt) {
          const il::ExprId inner = function_.expr(source).operands[0];
          const il::Type innerType = function_.expr(inner).type;
          if (innerType.isScalarInteger() && innerType.bits() <= sourceType.bits() &&
              sourceType.bits() <= expr.type.bits()) {
            return function_.cast(il::ExprOp::ZExt, expr.type, inner);
          }
        }
        break;
      }
      case il::ExprOp::SExt: {
        if (sourceType == expr.type) {
          return source;
        }
        if (function_.expr(source).op == il::ExprOp::SExt) {
          const il::ExprId inner = function_.expr(source).operands[0];
          const il::Type innerType = function_.expr(inner).type;
          if (innerType.isScalarInteger() && innerType.bits() <= sourceType.bits() &&
              sourceType.bits() <= expr.type.bits()) {
            return function_.cast(il::ExprOp::SExt, expr.type, inner);
          }
        }
        break;
      }
      case il::ExprOp::Trunc:
        if (const il::ExprId t = simplifyNarrowingTrunc(function_, expr); t.valid()) {
          return simplify(t, depth + 1);
        }
        break;
      case il::ExprOp::Extract:
        if (expr.immediate == 0 && expr.type == sourceType) {
          return source;
        }
        if (expr.immediate == 0 && expr.type.bits() < sourceType.bits() &&
            expr.type.isScalarInteger() && sourceType.isScalarInteger()) {
          return function_.cast(il::ExprOp::Trunc, expr.type, source);
        }
        break;
      case il::ExprOp::Bitcast: {
        if (sourceType == expr.type) {
          return source;
        }
        const il::Expr& srcExpr = function_.expr(source);
        if (srcExpr.op == il::ExprOp::Bitcast && srcExpr.operandCount == 1 &&
            function_.expr(srcExpr.operands[0]).type == expr.type &&
            sourceType.bits() == expr.type.bits()) {
          return srcExpr.operands[0];
        }
        break;
      }
      default:
        break;
    }
    return id;
  }

  static constexpr unsigned kMaxDepth = 96;
  static constexpr unsigned kMaxRounds = 16;

  il::Function& function_;
  Pred pred_;
  std::vector<il::ExprId> memo_;
  Stats stats_;
};

}  // namespace

il::ExprId simplifyAlgebra(il::Function& function, il::ExprId id) {
  return Algebra(function).simplify(id);
}

bool simplifyAlgebra(il::Function& function) {
  Algebra algebra(function);
  bool changed = false;
  for (const il::BlockId blockId : function.blockHandles()) {
    for (const il::OpId opId : function.block(blockId).ops) {
      const auto operands = function.operands(function.op(opId));
      if (operands.empty()) {
        continue;
      }
      std::vector<il::ExprId> rewritten(operands.begin(), operands.end());
      bool touched = false;
      for (il::ExprId& operand : rewritten) {
        const il::ExprId next = algebra.simplify(operand);
        touched |= next != operand;
        operand = next;
      }
      if (touched) {
        function.setOperands(opId, rewritten);
        changed = true;
      }
    }
  }
  const auto& s = algebra.stats();
  XDEC_LOG_DEBUG(algebraLog(), "algebra: {} visits ({} memo hits, {} interned){}", s.entries,
                 s.memoHits, s.interned, changed ? ", changed" : "");
  return changed;
}

}  // namespace xdec::passes
