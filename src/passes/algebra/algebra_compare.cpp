#include "algebra_compare.h"

#include "xdec/analysis/known_bits.h"
#include "xdec/analysis/predicate.h"
#include "xdec/support/bits.h"

#include "algebra_idioms.h"

namespace xdec::passes {

namespace {

[[nodiscard]] bool conditionValue(il::ConditionCode code, uint64_t nzcv) noexcept {
  const bool n = (nzcv >> 3) & 1;
  const bool z = (nzcv >> 2) & 1;
  const bool c = (nzcv >> 1) & 1;
  const bool v = nzcv & 1;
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

/// Sound abstract-domain bitwise subset partial order: returns true when every
/// bit that can possibly be 1 in `sub` is guaranteed to be 1 in `sup`
/// (`(sub & ~sup) == 0`), which implies `sub <=u sup` for all inputs.
[[nodiscard]] bool isBitSubset(const il::Function& fn, il::ExprId sub, il::ExprId sup,
                               unsigned depth = 0) {
  if (sub == sup) {
    return true;
  }
  const il::Expr esub = fn.expr(sub);
  const il::Expr esup = fn.expr(sup);
  if (!esub.type.isScalarInteger() || esub.type != esup.type || esub.type.bits() > 64) {
    return false;
  }
  const uint64_t mask = esub.type.bits() >= 64 ? ~uint64_t{0} : lowMask(esub.type.bits());
  const analysis::KnownBits kbSub = analysis::computeKnownBits(fn, sub, 4);
  const analysis::KnownBits kbSup = analysis::computeKnownBits(fn, sup, 4);
  const uint64_t subPossibleOnes = (~kbSub.zero) & mask;
  if ((subPossibleOnes & ~kbSup.one) == 0) {
    return true;
  }
  if (depth >= 4) {
    return false;
  }
  if (esup.op == il::ExprOp::Or && esup.operandCount == 2) {
    if (isBitSubset(fn, sub, esup.operands[0], depth + 1) ||
        isBitSubset(fn, sub, esup.operands[1], depth + 1)) {
      return true;
    }
  }
  if (esub.op == il::ExprOp::And && esub.operandCount == 2) {
    if (isBitSubset(fn, esub.operands[0], sup, depth + 1) ||
        isBitSubset(fn, esub.operands[1], sup, depth + 1)) {
      return true;
    }
  }
  if (esub.op == il::ExprOp::Or && esub.operandCount == 2) {
    if (isBitSubset(fn, esub.operands[0], sup, depth + 1) &&
        isBitSubset(fn, esub.operands[1], sup, depth + 1)) {
      return true;
    }
  }
  if (esup.op == il::ExprOp::And && esup.operandCount == 2) {
    if (isBitSubset(fn, sub, esup.operands[0], depth + 1) &&
        isBitSubset(fn, sub, esup.operands[1], depth + 1)) {
      return true;
    }
  }
  return false;
}

}  // namespace

il::ExprId simplifyCompareExpr(il::Function& function, const il::Expr& expr, il::ExprId id) {
  // Reflexive comparison identities: `x == x`, `x <= x` -> true; `x != x`, `x < x` -> false.
  if (expr.operandCount == 2 && expr.operands[0] == expr.operands[1]) {
    switch (expr.op) {
      case il::ExprOp::CmpEq:
      case il::ExprOp::CmpLeU:
      case il::ExprOp::CmpLeS:
        return function.constant(expr.type, 1);
      case il::ExprOp::CmpNe:
      case il::ExprOp::CmpLtU:
      case il::ExprOp::CmpLtS:
        return function.constant(expr.type, 0);
      default:
        break;
    }
  }
  // Abstract-domain unsigned comparison via bitwise subset partial order & KnownBits bounds.
  if ((expr.op == il::ExprOp::CmpLtU || expr.op == il::ExprOp::CmpLeU) && expr.operandCount == 2) {
    const il::ExprId lhs = expr.operands[0];
    const il::ExprId rhs = expr.operands[1];
    const il::Type opTy = function.expr(lhs).type;
    if (opTy.isScalarInteger() && opTy.bits() >= 1 && opTy.bits() <= 64) {
      if (expr.op == il::ExprOp::CmpLtU && isBitSubset(function, rhs, lhs)) {
        return function.constant(expr.type, 0);
      }
      if (expr.op == il::ExprOp::CmpLeU && isBitSubset(function, lhs, rhs)) {
        return function.constant(expr.type, 1);
      }
      const uint64_t mask = opTy.bits() >= 64 ? ~uint64_t{0} : lowMask(opTy.bits());
      const analysis::KnownBits kbL = analysis::computeKnownBits(function, lhs, 4);
      const analysis::KnownBits kbR = analysis::computeKnownBits(function, rhs, 4);
      const uint64_t minL = kbL.one & mask;
      const uint64_t maxL = (~kbL.zero) & mask;
      const uint64_t minR = kbR.one & mask;
      const uint64_t maxR = (~kbR.zero) & mask;
      if (expr.op == il::ExprOp::CmpLtU) {
        if (maxL < minR) return function.constant(expr.type, 1);
        if (minL >= maxR) return function.constant(expr.type, 0);
      } else {
        if (maxL <= minR) return function.constant(expr.type, 1);
        if (minL > maxR) return function.constant(expr.type, 0);
      }
    }
  }
  if ((expr.op == il::ExprOp::CmpEq || expr.op == il::ExprOp::CmpNe) && expr.operandCount == 2) {
    // Common additive-term cancellation in Z / 2^W Z (addition/subtraction is a bijection):
    //   (a + x) == (a + y) <=> x == y,  (x - a) == (y - a) <=> x == y,
    //   (a - x) == (a - y) <=> x == y,  (a +/- x) == a     <=> x == 0.
    const il::Expr e0 = function.expr(expr.operands[0]);
    const il::Expr e1 = function.expr(expr.operands[1]);
    if (e0.type.isScalarInteger() && e0.type.bits() >= 1 && e0.type.bits() <= 64) {
      if (e0.op == il::ExprOp::Add && e1.op == il::ExprOp::Add &&
          e0.operandCount == 2 && e1.operandCount == 2) {
        for (int i = 0; i < 2; ++i) {
          for (int j = 0; j < 2; ++j) {
            if (e0.operands[i] == e1.operands[j]) {
              return function.binary(expr.op, e0.operands[i ^ 1], e1.operands[j ^ 1]);
            }
          }
        }
      }
      if (e0.op == il::ExprOp::Sub && e1.op == il::ExprOp::Sub &&
          e0.operandCount == 2 && e1.operandCount == 2) {
        if (e0.operands[0] == e1.operands[0]) {
          return function.binary(expr.op, e0.operands[1], e1.operands[1]);
        }
        if (e0.operands[1] == e1.operands[1]) {
          return function.binary(expr.op, e0.operands[0], e1.operands[0]);
        }
      }
      if ((e0.op == il::ExprOp::Add || e0.op == il::ExprOp::Sub) && e0.operandCount == 2 &&
          e1.op == il::ExprOp::Sub && e1.operandCount == 2) {
        // `(a + c1) == (a - c2)` <=> `c1 == -c2` (handy when one side has Add and the other Sub).
        if (e0.op == il::ExprOp::Add) {
          for (int i = 0; i < 2; ++i) {
            if (e0.operands[i] == e1.operands[0]) {
              return function.binary(expr.op, e0.operands[i ^ 1],
                                     function.unary(il::ExprOp::Neg, e1.operands[1]));
            }
          }
        }
      }
      if (e0.op == il::ExprOp::Sub && e0.operandCount == 2 &&
          e1.op == il::ExprOp::Add && e1.operandCount == 2) {
        for (int j = 0; j < 2; ++j) {
          if (e0.operands[0] == e1.operands[j]) {
            return function.binary(expr.op, function.unary(il::ExprOp::Neg, e0.operands[1]),
                                   e1.operands[j ^ 1]);
          }
        }
      }
      for (const int arm : {0, 1}) {
        const il::Expr side = function.expr(expr.operands[arm]);
        const il::ExprId other = expr.operands[arm ^ 1];
        if (side.op == il::ExprOp::Add && side.operandCount == 2) {
          if (side.operands[0] == other) {
            return function.binary(expr.op, side.operands[1], function.constant(e0.type, 0));
          }
          if (side.operands[1] == other) {
            return function.binary(expr.op, side.operands[0], function.constant(e0.type, 0));
          }
        } else if (side.op == il::ExprOp::Sub && side.operandCount == 2 &&
                   side.operands[0] == other) {
          return function.binary(expr.op, side.operands[1], function.constant(e0.type, 0));
        }
      }
    }

    for (const int arm : {0, 1}) {
      const il::Expr lhs = function.expr(expr.operands[arm]);
      uint64_t k = 0;
      if (lhs.op == il::ExprOp::ZExt && lhs.operandCount == 1 &&
          function.expr(lhs.operands[0]).type.isBoolean() &&
          function.asConstant(expr.operands[arm ^ 1], k)) {
        if (k == 0) {
          return expr.op == il::ExprOp::CmpNe
                     ? lhs.operands[0]
                     : analysis::negatePredicate(function, lhs.operands[0]);
        }
        if (k == 1) {
          return expr.op == il::ExprOp::CmpEq
                     ? lhs.operands[0]
                     : analysis::negatePredicate(function, lhs.operands[0]);
        }
        return function.constant(expr.type, expr.op == il::ExprOp::CmpNe ? 1 : 0);
      }
      // Exact modular-ring bijection in Z / 2^W Z (e.g. AArch64 `cmn x, #k`):
      //   (x + c) == d  <=>  x == (d - c) mod 2^W
      //   (x - c) == d  <=>  x == (d + c) mod 2^W
      if ((lhs.op == il::ExprOp::Add || lhs.op == il::ExprOp::Sub) && lhs.operandCount == 2 &&
          lhs.type.isScalarInteger() && lhs.type.bits() >= 1 && lhs.type.bits() <= 64 &&
          function.asConstant(expr.operands[arm ^ 1], k)) {
        const uint64_t widthMask = lowMask(lhs.type.bits());
        uint64_t c = 0;
        if (function.asConstant(lhs.operands[1], c)) {
          const uint64_t rhs =
              lhs.op == il::ExprOp::Add ? ((k - c) & widthMask) : ((k + c) & widthMask);
          return function.binary(expr.op, lhs.operands[0], function.constant(lhs.type, rhs));
        }
        if (lhs.op == il::ExprOp::Add && function.asConstant(lhs.operands[0], c)) {
          const uint64_t rhs = (k - c) & widthMask;
          return function.binary(expr.op, lhs.operands[1], function.constant(lhs.type, rhs));
        }
      }
    }
  }
  if (const il::ExprId narrowed = matchShiftedCompare(function, expr); narrowed.valid()) {
    return narrowed;
  }
  if (const il::ExprId cancelled = matchCancelledSubtrahend(function, expr); cancelled.valid()) {
    return cancelled;
  }

  // Signed/unsigned range tautologies on SExt(x:iN) and ZExt(x:iN) (N < W <= 64):
  //   sext:iW(x:iN) lies in [-2^(N-1), 2^(N-1) - 1]
  //   zext:iW(x:iN) lies in [0, 2^N - 1]
  if ((expr.op == il::ExprOp::CmpLtS || expr.op == il::ExprOp::CmpLeS ||
       expr.op == il::ExprOp::CmpLtU || expr.op == il::ExprOp::CmpLeU) &&
      expr.operandCount == 2) {
    for (const int arm : {0, 1}) {
      const il::Expr ext = function.expr(expr.operands[arm]);
      uint64_t rawC = 0;
      if ((ext.op != il::ExprOp::SExt && ext.op != il::ExprOp::ZExt) || ext.operandCount != 1 ||
          !ext.type.isScalarInteger() || ext.type.bits() > 64 ||
          !function.asConstant(expr.operands[arm ^ 1], rawC)) {
        continue;
      }
      const il::Type innerTy = function.expr(ext.operands[0]).type;
      const unsigned w = ext.type.bits();
      if (!innerTy.isScalarInteger() || innerTy.bits() == 0 || innerTy.bits() >= w) {
        continue;
      }
      const unsigned n = innerTy.bits();
      const uint64_t mask = w == 64 ? ~0ULL : lowMask(w);
      rawC &= mask;
      if (expr.op == il::ExprOp::CmpLtS || expr.op == il::ExprOp::CmpLeS) {
        const int64_t sc = signExtend(rawC, w);
        const int64_t lo = ext.op == il::ExprOp::SExt ? -(int64_t{1} << (n - 1)) : 0;
        const int64_t hi = ext.op == il::ExprOp::SExt ? ((int64_t{1} << (n - 1)) - 1)
                                                      : static_cast<int64_t>((1ULL << n) - 1);
        const bool isLe = (expr.op == il::ExprOp::CmpLeS);
        if (arm == 0) {
          // ext <s sc  /  ext <=s sc
          if (isLe ? (hi <= sc) : (hi < sc)) {
            return function.constant(expr.type, 1);
          }
          if (isLe ? (lo > sc) : (lo >= sc)) {
            return function.constant(expr.type, 0);
          }
        } else {
          // sc <s ext  /  sc <=s ext
          if (isLe ? (sc <= lo) : (sc < lo)) {
            return function.constant(expr.type, 1);
          }
          if (isLe ? (sc > hi) : (sc >= hi)) {
            return function.constant(expr.type, 0);
          }
        }
      } else if (ext.op == il::ExprOp::ZExt) {
        const uint64_t hiU = (1ULL << n) - 1;
        const bool isLe = (expr.op == il::ExprOp::CmpLeU);
        if (arm == 0) {
          if (isLe ? (hiU <= rawC) : (hiU < rawC)) {
            return function.constant(expr.type, 1);
          }
        } else {
          if (isLe ? (rawC > hiU) : (rawC >= hiU)) {
            return function.constant(expr.type, 0);
          }
        }
      }
    }
  }
  return id;
}

il::ExprId simplifyWrapNonZeroOr(il::Function& function, const il::Expr& expr) {
  if (!expr.type.isBoolean() || expr.operandCount != 2) {
    return {};
  }
  for (const int arm : {0, 1}) {
    const il::Expr e1 = function.expr(expr.operands[arm]);
    const il::Expr e2 = function.expr(expr.operands[arm ^ 1]);
    uint64_t d = 0;
    uint64_t c = 0;
    if (e1.op == il::ExprOp::CmpLtU && e2.op == il::ExprOp::CmpLtU &&
        function.asConstant(e1.operands[0], d) && function.asConstant(e2.operands[0], c)) {
      const il::ExprId v = e1.operands[1];
      const il::Type vTy = function.expr(v).type;
      const il::Expr addE = function.expr(e2.operands[1]);
      uint64_t c2 = 0;
      if (vTy.isScalarInteger() && vTy.bits() > 0 && vTy.bits() <= 64 &&
          addE.op == il::ExprOp::Add && addE.operands[0] == v &&
          function.asConstant(addE.operands[1], c2) && c2 == c) {
        const uint64_t maxU = vTy.bits() >= 64 ? ~uint64_t{0} : lowMask(vTy.bits());
        if ((d + c) == maxU) {
          return function.binary(il::ExprOp::CmpNe, v, function.constant(vTy, 0));
        }
      }
    }
  }
  return {};
}

il::ExprId simplifyFlagCondExpr(il::Function& function, const il::Expr& expr) {
  const il::Expr& def = function.expr(expr.operands[0]);
  if (def.op != il::ExprOp::FlagDef) {
    return {};
  }
  const auto code = static_cast<il::ConditionCode>(expr.immediate);
  const il::FlagOp flagOp = il::flagDefOp(def.immediate);
  uint64_t nzcv = 0;
  if (flagOp == il::FlagOp::Const && function.asConstant(def.operands[0], nzcv)) {
    return function.constant(expr.type, conditionValue(code, nzcv) ? 1 : 0);
  }
  if (flagOp == il::FlagOp::Logical) {
    if (code == il::ConditionCode::CarrySet || code == il::ConditionCode::Overflow) {
      return function.constant(expr.type, 0);
    }
    if (code == il::ConditionCode::CarryClear || code == il::ConditionCode::NoOverflow) {
      return function.constant(expr.type, 1);
    }
  }
  if (flagOp == il::FlagOp::Sub && def.operandCount >= 2) {
    const il::ExprId a = def.operands[0];
    const il::ExprId b = def.operands[1];
    switch (code) {
      case il::ConditionCode::Equal: return function.binary(il::ExprOp::CmpEq, a, b);
      case il::ConditionCode::NotEqual: return function.binary(il::ExprOp::CmpNe, a, b);
      case il::ConditionCode::CarrySet: return function.binary(il::ExprOp::CmpLeU, b, a);
      case il::ConditionCode::CarryClear: return function.binary(il::ExprOp::CmpLtU, a, b);
      case il::ConditionCode::UnsignedGreater: return function.binary(il::ExprOp::CmpLtU, b, a);
      case il::ConditionCode::UnsignedLessEqual: return function.binary(il::ExprOp::CmpLeU, a, b);
      case il::ConditionCode::SignedGreaterEqual: return function.binary(il::ExprOp::CmpLeS, b, a);
      case il::ConditionCode::SignedLess: return function.binary(il::ExprOp::CmpLtS, a, b);
      case il::ConditionCode::SignedGreater: return function.binary(il::ExprOp::CmpLtS, b, a);
      case il::ConditionCode::SignedLessEqual: return function.binary(il::ExprOp::CmpLeS, a, b);
      case il::ConditionCode::Always: return function.constant(expr.type, 1);
      case il::ConditionCode::Never: return function.constant(expr.type, 0);
      default: break;
    }
  }
  if (flagOp == il::FlagOp::Add && def.operandCount >= 2) {
    const il::ExprId a = def.operands[0];
    const il::ExprId b = def.operands[1];
    const unsigned w = il::flagDefWidth(def.immediate);
    if (w > 1 && w <= 64 &&
        (code == il::ConditionCode::SignedLess || code == il::ConditionCode::SignedLessEqual ||
         code == il::ConditionCode::SignedGreater ||
         code == il::ConditionCode::SignedGreaterEqual)) {
      const uint64_t mask = w == 64 ? ~0ULL : lowMask(w);
      const uint64_t signBit = 1ULL << (w - 1);
      uint64_t c = 0;
      il::ExprId x;
      if (function.asConstant(b, c) && (c & mask) != signBit) {
        x = a;
      } else if (function.asConstant(a, c) && (c & mask) != signBit) {
        x = b;
      }
      if (x.valid()) {
        const il::ExprId negC = function.constant(il::Type::integer(w), (0ULL - c) & mask);
        if (code == il::ConditionCode::SignedLess) {
          return function.binary(il::ExprOp::CmpLtS, x, negC);
        }
        if (code == il::ConditionCode::SignedLessEqual) {
          return function.binary(il::ExprOp::CmpLeS, x, negC);
        }
        if (code == il::ConditionCode::SignedGreater) {
          return function.binary(il::ExprOp::CmpLtS, negC, x);
        }
        return function.binary(il::ExprOp::CmpLeS, negC, x);
      }
    }
  }
  return {};
}

}  // namespace xdec::passes
