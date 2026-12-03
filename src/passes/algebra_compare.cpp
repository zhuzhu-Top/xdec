#include "algebra_compare.h"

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

}  // namespace

il::ExprId simplifyCompareExpr(il::Function& function, const il::Expr& expr, il::ExprId id) {
  if ((expr.op == il::ExprOp::CmpEq || expr.op == il::ExprOp::CmpNe) && expr.operandCount == 2) {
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
    }
  }
  if (const il::ExprId narrowed = matchShiftedCompare(function, expr); narrowed.valid()) {
    return narrowed;
  }
  if (const il::ExprId cancelled = matchCancelledSubtrahend(function, expr); cancelled.valid()) {
    return cancelled;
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
  return {};
}

}  // namespace xdec::passes
