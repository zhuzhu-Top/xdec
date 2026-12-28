// Structured IL -> HlFunction AST Lowerer: entry point, expression helpers, edges & label cleanup.
#include "ast_lower_internal.h"

namespace xdec::emit {

namespace lower_detail {

[[nodiscard]] std::string filterOpNote(std::string_view note, bool verboseNotes) {
  if (verboseNotes || note.empty()) {
    return std::string{note};
  }
  std::string out;
  std::size_t pos = 0;
  while (pos < note.size()) {
    const std::size_t sep = note.find("; ", pos);
    const std::string_view part =
        sep == std::string_view::npos ? note.substr(pos) : note.substr(pos, sep - pos);
    pos = sep == std::string_view::npos ? note.size() : sep + 2;
    if (part.starts_with("the imported prototype takes ") ||
        part.ends_with("further register(s) dropped") ||
        part.starts_with("the loader fills that slot from ") ||
        part.starts_with("indirect call: target = load(")) {
      continue;
    }
    if (!out.empty()) {
      out += "; ";
    }
    if (part.starts_with("tail call through ")) {
      out += "tailcall";
    } else {
      out += part;
    }
  }
  return out;
}

[[nodiscard]] std::string describeIndexedTransformLoop(const analysis::IndexedTransformLoop& t) {
  std::string expr;
  switch (t.op) {
    case analysis::TransformOp::RotateLeft:
      expr = "rotl(src[i], key)";
      break;
    case analysis::TransformOp::RotateRight:
      expr = "rotr(src[i], key)";
      break;
    default:
      expr = t.loadIsFirstOperand
                 ? std::format("src[i] {} key", analysis::toString(t.op))
                 : std::format("key {} src[i]", analysis::toString(t.op));
      break;
  }
  const std::string start = t.indexStart ? std::format("0x{:x}", *t.indexStart) : "?";
  return std::format(
      "indexed transform loop: dst[i] = {}; i = {}, step {}{}, element size {}", expr, start,
      t.indexStride >= 0 ? "+" : "", t.indexStride, t.elementScale);
}

[[nodiscard]] HlExprPtr lowMaskHl(uint32_t width, const std::string& type) {
  if (width >= 64) {
    return HlExpr::makeBinary(
        "-",
        HlExpr::makeBinary("<<", HlExpr::makeCast(type, HlExpr::makeConst(1)),
                           HlExpr::makeConst(width)),
        HlExpr::makeConst(1));
  }
  return HlExpr::makeConst((uint64_t{1} << width) - 1);
}

[[nodiscard]] uint32_t paramPointeeWidth(const CContext& ctx, const types::TypeEntry* callee,
                                        std::size_t index) {
  if (callee == nullptr || ctx.options.types == nullptr || index >= callee->params.size()) {
    return 0;
  }
  const types::TypeDatabase& database = *ctx.options.types;
  const types::TypeEntry* param = database.get(database.resolveTypedef(callee->params[index].type));
  if (param == nullptr || param->kind != types::TypeKind::Pointer) {
    return 0;
  }
  return static_cast<uint32_t>(database.sizeOf(param->element).value_or(1) * 8);
}

[[nodiscard]] bool implicitUnsignedCallWidening(
    const CContext& ctx, const types::TypeEntry* callee, std::size_t index,
    il::ExprId operand) {
  if (callee == nullptr || callee->variadic || ctx.options.types == nullptr ||
      index >= callee->params.size()) {
    return false;
  }
  const il::Expr& expression = ctx.function.expr(operand);
  if (expression.op != il::ExprOp::ZExt || expression.operandCount != 1) {
    return false;
  }
  const il::Expr& source = ctx.function.expr(expression.operand(0));
  if (!source.type.isScalarInteger()) {
    return false;
  }
  bool sourceIsUnsigned = false;
  if (source.op == il::ExprOp::Const || source.op == il::ExprOp::Trunc ||
      source.op == il::ExprOp::ZExt || source.op == il::ExprOp::CmpEq ||
      source.op == il::ExprOp::CmpNe || source.op == il::ExprOp::CmpLtU ||
      source.op == il::ExprOp::CmpLeU) {
    sourceIsUnsigned = true;
  } else if (source.op == il::ExprOp::EntryReg) {
    const analysis::Variable* argument = ctx.variables.argumentFor(
        il::RegId{static_cast<uint32_t>(source.immediate)});
    sourceIsUnsigned = argument != nullptr && !argument->type.isSigned;
    if (argument != nullptr) {
      const types::TypeId declared = ctx.argumentType(*argument);
      if (declared.valid()) {
        const types::TypeEntry* entry = ctx.options.types->get(
            ctx.options.types->resolveTypedef(declared));
        sourceIsUnsigned =
            entry != nullptr &&
            (entry->kind == types::TypeKind::Bool ||
             (entry->kind == types::TypeKind::Int && !entry->isSigned));
      }
    }
  } else if (source.op == il::ExprOp::Value) {
    const il::ValueId value{static_cast<uint32_t>(source.immediate)};
    if (ctx.function.hasValue(value)) {
      const il::OpId definition = ctx.function.value(value).definition;
      sourceIsUnsigned =
          definition.valid() && ctx.function.op(definition).code == il::OpCode::Load;
    }
    if (const analysis::Variable* temporary = ctx.variables.tempFor(value)) {
      sourceIsUnsigned = sourceIsUnsigned || !temporary->type.isSigned;
    }
    if (const types::TypeId declared = ctx.typeOfValue(value); declared.valid()) {
      const types::TypeEntry* entry = ctx.options.types->get(
          ctx.options.types->resolveTypedef(declared));
      sourceIsUnsigned =
          entry != nullptr &&
          (entry->kind == types::TypeKind::Bool ||
           (entry->kind == types::TypeKind::Int && !entry->isSigned));
    }
  }
  if (!sourceIsUnsigned) {
    return false;
  }
  const types::TypeDatabase& database = *ctx.options.types;
  const types::TypeEntry* destination =
      database.get(database.resolveTypedef(callee->params[index].type));
  if (destination == nullptr ||
      (destination->kind != types::TypeKind::Int &&
       destination->kind != types::TypeKind::Bool &&
       destination->kind != types::TypeKind::Enum) ||
      destination->isSigned) {
    return false;
  }
  const std::optional<uint64_t> size = database.sizeOf(callee->params[index].type);
  return size.has_value() && *size * 8 >= source.type.bits() &&
         expression.type.bits() == *size * 8;
}

[[nodiscard]] HlFunction AstLowerer::run() {
  HlFunction fn;
  fn.body = HlStmt::makeSequence();
  lowerStmt(ctx_.structured.root, fn.body->items);
  pruneUnusedLabels(*fn.body);
  simplifyHlAst(fn, &ctx_.hlTypes);
  coerceHlAst(fn, ctx_);
  return fn;
}

void AstLowerer::flushPending(StmtList& out) {
  for (PendingCseDecl& decl : expressions_.takePendingHlDecls()) {
    if (decl.ast) {
      out.push_back(HlStmt::makeAssign(HlExpr::makeVar(std::move(decl.name)),
                                       std::move(decl.ast)));
    }
  }
}

[[nodiscard]] HlExprPtr AstLowerer::exprHl(il::ExprId id, StmtList& out) {
  HlExprPtr e = expressions_.toHlExpr(id);
  flushPending(out);
  return e;
}

[[nodiscard]] HlExprPtr AstLowerer::exprIntHl(il::ExprId id, StmtList& out) {
  HlExprPtr e = expressions_.integerToHlExpr(id);
  flushPending(out);
  return e;
}

[[nodiscard]] HlExprPtr AstLowerer::exprPointerHl(il::ExprId id, uint32_t width, StmtList& out) {
  HlExprPtr e = expressions_.pointerToHlExpr(id, width);
  flushPending(out);
  return e;
}

[[nodiscard]] HlExprPtr AstLowerer::assignedHl(il::ExprId id, StmtList& out) {
  HlExprPtr e = expressions_.rootToHlExpr(id);
  flushPending(out);
  return e;
}

[[nodiscard]] HlExprPtr AstLowerer::assignedIntHl(il::ExprId id, StmtList& out) {
  HlExprPtr e = expressions_.rootIntegerToHlExpr(id);
  flushPending(out);
  return e;
}

[[nodiscard]] HlExprPtr AstLowerer::condHl(il::ExprId id, bool invert, StmtList& out) {
  HlExprPtr e = expressions_.conditionToHlExpr(id, invert);
  flushPending(out);
  return e;
}

void AstLowerer::collectStructIlBlocks(const Stmt* s, std::vector<il::BlockId>& out) {
  if (s == nullptr) {
    return;
  }
  const auto pushUnique = [&out](il::BlockId id) {
    if (!id.valid()) {
      return;
    }
    for (const il::BlockId existing : out) {
      if (existing == id) {
        return;
      }
    }
    out.push_back(id);
  };
  pushUnique(s->block);
  for (const StmtPtr& item : s->items) {
    collectStructIlBlocks(item.get(), out);
  }
  collectStructIlBlocks(s->thenArm.get(), out);
  collectStructIlBlocks(s->elseArm.get(), out);
  collectStructIlBlocks(s->body.get(), out);
  for (const StmtPtr& arm : s->caseBodies) {
    collectStructIlBlocks(arm.get(), out);
  }
  collectStructIlBlocks(s->defaultBody.get(), out);
  collectStructIlBlocks(s->epilogue.get(), out);
}

[[nodiscard]] std::string AstLowerer::labelName(il::BlockId block) const {
  return std::format("L_0x{:x}", ctx_.function.block(block).va);
}

[[nodiscard]] HlStmtPtr AstLowerer::makeSeq(StmtList items) {
  auto s = HlStmt::makeSequence();
  s->items = std::move(items);
  return s;
}

[[nodiscard]] bool AstLowerer::hasLiveSretX8() const {
  std::vector<uint8_t> seen(ctx_.function.exprCount(), 0);
  std::vector<il::ExprId> stack;
  for (const il::BlockId bid : ctx_.function.blockHandles()) {
    for (const il::OpId oid : ctx_.function.block(bid).ops) {
      const il::Op& op = ctx_.function.op(oid);
      for (const il::ExprId arg : ctx_.function.operands(op)) {
        if (arg.valid()) {
          stack.push_back(arg);
        }
      }
    }
  }
  while (!stack.empty()) {
    const il::ExprId id = stack.back();
    stack.pop_back();
    if (!id.valid() || id.index() >= seen.size() || seen[id.index()] != 0) {
      continue;
    }
    seen[id.index()] = 1;
    const il::Expr& e = ctx_.function.expr(id);
    if (e.op == il::ExprOp::EntryReg) {
      const il::RegId root{static_cast<uint32_t>(e.immediate)};
      if (ctx_.abi.isIndirectResult(root) &&
          ctx_.variables.argumentFor(root) == nullptr) {
        return true;
      }
    }
    for (unsigned i = 0; i < e.operandCount; ++i) {
      if (e.operands[i].valid()) {
        stack.push_back(e.operands[i]);
      }
    }
  }
  return false;
}

[[nodiscard]] bool AstLowerer::isVoidReturn() const {
  const types::TypeEntry* declared = ctx_.prototype();
  const types::TypeId typedReturn = ctx_.functionReturnType();
  const SymbolRef entrySym =
      ctx_.symbolAt(ctx_.function.block(ctx_.function.entryBlock()).va);
  const bool objcVoid =
      entrySym.exact() && !entrySym.typeEncoding.empty() &&
      entrySym.typeEncoding.front() == 'v';
  const bool hasSret = ctx_.hasSret || hasLiveSretX8();
  if (hasSret) {
    ctx_.hasSret = true;
  }
  return objcVoid || hasSret ||
         (declared != nullptr &&
          ctx_.options.types->format(declared->returnType) == "void") ||
         (typedReturn.valid() &&
          ctx_.options.types->format(typedReturn) == "void") ||
         (!typedReturn.valid() && !ctx_.variables.returnType().has_value());
}

void AstLowerer::lowerEdge(il::BlockId from, il::BlockId to, StmtList& out) {
  XDEC_SPAN(edgeSpan, "emit", "edge", "from", obs::hex(ctx_.function.block(from).va));
  const EdgePlan plan = buildEdgePlan(
      ctx_, from, to, activeFrame_ ? &*activeFrame_ : nullptr);
  edgeSpan.set("copies", plan.copies.size());
  if (plan.empty()) {
    return;
  }

  StmtList* targetOut = &out;
  HlStmtPtr scopeStmt;
  if (plan.scoped) {
    scopeStmt = HlStmt::makeScope();
    targetOut = &scopeStmt->items;
    for (const EdgeCopy* copy : plan.snapshots) {
      const std::string snapshot = copy->name + "__prev";
      targetOut->push_back(HlStmt::makeVarDecl(copy->type, snapshot,
                                               HlExpr::makeVar(copy->name),
                                               /*constQual=*/true));
      ctx_.snapshots.emplace(copy->destination.index(), snapshot);
      ctx_.hlTypes.declare(snapshot, ctx_.hlTypes.parse(copy->type));
    }
  }

  std::vector<il::ExprId> roots;
  roots.reserve(plan.copies.size());
  for (const EdgeCopy& copy : plan.copies) {
    roots.push_back(copy.source);
  }
  expressions_.beginScope(roots);

  const auto isUndef = [this](const EdgeCopy& copy) {
    return ctx_.function.expr(copy.source).op == il::ExprOp::Undef;
  };
  for (std::size_t index = 0; index < plan.copies.size();) {
    if (isUndef(plan.copies[index]) && !plan.needsSnapshot(plan.copies[index])) {
      std::size_t end = index + 1;
      while (end < plan.copies.size() && isUndef(plan.copies[end]) &&
             !plan.needsSnapshot(plan.copies[end])) {
        ++end;
      }
      auto ma = std::make_unique<HlStmt>();
      ma->kind = HlStmtKind::MultiAssign;
      std::string names;
      for (std::size_t i = index; i < end; ++i) {
        ma->names.push_back(plan.copies[i].name);
        names += (i == index ? "" : ", ") + plan.copies[i].name;
      }
      ma->rhs = HlExpr::makeConst(0);
      ma->text = std::format("{}: never set up on this edge", names);
      targetOut->push_back(std::move(ma));
      index = end;
      continue;
    }
    const EdgeCopy& copy = plan.copies[index];
    const auto assignArmHl = [&copy](HlExprPtr arm) {
      return HlStmt::makeAssign(HlExpr::makeVar(copy.name), std::move(arm));
    };
    if (!lowerSelectAssignHl(copy.source, *targetOut, assignArmHl)) {
      targetOut->push_back(assignArmHl(assignedHl(copy.source, *targetOut)));
    }
    ++index;
  }

  if (plan.scoped) {
    ctx_.snapshots.clear();
    out.push_back(std::move(scopeStmt));
  }
}

void AstLowerer::consumePending(il::BlockId to, StmtList& out) {
  if (!pending_.valid()) {
    return;
  }
  const il::BlockId from = pending_;
  pending_ = il::BlockId{};
  lowerEdge(from, to, out);
}

[[nodiscard]] bool AstLowerer::isPurePhiOnlyBlock(il::BlockId block) const {
  for (const il::OpId oid : ctx_.function.block(block).ops) {
    const il::Op& op = ctx_.function.op(oid);
    if (op.code != il::OpCode::Phi && !op.isTerminator()) {
      return false;
    }
  }
  return true;
}

/// If `target` is a pure return-only epilogue (only Phi ops + `Return`, or
/// an empty Phi-only block branching straight to such a `Return` block),
/// returns that terminal `Return` block so `Goto` can emit `return` inline.
[[nodiscard]] il::BlockId AstLowerer::pureReturnEpilogue(il::BlockId target) const {
  if (!target.valid() || !isPurePhiOnlyBlock(target)) {
    return {};
  }
  const il::OpId termId = ctx_.function.block(target).terminator();
  if (!termId.valid()) {
    return {};
  }
  const il::Op& term = ctx_.function.op(termId);
  if (term.code == il::OpCode::Return) {
    return target;
  }
  if (term.code == il::OpCode::Branch) {
    const auto tgts = ctx_.function.targets(term);
    if (tgts.size() == 1 && tgts[0] != target && isPurePhiOnlyBlock(tgts[0])) {
      const il::OpId t2 = ctx_.function.block(tgts[0]).terminator();
      if (t2.valid() && ctx_.function.op(t2).code == il::OpCode::Return) {
        return tgts[0];
      }
    }
  }
  return {};
}

void AstLowerer::emitPureReturn(il::BlockId retBlock, StmtList& out) {
  const il::OpId termId = ctx_.function.block(retBlock).terminator();
  const il::Op& term = ctx_.function.op(termId);
  const auto operands = ctx_.function.operands(term);
  const bool undefined = std::all_of(operands.begin(), operands.end(), [this](il::ExprId id) {
    return ctx_.function.expr(id).op == il::ExprOp::Undef;
  });
  if (isVoidReturn() || undefined) {
    out.push_back(HlStmt::makeReturn());
    return;
  }
  expressions_.beginScope({operands.begin(), operands.end()});
  HlExprPtr retExpr = returnedHl(operands, out);
  // Collapse `tN = expr; return tN;` into `return expr;` when `tN` was just
  // assigned by the incoming Phi edge immediately before this return.
  if (retExpr && retExpr->kind == HlExprKind::Var && !out.empty() &&
      out.back()->kind == HlStmtKind::Assign && out.back()->lhs &&
      out.back()->lhs->kind == HlExprKind::Var &&
      out.back()->lhs->text == retExpr->text && out.back()->rhs &&
      out.back()->text.empty()) {
    HlExprPtr direct = std::move(out.back()->rhs);
    out.pop_back();
    out.push_back(HlStmt::makeReturn(std::move(direct)));
    return;
  }
  out.push_back(HlStmt::makeReturn(std::move(retExpr)));
}

void AstLowerer::collectGotoLabels(const HlStmt& stmt, std::unordered_set<std::string>& out) {
  if (stmt.kind == HlStmtKind::Goto) {
    out.insert(stmt.text);
  }
  for (const HlStmtPtr& item : stmt.items) {
    if (item) collectGotoLabels(*item, out);
  }
  if (stmt.thenArm) collectGotoLabels(*stmt.thenArm, out);
  if (stmt.elseArm) collectGotoLabels(*stmt.elseArm, out);
  for (const HlSwitchCase& c : stmt.cases) {
    if (c.body) collectGotoLabels(*c.body, out);
  }
}

bool AstLowerer::isUnconditionalExit(const HlStmt& stmt) noexcept {
  return stmt.kind == HlStmtKind::Return || stmt.kind == HlStmtKind::Goto ||
         stmt.kind == HlStmtKind::Break || stmt.kind == HlStmtKind::Continue ||
         stmt.kind == HlStmtKind::Unreachable;
}

bool AstLowerer::containsUsedLabel(const HlStmt& stmt,
                              const std::unordered_set<std::string>& used) {
  if (stmt.kind == HlStmtKind::Label) {
    return used.contains(stmt.text);
  }
  for (const HlStmtPtr& item : stmt.items) {
    if (item && containsUsedLabel(*item, used)) return true;
  }
  if (stmt.thenArm && containsUsedLabel(*stmt.thenArm, used)) return true;
  if (stmt.elseArm && containsUsedLabel(*stmt.elseArm, used)) return true;
  for (const HlSwitchCase& c : stmt.cases) {
    if (c.body && containsUsedLabel(*c.body, used)) return true;
  }
  for (const HlCatchClause& cc : stmt.catches) {
    if (cc.body && containsUsedLabel(*cc.body, used)) return true;
  }
  return false;
}

void AstLowerer::stripUnusedLabels(HlStmt& stmt, const std::unordered_set<std::string>& used) {
  if (!stmt.items.empty()) {
    StmtList kept;
    kept.reserve(stmt.items.size());
    bool deadAfterExit = false;
    for (HlStmtPtr& item : stmt.items) {
      if (!item) continue;
      if (item->kind == HlStmtKind::Label) {
        if (!used.contains(item->text)) {
          continue;
        }
        deadAfterExit = false;
      } else if (deadAfterExit) {
        // A compound statement (e.g. a `do { L_head: ... } while (...)` loop
        // whose entry label lives inside its body) is STILL reachable if any
        // descendant label is referenced by a live `goto`!
        if (!containsUsedLabel(*item, used)) {
          continue;
        }
        deadAfterExit = false;
      }
      stripUnusedLabels(*item, used);
      if (isUnconditionalExit(*item)) {
        deadAfterExit = true;
      }
      kept.push_back(std::move(item));
    }
    stmt.items = std::move(kept);
  }
  if (stmt.thenArm) stripUnusedLabels(*stmt.thenArm, used);
  if (stmt.elseArm) stripUnusedLabels(*stmt.elseArm, used);
  for (HlSwitchCase& c : stmt.cases) {
    if (c.body) stripUnusedLabels(*c.body, used);
  }
}

void AstLowerer::pruneUnusedLabels(HlStmt& root) {
  std::unordered_set<std::string> used;
  collectGotoLabels(root, used);
  stripUnusedLabels(root, used);
}

}  // namespace lower_detail

HlFunction lowerToHlAst(CContext& context, ExprPrinter& expressions) {
  return lower_detail::AstLowerer(context, expressions).run();
}

}  // namespace xdec::emit
