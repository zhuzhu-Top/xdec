// resolve-indirect (see the header for the contract).
#include "xdec/passes/resolve_indirect.h"

#include <algorithm>
#include <array>
#include <format>
#include <map>
#include <span>
#include <string>
#include <string_view>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include "xdec/analysis/dominators.h"
#include "xdec/analysis/image_eval.h"
#include "xdec/analysis/index_bound.h"
#include "xdec/analysis/jump_table.h"
#include "xdec/analysis/path_explorer.h"
#include "xdec/binary/cache_pointer.h"
#include "xdec/il/function.h"
#include "xdec/il/printer.h"
#include "xdec/obs/job.h"
#include "xdec/obs/log.h"
#include "xdec/obs/metrics.h"
#include "xdec/obs/span.h"
#include "xdec/passes/const_fold_memory.h"
#include "xdec/support/bits.h"

#include "cfg/indirect_candidates.h"
#include "cfg/jump_table_eval.h"
#include "common/transform.h"

namespace xdec::passes {

namespace {

using namespace cfg_detail;

// Why a branch did not resolve.
//
// An unresolved indirect branch is a hard verification failure at Resolved, so
// this pass failing means the whole decompilation fails — and the message the
// verifier can give is only "still unresolved at 0x...", which says nothing
// about which of the several ways to fail happened. The distinctions matter and
// are not guessable from the outside: a branch with no table match and a top
// value set is a modelling gap in this pass, a branch whose table enumerated
// forty targets of which two were never lifted is a discovery problem, and the
// two want opposite responses. Set XDEC_LOG=resolve=debug to get them.
XDEC_DEFINE_LOG_CATEGORY(resolveLog, "resolve")
XDEC_DEFINE_COUNTER(resolveAttempts, "resolve.branches_attempted")
XDEC_DEFINE_COUNTER(resolveResolved, "resolve.branches_resolved")

class ResolveIndirect final : public pass::FunctionPass {
 public:
  ResolveIndirect()
      : FunctionPass([] {
          pass::PassInfo info;
          info.name = "resolve-indirect";
          info.level = il::Maturity::Ssa;
          info.produces = il::Maturity::Resolved;
          return info;
        }()) {}

  Result<bool> run(pass::Context& context) override {
    const ByteReader* image = context.image();
    if (image == nullptr) {
      return Unexpected{std::make_unique<Diag>(
          DiagCode::Internal,
          "resolve-indirect reads the binary image; wire Manager::setImage to run "
          "past Ssa")};
    }

    il::Function& function = context.function();
    analysis::ImageEval eval(function, *image, context.entryRegFacts(),
                             context.memoryFacts().immutable, context.callSiteFacts());
    // One tree for the whole pass, matching the edges as they stand now: this
    // pass does not rebuild them until it is done, so the snapshot stays
    // consistent with what every query below sees. Targets set during this run
    // are accounted for on the driver's next round, which recomputes everything.
    const analysis::Dominators dominators = analysis::Dominators::compute(function);
    // Same "one snapshot for the whole pass" reasoning as the two above: a
    // fresh walk per branch would both re-pay the traversal cost and see a
    // function that shifted under it as earlier branches in this same loop
    // resolved. explore() itself is lazy (see the header), so a function
    // where the first two candidate sources never come up empty pays nothing
    // for this at all.
    const analysis::PathExploreOptions* pathExploreOptions = context.pathExploreOptions();
    static constexpr analysis::PathExploreOptions kDefaultPathExplore;
    analysis::PathExplorer pathExplorer(
        function, *image, context.entryRegFacts(),
        pathExploreOptions != nullptr ? *pathExploreOptions : kDefaultPathExplore,
        context.memoryFacts().immutable);

    bool changed = false;
    bool anyBranchProgress = false;
    bool anyDiscovery = false;
    std::vector<std::pair<il::BlockId, il::OpId>> deferredFallback;
    for (const il::BlockId blockId : function.blockHandles()) {
      const il::Block& block = function.block(blockId);
      if (block.ops.empty()) {
        continue;
      }
      const il::OpId terminatorId = block.ops.back();
      const il::Op& terminator = function.op(terminatorId);
      if (terminator.code != il::OpCode::IndirectBranch) {
        continue;
      }
      if (!function.targets(terminator).empty()) {
        // Already resolved on an earlier driver round; two things may still
        // happen as new predecessors arrive on later settles:
        //   1. A join block initially reached by one path (yielding 1 target)
        //      gained another predecessor whose Phi arm exposes additional
        //      table/value-set targets -> widen & report any unlifted targets.
        //   2. A keyed opaque base lost across a fresh re-lift needs to be
        //      re-materialized for downstream const-fold & 2-way folding.
        const auto ops = function.operands(terminator);
        if (!ops.empty()) {
          const auto existing = function.targets(terminator);
          if (!context.sealUnresolvedBranches()) {
            std::vector<uint64_t> fresh;
            const auto tbl = analysis::matchJumpTable(function, ops[0], singleValue(eval));
            if (tbl.has_value() && tbl->index.valid()) {
              // Widen whenever newly discovered predecessors enlarge the index's
              // value set beyond the currently attached targets (or turn it Top,
              // e.g. when a newly lifted case reads/updates state through memory
              // or atomics). If SCCP tightened the table in `fold-resolved-branch`,
              // `idxVs` is finite and `idxVs.values().size() <= existing.size()`,
              // so tightening is never undone.
              const analysis::ValueSet idxVs = eval.eval(tbl->index);
              if (idxVs.isTop() || idxVs.values().size() > existing.size()) {
                fresh = tableCandidates(context, *image, eval, dominators, blockId, ops[0]);
              }
            } else {
              // Direct computed targets (e.g. a shared subroutine return slot
              // `br var_ret`) can legitimately gain a 3rd+ caller on later
              // rounds without colliding with jump-table tightening.
              const analysis::ValueSet targetVs = eval.eval(ops[0]);
              if (!targetVs.isTop() && targetVs.values().size() > existing.size()) {
                fresh = valueSetCandidates(context, *image, eval, ops[0]);
              } else if (targetVs.isTop() && dominators.reachable(blockId)) {
                fresh = pathEvalCandidates(pathExplorer, terminator.va);
                if (!fresh.empty() && pathExplorer.usedWritableMemory(terminator.va) &&
                    !context.allowGuardedDispatch()) {
                  fresh.clear();
                }
              }
            }
            if (!fresh.empty()) {
              const bool widenedGuarded =
                  (terminator.payload & il::kIndirectBranchGuarded) != 0 ||
                  pathExplorer.usedWritableMemory(terminator.va);
              std::set<uint64_t> mergedVas;
              for (const il::BlockId eb : existing) {
                mergedVas.insert(function.block(eb).va);
              }
              std::vector<uint64_t> missing;
              bool added = false;
              for (const uint64_t va : fresh) {
                if (mergedVas.insert(va).second) {
                  added = true;
                  if (!function.blockAt(va).valid()) {
                    missing.push_back(va);
                  }
                }
              }
              if (added) {
                std::vector<uint64_t> allTargets(mergedVas.begin(), mergedVas.end());
                if (!missing.empty()) {
                  anyDiscovery = true;
                  context.reportDiscovery(pass::Discovery{
                      terminator.va, std::move(allTargets), std::move(missing), widenedGuarded});
                } else {
                  std::vector<il::BlockId> blocks;
                  blocks.reserve(allTargets.size());
                  for (const uint64_t va : allTargets) {
                    blocks.push_back(function.blockAt(va));
                  }
                  function.setTargets(terminatorId, std::move(blocks));
                  if (widenedGuarded) {
                    function.op(terminatorId).payload |= il::kIndirectBranchGuarded;
                  }
                  changed = true;
                }
              }
            }
          }
        }
        continue;
      }
      obs::checkpoint("resolve-indirect");
      XDEC_SPAN(branchSpan, "resolve", "branch", "va", obs::hex(terminator.va));
      resolveAttempts().add();
      bool discoveredThis = false;
      const bool resolved = resolveOne(context, *image, eval, /*initialEval=*/nullptr, dominators,
                                       pathExplorer, blockId, terminatorId,
                                       /*allowExpensiveFallback=*/false, discoveredThis);
      branchSpan.set("resolved", resolved);
      if (resolved) {
        resolveResolved().add();
        anyBranchProgress = true;
      }
      changed |= resolved;
      anyDiscovery |= discoveredThis;
      if (discoveredThis) {
        anyBranchProgress = true;
      }
      if (!resolved && !discoveredThis && dominators.reachable(blockId)) {
        deferredFallback.emplace_back(blockId, terminatorId);
      }
    }
    // Phase 2: invoke expensive path-sensitive / keyed-base / guarded fallbacks
    // ONLY when fast local/value-set resolution resolved or discovered nothing
    // on unresolved branches (or during final sealing). Re-materializing a
    // keyed base on an already-resolved branch (`changed` without
    // `anyBranchProgress`) must NOT starve Phase 2 for downstream unresolved
    // branches.
    if (!deferredFallback.empty() &&
        (!anyBranchProgress || context.sealUnresolvedBranches())) {
      std::optional<analysis::ImageEval> initialEval;
      if (context.allowGuardedDispatch()) {
        initialEval.emplace(function, *image, context.entryRegFacts(),
                            /*immutable=*/ImmutableMemoryTest{}, context.callSiteFacts());
      }
      for (const auto& [blockId, terminatorId] : deferredFallback) {
        bool discoveredThis = false;
        const bool resolved = resolveOne(context, *image, eval,
                                         initialEval ? &*initialEval : nullptr, dominators,
                                         pathExplorer, blockId, terminatorId,
                                         /*allowExpensiveFallback=*/true, discoveredThis);
        if (resolved) {
          resolveResolved().add();
        }
        changed |= resolved;
        anyDiscovery |= discoveredThis;
      }
    }
    if (changed) {
      // Snapshot each block's predecessors before `rebuildEdges()` so that if
      // an in-place resolution added a new edge into a block that already has
      // SSA Phis, we insert `undef` at the new predecessor index to preserve
      // SSA Phi arity (full re-lift on discovery handles new blocks; this
      // protects the final pass when resolving to already-lifted blocks).
      std::unordered_map<uint32_t, std::vector<il::BlockId>> oldPreds;
      for (const il::BlockId bid : function.blockHandles()) {
        const auto& b = function.block(bid);
        if (!b.ops.empty() && function.op(b.ops.front()).code == il::OpCode::Phi) {
          oldPreds.emplace(bid.index(), b.predecessors);
        }
      }
      function.rebuildEdges();
      for (const auto& [bIdx, prevPreds] : oldPreds) {
        const il::BlockId bid{bIdx};
        const auto& newPreds = function.block(bid).predecessors;
        if (newPreds.size() == prevPreds.size() &&
            std::equal(newPreds.begin(), newPreds.end(), prevPreds.begin())) {
          continue;
        }
        std::vector<il::ExprId> rebuilt;
        for (const il::OpId oid : function.block(bid).ops) {
          const il::Op& op = function.op(oid);
          if (op.code != il::OpCode::Phi) {
            break;
          }
          const auto oldOps = function.operands(op);
          if (oldOps.size() != prevPreds.size()) {
            continue;
          }
          rebuilt.clear();
          rebuilt.reserve(newPreds.size());
          for (const il::BlockId p : newPreds) {
            const auto it = std::find(prevPreds.begin(), prevPreds.end(), p);
            if (it != prevPreds.end()) {
              rebuilt.push_back(oldOps[static_cast<std::size_t>(it - prevPreds.begin())]);
            } else {
              rebuilt.push_back(function.undefined(op.type));
            }
          }
          function.setOperands(oid, rebuilt);
        }
      }
    }
    if (context.sealUnresolvedBranches()) {
      // After rebuildEdges, so reachability reflects everything just resolved:
      // a branch is only a hole if the block it ends is one the entry reaches.
      changed |= seal(function);
    }
    return changed;
  }

 private:
  /// Replaces every branch this pass could not answer with an opaque
  /// terminator naming the target expression, so the function is emittable
  /// with its holes marked instead of discarded whole (see
  /// Context::setSealUnresolvedBranches).
  ///
  /// The expression survives as text, not IL, and that is the point: there is
  /// nothing left to analyse about it, only something to read. Unimplemented
  /// already means "control stops here and the effect is opaque" to every
  /// consumer downstream -- DCE, stack-prop and copy-prop each treat it as
  /// able to do anything -- which is exactly the truth about a jump to an
  /// address the image does not determine.
  /// Renders a branch target for a human, following one step through SSA.
  ///
  /// Printing the expression alone gives `val:i64(%13805)` on exactly the
  /// branches that need explaining, because by Ssa the address is a value and
  /// the shape that produced it lives in the defining op. One step is enough to
  /// show whether it was a table load, a call result or a stack slot, which is
  /// the question a reader has here.
  [[nodiscard]] static std::string describe(const il::Function& function,
                                            il::ExprId target) {
    const il::Expr& expr = function.expr(target);
    if (expr.op == il::ExprOp::Value) {
      const il::ValueId id{static_cast<uint32_t>(expr.immediate)};
      if (function.hasValue(id) && function.hasOp(function.value(id).definition)) {
        return il::printOp(function, function.value(id).definition);
      }
    }
    return il::printExpr(function, target);
  }

  [[nodiscard]] static bool seal(il::Function& function) {
    const analysis::Dominators dominators = analysis::Dominators::compute(function);
    std::vector<std::pair<il::BlockId, std::string>> holes;
    for (const il::BlockId blockId : function.blockHandles()) {
      const il::Block& block = function.block(blockId);
      if (block.ops.empty() || !dominators.reachable(blockId)) {
        continue;
      }
      const il::Op& terminator = function.op(block.ops.back());
      if (terminator.code != il::OpCode::IndirectBranch ||
          !function.targets(terminator).empty()) {
        continue;
      }
      const auto operands = function.operands(terminator);
      holes.emplace_back(
          blockId, std::format("unresolved indirect branch at {:#x} to {}", terminator.va,
                               operands.empty() ? std::string{"an unrecorded expression"}
                                                : describe(function, operands[0])));
    }
    for (const auto& [blockId, description] : holes) {
      const uint64_t va = function.op(function.block(blockId).ops.back()).va;
      function.dropTerminator(blockId);
      (void)function.appendUnimplemented(blockId, va, description);
    }
    if (!holes.empty()) {
      XDEC_LOG_WARN(resolveLog(),
                    "sealed {} unresolved indirect branch(es) as opaque; the function "
                    "is emitted with those holes marked",
                    holes.size());
      function.rebuildEdges();
    }
    return !holes.empty();
  }

  /// Where in `block` this branch reads the table it dispatches through: the
  /// address of the last memory read in `block` that `target` depends on,
  /// following values transitively. Nullopt when the expression reads no
  /// memory this block defines -- the read happened somewhere else, and
  /// nothing about where a target lands inside this block can skip it.
  [[nodiscard]] static std::optional<uint64_t> lastTableReadIn(const il::Function& function,
                                                               il::BlockId block,
                                                               il::ExprId target) {
    std::optional<uint64_t> read;
    std::vector<il::ExprId> work{target};
    std::vector<bool> seenValue(function.valueCount(), false);
    // Expressions are interned, so an MBA-heavy target shares subtrees
    // everywhere; walking it as a tree is exponential in its depth.
    std::vector<bool> seenExpr(function.exprCount(), false);
    while (!work.empty()) {
      const il::ExprId id = work.back();
      work.pop_back();
      if (seenExpr[id.index()]) {
        continue;
      }
      seenExpr[id.index()] = true;
      const il::Expr& expr = function.expr(id);
      if (expr.op == il::ExprOp::Value) {
        const il::ValueId value{static_cast<uint32_t>(expr.immediate)};
        if (!function.hasValue(value) || seenValue[value.index()]) {
          continue;
        }
        seenValue[value.index()] = true;
        const il::ValueInfo& info = function.value(value);
        if (info.block != block || !function.hasOp(info.definition)) {
          continue;
        }
        const il::Op& definition = function.op(info.definition);
        if (definition.code == il::OpCode::Load && definition.va != il::kNoOpAddress) {
          read = read ? std::max(*read, definition.va) : definition.va;
        }
        for (const il::ExprId operand : function.operands(definition)) {
          work.push_back(operand);
        }
        continue;
      }
      for (uint32_t index = 0; index < expr.operandCount; ++index) {
        work.push_back(expr.operands[index]);
      }
    }
    return read;
  }

  /// Collect candidates from both paths, then resolve all-or-nothing: every
  /// candidate must land on an existing block, or the branch keeps its
  /// unresolved state and every missing address is reported for the driver.
  static bool resolveOne(pass::Context& context, const ByteReader& image,
                         analysis::ImageEval& eval, analysis::ImageEval* initialEval,
                         const analysis::Dominators& dominators,
                         analysis::PathExplorer& pathExplorer, il::BlockId blockId,
                         il::OpId terminatorId, bool allowExpensiveFallback,
                         bool& reportedDiscovery) {
    il::Function& function = context.function();
    const auto operands = function.operands(function.op(terminatorId));
    if (operands.empty()) {
      return false;
    }

    // Whole-table enumeration leads: a jump table's entries are all valid
    // targets whatever the index computes -- except that tableCandidates now
    // reads only the indices the index expression can actually take when it
    // can prove a finite set of them (see its own comment), so "whatever the
    // index computes" only means "every structurally possible one" when
    // nothing narrower is provable. The value set is consulted second, and
    // only when the table path found nothing at all: where both succeed they
    // are reading the same underlying address computation and agree, so a
    // union would only ever add duplicates; where the table path aborted
    // because an entry misread, a stale value set filling in the gap would
    // hide exactly the mismatch that abort exists to report.
    const uint64_t branchVa = function.op(terminatorId).va;
    // A candidate landing between this branch's own table read and the branch
    // is not a target. Taking it would re-run the arithmetic that turns an
    // entry into an address -- without re-reading the entry -- on the address
    // that arithmetic just produced: an anchor-relative table would compute
    // `target + anchor` and land nowhere at all. A candidate at or before the
    // read is a different thing entirely and stays: that one re-reads the
    // table, which is just an ordinary dispatch loop.
    //
    // Dropping the entry costs at most one wrong target and buys much more:
    // the self edge it would otherwise create puts a phi in front of the
    // table load, and a table behind a phi is one no later analysis
    // recognises as a table at all -- not matchJumpTable, so not the
    // index-mode switch, and not findDispatchRegions either.
    const std::optional<uint64_t> tableRead = lastTableReadIn(function, blockId, operands[0]);
    const auto skipsOwnTableRead = [&](uint64_t va) {
      return tableRead.has_value() && va > *tableRead && va <= branchVa;
    };

    std::vector<uint64_t> candidates = [&] {
      XDEC_SPAN(span, "resolve", "table");
      return tableCandidates(context, image, eval, dominators, blockId, operands[0]);
    }();
    std::erase_if(candidates, skipsOwnTableRead);
    const std::size_t fromTable = candidates.size();
    if (candidates.empty()) {
      XDEC_SPAN(span, "resolve", "value-set");
      candidates = valueSetCandidates(context, image, eval, operands[0]);
      std::erase_if(candidates, skipsOwnTableRead);
    }
    // Shared trampoline `br x8` where `x8 = phi(table_or_const_arm0, arm1, ...)`:
    // resolve each non-undef, non-self arm independently and take the union iff
    // every real arm resolves soundly.
    if (candidates.empty()) {
      const il::Expr& targetExpr = function.expr(operands[0]);
      if (targetExpr.op == il::ExprOp::Value) {
        const il::ValueId vid{static_cast<uint32_t>(targetExpr.immediate)};
        if (function.hasValue(vid) && function.hasOp(function.value(vid).definition) &&
            function.op(function.value(vid).definition).code == il::OpCode::Phi) {
          const auto arms = function.operands(function.op(function.value(vid).definition));
          std::vector<uint64_t> unionTargets;
          bool allResolved = !arms.empty();
          bool anyArm = false;
          for (const il::ExprId arm : arms) {
            if (arm == operands[0]) {
              continue;
            }
            const il::ExprOp armOp = function.expr(arm).op;
            if (armOp == il::ExprOp::Undef || armOp == il::ExprOp::EntryReg) {
              continue;
            }
            anyArm = true;
            std::vector<uint64_t> armCands =
                tableCandidates(context, image, eval, dominators, blockId, arm);
            if (armCands.empty()) {
              armCands = valueSetCandidates(context, image, eval, arm);
            }
            if (armCands.empty()) {
              allResolved = false;
              break;
            }
            for (const uint64_t va : armCands) {
              if (std::find(unionTargets.begin(), unionTargets.end(), va) == unionTargets.end()) {
                unionTargets.push_back(va);
              }
            }
          }
          if (allResolved && anyArm) {
            std::erase_if(unionTargets, skipsOwnTableRead);
            candidates = std::move(unionTargets);
          }
        }
      }
    }
    bool guardedSpeculative = false;
    if (allowExpensiveFallback && candidates.empty() && dominators.reachable(blockId)) {
      candidates = pathEvalCandidates(pathExplorer, branchVa);
      std::erase_if(candidates, skipsOwnTableRead);
      if (!candidates.empty() && pathExplorer.usedWritableMemory(branchVa)) {
        if (context.allowGuardedDispatch()) {
          guardedSpeculative = true;
        } else {
          // Strict mode refuses targets derived from writable image bytes.
          candidates.clear();
        }
      }
    }
    if (allowExpensiveFallback && candidates.empty() && dominators.reachable(blockId)) {
      XDEC_SPAN(span, "resolve", "keyed-base");
      candidates = keyedBaseCandidates(context, image, eval, dominators, blockId, operands[0],
                                       skipsOwnTableRead);
    }
    if (allowExpensiveFallback && candidates.empty() && dominators.reachable(blockId) &&
        context.allowGuardedDispatch() && initialEval != nullptr) {
      XDEC_SPAN(span, "resolve", "guarded-speculative");
      candidates = guardedSpeculativeCandidates(context, image, *initialEval, dominators, blockId,
                                                operands[0], skipsOwnTableRead);
      guardedSpeculative = !candidates.empty();
    }

    if (candidates.empty()) {
      // The expression itself, because a shape that did not match is a question
      // about what the shape actually was, and no summary of it substitutes for
      // reading it.
      XDEC_LOG_DEBUG(resolveLog(), "{:#x}: no candidates -- {}, value set {}: {}",
                     branchVa,
                     analysis::matchJumpTable(function, operands[0], singleValue(eval))
                         ? "table matched but enumerated nothing"
                         : "no table shape matched",
                     eval.eval(operands[0]).isTop() ? "is top" : "is empty",
                     il::printExpr(function, operands[0]));
      return false;
    }

    std::vector<il::BlockId> blocks;
    std::vector<uint64_t> missing;
    for (const uint64_t va : candidates) {
      const il::BlockId target = function.blockAt(va);
      if (target.valid()) {
        blocks.push_back(target);
      } else {
        missing.push_back(va);
      }
    }
    if (!missing.empty()) {
      // Code the lifter never reached: report every gap at once so one
      // driver round lifts the whole table, not one entry per round. The whole
      // candidate set goes with it, because it is the edge the driver puts back
      // once those blocks exist -- proved here, on evidence that will not be
      // available there (see pass::Discovery).
      XDEC_LOG_DEBUG(resolveLog(),
                     "{:#x}: {} candidate(s) ({} from a table{}), {} not yet lifted, "
                     "first {:#x}",
                     branchVa, candidates.size(), fromTable,
                     guardedSpeculative ? ", guarded" : "", missing.size(),
                     missing.front());
      reportedDiscovery = true;
      context.reportDiscovery(pass::Discovery{.branch = branchVa,
                                              .targets = std::move(candidates),
                                              .missing = std::move(missing),
                                              .guarded = guardedSpeculative});
      return false;
    }
    XDEC_LOG_TRACE(resolveLog(), "{:#x}: resolved to {} target(s){}", branchVa,
                   blocks.size(), guardedSpeculative ? " (guarded)" : "");
    function.setTargets(terminatorId, blocks);
    if (guardedSpeculative) {
      function.op(terminatorId).payload |= il::kIndirectBranchGuarded;
    }
    // The branch goes to blocks in this function, so the argument snapshot SSA
    // construction left on it (in case it was a tail call -- see
    // recover-tailcall) is answered and gone. Dropping it is not tidiness: kept,
    // those operands are uses, and the register setup they hold alive would look
    // like arguments to `vars` and stop dead code elimination from collecting a
    // dispatcher's stale register writes.
    const auto current = function.operands(function.op(terminatorId));
    if (current.size() > 1) {
      const il::ExprId kept[] = {current[0]};
      function.setOperands(terminatorId, kept);
    }
    return true;
  }

};

}  // namespace

std::unique_ptr<pass::Pass> makeResolveIndirectPass() {
  return std::make_unique<ResolveIndirect>();
}

bool materializeResolvedKeyedBases(pass::Context& context) {
  const ByteReader* image = context.image();
  if (image == nullptr) {
    return false;
  }
  KeyedBaseCache* kbCache = context.keyedBaseCache();
  il::Function& function = context.function();
  analysis::ImageEval eval(function, *image, context.entryRegFacts(),
                           context.memoryFacts().immutable, context.callSiteFacts());
  const analysis::Dominators dominators = analysis::Dominators::compute(function);
  const auto skipNone = [](uint64_t) { return false; };
  bool changed = false;
  for (const il::BlockId blockId : function.blockHandles()) {
    const il::Block& block = function.block(blockId);
    if (block.ops.empty() || !dominators.reachable(blockId)) {
      continue;
    }
    const il::Op& terminator = function.op(block.ops.back());
    if (terminator.code != il::OpCode::IndirectBranch ||
        function.targets(terminator).empty()) {
      continue;
    }
    if (kbCache != nullptr && kbCache->noKeyedBaseBranches.contains(terminator.va)) {
      continue;
    }
    const auto ops = function.operands(terminator);
    if (ops.empty()) {
      continue;
    }
    if (!analysis::matchJumpTable(function, ops[0], singleValue(eval)).has_value() &&
        eval.eval(ops[0]).isTop()) {
      if (!keyedBaseCandidates(context, *image, eval, dominators, blockId, ops[0], skipNone)
               .empty()) {
        changed = true;
      } else if (kbCache != nullptr) {
        kbCache->noKeyedBaseBranches.insert(terminator.va);
      }
    }
  }
  return changed;
}

}  // namespace xdec::passes
