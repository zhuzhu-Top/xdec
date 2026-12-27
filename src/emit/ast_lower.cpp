#include "ast_lower.h"

#include <algorithm>
#include <array>
#include <format>
#include <functional>
#include <iterator>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <vector>

#include "address_render.h"
#include "dead_ops.h"
#include "hl_coerce.h"
#include "hl_simplify.h"
#include "phi_lowering.h"
#include "xdec/analysis/import_callee.h"
#include "xdec/analysis/indexed_transform_loop.h"
#include "xdec/analysis/noreturn.h"
#include "xdec/il/expr_roots.h"
#include "xdec/obs/span.h"
#include "xdec/passes/recover_syscall.h"
#include "xdec/types/syscall_table.h"

namespace xdec::emit {

namespace {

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

class AstLowerer {
 public:
  AstLowerer(CContext& ctx, ExprPrinter& expressions)
      : ctx_(ctx), expressions_(expressions) {}

  [[nodiscard]] HlFunction run() {
    HlFunction fn;
    fn.body = HlStmt::makeSequence();
    lowerStmt(ctx_.structured.root, fn.body->items);
    pruneUnusedLabels(*fn.body);
    simplifyHlAst(fn, &ctx_.hlTypes);
    coerceHlAst(fn, ctx_);
    return fn;
  }

 private:
  struct SelectChain {
    struct Arm {
      il::ExprId condId;
      il::ExprId takenId;
    };
    std::vector<Arm> arms;
    il::ExprId fallbackId;
    /// Width conversions wrapped around the select, innermost first.
    std::vector<il::ExprId> conversions;
  };

  using StmtList = std::vector<HlStmtPtr>;

  void flushPending(StmtList& out) {
    for (PendingCseDecl& decl : expressions_.takePendingHlDecls()) {
      if (decl.ast) {
        out.push_back(HlStmt::makeAssign(HlExpr::makeVar(std::move(decl.name)),
                                         std::move(decl.ast)));
      }
    }
  }

  [[nodiscard]] HlExprPtr exprHl(il::ExprId id, StmtList& out) {
    HlExprPtr e = expressions_.toHlExpr(id);
    flushPending(out);
    return e;
  }

  [[nodiscard]] HlExprPtr exprIntHl(il::ExprId id, StmtList& out) {
    HlExprPtr e = expressions_.integerToHlExpr(id);
    flushPending(out);
    return e;
  }

  [[nodiscard]] HlExprPtr exprPointerHl(il::ExprId id, uint32_t width, StmtList& out) {
    HlExprPtr e = expressions_.pointerToHlExpr(id, width);
    flushPending(out);
    return e;
  }

  [[nodiscard]] HlExprPtr assignedHl(il::ExprId id, StmtList& out) {
    HlExprPtr e = expressions_.rootToHlExpr(id);
    flushPending(out);
    return e;
  }

  [[nodiscard]] HlExprPtr assignedIntHl(il::ExprId id, StmtList& out) {
    HlExprPtr e = expressions_.rootIntegerToHlExpr(id);
    flushPending(out);
    return e;
  }

  [[nodiscard]] HlExprPtr condHl(il::ExprId id, bool invert, StmtList& out) {
    HlExprPtr e = expressions_.conditionToHlExpr(id, invert);
    flushPending(out);
    return e;
  }

  static void collectStructIlBlocks(const Stmt* s, std::vector<il::BlockId>& out) {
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

  [[nodiscard]] std::string labelName(il::BlockId block) const {
    return std::format("L_0x{:x}", ctx_.function.block(block).va);
  }

  [[nodiscard]] HlStmtPtr makeSeq(StmtList items) {
    auto s = HlStmt::makeSequence();
    s->items = std::move(items);
    return s;
  }

  [[nodiscard]] bool hasLiveSretX8() const {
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

  [[nodiscard]] bool isVoidReturn() const {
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

  void lowerStmt(const StmtPtr& stmt, StmtList& out) {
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

  void lowerIf(const Stmt& stmt, StmtList& out) {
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

  void lowerWhile(const Stmt& stmt, StmtList& out) {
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
  [[nodiscard]] StmtList lowerLoopExitTest(il::ExprId cond, bool exitWhenFalse) {
    StmtList items;
    HlExprPtr exitCondition = condHl(cond, exitWhenFalse, items);
    StmtList breakItems;
    breakItems.push_back(HlStmt::makeSimple(HlStmtKind::Break));
    items.push_back(HlStmt::makeIf(std::move(exitCondition), makeSeq(std::move(breakItems))));
    return items;
  }

  [[nodiscard]] HlExprPtr doWhileConditionHl(il::ExprId cond, bool invertCond, StmtList& out) {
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

  void lowerDoWhile(const Stmt& stmt, StmtList& out) {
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

  void lowerFrameSeed(const analysis::LiveRegisterFrame& frame,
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

  void lowerSwitch(const Stmt& stmt, StmtList& out, bool openScope = true,
                   const std::string& assignDiscriminantTo = {}) {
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

  void lowerBlock(const Stmt& stmt, StmtList& out,
                  const std::vector<il::ExprId>& extraRoots = {}) {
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

  [[nodiscard]] bool lowerFoldedImportStore(const il::Op& op, StmtList& out) {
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

  [[nodiscard]] bool lowerFoldedStringStore(il::OpId opId, StmtList& out) {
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

  void lowerOp(il::OpId opId, StmtList& out) {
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

  [[nodiscard]] std::optional<SelectChain> flattenSelect(il::ExprId value, StmtList& /*out*/) {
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
  [[nodiscard]] HlExprPtr armHl(const SelectChain& chain, il::ExprId arm, StmtList& out) {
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
  [[nodiscard]] HlExprPtr returnedHl(std::span<const il::ExprId> operands, StmtList& out) {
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
  [[nodiscard]] il::ExprId structReturnedWhole(std::span<const il::ExprId> operands) const {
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

  [[nodiscard]] bool lowerSelectReturn(il::ExprId value, StmtList& out) {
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

  [[nodiscard]] bool lowerSelectAssignHl(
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

  [[nodiscard]] HlExprPtr lowerCallArgument(const types::TypeEntry* callee, std::size_t paramIndex,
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
  /// when no prototype says otherwise.
  struct LoweredArguments {
    std::vector<HlExprPtr> values;
    std::vector<std::string> types;
  };

  /// With a prototype its parameters decide the order. Without one the integer
  /// arguments come first: each register file numbers its own, so how the two
  /// interleaved in the source is not recoverable.
  [[nodiscard]] LoweredArguments lowerArguments(il::OpId opId, const types::TypeEntry* callee,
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
  [[nodiscard]] std::string calleeCast(const types::TypeEntry* callee,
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

  void lowerCall(il::OpId opId, const il::Op& op, StmtList& out) {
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

  void lowerIntrinsic(il::OpId opId, const il::Op& op, StmtList& out) {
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

  [[nodiscard]] bool lowerSyscall(const il::Op& op, StmtList& out) {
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

  [[nodiscard]] bool lowerExclusiveStore(il::OpId opId, const il::Op& op, StmtList& out) {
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

  [[nodiscard]] bool lowerCas(const il::Op& op, StmtList& out) {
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

  [[nodiscard]] bool lowerSecurityHint(const il::Op& op, StmtList& out) {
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

  [[nodiscard]] HlExprPtr memoryLvalueHl(il::ExprId address, uint32_t width, StmtList& out,
                                         il::ValueId result = {}) {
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

  [[nodiscard]] HlExprPtr registerReadHl(il::RegId reg) {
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

  [[nodiscard]] HlStmtPtr lowerRegisterWriteHl(il::RegId reg, HlExprPtr value) {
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

  void lowerEdge(il::BlockId from, il::BlockId to, StmtList& out) {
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

  void consumePending(il::BlockId to, StmtList& out) {
    if (!pending_.valid()) {
      return;
    }
    const il::BlockId from = pending_;
    pending_ = il::BlockId{};
    lowerEdge(from, to, out);
  }

  [[nodiscard]] bool isPurePhiOnlyBlock(il::BlockId block) const {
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
  [[nodiscard]] il::BlockId pureReturnEpilogue(il::BlockId target) const {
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

  void emitPureReturn(il::BlockId retBlock, StmtList& out) {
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

  static void collectGotoLabels(const HlStmt& stmt, std::unordered_set<std::string>& out) {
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

  static bool isUnconditionalExit(const HlStmt& stmt) noexcept {
    return stmt.kind == HlStmtKind::Return || stmt.kind == HlStmtKind::Goto ||
           stmt.kind == HlStmtKind::Break || stmt.kind == HlStmtKind::Continue ||
           stmt.kind == HlStmtKind::Unreachable;
  }

  static bool containsUsedLabel(const HlStmt& stmt,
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

  static void stripUnusedLabels(HlStmt& stmt, const std::unordered_set<std::string>& used) {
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

  static void pruneUnusedLabels(HlStmt& root) {
    std::unordered_set<std::string> used;
    collectGotoLabels(root, used);
    stripUnusedLabels(root, used);
  }

  CContext& ctx_;
  ExprPrinter& expressions_;
  il::BlockId last_{};
  il::BlockId pending_{};
  std::optional<ActiveFrame> activeFrame_;
  std::unordered_set<uint32_t> emittedLabels_;
};

}  // namespace

HlFunction lowerToHlAst(CContext& context, ExprPrinter& expressions) {
  return AstLowerer(context, expressions).run();
}

}  // namespace xdec::emit
