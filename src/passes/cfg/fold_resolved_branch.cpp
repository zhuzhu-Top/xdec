// fold-resolved-branch (see the header for the contract).
#include "xdec/passes/fold_resolved_branch.h"

#include <algorithm>
#include <array>
#include <optional>
#include <set>
#include <span>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include "algebra/algebra.h"
#include "cfg/branch_pattern.h"
#include "cfg/jump_table_eval.h"
#include "common/phi_utils.h"
#include "common/transform.h"
#include "ssa/ssa_internal.h"
#include "xdec/analysis/image_eval.h"
#include "xdec/analysis/index_bound.h"
#include "xdec/analysis/jump_table.h"
#include "xdec/binary/cache_pointer.h"
#include "xdec/il/expr_roots.h"
#include "xdec/il/function.h"
#include "xdec/obs/span.h"
#include "xdec/passes/const_fold_memory.h"
#include "xdec/passes/resolve_call.h"
#include "xdec/support/bits.h"

namespace xdec::passes {

namespace {

using namespace cfg_detail;

/// A resolved branch's discarded target expression may have been the last
/// reader of the load(s) that computed it -- the jump-table fetch itself,
/// and (for a two-level dispatch) any secondary pointer-table load feeding
/// it. Each load the expression touches is removed once nothing else in the
/// function still reads its result, the same "no other use anywhere" test
/// c_stmt.cpp's emit-time dead-load checks ask, just answered here at the IL
/// level, where the fold that could have orphaned it just happened -- so the
/// op is gone before emit ever sees it, rather than merely hidden from it.
///
/// Repeated to a fixpoint: removing the secondary table's load can be
/// exactly what makes the index computation it depended on unused too, and
/// that dependency can nest more than one level deep on a multi-stage
/// dispatch.
void removeOrphanedLoads(il::Function& function,
                         const std::vector<il::ExprId>& discardedTargets) {
  if (discardedTargets.empty()) {
    return;
  }
  XDEC_SPAN(span, "fold", "remove-orphaned-loads");
  std::set<uint32_t> candidates;
  for (const il::ExprId root : discardedTargets) {
    il::collectValueLeaves(function, root, candidates);
  }
  if (candidates.empty()) {
    return;
  }

  std::vector<uint8_t> visitedExpr;
  std::vector<uint8_t> reached;
  std::vector<il::ExprId> stack;
  auto markValueLeaves = [&](il::ExprId root) {
    if (!root.valid()) {
      return;
    }
    stack.push_back(root);
    while (!stack.empty()) {
      const il::ExprId cur = stack.back();
      stack.pop_back();
      if (!cur.valid()) {
        continue;
      }
      const uint32_t idx = cur.index();
      if (idx >= visitedExpr.size() || visitedExpr[idx] != 0) {
        continue;
      }
      visitedExpr[idx] = 1;
      const il::Expr& expr = function.expr(cur);
      if (expr.op == il::ExprOp::Value) {
        const uint32_t valIdx = static_cast<uint32_t>(expr.immediate);
        if (valIdx < reached.size()) {
          reached[valIdx] = 1;
        }
        continue;
      }
      for (unsigned i = 0; i < expr.operandCount; ++i) {
        stack.push_back(expr.operands[i]);
      }
    }
  };

  bool removedAny = true;
  while (removedAny && !candidates.empty()) {
    removedAny = false;
    visitedExpr.assign(function.exprCount(), 0);
    reached.assign(function.valueCount(), 0);
    for (const il::BlockId blockId : function.blockHandles()) {
      for (const il::OpId opId : function.block(blockId).ops) {
        for (const il::ExprId operand : function.operands(function.op(opId))) {
          markValueLeaves(operand);
        }
      }
    }
    std::set<uint32_t> nextCandidates;
    for (const uint32_t index : candidates) {
      const il::ValueId value{index};
      if (!function.hasValue(value) || (index < reached.size() && reached[index] != 0)) {
        continue;
      }
      const il::OpId definition = function.value(value).definition;
      if (!definition.valid() || !function.hasOp(definition) ||
          function.op(definition).code != il::OpCode::Load) {
        continue;
      }
      // Dead: gone, and whatever its own address read is worth reconsidering
      // next round -- that is how a secondary table load's removal can reach
      // back and orphan the index computation that fed it.
      for (const il::ExprId operand : function.operands(function.op(definition))) {
        il::collectValueLeaves(function, operand, nextCandidates);
      }
      function.removeOp(function.value(value).block, definition);
      removedAny = true;
    }
    candidates = std::move(nextCandidates);
  }
}

/// Computes a strictly tighter target subset for an already-resolved
/// `IndirectBranch` when algebraic simplification or dominating branch
/// conditions have narrowed its jump-table index set below the stale target
/// set carried from earlier discovery rounds.
[[nodiscard]] std::optional<std::vector<il::BlockId>> tightenJumpTableTargets(
    il::Function& function, const ByteReader& image, analysis::ImageEval& eval,
    il::ExprId targetExpr, std::span<const il::BlockId> existingTargets) {
  if (existingTargets.size() <= 1) {
    return std::nullopt;
  }
  const auto resolveExisting = [&](uint64_t va) -> il::BlockId {
    il::BlockId b = function.blockAt(va);
    if (!b.valid()) {
      static constexpr binary::CachePointerDecoder kCachePointer;
      const uint64_t decoded = kCachePointer.decode(va);
      if (decoded != va) {
        b = function.blockAt(decoded);
      }
    }
    for (unsigned hop = 0; hop < 8 && b.valid(); ++hop) {
      if (std::find(existingTargets.begin(), existingTargets.end(), b) != existingTargets.end()) {
        return b;
      }
      const il::Block& blk = function.block(b);
      if (blk.ops.size() == 1 && function.op(blk.ops[0]).code == il::OpCode::Branch) {
        const auto bt = function.targets(function.op(blk.ops[0]));
        if (!bt.empty() && bt[0] != b) {
          b = bt[0];
          continue;
        }
      }
      break;
    }
    return {};
  };
  // If constant folding, SCCP, or dominating branch conditions already proved
  // the branch target expression evaluates to a single constant VA in the
  // carried target set, collapse directly to that single target so dead
  // sibling arms are pruned before emit.
  {
    uint64_t constVa = 0;
    bool hasSingleVa = function.asConstant(targetExpr, constVa);
    if (!hasSingleVa) {
      const analysis::ValueSet directVs = eval.eval(targetExpr);
      if (!directVs.isTop() && directVs.values().size() == 1) {
        constVa = directVs.values()[0];
        hasSingleVa = true;
      }
    }
    if (hasSingleVa) {
      if (const il::BlockId blk = resolveExisting(constVa); blk.valid()) {
        return std::vector<il::BlockId>{blk};
      }
    }
  }
  if (existingTargets.size() > 2) {
    if (const auto direct =
            matchSelectLoadBranch(function, image, eval, targetExpr, existingTargets)) {
      const bool hasT =
          std::find(existingTargets.begin(), existingTargets.end(), direct->trueTarget) !=
          existingTargets.end();
      const bool hasF =
          std::find(existingTargets.begin(), existingTargets.end(), direct->falseTarget) !=
          existingTargets.end();
      if (hasT && hasF) {
        return std::vector<il::BlockId>{direct->trueTarget, direct->falseTarget};
      }
    }
  }
  const auto resolveConst = [&eval](il::ExprId id) -> std::optional<uint64_t> {
    const analysis::ValueSet vs = eval.eval(id);
    if (!vs.isTop() && vs.values().size() == 1) {
      return vs.values()[0];
    }
    return std::nullopt;
  };
  const auto table = analysis::matchJumpTable(function, targetExpr, resolveConst);
  if (!table.has_value() || !table->index.valid()) {
    return std::nullopt;
  }
  const auto indices = analysis::preciseIndexSet(function, table->index, resolveConst);
  if (!indices.has_value() || indices->empty()) {
    return std::nullopt;
  }

  std::vector<il::BlockId> tight;
  for (const uint64_t idx : *indices) {
    const uint64_t va = readJumpTableTarget(image, *table, idx, /*validateCodeTarget=*/false);
    if (va == kNoJumpTarget) {
      return std::nullopt;
    }
    const il::BlockId blk = function.blockAt(va);
    if (!blk.valid()) {
      return std::nullopt;
    }
    // Only prune to a strict subset of the existing carried targets.
    if (std::find(existingTargets.begin(), existingTargets.end(), blk) == existingTargets.end()) {
      return std::nullopt;
    }
    if (std::find(tight.begin(), tight.end(), blk) == tight.end()) {
      tight.push_back(blk);
    }
  }
  if (tight.empty() || tight.size() >= existingTargets.size()) {
    return std::nullopt;
  }
  return tight;
}

class FoldResolvedBranch final : public pass::FunctionPass {
 public:
  FoldResolvedBranch()
      : FunctionPass([] {
          pass::PassInfo info;
          info.name = "fold-resolved-branch";
          info.level = il::Maturity::Resolved;
          info.produces = il::Maturity::Resolved;
          info.requirements = {"resolve-indirect"};
          info.fixpoint = true;
          return info;
        }()) {}

  Result<bool> run(pass::Context& context) override {
    il::Function& function = context.function();
    const ByteReader* image = context.image();
    std::optional<analysis::ImageEval> eval;
    bool changed = false;
    bool foldedCond = false;
    bool prunedEdges = false;
    std::vector<il::ExprId> discardedTargets;
    // Defer Phi pruning and `rebuildEdges()` until the end of the pass so
    // folding N branches does one O(V+E) edge rebuild and keeps one memoized
    // `ImageEval` cache alive instead of O(N * (V+E)).
    // Each entry records `(predBlockIndex, occurrence)` where `occurrence == -1`
    // drops all edges from `predBlockIndex` to `dst`, and `occurrence >= 0`
    // drops the specific duplicate edge index (for `CondBranch(Const, b, b)`).
    struct DroppedEdge {
      uint32_t pred = 0;
      int occurrence = -1;
    };
    std::unordered_map<uint32_t, std::vector<DroppedEdge>> droppedPredsByDst;

    for (const il::BlockId blockId : function.blockHandles()) {
      const il::Block& block = function.block(blockId);
      if (block.ops.empty()) {
        continue;
      }
      const il::OpId terminatorId = block.ops.back();
      il::Op& terminator = function.op(terminatorId);

      // Fold constant CondBranch(Const(0/1), bT, bF) exposed by dom-cond.
      if (terminator.code == il::OpCode::CondBranch && !function.operands(terminator).empty()) {
        const auto targets = function.targets(terminator);
        uint64_t cval = 0;
        if (targets.size() == 2 && function.asConstant(function.operands(terminator)[0], cval)) {
          const il::BlockId kept = targets[cval != 0 ? 0 : 1];
          const il::BlockId dropped = targets[cval != 0 ? 1 : 0];
          const int occurrence = dropped == kept ? (cval != 0 ? 1 : 0) : -1;
          droppedPredsByDst[dropped.index()].push_back({blockId.index(), occurrence});
          prunedEdges = true;
          terminator.code = il::OpCode::Branch;
          function.setOperands(terminatorId, {});
          function.setTargets(terminatorId, std::vector<il::BlockId>{kept});
          changed = true;
          continue;
        }
      }

      if (terminator.code != il::OpCode::IndirectBranch) {
        continue;
      }
      // Guarded speculative dispatches carry a runtime target check + fallback
      // (`kIndirectBranchGuarded`); never collapse them into an unconditional
      // Branch or unguarded 2-way CondBranch.
      if ((terminator.payload & il::kIndirectBranchGuarded) != 0) {
        continue;
      }
      // First prune stale carried jump-table targets if the index set has
      // strictly narrowed (e.g. from 4 round-1 targets down to 2).
      if (image != nullptr && !function.operands(terminator).empty() &&
          function.targets(terminator).size() > 1) {
        if (!eval.has_value()) {
          eval.emplace(function, *image, context.entryRegFacts(),
                       context.memoryFacts().immutable, context.callSiteFacts());
        }
        const auto curTargets = function.targets(terminator);
        const std::vector<il::BlockId> oldTargets(curTargets.begin(), curTargets.end());
        if (const auto tight = tightenJumpTableTargets(
                function, *image, *eval, function.operands(terminator)[0], oldTargets)) {
          for (const il::BlockId oldT : oldTargets) {
            if (std::find(tight->begin(), tight->end(), oldT) == tight->end()) {
              droppedPredsByDst[oldT.index()].push_back({blockId.index(), -1});
              prunedEdges = true;
            }
          }
          function.setTargets(terminatorId, *tight);
          changed = true;
        }
      }

      const auto targets = function.targets(terminator);
      if (targets.size() == 1) {
        // Do not collapse a carried 1-target IndirectBranch into an
        // unconditional Branch if newly discovered predecessors have widened
        // its jump-table index to >1 values (e.g. a join block initially
        // reached only on an error path later gained a success predecessor).
        bool indexWidened = false;
        uint64_t literalTarget = 0;
        const bool isLiteralTarget =
            !function.operands(terminator).empty() &&
            function.asConstant(function.operands(terminator)[0], literalTarget);
        if (!isLiteralTarget && image != nullptr && !function.operands(terminator).empty()) {
          if (!eval.has_value()) {
            eval.emplace(function, *image, context.entryRegFacts(),
                       context.memoryFacts().immutable, context.callSiteFacts());
          }
          const auto singleVal = [&eval](il::ExprId id) -> std::optional<uint64_t> {
            const analysis::ValueSet vs = eval->eval(id);
            return (!vs.isTop() && vs.values().size() == 1)
                       ? std::optional<uint64_t>{vs.values()[0]}
                       : std::nullopt;
          };
          if (const auto tbl =
                  analysis::matchJumpTable(function, function.operands(terminator)[0], singleVal);
              tbl.has_value() && tbl->index.valid()) {
            const analysis::ValueSet idxVs = eval->eval(tbl->index);
            if ((!idxVs.isTop() && idxVs.values().size() > 1) ||
                (idxVs.isTop() && !context.sealUnresolvedBranches())) {
              indexWidened = true;
            }
          } else {
            const analysis::ValueSet targetVs = eval->eval(function.operands(terminator)[0]);
            if ((!targetVs.isTop() && targetVs.values().size() > 1) ||
                (targetVs.isTop() && !context.sealUnresolvedBranches()) ||
                matchSelectLoadBranch(function, *image, *eval, function.operands(terminator)[0])
                    .has_value()) {
              indexWidened = true;
            }
          }
        }
        if (indexWidened) {
          continue;
        }
        const il::BlockId target = targets[0];
        discardedTargets.push_back(function.operands(terminator)[0]);
        terminator.code = il::OpCode::Branch;
        function.setOperands(terminatorId, {});
        function.setTargets(terminatorId, std::vector<il::BlockId>{target});
        changed = true;
        continue;
      }
      if (targets.size() == 2 && image != nullptr && !function.operands(terminator).empty()) {
        if (!eval.has_value()) {
          eval.emplace(function, *image, context.entryRegFacts(),
                       context.memoryFacts().immutable, context.callSiteFacts());
        }
        const il::ExprId targetExpr = function.operands(terminator)[0];
        if (const auto folded =
                matchTwoWayBooleanBranch(function, *image, *eval, targetExpr, targets)) {
          discardedTargets.push_back(targetExpr);
          terminator.code = il::OpCode::CondBranch;
          function.setOperands(terminatorId, std::vector<il::ExprId>{folded->cond});
          function.setTargets(
              terminatorId, std::vector<il::BlockId>{folded->trueTarget, folded->falseTarget});
          changed = true;
          foldedCond = true;
        }
      }
    }
    if (changed) {
      // Batch-prune Phi incoming slots against the pre-rebuild predecessor list,
      // then rebuild CFG edges exactly once.
      for (const auto& [dstIdx, droppedEdges] : droppedPredsByDst) {
        const il::BlockId dst{dstIdx};
        const il::Block& dstBlk = function.block(dst);
        std::unordered_map<uint32_t, int> seenPredCount;
        std::vector<std::size_t> keepIndices;
        keepIndices.reserve(dstBlk.predecessors.size());
        for (std::size_t pi = 0; pi < dstBlk.predecessors.size(); ++pi) {
          const uint32_t predIdx = dstBlk.predecessors[pi].index();
          const int occ = seenPredCount[predIdx]++;
          const bool drop = std::any_of(
              droppedEdges.begin(), droppedEdges.end(), [&](const DroppedEdge& e) {
                return e.pred == predIdx && (e.occurrence < 0 || e.occurrence == occ);
              });
          if (!drop) {
            keepIndices.push_back(pi);
          }
        }
        if (keepIndices.size() == dstBlk.predecessors.size()) {
          continue;
        }
        for (const il::OpId oid : dstBlk.ops) {
          const il::Op& op = function.op(oid);
          if (op.code != il::OpCode::Phi) {
            break;
          }
          const auto oldOps = function.operands(op);
          if (oldOps.size() != dstBlk.predecessors.size()) {
            continue;
          }
          std::vector<il::ExprId> keptOps;
          keptOps.reserve(keepIndices.size());
          for (const std::size_t ki : keepIndices) {
            keptOps.push_back(oldOps[ki]);
          }
          function.setOperands(oid, keptOps);
        }
      }
      function.rebuildEdges();
      bool phiSimplified = false;
      if (prunedEdges) {
        while (simplifyTrivialPhis(function)) {
          phiSimplified = true;
        }
      }
      removeOrphanedLoads(function, discardedTargets);
      if (foldedCond || prunedEdges) {
        bool condChanged = false;
        {
          XDEC_SPAN(span, "fold", "dom-cond");
          condChanged = propagateDominatingConditions(function);
        }
        bool sccpChanged = false;
        {
          XDEC_SPAN(span, "fold", "sccp");
          sccpChanged = runSccp(function, image, &context.memoryFacts());
        }
        // Only run whole-function algebraic simplification when Phi pruning,
        // dominating-condition propagation, or SCCP actually exposed new values.
        bool algChanged = false;
        if (phiSimplified || condChanged || sccpChanged) {
          XDEC_SPAN(span, "fold", "algebra");
          algChanged = simplifyAlgebra(function);
        }
        if (phiSimplified || condChanged || algChanged || sccpChanged || prunedEdges) {
          bool foldedAnyConst = false;
          {
            XDEC_SPAN(span, "fold", "const-fold");
            foldedAnyConst = foldConstants(function);
            while (simplifyTrivialPhis(function)) {
            }
          }
          if (phiSimplified || condChanged || algChanged || sccpChanged) {
            XDEC_SPAN(span, "fold", "cfm");
            const auto cfmRes = makeConstFoldMemoryPass()->run(context);
            if (foldedAnyConst || (cfmRes.hasValue() && *cfmRes)) {
              (void)makeResolveCallPass()->run(context);
            }
          }
        }
      }
    }
    return changed;
  }
};

}  // namespace

std::unique_ptr<pass::Pass> makeFoldResolvedBranchPass() {
  return std::make_unique<FoldResolvedBranch>();
}

}  // namespace xdec::passes
