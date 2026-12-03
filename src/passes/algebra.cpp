// simplifyAlgebra: the local rule tier and the walk that drives it (see the
// header for the tiers; the multi-node shapes live in algebra_idioms.cpp).
#include "algebra.h"

#include <bit>
#include <optional>
#include <unordered_map>

#include "xdec/analysis/known_bits.h"
#include "xdec/il/ceval.h"
#include "xdec/passes/algebra_rules.h"
#include "xdec/support/bits.h"
#include "xdec/obs/log.h"

#include "algebra_idioms.h"
#include "mba_solver.h"

namespace xdec::passes {

// Walk statistics for simplifyAlgebra. Set XDEC_LOG=algebra=debug.
XDEC_DEFINE_LOG_CATEGORY(algebraLog, "algebra")

namespace {

/// Small predicates the rules read better through.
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

/// The rewriter: bottom-up with memoization, children simplified before
/// their parent sees them, local rules per node applied to a fixpoint.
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
    // Deep substituted chains outgrow any call stack: past the bound, leave
    // the node alone rather than overflow. Simplification skipped is IL kept.
    if (depth >= kMaxDepth) {
      return id;
    }
    // By value: rebuilding interns into the pool, which dangles references.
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
      // The node's own rules, to a fixpoint: one rewrite may enable the next
      // (an MBA match leaves an add; the add may reassociate).
      result = rewriteToFixpoint(result);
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
  // -- the rule loop ----------------------------------------------------------

  [[nodiscard]] il::ExprId rewriteToFixpoint(il::ExprId id) {
    for (unsigned round = 0; round < kMaxRounds; ++round) {
      const il::ExprId next = rewriteOnce(id);
      if (next == id) {
        return id;
      }
      id = next;
    }
    return id;  // a rule cycle would spin forever; the cap keeps it a missed rule
  }

  [[nodiscard]] il::ExprId rewriteOnce(il::ExprId id) {
    const il::Expr expr = function_.expr(id);  // by value, as ever

    // Fully constant nodes fold. foldConstants does this at Local level, but
    // SSA substitution builds NEW trees after that pass ran; folding here is
    // what lets the identities below see rebuilt constants (trunc(const 0),
    // then and(x, 0), and the chain they unlock). Integers only: a boolean or
    // flags node has no constant form to fold into.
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
      case il::ExprOp::CmpLeS: id = rewriteCompare(expr, id); break;
      case il::ExprOp::Select: id = rewriteSelect(expr); break;
      case il::ExprOp::FlagCond: id = rewriteFlagCond(expr); break;
      case il::ExprOp::ZExt:
      case il::ExprOp::SExt:
      case il::ExprOp::Trunc:
      case il::ExprOp::Extract:
      case il::ExprOp::Bitcast: id = rewriteCast(expr, id); break;
      default: break;
    }
    id = simplifyMba(function_, id);
    return AlgebraRuleRegistry::global().applyAll(function_, id);
  }

  [[nodiscard]] il::ExprId unchanged(const il::Expr& expr) const {
    // The node as it stands: re-interned only if children moved.
    return function_.intern(expr);
  }

  // -- commutative normalisation ----------------------------------------------
  //
  // Const migrates right, so every rule below matches one shape instead of
  // two. Returns true when the operands were swapped.

  void normaliseCommutative(il::Expr& expr) const {
    const bool leftConst = function_.expr(expr.operands[0]).op == il::ExprOp::Const;
    const bool rightConst = function_.expr(expr.operands[1]).op == il::ExprOp::Const;
    if (leftConst && !rightConst) {
      std::swap(expr.operands[0], expr.operands[1]);
    }
  }

  // -- arithmetic ---------------------------------------------------------------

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
    // MBA inverted: ~x + 1 → -x.
    if (pred_.isConst(y, 1) && function_.expr(x).op == il::ExprOp::Not) {
      return function_.unary(il::ExprOp::Neg, function_.expr(x).operands[0]);
    }
    if (pred_.isZero(y)) {
      return x;
    }
    // A negation on either side of an add is a subtraction, and reads as one:
    // `(-x) + k` is `k - x`. Obfuscators emit the negated form constantly, and
    // it is also what the shift-and-negate MBA rewrites leave behind.
    for (const int arm : {0, 1}) {
      const il::ExprId negated = expr.operands[arm];
      if (function_.expr(negated).op == il::ExprOp::Neg) {
        return function_.binary(il::ExprOp::Sub, expr.operands[arm ^ 1],
                                function_.expr(negated).operands[0]);
      }
      // (a - b) + b -> a (exact in Z_{2^n}).
      const il::Expr sub = function_.expr(expr.operands[arm]);
      if (sub.op == il::ExprOp::Sub && sub.operands[1] == expr.operands[arm ^ 1]) {
        return sub.operands[0];
      }
    }
    // (x + k1) + k2 → x + (k1+k2), and the sub variant.
    if (pred_.constant(y, k) && function_.expr(x).operandCount == 2) {
      const il::Expr inner = function_.expr(x);
      uint64_t k1 = 0;
      if ((inner.op == il::ExprOp::Add || inner.op == il::ExprOp::Sub) &&
          pred_.constant(inner.operands[1], k1)) {
        const uint64_t sum =
            inner.op == il::ExprOp::Add ? k1 + k : k - k1;  // sub(x,k1)+k2 = x+(k2-k1)
        const uint64_t folded = zeroExtend(sum, expr.type.bits());
        return function_.binary(il::ExprOp::Add, inner.operands[0],
                                function_.constant(expr.type, folded));
      }
    // (k1 - x) + k2 → (k1+k2) - x: the constant-on-the-left subtraction,
    // which commutative normalisation cannot reach because subtraction does
    // not commute. Chains of these are how a single `seed - x` ends up spread
    // across four nested nodes.
      if (inner.op == il::ExprOp::Sub && pred_.constant(inner.operands[0], k1)) {
        return function_.binary(
            il::ExprOp::Sub,
            function_.constant(expr.type, zeroExtend(k1 + k, expr.type.bits())),
            inner.operands[1]);
      }
    }
    // Push additive constant into constant-armed Select:
    //   select(c, k1, k2) + k -> select(c, k1 + k, k2 + k)
    if (pred_.constant(y, k) && function_.expr(x).op == il::ExprOp::Select &&
        expr.type.isScalarInteger() && expr.type.bits() <= 64) {
      const il::Expr sel = function_.expr(x);
      uint64_t k1 = 0;
      uint64_t k2 = 0;
      if (pred_.constant(sel.operands[1], k1) && pred_.constant(sel.operands[2], k2)) {
        return simplify(function_.select(
            sel.operands[0],
            function_.constant(expr.type, zeroExtend(k1 + k, expr.type.bits())),
            function_.constant(expr.type, zeroExtend(k2 + k, expr.type.bits()))));
      }
    }
    // Complementary boolean weighted sums (classic branchless state-update
    // idiom):
    //   zext(b) * K1 + zext(!b) * K2            -> select(b, K1, K2)
    //   (base + zext(b) * K1) + zext(!b) * K2   -> base + select(b, K1, K2)
    if (expr.type.isScalarInteger() && expr.type.bits() <= 64) {
      const auto matchScaledBool = [&](il::ExprId termId, il::ExprId& outBool,
                                       uint64_t& outWeight) -> bool {
        const il::Expr t = function_.expr(termId);
        if (t.op == il::ExprOp::ZExt && t.operandCount == 1 &&
            function_.expr(t.operands[0]).type.isScalarInteger() &&
            function_.expr(t.operands[0]).type.bits() == 1) {
          outBool = t.operands[0];
          outWeight = 1;
          return true;
        }
        uint64_t w = 0;
        if (t.op == il::ExprOp::Mul && pred_.constant(t.operands[1], w)) {
          const il::Expr z = function_.expr(t.operands[0]);
          if (z.op == il::ExprOp::ZExt && z.operandCount == 1 &&
              function_.expr(z.operands[0]).type.isScalarInteger() &&
              function_.expr(z.operands[0]).type.bits() == 1) {
            outBool = z.operands[0];
            outWeight = w;
            return true;
          }
        }
        if (t.op == il::ExprOp::Shl && pred_.constant(t.operands[1], w) && w < expr.type.bits()) {
          const il::Expr z = function_.expr(t.operands[0]);
          if (z.op == il::ExprOp::ZExt && z.operandCount == 1 &&
              function_.expr(z.operands[0]).type.isScalarInteger() &&
              function_.expr(z.operands[0]).type.bits() == 1) {
            outBool = z.operands[0];
            outWeight = uint64_t{1} << w;
            return true;
          }
        }
        return false;
      };
      const auto areComplementary = [&](il::ExprId b1, il::ExprId b2) -> bool {
        const il::Expr e1 = function_.expr(b1);
        const il::Expr e2 = function_.expr(b2);
        if (e1.op == il::ExprOp::Not && e1.operands[0] == b2) {
          return true;
        }
        if (e2.op == il::ExprOp::Not && e2.operands[0] == b1) {
          return true;
        }
        if (e1.operandCount == 2 && e2.operandCount == 2) {
          const bool sameOrder = e1.operands[0] == e2.operands[0] && e1.operands[1] == e2.operands[1];
          const bool swapOrder = e1.operands[0] == e2.operands[1] && e1.operands[1] == e2.operands[0];
          if ((e1.op == il::ExprOp::CmpEq && e2.op == il::ExprOp::CmpNe) ||
              (e1.op == il::ExprOp::CmpNe && e2.op == il::ExprOp::CmpEq)) {
            return sameOrder || swapOrder;
          }
          if ((e1.op == il::ExprOp::CmpLtU && e2.op == il::ExprOp::CmpLeU) ||
              (e1.op == il::ExprOp::CmpLeU && e2.op == il::ExprOp::CmpLtU) ||
              (e1.op == il::ExprOp::CmpLtS && e2.op == il::ExprOp::CmpLeS) ||
              (e1.op == il::ExprOp::CmpLeS && e2.op == il::ExprOp::CmpLtS)) {
            return swapOrder;
          }
          // Adjacent constant bounds: `x <u (C + 1)` is exact complement of `C <u x`
          // (and `x <s (C + 1)` is exact complement of `C <s x`).
          if (e1.op == e2.op && (e1.op == il::ExprOp::CmpLtU || e1.op == il::ExprOp::CmpLtS)) {
            const auto checkAdj = [&](const il::Expr& ltConst, const il::Expr& constLt) -> bool {
              uint64_t hi = 0;
              uint64_t lo = 0;
              const il::Type ty = function_.expr(ltConst.operands[0]).type;
              if (!ty.isScalarInteger() || ty.bits() == 0 || ty.bits() > 64) {
                return false;
              }
              if (ltConst.operands[0] == constLt.operands[1] &&
                  pred_.constant(ltConst.operands[1], hi) &&
                  pred_.constant(constLt.operands[0], lo)) {
                if (e1.op == il::ExprOp::CmpLtU) {
                  const uint64_t maxU = ty.bits() >= 64 ? ~uint64_t{0} : lowMask(ty.bits());
                  return lo < maxU && hi == lo + 1;
                }
                const int64_t slo = signExtend(lo, ty.bits());
                const int64_t shi = signExtend(hi, ty.bits());
                const int64_t maxS = static_cast<int64_t>(lowMask(ty.bits() - 1));
                return slo < maxS && shi == slo + 1;
              }
              return false;
            };
            if (checkAdj(e1, e2) || checkAdj(e2, e1)) {
              return true;
            }
          }
        }
        return false;
      };

      // Same-or-complementary boolean Select + Select or Select + scaled-bool:
      //   select(b, k1, k2) + select(b, k3, k4)         -> select(b, k1+k3, k2+k4)
      //   select(b, k1, k2) + zext(b)*k3                -> select(b, k1+k3, k2)
      //   select(b, k1, k2) + zext(!b)*k3               -> select(b, k1, k2+k3)
      // plus the reassociated `(base + term1) + term2` form.
      const auto matchConstSelectOrBool = [&](il::ExprId termId, il::ExprId& outBool,
                                              uint64_t& outTrueVal,
                                              uint64_t& outFalseVal) -> bool {
        const il::Expr t = function_.expr(termId);
        uint64_t kt = 0;
        uint64_t kf = 0;
        if (t.op == il::ExprOp::Select && pred_.constant(t.operands[1], kt) &&
            pred_.constant(t.operands[2], kf)) {
          outBool = t.operands[0];
          outTrueVal = kt;
          outFalseVal = kf;
          return true;
        }
        uint64_t w = 0;
        if (matchScaledBool(termId, outBool, w)) {
          outTrueVal = w;
          outFalseVal = 0;
          return true;
        }
        return false;
      };
      const auto combineBoolTerms = [&](il::ExprId id1, il::ExprId id2) -> il::ExprId {
        il::ExprId cb1;
        il::ExprId cb2;
        uint64_t t1 = 0, f1 = 0, t2 = 0, f2 = 0;
        if (!matchConstSelectOrBool(id1, cb1, t1, f1) ||
            !matchConstSelectOrBool(id2, cb2, t2, f2)) {
          return {};
        }
        if (cb1 == cb2) {
          return simplify(function_.select(
              cb1, function_.constant(expr.type, zeroExtend(t1 + t2, expr.type.bits())),
              function_.constant(expr.type, zeroExtend(f1 + f2, expr.type.bits()))));
        }
        if (areComplementary(cb1, cb2)) {
          return simplify(function_.select(
              cb1, function_.constant(expr.type, zeroExtend(t1 + f2, expr.type.bits())),
              function_.constant(expr.type, zeroExtend(f1 + t2, expr.type.bits()))));
        }
        return {};
      };

      if (const il::ExprId merged = combineBoolTerms(x, y); merged.valid()) {
        return merged;
      }
      // Reassociated `(base + term1) + term2` (either arm).
      for (const int arm : {0, 1}) {
        const il::Expr outer = function_.expr(expr.operands[arm]);
        const il::ExprId term2 = expr.operands[arm ^ 1];
        if (outer.op == il::ExprOp::Add) {
          for (const int subArm : {0, 1}) {
            if (const il::ExprId merged = combineBoolTerms(outer.operands[subArm], term2);
                merged.valid()) {
              return simplify(
                  function_.binary(il::ExprOp::Add, outer.operands[subArm ^ 1], merged));
            }
          }
        }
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
    if (const il::ExprId increment = matchObfuscatedIncrement(function_, expr);
        increment.valid()) {
      return increment;
    }
    if (pred_.isZero(y)) {
      return x;
    }
    if (x == y) {
      return function_.constant(expr.type, 0);
    }
    // (a + b) - b -> a, (a + b) - a -> b, and a - (a - b) -> b.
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
    // Subtracting a negation is adding, and zero minus something is its
    // negation. Both spellings arise from the same place: an obfuscator that
    // rewrote an add as `a + (-b)` and then folded one side to zero.
    if (function_.expr(y).op == il::ExprOp::Neg) {
      return function_.binary(il::ExprOp::Add, x, function_.expr(y).operands[0]);
    }
    if (pred_.isZero(x)) {
      return function_.unary(il::ExprOp::Neg, y);
    }
    // (x - k1) - k2 → x - (k1+k2); (x + k1) - k2 → x + (k1-k2);
    // (k1 - x) - k2 → (k1-k2) - x.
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
        return function_.binary(il::ExprOp::Sub,
                                function_.constant(expr.type, zeroExtend(k1 - k, expr.type.bits())),
                                inner.operands[1]);
      }
    }
    // k1 - (x ± k2) → (k1∓k2) - x. The mirror of the rules above, for the side
    // subtraction's non-commutativity leaves unreachable to normalisation.
    if (pred_.constant(x, k) && function_.expr(y).operandCount == 2) {
      const il::Expr inner = function_.expr(y);
      uint64_t k2 = 0;
      if (inner.op == il::ExprOp::Sub && pred_.constant(inner.operands[1], k2)) {
        return function_.binary(il::ExprOp::Sub,
                                function_.constant(expr.type, zeroExtend(k + k2, expr.type.bits())),
                                inner.operands[0]);
      }
      if (inner.op == il::ExprOp::Add && pred_.constant(inner.operands[1], k2)) {
        return function_.binary(il::ExprOp::Sub,
                                function_.constant(expr.type, zeroExtend(k - k2, expr.type.bits())),
                                inner.operands[0]);
      }
      // Borrow-free bit-split subtraction: when every bit in M is set in C,
      // `C - (v & M)` never borrows at any position and equals `(v & M) ^ C`.
      // Exposes bit-split XOR obfuscation `(C - (v & M)) ^ (v & ~M) -> v ^ C`.
      if (inner.op == il::ExprOp::And && pred_.constant(inner.operands[1], k2) && k2 != 0 &&
          (k & k2) == k2) {
        return function_.binary(il::ExprOp::Xor, y, x);
      }
    }
    // Complementary boolean difference: `zext(b) - zext(!b) -> select(b, 1, -1)`
    // (and weighted `zext(b) * K1 - zext(!b) * K2 -> select(b, K1, -K2)`).
    if (expr.type.isScalarInteger() && expr.type.bits() <= 64) {
      const auto matchZextBool = [&](il::ExprId tid, il::ExprId& outB, uint64_t& outW) -> bool {
        const il::Expr te = function_.expr(tid);
        if (te.op == il::ExprOp::ZExt && te.operandCount == 1 &&
            function_.expr(te.operands[0]).type.isScalarInteger() &&
            function_.expr(te.operands[0]).type.bits() == 1) {
          outB = te.operands[0];
          outW = 1;
          return true;
        }
        uint64_t w = 0;
        if (te.op == il::ExprOp::Mul && pred_.constant(te.operands[1], w)) {
          const il::Expr z = function_.expr(te.operands[0]);
          if (z.op == il::ExprOp::ZExt && z.operandCount == 1 &&
              function_.expr(z.operands[0]).type.isScalarInteger() &&
              function_.expr(z.operands[0]).type.bits() == 1) {
            outB = z.operands[0];
            outW = w;
            return true;
          }
        }
        return false;
      };
      il::ExprId b1;
      il::ExprId b2;
      uint64_t w1 = 0;
      uint64_t w2 = 0;
      if (matchZextBool(x, b1, w1) && matchZextBool(y, b2, w2)) {
        const il::Expr e1 = function_.expr(b1);
        const il::Expr e2 = function_.expr(b2);
        bool comp = false;
        if ((e1.op == il::ExprOp::Not && e1.operands[0] == b2) ||
            (e2.op == il::ExprOp::Not && e2.operands[0] == b1)) {
          comp = true;
        } else if (e1.operandCount == 2 && e2.operandCount == 2) {
          const bool same = e1.operands[0] == e2.operands[0] && e1.operands[1] == e2.operands[1];
          const bool swap = e1.operands[0] == e2.operands[1] && e1.operands[1] == e2.operands[0];
          if ((e1.op == il::ExprOp::CmpEq && e2.op == il::ExprOp::CmpNe) ||
              (e1.op == il::ExprOp::CmpNe && e2.op == il::ExprOp::CmpEq)) {
            comp = same || swap;
          } else if ((e1.op == il::ExprOp::CmpLtU && e2.op == il::ExprOp::CmpLeU) ||
                     (e1.op == il::ExprOp::CmpLeU && e2.op == il::ExprOp::CmpLtU) ||
                     (e1.op == il::ExprOp::CmpLtS && e2.op == il::ExprOp::CmpLeS) ||
                     (e1.op == il::ExprOp::CmpLeS && e2.op == il::ExprOp::CmpLtS)) {
            comp = swap;
          }
        }
        if (comp) {
          return simplify(function_.select(
              b1, function_.constant(expr.type, zeroExtend(w1, expr.type.bits())),
              function_.constant(expr.type, zeroExtend(0ULL - w2, expr.type.bits()))));
        }
      }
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

  // -- bitwise ------------------------------------------------------------------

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
    // Boolean absorption: a & (a | b) -> a.
    for (const int arm : {0, 1}) {
      const il::Expr other = function_.expr(expr.operands[arm ^ 1]);
      if (other.op == il::ExprOp::Or &&
          (other.operands[0] == expr.operands[arm] ||
           other.operands[1] == expr.operands[arm])) {
        return expr.operands[arm];
      }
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
    // Opaque-predicate fuel: a product provably even, masked down to its own
    // parity bit, is always zero. Flattened dispatchers hide their state
    // constants behind this identity (see matchEvenProduct for which product
    // shapes it covers).
    if (pred_.constant(y, k2) && k2 == 1 && matchEvenProduct(function_, x)) {
      return function_.constant(expr.type, 0);
    }
    // A mask over a rotate or a shift: the rotate loses the half the mask
    // discards, and the mask itself goes when it covers everything the shift
    // could have produced. Order matters — the rotate rewrite leaves a masked
    // shift, which the second rule then strips.
    if (const il::ExprId shift = matchMaskedRotate(function_, expr); shift.valid()) {
      return shift;
    }
    if (const il::ExprId shift = matchMaskedShift(function_, expr); shift.valid()) {
      return shift;
    }
    if (pred_.constant(y, k2) && expr.type.isScalarInteger() && expr.type.bits() <= 64) {
      const analysis::KnownBits kb = analysis::computeKnownBits(function_, x, 8);
      if (kb.width == expr.type.bits() && ((~k2) & kb.possibleOnes()) == 0) {
        return x;
      }
    }
    // Shift factoring: (x << k) & mask -> (x & (mask >>u k)) << k when mask's
    // low k bits are zero, and (a << k) & (b << k) -> (a & b) << k. Pulls the
    // left-shift out of bitwise AND so linear MBA solvers see `2 * (x & C)`.
    if (expr.type.isScalarInteger() && expr.type.bits() > 1 && expr.type.bits() <= 64) {
      const unsigned bits = expr.type.bits();
      const il::Expr lhsExpr = function_.expr(x);
      const il::Expr rhsExpr = function_.expr(y);
      uint64_t amt = 0;
      if (lhsExpr.op == il::ExprOp::Shl && pred_.constant(lhsExpr.operands[1], amt) &&
          amt > 0 && amt < bits) {
        if (pred_.constant(y, k2) && k2 != 0 && (k2 & lowMask(static_cast<unsigned>(amt))) == 0) {
          const uint64_t unshifted = zeroExtend(k2 >> amt, bits);
          const il::ExprId inner =
              function_.binary(il::ExprOp::And, lhsExpr.operands[0],
                               function_.constant(expr.type, unshifted));
          return function_.binary(il::ExprOp::Shl, inner, lhsExpr.operands[1]);
        }
        uint64_t amt2 = 0;
        if (rhsExpr.op == il::ExprOp::Shl && pred_.constant(rhsExpr.operands[1], amt2) &&
            amt2 == amt) {
          const il::ExprId inner =
              function_.binary(il::ExprOp::And, lhsExpr.operands[0], rhsExpr.operands[0]);
          return function_.binary(il::ExprOp::Shl, inner, lhsExpr.operands[1]);
        }
      }
    }
    // The errno idiom's `hi` half, once fold.cpp's lazy-flag folding has
    // turned `cset hi` into `(sum <u a) & (sum != 0)`.
    if (const il::ExprId carry = matchCarryCompare(function_, expr); carry.valid()) {
      return carry;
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
    // Boolean absorption: a | (a & b) -> a.
    for (const int arm : {0, 1}) {
      const il::Expr other = function_.expr(expr.operands[arm ^ 1]);
      if (other.op == il::ExprOp::And &&
          (other.operands[0] == expr.operands[arm] ||
           other.operands[1] == expr.operands[arm])) {
        return expr.operands[arm];
      }
    }
    // Bit-mask distributive combine: (v & M1) | (v & M2) -> v & (M1 | M2).
    if (function_.expr(x).op == il::ExprOp::And && function_.expr(y).op == il::ExprOp::And) {
      const il::Expr ax = function_.expr(x);
      const il::Expr ay = function_.expr(y);
      uint64_t m1 = 0;
      uint64_t m2 = 0;
      if (ax.operands[0] == ay.operands[0] && pred_.constant(ax.operands[1], m1) &&
          pred_.constant(ay.operands[1], m2)) {
        return simplify(function_.binary(il::ExprOp::And, ax.operands[0],
                                         function_.constant(expr.type, m1 | m2)));
      }
    }
    // Pull ZExt(i1) out of bitwise OR: `zext(a_i1) | zext(b_i1) -> zext(a_i1 | b_i1)`.
    if (function_.expr(x).op == il::ExprOp::ZExt && function_.expr(y).op == il::ExprOp::ZExt) {
      const il::ExprId ax = function_.expr(x).operands[0];
      const il::ExprId ay = function_.expr(y).operands[0];
      if (function_.expr(ax).type.isBoolean() && function_.expr(ay).type.isBoolean()) {
        return simplify(function_.cast(il::ExprOp::ZExt, expr.type,
                                       simplify(function_.binary(il::ExprOp::Or, ax, ay))));
      }
    }
    // Wrap-aware nonzero test: `(maxU - C) <u x  ||  C <u (x + C)`  <=>  `x != 0`.
    if (expr.type.isBoolean()) {
      for (const int arm : {0, 1}) {
        const il::Expr e1 = function_.expr(expr.operands[arm]);
        const il::Expr e2 = function_.expr(expr.operands[arm ^ 1]);
        uint64_t d = 0;
        uint64_t c = 0;
        if (e1.op == il::ExprOp::CmpLtU && e2.op == il::ExprOp::CmpLtU &&
            pred_.constant(e1.operands[0], d) && pred_.constant(e2.operands[0], c)) {
          const il::ExprId v = e1.operands[1];
          const il::Type vTy = function_.expr(v).type;
          const il::Expr addE = function_.expr(e2.operands[1]);
          uint64_t c2 = 0;
          if (vTy.isScalarInteger() && vTy.bits() > 0 && vTy.bits() <= 64 &&
              addE.op == il::ExprOp::Add && addE.operands[0] == v &&
              pred_.constant(addE.operands[1], c2) && c2 == c) {
            const uint64_t maxU = vTy.bits() >= 64 ? ~uint64_t{0} : lowMask(vTy.bits());
            if ((d + c) == maxU) {
              return simplify(function_.binary(il::ExprOp::CmpNe, v, function_.constant(vTy, 0)));
            }
          }
        }
      }
    }
    // Disjoint scaled-boolean OR: `zext(b) | (zext(b) << k)` -> `select(b, (1<<k)|1, 0)`
    // (ARM64 compiles `b * 3` as `b | (b << 1)` and `b * 9` as `b | (b << 3)`).
    if (expr.type.isScalarInteger() && expr.type.bits() <= 64) {
      const auto matchBoolMask = [&](il::ExprId tid, il::ExprId& outB, uint64_t& outW) -> bool {
        const il::Expr te = function_.expr(tid);
        if (te.op == il::ExprOp::ZExt && te.operandCount == 1 &&
            function_.expr(te.operands[0]).type.isScalarInteger() &&
            function_.expr(te.operands[0]).type.bits() == 1) {
          outB = te.operands[0];
          outW = 1;
          return true;
        }
        uint64_t w = 0;
        if (te.op == il::ExprOp::Shl && pred_.constant(te.operands[1], w) && w < expr.type.bits()) {
          const il::Expr z = function_.expr(te.operands[0]);
          if (z.op == il::ExprOp::ZExt && z.operandCount == 1 &&
              function_.expr(z.operands[0]).type.isScalarInteger() &&
              function_.expr(z.operands[0]).type.bits() == 1) {
            outB = z.operands[0];
            outW = uint64_t{1} << w;
            return true;
          }
        }
        uint64_t kt = 0;
        uint64_t kf = 0;
        if (te.op == il::ExprOp::Select && pred_.constant(te.operands[1], kt) &&
            pred_.constant(te.operands[2], kf) && kf == 0) {
          outB = te.operands[0];
          outW = kt;
          return true;
        }
        return false;
      };
      il::ExprId b1;
      il::ExprId b2;
      uint64_t w1 = 0;
      uint64_t w2 = 0;
      if (matchBoolMask(x, b1, w1) && matchBoolMask(y, b2, w2) && b1 == b2) {
        return simplify(function_.select(
            b1, function_.constant(expr.type, zeroExtend(w1 | w2, expr.type.bits())),
            function_.constant(expr.type, 0)));
      }
    }
    // The sign-extension idiom: an or of a spread sign bit and a masked field.
    if (const il::ExprId sext = matchSignExtend(function_, expr); sext.valid()) {
      return sext;
    }
    if (const il::ExprId mba = matchMbaOr(function_, expr); mba.valid()) {
      return mba;
    }
    // The errno idiom's `ls` half, the negation of the `hi` half above.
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
    // `zext(b_i1) ^ 1 -> zext(!b_i1)` and `zext(a_i1) ^ zext(b_i1) -> zext(a_i1 ^ b_i1)`.
    if (function_.expr(x).op == il::ExprOp::ZExt) {
      const il::ExprId ax = function_.expr(x).operands[0];
      if (function_.expr(ax).type.isBoolean()) {
        if (pred_.isConst(y, 1)) {
          return simplify(function_.cast(il::ExprOp::ZExt, expr.type,
                                         simplify(function_.unary(il::ExprOp::Not, ax))));
        }
        if (function_.expr(y).op == il::ExprOp::ZExt) {
          const il::ExprId ay = function_.expr(y).operands[0];
          if (function_.expr(ay).type.isBoolean()) {
            return simplify(function_.cast(il::ExprOp::ZExt, expr.type,
                                           simplify(function_.binary(il::ExprOp::Xor, ax, ay))));
          }
        }
      }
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
    // Bit-mask distributive combine: (v & M1) ^ (v & M2) -> v & (M1 ^ M2).
    if (function_.expr(x).op == il::ExprOp::And && function_.expr(y).op == il::ExprOp::And) {
      const il::Expr ax = function_.expr(x);
      const il::Expr ay = function_.expr(y);
      uint64_t m1 = 0;
      uint64_t m2 = 0;
      if (ax.operands[0] == ay.operands[0] && pred_.constant(ax.operands[1], m1) &&
          pred_.constant(ay.operands[1], m2)) {
        return simplify(function_.binary(il::ExprOp::And, ax.operands[0],
                                         function_.constant(expr.type, m1 ^ m2)));
      }
    }
    // Same combine across a constant XOR term:
    //   ((v & M1) ^ C) ^ (v & M2) -> (v & (M1 ^ M2)) ^ C
    //   (a ^ C) ^ a               -> C
    for (const int arm : {0, 1}) {
      const il::Expr lhs = function_.expr(expr.operands[arm]);
      const il::ExprId otherId = expr.operands[arm ^ 1];
      uint64_t c = 0;
      if (lhs.op == il::ExprOp::Xor && pred_.constant(lhs.operands[1], c)) {
        if (lhs.operands[0] == otherId) {
          return lhs.operands[1];
        }
        const il::Expr a1 = function_.expr(lhs.operands[0]);
        const il::Expr a2 = function_.expr(otherId);
        uint64_t m1 = 0;
        uint64_t m2 = 0;
        if (a1.op == il::ExprOp::And && a2.op == il::ExprOp::And &&
            a1.operands[0] == a2.operands[0] && pred_.constant(a1.operands[1], m1) &&
            pred_.constant(a2.operands[1], m2)) {
          const il::ExprId combined = simplify(function_.binary(
              il::ExprOp::And, a1.operands[0], function_.constant(expr.type, m1 ^ m2)));
          return simplify(function_.binary(il::ExprOp::Xor, combined, lhs.operands[1]));
        }
      }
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
    // ~(-x) → x - 1. Two's complement: `~v` is `-v - 1`, so negating first and
    // complementing after cancels the negation and leaves the bias. This is the
    // other half of the `~x + 1 → -x` rule, and samples chain the two — a
    // `seed - x` written as `(seed - ~(-x)) - 1` is three nodes of nothing.
    if (inner.op == il::ExprOp::Neg) {
      return function_.binary(il::ExprOp::Sub, inner.operands[0],
                              function_.constant(expr.type, 1));
    }
    // Canonicalize negated integer comparisons (`!(a == b)` -> `a != b`,
    // `!(a < b)` -> `b <= a`, etc.) so complementary predicates share identical
    // ExprIds and collapse in Select / boolean weighted-sum rules.
    if (expr.type.isScalarInteger() && expr.type.bits() == 1 && inner.operandCount == 2) {
      switch (inner.op) {
        case il::ExprOp::CmpEq:
          return function_.binary(il::ExprOp::CmpNe, inner.operands[0], inner.operands[1]);
        case il::ExprOp::CmpNe:
          return function_.binary(il::ExprOp::CmpEq, inner.operands[0], inner.operands[1]);
        case il::ExprOp::CmpLtU:
          return function_.binary(il::ExprOp::CmpLeU, inner.operands[1], inner.operands[0]);
        case il::ExprOp::CmpLeU:
          return function_.binary(il::ExprOp::CmpLtU, inner.operands[1], inner.operands[0]);
        case il::ExprOp::CmpLtS:
          return function_.binary(il::ExprOp::CmpLeS, inner.operands[1], inner.operands[0]);
        case il::ExprOp::CmpLeS:
          return function_.binary(il::ExprOp::CmpLtS, inner.operands[1], inner.operands[0]);
        default:
          break;
      }
    }
    return unchanged(expr);
  }

  [[nodiscard]] il::ExprId rewriteNeg(il::Expr expr) {
    const il::Expr& inner = function_.expr(expr.operands[0]);
    if (inner.op == il::ExprOp::Neg) {
      return inner.operands[0];
    }
    // -(~x) → x + 1, the same identity read the other way round.
    if (inner.op == il::ExprOp::Not) {
      return function_.binary(il::ExprOp::Add, inner.operands[0],
                              function_.constant(expr.type, 1));
    }
    return unchanged(expr);
  }

  [[nodiscard]] il::ExprId rewriteShift(il::Expr expr) {
    // A shift or rotate by zero is filler; obfuscators sprinkle them freely.
    if (pred_.isZero(expr.operands[1])) {
      return expr.operands[0];
    }
    if (!expr.type.isScalarInteger() || expr.type.bits() == 0 || expr.type.bits() > 64) {
      return unchanged(expr);
    }
    const unsigned bits = expr.type.bits();
    const il::Expr inner = function_.expr(expr.operands[0]);

    // Push constant shift into constant-armed Select:
    //   shl(select(c, k1, k2), amt) -> select(c, k1 << amt, k2 << amt)
    {
      uint64_t amt = 0;
      uint64_t k1 = 0;
      uint64_t k2 = 0;
      if (expr.op == il::ExprOp::Shl && pred_.constant(expr.operands[1], amt) && amt < bits &&
          inner.op == il::ExprOp::Select && pred_.constant(inner.operands[1], k1) &&
          pred_.constant(inner.operands[2], k2)) {
        return simplify(function_.select(
            inner.operands[0],
            function_.constant(expr.type, zeroExtend(k1 << amt, bits)),
            function_.constant(expr.type, zeroExtend(k2 << amt, bits))));
      }
    }

    // Constant-amount nested rotates & rotate-pair cancellation across
    // bitwise-with-constant:
    //   rotr(rotr(x, k1), k2)            -> rotr(x, (k1 + k2) % w)
    //   rotr(rotr(x, k1) ^ C, k2)        -> rotr(x, (k1 + k2) % w) ^ rotr(C, k2)
    uint64_t k2 = 0;
    if ((expr.op == il::ExprOp::RotR || expr.op == il::ExprOp::RotL) &&
        pred_.constant(expr.operands[1], k2)) {
      const unsigned r2 = static_cast<unsigned>(k2 % bits);
      if (r2 == 0) {
        return expr.operands[0];
      }
      const auto effectiveRight = [bits](il::ExprOp op, unsigned r) -> unsigned {
        return op == il::ExprOp::RotR ? (r % bits) : ((bits - (r % bits)) % bits);
      };
      const unsigned right2 = effectiveRight(expr.op, r2);
      const auto emitRightRot = [&](il::ExprId val, unsigned rightAmt) -> il::ExprId {
        rightAmt %= bits;
        if (rightAmt == 0) {
          return val;
        }
        return function_.binary(il::ExprOp::RotR, val, function_.constant(expr.type, rightAmt));
      };

      uint64_t k1 = 0;
      if ((inner.op == il::ExprOp::RotR || inner.op == il::ExprOp::RotL) &&
          pred_.constant(inner.operands[1], k1)) {
        const unsigned totalRight =
            (effectiveRight(inner.op, static_cast<unsigned>(k1 % bits)) + right2) % bits;
        return emitRightRot(inner.operands[0], totalRight);
      }

      if ((inner.op == il::ExprOp::Xor || inner.op == il::ExprOp::Or ||
           inner.op == il::ExprOp::And) &&
          inner.operandCount == 2) {
        uint64_t c = 0;
        if (pred_.constant(inner.operands[1], c)) {
          const il::Expr lhs = function_.expr(inner.operands[0]);
          if ((lhs.op == il::ExprOp::RotR || lhs.op == il::ExprOp::RotL) &&
              pred_.constant(lhs.operands[1], k1)) {
            const unsigned totalRight =
                (effectiveRight(lhs.op, static_cast<unsigned>(k1 % bits)) + right2) % bits;
            const il::ExprId rotVal = emitRightRot(lhs.operands[0], totalRight);
            const uint64_t rotC = zeroExtend(rotateRight(c, bits, right2), bits);
            return function_.binary(inner.op, rotVal, function_.constant(expr.type, rotC));
          }
        }
      }
    }

    // Nested logical shifts: combine constant shifts, and collapse split
    // masked-bit shifts `sh(sh(x, s), s ^ k)` where `k` is a power of two and
    // `s` is proven to take values in `{0, k}` (so `s + (s ^ k) == k` always).
    if ((expr.op == il::ExprOp::ShrU || expr.op == il::ExprOp::Shl) &&
        inner.op == expr.op && inner.operandCount == 2) {
      const il::ExprId s1 = inner.operands[1];
      const il::ExprId s2 = expr.operands[1];
      uint64_t c1 = 0;
      uint64_t c2 = 0;
      if (pred_.constant(s1, c1) && pred_.constant(s2, c2)) {
        if (c1 >= bits || c2 >= bits || c1 + c2 >= bits) {
          return function_.constant(expr.type, 0);
        }
        return function_.binary(expr.op, inner.operands[0],
                                function_.constant(expr.type, c1 + c2));
      }
      const auto matchSplitShift = [&](il::ExprId a, il::ExprId b) -> std::optional<uint64_t> {
        const il::Expr bx = function_.expr(b);
        uint64_t k = 0;
        if (bx.op == il::ExprOp::Xor && bx.operandCount == 2 && bx.operands[0] == a &&
            pred_.constant(bx.operands[1], k) && k > 0 && k < bits && std::has_single_bit(k)) {
          const analysis::KnownBits kb = analysis::computeKnownBits(function_, a, 8);
          if (kb.width == function_.expr(a).type.bits() && (kb.possibleOnes() & ~k) == 0) {
            return k;
          }
        }
        return std::nullopt;
      };
      if (const auto k = matchSplitShift(s1, s2)) {
        return function_.binary(expr.op, inner.operands[0], function_.constant(expr.type, *k));
      }
      if (const auto k = matchSplitShift(s2, s1)) {
        return function_.binary(expr.op, inner.operands[0], function_.constant(expr.type, *k));
      }
    }
    return unchanged(expr);
  }

  // -- select and casts -----------------------------------------------------------

  [[nodiscard]] il::ExprId rewriteSelect(il::Expr expr) {
    uint64_t condition = 0;
    if (pred_.constant(expr.operands[0], condition)) {
      return expr.operands[condition != 0 ? 1 : 2];
    }
    const il::ExprId cond = expr.operands[0];
    il::ExprId tVal = expr.operands[1];
    il::ExprId fVal = expr.operands[2];
    if (tVal == fVal) {
      return tVal;
    }
    if (function_.expr(cond).op == il::ExprOp::Not && function_.expr(cond).operandCount == 1) {
      return simplify(function_.select(function_.expr(cond).operands[0], fVal, tVal));
    }
    // Nested redundant select on the same condition:
    //   select(c, select(c, a, b), d) -> select(c, a, d)
    //   select(c, a, select(c, b, d)) -> select(c, a, d)
    if (function_.expr(tVal).op == il::ExprOp::Select &&
        function_.expr(tVal).operands[0] == cond) {
      return simplify(function_.select(cond, function_.expr(tVal).operands[1], fVal));
    }
    if (function_.expr(fVal).op == il::ExprOp::Select &&
        function_.expr(fVal).operands[0] == cond) {
      return simplify(function_.select(cond, tVal, function_.expr(fVal).operands[2]));
    }
    // Known value of `zext(c)` inside its own true/false arms:
    //   select(c, zext(c), f) -> select(c, 1, f)
    //   select(c, t, zext(c)) -> select(c, t, 0)
    if (expr.type.isScalarInteger() && expr.type.bits() <= 64) {
      if (function_.expr(tVal).op == il::ExprOp::ZExt &&
          function_.expr(tVal).operands[0] == cond) {
        return simplify(function_.select(cond, function_.constant(expr.type, 1), fVal));
      }
      if (function_.expr(fVal).op == il::ExprOp::ZExt &&
          function_.expr(fVal).operands[0] == cond) {
        return simplify(function_.select(cond, tVal, function_.constant(expr.type, 0)));
      }
      // `select(c, 1, zext(d_i1)) -> zext(c | d_i1)` and `select(c, zext(d_i1), 0) -> zext(c & d_i1)`.
      if (pred_.isConst(tVal, 1) && function_.expr(fVal).op == il::ExprOp::ZExt &&
          function_.expr(function_.expr(fVal).operands[0]).type.isBoolean()) {
        const il::ExprId d = function_.expr(fVal).operands[0];
        return simplify(function_.cast(il::ExprOp::ZExt, expr.type,
                                       simplify(function_.binary(il::ExprOp::Or, cond, d))));
      }
      if (pred_.isZero(fVal) && function_.expr(tVal).op == il::ExprOp::ZExt &&
          function_.expr(function_.expr(tVal).operands[0]).type.isBoolean()) {
        const il::ExprId d = function_.expr(tVal).operands[0];
        return simplify(function_.cast(il::ExprOp::ZExt, expr.type,
                                       simplify(function_.binary(il::ExprOp::And, cond, d))));
      }
      // Pull ZExt(i1) out of Select: `select(c, zext(a_i1), zext(b_i1)) -> zext(select(c, a_i1, b_i1))`.
      if (function_.expr(tVal).op == il::ExprOp::ZExt &&
          function_.expr(fVal).op == il::ExprOp::ZExt) {
        const il::ExprId ta = function_.expr(tVal).operands[0];
        const il::ExprId fa = function_.expr(fVal).operands[0];
        if (function_.expr(ta).type.isBoolean() && function_.expr(fa).type.isBoolean()) {
          return simplify(function_.cast(il::ExprOp::ZExt, expr.type,
                                         simplify(function_.select(cond, ta, fa))));
        }
      }
    }
    if (expr.type.isScalarInteger() && expr.type.bits() == 1 &&
        function_.expr(cond).type == expr.type) {
      if (pred_.isConst(tVal, 1) && pred_.isConst(fVal, 0)) {
        return cond;
      }
      if (pred_.isConst(tVal, 0) && pred_.isConst(fVal, 1)) {
        return simplify(function_.unary(il::ExprOp::Not, cond));
      }
    }
    return unchanged(expr);
  }

  /// Flag conditions over bundles whose contents are known: a literal NZCV
  /// constant, and a logical operation's cleared C/V bits. This is what
  /// collapses an opaque predicate's flag select into its constant arm.
  [[nodiscard]] il::ExprId rewriteFlagCond(il::Expr expr) {
    const il::Expr& def = function_.expr(expr.operands[0]);
    if (def.op != il::ExprOp::FlagDef) {
      return unchanged(expr);
    }
    const auto code = static_cast<il::ConditionCode>(expr.immediate);
    const il::FlagOp flagOp = il::flagDefOp(def.immediate);
    uint64_t nzcv = 0;
    if (flagOp == il::FlagOp::Const && pred_.constant(def.operands[0], nzcv)) {
      return function_.constant(expr.type, conditionValue(code, nzcv) ? 1 : 0);
    }
    if (flagOp == il::FlagOp::Logical) {
      // A logical flag write clears C and V.
      if (code == il::ConditionCode::CarrySet || code == il::ConditionCode::Overflow) {
        return function_.constant(expr.type, 0);
      }
      if (code == il::ConditionCode::CarryClear ||
          code == il::ConditionCode::NoOverflow) {
        return function_.constant(expr.type, 1);
      }
    }
    return unchanged(expr);
  }

  /// The NZCV truth table, mirroring the emitter's copy.
  [[nodiscard]] static bool conditionValue(il::ConditionCode code, uint64_t nzcv) {
    const bool n = (nzcv >> 3) & 1, z = (nzcv >> 2) & 1, c = (nzcv >> 1) & 1,
               v = nzcv & 1;
    switch (code) {
      case il::ConditionCode::Equal: return z;
      case il::ConditionCode::NotEqual: return !z;
      case il::ConditionCode::CarrySet: return c;
      case il::ConditionCode::CarryClear: return !c;
      case il::ConditionCode::Negative: return n;
      case il::ConditionCode::NonNegative: return !n;
      case il::ConditionCode::Overflow: return v;
      case il::ConditionCode::NoOverflow: return !v;
      case il::ConditionCode::UnsignedGreater: return c && !z;
      case il::ConditionCode::UnsignedLessEqual: return !c || z;
      case il::ConditionCode::SignedGreaterEqual: return n == v;
      case il::ConditionCode::SignedLess: return n != v;
      case il::ConditionCode::SignedGreater: return !z && n == v;
      case il::ConditionCode::SignedLessEqual: return z || n != v;
      case il::ConditionCode::Always: return true;
      case il::ConditionCode::Never:
      case il::ConditionCode::Count: return false;
    }
    return false;
  }

  /// Comparisons are not normalised commutatively — swapping their operands
  /// changes which way an ordered one points — so the one rule here is written
  /// to look at both sides itself.
  [[nodiscard]] il::ExprId rewriteCompare(const il::Expr& expr, il::ExprId id) {
    // Boolean ZExt comparison collapse:
    //   zext(b_i1) != 0  ->  b_i1       zext(b_i1) == 1  ->  b_i1
    //   zext(b_i1) == 0  ->  !b_i1      zext(b_i1) != 1  ->  !b_i1
    if ((expr.op == il::ExprOp::CmpEq || expr.op == il::ExprOp::CmpNe) &&
        expr.operandCount == 2) {
      for (const int arm : {0, 1}) {
        const il::Expr lhs = function_.expr(expr.operands[arm]);
        uint64_t k = 0;
        if (lhs.op == il::ExprOp::ZExt && lhs.operandCount == 1 &&
            function_.expr(lhs.operands[0]).type.isBoolean() &&
            pred_.constant(expr.operands[arm ^ 1], k)) {
          if (k == 0) {
            return expr.op == il::ExprOp::CmpNe
                       ? lhs.operands[0]
                       : simplify(function_.unary(il::ExprOp::Not, lhs.operands[0]));
          }
          if (k == 1) {
            return expr.op == il::ExprOp::CmpEq
                       ? lhs.operands[0]
                       : simplify(function_.unary(il::ExprOp::Not, lhs.operands[0]));
          }
          return function_.constant(expr.type, expr.op == il::ExprOp::CmpNe ? 1 : 0);
        }
      }
    }
    if (const il::ExprId narrowed = matchShiftedCompare(function_, expr);
        narrowed.valid()) {
      return narrowed;
    }
    if (const il::ExprId cancelled = matchCancelledSubtrahend(function_, expr);
        cancelled.valid()) {
      return cancelled;
    }
    return id;
  }

  [[nodiscard]] il::ExprId rewriteCast(il::Expr expr, il::ExprId id) {
    const il::ExprId source = expr.operands[0];
    const il::Type sourceType = function_.expr(source).type;
    switch (expr.op) {
      case il::ExprOp::ZExt: {
        // Widening from the same width is no cast at all.
        if (sourceType == expr.type) {
          return source;
        }
        // zext(zext(x)) → zext(x): widening twice is one widen.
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
        // sext(sext(x)) → sext(x): repeated sign extension is one sign extend.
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
      case il::ExprOp::Trunc: {
        if (sourceType == expr.type) {
          return source;
        }
        const il::Expr& srcExpr = function_.expr(source);
        // trunc(zext(x)) / trunc(sext(x)): both extensions preserve bits
        // 0..N-1 unchanged, so truncating back to W <= N drops the extension
        // outright (returning x directly when W == N).
        if (srcExpr.op == il::ExprOp::ZExt || srcExpr.op == il::ExprOp::SExt) {
          const il::ExprId inner = srcExpr.operands[0];
          const il::Type innerType = function_.expr(inner).type;
          if (innerType.isScalarInteger() && sourceType.isScalarInteger() &&
              sourceType.bits() >= innerType.bits() && expr.type.isScalarInteger()) {
            if (expr.type == innerType) {
              return inner;
            }
            if (expr.type.bits() < innerType.bits()) {
              return function_.cast(il::ExprOp::Trunc, expr.type, inner);
            }
            return function_.cast(srcExpr.op, expr.type, inner);
          }
        }
        // trunc(trunc(x)) → trunc(x) when narrowing monotonically.
        if (srcExpr.op == il::ExprOp::Trunc) {
          const il::ExprId inner = srcExpr.operands[0];
          const il::Type innerType = function_.expr(inner).type;
          if (innerType.isScalarInteger() && expr.type.isScalarInteger() &&
              expr.type.bits() <= sourceType.bits() &&
              sourceType.bits() <= innerType.bits()) {
            return function_.cast(il::ExprOp::Trunc, expr.type, inner);
          }
        }
        // Push narrowing trunc through low-bit-closed binary ops when at least
        // one operand is a constant or extension (zero extra cost, exposes
        // width-mismatched cancellation such as trunc32((x ^ C1) * C2) ==
        // (trunc32(x) ^ trunc32(C1)) * trunc32(C2)).
        if (sourceType.isScalarInteger() && expr.type.isScalarInteger() &&
            expr.type.bits() < sourceType.bits() && srcExpr.operandCount == 2 &&
            (srcExpr.op == il::ExprOp::Add || srcExpr.op == il::ExprOp::Sub ||
             srcExpr.op == il::ExprOp::Mul || srcExpr.op == il::ExprOp::And ||
             srcExpr.op == il::ExprOp::Or || srcExpr.op == il::ExprOp::Xor)) {
          const auto isCheapToNarrow = [&](il::ExprId childId) {
            const il::ExprOp op = function_.expr(childId).op;
            return op == il::ExprOp::Const || op == il::ExprOp::ZExt || op == il::ExprOp::SExt;
          };
          if (isCheapToNarrow(srcExpr.operands[0]) || isCheapToNarrow(srcExpr.operands[1])) {
            const il::ExprId lhs =
                simplify(function_.cast(il::ExprOp::Trunc, expr.type, srcExpr.operands[0]));
            const il::ExprId rhs =
                simplify(function_.cast(il::ExprOp::Trunc, expr.type, srcExpr.operands[1]));
            return simplify(function_.binary(srcExpr.op, lhs, rhs));
          }
        }
        break;
      }
      case il::ExprOp::Extract:
        if (expr.immediate == 0 && expr.type == sourceType) {
          return source;
        }
        // extract(x, 0) at a narrower width is a trunc by another name, and
        // naming it so lets the trunc rules above see it.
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
        if (srcExpr.op == il::ExprOp::Bitcast && srcExpr.operandCount == 1) {
          const il::ExprId inner = srcExpr.operands[0];
          const il::Type innerType = function_.expr(inner).type;
          if (innerType == expr.type && sourceType.bits() == expr.type.bits()) {
            return inner;
          }
        }
        break;
      }
      default:
        break;
    }
    return id;
  }

  static constexpr unsigned kMaxRounds = 8;
  /// Recursion bound for tree depth (see simplify's guard).
  static constexpr unsigned kMaxDepth = 512;

  il::Function& function_;
  Pred pred_;
  Stats stats_;
  std::vector<il::ExprId> memo_;
};

}  // namespace

il::ExprId simplifyAlgebra(il::Function& function, il::ExprId id) {
  return Algebra(function).simplify(id);
}

bool simplifyAlgebra(il::Function& function) {
  const std::size_t exprBefore = function.exprCount();
  Algebra algebra(function);
  bool changed = false;
  std::size_t opsTouched = 0;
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
        ++opsTouched;
      }
    }
  }
  const Algebra::Stats& stats = algebra.stats();
  XDEC_LOG_DEBUG(
      algebraLog(),
      "{} op(s) touched, {} simplify walk(s) ({} memo hit(s)), {} intern(s), {} -> {} expr(s)",
      opsTouched, stats.entries, stats.memoHits, stats.interned, exprBefore, function.exprCount());
  return changed;
}

}  // namespace xdec::passes
