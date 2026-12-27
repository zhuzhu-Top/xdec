// The decompilation driver (see the header for the loop and why re-lifting
// beats stitching).
#include "xdec/decompile/driver.h"

#include <algorithm>
#include <cstdlib>
#include <format>
#include <map>
#include <set>
#include <unordered_set>
#include <utility>
#include <vector>

#include "xdec/analysis/execution_coverage.h"
#include "xdec/analysis/reachability.h"
#include "xdec/il/verify.h"
#include "xdec/obs/context.h"
#include "xdec/obs/job.h"
#include "xdec/obs/log.h"
#include "xdec/obs/metrics.h"
#include "xdec/obs/span.h"
#include "xdec/passes/fold_resolved_branch.h"
#include "xdec/passes/local_simplify.h"
#include "xdec/passes/resolve_indirect.h"
#include "xdec/passes/ssa_construct.h"
#include "xdec/passes/ssa_optimize.h"
#include "xdec/spec/lift.h"
#include "xdec/support/stop.h"

#include "callee_contracts.h"
#include "inline_leaf.h"

namespace xdec::decompile {

// Round-by-round progress. Discovery multiplies work: a round that finds a
// 1351-entry dispatcher hands the next round 1351 more entries to lift, so the
// rounds are not equal in cost and a run can take minutes with nothing to show
// for the wait. Set XDEC_LOG=driver=info.
XDEC_DEFINE_LOG_CATEGORY(driverLog, "driver")
XDEC_DEFINE_COUNTER(driverRounds, "driver.rounds")
XDEC_DEFINE_COUNTER(driverSettles, "driver.settles")
XDEC_DEFINE_COUNTER(driverAdmitted, "driver.admitted_entries")

std::string_view toString(DriverStop stop) noexcept {
  switch (stop) {
    case DriverStop::Converged:
      return "converged";
    case DriverStop::RoundCap:
      return "round-cap";
    case DriverStop::StuckResolution:
      return "stuck-resolution";
    case DriverStop::WindDown:
      return "wind-down";
    case DriverStop::NoDiscovery:
      return "no-discovery";
  }
  return "?";
}

namespace {

/// Everything about the address space a pipeline gets, in one place: every
/// round builds its own Manager, and a fact wired into one round but not
/// another would make the rounds disagree about the same function.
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
                                  std::set<uint64_t>* guardedOut = nullptr) {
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

/// One intermediate resolution probe: runs the (already verified-at-Ssa)
/// function through resolve-indirect outside the Manager, collecting the
/// block addresses it discovers. The final, fully verified Manager run is
/// the gate; this probe only decides whether more lifting is worthwhile.
struct Probe {
  /// Addresses with no block yet: what the next round lifts.
  std::set<uint64_t> discoveries;
  /// The edges those addresses belong to, so the next round can put them back
  /// before it builds SSA over the blocks it is about to lift.
  Resolutions pending;
  /// Branches whose `pending` discovery came from guarded speculative dispatch.
  std::set<uint64_t> guarded;
  /// Strictly tighter target sets produced when fold-resolved-branch prunes
  /// stale carried targets on an already-resolved branch.
  Resolutions tightened;
  /// Branches whose candidate set was too wide to believe (see
  /// DriverOptions::maxDiscoveryPerBranch), counted so the round can say so.
  std::size_t declined = 0;

  static bool envTruthy(const char* name) noexcept {
    const char* val = std::getenv(name);
    return val != nullptr && val[0] != '\0' && val[0] != '0';
  }

  static bool shouldVerifyProbes(const DriverOptions& options) noexcept {
#ifndef NDEBUG
    (void)options;
    return true;
#else
    return options.verifyProbes || envTruthy("XDEC_VERIFY_EXACT");
#endif
  }

  static Result<void> verifyProbeStep(const il::Function& function, std::string_view step,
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

  Result<bool> run(il::Function& function, const spec::SpecEngine& engine,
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
};

/// The wall behind the intra-round settle loop (see its call site): however
/// deep a single round's own discoveries chain into each other, a round
/// only ever gets this many extra lift-and-probe passes before it yields to
/// the outer round accounting, the same "structural argument deserves a hard
/// backstop anyway" reasoning kRoundCeiling exists for.
constexpr unsigned kSettleCeiling = 32;

Result<DriverResult> decompileImpl(const spec::SpecEngine& engine, const ByteReader& reader,
                                   uint64_t entry, pass::Registry& registry,
                                   const DriverOptions& options) {
  DriverReport report;
  report.traceCovered = options.executionCoverage != nullptr;
  if (options.executionCoverage != nullptr) {
    report.traceInstructionCount =
        options.executionCoverage->instructionCount();
  }

  // Every entry a round discovered, in first-seen order; the next round
  // re-lifts from all of them.
  std::vector<uint64_t> entries{entry};
  std::set<uint64_t> known{entry};
  // What the rounds proved about the branches leading to them.
  Resolutions resolved;
  std::set<uint64_t> guardedBranches;
  std::set<uint64_t> everTightened;
  passes::KeyedBaseCache keyedBaseCache;
  std::size_t resolvedEdges = 0;

  // A verified Maturity::Ssa function already built from (entryCount,
  // resolvedEdgeCount) and left untouched by Probe (zero discoveries, zero
  // new edges). Reusing it skips redundant re-lifts when a round settles on
  // the exact same CFG and again when finish() advances past Ssa.
  struct CachedSsa {
    std::unique_ptr<il::Function> function;
    std::size_t entryCount = 0;
    std::size_t resolvedEdgeCount = 0;
    bool ranDeep = false;
  };
  CachedSsa cachedSsa;

  // Admits a probe's discoveries into `entries`/`known` (fence and
  // total-entry cap applied exactly as a single-pass round always has),
  // logging the same shape-of-discovery warnings a round has always logged.
  // Factored out because the intra-round settle loop below calls this once
  // per internal pass, not just once per round: a chain of discoveries a
  // round finds inside itself is admitted the same way regardless of which
  // pass within the round found it.
  const auto admitDiscoveries = [&](const std::set<uint64_t>& discoveries) -> std::size_t {
    std::size_t foundNew = 0;
    std::size_t outsideFence = 0;
    std::size_t capped = 0;
    for (const uint64_t va : discoveries) {
      if (options.fence.active() && !options.fence.contains(va)) {
        ++outsideFence;
        // Advisory unless the caller asked otherwise (see FunctionFence), and
        // deliberately quiet about it: a linker-recorded size that undershoots
        // by a few bytes -- a jump table placed right past the code the size
        // accounts for, say -- is routine and not a sign of anything wrong, so
        // this is a debug trace for a real bleed-through investigation to pull
        // up, not a warning every ordinary run would print.
        XDEC_LOG_DEBUG(driverLog(),
                       "discovery {:#x} is outside the entry's extent [{:#x}, {:#x}); {}",
                       va, options.fence.start, options.fence.end,
                       options.fence.enforce ? "dropping it" : "lifting it anyway");
        if (options.fence.enforce) {
          continue;
        }
      }
      if (known.contains(va)) {
        continue;
      }
      // The hard backstop (see DriverOptions::maxTotalEntries): everything
      // admitted before the cap still gets lifted and emitted, same as a
      // round-cap cutoff, so this is one more way the run ends up partial
      // rather than one more way it fails outright.
      if (known.size() >= options.maxTotalEntries) {
        ++capped;
        continue;
      }
      known.insert(va);
      entries.push_back(va);
      report.extraEntries.push_back(va);
      driverAdmitted().add();
      ++foundNew;
    }
    if (capped > 0) {
      XDEC_LOG_WARN(driverLog(),
                    "round {} hit the {}-entry hard cap with {} more address(es) "
                    "discovered but not admitted; if the entry is a real function "
                    "start this should not happen, so the result from here on is "
                    "worth treating as partial",
                    report.rounds, options.maxTotalEntries, capped);
    }
    // A few stray addresses past an undershooting symbol size are routine
    // (see the debug trace above); hundreds are not. That shape is exactly
    // what an unbounded jump-table enumeration off an entry that turns out
    // not to be a real function start looks like -- the case this exists to
    // catch is sub_627ac-in-bc_lib, where treating a mid-MBA address as an
    // entry (no fence at all, since it has no symbol) let one round's
    // discovery pull in 1349 jump-table targets and inflate the output to
    // tens of thousands of lines with nothing louder than an INFO line to
    // notice it by.
    constexpr std::size_t kLargeDiscoveryWarning = 512;
    constexpr std::size_t kLargeFencedOverrunWarning = 32;
    if (!options.fence.active() && foundNew > kLargeDiscoveryWarning) {
      XDEC_LOG_WARN(driverLog(),
                    "round {} discovered {} new address(es) with no function-size fence "
                    "active; if the entry is not a real function start, this is likely a "
                    "jump table being enumerated as if it were free-standing code rather "
                    "than bounded by a caller's function (pass a symbol with a size, or "
                    "double-check the entry address)",
                    report.rounds, foundNew);
    } else if (options.fence.active() && options.fence.enforce && outsideFence > 0) {
      // Not a warning: the caller set an enforcing fence precisely so this
      // would happen, and the output being partial is the bargain it made.
      // Still worth a line, because "partial" is only useful if it is visible.
      XDEC_LOG_INFO(driverLog(),
                    "round {} dropped {} discovered address(es) outside the requested "
                    "extent [{:#x}, {:#x}); the function is emitted without them",
                    report.rounds, outsideFence, options.fence.start, options.fence.end);
    } else if (options.fence.active() && outsideFence > kLargeFencedOverrunWarning) {
      XDEC_LOG_WARN(driverLog(),
                    "round {} discovered {} address(es) outside the entry's symbol extent "
                    "[{:#x}, {:#x}); this is too many to be the usual few-byte undershoot, "
                    "and likely means the fence itself is wrong for this function",
                    report.rounds, outsideFence, options.fence.start, options.fence.end);
    }
    return foundNew;
  };

  // Whether some resolved branch's own target address is stuck: fully known
  // (admitted, not merely awaiting a fence or cap decision) yet still not a
  // real block in the freshly lifted function -- unmapped memory, usually.
  // Distinct from "not yet lifted": the settle loop above already lifts
  // everything admission accepts, so if a known target still has no block
  // here, no further pass or round will change that, and a round declaring
  // convergence at this point would be reporting a fixpoint that quietly
  // leaves this branch's edge out of it.
  const auto hasStuckResolution = [&](const il::Function& function) -> bool {
    for (const auto& [branch, targets] : resolved) {
      for (const uint64_t target : targets) {
        if (known.contains(target) && !function.blockAt(target).valid()) {
          return true;
        }
      }
    }
    return false;
  };

  // Fresh-lifts the whole function from `entry` plus every entry known so
  // far -- the same "one consistent maturity, never a quilt" lift every
  // round already did, now also reused mid-round by the settle loop to bring
  // a pass's own just-admitted discoveries in as real blocks.
  // Incremental lifted-CFG cache: keeps all already-lifted blocks at
  // Maturity::Lifted across discovery rounds/settles so each newly discovered
  // target only lifts its own delta via `liftBlocksInto()` instead of
  // re-decoding and re-elaborating the entire function from scratch.
  std::unique_ptr<il::Function> baseLifted;
  std::size_t baseLiftedEntryCount = 0;

  const auto liftKnown = [&]() -> Result<spec::LiftedFunction> {
    obs::checkpoint("driver lift");
    XDEC_SPAN(liftSpan, "driver", "lift", "entries", entries.size());
    spec::LiftCoverage dynamicCoverage;
    const spec::LiftCoverage* liftCoverage = nullptr;
    if (options.executionCoverage != nullptr) {
      dynamicCoverage.contains = [&options](uint64_t va) {
        return options.executionCoverage->contains(va);
      };
      dynamicCoverage.successors = [&options](uint64_t va) {
        return options.executionCoverage->successors(va);
      };
      liftCoverage = &dynamicCoverage;
    }
    const spec::LiftRange liftFence =
        (options.fence.active() && options.fence.enforce)
            ? spec::LiftRange{options.fence.start, options.fence.end, options.fence.maxBlocks}
            : spec::LiftRange{0, 0, options.fence.maxBlocks};

    if (!baseLifted) {
      auto initial =
          spec::liftFunction(engine, reader, entry, options.memory, liftCoverage, liftFence,
                             options.isTailCall);
      if (!initial) {
        return std::move(initial).takeUnexpected();
      }
      baseLifted = std::move(initial->function);
      baseLiftedEntryCount = 1;
      if (options.discoveryObserver == nullptr && options.observer == nullptr) {
        pass::Manager localMgr;
        configure(localMgr, reader, options);
        XDEC_TRY_VOID(localMgr.runTo(*baseLifted, registry, il::Maturity::Local));
      }
    }
    if (entries.size() > baseLiftedEntryCount) {
      const std::span<const uint64_t> delta(entries.data() + baseLiftedEntryCount,
                                            entries.size() - baseLiftedEntryCount);
      auto more = spec::liftBlocksInto(*baseLifted, engine, reader, delta, options.memory,
                                       liftCoverage, liftFence, options.isTailCall);
      if (!more) {
        return std::move(more).takeUnexpected();
      }
      baseLiftedEntryCount = entries.size();
      if (baseLifted->maturity() == il::Maturity::Local && !more->lifted.empty()) {
        std::vector<il::BlockId> newBlocks;
        newBlocks.reserve(more->lifted.size());
        for (const uint64_t va : more->lifted) {
          if (const il::BlockId bid = baseLifted->blockAt(va); bid.valid()) {
            newBlocks.push_back(bid);
          }
        }
        passes::simplifyLocalBlocks(*baseLifted, newBlocks);
      }
    }
    spec::LiftedFunction out;
    out.function = baseLifted->clone();
    out.entry = out.function->entryBlock();
    liftSpan.set("blocks", out.function->blockCount());
    liftSpan.set("ops", out.function->opCount());
    return out;
  };

  LeafHelperCache leafCache;

  const bool disableFast = options.disableFastShortcuts ||
                           Probe::envTruthy("XDEC_DISABLE_FAST_SHORTCUTS") ||
                           Probe::envTruthy("XDEC_VERIFY_EXACT");

  // Fast/Deep adaptive settle split:
  //   - `isSettleFastSkipped`: skipped on the initial fast settle probe
  //     (`stack-prop`, `const-fold-memory-post`, `ssa-post-stack` + post-discovery
  //     passes). If fast probe finds 0 new targets/edges while unresolved branches
  //     remain, we escalate in-place to the deep settle passes (`stack-prop`,
  //     `const-fold-memory-post`, `ssa-post-stack`) before concluding convergence.
  //   - `isSettleDeferredPass`: always deferred to `finish()` (post-discovery
  //     call/DSE finalization).
  auto isSettleDeepOnlyPass = [](std::string_view name) noexcept {
    return name == "stack-prop" || name == "const-fold-memory-post" || name == "ssa-post-stack";
  };
  auto isSettleDeferredPass = [](std::string_view name) noexcept {
    return name == "region-dse" || name == "recover-tailcall" ||
           name == "recover-syscall" || name == "apply-types";
  };

  // The one run whose result is returned: the whole pipeline, observed so dumps
  // land, over every entry with every proved edge already in place. When the
  // last settle pass already produced an untouched Maturity::Ssa function from
  // the exact same (entries, resolved) set and no finish-only observer needs to
  // replay the Lifted..Ssa prefix, continue directly from Ssa to options.target
  // instead of re-lifting and re-running Lifted..Ssa a second/third time.
  auto finish = [&](DriverStop stop) -> Result<DriverResult> {
    report.stop = stop;
    report.converged = report.traceCovered || stop == DriverStop::Converged;
    XDEC_LOG_CONTEXT("stage", "finish");
    XDEC_SPAN(finishSpan, "driver", "finish", "entries", entries.size(), "stop", toString(stop));
    obs::reportProgress("pipeline",
                        std::format("final pipeline over {} entr(ies) ({})", entries.size(),
                                    toString(stop)));
    pass::Manager manager(options.observer);
    configure(manager, reader, options);
    if (stop == DriverStop::WindDown) {
      // The job asked for what has been proved so far; a branch discovery never
      // got to is a marked hole in that answer, not a reason to discard it.
      manager.setSealUnresolvedBranches(true);
    }
    std::unique_ptr<il::Function> finalFn;
    if (!disableFast && cachedSsa.function != nullptr &&
        cachedSsa.entryCount == entries.size() &&
        cachedSsa.resolvedEdgeCount == resolvedEdges &&
        options.observer == nullptr) {
      finalFn = std::move(cachedSsa.function);
      // Run any Ssa-level passes deferred during settle before advancing past Ssa.
      XDEC_TRY(const std::vector<pass::Pass*> ssaPlan,
               registry.resolve(il::Maturity::Cfg, il::Maturity::Ssa));
      std::vector<pass::Pass*> deferredSsa;
      for (pass::Pass* p : ssaPlan) {
        if (p->info().level == il::Maturity::Ssa && p->info().produces == il::Maturity::Ssa &&
            (isSettleDeferredPass(p->info().name) ||
             (!cachedSsa.ranDeep && isSettleDeepOnlyPass(p->info().name)))) {
          deferredSsa.push_back(p);
        }
      }
      if (!deferredSsa.empty()) {
        XDEC_TRY_VOID(manager.run(*finalFn, deferredSsa));
      }
      if (options.target > il::Maturity::Ssa) {
        XDEC_TRY(const std::vector<pass::Pass*> tail,
                 registry.resolve(il::Maturity::Ssa, options.target));
        // Every level==Ssa, produces==Ssa pass already ran when cachedSsa was
        // built; only the suffix advancing past Ssa remains.
        auto firstPastSsa = std::find_if(tail.begin(), tail.end(), [](const pass::Pass* p) {
          return p->info().produces > il::Maturity::Ssa;
        });
        const std::span<pass::Pass* const> remaining(
            firstPastSsa == tail.end() ? nullptr : &*firstPastSsa,
            static_cast<std::size_t>(tail.end() - firstPastSsa));
        XDEC_TRY_VOID(manager.run(*finalFn, remaining));
      }
    } else {
      auto whole = liftKnown();
      if (!whole) {
        return std::move(whole).takeUnexpected();
      }
      finalFn = std::move(whole->function);
      XDEC_TRY_VOID(manager.runTo(*finalFn, registry, il::Maturity::Cfg));
      applyResolutions(*finalFn, resolved, guardedBranches);
      if (options.target > il::Maturity::Ssa) {
        XDEC_TRY_VOID(manager.runTo(*finalFn, registry, il::Maturity::Ssa));
        if (tryInlineLeafHelpers(*finalFn, engine, reader, registry, options, leafCache)) {
          XDEC_TRY_VOID(manager.runTo(*finalFn, registry, il::Maturity::Ssa));
        }
        // Mirror Probe's post-fold leaf inlining so SCCP-resolved leaf helpers
        // are also inlined during the final observed pass.
        if (hasUnresolvedIndirectBranch(*finalFn)) {
          pass::Context foldCtx(*finalFn);
          foldCtx.setImage(reader);
          foldCtx.setMemoryFacts(options.memory);
          foldCtx.setEntryRegFacts(options.entryRegs);
          foldCtx.setCallSiteFacts(options.callSiteFacts);
          foldCtx.setPathExploreOptions(&options.pathExplore);
          foldCtx.setKeyedBaseCache(&keyedBaseCache);
          (void)passes::materializeResolvedKeyedBases(foldCtx);
          auto foldPass = passes::makeFoldResolvedBranchPass();
          for (unsigned iter = 0; iter < 32; ++iter) {
            XDEC_TRY(const bool step, foldPass->run(foldCtx));
            if (!step) {
              break;
            }
          }
          if (tryInlineLeafHelpers(*finalFn, engine, reader, registry, options, leafCache)) {
            XDEC_TRY_VOID(manager.runTo(*finalFn, registry, il::Maturity::Ssa));
          }
        }
        // Advance strictly past Ssa without re-running the Ssa->Ssa passes we
        // just ran above.
        XDEC_TRY(const std::vector<pass::Pass*> tail,
                 registry.resolve(il::Maturity::Ssa, options.target));
        auto firstPastSsa = std::find_if(tail.begin(), tail.end(), [](const pass::Pass* p) {
          return p->info().produces > il::Maturity::Ssa;
        });
        const std::span<pass::Pass* const> remaining(
            firstPastSsa == tail.end() ? nullptr : &*firstPastSsa,
            static_cast<std::size_t>(tail.end() - firstPastSsa));
        XDEC_TRY_VOID(manager.run(*finalFn, remaining));
      } else {
        XDEC_TRY_VOID(manager.runTo(*finalFn, registry, options.target));
      }
    }
    // The second half of the jump-table candidate defence (see
    // analysis/reachability.h): every block the candidate filtering and the
    // discovery loop above actually needed should be reachable from the
    // entry by now. One that is not was lifted for nothing -- silently
    // harmless, since nothing downstream emits it, but worth surfacing rather
    // than leaving to be noticed as an unexplained unused local.
    const std::unordered_set<il::BlockId> reachable =
        analysis::reachableBlocks(*finalFn);
    if (!report.traceCovered &&
        reachable.size() < finalFn->blockCount()) {
      report.unreachableBlocks = finalFn->blockCount() - reachable.size();
      XDEC_LOG_WARN(driverLog(),
                    "{} block(s) in the lifted function have no path from entry; nothing "
                    "emits them, but a resolve or discovery step claimed one that turns "
                    "out not to be reachable",
                    report.unreachableBlocks);
    }
    return DriverResult{std::move(finalFn), std::move(report)};
  };

  if (options.executionCoverage != nullptr) {
    if (!options.executionCoverage->contains(entry)) {
      return err(DiagCode::OutOfRange,
                 "tracedb coverage does not contain requested entry {:#x}",
                 entry);
    }
    report.converged = true;
    return finish(DriverStop::NoDiscovery);
  }

  // Grows a round at a time while rounds keep proving something; see
  // DriverOptions::extendWhileProving.
  unsigned budget = std::min(options.maxRounds, DriverOptions::kRoundCeiling);

  // The job asked for whatever has been proved so far (soft deadline, first
  // Ctrl+C): stop growing the function and go straight to the final run, the
  // same way the round cap does.
  const auto windDown = [&]() -> Result<DriverResult> {
    const obs::Job* job = obs::Job::current();
    report.windDownReason = job != nullptr ? std::string{job->windDownReason()} : std::string{};
    XDEC_LOG_WARN(driverLog(),
                  "winding down ({}) after {} round(s) with {} extra entr(ies); the function is "
                  "emitted as far as discovery got, and may be partial",
                  report.windDownReason, report.rounds, report.extraEntries.size());
    return finish(DriverStop::WindDown);
  };

  for (unsigned round = 0; round < budget; ++round) {
    if (round > 0 && obs::windDownRequested()) {
      return windDown();
    }
    XDEC_LOG_CONTEXT("round", round + 1);
    XDEC_SPAN(roundSpan, "driver", std::format("round {}", round + 1), "entries", entries.size());
    driverRounds().add();
    ++report.rounds;

    // If the previous round's final settle pass already lifted this exact
    // (entries, resolved) set, ran Lifted..Ssa, and probed zero new addresses
    // or edges without mutating the function, re-lifting would be an exact
    // deterministic duplicate.
    if (options.target > il::Maturity::Ssa && options.discoveryObserver == nullptr &&
        cachedSsa.function != nullptr && cachedSsa.entryCount == entries.size() &&
        cachedSsa.resolvedEdgeCount == resolvedEdges) {
      XDEC_LOG_INFO(driverLog(),
                    "round {}: reusing already-settled Ssa function ({} block(s), {} entr(ies))",
                    report.rounds, cachedSsa.function->blockCount(), entries.size());
      roundSpan.set("new_addresses", std::size_t{0});
      roundSpan.set("new_edges", std::size_t{0});
      if (hasStuckResolution(*cachedSsa.function)) {
        XDEC_LOG_WARN(driverLog(),
                      "round {}: a resolved branch's target never became a reachable "
                      "block (likely unmapped memory); stopping here rather than "
                      "reporting a convergence that leaves it out",
                      report.rounds);
        return finish(DriverStop::StuckResolution);
      }
      return finish(DriverStop::Converged);
    }

    cachedSsa.function.reset();
    // Fresh and consistent: the whole function at Lifted, every round.
    auto lifted = liftKnown();
    if (!lifted) {
      return std::move(lifted).takeUnexpected();
    }

    // Targets at or below Ssa need no discovery loop: run once, observed.
    if (options.target <= il::Maturity::Ssa) {
      pass::Manager manager(options.observer);
      configure(manager, reader, options);
      manager.setKeyedBaseCache(&keyedBaseCache);
      XDEC_TRY_VOID(manager.runTo(*lifted->function, registry, options.target));
      report.stop = DriverStop::NoDiscovery;
      return DriverResult{std::move(lifted->function), std::move(report)};
    }

    // A round settles to its own fixed point before the outer loop asks
    // whether *it* found anything. Resolve-indirect shaping a branch's full
    // candidate set is not the same as those candidates being blocks: the
    // first one is a pass; the second needs a re-lift. Without this, a chain
    // of discoveries nested inside a single round -- one target's own
    // indirect branch only shapeable once *it* has a block -- cost one
    // *round* of the outer budget per link, which is what left absd's 9a4
    // still sealed at a 4-round budget despite resolve-indirect having
    // already shaped all three of its targets by then. See the header for
    // why one round is supposed to open one level of a dispatcher chain;
    // this loop is what makes that true when a level itself takes more than
    // one probe to see.
    std::size_t foundNew = 0;
    std::size_t foundEdges = 0;
    bool woundDown = false;
    passes::SsaExitSnapshot ssaSnapshot;
    bool alreadySsa = false;
    for (unsigned settle = 0; settle < kSettleCeiling; ++settle) {
      XDEC_LOG_CONTEXT("settle", settle + 1);
      XDEC_SPAN(settleSpan, "driver", std::format("settle {}", settle + 1), "blocks",
                lifted->function->blockCount());
      driverSettles().add();
      ++report.settles;
      const std::size_t liftedEntryCount = entries.size();
      const std::size_t liftedResolvedEdges = resolvedEdges;
      obs::reportProgress("discover",
                          std::format("round {} settle {}: {} block(s), {} entr(ies)",
                                      report.rounds, settle + 1, lifted->function->blockCount(),
                                      entries.size()),
                          report.rounds, budget,
                          obs::kv("round", report.rounds, "settle", settle + 1, "blocks",
                                  lifted->function->blockCount(), "entries", entries.size()));
      bool ranDeepThisSettle = disableFast;
      std::unique_ptr<pass::Pass> probeSsaPass;
      std::unique_ptr<pass::Pass> snapSsaConstruct;
      {
        pass::Manager manager(options.discoveryObserver);
        configure(manager, reader, options);
        if (!alreadySsa) {
          // Stop at Cfg to put the last pass's edges back before SSA is built
          // over them; see the header for why doing it after would be too late.
          XDEC_TRY_VOID(manager.runTo(*lifted->function, registry, il::Maturity::Cfg));
          applyResolutions(*lifted->function, resolved, guardedBranches);
        }
        auto runSettleSsa = [&](bool includeDeep) -> Result<void> {
          const il::Maturity fromMat =
              alreadySsa ? il::Maturity::Ssa : lifted->function->maturity();
          XDEC_TRY(const std::vector<pass::Pass*> plan,
                   registry.resolve(alreadySsa ? il::Maturity::Cfg : fromMat, il::Maturity::Ssa));
          std::vector<pass::Pass*> filtered;
          filtered.reserve(plan.size());
          for (pass::Pass* p : plan) {
            if (alreadySsa && p->info().level != il::Maturity::Ssa) {
              continue;  // already at Maturity::Ssa via forward-frontier splice
            }
            if (!alreadySsa && !disableFast && options.discoveryObserver == nullptr &&
                p->info().name == "ssa-construct") {
              if (!snapSsaConstruct) {
                snapSsaConstruct = passes::makeSsaConstructPass(&ssaSnapshot);
              }
              filtered.push_back(snapSsaConstruct.get());
              continue;
            }
            if (p->info().level == il::Maturity::Ssa && p->info().produces == il::Maturity::Ssa) {
              if (isSettleDeferredPass(p->info().name)) continue;
              if (!includeDeep && isSettleDeepOnlyPass(p->info().name)) continue;
              if (!includeDeep && p->info().name == "ssa-optimize" &&
                  (lifted->function->blockCount() >= 32 ||
                   lifted->function->opCount() >= 4096)) {
                if (!probeSsaPass) {
                  probeSsaPass = passes::makeSsaProbeOptimizePass();
                }
                filtered.push_back(probeSsaPass.get());
                continue;
              }
            }
            filtered.push_back(p);
          }
          XDEC_TRY_VOID(manager.run(*lifted->function, filtered));
          return ok();
        };
        XDEC_TRY_VOID(runSettleSsa(/*includeDeep=*/disableFast));
        if (hasUnresolvedIndirectBranch(*lifted->function) &&
            tryInlineLeafHelpers(*lifted->function, engine, reader, registry, options, leafCache)) {
          XDEC_TRY_VOID(runSettleSsa(/*includeDeep=*/disableFast));
        }
      }

      Probe probe;
      bool probeChanged = false;
      {
        XDEC_SPAN(probeSpan, "driver", "probe");
        XDEC_TRY(const bool mutated,
                 probe.run(*lifted->function, engine, reader, registry, options, leafCache, keyedBaseCache));
        probeChanged = mutated;
        probeSpan.set("discoveries", probe.discoveries.size());
      }

      // Escalate to deep settle passes (`stack-prop` + `const-fold-memory-post`
      // + `ssa-post-stack`) ONLY if the fast probe found no new targets/edges
      // while unresolved indirect branches still remain. If `probe.run()`
      // already mutated `*lifted->function` (e.g. `fold-resolved-branch`
      // leaving unreachable blocks outside `Manager`), re-lift a clean CFG
      // before running `Manager` passes so `stack-prop` never runs on an
      // unverified, partially folded CFG.
      if (!disableFast && probe.discoveries.empty() && probe.pending.empty() &&
          hasUnresolvedIndirectBranch(*lifted->function)) {
        ranDeepThisSettle = true;
        pass::Manager manager(options.discoveryObserver);
        configure(manager, reader, options);
        if (probeChanged) {
          XDEC_TRY(auto cleanLifted, liftKnown());
          lifted = std::move(cleanLifted);
          XDEC_TRY_VOID(manager.runTo(*lifted->function, registry, il::Maturity::Cfg));
          applyResolutions(*lifted->function, resolved, guardedBranches);
          XDEC_TRY(const std::vector<pass::Pass*> plan,
                   registry.resolve(lifted->function->maturity(), il::Maturity::Ssa));
          std::vector<pass::Pass*> filtered;
          filtered.reserve(plan.size());
          for (pass::Pass* p : plan) {
            if (p->info().level == il::Maturity::Ssa && p->info().produces == il::Maturity::Ssa &&
                isSettleDeferredPass(p->info().name)) {
              continue;
            }
            filtered.push_back(p);
          }
          XDEC_TRY_VOID(manager.run(*lifted->function, filtered));
          if (hasUnresolvedIndirectBranch(*lifted->function) &&
              tryInlineLeafHelpers(*lifted->function, engine, reader, registry, options,
                                   leafCache)) {
            XDEC_TRY_VOID(manager.run(*lifted->function, filtered));
          }
          XDEC_TRY(const bool deepMutated,
                   probe.run(*lifted->function, engine, reader, registry, options, leafCache, keyedBaseCache));
          probeChanged = deepMutated;
        } else {
          XDEC_TRY(const std::vector<pass::Pass*> plan,
                   registry.resolve(il::Maturity::Cfg, il::Maturity::Ssa));
          std::vector<pass::Pass*> deepOnly;
          for (pass::Pass* p : plan) {
            if (p->info().level == il::Maturity::Ssa && p->info().produces == il::Maturity::Ssa &&
                isSettleDeepOnlyPass(p->info().name)) {
              deepOnly.push_back(p);
            }
          }
          if (!deepOnly.empty()) {
            XDEC_TRY_VOID(manager.run(*lifted->function, deepOnly));
            XDEC_TRY(const bool deepMutated,
                     probe.run(*lifted->function, engine, reader, registry, options, leafCache, keyedBaseCache));
            probeChanged |= deepMutated;
          }
        }
      }

      const std::size_t liftedFrom = entries.size();  // before this pass's finds
      const std::size_t passNew = admitDiscoveries(probe.discoveries);
      foundNew += passNew;
      if (probe.declined > 0) {
        XDEC_LOG_INFO(driverLog(),
                      "round {} left {} branch(es) unresolved whose candidate sets were "
                      "wider than the {}-per-branch discovery cap",
                      report.rounds, probe.declined, options.maxDiscoveryPerBranch);
      }
      // Resolving a branch is progress even when it revealed no new address:
      // the edge it adds is what lets the next pass's SSA reach one level
      // further in, and stopping here would leave that level unanalysed.
      // Measured per edge, not per branch, because a dispatcher's target set
      // widens a few entries at a time while the count of branches holding
      // one stands still.
      const Resolutions found = harvest(*lifted->function, &guardedBranches);
      std::size_t passEdges = absorb(resolved, found);
      for (const uint64_t gVa : probe.guarded) {
        guardedBranches.insert(gVa);
      }
      for (const auto& [branchVa, pendingVas] : probe.pending) {
        if (probe.tightened.contains(branchVa)) continue;
        std::vector<uint64_t>& mine = resolved[branchVa];
        for (const uint64_t va : pendingVas) {
          if (std::find(mine.begin(), mine.end(), va) == mine.end()) {
            mine.push_back(va);
            ++passEdges;
          }
        }
      }
      std::size_t tightenedChanged = 0;
      for (const auto& [branchVa, tightVas] : probe.tightened) {
        if (everTightened.contains(branchVa)) {
          continue;
        }
        std::vector<uint64_t> sortedNew = tightVas;
        std::sort(sortedNew.begin(), sortedNew.end());
        sortedNew.erase(std::unique(sortedNew.begin(), sortedNew.end()), sortedNew.end());
        auto it = resolved.find(branchVa);
        bool differs = (it == resolved.end());
        if (!differs) {
          std::vector<uint64_t> sortedOld = it->second;
          std::sort(sortedOld.begin(), sortedOld.end());
          sortedOld.erase(std::unique(sortedOld.begin(), sortedOld.end()), sortedOld.end());
          differs = (sortedOld != sortedNew);
        }
        if (differs) {
          resolved[branchVa] = std::move(sortedNew);
          everTightened.insert(branchVa);
          ++tightenedChanged;
        }
      }
      if (tightenedChanged > 0) {
        // Tightening genuinely pruned bogus jump-table edges; re-lift on the
        // next round so downstream SSA/SCCP sees the cleaner CFG.
        foundEdges += tightenedChanged;
      }
      resolvedEdges += passEdges;
      foundEdges += passEdges;
      XDEC_LOG_INFO(driverLog(),
                    "round {} pass {}: {} block(s) from {} entr(ies), {} branch(es) "
                    "resolved, {} new address(es), {} new edge(s), {} tightened",
                    report.rounds, settle + 1, lifted->function->blockCount(), liftedFrom,
                    found.size(), passNew, passEdges, tightenedChanged);
      settleSpan.set("new_addresses", passNew);
      settleSpan.set("new_edges", passEdges);
      if (passNew == 0) {
        if (!probeChanged && passEdges == 0 && tightenedChanged == 0 && !probeSsaPass) {
          cachedSsa = CachedSsa{std::move(lifted->function), liftedEntryCount,
                                liftedResolvedEdges, ranDeepThisSettle};
        }
        // Nothing this pass admitted needs lifting; another pass over the
        // same blocks would just re-derive what this one already proved.
        break;
      }
      if (obs::windDownRequested()) {
        woundDown = true;
        break;
      }
      // Attempt O(|newBlocks|) forward-frontier SSA splice directly into the
      // live SSA function before falling back to full re-lift + SSA rebuild.
      alreadySsa = false;
      if (!disableFast && options.discoveryObserver == nullptr && tightenedChanged == 0 &&
          !ssaSnapshot.blockExitRegs.empty() &&
          lifted->function->maturity() == il::Maturity::Ssa) {
        spec::LiftCoverage dynamicCoverage;
        const spec::LiftCoverage* liftCoverage = nullptr;
        if (options.executionCoverage != nullptr) {
          dynamicCoverage.contains = [&options](uint64_t va) {
            return options.executionCoverage->contains(va);
          };
          dynamicCoverage.successors = [&options](uint64_t va) {
            return options.executionCoverage->successors(va);
          };
          liftCoverage = &dynamicCoverage;
        }
        const spec::LiftRange liftFence =
            (options.fence.active() && options.fence.enforce)
                ? spec::LiftRange{options.fence.start, options.fence.end, options.fence.maxBlocks}
                : spec::LiftRange{0, 0, options.fence.maxBlocks};
        const std::span<const uint64_t> delta(entries.data() + liftedFrom,
                                              entries.size() - liftedFrom);
        auto spliced = spec::liftBlocksInto(*lifted->function, engine, reader, delta,
                                            options.memory, liftCoverage, liftFence,
                                            options.isTailCall);
        if (spliced && !spliced->lifted.empty()) {
          std::vector<il::BlockId> newBlocks;
          newBlocks.reserve(spliced->lifted.size());
          for (const uint64_t va : spliced->lifted) {
            if (const il::BlockId bid = lifted->function->blockAt(va); bid.valid()) {
              newBlocks.push_back(bid);
            }
          }
          passes::simplifyLocalBlocks(*lifted->function, newBlocks);
          applyResolutions(*lifted->function, resolved, guardedBranches);
          if (passes::spliceForwardFrontierIntoSsa(*lifted->function, newBlocks, ssaSnapshot)) {
            alreadySsa = true;
          }
        }
      }
      if (!alreadySsa) {
        auto relifted = liftKnown();
        if (!relifted) {
          return std::move(relifted).takeUnexpected();
        }
        lifted = std::move(relifted);
      }
    }
    roundSpan.set("new_addresses", foundNew);
    roundSpan.set("new_edges", foundEdges);
    if (woundDown) {
      return windDown();
    }

    if (foundNew == 0 && foundEdges == 0) {
      const il::Function& currentFn =
          cachedSsa.function != nullptr ? *cachedSsa.function : *lifted->function;
      if (hasStuckResolution(currentFn)) {
        // See hasStuckResolution: a real, permanent gap, not a convergence.
        // The function is still emitted as far as the rounds got it, same as
        // a round-cap stop, but report.converged stays false so the report
        // does not claim a fixpoint this run never actually reached.
        XDEC_LOG_WARN(driverLog(),
                      "round {}: a resolved branch's target never became a reachable "
                      "block (likely unmapped memory); stopping here rather than "
                      "reporting a convergence that leaves it out",
                      report.rounds);
        return finish(DriverStop::StuckResolution);
      }
      return finish(DriverStop::Converged);
    }
    // Reaching here means the round proved something, so the budget running out
    // now would cut the loop short mid-discovery rather than at a fixpoint.
    if (round + 1 == budget && options.extendWhileProving &&
        budget < DriverOptions::kRoundCeiling) {
      ++budget;
      XDEC_LOG_INFO(driverLog(),
                    "round {} still proved something at the {}-round budget; granting "
                    "another (ceiling {})",
                    report.rounds, options.maxRounds, DriverOptions::kRoundCeiling);
    }
  }

  // The cap, not convergence. Everything proved so far still gets emitted; see
  // the header for why that beats reporting failure and discarding it.
  XDEC_LOG_WARN(driverLog(),
                "stopped at the {}-round cap with {} extra entr(ies) still settling "
                "(last at {:#x}); the function is emitted as far as the rounds got it",
                budget, report.extraEntries.size(),
                report.extraEntries.empty() ? 0 : report.extraEntries.back());
  return finish(DriverStop::RoundCap);
}

}  // namespace

Result<DriverResult> decompile(const spec::SpecEngine& engine, const ByteReader& reader,
                               uint64_t entry, pass::Registry& registry,
                               const DriverOptions& options) {
  XDEC_LOG_CONTEXT("entry", obs::hex(entry));
  XDEC_SPAN(span, "driver", "decompile", "entry", obs::hex(entry));
  return catchStop([&]() -> Result<DriverResult> {
    if (options.calleeContracts != nullptr) {
      return decompileImpl(engine, reader, entry, registry, options);
    }
    ImageContracts contracts(
        [&](uint64_t va, spec::LiftRange range) {
          return spec::liftFunction(engine, reader, va, options.memory, nullptr, range,
                                    options.isTailCall);
        },
        reader, registry, options);
    DriverOptions withContracts = options;
    withContracts.calleeContracts = &contracts;
    return decompileImpl(engine, reader, entry, registry, withContracts);
  });
}

Result<DriverResult> decompile(const frontend::ArchFrontend& frontend, const ByteReader& reader,
                               uint64_t entry, pass::Registry& registry,
                               const DriverOptions& options) {
  if (const spec::SpecEngine* specEngine = frontend.asSpecEngine(); specEngine != nullptr) {
    return decompile(*specEngine, reader, entry, registry, options);
  }
  XDEC_LOG_CONTEXT("entry", obs::hex(entry));
  XDEC_SPAN(span, "driver", "decompile_frontend", "entry", obs::hex(entry));
  return catchStop([&]() -> Result<DriverResult> {
    const spec::LiftRange fence{options.fence.start, options.fence.end, options.fence.maxBlocks};
    XDEC_TRY(spec::LiftedFunction lifted,
             frontend::liftFunction(frontend, reader, entry, options.memory, nullptr, fence,
                                    options.isTailCall));
    ImageContracts contracts(
        [&](uint64_t va, spec::LiftRange range) {
          return frontend::liftFunction(frontend, reader, va, options.memory, nullptr, range,
                                        options.isTailCall);
        },
        reader, registry, options);
    DriverOptions withContracts = options;
    if (withContracts.calleeContracts == nullptr) {
      withContracts.calleeContracts = &contracts;
    }
    pass::Manager manager(options.observer);
    configure(manager, reader, withContracts);
    XDEC_TRY_VOID(manager.runTo(*lifted.function, registry, options.target));
    DriverReport report;
    report.rounds = 1;
    report.converged = true;
    report.stop = DriverStop::Converged;
    return DriverResult{std::move(lifted.function), std::move(report)};
  });
}

}  // namespace xdec::decompile
