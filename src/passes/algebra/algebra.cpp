// simplifyAlgebra: bottom-up memoized driver coordinating closed algebraic
// normalizers and focused structural domains:
//   - affine_norm.{h,cpp}:         closed Z / 2^W Z affine ring normalizer
//                                  (Add/Sub/Neg/Not/Mul(const) in one pass)
//   - bool_norm.{h,cpp}:           width-independent 1..128-bit Boolean lattice
//                                  truth-table normalizer (De Morgan, absorption,
//                                  XOR decompositions, bit-clear, NEON SIMD)
//   - demanded_bits.{h,cpp}:       top-down DemandedBits pruning for And/Trunc
//   - algebra_bool_select.{h,cpp}: closed BoolVal(p, vT, vF) algebra & Select
//   - algebra_bitwise.{h,cpp}:     KnownBits masks, bit-split sub, shifts/rotates,
//                                  narrowing Trunc pushdown
//   - algebra_compare.{h,cpp}:     ZExt(i1) compares, wrap-nonzero OR, NZCV flags
//   - algebra_idioms.{h,cpp}:      multi-node structural idioms (sext, asr, carry-compare)
//   - mba_solver.{h,cpp}:          Layer 1 SiMBA (Möbius) + Layer 2 degree-2 MBA
//   - algebra_rules.h:             plugin-registered oracle-verified rules
#include "algebra.h"

#include <bit>
#include <utility>
#include <vector>

#include "xdec/analysis/known_bits.h"
#include "xdec/analysis/predicate.h"
#include "xdec/analysis/stack_frame.h"
#include "xdec/il/ceval.h"
#include "xdec/obs/job.h"
#include "xdec/obs/log.h"
#include "xdec/passes/algebra_rules.h"
#include "xdec/support/bits.h"

#include "affine_norm.h"
#include "algebra_bitwise.h"
#include "algebra_bool_select.h"
#include "algebra_compare.h"
#include "algebra_idioms.h"
#include "bool_norm.h"
#include "common/expr_rewrite.h"
#include "demanded_bits.h"
#include "mba_solver.h"
#include "pattern_match.h"

namespace xdec::passes {

XDEC_DEFINE_LOG_CATEGORY(algebraLog, "algebra")

namespace {

class Algebra {
 public:
  explicit Algebra(il::Function& function)
      : function_(function), memo_(function.exprCount()) {}

  struct Stats {
    std::size_t entries = 0;
    std::size_t memoHits = 0;
    std::size_t interned = 0;
    std::size_t depthCap = 0;
    std::size_t roundCap = 0;
    std::size_t hitAffine = 0;
    std::size_t hitBool = 0;
    std::size_t hitDomain = 0;
    std::size_t hitBoolVal = 0;
    std::size_t hitMba = 0;
  };

  [[nodiscard]] const Stats& stats() const noexcept { return stats_; }

  [[nodiscard]] il::ExprId simplify(il::ExprId id, unsigned depth = 0) {
    ++stats_.entries;
    if (!id.valid()) {
      return id;
    }
    if (id.index() < memo_.size() && memo_[id.index()].valid()) {
      ++stats_.memoHits;
      return memo_[id.index()];
    }
    if (depth >= kMaxDepth) {
      ++stats_.depthCap;
      return id;
    }
    // Explicit-stack iterative post-order over the interned expression DAG:
    // simplifies arbitrarily deep expression chains in a single pass with zero
    // recursion-depth truncation or stack-overflow risk.
    std::vector<std::pair<il::ExprId, bool>> work;
    work.emplace_back(id, false);
    while (!work.empty()) {
      const auto [cur, expanded] = work.back();
      work.pop_back();
      if (!cur.valid()) {
        continue;
      }
      if (cur.index() < memo_.size() && memo_[cur.index()].valid()) {
        if (cur != id) {
          ++stats_.memoHits;
        }
        continue;
      }
      const il::Expr expr = function_.expr(cur);
      if (!expanded && expr.operandCount > 0) {
        work.emplace_back(cur, true);
        for (unsigned index = expr.operandCount; index > 0; --index) {
          const il::ExprId child = expr.operands[index - 1];
          if (child.valid() && (child.index() >= memo_.size() || !memo_[child.index()].valid())) {
            work.emplace_back(child, false);
          }
        }
        continue;
      }
      il::ExprId result = cur;
      if (expr.operandCount > 0) {
        il::Expr rebuilt = expr;
        bool changed = false;
        for (unsigned index = 0; index < expr.operandCount; ++index) {
          const il::ExprId child = expr.operands[index];
          const il::ExprId next =
              (child.valid() && child.index() < memo_.size() && memo_[child.index()].valid())
                  ? memo_[child.index()]
                  : child;
          changed |= next != child;
          rebuilt.operands[index] = next;
        }
        if (changed) {
          result = function_.intern(rebuilt);
          ++stats_.interned;
        }
        result = rewriteToFixpoint(result, depth);
      }
      if (cur.index() >= memo_.size()) {
        memo_.resize(function_.exprCount());
      }
      memo_[cur.index()] = result;
    }
    return (id.index() < memo_.size() && memo_[id.index()].valid()) ? memo_[id.index()] : id;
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
    ++stats_.roundCap;
    return id;
  }

  [[nodiscard]] il::ExprId rewriteOnce(il::ExprId id, unsigned depth) {
    const il::Expr expr = function_.expr(id);

    if (expr.operandCount > 0 && expr.op != il::ExprOp::Const &&
        expr.type.isScalarInteger() && expr.type.bits() <= 64) {
      // Bottom-up post-order has already simplified every immediate operand, so
      // a constant-foldable expression already has all-Const immediate operands;
      // checking that in O(1) avoids recursive subtree walks on non-const DAGs.
      bool allConst = true;
      for (unsigned i = 0; i < expr.operandCount; ++i) {
        if (function_.expr(expr.operands[i]).op != il::ExprOp::Const) {
          allConst = false;
          break;
        }
      }
      if (allConst) {
        il::ConcreteValue value;
        if (il::tryEvalConst(function_, id, value)) {
          return function_.constant(expr.type, value.lo);
        }
      }
    }

    // 1. Closed algebraic normalizers (subsumes ad-hoc arithmetic & boolean rules).
    switch (expr.op) {
      case il::ExprOp::Add:
      case il::ExprOp::Sub:
      case il::ExprOp::Mul:
      case il::ExprOp::Neg: {
        const il::ExprId normed = simplifyAffineRing(function_, id);
        if (normed != id) {
          ++stats_.hitAffine;
          return normed;
        }
        break;
      }
      case il::ExprOp::Or:
      case il::ExprOp::Xor: {
        if (const il::ExprId msbMba = matchMbaMsbSplitAdd(function_, expr); msbMba.valid()) {
          ++stats_.hitDomain;
          return msbMba;
        }
        const il::ExprId normed = simplifyPureBoolean(function_, id);
        if (normed != id) {
          ++stats_.hitBool;
          return normed;
        }
        break;
      }
      case il::ExprOp::And: {
        const il::ExprId normed = simplifyPureBoolean(function_, id);
        if (normed != id) {
          ++stats_.hitBool;
          return normed;
        }
        break;
      }
      case il::ExprOp::Not: {
        // Pure boolean normalization first (De Morgan, `~~x`), then affine ring
        // (`~(-x)`, `~(~x + C)`) and predicate negation for i1 booleans.
        const il::ExprId boolNorm = simplifyPureBoolean(function_, id);
        if (boolNorm != id) {
          return boolNorm;
        }
        const il::ExprId affineNorm = simplifyAffineRing(function_, id);
        if (affineNorm != id) {
          return affineNorm;
        }
        if (expr.type.isBoolean()) {
          if (const il::ExprId neg = analysis::negatePredicate(function_, expr.operands[0]);
              neg.valid() && neg != id) {
            return neg;
          }
        }
        break;
      }
      default:
        break;
    }

    // 2. Domain-specific non-linear / bit-level / comparison / cast idioms.
    const il::ExprId beforeDomain = id;
    switch (expr.op) {
      case il::ExprOp::Add:
        if (const il::ExprId msbMba = matchMbaMsbSplitAdd(function_, expr); msbMba.valid()) {
          id = msbMba;
        }
        break;
      case il::ExprOp::Sub:
        if (const il::ExprId inc = matchObfuscatedIncrement(function_, expr); inc.valid()) {
          id = inc;
        } else if (const il::ExprId split = simplifyBitSplitSub(function_, expr); split.valid()) {
          id = split;
        }
        break;
      case il::ExprOp::And: id = rewriteAndIdioms(expr, id); break;
      case il::ExprOp::Or: id = rewriteOrIdioms(expr, id); break;
      case il::ExprOp::Xor: id = rewriteXorIdioms(expr, id); break;
      case il::ExprOp::Shl:
      case il::ExprOp::ShrU:
      case il::ExprOp::ShrS:
      case il::ExprOp::RotR:
      case il::ExprOp::RotL: id = rewriteShift(expr, id); break;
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
      case il::ExprOp::Concat: id = rewriteConcat(expr, id); break;
      default: break;
    }
    if (id != beforeDomain) {
      ++stats_.hitDomain;
    }

    // 3. Closed BoolVal(p, vT, vF) algebra, general Linear/Poly2 MBA solver,
    //    and oracle-verified plugin rules.
    if (const il::ExprId bv = simplifyBoolValAlgebra(function_, id); bv.valid()) {
      ++stats_.hitBoolVal;
      id = bv;
    }
    const il::ExprId afterMba = simplifyMba(function_, id);
    if (afterMba != id) {
      ++stats_.hitMba;
      id = afterMba;
    }
    return AlgebraRuleRegistry::global().applyAll(function_, id);
  }

  void normaliseCommutative(il::Expr& expr) const {
    const bool leftConst = function_.expr(expr.operands[0]).op == il::ExprOp::Const;
    const bool rightConst = function_.expr(expr.operands[1]).op == il::ExprOp::Const;
    if (leftConst && !rightConst) {
      std::swap(expr.operands[0], expr.operands[1]);
    }
  }

  [[nodiscard]] il::ExprId rewriteAndIdioms(il::Expr expr, il::ExprId id) {
    normaliseCommutative(expr);
    const il::ExprId x = expr.operands[0];
    const il::ExprId y = expr.operands[1];
    uint64_t k2 = 0;
    if (function_.asConstant(y, k2) && expr.type.isScalarInteger() && expr.type.bits() <= 64) {
      il::ExprId innerLhs;
      uint64_t k1 = 0;
      if (pat::match(function_, x, pat::m_And(pat::m_Any(innerLhs), pat::m_Const(k1)))) {
        return function_.binary(il::ExprOp::And, innerLhs,
                                function_.constant(expr.type, k1 & k2));
      }
      // Top-down DemandedBits pruning under constant mask `k2`.
      const il::ExprId demLhs = simplifyDemandedBits(function_, x, k2, 0, &kbCache_);
      if (demLhs != x) {
        return function_.binary(il::ExprOp::And, demLhs, y);
      }
    }
    if (const il::ExprId r = matchMaskedRotate(function_, expr); r.valid()) {
      return r;
    }
    if (const il::ExprId s = matchMaskedShift(function_, expr); s.valid()) {
      return s;
    }
    if (const il::ExprId bw = simplifyBitwiseAnd(function_, expr, &kbCache_); bw.valid()) {
      return bw;
    }
    if (const il::ExprId carry = matchCarryCompare(function_, expr); carry.valid()) {
      return carry;
    }
    // Demanded-bits small-domain folding for masked non-linear expressions
    // such as `(a * b) & M`.
    if (function_.asConstant(y, k2) && k2 != 0 && expr.type.isScalarInteger() &&
        expr.type.bits() <= 64) {
      const unsigned w = expr.type.bits();
      const unsigned topBits = static_cast<unsigned>(std::bit_width(k2));
      il::ExprId mulA;
      il::ExprId mulB;
      if (topBits < w && pat::match(function_, x, pat::m_Mul(pat::m_Any(mulA), pat::m_Any(mulB)))) {
        const uint64_t demMask = lowMask(topBits);
        const analysis::KnownBits kbA = analysis::computeKnownBits(function_, mulA, 12, &kbCache_);
        const analysis::KnownBits kbB = analysis::computeKnownBits(function_, mulB, 12, &kbCache_);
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
      if (const auto vals =
              analysis::enumerateSmallDomainValues(function_, id, 8, 64, 2, &kbCache_);
          vals.has_value() && vals->size() == 1) {
        return function_.constant(expr.type, (*vals)[0]);
      }
    }
    return function_.intern(expr);
  }

  [[nodiscard]] il::ExprId rewriteOrIdioms(il::Expr expr, il::ExprId /*id*/) {
    normaliseCommutative(expr);
    uint64_t k2 = 0;
    il::ExprId innerLhs;
    uint64_t k1 = 0;
    if (function_.asConstant(expr.operands[1], k2) &&
        pat::match(function_, expr.operands[0], pat::m_Or(pat::m_Any(innerLhs), pat::m_Const(k1)))) {
      return function_.binary(il::ExprOp::Or, innerLhs, function_.constant(expr.type, k1 | k2));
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
    if (const il::ExprId asr = matchArithmeticShift(function_, expr); asr.valid()) {
      return asr;
    }
    if (const il::ExprId msbMba = matchMbaMsbSplitAdd(function_, expr); msbMba.valid()) {
      return msbMba;
    }
    if (const il::ExprId carry = matchCarryCompareOr(function_, expr); carry.valid()) {
      return carry;
    }
    return function_.intern(expr);
  }

  [[nodiscard]] il::ExprId rewriteXorIdioms(il::Expr expr, il::ExprId /*id*/) {
    normaliseCommutative(expr);
    uint64_t k2 = 0;
    il::ExprId innerLhs;
    uint64_t k1 = 0;
    if (function_.asConstant(expr.operands[1], k2) &&
        pat::match(function_, expr.operands[0],
                   pat::m_Xor(pat::m_Any(innerLhs), pat::m_Const(k1)))) {
      return function_.binary(il::ExprOp::Xor, innerLhs, function_.constant(expr.type, k1 ^ k2));
    }
    if (const il::ExprId bw = simplifyBitwiseXor(function_, expr); bw.valid()) {
      return simplify(bw);
    }
    if (const il::ExprId msbMba = matchMbaMsbSplitAdd(function_, expr); msbMba.valid()) {
      return msbMba;
    }
    return function_.intern(expr);
  }

  [[nodiscard]] il::ExprId rewriteShift(il::Expr expr, il::ExprId id) {
    uint64_t amt = 0;
    if (function_.asConstant(expr.operands[1], amt) && amt == 0) {
      return expr.operands[0];
    }
    if (const il::ExprId sr = simplifyShiftAndRotate(function_, expr, &kbCache_); sr.valid()) {
      return sr;
    }
    return id;
  }

  [[nodiscard]] il::ExprId rewriteConcat(il::Expr expr, il::ExprId id) {
    if (!expr.type.isScalarInteger() || expr.operandCount != 2) {
      return id;
    }
    const il::Expr& hi = function_.expr(expr.operands[0]);
    const il::Expr& lo = function_.expr(expr.operands[1]);
    if (!hi.type.isScalarInteger() || !lo.type.isScalarInteger() ||
        hi.type.bits() + lo.type.bits() != expr.type.bits()) {
      return id;
    }
    const unsigned loBits = lo.type.bits();
    il::ExprId x;
    if (!pat::match(function_, expr.operands[1], pat::m_Trunc(pat::m_Any(x))) ||
        function_.expr(x).type != expr.type) {
      return id;
    }
    uint64_t sh = 0;
    if ((pat::match(function_, expr.operands[0],
                    pat::m_Trunc(pat::m_ShrU(pat::m_Specific(x), pat::m_Const(sh)))) ||
         pat::match(function_, expr.operands[0],
                    pat::m_Trunc(pat::m_ShrS(pat::m_Specific(x), pat::m_Const(sh))))) &&
        sh == loBits) {
      return x;
    }
    if (hi.op == il::ExprOp::Extract && hi.operandCount == 1 && hi.operands[0] == x &&
        hi.immediate == loBits) {
      return x;
    }
    return id;
  }

  /// Bits taken back out of a zero-extension: a scalar written to a vector
  /// register and read again through any of its views.
  [[nodiscard]] il::ExprId extractOfExtension(const il::Expr& extract) {
    const il::Expr extension = function_.expr(extract.operands[0]);
    if (extension.op != il::ExprOp::ZExt || !extract.type.isScalarInteger()) {
      return {};
    }
    const il::ExprId source = extension.operands[0];
    const il::Type sourceType = function_.expr(source).type;
    if (!sourceType.isScalarInteger()) {
      return {};
    }
    if (extract.immediate >= sourceType.bits()) {
      return function_.constant(extract.type, 0);
    }
    if (extract.immediate + extract.type.bits() <= sourceType.bits()) {
      return extract.type == sourceType
                 ? source
                 : function_.extract(extract.type, source,
                                     static_cast<unsigned>(extract.immediate));
    }
    return extract.immediate == 0 ? function_.cast(il::ExprOp::ZExt, extract.type, source)
                                  : il::ExprId{};
  }

  [[nodiscard]] il::ExprId rewriteCast(il::Expr expr, il::ExprId id, unsigned depth) {
    const il::ExprId source = expr.operands[0];
    const il::Type sourceType = function_.expr(source).type;
    switch (expr.op) {
      case il::ExprOp::ZExt: {
        if (sourceType == expr.type) {
          return source;
        }
        il::ExprId inner;
        if (pat::match(function_, source, pat::m_ZExt(pat::m_Any(inner)))) {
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
        il::ExprId inner;
        if (pat::match(function_, source, pat::m_SExt(pat::m_Any(inner)))) {
          const il::Type innerType = function_.expr(inner).type;
          if (innerType.isScalarInteger() && innerType.bits() <= sourceType.bits() &&
              sourceType.bits() <= expr.type.bits()) {
            return function_.cast(il::ExprOp::SExt, expr.type, inner);
          }
        }
        break;
      }
      case il::ExprOp::Trunc: {
        if (const il::ExprId t = simplifyNarrowingTrunc(function_, expr); t.valid()) {
          return simplify(t, depth + 1);
        }
        // Top-down DemandedBits pruning across the truncated width.
        if (expr.type.isScalarInteger() && expr.type.bits() > 0 && expr.type.bits() <= 64 &&
            sourceType.isScalarInteger() && sourceType.bits() <= 64) {
          const uint64_t dem = expr.type.bits() >= 64 ? ~uint64_t{0} : lowMask(expr.type.bits());
          const il::ExprId pruned = simplifyDemandedBits(function_, source, dem, 0, &kbCache_);
          if (pruned != source) {
            return simplify(function_.cast(il::ExprOp::Trunc, expr.type, pruned), depth + 1);
          }
        }
        break;
      }
      case il::ExprOp::Extract:
        if (expr.immediate == 0 && expr.type == sourceType) {
          return source;
        }
        if (expr.immediate == 0 && expr.type.bits() < sourceType.bits() &&
            expr.type.isScalarInteger() && sourceType.isScalarInteger()) {
          return function_.cast(il::ExprOp::Trunc, expr.type, source);
        }
        if (const il::ExprId narrowed = extractOfExtension(expr); narrowed.valid()) {
          return narrowed;
        }
        break;
      case il::ExprOp::Bitcast: {
        if (sourceType == expr.type) {
          return source;
        }
        il::ExprId inner;
        if (pat::match(function_, source, pat::m_Bitcast(pat::m_Any(inner))) &&
            function_.expr(inner).type == expr.type && sourceType.bits() == expr.type.bits()) {
          return inner;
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
  std::vector<il::ExprId> memo_;
  analysis::KnownBitsCache kbCache_;
  Stats stats_;
};

}  // namespace

il::ExprId simplifyAlgebra(il::Function& function, il::ExprId id) {
  return Algebra(function).simplify(id);
}

bool simplifyAlgebra(il::Function& function) {
  Algebra algebra(function);
  const bool changed =
      rewriteAllOperands(function, [&](il::ExprId id) { return algebra.simplify(id); });
  const auto& s = algebra.stats();
  XDEC_LOG_DEBUG(
      algebraLog(),
      "algebra: {} visits ({} memo, {} interned, depthCap={}, roundCap={}, affine={}, bool={}, "
      "domain={}, boolVal={}, mba={}){}",
      s.entries, s.memoHits, s.interned, s.depthCap, s.roundCap, s.hitAffine, s.hitBool,
      s.hitDomain, s.hitBoolVal, s.hitMba, changed ? ", changed" : "");
  return changed;
}

bool simplifyAlgebraControlFlowCone(il::Function& function) {
  const std::size_t exprN = function.exprCount();
  const std::size_t valN = function.valueCount();
  const analysis::StackFrame frame = analysis::StackFrame::compute(function);
  const il::RegId spRoot = frame.stackPointer();

  // Linear bottom-up pass over interned expressions (operands always precede
  // parent in `Function`'s append-only expr pool) to detect `entry(sp)` refs.
  std::vector<uint8_t> exprHasSp(exprN, 0);
  if (spRoot.valid()) {
    for (uint32_t i = 0; i < exprN; ++i) {
      const il::Expr& e = function.expr(il::ExprId{i});
      if (e.op == il::ExprOp::EntryReg &&
          il::RegId{static_cast<uint32_t>(e.immediate)} == spRoot) {
        exprHasSp[i] = 1;
        continue;
      }
      for (unsigned k = 0; k < e.operandCount; ++k) {
        const il::ExprId c = e.operands[k];
        if (c.valid() && c.index() < exprN && exprHasSp[c.index()] != 0) {
          exprHasSp[i] = 1;
          break;
        }
      }
    }
  }

  std::vector<uint8_t> opInCone(function.opCount(), 0);
  std::vector<uint8_t> exprVisited(exprN, 0);
  std::vector<il::OpId> opWork;
  std::vector<il::ExprId> exprWork;

  auto seedExpr = [&](il::ExprId root) {
    if (!root.valid() || root.index() >= exprN || exprVisited[root.index()] != 0) {
      return;
    }
    exprWork.push_back(root);
    while (!exprWork.empty()) {
      const il::ExprId cur = exprWork.back();
      exprWork.pop_back();
      if (!cur.valid() || cur.index() >= exprN || exprVisited[cur.index()] != 0) {
        continue;
      }
      exprVisited[cur.index()] = 1;
      const il::Expr& e = function.expr(cur);
      if (e.op == il::ExprOp::Value) {
        const il::ValueId vid{static_cast<uint32_t>(e.immediate)};
        if (vid.valid() && vid.index() < valN && function.hasValue(vid)) {
          const il::OpId def = function.value(vid).definition;
          if (def.valid() && def.index() < opInCone.size() && function.hasOp(def) &&
              opInCone[def.index()] == 0) {
            opInCone[def.index()] = 1;
            opWork.push_back(def);
          }
        }
        continue;
      }
      for (unsigned k = 0; k < e.operandCount; ++k) {
        exprWork.push_back(e.operands[k]);
      }
    }
  };

  auto seedOp = [&](il::OpId oid, bool targetOnly) {
    if (!oid.valid() || oid.index() >= opInCone.size()) {
      return;
    }
    if (opInCone[oid.index()] == 0) {
      opInCone[oid.index()] = 1;
    }
    const auto ops = function.operands(function.op(oid));
    if (targetOnly) {
      if (!ops.empty()) {
        seedExpr(ops[0]);
      }
    } else {
      for (const il::ExprId arg : ops) {
        seedExpr(arg);
      }
    }
  };

  for (const il::BlockId bid : function.blockHandles()) {
    for (const il::OpId oid : function.block(bid).ops) {
      const il::Op& op = function.op(oid);
      switch (op.code) {
        case il::OpCode::IndirectBranch:
        case il::OpCode::CondBranch:
        case il::OpCode::Return:
          seedOp(oid, /*targetOnly=*/false);
          break;
        case il::OpCode::Call:
          seedOp(oid, /*targetOnly=*/true);
          break;
        case il::OpCode::Store: {
          const auto ops = function.operands(op);
          if (!ops.empty()) {
            const il::ExprId addr = ops[0];
            const bool isConst = function.expr(addr).op == il::ExprOp::Const;
            const bool touchesSp = addr.index() < exprN && exprHasSp[addr.index()] != 0;
            if (isConst || touchesSp) {
              seedOp(oid, /*targetOnly=*/false);
            }
          }
          break;
        }
        default:
          break;
      }
    }
  }

  while (!opWork.empty()) {
    const il::OpId oid = opWork.back();
    opWork.pop_back();
    const auto ops = function.operands(function.op(oid));
    for (const il::ExprId arg : ops) {
      seedExpr(arg);
    }
  }

  Algebra algebra(function);
  bool changed = false;
  std::vector<il::ExprId> rewritten;
  unsigned opsVisited = 0;
  for (const il::BlockId bid : function.blockHandles()) {
    for (const il::OpId oid : function.block(bid).ops) {
      if (oid.index() >= opInCone.size() || opInCone[oid.index()] == 0) {
        continue;
      }
      if ((++opsVisited & 0x3ffu) == 0) {
        obs::checkpoint("algebra-cone");
      }
      const il::Op& op = function.op(oid);
      const auto operands = function.operands(op);
      if (operands.empty()) {
        continue;
      }
      if (op.code == il::OpCode::Call) {
        // Only simplify the call target during discovery probes.
        const il::ExprId next = algebra.simplify(operands[0]);
        if (next != operands[0]) {
          rewritten.assign(operands.begin(), operands.end());
          rewritten[0] = next;
          function.setOperands(oid, rewritten);
          changed = true;
        }
        continue;
      }
      rewritten.assign(operands.begin(), operands.end());
      bool touched = false;
      for (il::ExprId& arg : rewritten) {
        const il::ExprId next = algebra.simplify(arg);
        touched |= next != arg;
        arg = next;
      }
      if (touched) {
        function.setOperands(oid, rewritten);
        changed = true;
      }
    }
  }
  const auto& s = algebra.stats();
  XDEC_LOG_DEBUG(
      algebraLog(),
      "algebra-cone: {} visits ({} memo, {} interned, affine={}, bool={}, domain={}, boolVal={}, mba={}){}",
      s.entries, s.memoHits, s.interned, s.hitAffine, s.hitBool, s.hitDomain, s.hitBoolVal,
      s.hitMba, changed ? ", changed" : "");
  return changed;
}

}  // namespace xdec::passes
