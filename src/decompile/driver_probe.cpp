// Decompilation driver probe, pass configuration, resolution harvesting & incremental lifter.
#include "driver_internal.h"

#include <algorithm>
#include <cstdlib>
#include <format>
#include <span>

#include "xdec/analysis/execution_coverage.h"
#include "xdec/il/verify.h"
#include "xdec/obs/job.h"
#include "xdec/obs/span.h"
#include "xdec/passes/fold_resolved_branch.h"
#include "xdec/passes/local_simplify.h"
#include "xdec/passes/resolve_indirect.h"
#include "xdec/passes/ssa_construct.h"
#include "xdec/passes/ssa_optimize.h"
#include "xdec/spec/lift.h"

namespace xdec::decompile::detail {

void configure(pass::Manager& manager, const ByteReader& reader,
               const DriverOptions& options) {
  manager.setImage(reader);
  manager.setMemoryFacts(options.memory);
  manager.setTypeDatabase(options.types);
  manager.setSyscallTable(options.syscalls);
  manager.setNames(options.names);
  manager.setEntryRegFacts(options.entryRegs);
  manager.setCallSiteFacts(options.callSiteFacts);
  manager.setCalleeContracts(options.calleeContracts);
  manager.setPathExploreOptions(&options.pathExplore);
  // Inert below Resolved, which is as far as every round but the last goes, so
  // it belongs here with the rest rather than only on the finishing Manager.
  manager.setSealUnresolvedBranches(options.sealUnresolvedBranches);
  manager.setAllowGuardedDispatch(options.sealUnresolvedBranches);
  if (options.fence.active()) {
    manager.setFunctionExtent(options.fence.start, options.fence.end);
  }
}

/// Which targets an indirect branch was proved to have, keyed by the branch's
/// own address so it survives the next round's re-lift (block handles do not).
using Resolutions = std::map<uint64_t, std::vector<uint64_t>>;

/// Harvests every resolved indirect branch, for the next round to re-apply.
[[nodiscard]] Resolutions harvest(const il::Function& function,
                                  std::set<uint64_t>* guardedOut) {
  Resolutions out;
  for (const il::BlockId blockId : function.blockHandles()) {
    const il::Block& block = function.block(blockId);
    if (block.ops.empty()) {
      continue;
    }
    const il::Op& terminator = function.op(block.ops.back());
    const auto targets = function.targets(terminator);
    if (terminator.code != il::OpCode::IndirectBranch || targets.empty()) {
      continue;
    }
    std::vector<uint64_t> addresses;
    addresses.reserve(targets.size());
    for (const il::BlockId target : targets) {
      addresses.push_back(function.block(target).va);
    }
    if (guardedOut != nullptr) {
      if ((terminator.payload & il::kIndirectBranchGuarded) != 0) {
        guardedOut->insert(terminator.va);
      } else {
        guardedOut->erase(terminator.va);
      }
    }
    out.emplace(terminator.va, std::move(addresses));
  }
  return out;
}

/// Merges what a round proved into what is already known, and says whether any
/// of it was new.
///
/// Targets accumulate rather than replace. A round proves edges; it never
/// disproves them, so a round whose analysis happens to see fewer of them than
/// the last must not take away what the last one established. That is also what
/// makes the loop finish: the known set only ever grows, and there are finitely
/// many edges to find. Replacing the set and asking whether it differs from the
/// previous one instead treats a branch whose target list merely reorders — or
/// gains a target one round and loses it the next — as progress, and the loop
/// then spends its whole budget re-lifting a function it already understood.
[[nodiscard]] std::size_t absorb(Resolutions& known, const Resolutions& found) {
  std::size_t added = 0;
  for (const auto& [branch, targets] : found) {
    std::vector<uint64_t>& mine = known[branch];
    for (const uint64_t target : targets) {
      if (std::find(mine.begin(), mine.end(), target) == mine.end()) {
        mine.push_back(target);
        ++added;
      }
    }
  }
  return added;
}

/// Re-establishes known edges on a freshly lifted CFG, so that what a previous
/// round proved is part of the graph before anything reads dataflow from it.
///
/// Only for branches still unresolved and only for targets that are now block
/// starts: a resolution whose target this round's lifting placed differently is
/// dropped rather than forced, because the address is the claim and a block
/// boundary that moved means the claim was about something else.
void applyResolutions(il::Function& function, const Resolutions& known,
                      const std::set<uint64_t>& guardedBranches = {}) {
  bool changed = false;
  for (const il::BlockId blockId : function.blockHandles()) {
    const il::Block& block = function.block(blockId);
    if (block.ops.empty()) {
      continue;
    }
    const il::OpId terminatorId = block.ops.back();
    il::Op& terminator = function.op(terminatorId);
    if (terminator.code != il::OpCode::IndirectBranch ||
        !function.targets(terminator).empty()) {
      continue;
    }
    const auto found = known.find(terminator.va);
    if (found == known.end()) {
      continue;
    }
    std::vector<il::BlockId> targets;
    targets.reserve(found->second.size());
    for (const uint64_t va : found->second) {
      const il::BlockId target = function.blockAt(va);
      if (!target.valid()) {
        targets.clear();
        break;
      }
      targets.push_back(target);
    }
    if (targets.empty()) {
      continue;
    }
    if (const auto ops = function.operands(terminator); ops.size() > 1) {
      function.setOperands(terminatorId, std::vector<il::ExprId>{ops[0]});
    }
    function.setTargets(terminatorId, targets);
    if (guardedBranches.contains(terminator.va)) {
      terminator.payload |= il::kIndirectBranchGuarded;
    }
    changed = true;
  }
  if (changed) {
    function.rebuildEdges();
  }
}

bool Probe::envTruthy(const char* name) noexcept {
  const char* val = std::getenv(name);
  return val != nullptr && val[0] != '\0' && val[0] != '0';
}

bool Probe::shouldVerifyProbes(const DriverOptions& options) noexcept {
#ifndef NDEBUG
  (void)options;
  return true;
#else
  return options.verifyProbes || envTruthy("XDEC_VERIFY_EXACT");
#endif
}

Result<void> Probe::verifyProbeStep(const il::Function& function, std::string_view step,
                                    bool enabled) {
  if (!enabled) {
    return ok();
  }
  const il::VerifyReport vr = il::verify(function, il::Maturity::Ssa);
  if (!vr.ok()) {
    return err(DiagCode::VerifyFailure,
               "probe step '{}' produced IL that fails verification at ssa:\n{}", step,
               vr.format());
  }
  return ok();
}

Result<bool> Probe::run(il::Function& function, const spec::SpecEngine& engine,
const ByteReader& reader, pass::Registry& registry,
const DriverOptions& options, LeafHelperCache& leafCache,
passes::KeyedBaseCache& keyedBaseCache) {
  const bool checkVerify = shouldVerifyProbes(options);
  std::unique_ptr<pass::Pass> pass = passes::makeResolveIndirectPass();
  pass::Context context(function);
  context.setImage(reader);
  // The same address-space facts every Manager round gets, for the same
  // reason: a probe that knows less than the run it is predicting predicts
  // the wrong thing. Sealing is deliberately not among them: it is what to do
  // once discovery is over, and doing it here would destroy the branches the
  // remaining rounds exist to resolve.
  context.setMemoryFacts(options.memory);
  context.setEntryRegFacts(options.entryRegs);
  context.setCallSiteFacts(options.callSiteFacts);
  context.setPathExploreOptions(&options.pathExplore);
  context.setAllowGuardedDispatch(options.sealUnresolvedBranches);
  context.setKeyedBaseCache(&keyedBaseCache);
  if (options.fence.active()) {
    context.setFunctionExtent(options.fence.start, options.fence.end);
  }
  context.setDiscoverySink([this, &options](const pass::Discovery& found) {
    std::vector<uint64_t> filteredTargets = found.targets;
    std::vector<uint64_t> filteredMissing = found.missing;
    if (options.discoveryFilter) {
      filteredTargets = options.discoveryFilter(found.branch, found.targets);
      std::set<uint64_t> keep(filteredTargets.begin(), filteredTargets.end());
      filteredMissing.erase(
          std::remove_if(filteredMissing.begin(), filteredMissing.end(),
                         [&keep](uint64_t va) { return !keep.contains(va); }),
          filteredMissing.end());
      if (filteredTargets.empty()) {
        return;
      }
    }
    if (options.maxDiscoveryPerBranch != 0 &&
        filteredMissing.size() > options.maxDiscoveryPerBranch) {
      // See DriverOptions::maxDiscoveryPerBranch. Neither the addresses nor
      // the edge is taken: the candidate set is what would have been put
      // back before SSA, and putting back a set this pass is being told not
      // to believe would open exactly the edges the cap exists to refuse.
      ++declined;
      XDEC_LOG_DEBUG(driverLog(),
                     "branch {:#x} offers {} unlifted target(s), past the {}-per-branch "
                     "cap; none are taken and the branch is left unresolved",
                     found.branch, filteredMissing.size(), options.maxDiscoveryPerBranch);
      return;
    }
    discoveries.insert(filteredMissing.begin(), filteredMissing.end());
    pending[found.branch] = std::move(filteredTargets);
    if (found.guarded) {
      guarded.insert(found.branch);
    } else {
      guarded.erase(found.branch);
    }
  });
  // 0. Re-materialize uniquely proven keyed-base constants on already-carried
  //    branches BEFORE `fold-resolved-branch`, so 2-way branches fold into
  //    `CondBranch` and `dom-cond`/SCCP prune spurious dead edges and fake
  //    loop Phis on the very first pass.
  bool foldedAny = false;
  if (passes::materializeResolvedKeyedBases(context)) {
    foldedAny = true;
  }
  // 1. Fold already-carried 1-target and 2-way boolean jump tables into
  //    native Branch/CondBranch BEFORE probing unresolved branches, so
  //    dominating branch conditions and edge-sensitive Phi constants clean up
  //    downstream jump-table indices before resolve-indirect ever enumerates
  //    them (preventing dead combinations from polluting `discoveries`).
  const Resolutions preFold = harvest(function);
  std::unique_ptr<pass::Pass> foldPass = passes::makeFoldResolvedBranchPass();
  auto runFoldBurst = [&]() -> Result<void> {
    for (unsigned iter = 0; iter < 32; ++iter) {
      XDEC_TRY(const bool step, foldPass->run(context));
      if (!step) {
        break;
      }
      foldedAny = true;
    }
    return ok();
  };
  XDEC_TRY_VOID(runFoldBurst());
  if (foldedAny) {
    XDEC_TRY_VOID(verifyProbeStep(function, "fold-resolved-branch", checkVerify));
  }

  // 1b. Now that SCCP / const-fold-memory inside fold-resolved-branch may
  //     have folded indirect call targets to constants (even when no branch
  //     folded yet, e.g. a 2-instruction entry), retry on-demand single-block
  //     leaf helper inlining whenever unresolved indirect branches remain.
  if (hasUnresolvedIndirectBranch(function) &&
      tryInlineLeafHelpers(function, engine, reader, registry, options, leafCache)) {
    foldedAny = true;
    pass::Manager ssaMgr(options.discoveryObserver);
    configure(ssaMgr, reader, options);
    XDEC_TRY_VOID(ssaMgr.runTo(function, registry, il::Maturity::Ssa));
    XDEC_TRY_VOID(runFoldBurst());
    XDEC_TRY_VOID(verifyProbeStep(function, "post-inline-fold", checkVerify));
  }
  auto harvestTightened = [&]() {
    for (const il::BlockId bid : function.blockHandles()) {
      const il::Block& blk = function.block(bid);
      if (blk.ops.empty()) {
        continue;
      }
      const il::Op& term = function.op(blk.ops.back());
      const auto preIt = preFold.find(term.va);
      if (preIt == preFold.end()) {
        continue;
      }
      if (term.code == il::OpCode::Branch || term.code == il::OpCode::CondBranch ||
          term.code == il::OpCode::IndirectBranch) {
        std::vector<uint64_t> kept;
        for (const il::BlockId t : function.targets(term)) {
          const uint64_t va = function.block(t).va;
          if (std::find(kept.begin(), kept.end(), va) == kept.end()) {
            kept.push_back(va);
          }
        }
        if (!kept.empty() && kept.size() < preIt->second.size()) {
          tightened[term.va] = kept;
          pending[term.va] = std::move(kept);
        }
      }
    }
  };
  if (foldedAny) {
    harvestTightened();
  }
  // 2. Now probe unresolved indirect branches once on the cleaned IL.
  XDEC_TRY(const bool resolvedAny, pass->run(context));
  if (resolvedAny) {
    XDEC_TRY_VOID(verifyProbeStep(function, "resolve-indirect", checkVerify));
  }
  return foldedAny || resolvedAny;
}

Result<spec::LiftedFunction> IncrementalLifter::lift(const std::vector<uint64_t>& entries) {
  obs::checkpoint("driver lift");
  XDEC_SPAN(liftSpan, "driver", "lift", "entries", entries.size());
  spec::LiftCoverage dynamicCoverage;
  const spec::LiftCoverage* liftCoverage = nullptr;
  if (options_.executionCoverage != nullptr) {
    dynamicCoverage.contains = [this](uint64_t va) {
      return options_.executionCoverage->contains(va);
    };
    dynamicCoverage.successors = [this](uint64_t va) {
      return options_.executionCoverage->successors(va);
    };
    liftCoverage = &dynamicCoverage;
  }
  const spec::LiftRange liftFence =
      (options_.fence.active() && options_.fence.enforce)
          ? spec::LiftRange{options_.fence.start, options_.fence.end, options_.fence.maxBlocks}
          : spec::LiftRange{0, 0, options_.fence.maxBlocks};

  if (!baseLifted_) {
    auto initial =
        spec::liftFunction(engine_, reader_, entry_, options_.memory, liftCoverage, liftFence,
                           options_.isTailCall);
    if (!initial) {
      return std::move(initial).takeUnexpected();
    }
    baseLifted_ = std::move(initial->function);
    baseLiftedEntryCount_ = 1;
    if (options_.discoveryObserver == nullptr && options_.observer == nullptr) {
      pass::Manager localMgr;
      configure(localMgr, reader_, options_);
      XDEC_TRY_VOID(localMgr.runTo(*baseLifted_, registry_, il::Maturity::Local));
    }
  }
  if (entries.size() > baseLiftedEntryCount_) {
    const std::span<const uint64_t> delta(entries.data() + baseLiftedEntryCount_,
                                          entries.size() - baseLiftedEntryCount_);
    auto more = spec::liftBlocksInto(*baseLifted_, engine_, reader_, delta, options_.memory,
                                     liftCoverage, liftFence, options_.isTailCall);
    if (!more) {
      return std::move(more).takeUnexpected();
    }
    baseLiftedEntryCount_ = entries.size();
    if (baseLifted_->maturity() == il::Maturity::Local && !more->lifted.empty()) {
      std::vector<il::BlockId> newBlocks;
      newBlocks.reserve(more->lifted.size());
      for (const uint64_t va : more->lifted) {
        if (const il::BlockId bid = baseLifted_->blockAt(va); bid.valid()) {
          newBlocks.push_back(bid);
        }
      }
      passes::simplifyLocalBlocks(*baseLifted_, newBlocks);
    }
  }
  spec::LiftedFunction out;
  out.function = baseLifted_->clone();
  out.entry = out.function->entryBlock();
  liftSpan.set("blocks", out.function->blockCount());
  liftSpan.set("ops", out.function->opCount());
  return out;
}

}  // namespace xdec::decompile::detail
