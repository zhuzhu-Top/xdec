// AstLowerer IL op & select-chain lowering.
#include "ast_lower_internal.h"

namespace xdec::emit::lower_detail {

[[nodiscard]] bool AstLowerer::lowerFoldedImportStore(const il::Op& op, StmtList& out) {
  const std::optional<il::ValueId> value = importAccessorStoreValue(ctx_.function, op);
  if (!value.has_value() || !ctx_.function.hasValue(*value)) {
    return false;
  }
  const il::OpId definition = ctx_.function.value(*value).definition;
  if (!definition.valid() || !ctx_.deadOps.contains(definition.index())) {
    return false;
  }
  const il::Op& call = ctx_.function.op(definition);
  if (call.code != il::OpCode::Call) {
    return false;
  }
  uint64_t address = 0;
  if (!ctx_.function.asConstant(ctx_.function.operands(call)[0], address)) {
    return false;
  }
  const std::string callee = ctx_.calleeName(address);
  ctx_.callees.emplace(address, callee);
  const auto operands = ctx_.function.operands(op);
  auto callExpr = HlExpr::makeCall(HlExpr::makeVar(callee), {});
  callExpr->isDirectCall = true;
  callExpr->ilOp = definition;
  // Only a header can say the callee returns a pointer; without one its
  // result is a number, and the store supplies the width.
  HlExprPtr lhs =
      ctx_.calleeType(ctx_.function.operands(call)[0]) != nullptr
          ? HlExpr::makeUnary("*", std::move(callExpr))
          : HlExpr::makeDeref(intType(op.type.bits()), std::move(callExpr));
  out.push_back(HlStmt::makeAssign(std::move(lhs), assignedHl(operands[1], out)));
  return true;
}

[[nodiscard]] bool AstLowerer::lowerFoldedStringStore(il::OpId opId, StmtList& out) {
  const auto found = ctx_.foldableStringStores.find(opId.index());
  if (found == ctx_.foldableStringStores.end()) {
    return false;
  }
  std::vector<HlExprPtr> args;
  args.push_back(ctx_.addressOfLocalHl(found->second.addressExpr));
  args.push_back(HlExpr::makeStringLit(found->second.text));
  auto callExpr = HlExpr::makeCall(HlExpr::makeVar("strcpy"), std::move(args));
  callExpr->isDirectCall = true;
  out.push_back(HlStmt::makeExprStmt(std::move(callExpr)));
  return true;
}

void AstLowerer::lowerOp(il::OpId opId, StmtList& out) {
  const il::Op& op = ctx_.function.op(opId);
  if (op.code != il::OpCode::Phi) {
    if (const std::string note =
            filterOpNote(ctx_.function.noteOn(opId), ctx_.options.verboseNotes);
        !note.empty()) {
      out.push_back(HlStmt::makeComment(note));
    }
  }
  const auto operands = ctx_.function.operands(op);
  switch (op.code) {
    case il::OpCode::Load: {
      const std::string* temp = ctx_.tempFor(op.result);
      auto lhs = HlExpr::makeVar(temp == nullptr ? "/*lost*/" : *temp);
      lhs->ilOp = opId;
      if (ctx_.exclusiveLoads.contains(opId.index())) {
        const uint32_t width = op.type.bits();
        ctx_.helpers.insert(std::format("ldaxr{}", width));
        std::vector<HlExprPtr> args;
        args.push_back(exprPointerHl(operands[0], width, out));
        auto call = HlExpr::makeCall(
            HlExpr::makeVar(std::format("__ldaxr{}", width)), std::move(args));
        call->isDirectCall = true;
        call->ilOp = opId;
        out.push_back(HlStmt::makeAssign(std::move(lhs), std::move(call)));
      } else {
        HlExprPtr rvalue = memoryLvalueHl(operands[0], op.type.bits(), out, op.result);
        rvalue->ilOp = opId;
        out.push_back(HlStmt::makeAssign(std::move(lhs), std::move(rvalue)));
      }
      break;
    }
    case il::OpCode::Store: {
      if (lowerFoldedImportStore(op, out) || lowerFoldedStringStore(opId, out)) {
        break;
      }
      std::string castType;
      const analysis::AddressInfo storeAddress = ctx_.frame.classify(operands[0]);
      const analysis::Variable* storeLocal =
          storeAddress.kind == analysis::AddressKind::StackSlot
              ? ctx_.variables.localAt(storeAddress.delta)
              : nullptr;
      if (storeLocal != nullptr && storeLocal->type.pointerDepth > 0 &&
          storeLocal->type.width == op.type.bits()) {
        castType = storeLocal->type.format();
      }
      const auto assignArmExpr = [&](HlExprPtr arm) {
        HlExprPtr target = memoryLvalueHl(operands[0], op.type.bits(), out);
        HlExprPtr rhs = castType.empty()
                            ? std::move(arm)
                            : HlExpr::makeCast(castType, std::move(arm));
        return HlStmt::makeAssign(std::move(target), std::move(rhs));
      };
      bool folded = false;
      if (castType.empty() && storeLocal != nullptr) {
        HlExprPtr probeTarget = memoryLvalueHl(operands[0], op.type.bits(), out);
        if (probeTarget && probeTarget->kind == HlExprKind::Var &&
            probeTarget->text == storeLocal->name) {
          if (HlExprPtr initializer =
                  expressions_.materializeAsHl(operands[1], storeLocal->name)) {
            out.push_back(HlStmt::makeAssign(std::move(probeTarget), std::move(initializer)));
            folded = true;
          }
        }
      }
      if (!folded) {
        if (!lowerSelectAssignHl(operands[1], out, assignArmExpr)) {
          out.push_back(assignArmExpr(assignedHl(operands[1], out)));
        }
      }
      break;
    }
    case il::OpCode::ReadReg: {
      const std::string* temp = ctx_.tempFor(op.result);
      out.push_back(HlStmt::makeAssign(
          HlExpr::makeVar(temp == nullptr ? "/*lost*/" : *temp),
          registerReadHl(op.reg())));
      break;
    }
    case il::OpCode::WriteReg: {
      const il::RegId reg = op.reg();
      const auto assignArm = [this, reg](HlExprPtr arm) -> HlStmtPtr {
        return lowerRegisterWriteHl(reg, std::move(arm));
      };
      if (!lowerSelectAssignHl(operands[0], out, assignArm)) {
        out.push_back(assignArm(assignedHl(operands[0], out)));
      }
      break;
    }
    case il::OpCode::Call:
      lowerCall(opId, op, out);
      break;
    case il::OpCode::Intrinsic:
    case il::OpCode::PureIntrinsic:
      lowerIntrinsic(opId, op, out);
      break;
    case il::OpCode::Unimplemented:
      out.push_back(HlStmt::makeSimple(HlStmtKind::Unimplemented,
                                       std::string{ctx_.function.nameOf(op.payload)}));
      break;
    case il::OpCode::Return: {
      if (isVoidReturn() || operands.empty()) {
        out.push_back(HlStmt::makeReturn());
      } else if (operands.size() > 1 || !lowerSelectReturn(operands[0], out)) {
        out.push_back(HlStmt::makeReturn(returnedHl(operands, out)));
      }
      break;
    }
    case il::OpCode::Unreachable:
      out.push_back(HlStmt::makeSimple(HlStmtKind::Unreachable));
      break;
    case il::OpCode::Phi:
    case il::OpCode::Nop:
    case il::OpCode::Branch:
    case il::OpCode::CondBranch:
    case il::OpCode::IndirectBranch:
      break;
    default:
      out.push_back(
          HlStmt::makeComment(std::format("unprinted op: {}", il::toString(op.code))));
      break;
  }
}

[[nodiscard]] std::optional<AstLowerer::SelectChain> AstLowerer::flattenSelect(il::ExprId value, StmtList& /*out*/) {
  if (!ctx_.options.preferIfOverTernary) {
    return std::nullopt;
  }
  std::vector<il::ExprId> conversions;
  while (true) {
    const il::Expr& expr = ctx_.function.expr(value);
    if (expr.op != il::ExprOp::ZExt && expr.op != il::ExprOp::SExt &&
        expr.op != il::ExprOp::Trunc) {
      break;
    }
    conversions.insert(conversions.begin(), value);
    value = expr.operands[0];
  }
  const auto isBitConversion = [this](il::ExprId id) {
    const il::Expr& conversion = ctx_.function.expr(id);
    return conversion.op == il::ExprOp::SExt
               ? ctx_.function.expr(conversion.operands[0]).type.bits() < 8
               : conversion.type.bits() < 8;
  };
  if (std::any_of(conversions.begin(), conversions.end(), isBitConversion)) {
    return std::nullopt;  // C has no integer type to convert each arm through.
  }
  if (ctx_.function.expr(value).op != il::ExprOp::Select) {
    return std::nullopt;
  }
  std::vector<std::pair<il::ExprId, il::ExprId>> guards;
  il::ExprId rest = value;
  while (ctx_.function.expr(rest).op == il::ExprOp::Select) {
    const il::Expr& select = ctx_.function.expr(rest);
    guards.emplace_back(select.operands[0], select.operands[1]);
    rest = select.operands[2];
  }
  SelectChain chain;
  chain.arms.reserve(guards.size());
  for (const auto& [cond, taken] : guards) {
    chain.arms.push_back({cond, taken});
  }
  chain.fallbackId = rest;
  chain.conversions = std::move(conversions);
  return chain;
}

/// One arm of a flattened select, converted the way the select's result was.
[[nodiscard]] HlExprPtr AstLowerer::armHl(const SelectChain& chain, il::ExprId arm, StmtList& out) {
  if (chain.conversions.empty()) {
    return assignedHl(arm, out);
  }
  HlExprPtr node = assignedIntHl(arm, out);
  for (const il::ExprId id : chain.conversions) {
    const il::Expr& conversion = ctx_.function.expr(id);
    const uint32_t to = conversion.type.bits();
    const uint32_t from = ctx_.function.expr(conversion.operands[0]).type.bits();
    const bool last = id == chain.conversions.back();
    if (conversion.op == il::ExprOp::SExt) {
      node = HlExpr::makeCast(intType(to, true),
                              HlExpr::makeCast(intType(from, true), std::move(node)));
    } else if (conversion.op == il::ExprOp::ZExt) {
      if (!ctx_.hlTypes.widensAsUnsigned(*node)) {
        node = HlExpr::makeCast(intType(from), std::move(node));
      }
    } else if (!last && ctx_.hlTypes.of(*node).bits > to) {
      node = HlExpr::makeCast(intType(to), std::move(node));
    }  // The destination itself performs a final truncation.
  }
  return node;
}

/// The value of a `return`: one expression, or a struct of floats.
[[nodiscard]] HlExprPtr AstLowerer::returnedHl(std::span<const il::ExprId> operands, StmtList& out) {
  if (operands.size() == 1) {
    return assignedHl(operands[0], out);
  }
  if (const il::ExprId whole = structReturnedWhole(operands); whole.valid()) {
    return assignedHl(whole, out);
  }
  const il::Type member = ctx_.function.expr(operands[0]).type;
  const auto lanes = static_cast<unsigned>(operands.size());
  std::vector<HlExprPtr> elements;
  elements.reserve(operands.size());
  for (const il::ExprId operand : operands) {
    elements.push_back(assignedHl(operand, out));
  }
  return HlExpr::makeAggregate(
      analysis::CType::of(il::Type::floatVector(member.bits(), lanes)).format(),
      std::move(elements));
}

/// The struct whose members `operands` are, all of them and in order: another
/// call's result, handed on.
[[nodiscard]] il::ExprId AstLowerer::structReturnedWhole(std::span<const il::ExprId> operands) const {
  il::ExprId whole;
  for (std::size_t index = 0; index < operands.size(); ++index) {
    const il::Expr& lane = ctx_.function.expr(operands[index]);
    if (lane.op != il::ExprOp::Extract || lane.immediate != index * lane.type.bits() ||
        (whole.valid() && lane.operand(0) != whole)) {
      return {};
    }
    whole = lane.operand(0);
  }
  const il::Type type = ctx_.function.expr(whole).type;
  return type.kind() == il::TypeKind::FloatVector && type.lanes() == operands.size()
             ? whole
             : il::ExprId{};
}

[[nodiscard]] bool AstLowerer::lowerSelectReturn(il::ExprId value, StmtList& out) {
  const std::optional<SelectChain> chain = flattenSelect(value, out);
  if (!chain.has_value()) {
    return false;
  }
  for (const auto& arm : chain->arms) {
    // Evaluate condition BEFORE arm body so any CSE temporary shared between
    // condition and body is materialized before the `if`, never inside it.
    HlExprPtr condExpr = assignedHl(arm.condId, out);
    StmtList body;
    body.push_back(HlStmt::makeReturn(armHl(*chain, arm.takenId, body)));
    out.push_back(HlStmt::makeIf(std::move(condExpr), makeSeq(std::move(body))));
  }
  out.push_back(HlStmt::makeReturn(armHl(*chain, chain->fallbackId, out)));
  return true;
}

[[nodiscard]] bool AstLowerer::lowerSelectAssignHl(
    il::ExprId value, StmtList& out,
    const std::function<HlStmtPtr(HlExprPtr)>& buildAssign) {
  const std::optional<SelectChain> chain = flattenSelect(value, out);
  if (!chain.has_value()) {
    return false;
  }
  HlStmtPtr rootIf;
  HlStmt* tailIf = nullptr;
  for (const auto& arm : chain->arms) {
    // Evaluate condition BEFORE arm body so any CSE temporary shared between
    // condition and body is materialized before the `if`, never inside it.
    HlExprPtr condExpr = assignedHl(arm.condId, out);
    StmtList armBody;
    armBody.push_back(buildAssign(armHl(*chain, arm.takenId, armBody)));
    HlStmtPtr armIf =
        HlStmt::makeIf(std::move(condExpr), makeSeq(std::move(armBody)));
    if (!rootIf) {
      rootIf = std::move(armIf);
      tailIf = rootIf.get();
    } else {
      tailIf->elseArm = std::move(armIf);
      tailIf = tailIf->elseArm.get();
    }
  }
  StmtList elseBody;
  elseBody.push_back(buildAssign(armHl(*chain, chain->fallbackId, elseBody)));
  tailIf->elseArm = makeSeq(std::move(elseBody));
  out.push_back(std::move(rootIf));
  return true;
}

}  // namespace xdec::emit::lower_detail
