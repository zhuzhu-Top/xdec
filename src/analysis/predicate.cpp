#include "xdec/analysis/predicate.h"

#include <optional>

#include "xdec/support/bits.h"

namespace xdec::analysis {

namespace {

[[nodiscard]] bool checkAdjacentStrictBounds(const il::Function& function, const il::Expr& ltConst,
                                             const il::Expr& constLt) noexcept {
  uint64_t hi = 0;
  uint64_t lo = 0;
  const il::Type ty = function.expr(ltConst.operands[0]).type;
  if (!ty.isScalarInteger() || ty.bits() == 0 || ty.bits() > 64) {
    return false;
  }
  if (ltConst.operands[0] != constLt.operands[1] || !function.asConstant(ltConst.operands[1], hi) ||
      !function.asConstant(constLt.operands[0], lo)) {
    return false;
  }
  if (ltConst.op == il::ExprOp::CmpLtU) {
    const uint64_t maxU = ty.bits() >= 64 ? ~uint64_t{0} : lowMask(ty.bits());
    return lo < maxU && hi == lo + 1;
  }
  const int64_t slo = signExtend(lo, ty.bits());
  const int64_t shi = signExtend(hi, ty.bits());
  const int64_t maxS = static_cast<int64_t>(lowMask(ty.bits() - 1));
  return slo < maxS && shi == slo + 1;
}

}  // namespace

il::ExprId negatePredicate(il::Function& function, il::ExprId pred) {
  if (!pred.valid() || !function.expr(pred).type.isBoolean()) {
    return {};
  }
  const il::Expr e = function.expr(pred);
  if (e.op == il::ExprOp::Not && e.operandCount == 1) {
    return e.operands[0];
  }
  if (e.operandCount == 2) {
    switch (e.op) {
      case il::ExprOp::CmpEq:
        return function.binary(il::ExprOp::CmpNe, e.operands[0], e.operands[1]);
      case il::ExprOp::CmpNe:
        return function.binary(il::ExprOp::CmpEq, e.operands[0], e.operands[1]);
      case il::ExprOp::CmpLtU:
        return function.binary(il::ExprOp::CmpLeU, e.operands[1], e.operands[0]);
      case il::ExprOp::CmpLeU:
        return function.binary(il::ExprOp::CmpLtU, e.operands[1], e.operands[0]);
      case il::ExprOp::CmpLtS:
        return function.binary(il::ExprOp::CmpLeS, e.operands[1], e.operands[0]);
      case il::ExprOp::CmpLeS:
        return function.binary(il::ExprOp::CmpLtS, e.operands[1], e.operands[0]);
      default:
        break;
    }
  }
  return function.unary(il::ExprOp::Not, pred);
}

bool areComplementaryPredicates(const il::Function& function, il::ExprId p1,
                                il::ExprId p2) noexcept {
  if (!p1.valid() || !p2.valid() || p1 == p2) {
    return false;
  }
  const il::Expr& e1 = function.expr(p1);
  const il::Expr& e2 = function.expr(p2);
  if (e1.op == il::ExprOp::Not && e1.operandCount == 1 && e1.operands[0] == p2) {
    return true;
  }
  if (e2.op == il::ExprOp::Not && e2.operandCount == 1 && e2.operands[0] == p1) {
    return true;
  }
  if (e1.operandCount != 2 || e2.operandCount != 2) {
    return false;
  }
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
  if (e1.op == e2.op && (e1.op == il::ExprOp::CmpLtU || e1.op == il::ExprOp::CmpLtS)) {
    return checkAdjacentStrictBounds(function, e1, e2) ||
           checkAdjacentStrictBounds(function, e2, e1);
  }
  return false;
}

void collectImpliedPredicateFacts(il::Function& function, il::ExprId condId, bool isTrue,
                                  std::unordered_map<uint32_t, il::ExprId>& out) {
  if (!condId.valid() || !function.expr(condId).type.isBoolean()) {
    return;
  }
  const il::ExprId trueConst = function.constant(il::Type::integer(1), 1);
  const il::ExprId falseConst = function.constant(il::Type::integer(1), 0);
  out[condId.index()] = isTrue ? trueConst : falseConst;

  const il::Expr cond = function.expr(condId);
  if (cond.op == il::ExprOp::Not && cond.operandCount == 1) {
    if (!out.contains(cond.operands[0].index())) {
      collectImpliedPredicateFacts(function, cond.operands[0], !isTrue, out);
    }
    return;
  }
  if (cond.operandCount != 2) {
    return;
  }
  const il::ExprId lhs = cond.operands[0];
  const il::ExprId rhs = cond.operands[1];

  // Compound boolean connectives:
  //   (p1 && p2) == true   =>  p1 == true  and p2 == true
  //   (p1 || p2) == false  =>  p1 == false and p2 == false
  if (cond.op == il::ExprOp::And && isTrue) {
    if (!out.contains(lhs.index())) {
      collectImpliedPredicateFacts(function, lhs, true, out);
    }
    if (!out.contains(rhs.index())) {
      collectImpliedPredicateFacts(function, rhs, true, out);
    }
    return;
  }
  if (cond.op == il::ExprOp::Or && !isTrue) {
    if (!out.contains(lhs.index())) {
      collectImpliedPredicateFacts(function, lhs, false, out);
    }
    if (!out.contains(rhs.index())) {
      collectImpliedPredicateFacts(function, rhs, false, out);
    }
    return;
  }

  if (cond.op == il::ExprOp::CmpEq || cond.op == il::ExprOp::CmpNe) {
    const bool impliesEqual = (cond.op == il::ExprOp::CmpEq) == isTrue;
    const il::ExprOp dualOp =
        cond.op == il::ExprOp::CmpEq ? il::ExprOp::CmpNe : il::ExprOp::CmpEq;
    const il::ExprId dual = function.binary(dualOp, lhs, rhs);
    out[dual.index()] = isTrue ? falseConst : trueConst;
    if (impliesEqual) {
      const il::Expr lhsE = function.expr(lhs);
      const il::Expr rhsE = function.expr(rhs);
      if ((lhsE.op == il::ExprOp::Value || lhsE.op == il::ExprOp::EntryReg) &&
          rhsE.op == il::ExprOp::Const) {
        out[lhs.index()] = rhs;
      } else if ((rhsE.op == il::ExprOp::Value || rhsE.op == il::ExprOp::EntryReg) &&
                 lhsE.op == il::ExprOp::Const) {
        out[rhs.index()] = lhs;
      }
    }
    return;
  }

  if (cond.op == il::ExprOp::CmpLeU || cond.op == il::ExprOp::CmpLtU ||
      cond.op == il::ExprOp::CmpLeS || cond.op == il::ExprOp::CmpLtS) {
    const il::ExprId dual = negatePredicate(function, condId);
    if (dual.valid()) {
      out[dual.index()] = isTrue ? falseConst : trueConst;
    }
    // Adjacent constant equivalences: `x <=u C` <=> `x <u (C + 1)` and `!(C <u x)`.
    uint64_t c = 0;
    const il::Type ty = function.expr(lhs).type;
    if (ty.isScalarInteger() && ty.bits() > 0 && ty.bits() <= 64) {
      const unsigned bits = ty.bits();
      const uint64_t allOnes = bits >= 64 ? ~uint64_t{0} : lowMask(bits);
      const uint64_t signBit = bits >= 64 ? (uint64_t{1} << 63) : (uint64_t{1} << (bits - 1));

      if (function.asConstant(rhs, c)) {
        if (cond.op == il::ExprOp::CmpLeU && c < allOnes) {
          const il::ExprId adj =
              function.binary(il::ExprOp::CmpLtU, lhs, function.constant(ty, c + 1));
          out[adj.index()] = isTrue ? trueConst : falseConst;
        } else if (cond.op == il::ExprOp::CmpLtU && c > 0) {
          const il::ExprId adjLe =
              function.binary(il::ExprOp::CmpLeU, lhs, function.constant(ty, c - 1));
          out[adjLe.index()] = isTrue ? trueConst : falseConst;
          const il::ExprId adjGt =
              function.binary(il::ExprOp::CmpLtU, function.constant(ty, c - 1), lhs);
          out[adjGt.index()] = isTrue ? falseConst : trueConst;
        }
      }

      // Adjacent unsigned constant boundaries:
      //   c <=u x  <=>  (c - 1) <u x   (for c > 0)
      //   c <u  x  <=>  (c + 1) <=u x  (for c < allOnes)
      if (cond.op == il::ExprOp::CmpLeU && function.asConstant(lhs, c)) {
        c &= allOnes;
        if (c > 0) {
          const il::ExprId adjLt =
              function.binary(il::ExprOp::CmpLtU, function.constant(ty, c - 1), rhs);
          out[adjLt.index()] = isTrue ? trueConst : falseConst;
          const il::ExprId adjLe =
              function.binary(il::ExprOp::CmpLeU, rhs, function.constant(ty, c - 1));
          out[adjLe.index()] = isTrue ? falseConst : trueConst;
        }
      }
      if (cond.op == il::ExprOp::CmpLtU && function.asConstant(lhs, c)) {
        c &= allOnes;
        if (c < allOnes) {
          const il::ExprId adjGe =
              function.binary(il::ExprOp::CmpLeU, function.constant(ty, c + 1), rhs);
          out[adjGe.index()] = isTrue ? trueConst : falseConst;
          const il::ExprId adjLt =
              function.binary(il::ExprOp::CmpLtU, rhs, function.constant(ty, c + 1));
          out[adjLt.index()] = isTrue ? falseConst : trueConst;
        }
      }

      // Sign-bit facts implied by signed/unsigned zero/sign-boundary compares:
      //   x <s 0  |  x <=s -1  |  2^(w-1) <=u x   <=>   msb(x) == 1
      //   0 <=s x | -1 <s x    |  x <u 2^(w-1)    <=>   msb(x) == 0
      il::ExprId signedVal;
      std::optional<uint64_t> msbValue;
      uint64_t rhsConst = 0;
      uint64_t lhsConst = 0;
      if (bits > 1) {
        if (function.asConstant(rhs, rhsConst)) {
          rhsConst &= allOnes;
          if ((cond.op == il::ExprOp::CmpLtS && rhsConst == 0) ||
              (cond.op == il::ExprOp::CmpLeS && rhsConst == allOnes)) {
            signedVal = lhs;
            msbValue = isTrue ? 1u : 0u;
          } else if (cond.op == il::ExprOp::CmpLtU && rhsConst == signBit) {
            signedVal = lhs;
            msbValue = isTrue ? 0u : 1u;
          }
        } else if (function.asConstant(lhs, lhsConst)) {
          lhsConst &= allOnes;
          if ((cond.op == il::ExprOp::CmpLeS && lhsConst == 0) ||
              (cond.op == il::ExprOp::CmpLtS && lhsConst == allOnes)) {
            signedVal = rhs;
            msbValue = isTrue ? 0u : 1u;
          } else if (cond.op == il::ExprOp::CmpLeU && lhsConst == signBit) {
            signedVal = rhs;
            msbValue = isTrue ? 1u : 0u;
          }
        }
      }
      if (signedVal.valid() && msbValue.has_value()) {
        const uint64_t bit = *msbValue;
        const il::ExprId shiftAmt = function.constant(ty, bits - 1);
        const il::ExprId msbU = function.binary(il::ExprOp::ShrU, signedVal, shiftAmt);
        const il::ExprId msbS = function.binary(il::ExprOp::ShrS, signedVal, shiftAmt);
        out[msbU.index()] = function.constant(ty, bit);
        out[msbS.index()] = function.constant(ty, bit != 0 ? allOnes : 0);
        const il::ExprId invVal = function.unary(il::ExprOp::Not, signedVal);
        const il::ExprId invMsbU = function.binary(il::ExprOp::ShrU, invVal, shiftAmt);
        const il::ExprId invMsbS = function.binary(il::ExprOp::ShrS, invVal, shiftAmt);
        out[invMsbU.index()] = function.constant(ty, bit ^ 1u);
        out[invMsbS.index()] = function.constant(ty, bit != 0 ? 0 : allOnes);
      }
    }
  }
}

}  // namespace xdec::analysis
