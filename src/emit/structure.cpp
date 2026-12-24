// The core region walk, rollback engine, and textbook CFG patterns
// (diamonds, one-sided guards, guard cascades, and natural loops).
//   - Dispatcher decision trees live in `structure_dispatch.cpp`
//   - Region dispatch-tree collapse lives in `structure_dispatch_region.cpp`
//   - Table switches & case claiming live in `structure_switch.cpp`
//   - Post-structuring `Stmt` tree rewrites live in `structure_rewrite.cpp`
#include "structurizer.h"

#include <algorithm>
#include <limits>

#include "xdec/analysis/dispatcher_shape.h"
#include "xdec/analysis/guard_cascade.h"
#include "xdec/obs/job.h"

namespace xdec::emit {

namespace {
// Generous enough that ordinary functions never feel it (a clean diamond
// visits each of its blocks once), but bounded so a function whose branches
// mostly fail to structure cannot cascade into unbounded backtracking.
constexpr std::size_t kBudgetPerBlock = 200;
constexpr std::size_t kMaxSpeculationBudget = 200'000;
}  // namespace

Structurizer::Structurizer(const il::Function& function,
                           const analysis::Dominators& dominators,
                           const analysis::PostDominators& postDominators,
                           std::span<const analysis::NaturalLoop> loops,
                           const StructureOptions& options)
    : function_(function),
      dominators_(dominators),
      postDominators_(postDominators),
      emitted_(function.blockCount()),
      gotoTargets_(function.blockCount()),
      inProgressHeaders_(function.blockCount()),
      regionEpoch_(function.blockCount(), 0),
      options_(options),
      budget_(std::min<std::size_t>(
          static_cast<std::size_t>(function.blockCount()) * kBudgetPerBlock,
          kMaxSpeculationBudget)) {
  for (const analysis::NaturalLoop& loop : loops) {
    loopByHeader_[loop.header] = &loop;
  }
}

StructuredFunction Structurizer::run() {
  StructuredFunction result;
  // Each top-level walk is kept with the block it started from, and they are put
  // in reading order only once all of them exist. Appending them as they are
  // claimed instead orders the function by the structurizer's search, which has
  // nothing to do with how control flows: a guard's exit block, claimed early
  // because it happened to be reachable on its own, lands ahead of the entry, and
  // the function reads as a row of returns followed by the code that leads to
  // them. Reverse post-order is the reading order — it is the order the entry
  // reaches things — and it puts the entry first by construction.
  std::vector<std::pair<il::BlockId, StmtPtr>> groups;
  groups.emplace_back(function_.entryBlock(),
                      emitRegion(function_.entryBlock(), il::BlockId{}, 0));
  // The top-level walk stops the moment it meets a branch it cannot turn
  // into a diamond/loop/chain (both arms become goto targets and nothing
  // forces a single `cur` to keep going). Whatever is left in reverse
  // post-order gets its own fresh top-level walk — most of a flattened
  // function's blocks are reached this way, so without it almost nothing
  // downstream of the very first unstructured branch would ever get a
  // chance at forming a diamond or loop, and the whole body degrades into
  // one block-and-goto per block.
  //
  // Restricted here to blocks that hold something to find. This sweep exists to
  // reach patterns the entry walk could not, and claiming a block that holds no
  // pattern serves that not at all while permanently costing the branch above it
  // the chance to absorb the block into a guard or an arm.
  for (const il::BlockId blockId : dominators_.rpo()) {
    obs::checkpoint("structure");
    if (emitted_.contains(blockId) || !holdsAPattern(blockId)) {
      continue;
    }
    groups.emplace_back(blockId, emitRegion(blockId, il::BlockId{}, 0));
  }
  // Second sweep, one-sided ifs now allowed: every real diamond and dispatch
  // chain already had first pick of the CFG, so this can only claim blocks
  // nothing else wanted.
  oneSidedEnabled_ = true;
  for (const il::BlockId blockId : dominators_.rpo()) {
    obs::checkpoint("structure");
    if (emitted_.contains(blockId)) {
      continue;
    }
    groups.emplace_back(blockId, emitRegion(blockId, il::BlockId{}, 0));
  }

  // J2g (docs/architecture-optimization-eval-prompt.md §6.6, "Unique Goto
  // Expansion"), first pass: run before J2f gets a chance to fold a
  // remnant into some *other* remnant's natural loop. A remnant folded here,
  // straight into the one switch case that names it, never becomes a loop
  // body's problem to begin with -- J2f would otherwise flatten it in as an
  // anonymous span of a merged loop body, at which point its own label is
  // gone and nothing downstream can single it back out to fold it (see the
  // second pass below for what J2f *does* leave standalone).
  expandUniqueCaseGotos(groups);

  // J2f (docs/architecture-optimization-eval-prompt.md §6.5): both sweeps
  // above are done leaving behind whatever labelled remnants no pattern
  // wanted, so this is the last chance to notice a natural loop hiding among
  // them before the sort below fixes their final order.
  collapseLabeledNaturalLoops(groups);

  // J2g, second pass: catches whatever the first pass could not -- a
  // remnant that only became unique-referenced once its own sibling
  // remnants were folded away above, or one J2f skipped because it was
  // never part of any natural loop to begin with.
  expandUniqueCaseGotos(groups);

  // Order groups using a loop-clustered dominator-tree pre-order:
  //   - keeps blocks of each natural loop contiguous right after their header,
  //   - keeps dominated branch arms adjacent to each other before their merge,
  //   - falls back to RPO for tie-breaking and any unreachable remnants.
  std::map<il::BlockId, std::size_t> rpoRank;
  for (const il::BlockId blockId : dominators_.rpo()) {
    rpoRank.emplace(blockId, rpoRank.size());
  }
  std::map<il::BlockId, il::BlockId> innermostLoopHeader;
  std::map<il::BlockId, std::size_t> innermostLoopSize;
  for (const auto& [header, loopPtr] : loopByHeader_) {
    const std::size_t sz = loopPtr->blocks.size();
    for (const il::BlockId b : loopPtr->blocks) {
      const auto it = innermostLoopSize.find(b);
      if (it == innermostLoopSize.end() || sz < it->second) {
        innermostLoopSize[b] = sz;
        innermostLoopHeader[b] = header;
      }
    }
  }
  std::map<il::BlockId, std::size_t> rank;
  if (function_.entryBlock().valid() && dominators_.reachable(function_.entryBlock())) {
    std::vector<il::BlockId> dfsStack;
    dfsStack.push_back(function_.entryBlock());
    while (!dfsStack.empty()) {
      const il::BlockId u = dfsStack.back();
      dfsStack.pop_back();
      rank.emplace(u, rank.size());
      const auto kidsSpan = dominators_.children(u);
      if (kidsSpan.empty()) {
        continue;
      }
      const auto uLoopIt = innermostLoopHeader.find(u);
      const il::BlockId uLoop = uLoopIt != innermostLoopHeader.end() ? uLoopIt->second : il::BlockId{};
      std::vector<il::BlockId> kids(kidsSpan.begin(), kidsSpan.end());
      std::sort(kids.begin(), kids.end(), [&](il::BlockId a, il::BlockId b) {
        const auto aLoopIt = innermostLoopHeader.find(a);
        const auto bLoopIt = innermostLoopHeader.find(b);
        const bool aInSame = uLoop.valid() && aLoopIt != innermostLoopHeader.end() &&
                             aLoopIt->second == uLoop;
        const bool bInSame = uLoop.valid() && bLoopIt != innermostLoopHeader.end() &&
                             bLoopIt->second == uLoop;
        if (aInSame != bInSame) {
          return aInSame;  // Same-loop children visited first (contiguous loop body).
        }
        const bool aExit = exits(a);
        const bool bExit = exits(b);
        if (aExit != bExit) {
          return !aExit;  // Non-exit continuations before cold return/trap epilogues.
        }
        return rpoRank[a] < rpoRank[b];
      });
      // Push in reverse so the highest-priority child pops first.
      for (auto it = kids.rbegin(); it != kids.rend(); ++it) {
        dfsStack.push_back(*it);
      }
    }
  }
  for (const il::BlockId blockId : dominators_.rpo()) {
    rank.emplace(blockId, rank.size());
  }
  // A block the entry cannot reach has no place in that order, so it trails
  // everything that does — which is also where an unreachable remnant belongs.
  const auto rankOf = [&rank](il::BlockId block) {
    const auto found = rank.find(block);
    return found == rank.end() ? std::numeric_limits<std::size_t>::max()
                               : found->second;
  };
  std::stable_sort(groups.begin(), groups.end(),
                   [&rankOf](const auto& lhs, const auto& rhs) {
                     return rankOf(lhs.first) < rankOf(rhs.first);
                   });
  result.root = Stmt::make(StmtKind::Sequence);
  for (auto& [head, region] : groups) {
    for (StmtPtr& item : region->items) {
      result.root->items.push_back(std::move(item));
    }
  }

  // Phase 2 (docs/architecture-optimization-eval-prompt.md §6.3's own J2e-if
  // gap): before the fallthrough elision below, unwind whatever `if (cond)
  // goto M; else { WORK; ...M's own content }` shape switchFor's unbounded
  // arm walk left behind into a plain `if (!cond) { WORK; } ` followed by
  // `M`'s content run inline -- that reshaping can itself expose a fresh
  // fallthrough goto (the merge's own tail landing on whatever runs next),
  // which is exactly what elideFallthroughGotos is for.
  detail::restructureSkipGotos(result.root);

  // Validation-heavy handlers are commonly compiled as a nest of "valid"
  // arms followed by an error return. Prefer guards so the useful path stays
  // at the function's normal indentation.
  flattenEarlyExitGuards(result.root);

  // Phase 4 (goto-elimination plan §"J2f 扩展"): a `while (true)` whose own
  // body turned out to be nothing but `if (cond) { continue; } else { WORK
  // }` -- exactly the shape Phase 0's scatter collapse leaves a resolved
  // loop guard in when tryLoop's own `CondBranch` match never had the
  // chance to fire on it -- already says the same thing a genuine
  // `while (cond)` does directly; run after Phase 2 so a guard restructured
  // out of a skip-goto is just as eligible as one that was already this
  // shape from the start.
  simplifyGuardedSpins(result.root);

  // A goto-chain fallback (or a guard arm) always prints its target
  // explicitly because it is built before the region walk knows what ends
  // up next to it; now that `result.root`'s order is final, drop every one
  // that turned out to just restate the fallthrough.
  detail::elideFallthroughGotos(result.root, il::BlockId{});

  // Collect labels before running optional AST hooks, then refresh them if any
  // hook rewrote statements or eliminated goto targets.
  {
    std::set<il::BlockId> labeled;
    detail::collectReferences(result.root.get(), labeled);
    result.labeled.assign(labeled.begin(), labeled.end());
  }
  result.matchedPatterns = std::move(matchedPatterns_);

  for (const AstTransformFn& transform : options_.astTransforms) {
    if (transform) {
      transform(function_, result);
    }
  }
  if (!options_.astTransforms.empty()) {
    std::set<il::BlockId> labeled;
    detail::collectReferences(result.root.get(), labeled);
    result.labeled.assign(labeled.begin(), labeled.end());
  }
  return result;
}

// ---------------------------------------------------------------------------
// Region walking
// ---------------------------------------------------------------------------

StmtPtr Structurizer::emitRegion(il::BlockId cur, il::BlockId stop,
                                 unsigned depth) {
  auto seq = Stmt::make(StmtKind::Sequence);
  std::size_t steps = 0;
  while (cur.valid() && cur != stop) {
    if ((steps++ & 63u) == 0) {
      obs::checkpoint("structure");
    }
    if (emitted_.contains(cur)) {
      // Where this region goes next is a block some other region already owns.
      // The edge is real and has to be said out loud: stopping the sequence here
      // silently makes control fall into whatever the final layout puts next,
      // which is another region's first block and not where this one goes. An
      // empty sequence is left alone — nothing was committed, so nothing is
      // owed, and the caller reads `regionEnd_` to decide what happened.
      if (!seq->items.empty()) {
        seq->items.push_back(gotoStmt(cur));
      }
      break;
    }
    if (depth < kMaxDepth && !inProgressHeaders_.contains(cur)) {
      if (const auto found = loopByHeader_.find(cur); found != loopByHeader_.end()) {
        if (StmtPtr loop = tryLoop(*found->second, depth)) {
          seq->items.push_back(std::move(loop));
          cur = regionEnd_;
          continue;
        }
      }
    }
    const il::Op* terminator = terminatorOf(cur);
    if (terminator == nullptr) {
      seq->items.push_back(emitBlock(cur));
      mark(cur);
      break;
    }
    switch (terminator->code) {
      case il::OpCode::Branch: {
        seq->items.push_back(emitBlock(cur));
        mark(cur);
        cur = function_.targets(*terminator)[0];
        break;
      }
      case il::OpCode::CondBranch: {
        const auto targets = function_.targets(*terminator);
        const auto operands = function_.operands(*terminator);
        if (depth < kMaxDepth && targets[0] != targets[1] &&
            !inProgressHeaders_.contains(cur)) {
          if (StmtPtr diamond = tryDiamond(cur, operands[0], targets[0], targets[1],
                                           depth)) {
            seq->items.push_back(emitBlock(cur));
            mark(cur);
            seq->items.push_back(std::move(diamond));
            matchedPatterns_.push_back(kCondBranchPatterns[0].name);
            cur = regionEnd_;
            continue;
          }
          if (StmtPtr cascade = tryGuardCascade(cur, depth)) {
            seq->items.push_back(emitBlock(cur));
            mark(cur);
            seq->items.push_back(std::move(cascade));
            matchedPatterns_.push_back(kCondBranchPatterns[1].name);
            cur = regionEnd_;
            continue;
          }
          if (tryDispatchTree(seq.get(), cur, depth)) {
            matchedPatterns_.push_back(kCondBranchPatterns[2].name);
            break;  // the switch consumed its tests; the region ends here
          }
          if (StmtPtr oneSided =
                  tryOneSided(cur, operands[0], targets[0], targets[1], depth)) {
            seq->items.push_back(emitBlock(cur));
            mark(cur);
            seq->items.push_back(std::move(oneSided));
            matchedPatterns_.push_back(kCondBranchPatterns[3].name);
            cur = regionEnd_;
            continue;
          }
        }
        if (!oneSidedEnabled_ && seq->items.empty()) {
          // First sweep, and nothing committed to `seq` yet: leave this site
          // unclaimed rather than settle for the raw goto-chain form. One-
          // sided ifs are weak enough to happily claim a block a real diamond
          // elsewhere still needs, so every diamond and dispatch chain in the
          // function gets to make its claims — here included, once the
          // second sweep revisits it — before anything falls back to plain
          // gotos. Once `seq` already holds something, though — a loop or
          // diamond this very call just closed, walking on into `cur` as its
          // committed continuation — deferring is not a free retry, it is
          // amnesia: nothing else remembers that this exact point in the
          // sequence owes a way to reach `cur`, and the second sweep, when it
          // eventually gets to `cur` on its own, prints it as an unconnected
          // island instead. Once something upstream is committed, `cur` gets
          // an honest goto now rather than a silently dropped edge later.
          break;
        }
        seq->items.push_back(emitBlock(cur));
        mark(cur);
        seq->items.push_back(gotoChain(operands[0], targets[0], targets[1]));
        matchedPatterns_.push_back("goto-chain");
        break;  // region ends: both arms belong to other regions
      }
      case il::OpCode::IndirectBranch: {
        seq->items.push_back(emitBlock(cur));
        mark(cur);
        // wrapAsLoop is a no-op unless `cur` is itself a loop header whose
        // cases branch back to it -- the same flattened-dispatcher shape
        // tryDispatchTree already wraps when the dispatch is a compare
        // chain instead of a resolved table.
        seq->items.push_back(wrapAsLoop(switchFor(cur, *terminator, depth), cur));
        break;
      }
      default:
        // Return/Unreachable and anything exotic: the block prints it.
        seq->items.push_back(emitBlock(cur));
        mark(cur);
        break;
    }
    if (terminator->code != il::OpCode::Branch) {
      break;
    }
  }
  regionEnd_ = cur;
  return seq;
}

// ---------------------------------------------------------------------------
// Diamonds
// ---------------------------------------------------------------------------

StmtPtr Structurizer::tryDiamond(il::BlockId head, il::ExprId cond,
                                 il::BlockId taken, il::BlockId untaken,
                                 unsigned depth) {
  if (budget_ == 0) {
    return nullptr;
  }
  const il::BlockId merge = postDominators_.ipdom(head);
  if (!merge.valid() || merge == head || emitted_.contains(merge)) {
    return nullptr;
  }
  const ScopedHeader inProgress(inProgressHeaders_, head);
  const std::size_t snapshot = trail_.size();
  const std::size_t gotoSnapshot = gotoTrail_.size();
  StmtPtr thenArm;
  StmtPtr elseArm;
  bool invert = false;
  if (taken == merge) {
    invert = true;
  } else {
    thenArm = emitRegion(taken, merge, depth + 1);
    if (regionEnd_ != merge) {
      budget_ -= std::min(budget_, trail_.size() - snapshot);
      rollback(snapshot, gotoSnapshot);
      return nullptr;
    }
  }
  if (untaken != merge) {
    elseArm = emitRegion(untaken, merge, depth + 1);
    if (regionEnd_ != merge) {
      budget_ -= std::min(budget_, trail_.size() - snapshot);
      rollback(snapshot, gotoSnapshot);
      return nullptr;
    }
  }
  if (emitted_.contains(merge) || !regionClosed(snapshot, head)) {
    budget_ -= std::min(budget_, trail_.size() - snapshot);
    rollback(snapshot, gotoSnapshot);
    return nullptr;
  }
  auto stmt = Stmt::make(StmtKind::If);
  stmt->cond = cond;
  stmt->invertCond = invert;
  if (invert) {
    stmt->thenArm = std::move(elseArm);
  } else {
    stmt->thenArm = std::move(thenArm);
    stmt->elseArm = std::move(elseArm);
  }
  regionEnd_ = merge;
  return stmt;
}

// ---------------------------------------------------------------------------
// Diamond's fallback: one-sided ifs
// ---------------------------------------------------------------------------

StmtPtr Structurizer::tryOneSided(il::BlockId head, il::ExprId cond,
                                  il::BlockId taken, il::BlockId untaken,
                                  unsigned depth) {
  if (budget_ == 0) {
    return nullptr;
  }
  for (const bool invert : {false, true}) {
    const il::BlockId body = invert ? untaken : taken;
    const il::BlockId rest = invert ? taken : untaken;
    if (body == head || body == rest) {
      continue;
    }
    // Cheap necessary condition, checked before the expensive walk: if
    // `head` doesn't dominate `body`, some other path already reaches it,
    // so the region can never come out closed. Skips most doomed attempts
    // before they spend any budget.
    if (!dominators_.dominates(head, body)) {
      continue;
    }
    const ScopedHeader inProgress(inProgressHeaders_, head);
    const std::size_t snapshot = trail_.size();
    const std::size_t gotoSnapshot = gotoTrail_.size();
    // No shared post-dominator required: walk `body` as its own region,
    // stopping early if it happens to flow straight into `rest` (a plain if
    // with implicit fallthrough), otherwise however it naturally ends —
    // return, unreachable, or a branch of its own that neither arm shares.
    StmtPtr arm = emitRegion(body, rest, depth + 1);
    // A stop other than `rest` is only safe when it is this walk's own
    // terminal block (the last thing it marked): anything else means the
    // walk ran into a block some other region already owns, and we cannot
    // tell where control actually goes without a real merge point.
    const bool deadEnds = trail_.size() > snapshot && trail_.back() == regionEnd_;
    const bool cleanStop = regionEnd_ == rest || deadEnds;
    // A guard whose arm leaves the function is exempt from the wait the first
    // sweep imposes on one-sided ifs. The wait exists because a one-sided if
    // needs no merge point and so can claim a block that a real diamond
    // elsewhere still needs; an arm that returns rather than reconverging is
    // not a block any diamond could have used, so holding it back gains
    // nothing and costs the shape it belongs to. Early-exit guards are also
    // where the cost of waiting is highest: leave one unclaimed and the sweep
    // that follows takes its return block as a standalone island, after which
    // no guard can ever form and the function reads back with its exits
    // stranded ahead of its entry.
    const bool leavesFunction = deadEnds && exits(regionEnd_);
    if (!cleanStop || (!oneSidedEnabled_ && !leavesFunction) ||
        !regionClosed(snapshot, head)) {
      budget_ -= std::min(budget_, trail_.size() - snapshot);
      rollback(snapshot, gotoSnapshot);
      if (budget_ == 0) {
        return nullptr;
      }
      continue;
    }
    auto stmt = Stmt::make(StmtKind::If);
    stmt->cond = cond;
    stmt->invertCond = invert;
    stmt->thenArm = std::move(arm);
    regionEnd_ = rest;
    return stmt;
  }
  return nullptr;
}

// ---------------------------------------------------------------------------
// Guard cascades: two guards sharing one fallback
// ---------------------------------------------------------------------------

StmtPtr Structurizer::tryGuardCascade(il::BlockId head, unsigned depth) {
  if (budget_ == 0) {
    return nullptr;
  }
  const std::optional<analysis::GuardCascadeShape> shape =
      analysis::matchGuardCascade(function_, postDominators_, head);
  if (!shape.has_value() || emitted_.contains(shape->merge) ||
      emitted_.contains(shape->fallback) || emitted_.contains(shape->innerHead) ||
      inProgressHeaders_.contains(shape->innerHead)) {
    return nullptr;
  }
  const ScopedHeader inProgress(inProgressHeaders_, head);
  const std::size_t snapshot = trail_.size();
  const std::size_t gotoSnapshot = gotoTrail_.size();

  // Claimed once; tryGuardCascade's own two failure arms each get an
  // independent copy of it below (see cloneStmt and claimSharedFallbackBody).
  StmtPtr fallbackOnce = claimSharedFallbackBody(shape->fallback, shape->merge, depth + 1);
  if (!fallbackOnce) {
    budget_ -= std::min(budget_, trail_.size() - snapshot);
    rollback(snapshot, gotoSnapshot);
    return nullptr;
  }

  // The inner guard's own ops always run once the outer guard lets control
  // through, so they lead the outer `if`'s taken arm, ahead of the inner
  // `if` itself -- the same shape emitRegion's own CondBranch case builds
  // for an ordinary nested diamond, just assembled directly here instead of
  // through a recursive emitRegion call (which would try to walk the shared
  // fallback a second time and fail exactly as tryDiamond already does).
  auto innerIf = Stmt::make(StmtKind::If);
  innerIf->cond = shape->innerCond;
  // thenArm stays null: the inner guard's success arm reaches `merge`
  // directly, so there is nothing of its own to print there -- printIf's own
  // handling of an empty arm takes care of that edge's phi copies. See
  // GuardCascadeShape::innerSuccessIsTaken for the polarity this inverts.
  innerIf->invertCond = !shape->innerSuccessIsTaken;
  innerIf->elseArm = detail::cloneStmt(fallbackOnce.get());

  auto innerSeq = Stmt::make(StmtKind::Sequence);
  innerSeq->items.push_back(emitBlock(shape->innerHead));
  mark(shape->innerHead);
  innerSeq->items.push_back(std::move(innerIf));

  const il::Op* headTerm = terminatorOf(head);
  const auto headTargets = function_.targets(*headTerm);
  const bool outerTakenIsInner = headTargets[0] == shape->innerHead;

  auto outerIf = Stmt::make(StmtKind::If);
  outerIf->cond = shape->outerCond;
  outerIf->invertCond = !outerTakenIsInner;
  outerIf->thenArm = std::move(innerSeq);
  outerIf->elseArm = std::move(fallbackOnce);

  if (!regionClosed(snapshot, head)) {
    budget_ -= std::min(budget_, trail_.size() - snapshot);
    rollback(snapshot, gotoSnapshot);
    return nullptr;
  }
  regionEnd_ = shape->merge;
  return outerIf;
}

StmtPtr Structurizer::claimSharedFallbackBody(il::BlockId fallback, il::BlockId merge,
                                              unsigned depth) {
  if (depth >= kMaxDepth || budget_ == 0 || fallback == merge || emitted_.contains(fallback) ||
      inProgressHeaders_.contains(fallback)) {
    return nullptr;
  }
  const std::size_t snapshot = trail_.size();
  const std::size_t gotoSnapshot = gotoTrail_.size();
  // Stops AT merge rather than into it: merge belongs to whatever follows
  // the whole cascade, not to the fallback's own body.
  StmtPtr body = emitRegion(fallback, merge, depth);
  // `fallback`'s own predecessors were already proven to be exactly the two
  // guards' failure arms by matchGuardCascade, so `regionClosed` is asked
  // about `fallback` itself here, not either guard -- exactly the trust
  // claimDispatcherCaseBody places in its own caller's private-handler check
  // before asking the same question about `dispatcher`.
  if (trail_.size() == snapshot || regionEnd_ != merge || !regionClosed(snapshot, fallback)) {
    budget_ -= std::min(budget_, trail_.size() - snapshot);
    rollback(snapshot, gotoSnapshot);
    return nullptr;
  }
  return body;
}

// ---------------------------------------------------------------------------
// Loops
// ---------------------------------------------------------------------------

StmtPtr Structurizer::tryLoop(const analysis::NaturalLoop& loop, unsigned depth) {
  for (const il::BlockId member : loop.blocks) {
    if (emitted_.contains(member)) {
      return nullptr;  // partially claimed loops: raw emission stays honest
    }
  }
  const il::BlockId header = loop.header;
  const il::Op* headTerm = terminatorOf(header);
  if (headTerm == nullptr) {
    return nullptr;
  }
  inProgressHeaders_.insert(header);
  StmtPtr result;
  const std::size_t snapshot = trail_.size();
  const std::size_t gotoSnapshot = gotoTrail_.size();

  // while form: the header is only a conditional, one arm inside, one out.
  if (headTerm->code == il::OpCode::CondBranch && !hasBodyOps(header)) {
    const auto targets = function_.targets(*headTerm);
    const auto operands = function_.operands(*headTerm);
    for (const int arm : {0, 1}) {
      const il::BlockId bodyStart = targets[static_cast<std::size_t>(arm)];
      const il::BlockId exit = targets[static_cast<std::size_t>(arm ^ 1)];
      if (exit.valid() && loop.blocks.contains(bodyStart) &&
          !loop.blocks.contains(exit)) {
        StmtPtr body = emitRegion(bodyStart, header, depth + 1);
        if (regionEnd_ == header && regionClosed(snapshot, header)) {
          auto stmt = Stmt::make(StmtKind::While);
          stmt->block = header;
          stmt->cond = operands[0];
          stmt->invertCond = arm == 1;
          stmt->body = std::move(body);
          mark(header);
          regionEnd_ = exit;
          detail::rewriteLoopExitToBreak(stmt->body, exit);
          result = std::move(stmt);
        } else {
          rollback(snapshot, gotoSnapshot);
        }
        break;
      }
    }
  }

  // Infinite form: the header is the whole loop and its only exit is an
  // unconditional jump back to itself -- no compiler emits this, but an
  // obfuscator's anti-tampering trap or dead-state sentinel does. Nothing
  // here tests a condition, so `while`/`do-while` above never fit; printed
  // plainly this is the label-and-goto pair a reader has to notice loops
  // forever, where `while (true)` says so directly.
  if (result == nullptr && loop.blocks.size() == 1 &&
      headTerm->code == il::OpCode::Branch &&
      function_.targets(*headTerm)[0] == header) {
    auto body = Stmt::make(StmtKind::Sequence);
    body->items.push_back(emitBlock(header));
    mark(header);
    auto stmt = Stmt::make(StmtKind::While);
    stmt->block = header;
    stmt->body = std::move(body);
    regionEnd_ = il::BlockId{};  // no exit edge: nothing follows this loop
    result = std::move(stmt);
  }

  // do-while form: one latch whose conditional returns to the header.
  if (result == nullptr) {
    for (const il::BlockId latch : loop.latches) {
      const il::Op* latchTerm = terminatorOf(latch);
      if (latchTerm == nullptr || latchTerm->code != il::OpCode::CondBranch) {
        continue;
      }
      const auto targets = function_.targets(*latchTerm);
      const auto operands = function_.operands(*latchTerm);
      const int backArm = targets[0] == header ? 0 : targets[1] == header ? 1 : -1;
      if (backArm < 0) {
        continue;
      }
      const il::BlockId exit = targets[static_cast<std::size_t>(backArm ^ 1)];
      if (loop.blocks.contains(exit)) {
        continue;
      }
      StmtPtr body = emitRegion(header, latch, depth + 1);
      if (regionEnd_ == latch && !emitted_.contains(latch) &&
          regionClosed(snapshot, header)) {
        body->items.push_back(emitBlock(latch));
        mark(latch);
        auto stmt = Stmt::make(StmtKind::DoWhile);
        stmt->block = header;
        stmt->cond = operands[0];
        stmt->invertCond = backArm == 1;
        stmt->body = std::move(body);
        regionEnd_ = exit;
        detail::rewriteLoopExitToBreak(stmt->body, exit);
        result = std::move(stmt);
      } else {
        rollback(snapshot, gotoSnapshot);
      }
      break;
    }
  }

  // Guarded do-while: the header itself may leave the loop before the body
  // ever runs — retry-style code (a spinlock's "is this free yet" test is
  // the textbook case) commonly tests up front and again at the latch,
  // both exits landing on the very same block. That header exit is why
  // neither form above fits: the while-form needs a header with nothing
  // but the test (this one has real ops first), and the do-while form
  // walks `emitRegion(header, latch)`, whose very first block is `header`
  // — already marked in-progress for this call, so its own branch can
  // only fall back to a bare, unlabelled goto pair instead of a nested
  // if. Handling the header's exit explicitly here, as its own `if (exit)
  // goto sharedExit;` ahead of an ordinary do-while body, sidesteps that
  // rather than teaching the general walk to tolerate re-entering its own
  // in-progress header.
  if (result == nullptr && headTerm->code == il::OpCode::CondBranch) {
    const auto headTargets = function_.targets(*headTerm);
    const auto headOperands = function_.operands(*headTerm);
    for (const int harm : {0, 1}) {
      if (result != nullptr) {
        break;
      }
      const il::BlockId continueTarget = headTargets[static_cast<std::size_t>(harm)];
      const il::BlockId headerExit = headTargets[static_cast<std::size_t>(harm ^ 1)];
      if (!headerExit.valid() || continueTarget == header ||
          !loop.blocks.contains(continueTarget) || loop.blocks.contains(headerExit)) {
        continue;
      }
      for (const il::BlockId latch : loop.latches) {
        if (latch == header) {
          continue;  // no separate body block: the bare do-while form above owns this
        }
        const il::Op* latchTerm = terminatorOf(latch);
        if (latchTerm == nullptr || latchTerm->code != il::OpCode::CondBranch) {
          continue;
        }
        const auto latchTargets = function_.targets(*latchTerm);
        const auto latchOperands = function_.operands(*latchTerm);
        const int backArm = latchTargets[0] == header ? 0 : latchTargets[1] == header ? 1 : -1;
        if (backArm < 0) {
          continue;
        }
        const il::BlockId latchExit = latchTargets[static_cast<std::size_t>(backArm ^ 1)];
        // Both exits have to be the SAME block: this only speaks the C a
        // single shared landing point gives it a plain `if (...) goto
        // there;` for. Exits to two different blocks would need a loop
        // construct that can break to either one, which nothing here
        // prints (yet).
        if (latchExit != headerExit || loop.blocks.contains(latchExit)) {
          continue;
        }
        StmtPtr body = continueTarget == latch
                          ? Stmt::make(StmtKind::Sequence)
                          : emitRegion(continueTarget, latch, depth + 1);
        if ((continueTarget != latch &&
             (regionEnd_ != latch || !regionClosed(snapshot, header))) ||
            emitted_.contains(latch)) {
          rollback(snapshot, gotoSnapshot);
          continue;
        }
        auto guard = Stmt::make(StmtKind::If);
        guard->cond = headOperands[0];
        guard->invertCond = harm == 0;
        guard->thenArm = gotoStmt(headerExit);
        auto fullBody = Stmt::make(StmtKind::Sequence);
        // The header's own ops (and the block printIf reads `last_` from
        // for the guard's edge) never got emitted above: the walk that
        // would ordinarily do that is exactly what this form avoids
        // re-entering the header through.
        fullBody->items.push_back(emitBlock(header));
        mark(header);
        fullBody->items.push_back(std::move(guard));
        for (StmtPtr& item : body->items) {
          fullBody->items.push_back(std::move(item));
        }
        fullBody->items.push_back(emitBlock(latch));
        mark(latch);
        auto stmt = Stmt::make(StmtKind::DoWhile);
        stmt->block = header;
        stmt->cond = latchOperands[0];
        stmt->invertCond = backArm == 1;
        stmt->body = std::move(fullBody);
        regionEnd_ = headerExit;
        detail::rewriteLoopExitToBreak(stmt->body, headerExit);
        result = std::move(stmt);
        break;
      }
    }
  }

  if (result == nullptr) {
    result = tryDispatcherLoop(loop, depth);
  }
  if (result != nullptr) {
    result->transform = analysis::matchIndexedTransformLoop(function_, loop);
  }

  inProgressHeaders_.erase(header);
  return result;
}

StmtPtr Structurizer::tryDispatcherLoop(const analysis::NaturalLoop& loop, unsigned depth) {
  const il::BlockId header = loop.header;
  const il::Op* headTerm = terminatorOf(header);
  if (headTerm == nullptr || headTerm->code != il::OpCode::CondBranch) {
    return nullptr;
  }
  const auto headTargets = function_.targets(*headTerm);
  const auto headOperands = function_.operands(*headTerm);
  for (const int harm : {0, 1}) {
    const il::BlockId dispatch = headTargets[static_cast<std::size_t>(harm)];
    const il::BlockId headerExit = headTargets[static_cast<std::size_t>(harm ^ 1)];
    if (!headerExit.valid() || dispatch == header || !loop.blocks.contains(dispatch) ||
        emitted_.contains(dispatch)) {
      continue;
    }
    const il::Op* dispatchTerm = terminatorOf(dispatch);
    if (dispatchTerm == nullptr || dispatchTerm->code != il::OpCode::IndirectBranch) {
      continue;
    }
    const auto dispatchTargets = function_.targets(*dispatchTerm);
    std::optional<analysis::DispatcherShape> shape =
        analysis::matchDispatcherShape(function_, dispatch, dispatchTargets);
    if (!shape.has_value()) {
      shape = matchRegionConfirmedShape(dispatch, dispatchTargets);
    }
    if (!shape.has_value() || shape->hub != header ||
        std::find(loop.latches.begin(), loop.latches.end(), shape->merge) ==
            loop.latches.end()) {
      continue;
    }
    const std::size_t snapshot = trail_.size();
    const std::size_t gotoSnapshot = gotoTrail_.size();
    auto body = Stmt::make(StmtKind::Sequence);
    body->items.push_back(emitBlock(header));
    mark(header);
    auto guard = Stmt::make(StmtKind::If);
    guard->cond = headOperands[0];
    guard->invertCond = harm == 0;

    // Ordinarily headerExit truly leaves the loop, so the guard is a plain
    // `if (cond) goto headerExit;` and dispatch/the switch just follow it,
    // unconditionally, in the same sequence. bc_lib's own dispatcher instead
    // has the "state out of range" arm do a small bit of its own work and
    // then land on the very same `shape->merge` every handler does (see
    // analysis::DispatcherShape) -- exactly the private, merge-bound handler
    // shape `claimDispatcherCaseBody` already inlines for a switch case,
    // just reached from `header` rather than `dispatch`. That is also *why*
    // headerExit turns up inside `loop.blocks` at all here: the natural-loop
    // walk reaches it backward from the latch, which a genuine exit never
    // would. Since both arms now reach the same tail, dispatch/the switch has
    // to move into a real `else` (an out-of-range state must not also run the
    // switch on whatever garbage index it left behind), and the tail moves
    // out from under the switch to run once after the whole `if`/`else`
    // instead of once per arm.
    const bool threeWayMerge = loop.blocks.contains(headerExit);
    StmtPtr headerExitBody;
    if (threeWayMerge) {
      headerExitBody =
          claimDispatcherCaseBody(header, headerExit, shape->merge, depth + 1, /*appendBreak=*/false);
      if (!headerExitBody) {
        rollback(snapshot, gotoSnapshot);
        continue;
      }
    } else {
      guard->thenArm = gotoStmt(headerExit);
    }

    auto emitDispatchAndSwitch = [&]() -> StmtPtr {
      auto seq = Stmt::make(StmtKind::Sequence);
      seq->items.push_back(emitBlock(dispatch));
      mark(dispatch);
      StmtPtr switchStmt = switchFor(dispatch, *dispatchTerm, depth + 1);
      // The loop-back is implicit in `while (true)`'s own re-entry: strip the
      // trailing `goto header` switchFor's epilogue printed on the (correct,
      // context-free) assumption that nothing was going to wrap it in a loop.
      if (switchStmt->epilogue && !switchStmt->epilogue->items.empty() &&
          switchStmt->epilogue->items.back()->kind == StmtKind::Goto &&
          switchStmt->epilogue->items.back()->block == header) {
        switchStmt->epilogue->items.pop_back();
      }
      seq->items.push_back(std::move(switchStmt));
      return seq;
    };

    StmtPtr sharedEpilogue;
    if (threeWayMerge) {
      StmtPtr dispatchAndSwitch = emitDispatchAndSwitch();
      sharedEpilogue = std::move(dispatchAndSwitch->items.back()->epilogue);
      guard->thenArm = std::move(headerExitBody);
      guard->elseArm = std::move(dispatchAndSwitch);
      if (!regionClosed(snapshot, header)) {
        rollback(snapshot, gotoSnapshot);
        continue;
      }
      body->items.push_back(std::move(guard));
      if (sharedEpilogue) {
        body->items.push_back(std::move(sharedEpilogue));
      }
    } else {
      body->items.push_back(std::move(guard));
      StmtPtr dispatchAndSwitch = emitDispatchAndSwitch();
      if (!regionClosed(snapshot, header)) {
        rollback(snapshot, gotoSnapshot);
        continue;
      }
      for (StmtPtr& item : dispatchAndSwitch->items) {
        body->items.push_back(std::move(item));
      }
    }
    auto stmt = Stmt::make(StmtKind::While);
    stmt->block = header;
    stmt->body = std::move(body);
    // A claimed headerExit rejoins merge, and merge's only way out is back
    // through the header -- there is no path left out of this loop to name.
    regionEnd_ = threeWayMerge ? il::BlockId{} : headerExit;
    return stmt;
  }
  return nullptr;
}

// ---------------------------------------------------------------------------
// Raw emission
// ---------------------------------------------------------------------------

StmtPtr Structurizer::gotoChain(il::ExprId cond, il::BlockId taken,
                                il::BlockId untaken) {
  auto stmt = Stmt::make(StmtKind::If);
  stmt->cond = cond;
  stmt->thenArm = gotoStmt(taken);
  if (taken != untaken) {
    stmt->elseArm = gotoStmt(untaken);
  }
  return stmt;
}

StmtPtr Structurizer::gotoStmt(il::BlockId target) {
  addGotoTarget(target);
  auto stmt = Stmt::make(StmtKind::Goto);
  stmt->block = target;
  return stmt;
}

// ---------------------------------------------------------------------------
// Helpers
// ---------------------------------------------------------------------------

StmtPtr Structurizer::emitBlock(il::BlockId blockId) {
  auto stmt = Stmt::make(StmtKind::Block);
  stmt->block = blockId;
  return stmt;
}

const il::Op* Structurizer::terminatorOf(il::BlockId blockId) const {
  const auto& ops = function_.block(blockId).ops;
  if (ops.empty()) {
    return nullptr;
  }
  const il::Op& last = function_.op(ops.back());
  switch (last.code) {
    case il::OpCode::Branch:
    case il::OpCode::CondBranch:
    case il::OpCode::IndirectBranch:
    case il::OpCode::Return:
    case il::OpCode::Unreachable:
      return &last;
    default:
      return nullptr;
  }
}

bool Structurizer::hasBodyOps(il::BlockId blockId) const {
  const auto& ops = function_.block(blockId).ops;
  return ops.size() > 1 || (ops.size() == 1 && terminatorOf(blockId) == nullptr);
}

bool Structurizer::exits(il::BlockId blockId) const {
  const il::Op* terminator = terminatorOf(blockId);
  return terminator != nullptr && (terminator->code == il::OpCode::Return ||
                                   terminator->code == il::OpCode::Unreachable);
}

bool Structurizer::holdsAPattern(il::BlockId blockId) const {
  if (loopByHeader_.contains(blockId)) {
    return true;
  }
  const il::Op* terminator = terminatorOf(blockId);
  return terminator != nullptr && (terminator->code == il::OpCode::CondBranch ||
                                   terminator->code == il::OpCode::IndirectBranch);
}

bool Structurizer::hasPhis(il::BlockId blockId) const {
  const auto& ops = function_.block(blockId).ops;
  return !ops.empty() && function_.op(ops.front()).code == il::OpCode::Phi;
}

void Structurizer::mark(il::BlockId blockId) {
  (void)emitted_.insert(blockId);
  trail_.push_back(blockId);
}

void Structurizer::addGotoTarget(il::BlockId block) {
  if (gotoTargets_.insert(block)) {
    gotoTrail_.push_back(block);
  }
}

void Structurizer::rollback(std::size_t trailSnapshot, std::size_t gotoSnapshot) {
  for (std::size_t index = trailSnapshot; index < trail_.size(); ++index) {
    emitted_.erase(trail_[index]);
  }
  trail_.resize(trailSnapshot);
  for (std::size_t index = gotoSnapshot; index < gotoTrail_.size(); ++index) {
    gotoTargets_.erase(gotoTrail_[index]);
  }
  gotoTrail_.resize(gotoSnapshot);
  // Undoes claimOrCloneSharedCaseBody's own caching too (see
  // sharedCaseBodyInsertions_'s comment): any cache entry whose claim
  // started at or after `trailSnapshot` began -- and so ran entirely
  // inside -- the speculative window this rollback is discarding.
  std::size_t keep = 0;
  for (const auto& [insertedAt, handler] : sharedCaseBodyInsertions_) {
    if (insertedAt >= trailSnapshot) {
      sharedCaseBodyCache_.erase(handler);
    } else {
      sharedCaseBodyInsertions_[keep++] = {insertedAt, handler};
    }
  }
  sharedCaseBodyInsertions_.resize(keep);
}

bool Structurizer::regionClosed(std::size_t snapshot, il::BlockId head) const {
  if (++currentEpoch_ == 0) {
    std::fill(regionEpoch_.begin(), regionEpoch_.end(), 0);
    currentEpoch_ = 1;
  }
  const uint32_t epoch = currentEpoch_;
  for (std::size_t index = snapshot; index < trail_.size(); ++index) {
    const il::BlockId member = trail_[index];
    if (member.valid() && member.index() < regionEpoch_.size()) {
      regionEpoch_[member.index()] = epoch;
    }
  }
  for (std::size_t index = snapshot; index < trail_.size(); ++index) {
    const il::BlockId member = trail_[index];
    if (member == head) {
      continue;
    }
    for (const il::BlockId pred : function_.block(member).predecessors) {
      if (pred != head && (!pred.valid() || pred.index() >= regionEpoch_.size() ||
                           regionEpoch_[pred.index()] != epoch)) {
        return false;
      }
    }
  }
  return true;
}

bool StructuredFunction::isLabeled(il::BlockId block) const {
  return std::binary_search(labeled.begin(), labeled.end(), block);
}

StructuredFunction structureFunction(
    const il::Function& function, const analysis::Dominators& dominators,
    const analysis::PostDominators& postDominators,
    std::span<const analysis::NaturalLoop> loops, const StructureOptions& options) {
  return Structurizer(function, dominators, postDominators, loops, options).run();
}

}  // namespace xdec::emit

