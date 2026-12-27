// Table-switch & dispatch-case claiming for `Structurizer`:
//   - Lazy `DispatchRegion` / `joinHubByTail` queries
//   - `switchFor` (table-mode switches, 2-way `if`/`else` collapse, epilogues)
//   - Private, shared-cloned, and dispatcher case-body claiming.
#include "structurizer.h"

#include <algorithm>
#include <format>

#include "xdec/analysis/dispatch_values.h"
#include "xdec/analysis/dispatcher_shape.h"
#include "xdec/analysis/jump_table.h"

namespace xdec::emit {

const std::vector<analysis::DispatchRegion>& Structurizer::dispatchRegions() {
  if (!dispatchRegions_) {
    dispatchRegions_ = analysis::findDispatchRegions(function_);
  }
  return *dispatchRegions_;
}

const std::map<il::BlockId, il::BlockId>& Structurizer::joinHubByTail() {
  if (!joinHubByTail_) {
    std::map<il::BlockId, il::BlockId> byTail;
    for (const analysis::DispatchRegion& region : dispatchRegions()) {
      for (const analysis::DispatchJoin& join : analysis::findDispatchJoins(function_, region)) {
        for (const il::BlockId tail : join.tails) {
          byTail.emplace(tail, join.hub);
        }
      }
    }
    joinHubByTail_ = std::move(byTail);
  }
  return *joinHubByTail_;
}

std::optional<analysis::LiveRegisterFrame> Structurizer::frameThroughJoinHub(
    il::BlockId dispatch, il::BlockId hub) const {
  const std::vector<il::BlockId>& successors = function_.block(hub).successors;
  if (successors.size() != 1) {
    return std::nullopt;
  }
  return analysis::matchLiveRegisterFrame(
      function_, analysis::DispatcherShape{dispatch, hub, successors.front()});
}

bool Structurizer::isMemberOfLargeDispatchRegion(il::BlockId block) {
  for (const analysis::DispatchRegion& region : dispatchRegions()) {
    if (region.sites.size() < options_.minRegionSites) {
      continue;
    }
    const bool memberOfRegion =
        std::any_of(region.sites.begin(), region.sites.end(),
                    [&](const analysis::DispatchSite& site) { return site.dispatchBlock == block; });
    if (memberOfRegion) {
      return true;
    }
  }
  return false;
}

bool Structurizer::isMemberOfSharedTailRegion(il::BlockId block) {
  for (const analysis::DispatchRegion& region : dispatchRegions()) {
    if (region.sites.size() < options_.minRegionSites || !region.sharedTail.has_value()) {
      continue;
    }
    const bool memberOfRegion =
        std::any_of(region.sites.begin(), region.sites.end(),
                    [&](const analysis::DispatchSite& site) { return site.dispatchBlock == block; });
    if (memberOfRegion) {
      return true;
    }
  }
  return false;
}

std::optional<analysis::DispatcherShape> Structurizer::matchRegionConfirmedShape(
    il::BlockId dispatch, std::span<const il::BlockId> targets) {
  for (const analysis::DispatchRegion& region : dispatchRegions()) {
    const bool memberOfRegion =
        std::any_of(region.sites.begin(), region.sites.end(),
                    [&](const analysis::DispatchSite& site) { return site.dispatchBlock == dispatch; });
    if (!memberOfRegion) {
      continue;
    }
    if (auto shape = analysis::confirmDispatcherShapeFromRegion(function_, dispatch, targets, region)) {
      return shape;
    }
  }
  return std::nullopt;
}

namespace {

Result<void> neverMappedReader(uint64_t, std::span<std::byte>) {
  return err(DiagCode::UnmappedAddress, "dispatch-value recovery reads no memory");
}

}  // namespace

analysis::ImageEval& Structurizer::dispatchEval() const {
  if (!dispatchEval_) {
    dispatchEval_.emplace(function_, ByteReader{&neverMappedReader});
  }
  return *dispatchEval_;
}

bool Structurizer::labelTableCases(Stmt& stmt, const analysis::JumpTable& table,
                                   il::BlockId dispatch,
                                   std::span<const il::BlockId> targets) const {
  analysis::ImageEval& eval = dispatchEval();
  if (std::optional<analysis::TableCases> cases = analysis::matchTableCases(
          function_, dominators_, dispatch, table, targets, options_.image, &eval)) {
    bool shared = false;
    for (std::vector<uint64_t>& values : cases->values) {
      stmt.caseValues.push_back(values.front());
      values.erase(values.begin());
      shared = shared || !values.empty();
    }
    if (shared) {
      stmt.caseAliases = std::move(cases->values);
    }
    return true;
  }
  // As many values as targets pairs them off, whatever the table holds.
  if (std::optional<analysis::DispatchValues> values =
          analysis::matchDispatchValues(function_, table.index, targets.size(), &eval)) {
    stmt.caseValues = std::move(values->values);
    return true;
  }
  return !options_.image;
}

StmtPtr Structurizer::switchFor(il::BlockId block, const il::Op& op, unsigned depth) {
  const auto operands = function_.operands(op);
  const auto targets = function_.targets(op);
  const bool isGuarded = (op.payload & il::kIndirectBranchGuarded) != 0;

  const bool deferCollapse =
      options_.deferRegionCollapse ||
      (isMemberOfLargeDispatchRegion(block) && isMemberOfSharedTailRegion(block));
  if (!isGuarded && targets.size() == 2 && !operands.empty() && !deferCollapse) {
    if (const auto table = analysis::matchJumpTable(function_, operands[0]);
        table.has_value() && table->index.valid()) {
      if (const std::optional<analysis::DispatchValues> values =
              analysis::matchDispatchValues(function_, table->index, 2, &dispatchEval());
          values.has_value() && values->condition.valid()) {
        const std::size_t firstIndex = values->conditionTrueIsFirst ? 0 : 1;
        const std::size_t secondIndex = 1 - firstIndex;
        auto ifStmt = Stmt::make(StmtKind::If);
        ifStmt->block = block;
        ifStmt->cond = values->condition;

        for (const il::BlockId target : {targets[firstIndex], targets[secondIndex]}) {
          const auto found = joinHubByTail().find(target);
          if (found == joinHubByTail().end() || emitted_.contains(found->second) ||
              inProgressHeaders_.contains(found->second)) {
            continue;
          }
          ifStmt->epilogue = emitRegion(found->second, il::BlockId{}, depth + 1);
          if (ifStmt->epilogue) {
            ifStmt->mergeBlock = found->second;
            break;
          }
        }
        if (ifStmt->epilogue) {
          ifStmt->thenArm = claimDispatcherCaseBody(block, targets[firstIndex], ifStmt->mergeBlock,
                                                    depth, /*appendBreak=*/false);
          ifStmt->elseArm = claimDispatcherCaseBody(block, targets[secondIndex], ifStmt->mergeBlock,
                                                    depth, /*appendBreak=*/false);
        }
        if (!ifStmt->thenArm) {
          ifStmt->thenArm = claimCaseBody(block, targets[firstIndex], depth);
        }
        if (!ifStmt->thenArm) {
          ifStmt->thenArm = claimOrCloneSharedCaseBody(block, targets[firstIndex], depth);
        }
        if (!ifStmt->elseArm) {
          ifStmt->elseArm = claimCaseBody(block, targets[secondIndex], depth);
        }
        if (!ifStmt->elseArm) {
          ifStmt->elseArm = claimOrCloneSharedCaseBody(block, targets[secondIndex], depth);
        }
        if (!ifStmt->thenArm) {
          ifStmt->thenArm = gotoStmt(targets[firstIndex]);
        }
        if (!ifStmt->elseArm) {
          ifStmt->elseArm = gotoStmt(targets[secondIndex]);
        }
        return ifStmt;
      }
    }
  }

  auto stmt = Stmt::make(StmtKind::Switch);
  stmt->block = block;
  stmt->cases.assign(targets.begin(), targets.end());
  stmt->casePreds.assign(targets.size(), block);
  stmt->caseBodies.resize(targets.size());

  const std::optional<analysis::DispatcherShape> shape =
      analysis::matchDispatcherShape(function_, block, targets);
  StmtPtr epilogue;
  il::BlockId mergeBlock;
  if (shape.has_value() && !emitted_.contains(shape->merge) &&
      !inProgressHeaders_.contains(shape->merge)) {
    epilogue = emitRegion(shape->merge, il::BlockId{}, depth + 1);
    mergeBlock = shape->merge;
  } else if (!shape.has_value()) {
    for (const il::BlockId target : targets) {
      const auto found = joinHubByTail().find(target);
      if (found == joinHubByTail().end() || emitted_.contains(found->second) ||
          inProgressHeaders_.contains(found->second)) {
        continue;
      }
      epilogue = emitRegion(found->second, il::BlockId{}, depth + 1);
      if (epilogue) {
        mergeBlock = found->second;
        break;
      }
    }
  }
  for (std::size_t index = 0; index < targets.size(); ++index) {
    if (epilogue) {
      stmt->caseBodies[index] =
          claimDispatcherCaseBody(block, targets[index], mergeBlock, depth);
    }
    if (!stmt->caseBodies[index]) {
      stmt->caseBodies[index] = claimCaseBody(block, targets[index], depth);
    }
    if (!stmt->caseBodies[index]) {
      stmt->caseBodies[index] = claimOrCloneSharedCaseBody(block, targets[index], depth);
    }
    if (!stmt->caseBodies[index]) {
      addGotoTarget(targets[index]);
    }
  }
  if (epilogue) {
    stmt->epilogue = std::move(epilogue);
    stmt->mergeBlock = mergeBlock;
    if (shape.has_value() && shape->merge == mergeBlock) {
      stmt->frame = analysis::matchLiveRegisterFrame(function_, *shape);
    } else {
      stmt->frame = frameThroughJoinHub(block, mergeBlock);
    }
  }
  if (!isGuarded && targets.size() >= 2) {
    if (const auto table = analysis::matchJumpTable(function_, operands[0]);
        table.has_value() && table->index.valid() &&
        labelTableCases(*stmt, *table, block, targets)) {
      stmt->tableMode = true;
      stmt->cond = table->index;
      for (const analysis::DispatchRegion& region : dispatchRegions()) {
        const bool memberOfRegion =
            std::any_of(region.sites.begin(), region.sites.end(),
                        [&](const analysis::DispatchSite& site) { return site.dispatchBlock == block; });
        if (memberOfRegion) {
          collapseRegionDispatchTree(*stmt, region);
          break;
        }
      }
      return stmt;
    }
  }
  stmt->cond = operands[0];
  if (isGuarded) {
    stmt->guarded = true;
    stmt->guardedNote = std::format("guarded indirect branch at {:#x}", op.va);
  }
  if (targets.size() > 2) {
    std::vector<uint64_t> addresses;
    addresses.reserve(targets.size());
    for (const il::BlockId target : targets) {
      addresses.push_back(function_.block(target).va);
    }
    std::vector<uint64_t> distinct = addresses;
    std::ranges::sort(distinct);
    if (std::ranges::adjacent_find(distinct) == distinct.end()) {
      stmt->addressCases = true;
      stmt->caseValues = std::move(addresses);
    }
  }
  return stmt;
}

StmtPtr Structurizer::claimCaseBody(il::BlockId dispatcher, il::BlockId handler,
                                    unsigned depth) {
  if (depth >= kMaxDepth || budget_ == 0 || handler == dispatcher ||
      emitted_.contains(handler) || inProgressHeaders_.contains(handler)) {
    return nullptr;
  }
  const auto& predecessors = function_.block(handler).predecessors;
  if (predecessors.size() != 1 || predecessors.front() != dispatcher) {
    return nullptr;
  }
  const ScopedHeader inProgress(inProgressHeaders_, dispatcher);
  const std::size_t snapshot = trail_.size();
  const std::size_t gotoSnapshot = gotoTrail_.size();
  StmtPtr body = emitRegion(handler, il::BlockId{}, depth + 1);
  if (trail_.size() == snapshot || !regionClosed(snapshot, dispatcher) ||
      !alwaysLeaves(body.get())) {
    budget_ -= std::min(budget_, trail_.size() - snapshot);
    rollback(snapshot, gotoSnapshot);
    return nullptr;
  }
  return body;
}

bool Structurizer::reachesFurtherDispatch(il::BlockId start, unsigned budget) const {
  std::set<il::BlockId> visited;
  std::vector<il::BlockId> queue{start};
  visited.insert(start);
  while (!queue.empty() && visited.size() <= budget) {
    const il::BlockId current = queue.back();
    queue.pop_back();
    const il::Op* term = terminatorOf(current);
    if (term != nullptr && term->code == il::OpCode::IndirectBranch) {
      return true;
    }
    for (const il::BlockId successor : function_.block(current).successors) {
      if (visited.insert(successor).second) {
        queue.push_back(successor);
      }
    }
  }
  return false;
}

StmtPtr Structurizer::claimOrCloneSharedCaseBody(il::BlockId dispatcher, il::BlockId handler,
                                                 unsigned depth) {
  if (const auto cached = sharedCaseBodyCache_.find(handler); cached != sharedCaseBodyCache_.end()) {
    return detail::cloneStmt(cached->second.get());
  }
  if (depth >= kMaxDepth || budget_ == 0 || handler == dispatcher ||
      emitted_.contains(handler) || inProgressHeaders_.contains(handler)) {
    return nullptr;
  }
  const auto& predecessors = function_.block(handler).predecessors;
  if (predecessors.size() < 2) {
    return nullptr;
  }
  for (const il::BlockId pred : predecessors) {
    const il::Op* term = terminatorOf(pred);
    if (term == nullptr || term->code != il::OpCode::IndirectBranch) {
      return nullptr;
    }
    const auto predOperands = function_.operands(*term);
    if (function_.targets(*term).size() != 2 || predOperands.empty()) {
      return nullptr;
    }
    const auto table = analysis::matchJumpTable(function_, predOperands[0]);
    if (!table.has_value() || !table->index.valid() ||
        !analysis::matchDispatchValues(function_, table->index, 2, &dispatchEval()).has_value()) {
      return nullptr;
    }
  }
  constexpr std::size_t kMaxSharedBodySize = 24;
  if (reachesFurtherDispatch(handler, kMaxSharedBodySize)) {
    return nullptr;
  }
  const ScopedHeader inProgress(inProgressHeaders_, dispatcher);
  const std::size_t snapshot = trail_.size();
  const std::size_t gotoSnapshot = gotoTrail_.size();
  StmtPtr body = emitRegion(handler, il::BlockId{}, depth + 1);
  if (trail_.size() == snapshot || !regionClosed(snapshot, handler) ||
      !alwaysLeaves(body.get()) || trail_.size() - snapshot > kMaxSharedBodySize ||
      detail::containsSwitch(body.get())) {
    budget_ -= std::min(budget_, trail_.size() - snapshot);
    rollback(snapshot, gotoSnapshot);
    return nullptr;
  }
  StmtPtr firstCopy = detail::cloneStmt(body.get());
  sharedCaseBodyCache_.emplace(handler, std::move(body));
  sharedCaseBodyInsertions_.push_back({snapshot, handler});
  return firstCopy;
}

StmtPtr Structurizer::claimDispatcherCaseBody(il::BlockId dispatcher, il::BlockId handler,
                                              il::BlockId merge, unsigned depth,
                                              bool appendBreak) {
  if (depth >= kMaxDepth || budget_ == 0 || handler == dispatcher || handler == merge ||
      emitted_.contains(handler) || inProgressHeaders_.contains(handler)) {
    return nullptr;
  }
  const auto& predecessors = function_.block(handler).predecessors;
  if (predecessors.size() != 1 || predecessors.front() != dispatcher) {
    return nullptr;
  }
  const ScopedHeader inProgress(inProgressHeaders_, dispatcher);
  const std::size_t snapshot = trail_.size();
  const std::size_t gotoSnapshot = gotoTrail_.size();
  StmtPtr body = emitRegion(handler, merge, depth + 1);
  if (trail_.size() == snapshot || regionEnd_ != merge || !regionClosed(snapshot, dispatcher)) {
    budget_ -= std::min(budget_, trail_.size() - snapshot);
    rollback(snapshot, gotoSnapshot);
    return nullptr;
  }
  if (appendBreak) {
    body->items.push_back(Stmt::make(StmtKind::Break));
  }
  return body;
}

}  // namespace xdec::emit
