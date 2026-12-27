// Post-structuring `Stmt` tree utilities and rewrites:
//   - Tree clone / weight / reference queries (`detail::*`)
//   - Fallthrough goto elision, skip-goto splitting, loop-exit break rewriting
//   - Labeled natural loop collapse, unique case-goto expansion, guarded-spin
//     simplification, and early-exit guard flattening.
#include "structurizer.h"

#include <algorithm>
#include <iterator>

#include "xdec/obs/job.h"

namespace xdec::emit {

namespace detail {

StmtPtr cloneStmt(const Stmt* node) {
  if (node == nullptr) {
    return nullptr;
  }
  StmtPtr copy = Stmt::make(node->kind);
  copy->block = node->block;
  copy->cond = node->cond;
  copy->invertCond = node->invertCond;
  copy->tableMode = node->tableMode;
  copy->items.reserve(node->items.size());
  for (const StmtPtr& item : node->items) {
    copy->items.push_back(cloneStmt(item.get()));
  }
  copy->thenArm = cloneStmt(node->thenArm.get());
  copy->elseArm = cloneStmt(node->elseArm.get());
  copy->body = cloneStmt(node->body.get());
  copy->cases = node->cases;
  copy->caseBodies.reserve(node->caseBodies.size());
  for (const StmtPtr& body : node->caseBodies) {
    copy->caseBodies.push_back(cloneStmt(body.get()));
  }
  copy->caseValues = node->caseValues;
  copy->caseAliases = node->caseAliases;
  copy->addressCases = node->addressCases;
  copy->guarded = node->guarded;
  copy->guardedNote = node->guardedNote;
  copy->casePreds = node->casePreds;
  copy->defaultCase = node->defaultCase;
  copy->defaultPred = node->defaultPred;
  copy->defaultBody = cloneStmt(node->defaultBody.get());
  copy->epilogue = cloneStmt(node->epilogue.get());
  copy->mergeBlock = node->mergeBlock;
  copy->frame = node->frame;
  return copy;
}

std::size_t statementWeight(const Stmt* node) {
  if (node == nullptr) {
    return 0;
  }
  std::size_t weight = 1;
  for (const StmtPtr& item : node->items) {
    weight += statementWeight(item.get());
  }
  weight += statementWeight(node->thenArm.get());
  weight += statementWeight(node->elseArm.get());
  weight += statementWeight(node->body.get());
  for (const StmtPtr& body : node->caseBodies) {
    weight += statementWeight(body.get());
  }
  weight += statementWeight(node->defaultBody.get());
  weight += statementWeight(node->epilogue.get());
  return weight;
}

bool containsSwitch(const Stmt* node) {
  if (node == nullptr) {
    return false;
  }
  if (node->kind == StmtKind::Switch) {
    return true;
  }
  for (const StmtPtr& item : node->items) {
    if (containsSwitch(item.get())) return true;
  }
  if (containsSwitch(node->thenArm.get())) return true;
  if (containsSwitch(node->elseArm.get())) return true;
  if (containsSwitch(node->body.get())) return true;
  for (const StmtPtr& body : node->caseBodies) {
    if (containsSwitch(body.get())) return true;
  }
  if (containsSwitch(node->defaultBody.get())) return true;
  if (containsSwitch(node->epilogue.get())) return true;
  return false;
}

namespace {

il::BlockId firstBlock(const Stmt* stmt) {
  if (stmt == nullptr) {
    return {};
  }
  switch (stmt->kind) {
    case StmtKind::Block:
      return stmt->block;
    case StmtKind::Sequence:
      return stmt->items.empty() ? il::BlockId{} : firstBlock(stmt->items.front().get());
    case StmtKind::DoWhile:
      return firstBlock(stmt->body.get());
    default:
      return {};
  }
}

StmtPtr trySplitSkipGoto(Stmt& ifStmt) {
  for (const bool gotoIsThen : {true, false}) {
    StmtPtr& gotoArm = gotoIsThen ? ifStmt.thenArm : ifStmt.elseArm;
    StmtPtr& bodyArm = gotoIsThen ? ifStmt.elseArm : ifStmt.thenArm;
    if (!gotoArm || gotoArm->kind != StmtKind::Goto || !bodyArm ||
        bodyArm->kind != StmtKind::Sequence) {
      continue;
    }
    const il::BlockId target = gotoArm->block;
    std::vector<StmtPtr>& bodyItems = bodyArm->items;
    for (std::size_t index = 0; index < bodyItems.size(); ++index) {
      if (bodyItems[index] && bodyItems[index]->kind == StmtKind::Block &&
          bodyItems[index]->block == target) {
        auto merge = Stmt::make(StmtKind::Sequence);
        merge->items.assign(
            std::make_move_iterator(bodyItems.begin() + static_cast<std::ptrdiff_t>(index)),
            std::make_move_iterator(bodyItems.end()));
        bodyItems.resize(index);
        gotoArm.reset();
        if (gotoIsThen) {
          std::swap(ifStmt.thenArm, ifStmt.elseArm);
          ifStmt.invertCond = !ifStmt.invertCond;
        }
        return merge;
      }
    }
  }
  return nullptr;
}

}  // namespace

void elideFallthroughGotos(StmtPtr& node, il::BlockId next) {
  if (!node) {
    return;
  }
  switch (node->kind) {
    case StmtKind::Goto:
      if (next.valid() && node->block == next) {
        node.reset();
      }
      return;
    case StmtKind::Sequence: {
      std::vector<StmtPtr>& items = node->items;
      for (std::size_t index = 0; index < items.size(); ++index) {
        const il::BlockId childNext = index + 1 < items.size()
                                           ? firstBlock(items[index + 1].get())
                                           : next;
        elideFallthroughGotos(items[index], childNext);
      }
      items.erase(std::remove_if(items.begin(), items.end(),
                                 [](const StmtPtr& item) { return item == nullptr; }),
                  items.end());
      return;
    }
    case StmtKind::If: {
      const il::BlockId armNext = node->epilogue ? node->mergeBlock : next;
      elideFallthroughGotos(node->thenArm, armNext);
      elideFallthroughGotos(node->elseArm, armNext);
      const auto isEmpty = [](const StmtPtr& arm) {
        return !arm || (arm->kind == StmtKind::Sequence && arm->items.empty());
      };
      if (isEmpty(node->thenArm)) {
        node->thenArm.reset();
      }
      if (isEmpty(node->elseArm)) {
        node->elseArm.reset();
      }
      if (!node->thenArm && node->elseArm) {
        std::swap(node->thenArm, node->elseArm);
        node->invertCond = !node->invertCond;
      }
      elideFallthroughGotos(node->epilogue, next);
      return;
    }
    case StmtKind::While:
    case StmtKind::DoWhile:
      elideFallthroughGotos(node->body, il::BlockId{});
      return;
    case StmtKind::Switch:
      for (StmtPtr& body : node->caseBodies) {
        elideFallthroughGotos(body, il::BlockId{});
      }
      elideFallthroughGotos(node->defaultBody, il::BlockId{});
      elideFallthroughGotos(node->epilogue, next);
      return;
    case StmtKind::Block:
    case StmtKind::Continue:
    case StmtKind::Break:
      return;
  }
}

void restructureSkipGotos(StmtPtr& node) {
  if (!node) {
    return;
  }
  switch (node->kind) {
    case StmtKind::Sequence: {
      std::vector<StmtPtr>& items = node->items;
      for (std::size_t index = 0; index < items.size(); ++index) {
        if (items[index] && items[index]->kind == StmtKind::If) {
          if (StmtPtr merge = trySplitSkipGoto(*items[index])) {
            items.insert(items.begin() + static_cast<std::ptrdiff_t>(index) + 1,
                         std::make_move_iterator(merge->items.begin()),
                         std::make_move_iterator(merge->items.end()));
          }
        }
      }
      for (StmtPtr& item : items) {
        restructureSkipGotos(item);
      }
      return;
    }
    case StmtKind::If:
      restructureSkipGotos(node->thenArm);
      restructureSkipGotos(node->elseArm);
      restructureSkipGotos(node->epilogue);
      return;
    case StmtKind::While:
    case StmtKind::DoWhile:
      restructureSkipGotos(node->body);
      return;
    case StmtKind::Switch:
      for (StmtPtr& body : node->caseBodies) {
        restructureSkipGotos(body);
      }
      restructureSkipGotos(node->defaultBody);
      restructureSkipGotos(node->epilogue);
      return;
    case StmtKind::Block:
    case StmtKind::Goto:
    case StmtKind::Continue:
    case StmtKind::Break:
      return;
  }
}

void rewriteLoopExitToBreak(StmtPtr& node, il::BlockId exit) {
  if (!node || !exit.valid()) {
    return;
  }
  switch (node->kind) {
    case StmtKind::Goto:
      if (node->block == exit) {
        node->kind = StmtKind::Break;
      }
      return;
    case StmtKind::Sequence:
      for (StmtPtr& item : node->items) {
        rewriteLoopExitToBreak(item, exit);
      }
      return;
    case StmtKind::If:
      rewriteLoopExitToBreak(node->thenArm, exit);
      rewriteLoopExitToBreak(node->elseArm, exit);
      return;
    default:
      return;
  }
}

void collectReferences(const Stmt* node, std::set<il::BlockId>& out) {
  if (node == nullptr) {
    return;
  }
  if (node->kind == StmtKind::Goto) {
    out.insert(node->block);
  }
  if (node->kind == StmtKind::Switch) {
    for (std::size_t index = 0; index < node->cases.size(); ++index) {
      if (index < node->caseBodies.size() && node->caseBodies[index]) {
        collectReferences(node->caseBodies[index].get(), out);
        continue;
      }
      out.insert(node->cases[index]);
    }
    if (node->defaultBody) {
      collectReferences(node->defaultBody.get(), out);
    } else if (node->defaultCase.valid()) {
      out.insert(node->defaultCase);
    }
  }
  for (const StmtPtr& item : node->items) {
    collectReferences(item.get(), out);
  }
  collectReferences(node->thenArm.get(), out);
  collectReferences(node->elseArm.get(), out);
  collectReferences(node->body.get(), out);
  collectReferences(node->epilogue.get(), out);
}

void countReferences(const Stmt* node, std::map<il::BlockId, std::size_t>& counts) {
  if (node == nullptr) {
    return;
  }
  if (node->kind == StmtKind::Goto) {
    ++counts[node->block];
  }
  if (node->kind == StmtKind::Switch) {
    for (std::size_t index = 0; index < node->cases.size(); ++index) {
      if (index < node->caseBodies.size() && node->caseBodies[index]) {
        countReferences(node->caseBodies[index].get(), counts);
        continue;
      }
      ++counts[node->cases[index]];
    }
    if (node->defaultBody) {
      countReferences(node->defaultBody.get(), counts);
    } else if (node->defaultCase.valid()) {
      ++counts[node->defaultCase];
    }
  }
  for (const StmtPtr& item : node->items) {
    countReferences(item.get(), counts);
  }
  countReferences(node->thenArm.get(), counts);
  countReferences(node->elseArm.get(), counts);
  countReferences(node->body.get(), counts);
  countReferences(node->epilogue.get(), counts);
}

bool containsLoopStmt(const Stmt* node) {
  if (node == nullptr) {
    return false;
  }
  if (node->kind == StmtKind::While || node->kind == StmtKind::DoWhile) {
    return true;
  }
  for (const StmtPtr& item : node->items) {
    if (containsLoopStmt(item.get())) {
      return true;
    }
  }
  if (containsLoopStmt(node->thenArm.get()) || containsLoopStmt(node->elseArm.get())) {
    return true;
  }
  for (const StmtPtr& body : node->caseBodies) {
    if (containsLoopStmt(body.get())) {
      return true;
    }
  }
  return containsLoopStmt(node->defaultBody.get()) || containsLoopStmt(node->epilogue.get());
}

void collectReferencedBlocks(const Stmt* node, std::size_t groupIndex,
                             std::map<il::BlockId, std::size_t>& out) {
  if (node == nullptr) {
    return;
  }
  if (node->kind == StmtKind::Block && node->block.valid()) {
    out.emplace(node->block, groupIndex);
  }
  for (const StmtPtr& item : node->items) {
    collectReferencedBlocks(item.get(), groupIndex, out);
  }
  collectReferencedBlocks(node->thenArm.get(), groupIndex, out);
  collectReferencedBlocks(node->elseArm.get(), groupIndex, out);
  collectReferencedBlocks(node->body.get(), groupIndex, out);
  for (const StmtPtr& body : node->caseBodies) {
    collectReferencedBlocks(body.get(), groupIndex, out);
  }
  collectReferencedBlocks(node->defaultBody.get(), groupIndex, out);
  collectReferencedBlocks(node->epilogue.get(), groupIndex, out);
}

}  // namespace detail

// ---------------------------------------------------------------------------
// Post-structuring rewrites on `Structurizer`
// ---------------------------------------------------------------------------

void Structurizer::collapseLabeledNaturalLoops(
    std::vector<std::pair<il::BlockId, StmtPtr>>& groups) {
  std::map<il::BlockId, std::size_t> ownerOf;
  for (std::size_t index = 0; index < groups.size(); ++index) {
    detail::collectReferencedBlocks(groups[index].second.get(), index, ownerOf);
  }
  std::map<il::BlockId, std::size_t> rank;
  for (const il::BlockId blockId : dominators_.rpo()) {
    rank.emplace(blockId, rank.size());
  }
  // Process innermost natural loops first so inner loops collapse cleanly
  // before enclosing outer loops absorb them.
  std::vector<std::pair<il::BlockId, const analysis::NaturalLoop*>> orderedLoops(
      loopByHeader_.begin(), loopByHeader_.end());
  std::sort(orderedLoops.begin(), orderedLoops.end(),
            [](const auto& lhs, const auto& rhs) {
              if (lhs.second->blocks.size() != rhs.second->blocks.size()) {
                return lhs.second->blocks.size() < rhs.second->blocks.size();
              }
              return lhs.first < rhs.first;
            });

  std::set<std::size_t> consumed;
  for (const auto& [header, loopPtr] : orderedLoops) {
    obs::checkpoint("structure");
    const auto headerOwner = ownerOf.find(header);
    if (headerOwner == ownerOf.end() || consumed.contains(headerOwner->second)) {
      continue;
    }
    const std::size_t headerIndex = headerOwner->second;
    StmtPtr& headerStmt = groups[headerIndex].second;
    std::size_t splitPos = headerStmt->items.size();
    for (std::size_t index = 0; index < headerStmt->items.size(); ++index) {
      const Stmt* item = headerStmt->items[index].get();
      if (item->kind == StmtKind::Block && item->block == header) {
        splitPos = index;
        break;
      }
    }
    if (splitPos == headerStmt->items.size()) {
      continue;
    }
    // Skip if `header` is already wrapped in a loop, or if any statement in
    // the tail holds an inner loop that itself jumps back to `header` (which
    // `continueAtBackEdges` cannot rewrite from the outer loop).
    bool tailAlreadyLoops = false;
    for (std::size_t index = splitPos; index < headerStmt->items.size(); ++index) {
      const Stmt* item = headerStmt->items[index].get();
      if ((item->kind == StmtKind::While || item->kind == StmtKind::DoWhile) &&
          item->block == header) {
        tailAlreadyLoops = true;
        break;
      }
      if (detail::containsLoopStmt(item)) {
        std::set<il::BlockId> refs;
        detail::collectReferences(item, refs);
        if (refs.contains(header)) {
          tailAlreadyLoops = true;
          break;
        }
      }
    }
    if (tailAlreadyLoops) {
      continue;
    }
    std::set<std::size_t> contributing;
    bool everyMemberIsAccountedFor = true;
    for (const il::BlockId member : loopPtr->blocks) {
      if (member == header) {
        continue;
      }
      const auto owner = ownerOf.find(member);
      if (owner == ownerOf.end() || consumed.contains(owner->second)) {
        everyMemberIsAccountedFor = false;
        break;
      }
      if (owner->second != headerIndex) {
        contributing.insert(owner->second);
      }
    }
    if (!everyMemberIsAccountedFor) {
      continue;
    }
    bool everyContributorQualifies = true;
    for (const std::size_t index : contributing) {
      if (!loopPtr->blocks.contains(groups[index].first) ||
          detail::containsLoopStmt(groups[index].second.get())) {
        everyContributorQualifies = false;
        break;
      }
    }
    if (!everyContributorQualifies) {
      continue;
    }
    std::vector<std::size_t> ordered(contributing.begin(), contributing.end());
    std::sort(ordered.begin(), ordered.end(),
              [&groups, &rank](std::size_t lhs, std::size_t rhs) {
                return rank[groups[lhs].first] < rank[groups[rhs].first];
              });
    auto body = Stmt::make(StmtKind::Sequence);
    for (std::size_t index = splitPos; index < headerStmt->items.size(); ++index) {
      body->items.push_back(std::move(headerStmt->items[index]));
    }
    headerStmt->items.resize(splitPos);
    for (const std::size_t index : ordered) {
      for (StmtPtr& item : groups[index].second->items) {
        body->items.push_back(std::move(item));
      }
      consumed.insert(index);
    }
    continueAtBackEdges(body.get(), header);
    auto loop = Stmt::make(StmtKind::While);
    loop->block = header;
    loop->body = std::move(body);
    headerStmt->items.push_back(std::move(loop));
    // Re-attribute moved blocks to `headerIndex` so enclosing outer loops can
    // absorb this newly collapsed inner loop cleanly.
    for (const il::BlockId member : loopPtr->blocks) {
      ownerOf[member] = headerIndex;
    }
  }
  if (consumed.empty()) {
    return;
  }
  std::vector<std::pair<il::BlockId, StmtPtr>> kept;
  kept.reserve(groups.size() - consumed.size());
  for (std::size_t index = 0; index < groups.size(); ++index) {
    if (!consumed.contains(index)) {
      kept.push_back(std::move(groups[index]));
    }
  }
  groups = std::move(kept);
}

void Structurizer::expandGotoTargets(
    Stmt* node, std::size_t owner, const std::map<il::BlockId, std::size_t>& orphanIndex,
    const std::map<il::BlockId, std::size_t>& refCount, std::set<std::size_t>& consumed,
    std::vector<std::pair<il::BlockId, StmtPtr>>& groups) {
  if (node == nullptr) {
    return;
  }
  const auto tryFold = [&](StmtPtr& slot, il::BlockId target) {
    if (!target.valid()) {
      return;
    }
    const auto orphan = orphanIndex.find(target);
    if (orphan == orphanIndex.end() || orphan->second == owner || consumed.contains(orphan->second)) {
      return;
    }
    const auto count = refCount.find(target);
    if (count == refCount.end() || count->second != 1) {
      return;
    }
    if (function_.block(target).predecessors.size() != 1) {
      return;
    }
    const Stmt* orphanBody = groups[orphan->second].second.get();
    if (!alwaysLeaves(orphanBody) || detail::containsSwitch(orphanBody)) {
      return;
    }
    slot = detail::cloneStmt(orphanBody);
    consumed.insert(orphan->second);
  };
  if (node->kind == StmtKind::Switch) {
    for (std::size_t index = 0; index < node->cases.size(); ++index) {
      if (index < node->caseBodies.size() && node->caseBodies[index]) {
        expandGotoTargets(node->caseBodies[index].get(), owner, orphanIndex, refCount, consumed,
                          groups);
        continue;
      }
      if (index >= node->caseBodies.size()) {
        node->caseBodies.resize(node->cases.size());
      }
      tryFold(node->caseBodies[index], node->cases[index]);
    }
    if (node->defaultBody) {
      expandGotoTargets(node->defaultBody.get(), owner, orphanIndex, refCount, consumed, groups);
    } else {
      tryFold(node->defaultBody, node->defaultCase);
    }
  } else if (node->kind == StmtKind::If) {
    if (node->thenArm && node->thenArm->kind == StmtKind::Goto) {
      tryFold(node->thenArm, node->thenArm->block);
    }
    if (node->elseArm && node->elseArm->kind == StmtKind::Goto) {
      tryFold(node->elseArm, node->elseArm->block);
    }
  } else if (node->kind == StmtKind::Sequence && !node->items.empty() &&
             node->items.back() && node->items.back()->kind == StmtKind::Goto) {
    tryFold(node->items.back(), node->items.back()->block);
  }
  for (StmtPtr& item : node->items) {
    expandGotoTargets(item.get(), owner, orphanIndex, refCount, consumed, groups);
  }
  expandGotoTargets(node->thenArm.get(), owner, orphanIndex, refCount, consumed, groups);
  expandGotoTargets(node->elseArm.get(), owner, orphanIndex, refCount, consumed, groups);
  expandGotoTargets(node->body.get(), owner, orphanIndex, refCount, consumed, groups);
  expandGotoTargets(node->epilogue.get(), owner, orphanIndex, refCount, consumed, groups);
}

void Structurizer::expandUniqueCaseGotos(std::vector<std::pair<il::BlockId, StmtPtr>>& groups) {
  std::map<il::BlockId, std::size_t> orphanIndex;
  for (std::size_t index = 0; index < groups.size(); ++index) {
    const auto& [head, region] = groups[index];
    if (head == function_.entryBlock() || !region || region->kind != StmtKind::Sequence ||
        region->items.empty() || region->items.front()->kind != StmtKind::Block ||
        region->items.front()->block != head) {
      continue;
    }
    orphanIndex.emplace(head, index);
  }
  if (orphanIndex.empty()) {
    return;
  }

  std::map<il::BlockId, std::size_t> refCount;
  for (const auto& [head, region] : groups) {
    detail::countReferences(region.get(), refCount);
  }

  std::set<std::size_t> consumed;
  for (std::size_t index = 0; index < groups.size(); ++index) {
    if ((index & 255u) == 0) obs::checkpoint("structure");
    if (!consumed.contains(index)) {
      expandGotoTargets(groups[index].second.get(), index, orphanIndex, refCount, consumed, groups);
    }
  }
  if (consumed.empty()) {
    return;
  }
  std::vector<std::pair<il::BlockId, StmtPtr>> kept;
  kept.reserve(groups.size() - consumed.size());
  for (std::size_t index = 0; index < groups.size(); ++index) {
    if (!consumed.contains(index)) {
      kept.push_back(std::move(groups[index]));
    }
  }
  groups = std::move(kept);
}

StmtPtr Structurizer::trySimplifyGuardedSpin(Stmt& whileStmt) {
  if (whileStmt.cond.valid() || !whileStmt.body) {
    return nullptr;
  }
  Stmt* ifNode = whileStmt.body->kind == StmtKind::If ? whileStmt.body.get() : nullptr;
  if (ifNode == nullptr && whileStmt.body->kind == StmtKind::Sequence &&
      whileStmt.body->items.size() == 1 && whileStmt.body->items.front() &&
      whileStmt.body->items.front()->kind == StmtKind::If) {
    ifNode = whileStmt.body->items.front().get();
  }
  if (ifNode == nullptr) {
    return nullptr;
  }
  Stmt& ifStmt = *ifNode;
  for (const bool continueIsThen : {true, false}) {
    StmtPtr& continueArm = continueIsThen ? ifStmt.thenArm : ifStmt.elseArm;
    StmtPtr& workArm = continueIsThen ? ifStmt.elseArm : ifStmt.thenArm;
    if (!continueArm || continueArm->kind != StmtKind::Continue || !workArm ||
        !alwaysLeaves(workArm.get())) {
      continue;
    }
    whileStmt.cond = ifStmt.cond;
    whileStmt.invertCond = continueIsThen ? ifStmt.invertCond : !ifStmt.invertCond;
    StmtPtr work = std::move(workArm);
    whileStmt.body = Stmt::make(StmtKind::Sequence);
    return work;
  }
  return nullptr;
}

void Structurizer::simplifyGuardedSpins(StmtPtr& node) {
  if (!node) {
    return;
  }
  switch (node->kind) {
    case StmtKind::Sequence: {
      std::vector<StmtPtr>& items = node->items;
      for (std::size_t index = 0; index < items.size(); ++index) {
        if (items[index] && items[index]->kind == StmtKind::While) {
          if (StmtPtr work = trySimplifyGuardedSpin(*items[index])) {
            items.insert(items.begin() + static_cast<std::ptrdiff_t>(index) + 1,
                         std::move(work));
          }
        }
      }
      for (StmtPtr& item : items) {
        simplifyGuardedSpins(item);
      }
      return;
    }
    case StmtKind::If:
      simplifyGuardedSpins(node->thenArm);
      simplifyGuardedSpins(node->elseArm);
      simplifyGuardedSpins(node->epilogue);
      return;
    case StmtKind::While:
    case StmtKind::DoWhile:
      simplifyGuardedSpins(node->body);
      return;
    case StmtKind::Switch:
      for (StmtPtr& body : node->caseBodies) {
        simplifyGuardedSpins(body);
      }
      simplifyGuardedSpins(node->defaultBody);
      simplifyGuardedSpins(node->epilogue);
      return;
    case StmtKind::Block:
    case StmtKind::Goto:
    case StmtKind::Continue:
    case StmtKind::Break:
      return;
  }
}

bool Structurizer::alwaysLeaves(const Stmt* node) const {
  if (node == nullptr) {
    return false;
  }
  switch (node->kind) {
    case StmtKind::Goto:
    case StmtKind::Break:
      return true;
    case StmtKind::Block:
      return exits(node->block);
    case StmtKind::Sequence:
      return !node->items.empty() && alwaysLeaves(node->items.back().get());
    case StmtKind::If:
      if (node->epilogue) {
        return alwaysLeaves(node->epilogue.get());
      }
      return alwaysLeaves(node->thenArm.get()) && alwaysLeaves(node->elseArm.get());
    case StmtKind::Switch:
      if (node->epilogue) {
        return alwaysLeaves(node->epilogue.get());
      }
      return node->tableMode || (!node->caseValues.empty() && !node->addressCases);
    default:
      return false;
  }
}

void Structurizer::flattenEarlyExitGuards(StmtPtr& node) {
  if (!node) {
    return;
  }
  for (StmtPtr& item : node->items) {
    flattenEarlyExitGuards(item);
  }
  flattenEarlyExitGuards(node->thenArm);
  flattenEarlyExitGuards(node->elseArm);

  if (node->kind != StmtKind::Sequence) {
    return;
  }
  for (std::size_t index = 0; index < node->items.size(); ++index) {
    StmtPtr& candidate = node->items[index];
    if (!candidate || candidate->kind != StmtKind::If || candidate->epilogue) {
      continue;
    }

    if (candidate->elseArm) {
      const bool thenLeaves = alwaysLeaves(candidate->thenArm.get());
      const bool elseLeaves = alwaysLeaves(candidate->elseArm.get());
      if (thenLeaves || elseLeaves) {
        StmtPtr continuation;
        if (thenLeaves &&
            (!elseLeaves ||
             detail::statementWeight(candidate->thenArm.get()) <=
                 detail::statementWeight(candidate->elseArm.get()))) {
          continuation = std::move(candidate->elseArm);
        } else {
          continuation = std::move(candidate->thenArm);
          candidate->thenArm = std::move(candidate->elseArm);
          candidate->invertCond = !candidate->invertCond;
        }
        if (continuation->kind == StmtKind::Sequence) {
          node->items.insert(node->items.begin() + static_cast<std::ptrdiff_t>(index + 1),
                             std::make_move_iterator(continuation->items.begin()),
                             std::make_move_iterator(continuation->items.end()));
        } else {
          node->items.insert(node->items.begin() + static_cast<std::ptrdiff_t>(index + 1),
                             std::move(continuation));
        }
      }
      continue;
    }

    if (index + 1 == node->items.size()) {
      continue;
    }
    if ((index & 255u) == 0) {
      obs::checkpoint("structure");
    }
    // `alwaysLeaves` on a non-empty Sequence depends solely on its final item:
    // check in O(1) before touching or moving any suffix statements (avoids an
    // O(N^2) deep-clone of the entire remaining function at every guard).
    if (!alwaysLeaves(node->items.back().get())) {
      continue;
    }

    StmtPtr continuation = std::move(candidate->thenArm);
    const bool continuationLeaves = alwaysLeaves(continuation.get());
    const bool continuesValidationChain =
        continuation->kind == StmtKind::Sequence &&
        std::any_of(continuation->items.begin(), continuation->items.end(),
                    [](const StmtPtr& item) {
                      return item && item->kind == StmtKind::If;
                    });
    if (!continuationLeaves &&
        (!continuesValidationChain || !node->items[index + 1] ||
         node->items[index + 1]->kind != StmtKind::Block ||
         !node->items[index + 1]->block.valid())) {
      candidate->thenArm = std::move(continuation);
      continue;
    }
    if (continuationLeaves) {
      // Move the trailing suffix directly into `candidate->thenArm` (zero
      // deep clones: the old tail is being replaced by `continuation`).
      auto suffix = Stmt::make(StmtKind::Sequence);
      suffix->items.reserve(node->items.size() - (index + 1));
      for (std::size_t tail = index + 1; tail < node->items.size(); ++tail) {
        suffix->items.push_back(std::move(node->items[tail]));
      }
      node->items.resize(index + 1);
      candidate->thenArm = std::move(suffix);
    } else {
      candidate->thenArm = Stmt::make(StmtKind::Goto);
      candidate->thenArm->block = node->items[index + 1]->block;
    }
    candidate->invertCond = !candidate->invertCond;

    std::vector<StmtPtr> promoted;
    if (continuation->kind == StmtKind::Sequence) {
      promoted.reserve(continuation->items.size());
      for (StmtPtr& item : continuation->items) {
        promoted.push_back(std::move(item));
      }
    } else {
      promoted.push_back(std::move(continuation));
    }
    node->items.insert(node->items.begin() + static_cast<std::ptrdiff_t>(index + 1),
                       std::make_move_iterator(promoted.begin()),
                       std::make_move_iterator(promoted.end()));
  }
}

}  // namespace xdec::emit
