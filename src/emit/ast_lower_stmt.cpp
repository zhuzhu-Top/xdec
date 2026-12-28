// AstLowerer control-flow statement lowering (if, while, do-while, switch, block).
#include "ast_lower_internal.h"

namespace xdec::emit::lower_detail {

void AstLowerer::lowerStmt(const StmtPtr& stmt, StmtList& out) {
  switch (stmt->kind) {
    case StmtKind::Sequence:
      for (std::size_t index = 0; index < stmt->items.size(); ++index) {
        const StmtPtr& item = stmt->items[index];
        if (item->kind == StmtKind::Block && index + 1 < stmt->items.size()) {
          const StmtPtr& next = stmt->items[index + 1];
          if (next->kind == StmtKind::Switch && next->block == item->block &&
              next->cond.valid()) {
            std::string assignDiscriminantTo;
            const bool enumerated = next->tableMode || !next->caseValues.empty();
            if (const il::OpId stateStore = deadStateDiscriminantStore(
                    ctx_.function, ctx_.frame, ctx_.variables, enumerated, item->block,
                    next->cond);
                stateStore.valid()) {
              const auto operands = ctx_.function.operands(ctx_.function.op(stateStore));
              const analysis::AddressInfo address = ctx_.frame.classify(operands[0]);
              if (const analysis::Variable* local = ctx_.variables.localAt(address.delta)) {
                assignDiscriminantTo = local->name;
              }
            }
            lowerBlock(*item, out, {next->cond});
            lowerSwitch(*next, out, /*openScope=*/false, assignDiscriminantTo);
            ++index;
            continue;
          }
        }
        lowerStmt(item, out);
      }
      break;
    case StmtKind::Block:
      lowerBlock(*stmt, out);
      break;
    case StmtKind::If:
      lowerIf(*stmt, out);
      break;
    case StmtKind::While:
      lowerWhile(*stmt, out);
      break;
    case StmtKind::DoWhile:
      lowerDoWhile(*stmt, out);
      break;
    case StmtKind::Switch:
      lowerSwitch(*stmt, out);
      break;
    case StmtKind::Goto:
      if (const il::BlockId retBlock = pureReturnEpilogue(stmt->block); retBlock.valid()) {
        consumePending(stmt->block, out);
        if (retBlock != stmt->block) {
          lowerEdge(stmt->block, retBlock, out);
        }
        emitPureReturn(retBlock, out);
        break;
      }
      consumePending(stmt->block, out);
      out.push_back(HlStmt::makeGoto(labelName(stmt->block)));
      break;
    case StmtKind::Continue:
      consumePending(stmt->block, out);
      out.push_back(HlStmt::makeSimple(HlStmtKind::Continue));
      break;
    case StmtKind::Break:
      if (stmt->block.valid()) {
        consumePending(stmt->block, out);
      }
      out.push_back(HlStmt::makeSimple(HlStmtKind::Break));
      break;
  }
}

void AstLowerer::lowerIf(const Stmt& stmt, StmtList& out) {
  const il::BlockId head = last_;
  expressions_.beginScope({stmt.cond});
  HlExprPtr condition = condHl(stmt.cond, stmt.invertCond, out);

  il::BlockId taken;
  il::BlockId untaken;
  if (const il::Op* terminator = terminatorOf(ctx_.function, head);
      terminator != nullptr && terminator->code == il::OpCode::CondBranch) {
    const auto targets = ctx_.function.targets(*terminator);
    taken = targets[stmt.invertCond ? 1 : 0];
    untaken = targets[stmt.invertCond ? 0 : 1];
  }
  const il::BlockId thenFirst = firstBlockOf(stmt.thenArm.get());
  const il::BlockId elseFirst = firstBlockOf(stmt.elseArm.get());
  const auto uncovered = [&](il::BlockId claimed) {
    if (taken.valid() && taken != claimed) {
      return taken;
    }
    if (untaken.valid() && untaken != claimed) {
      return untaken;
    }
    return il::BlockId{};
  };

  StmtList thenItems;
  if (stmt.thenArm) {
    pending_ = head;
    lowerStmt(stmt.thenArm, thenItems);
  } else if (const il::BlockId target = uncovered(elseFirst); target.valid()) {
    lowerEdge(head, target, thenItems);
  }

  const il::BlockId elseTarget = uncovered(thenFirst);
  const bool elseCopies =
      !stmt.elseArm && elseTarget.valid() && !collectEdgeCopies(ctx_, head, elseTarget).empty();
  HlStmtPtr elseBody;
  if (stmt.elseArm || elseCopies) {
    StmtList elseItems;
    if (stmt.elseArm) {
      pending_ = head;
      lowerStmt(stmt.elseArm, elseItems);
    } else {
      lowerEdge(head, elseTarget, elseItems);
    }
    elseBody = makeSeq(std::move(elseItems));
  }

  auto ifStmt = HlStmt::makeIf(std::move(condition),
                               makeSeq(std::move(thenItems)),
                               std::move(elseBody));
  ifStmt->ilBlock = head;
  out.push_back(std::move(ifStmt));
  pending_ = il::BlockId{};
  last_ = head;
  if (stmt.epilogue) {
    lowerStmt(stmt.epilogue, out);
  }
}

void AstLowerer::lowerWhile(const Stmt& stmt, StmtList& out) {
  const il::BlockId header = stmt.block;
  consumePending(header, out);
  if (stmt.transform) {
    out.push_back(HlStmt::makeComment(describeIndexedTransformLoop(*stmt.transform)));
  }
  if (!stmt.cond.valid()) {
    pending_ = il::BlockId{};
    StmtList bodyItems;
    lowerStmt(stmt.body, bodyItems);
    out.push_back(HlStmt::makeWhile(nullptr, makeSeq(std::move(bodyItems))));
    return;
  }
  // The condition is re-evaluated on every iteration, so a temporary it needs
  // has to be computed inside the loop: hoisted ahead of a `while (cond)` it
  // would freeze at its first value.
  expressions_.beginScope({stmt.cond});
  StmtList testItems;
  HlExprPtr condition = condHl(stmt.cond, stmt.invertCond, testItems);
  StmtList bodyItems;
  if (!testItems.empty()) {
    expressions_.beginScope({stmt.cond});
    bodyItems = lowerLoopExitTest(stmt.cond, !stmt.invertCond);
    condition = nullptr;
  }

  pending_ = header;
  lowerStmt(stmt.body, bodyItems);
  auto whileStmt = HlStmt::makeWhile(std::move(condition), makeSeq(std::move(bodyItems)));
  whileStmt->ilBlock = header;
  out.push_back(std::move(whileStmt));
  pending_ = header;
  last_ = header;
}

/// `if (exit) { break; }`, preceded by whatever temporaries the test needs.
[[nodiscard]] AstLowerer::StmtList AstLowerer::lowerLoopExitTest(il::ExprId cond, bool exitWhenFalse) {
  StmtList items;
  HlExprPtr exitCondition = condHl(cond, exitWhenFalse, items);
  StmtList breakItems;
  breakItems.push_back(HlStmt::makeSimple(HlStmtKind::Break));
  items.push_back(HlStmt::makeIf(std::move(exitCondition), makeSeq(std::move(breakItems))));
  return items;
}

[[nodiscard]] HlExprPtr AstLowerer::doWhileConditionHl(il::ExprId cond, bool invertCond, StmtList& out) {
  const il::Expr& e = ctx_.function.expr(cond);
  bool negate = invertCond;
  il::ExprId operand{};
  uint64_t constant = 0;
  if (e.op == il::ExprOp::CmpNe || e.op == il::ExprOp::CmpEq) {
    if (ctx_.function.asConstant(e.operand(1), constant) && constant == 0) {
      operand = e.operand(0);
    } else if (ctx_.function.asConstant(e.operand(0), constant) && constant == 0) {
      operand = e.operand(1);
    }
    if (operand.valid() && e.op == il::ExprOp::CmpEq) {
      negate = !negate;
    }
  }
  HlExprPtr inner = operand.valid() ? exprIntHl(operand, out) : assignedHl(cond, out);
  return negate ? HlExpr::makeUnary("!", std::move(inner)) : std::move(inner);
}

void AstLowerer::lowerDoWhile(const Stmt& stmt, StmtList& out) {
  const il::BlockId header = stmt.block;
  consumePending(header, out);
  if (stmt.transform) {
    out.push_back(HlStmt::makeComment(describeIndexedTransformLoop(*stmt.transform)));
  }
  StmtList bodyItems;
  lowerStmt(stmt.body, bodyItems);
  const il::BlockId latch = last_;
  expressions_.beginScope({stmt.cond});
  HlStmtPtr loop;
  if (header.valid() && !collectEdgeCopies(ctx_, latch, header).empty()) {
    // The branch tests the values this iteration produced; the back edge's phi
    // copies then overwrite them. A trailing `while (cond)` would test the
    // overwritten ones, so the exit goes between the test and the copies.
    StmtList exitTest = lowerLoopExitTest(stmt.cond, !stmt.invertCond);
    std::move(exitTest.begin(), exitTest.end(), std::back_inserter(bodyItems));
    lowerEdge(latch, header, bodyItems);
    loop = HlStmt::makeWhile(nullptr, makeSeq(std::move(bodyItems)));
  } else {
    HlExprPtr condition = doWhileConditionHl(stmt.cond, stmt.invertCond, bodyItems);
    loop = HlStmt::makeDoWhile(makeSeq(std::move(bodyItems)), std::move(condition));
  }
  loop->ilBlock = header;
  out.push_back(std::move(loop));
  pending_ = latch;
  last_ = latch;
}

void AstLowerer::lowerFrameSeed(const analysis::LiveRegisterFrame& frame,
                    const std::vector<bool>& unanimous, StmtList& out) {
  for (std::size_t slot = 0; slot < frame.slots.size(); ++slot) {
    if (slot < unanimous.size() && unanimous[slot]) {
      continue;
    }
    const analysis::LiveRegisterSlot& registerSlot = frame.slots[slot];
    const il::ValueId liveValue = ctx_.function.op(registerSlot.livePhiAtHub).result;
    const il::ValueId shadowValue = ctx_.function.op(registerSlot.shadowPhiAtMerge).result;
    const analysis::Variable* liveVar = ctx_.variables.tempFor(liveValue);
    const analysis::Variable* shadowVar = ctx_.variables.tempFor(shadowValue);
    if (liveVar == nullptr || shadowVar == nullptr) {
      continue;
    }
    out.push_back(HlStmt::makeAssign(HlExpr::makeVar(shadowVar->name),
                                     HlExpr::makeVar(liveVar->name)));
  }
}

void AstLowerer::lowerSwitch(const Stmt& stmt, StmtList& out, bool openScope,
                 const std::string& assignDiscriminantTo) {
  if (stmt.block.valid()) {
    consumePending(stmt.block, out);
    if (ctx_.structured.isLabeled(stmt.block) && last_ != stmt.block &&
        emittedLabels_.insert(stmt.block.index()).second) {
      out.push_back(HlStmt::makeLabel(labelName(stmt.block)));
    }
  }
  pending_ = il::BlockId{};

  const std::optional<ActiveFrame> enclosingFrame = activeFrame_;
  if (stmt.frame) {
    const analysis::DispatcherShape shape{il::BlockId{}, stmt.mergeBlock, il::BlockId{}};
    const std::vector<bool> unanimous =
        analysis::unanimousPassthroughSlots(ctx_.function, shape, *stmt.frame);
    lowerFrameSeed(*stmt.frame, unanimous, out);
    activeFrame_ = ActiveFrame{stmt.mergeBlock, *stmt.frame, unanimous};
  }

  const bool enumerated = stmt.tableMode || !stmt.caseValues.empty();
  if (!enumerated) {
    if (openScope) {
      expressions_.beginScope({stmt.cond});
    }
    HlStmtPtr rootIf;
    HlStmt* tailIf = nullptr;
    for (std::size_t index = 0; index < stmt.cases.size(); ++index) {
      const il::BlockId arm = stmt.cases[index];
      const il::BlockId from = index < stmt.casePreds.size() ? stmt.casePreds[index] : stmt.block;
      HlExprPtr cmpCond = HlExpr::makeBinary(
          "==", assignedHl(stmt.cond, out),
          HlExpr::makeConst(ctx_.function.block(arm).va));
      StmtList armItems;
      if (from.valid()) {
        lowerEdge(from, arm, armItems);
      }
      if (index < stmt.caseBodies.size() && stmt.caseBodies[index]) {
        pending_ = il::BlockId{};
        lowerStmt(stmt.caseBodies[index], armItems);
      } else {
        armItems.push_back(HlStmt::makeGoto(labelName(arm)));
      }
      HlStmtPtr armIf = HlStmt::makeIf(std::move(cmpCond), makeSeq(std::move(armItems)));
      if (!rootIf) {
        rootIf = std::move(armIf);
        tailIf = rootIf.get();
      } else {
        tailIf->elseArm = std::move(armIf);
        tailIf = tailIf->elseArm.get();
      }
    }
    if (rootIf) {
      if (stmt.guarded && tailIf != nullptr) {
        StmtList fallback;
        fallback.push_back(HlStmt::makeSimple(
            HlStmtKind::Unimplemented,
            stmt.guardedNote.empty() ? std::string{"guarded indirect branch"}
                                     : stmt.guardedNote));
        tailIf->elseArm = makeSeq(std::move(fallback));
      }
      out.push_back(std::move(rootIf));
    }
    if (stmt.epilogue) {
      pending_ = il::BlockId{};
      lowerStmt(stmt.epilogue, out);
    }
    if (stmt.frame) {
      activeFrame_ = enclosingFrame;
    }
    return;
  }

  if (openScope) {
    expressions_.beginScope({stmt.cond});
  }
  HlExprPtr discExpr = assignedHl(stmt.cond, out);
  auto sw = std::make_unique<HlStmt>();
  sw->kind = HlStmtKind::Switch;
  sw->ilBlock = stmt.block;
  if (stmt.block.valid()) {
    sw->va = ctx_.function.block(stmt.block).va;
  }
  sw->cond = assignDiscriminantTo.empty()
                 ? std::move(discExpr)
                 : HlExpr::makeBinary("=", HlExpr::makeVar(assignDiscriminantTo),
                                      std::move(discExpr));

  for (std::size_t index = 0; index < stmt.cases.size(); ++index) {
    HlSwitchCase c;
    if (stmt.tableMode) {
      c.value = index < stmt.caseValues.size() ? stmt.caseValues[index] : index;
      c.comment = std::format("handler @0x{:x}", ctx_.function.block(stmt.cases[index]).va);
      if (index < stmt.caseAliases.size()) {
        c.aliases = stmt.caseAliases[index];
      }
    } else {
      c.value = stmt.caseValues[index];
    }
    if (stmt.cases[index].valid()) {
      c.ilBlocks.push_back(stmt.cases[index]);
    }
    StmtList bodyItems;
    if (index < stmt.casePreds.size() && stmt.casePreds[index].valid()) {
      lowerEdge(stmt.casePreds[index], stmt.cases[index], bodyItems);
    }
    if (index < stmt.caseBodies.size() && stmt.caseBodies[index]) {
      collectStructIlBlocks(stmt.caseBodies[index].get(), c.ilBlocks);
      pending_ = il::BlockId{};
      lowerStmt(stmt.caseBodies[index], bodyItems);
    } else {
      bodyItems.push_back(HlStmt::makeGoto(labelName(stmt.cases[index])));
    }
    c.body = makeSeq(std::move(bodyItems));
    sw->cases.push_back(std::move(c));
  }

  if (stmt.defaultCase.valid()) {
    HlSwitchCase def;
    def.isDefault = true;
    def.ilBlocks.push_back(stmt.defaultCase);
    StmtList bodyItems;
    if (stmt.defaultPred.valid()) {
      lowerEdge(stmt.defaultPred, stmt.defaultCase, bodyItems);
    }
    if (stmt.defaultBody) {
      collectStructIlBlocks(stmt.defaultBody.get(), def.ilBlocks);
      pending_ = il::BlockId{};
      lowerStmt(stmt.defaultBody, bodyItems);
    } else {
      bodyItems.push_back(HlStmt::makeGoto(labelName(stmt.defaultCase)));
    }
    def.body = makeSeq(std::move(bodyItems));
    sw->cases.push_back(std::move(def));
  } else if (stmt.guarded) {
    HlSwitchCase def;
    def.isDefault = true;
    StmtList bodyItems;
    bodyItems.push_back(HlStmt::makeSimple(
        HlStmtKind::Unimplemented,
        stmt.guardedNote.empty() ? std::string{"guarded indirect branch"}
                                 : stmt.guardedNote));
    def.body = makeSeq(std::move(bodyItems));
    sw->cases.push_back(std::move(def));
  }

  out.push_back(std::move(sw));
  if (stmt.epilogue) {
    pending_ = il::BlockId{};
    lowerStmt(stmt.epilogue, out);
  }
  if (stmt.frame) {
    activeFrame_ = enclosingFrame;
  }
}

void AstLowerer::lowerBlock(const Stmt& stmt, StmtList& out,
                const std::vector<il::ExprId>& extraRoots) {
  consumePending(stmt.block, out);
  const il::Block& block = ctx_.function.block(stmt.block);
  XDEC_SPAN(blockSpan, "emit", "block", "va", obs::hex(block.va), "ops", block.ops.size());
  const bool labeled = ctx_.structured.isLabeled(stmt.block);
  if (labeled && emittedLabels_.insert(stmt.block.index()).second) {
    out.push_back(HlStmt::makeLabel(labelName(stmt.block)));
  }
  const std::optional<std::size_t> commentIndex =
      ctx_.options.annotateBlocks ? std::optional<std::size_t>{out.size()} : std::nullopt;
  if (ctx_.options.annotateBlocks) {
    auto c = HlStmt::makeComment(std::format("b{} @0x{:x}", stmt.block.index(), block.va),
                                 /*slashSlash=*/true);
    c->ilBlock = stmt.block;
    c->va = block.va;
    out.push_back(std::move(c));
  }
  const std::size_t bodyStart = out.size();

  std::vector<il::ExprId> roots;
  for (const il::OpId opId : block.ops) {
    if (ctx_.deadOps.contains(opId.index())) {
      continue;
    }
    il::addExprRoots(ctx_.function, ctx_.function.op(opId), roots);
  }
  for (const analysis::DynamicStackAlloc& alloc : ctx_.dynamicAllocs.all()) {
    if (alloc.placeBlock == stmt.block) {
      roots.push_back(alloc.sizeExpr);
    }
  }
  expressions_.beginScope(roots);
  if (!extraRoots.empty()) {
    expressions_.extendScope(extraRoots);
  }
  const auto emitDynamicAllocs = [&](il::OpId afterOp) {
    for (const analysis::DynamicStackAlloc& alloc : ctx_.dynamicAllocs.all()) {
      if (alloc.placeBlock != stmt.block || alloc.placeAfterOp != afterOp) {
        continue;
      }
      std::vector<HlExprPtr> args;
      args.push_back(exprHl(alloc.sizeExpr, out));
      auto call = HlExpr::makeCall(HlExpr::makeVar("__builtin_alloca"), std::move(args));
      call->isDirectCall = true;
      auto assign = HlStmt::makeAssign(HlExpr::makeVar(alloc.name), std::move(call));
      assign->ilBlock = stmt.block;
      assign->va = block.va;
      out.push_back(std::move(assign));
    }
  };
  emitDynamicAllocs(il::OpId{});
  for (const il::OpId opId : block.ops) {
    if (ctx_.deadOps.contains(opId.index())) {
      emitDynamicAllocs(opId);
      continue;
    }
    const std::size_t before = out.size();
    lowerOp(opId, out);
    const uint64_t opVa = ctx_.function.op(opId).va;
    for (std::size_t idx = before; idx < out.size(); ++idx) {
      if (out[idx]) {
        if (!out[idx]->ilBlock.valid()) {
          out[idx]->ilBlock = stmt.block;
        }
        if (!out[idx]->ilOp.valid()) {
          out[idx]->ilOp = opId;
        }
        if (out[idx]->va == 0) {
          out[idx]->va = opVa;
        }
      }
    }
    emitDynamicAllocs(opId);
  }
  last_ = stmt.block;
  if (const il::Op* terminator = terminatorOf(ctx_.function, stmt.block);
      terminator != nullptr && terminator->code == il::OpCode::Branch) {
    lowerEdge(stmt.block, ctx_.function.targets(*terminator)[0], out);
  }
  // Suppress stacked `// bNNN @0x...` comments for pass-through blocks that
  // emitted no statements (keep entry block and labeled blocks for anchors).
  if (commentIndex.has_value() && out.size() == bodyStart &&
      stmt.block != ctx_.function.entryBlock() && !labeled) {
    out.erase(out.begin() + static_cast<std::ptrdiff_t>(*commentIndex));
  }
}

}  // namespace xdec::emit::lower_detail
