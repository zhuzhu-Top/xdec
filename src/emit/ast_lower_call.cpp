// AstLowerer call, intrinsic, syscall, atomic, memory & register lowering.
#include "ast_lower_internal.h"

namespace xdec::emit::lower_detail {

[[nodiscard]] HlExprPtr AstLowerer::lowerCallArgument(const types::TypeEntry* callee, std::size_t paramIndex,
                                          il::ExprId operand, StmtList& out) {
  if (HlExprPtr address = ctx_.addressOfLocalHl(operand)) {
    return address;
  }
  if (const uint32_t width = paramPointeeWidth(ctx_, callee, paramIndex); width != 0) {
    const analysis::AddressInfo info = ctx_.frame.classify(operand);
    if (info.kind == analysis::AddressKind::Global) {
      if (const std::optional<analysis::ImageLiteral> literal = ctx_.literals.at(info.address)) {
        return HlExpr::makeStringLit(literal->text);
      }
    }
    if (auto rendered =
            AddressRenderer(ctx_).render(operand, AddressRole::PointerValue, width)) {
      return std::move(rendered->expr);
    }
  } else if (ctx_.options.addresses) {
    const analysis::AddressInfo info = ctx_.frame.classify(operand);
    if (info.kind == analysis::AddressKind::Global && info.address >= 0x10000) {
      const AddressFacts facts = ctx_.options.addresses(info.address);
      if (facts.cstringSection) {
        if (const std::optional<analysis::ImageLiteral> literal =
                ctx_.literals.at(info.address, /*allowEmpty=*/true)) {
          return HlExpr::makeStringLit(literal->text);
        }
      }
      if (facts.cfstringLiteral.has_value()) {
        const std::string* global = ctx_.globalName(info.address);
        const std::string base =
            global != nullptr ? *global : std::format("{:#x}", info.address);
        return HlExpr::makeCFStringLit(base, *facts.cfstringLiteral);
      }
    }
  }
  if (implicitUnsignedCallWidening(ctx_, callee, paramIndex, operand)) {
    return assignedIntHl(operand, out);
  }
  return exprHl(operand, out);
}

/// The arguments of a call, in the order C wants them, and the type each has

[[nodiscard]] AstLowerer::LoweredArguments AstLowerer::lowerArguments(il::OpId opId, const types::TypeEntry* callee,
                                              std::span<const il::ExprId> ints, StmtList& out) {
  std::vector<std::optional<il::Function::CallFpArg>> floats;
  for (unsigned slot = 0; slot < 8; ++slot) {
    if (auto passed = ctx_.function.callFpArg(opId, slot)) {
      floats.resize(slot + 1);
      floats.back() = passed;
    }
  }
  LoweredArguments args;
  std::size_t nextInt = 0;
  std::size_t nextFloat = 0;
  const auto passInt = [&](std::size_t paramIndex) {
    args.values.push_back(lowerCallArgument(callee, paramIndex, ints[nextInt++], out));
    args.types.emplace_back("uint64_t");
  };
  const auto passFloat = [&] {
    const auto& passed = floats[nextFloat++];
    args.values.push_back(passed.has_value() ? exprHl(passed->value, out)
                                             : HlExpr::makeRaw("/*undef*/0x0"));
    args.types.push_back(
        analysis::CType::of(il::Type::floating(passed.has_value() ? passed->bits : 64)).format());
  };
  const std::size_t declared = callee != nullptr ? callee->params.size() : 0;
  for (std::size_t param = 0; param < declared; ++param) {
    const types::TypeEntry* type =
        ctx_.options.types->get(ctx_.options.types->resolveTypedef(callee->params[param].type));
    if (type != nullptr && type->kind == types::TypeKind::Float) {
      floats.resize(std::max(floats.size(), nextFloat + 1));
      passFloat();
    } else if (nextInt < ints.size()) {
      passInt(param);
    }
  }
  while (nextInt < ints.size()) {
    passInt(declared + nextInt);
  }
  while (nextFloat < floats.size()) {
    passFloat();
  }
  return args;
}

/// `R (*)(A, B)` for a call through a pointer, from the prototype where there
/// is one and from what is passed and received where there is not.
[[nodiscard]] std::string AstLowerer::calleeCast(const types::TypeEntry* callee,
                                     std::span<const std::string> passed, il::Type result,
                                     bool hasResult) {
  std::string returns = hasResult ? analysis::CType::of(result).format() : "void";
  if (callee != nullptr && hasResult && ctx_.binder()->registerShaped(callee->returnType) &&
      ctx_.options.types->format(callee->returnType) != "void") {
    returns = ctx_.spell(callee->returnType);
  }
  std::string out = returns + " (*)(";
  for (std::size_t index = 0; index < passed.size(); ++index) {
    out += index == 0 ? "" : ", ";
    const bool declared = callee != nullptr && index < callee->params.size() &&
                          ctx_.binder()->registerShaped(callee->params[index].type);
    out += declared ? ctx_.spell(callee->params[index].type) : passed[index];
  }
  if (passed.empty() && callee != nullptr && callee->params.empty()) {
    out += "void";
  }
  return out + ")";
}

void AstLowerer::lowerCall(il::OpId opId, const il::Op& op, StmtList& out) {
  const auto operands = ctx_.function.operands(op);
  const bool recovered = ctx_.function.maturity() >= il::Maturity::Vars;
  std::size_t argCount = operands.size() - 1;
  while (!recovered && argCount > 0 &&
         ctx_.function.expr(operands[argCount]).op == il::ExprOp::Undef) {
    --argCount;
  }
  const bool trimmed = argCount + 1 < operands.size();
  const types::TypeEntry* callee = ctx_.calleeType(operands[0]);
  auto [args, passedTypes] =
      lowerArguments(opId, callee, operands.subspan(1, argCount), out);
  const std::string suffix = trimmed ? " /* + unknown arg(s) */" : "";
  const std::string* temp = ctx_.tempFor(op.result);
  uint64_t selfCheck = 0;
  const bool isVoidSelfCall =
      isVoidReturn() && ctx_.function.asConstant(operands[0], selfCheck) &&
      selfCheck == ctx_.function.entryVa();
  const bool returnsVoid =
      isVoidSelfCall ||
      (callee != nullptr && ctx_.options.types->format(callee->returnType) == "void");

  const auto emitCallStmt = [&](HlExprPtr callExpr) {
    callExpr->ilOp = opId;
    if (temp != nullptr && !returnsVoid) {
      auto lhs = HlExpr::makeVar(*temp);
      lhs->ilOp = opId;
      out.push_back(HlStmt::makeAssign(std::move(lhs), std::move(callExpr)));
    } else {
      out.push_back(HlStmt::makeExprStmt(std::move(callExpr)));
    }
  };

  uint64_t address = 0;
  if (ctx_.function.asConstant(operands[0], address)) {
    const std::string calleeName = ctx_.calleeName(address);
    ctx_.callees.emplace(address, calleeName);
    auto callExpr = HlExpr::makeCall(HlExpr::makeVar(calleeName), std::move(args));
    callExpr->isDirectCall = true;
    callExpr->constant = address;
    callExpr->isNoreturn = analysis::isKnownNoreturnSymbol(calleeName);
    callExpr->callSuffix = suffix;
    emitCallStmt(std::move(callExpr));
    return;
  }

  const std::optional<std::string> imported =
      analysis::importNameThroughSlot(ctx_.function, ctx_.options.memory, operands[0]);
  if (imported.has_value() && !ctx_.options.verboseNotes) {
    const std::string_view opNote = ctx_.function.noteOn(opId);
    const bool isTailCall = opNote.find("tail call") != std::string_view::npos;
    bool readOnlyGot = false;
    if (ctx_.options.addresses) {
      if (const auto slotInfo =
              analysis::importSlotFromTarget(ctx_.function, operands[0])) {
        readOnlyGot = !ctx_.options.addresses(slotInfo->first).writable;
      }
    }
    if (isTailCall || readOnlyGot) {
      auto callExpr = HlExpr::makeCall(HlExpr::makeVar(*imported), std::move(args));
      callExpr->isDirectCall = true;
      callExpr->importedName = *imported;
      callExpr->isTailCall = isTailCall;
      callExpr->isNoreturn = analysis::isKnownNoreturnSymbol(*imported);
      callExpr->callSuffix = suffix;
      emitCallStmt(std::move(callExpr));
      return;
    }
  }

  const std::string prototype = calleeCast(callee, passedTypes, op.type, temp != nullptr);
  HlExprPtr target = exprIntHl(operands[0], out);
  std::string note = imported.has_value() ? std::format(" /* import: {} */", *imported) : "";
  if (note.empty()) {
    if (const auto found = ctx_.vtableCalls.find(opId.index()); found != ctx_.vtableCalls.end()) {
      note = std::format(" /* vtable slot {:#x} */", found->second.slotOffset);
    }
  }
  auto callExpr = HlExpr::makeCall(std::move(target), std::move(args));
  callExpr->ilOp = opId;
  callExpr->isDirectCall = false;
  callExpr->extra = prototype;
  callExpr->importedName = imported.value_or("");
  callExpr->callSuffix = suffix;
  callExpr->callNote = std::move(note);
  emitCallStmt(std::move(callExpr));
}

void AstLowerer::lowerIntrinsic(il::OpId opId, const il::Op& op, StmtList& out) {
  if (ctx_.function.nameOf(op.payload) == passes::kSyscallIntrinsic &&
      lowerSyscall(op, out)) {
    return;
  }
  if (ctx_.function.nameOf(op.payload) == "aarch64.store_exclusive_status" &&
      lowerExclusiveStore(opId, op, out)) {
    return;
  }
  if (ctx_.function.nameOf(op.payload) == "aarch64.cas" && lowerCas(op, out)) {
    return;
  }
  if (ctx_.options.securityHintsAsComments && lowerSecurityHint(op, out)) {
    return;
  }
  const auto operands = ctx_.function.operands(op);
  ctx_.helpers.insert("intrin");
  std::vector<HlExprPtr> args;
  args.reserve(operands.size());
  for (const il::ExprId operand : operands) {
    args.push_back(exprHl(operand, out));
  }
  std::string rawName{ctx_.function.nameOf(op.payload)};
  for (char& ch : rawName) {
    const unsigned char uc = static_cast<unsigned char>(ch);
    if (!((uc >= 'a' && uc <= 'z') || (uc >= 'A' && uc <= 'Z') ||
          (uc >= '0' && uc <= '9') || ch == '_')) {
      ch = '_';
    }
  }
  auto callExpr = HlExpr::makeCall(
      HlExpr::makeVar(std::format("__xdec_intrin_{}", rawName)),
      std::move(args));
  callExpr->isDirectCall = true;
  if (const std::string* temp = ctx_.tempFor(op.result)) {
    out.push_back(HlStmt::makeAssign(HlExpr::makeVar(*temp), std::move(callExpr)));
  } else {
    out.push_back(HlStmt::makeExprStmt(std::move(callExpr)));
  }
}

[[nodiscard]] bool AstLowerer::lowerSyscall(const il::Op& op, StmtList& out) {
  const auto operands = ctx_.function.operands(op);
  if (operands.size() <= passes::kSyscallNumberOperand) {
    return false;
  }
  uint64_t imm16 = 0;
  const bool nonZeroImm =
      ctx_.function.asConstantThroughCasts(operands[passes::kSyscallImmOperand], imm16) &&
      imm16 != 0;
  uint64_t number = 0;
  const bool known =
      !nonZeroImm &&
      ctx_.function.asConstantThroughCasts(operands[passes::kSyscallNumberOperand], number);
  const types::SyscallTable* table = ctx_.options.syscalls;
  const types::SyscallInfo* info =
      known && table != nullptr ? table->find(static_cast<uint32_t>(number)) : nullptr;

  const std::size_t available = operands.size() - passes::kSyscallFirstArgOperand;
  std::size_t count =
      info == nullptr ? available : std::min<std::size_t>(available, info->argCount);
  if (info == nullptr) {
    // Unnamed variadic syscall: drop trailing Undef slots left behind by an
    // earlier call clobbering unused argument registers.
    while (count > 0 &&
           ctx_.function.expr(operands[passes::kSyscallFirstArgOperand + count - 1]).op ==
               il::ExprOp::Undef) {
      --count;
    }
  }
  std::vector<HlExprPtr> rawArgs;
  std::vector<bool> addressed;
  rawArgs.reserve(count);
  addressed.reserve(count);
  for (std::size_t index = 0; index < count; ++index) {
    const il::ExprId operand = operands[passes::kSyscallFirstArgOperand + index];
    if (HlExprPtr address = ctx_.addressOfLocalHl(operand)) {
      addressed.push_back(true);
      rawArgs.push_back(std::move(address));
    } else {
      addressed.push_back(false);
      rawArgs.push_back(exprHl(operand, out));
    }
  }

  std::string callee;
  std::vector<HlExprPtr> args;
  if (info != nullptr) {
    callee = std::format("sys_{}", info->name);
    for (std::size_t index = 0; index < rawArgs.size(); ++index) {
      if (!addressed[index] && info->hasSignature() && index < info->argTypes.size()) {
        args.push_back(HlExpr::makeCast(info->argTypes[index], std::move(rawArgs[index])));
      } else {
        args.push_back(std::move(rawArgs[index]));
      }
    }
    ctx_.useSyscall(*info);
  } else {
    callee = "__xdec_syscall";
    ctx_.helpers.insert("syscall");
    if (nonZeroImm) {
      args.push_back(HlExpr::makeRaw(std::format("0x{:x} /* svc #0x{:x} */", imm16, imm16)));
    } else if (known) {
      args.push_back(HlExpr::makeConst(number));
    } else if (ctx_.function.expr(operands[passes::kSyscallNumberOperand]).op ==
               il::ExprOp::Undef) {
      // `svc #0x0` with an undefined `x8` (e.g. non-Linux Mach/SEP trap 0):
      // report the instruction's immediate 0x0 rather than `/*undef*/0x0`.
      args.push_back(HlExpr::makeRaw("0x0 /* svc #0x0 */"));
    } else {
      args.push_back(exprHl(operands[passes::kSyscallNumberOperand], out));
    }
    for (HlExprPtr& arg : rawArgs) {
      args.push_back(std::move(arg));
    }
  }
  auto callExpr = HlExpr::makeCall(HlExpr::makeVar(std::move(callee)), std::move(args));
  callExpr->isDirectCall = true;
  callExpr->isNoreturn = info != nullptr && info->noreturn;
  if (const std::string* temp = ctx_.tempFor(op.result)) {
    out.push_back(HlStmt::makeAssign(HlExpr::makeVar(*temp), std::move(callExpr)));
  } else {
    out.push_back(HlStmt::makeExprStmt(std::move(callExpr)));
  }
  return true;
}

[[nodiscard]] bool AstLowerer::lowerExclusiveStore(il::OpId opId, const il::Op& op, StmtList& out) {
  const auto found = ctx_.exclusiveStoreFor.find(opId.index());
  if (found == ctx_.exclusiveStoreFor.end()) {
    return false;
  }
  const il::Op& store = ctx_.function.op(found->second);
  const auto storeOperands = ctx_.function.operands(store);
  const uint32_t width = store.type.bits();
  ctx_.helpers.insert(std::format("stlxr{}", width));
  std::vector<HlExprPtr> args;
  args.push_back(assignedHl(storeOperands[1], out));
  args.push_back(exprPointerHl(storeOperands[0], width, out));
  auto callExpr =
      HlExpr::makeCall(HlExpr::makeVar(std::format("__stlxr{}", width)), std::move(args));
  callExpr->isDirectCall = true;
  if (const std::string* temp = ctx_.tempFor(op.result)) {
    out.push_back(HlStmt::makeAssign(HlExpr::makeVar(*temp), std::move(callExpr)));
  } else {
    out.push_back(HlStmt::makeExprStmt(std::move(callExpr)));
  }
  return true;
}

[[nodiscard]] bool AstLowerer::lowerCas(const il::Op& op, StmtList& out) {
  const auto operands = ctx_.function.operands(op);
  if (operands.size() != 3) {
    return false;
  }
  const uint32_t width = op.type.bits();
  HlExprPtr addrRead = exprPointerHl(operands[0], width, out);
  HlExprPtr addrWrite = exprPointerHl(operands[0], width, out);
  HlExprPtr expected = assignedHl(operands[1], out);
  HlExprPtr desired = assignedHl(operands[2], out);
  const std::string* temp = ctx_.tempFor(op.result);
  const std::string oldValue = temp == nullptr ? "/*lost*/" : *temp;
  out.push_back(HlStmt::makeComment("logical compare-and-swap; not one atomic step in C"));
  out.push_back(HlStmt::makeAssign(HlExpr::makeVar(oldValue),
                                   HlExpr::makeDeref(intType(width), std::move(addrRead))));
  StmtList ifBody;
  ifBody.push_back(HlStmt::makeAssign(HlExpr::makeDeref(intType(width), std::move(addrWrite)),
                                      std::move(desired)));
  out.push_back(HlStmt::makeIf(
      HlExpr::makeBinary("==", std::move(expected), HlExpr::makeVar(oldValue)),
      makeSeq(std::move(ifBody))));
  return true;
}

[[nodiscard]] bool AstLowerer::lowerSecurityHint(const il::Op& op, StmtList& out) {
  const std::string_view name = ctx_.function.nameOf(op.payload);
  const auto operands = ctx_.function.operands(op);
  if (name == "aarch64.bti") {
    uint64_t variant = 0;
    if (operands.empty() || !ctx_.function.asConstant(operands[0], variant)) {
      return false;
    }
    static constexpr std::array<std::string_view, 4> kVariants{"", " c", " j", " jc"};
    out.push_back(HlStmt::makeComment(
        std::format("BTI{}", variant < kVariants.size() ? kVariants[variant] : "")));
    return true;
  }
  if (name == "aarch64.pac.ia" || name == "aarch64.pac.ib") {
    out.push_back(HlStmt::makeComment(
        std::format("PAC: sign with key {}", name.back() == 'a' ? 'A' : 'B')));
    return true;
  }
  if (name == "aarch64.aut.ia" || name == "aarch64.aut.ib") {
    out.push_back(HlStmt::makeComment(
        std::format("PAC: authenticate with key {}", name.back() == 'a' ? 'A' : 'B')));
    return true;
  }
  return false;
}

[[nodiscard]] HlExprPtr AstLowerer::memoryLvalueHl(il::ExprId address, uint32_t width, StmtList& out,
                                       il::ValueId result) {
  if (HlExprPtr field = ctx_.fieldAccessHl(address, width, result)) {
    field->ilExpr = address;
    return field;
  }
  const analysis::AddressInfo info = ctx_.frame.classify(address);
  if (info.kind != analysis::AddressKind::Other) {
    if (auto rendered =
            AddressRenderer(ctx_).render(address, AddressRole::MemoryLvalue, width)) {
      rendered->expr->ilExpr = address;
      return std::move(rendered->expr);
    }
  }
  auto deref = HlExpr::makeDeref(intType(width), exprPointerHl(address, width, out));
  deref->ilExpr = address;
  return deref;
}

[[nodiscard]] HlExprPtr AstLowerer::registerReadHl(il::RegId reg) {
  const il::RegId root = ctx_.function.registers().rootOf(reg);
  const RegVar& variable = ctx_.registerVariable(root);
  const il::RegisterInfo& info = ctx_.function.registers()[reg];
  if (!info.isSubRegister()) {
    return HlExpr::makeVar(variable.name);
  }
  HlExprPtr window =
      info.offsetInParent == 0
          ? HlExpr::makeVar(variable.name)
          : HlExpr::makeBinary(">>", HlExpr::makeVar(variable.name),
                               HlExpr::makeConst(info.offsetInParent));
  return HlExpr::makeCast(intType(info.bits), std::move(window));
}

[[nodiscard]] HlStmtPtr AstLowerer::lowerRegisterWriteHl(il::RegId reg, HlExprPtr value) {
  const il::RegId root = ctx_.function.registers().rootOf(reg);
  const RegVar& variable = ctx_.registerVariable(root);
  const il::RegisterInfo& info = ctx_.function.registers()[reg];
  const std::string rootType = intType(variable.width);
  if (!info.isSubRegister() || info.zeroExtendsParent) {
    return HlStmt::makeAssign(HlExpr::makeVar(variable.name),
                              HlExpr::makeCast(rootType, std::move(value)));
  }
  HlExprPtr mask = lowMaskHl(info.bits, rootType);
  HlExprPtr maskCopy = lowMaskHl(info.bits, rootType);
  HlExprPtr maskedVal = HlExpr::makeBinary(
      "&", HlExpr::makeCast(rootType, std::move(value)), std::move(mask));
  HlExprPtr shifted =
      info.offsetInParent == 0
          ? std::move(maskedVal)
          : HlExpr::makeBinary("<<", std::move(maskedVal),
                               HlExpr::makeConst(info.offsetInParent));
  HlExprPtr clearMask =
      info.offsetInParent == 0
          ? HlExpr::makeCast(rootType, std::move(maskCopy))
          : HlExpr::makeBinary("<<", HlExpr::makeCast(rootType, std::move(maskCopy)),
                               HlExpr::makeConst(info.offsetInParent));
  HlExprPtr cleared = HlExpr::makeBinary("&", HlExpr::makeVar(variable.name),
                                         HlExpr::makeUnary("~", std::move(clearMask)));
  return HlStmt::makeAssign(HlExpr::makeVar(variable.name),
                            HlExpr::makeBinary("|", std::move(cleared), std::move(shifted)));
}

}  // namespace xdec::emit::lower_detail
