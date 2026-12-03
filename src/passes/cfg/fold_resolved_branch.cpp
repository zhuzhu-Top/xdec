// fold-resolved-branch (see the header for the contract).
#include "xdec/passes/fold_resolved_branch.h"

#include <algorithm>
#include <array>
#include <optional>
#include <set>
#include <span>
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
#include "xdec/il/expr_roots.h"
#include "xdec/il/function.h"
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
  std::set<uint32_t> candidates;
  for (const il::ExprId root : discardedTargets) {
    il::collectValueLeaves(function, root, candidates);
  }

  bool removedAny = true;
  while (removedAny && !candidates.empty()) {
    removedAny = false;
    std::set<uint32_t> reached;
    for (const il::BlockId blockId : function.blockHandles()) {
      for (const il::OpId opId : function.block(blockId).ops) {
        for (const il::ExprId operand : function.operands(function.op(opId))) {
          il::collectValueLeaves(function, operand, reached);
        }
      }
    }
    std::set<uint32_t> nextCandidates;
    for (const uint32_t index : candidates) {
      const il::ValueId value{index};
      if (!function.hasValue(value) || reached.contains(index)) {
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
  if (existingTargets.size() > 2) {
    if (const auto direct = matchSelectLoadBranch(function, image, eval, targetExpr)) {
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
          if (dropped != kept) {
            dropPhiIncoming(function, blockId, dropped);
            prunedEdges = true;
          }
          terminator.code = il::OpCode::Branch;
          function.setOperands(terminatorId, {});
          function.setTargets(terminatorId, std::vector<il::BlockId>{kept});
          function.rebuildEdges();
          eval.reset();
          changed = true;
          continue;
        }
      }

      if (terminator.code != il::OpCode::IndirectBranch) {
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
              dropPhiIncoming(function, blockId, oldT);
              prunedEdges = true;
            }
          }
          function.setTargets(terminatorId, *tight);
          function.rebuildEdges();
          eval.reset();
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
        if (image != nullptr && !function.operands(terminator).empty()) {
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
      function.rebuildEdges();
      if (prunedEdges) {
        while (simplifyTrivialPhis(function)) {
        }
      }
      removeOrphanedLoads(function, discardedTargets);
      if (foldedCond || prunedEdges) {
        const bool condChanged = propagateDominatingConditions(function);
        const bool algChanged = simplifyAlgebra(function);
        const bool sccpChanged = runSccp(function, image, &context.memoryFacts());
        const bool postAlg = sccpChanged && simplifyAlgebra(function);
        if (condChanged || algChanged || sccpChanged || postAlg || prunedEdges) {
          bool callTouched = false;
          for (const il::BlockId bid : function.blockHandles()) {
            for (const il::OpId oid : function.block(bid).ops) {
              const il::Op& op = function.op(oid);
              const auto ops = function.operands(op);
              if (ops.empty()) {
                continue;
              }
              std::vector<il::ExprId> next(ops.begin(), ops.end());
              bool touched = false;
              for (il::ExprId& opnd : next) {
                const il::ExprId folded = foldConstants(function, opnd);
                touched |= folded != opnd;
                opnd = folded;
              }
              if (touched) {
                function.setOperands(oid, next);
                if (op.code == il::OpCode::Call) {
                  callTouched = true;
                }
              }
            }
          }
          while (simplifyTrivialPhis(function)) {
          }
          const auto cfmRes = makeConstFoldMemoryPass()->run(context);
          if (callTouched || (cfmRes.hasValue() && *cfmRes)) {
            (void)makeResolveCallPass()->run(context);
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
