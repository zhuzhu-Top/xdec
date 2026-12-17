// flagCondToHlExpr: lowers residual FlagCond / FlagDef nodes into HlExpr AST.
#include "c_flags.h"

#include <format>
#include <string_view>
#include <vector>

#include "c_expr.h"

namespace xdec::emit {

namespace {

[[nodiscard]] HlExprPtr makeCcHelper(CContext& context, il::ConditionCode code, unsigned width,
                                     HlExprPtr a, HlExprPtr b) {
  const std::string_view name = il::toString(code);
  constexpr std::string_view kKnown[] = {"ge", "lt", "gt", "le", "vs", "vc"};
  bool known = false;
  for (const std::string_view candidate : kKnown) {
    if (candidate == name) {
      known = true;
      break;
    }
  }
  std::vector<HlExprPtr> args;
  args.push_back(std::move(a));
  args.push_back(std::move(b));
  if (!known) {
    context.helpers.insert("flagcond_stub");
    auto call = HlExpr::makeCall(HlExpr::makeVar("xdec_flagcond_stub"), std::move(args));
    call->isDirectCall = true;
    return call;
  }
  const std::string helperName = std::format("cc_{}{}", name, width);
  context.helpers.insert(helperName);
  auto call = HlExpr::makeCall(HlExpr::makeVar(helperName), std::move(args));
  call->isDirectCall = true;
  return call;
}

[[nodiscard]] HlExprPtr flagCondTargetToHlExpr(CContext& context, ExprPrinter& expressions,
                                               il::ExprId flagsId, il::ConditionCode code) {
  const il::Expr& def = context.function.expr(flagsId);
  if (def.op == il::ExprOp::Select && def.operandCount == 3) {
    return HlExpr::makeSelect(
        expressions.integerToHlExpr(def.operand(0)),
        flagCondTargetToHlExpr(context, expressions, def.operand(1), code),
        flagCondTargetToHlExpr(context, expressions, def.operand(2), code));
  }
  if (def.op != il::ExprOp::FlagDef) {
    return HlExpr::makeRaw("/*flagcond*/0x0");
  }
  const il::FlagOp flagOp = il::flagDefOp(def.immediate);
  const unsigned width = il::flagDefWidth(def.immediate);
  if (flagOp == il::FlagOp::Const) {
    const il::Expr& bundle = context.function.expr(def.operand(0));
    if (bundle.op == il::ExprOp::Const) {
      return HlExpr::makeConst(evalFlagFromNzcv(code, bundle.immediate & 0xFu) ? 1 : 0);
    }
    return HlExpr::makeRaw("/*flagbundle*/0x0");
  }
  auto a = [&]() {
    return def.operandCount >= 1 ? expressions.integerToHlExpr(def.operand(0))
                                 : HlExpr::makeConst(0);
  };
  auto b = [&]() {
    return def.operandCount >= 2 ? expressions.integerToHlExpr(def.operand(1))
                                 : HlExpr::makeConst(0);
  };
  const std::string u = intType(width);
  const std::string s = intType(width, true);

  switch (flagOp) {
    case il::FlagOp::Sub:
      switch (code) {
        case il::ConditionCode::Equal:
          return HlExpr::makeBinary("==", a(), b());
        case il::ConditionCode::NotEqual:
          return HlExpr::makeBinary("!=", a(), b());
        case il::ConditionCode::CarrySet:
          return HlExpr::makeBinary(">=", HlExpr::makeCast(u, a()), HlExpr::makeCast(u, b()));
        case il::ConditionCode::CarryClear:
          return HlExpr::makeBinary("<", HlExpr::makeCast(u, a()), HlExpr::makeCast(u, b()));
        case il::ConditionCode::UnsignedGreater:
          return HlExpr::makeBinary(">", HlExpr::makeCast(u, a()), HlExpr::makeCast(u, b()));
        case il::ConditionCode::UnsignedLessEqual:
          return HlExpr::makeBinary("<=", HlExpr::makeCast(u, a()), HlExpr::makeCast(u, b()));
        case il::ConditionCode::Negative:
          return HlExpr::makeBinary(
              "<",
              HlExpr::makeCast(s, HlExpr::makeBinary("-", HlExpr::makeCast(u, a()),
                                                     HlExpr::makeCast(u, b()))),
              HlExpr::makeConst(0));
        case il::ConditionCode::NonNegative:
          return HlExpr::makeBinary(
              ">=",
              HlExpr::makeCast(s, HlExpr::makeBinary("-", HlExpr::makeCast(u, a()),
                                                     HlExpr::makeCast(u, b()))),
              HlExpr::makeConst(0));
        default:
          return makeCcHelper(context, code, width, a(), b());
      }
    case il::FlagOp::Logical:
      switch (code) {
        case il::ConditionCode::Equal:
          return HlExpr::makeBinary("==", a(), HlExpr::makeConst(0));
        case il::ConditionCode::NotEqual:
          return HlExpr::makeBinary("!=", a(), HlExpr::makeConst(0));
        case il::ConditionCode::Negative:
          return HlExpr::makeBinary("<", HlExpr::makeCast(s, a()), HlExpr::makeConst(0));
        case il::ConditionCode::NonNegative:
          return HlExpr::makeBinary(">=", HlExpr::makeCast(s, a()), HlExpr::makeConst(0));
        case il::ConditionCode::CarrySet:
        case il::ConditionCode::Overflow:
          return HlExpr::makeRaw("0x0 /*C,V=0*/");
        case il::ConditionCode::CarryClear:
        case il::ConditionCode::NoOverflow:
          return HlExpr::makeRaw("0x1 /*C,V=0*/");
        default:
          return makeCcHelper(context, code, width, a(), HlExpr::makeConst(0));
      }
    case il::FlagOp::Add:
      switch (code) {
        case il::ConditionCode::Equal:
          return HlExpr::makeBinary(
              "==", HlExpr::makeCast(u, HlExpr::makeBinary("+", a(), b())),
              HlExpr::makeConst(0));
        case il::ConditionCode::NotEqual:
          return HlExpr::makeBinary(
              "!=", HlExpr::makeCast(u, HlExpr::makeBinary("+", a(), b())),
              HlExpr::makeConst(0));
        case il::ConditionCode::Negative:
          return HlExpr::makeBinary(
              "<",
              HlExpr::makeCast(s, HlExpr::makeCast(u, HlExpr::makeBinary("+", a(), b()))),
              HlExpr::makeConst(0));
        case il::ConditionCode::NonNegative:
          return HlExpr::makeBinary(
              ">=",
              HlExpr::makeCast(s, HlExpr::makeCast(u, HlExpr::makeBinary("+", a(), b()))),
              HlExpr::makeConst(0));
        default:
          return makeCcHelper(context, code, width, a(), b());
      }
    default:
      context.helpers.insert("flagcond_stub");
      return makeCcHelper(context, code, width, a(), b());
  }
}

}  // namespace

bool evalFlagFromNzcv(il::ConditionCode code, uint64_t nzcv) noexcept {
  const bool n = ((nzcv >> 3) & 1) != 0;
  const bool z = ((nzcv >> 2) & 1) != 0;
  const bool c = ((nzcv >> 1) & 1) != 0;
  const bool v = (nzcv & 1) != 0;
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
    case il::ConditionCode::SignedGreater: return !z && (n == v);
    case il::ConditionCode::SignedLessEqual: return z || (n != v);
    case il::ConditionCode::Always: return true;
    case il::ConditionCode::Never:
    case il::ConditionCode::Count: return false;
  }
  return false;
}

HlExprPtr flagCondToHlExpr(CContext& context, ExprPrinter& expressions, il::ExprId id) {
  const il::Expr& e = context.function.expr(id);
  const auto code = static_cast<il::ConditionCode>(e.immediate);
  return flagCondTargetToHlExpr(context, expressions, e.operand(0), code);
}

}  // namespace xdec::emit
