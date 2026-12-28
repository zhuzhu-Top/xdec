// HL Goto Elimination Driver: sequence-level elimination, orphan label pruning & fixpoint pass pipeline.
#include "hl_goto_internal.h"

#include <algorithm>
#include <cstddef>
#include <functional>
#include <string>
#include <string_view>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include "xdec/obs/job.h"

namespace xdec::emit {

namespace {

using namespace hl_goto;

bool eliminateInStmt(HlStmt& stmt,
                     const std::unordered_map<std::string, std::size_t>& globalGotos,
                     std::unordered_set<std::string>& strippedGotoTargets, unsigned depth = 0);

bool eliminateInSequence(std::vector<HlStmtPtr>& items,
                         const std::unordered_map<std::string, std::size_t>& globalGotos,
                         std::unordered_set<std::string>& strippedGotoTargets, unsigned depth) {
  bool changed = false;

  // Recurse into children first (bottom-up: inner structures form before outer).
  for (HlStmtPtr& item : items) {
    if (item) {
      changed |= eliminateInStmt(*item, globalGotos, strippedGotoTargets, depth);
    }
  }
  if (changed) {
    // Let the caller refresh globalGotos before top-level sequence rewrites
    // rely on exact counts.
    return true;
  }

  // Pass A0: Hoist a leading `Label(L)` out of `do { L: ... } while (c);` or
  // `while (true) { L: ... }` to right before the loop. Entering at the top of
  // `do` or `while (true)` is 100% semantically identical and exposes `L:` to
  // enclosing Sequence Skip-If / If-Else merges!
  for (std::size_t i = 0; i < items.size(); ++i) {
    if (!items[i]) {
      continue;
    }
    const bool isUnconditionalEntryLoop =
        items[i]->kind == HlStmtKind::DoWhile ||
        (items[i]->kind == HlStmtKind::While && !items[i]->cond);
    if (!isUnconditionalEntryLoop || !items[i]->thenArm ||
        items[i]->thenArm->kind != HlStmtKind::Sequence) {
      continue;
    }
    auto& bodyItems = items[i]->thenArm->items;
    std::size_t first = 0;
    while (first < bodyItems.size() &&
           (!bodyItems[first] || bodyItems[first]->kind == HlStmtKind::Comment)) {
      ++first;
    }
    if (first < bodyItems.size() && bodyItems[first]->kind == HlStmtKind::Label) {
      HlStmtPtr hoistedLabel = std::move(bodyItems[first]);
      bodyItems.erase(bodyItems.begin() + static_cast<std::ptrdiff_t>(first));
      items.insert(items.begin() + static_cast<std::ptrdiff_t>(i), std::move(hoistedLabel));
      return true;
    }
  }

  // Pass A0b: Merge nested one-sided guards `if (A) { if (B) { BODY } }`
  // (no `elseArm`, no sibling statements inside `if (A)`) into exact
  // short-circuit `if (A && B) { BODY }`. Exposes short-circuit Skip-If merges!
  for (HlStmtPtr& item : items) {
    if (!item || item->kind != HlStmtKind::If || item->elseArm || !item->thenArm) {
      continue;
    }
    HlStmt* innerIf = nullptr;
    if (item->thenArm->kind == HlStmtKind::If) {
      innerIf = item->thenArm.get();
    } else if (item->thenArm->kind == HlStmtKind::Sequence) {
      std::size_t realCount = 0;
      for (const HlStmtPtr& sub : item->thenArm->items) {
        if (!sub || sub->kind == HlStmtKind::Comment) {
          continue;
        }
        ++realCount;
        if (sub->kind == HlStmtKind::If) {
          innerIf = sub.get();
        }
      }
      if (realCount != 1) {
        innerIf = nullptr;
      }
    }
    if (innerIf != nullptr && !innerIf->elseArm && innerIf->cond && innerIf->thenArm) {
      item->cond = HlExpr::makeBinary("&&", std::move(item->cond), std::move(innerIf->cond));
      item->thenArm = std::move(innerIf->thenArm);
      return true;
    }
  }

  // Pass A: Rewrite exit `goto L_after;` inside existing While/DoWhile/Switch
  // (and range-guarded `if (c) { switch (...) }` with no `else`) into `break;`
  // when `L_after:` immediately follows, and polish `while (true)` forms.
  auto findDirectSwitchInIf = [](HlStmt* ifStmt) noexcept -> HlStmt* {
    if (ifStmt == nullptr || ifStmt->kind != HlStmtKind::If || ifStmt->elseArm ||
        !ifStmt->thenArm) {
      return nullptr;
    }
    if (ifStmt->thenArm->kind == HlStmtKind::Switch) {
      return ifStmt->thenArm.get();
    }
    if (ifStmt->thenArm->kind == HlStmtKind::Sequence) {
      HlStmt* sw = nullptr;
      for (const HlStmtPtr& sub : ifStmt->thenArm->items) {
        if (!sub || sub->kind == HlStmtKind::Comment) continue;
        if (sub->kind == HlStmtKind::Switch && sw == nullptr) {
          sw = sub.get();
        } else {
          return nullptr;
        }
      }
      return sw;
    }
    return nullptr;
  };
  for (std::size_t i = 0; i < items.size(); ++i) {
    if (!items[i]) {
      continue;
    }
    std::size_t nextIdx = i + 1;
    while (nextIdx < items.size() &&
           (!items[nextIdx] || items[nextIdx]->kind == HlStmtKind::Comment)) {
      ++nextIdx;
    }
    const bool hasAfterLabel = nextIdx < items.size() && items[nextIdx]->kind == HlStmtKind::Label;
    if (items[i]->kind == HlStmtKind::While || items[i]->kind == HlStmtKind::DoWhile) {
      if (hasAfterLabel) {
        const std::string& afterLabel = items[nextIdx]->text;
        if (rewriteGotosToBreak(items[i]->thenArm.get(), afterLabel)) {
          strippedGotoTargets.insert(afterLabel);
          changed = true;
        }
      }
      if (items[i]->kind == HlStmtKind::While && !items[i]->cond) {
        changed |= polishWhileTrue(*items[i]);
      }
    } else if (hasAfterLabel) {
      HlStmt* sw = items[i]->kind == HlStmtKind::Switch ? items[i].get()
                                                        : findDirectSwitchInIf(items[i].get());
      if (sw != nullptr) {
        const std::string& afterLabel = items[nextIdx]->text;
        bool swChanged = false;
        for (HlSwitchCase& c : sw->cases) {
          swChanged |= rewriteGotosToBreak(c.body.get(), afterLabel);
        }
        if (swChanged) {
          strippedGotoTargets.insert(afterLabel);
          changed = true;
        }
      }
    }
  }
  if (changed) {
    return true;
  }

  // Pass B: Imperative Back-Edge Loop Recovery (`Label(L) ... Goto(L)`).
  // Pre-scan `items` once to find, for every label defined directly in `items`,
  // the last statement index after it that jumps to it and how many times it is
  // jumped to after its definition. That avoids an O(labels * AST) walk per
  // fixpoint step on large bytecode dispatchers.
  bool hasDirectLabel = false;
  for (const HlStmtPtr& item : items) {
    if (item && item->kind == HlStmtKind::Label) {
      hasDirectLabel = true;
      break;
    }
  }
  if (hasDirectLabel) {
    std::unordered_map<std::string_view, std::size_t> labelIndex;
    for (std::size_t i = 0; i < items.size(); ++i) {
      if (items[i] && items[i]->kind == HlStmtKind::Label) {
        labelIndex.try_emplace(items[i]->text, i);
      }
    }
    struct BackEdgeSummary {
      std::size_t lastEnd = 0;
      std::size_t count = 0;
    };
    std::vector<BackEdgeSummary> backEdges(items.size());
    auto tally = [&](auto& self, const HlStmt* stmt, std::size_t itemIdx, unsigned d) -> void {
      if (!stmt || d >= kMaxDepth) {
        return;
      }
      if (stmt->kind == HlStmtKind::Goto) {
        if (const auto it = labelIndex.find(stmt->text);
            it != labelIndex.end() && itemIdx > it->second) {
          BackEdgeSummary& s = backEdges[it->second];
          s.lastEnd = itemIdx;
          ++s.count;
        }
        return;
      }
      const unsigned next = d + 1;
      for (const HlStmtPtr& child : stmt->items) {
        self(self, child.get(), itemIdx, next);
      }
      self(self, stmt->thenArm.get(), itemIdx, next);
      self(self, stmt->elseArm.get(), itemIdx, next);
      for (const HlSwitchCase& c : stmt->cases) {
        self(self, c.body.get(), itemIdx, next);
      }
      for (const HlCatchClause& cc : stmt->catches) {
        self(self, cc.body.get(), itemIdx, next);
      }
    };
    for (std::size_t k = 0; k < items.size(); ++k) {
      tally(tally, items[k].get(), k, 0);
    }

    for (std::size_t start = 0; start < items.size(); ++start) {
      if (!items[start] || items[start]->kind != HlStmtKind::Label) {
        continue;
      }
      const std::string label = items[start]->text;
      const auto git = globalGotos.find(label);
      if (git == globalGotos.end() || git->second == 0) {
        continue;
      }
      const BackEdgeSummary& summary = backEdges[start];
      if (summary.count == 0 || summary.count != git->second) {
        continue;
      }
      const std::size_t end = summary.lastEnd;
      if (hasVarDeclInRange(items, start + 1, end + 1) ||
          hasFreeBreakOrContinueInRange(items, start + 1, end + 1) ||
          !isEntryClosed(items, start + 1, end + 1, globalGotos)) {
        continue;
      }
      bool allDepth0 = true;
      for (std::size_t k = start + 1; k <= end; ++k) {
        if (!allGotosAtLoopDepth0(items[k].get(), label)) {
          allDepth0 = false;
          break;
        }
      }
      if (!allDepth0) {
        continue;
      }

      // Form 1: Plain `do { items[start+1..end-1] } while (cond);`
      TrailingGotoArm latchArm;
      if (items[end]->kind == HlStmtKind::If && !items[end]->elseArm &&
          inspectTrailingGotoArm(items[end]->thenArm.get(), latchArm) &&
          latchArm.target == label && !latchArm.hasPrefixStmts && summary.count == 1) {
        auto body = HlStmt::makeSequence();
        body->items.reserve(end - start - 1);
        for (std::size_t k = start + 1; k < end; ++k) {
          body->items.push_back(std::move(items[k]));
        }
        HlStmtPtr loop = HlStmt::makeDoWhile(std::move(body), std::move(items[end]->cond));
        strippedGotoTargets.insert(label);
        items[start] = std::move(loop);
        items.erase(items.begin() + static_cast<std::ptrdiff_t>(start + 1),
                    items.begin() + static_cast<std::ptrdiff_t>(end + 1));
        return true;
      }

      // Form 2: Guarded latch `if (cond) { STEP...; goto L; }`:
      //   - If there are NO real statements between `L:` and `if (cond)`, this
      //     is a direct `while (cond) { STEP...; }`!
      //   - Otherwise emit `while (true) { BODY; if (!cond) { break; } STEP...; }`.
      //   (`isEntryClosed` above already guarantees any labels inside `thenArm`
      //    are strictly internal to the loop.)
      if (items[end]->kind == HlStmtKind::If && !items[end]->elseArm &&
          inspectTrailingGotoArm(items[end]->thenArm.get(), latchArm, /*allowInternalLabels=*/true) &&
          latchArm.target == label && !latchArm.isBareGoto) {
        HlStmtPtr loop;
        if (!hasRealStmtInRange(items, start + 1, end)) {
          auto body = HlStmt::makeSequence();
          auto& armItems = items[end]->thenArm->items;
          for (std::size_t k = 0; k < latchArm.gotoIdx; ++k) {
            if (armItems[k]) {
              rewriteGotosToContinue(armItems[k].get(), label);
              body->items.push_back(std::move(armItems[k]));
            }
          }
          loop = HlStmt::makeWhile(std::move(items[end]->cond), std::move(body));
        } else {
          auto body = HlStmt::makeSequence();
          for (std::size_t k = start + 1; k < end; ++k) {
            rewriteGotosToContinue(items[k].get(), label);
            body->items.push_back(std::move(items[k]));
          }
          auto breakSeq = HlStmt::makeSequence();
          breakSeq->items.push_back(HlStmt::makeSimple(HlStmtKind::Break));
          body->items.push_back(
              HlStmt::makeIf(negateCondition(std::move(items[end]->cond)), std::move(breakSeq)));
          auto& armItems = items[end]->thenArm->items;
          for (std::size_t k = 0; k < latchArm.gotoIdx; ++k) {
            if (armItems[k]) {
              rewriteGotosToContinue(armItems[k].get(), label);
              body->items.push_back(std::move(armItems[k]));
            }
          }
          loop = HlStmt::makeWhile(nullptr, std::move(body));
          polishWhileTrue(*loop);
        }
        strippedGotoTargets.insert(label);
        items[start] = std::move(loop);
        items.erase(items.begin() + static_cast<std::ptrdiff_t>(start + 1),
                    items.begin() + static_cast<std::ptrdiff_t>(end + 1));
        return true;
      }

      // Form 3: Unconditional back-edge `goto L;` at `items[end]` ->
      // `while (true) { items[start+1..end-1] }`
      if (items[end]->kind == HlStmtKind::Goto && items[end]->text == label) {
        auto body = HlStmt::makeSequence();
        body->items.reserve(end - start - 1);
        for (std::size_t k = start + 1; k < end; ++k) {
          rewriteGotosToContinue(items[k].get(), label);
          body->items.push_back(std::move(items[k]));
        }
        HlStmtPtr loop = HlStmt::makeWhile(nullptr, std::move(body));
        polishWhileTrue(*loop);
        strippedGotoTargets.insert(label);
        items[start] = std::move(loop);
        items.erase(items.begin() + static_cast<std::ptrdiff_t>(start + 1),
                    items.begin() + static_cast<std::ptrdiff_t>(end + 1));
        return true;
      }

      // Form 4: Multi-branch / `switch`-within-`while` back-edge: all jumps to
      // `L` are inside `items[start+1..end]` at loop-depth 0 (including inside
      // `if`/`else`/`switch` cases). Wrapping in `while (true)` and rewriting
      // depth-0 `goto L;` -> `continue;` (appending `break;` if `items[end]`
      // can fall through) is 100% semantically exact.
      {
        const bool endAlwaysExits = stmtAlwaysExitsHl(items[end].get());
        auto body = HlStmt::makeSequence();
        body->items.reserve(end - start + (endAlwaysExits ? 0 : 1));
        for (std::size_t k = start + 1; k <= end; ++k) {
          rewriteGotosToContinue(items[k].get(), label);
          body->items.push_back(std::move(items[k]));
        }
        if (!endAlwaysExits) {
          body->items.push_back(HlStmt::makeSimple(HlStmtKind::Break));
        }
        HlStmtPtr loop = HlStmt::makeWhile(nullptr, std::move(body));
        polishWhileTrue(*loop);
        strippedGotoTargets.insert(label);
        items[start] = std::move(loop);
        items.erase(items.begin() + static_cast<std::ptrdiff_t>(start + 1),
                    items.begin() + static_cast<std::ptrdiff_t>(end + 1));
        return true;
      }
    }
  }

  // Pass C: Flat Sequence Skip-If & If-Else Merge:
  //   `if (c) { goto L; } S1..Sk; L:`           -> `if (!c) { S1..Sk; } L:`
  //   `if (c) { P...; goto L; } S1..Sk; L:`     -> `if (c) { P...; } else { S1..Sk; } L:`
  for (std::size_t i = 0; i < items.size(); ++i) {
    if (!items[i] || items[i]->kind != HlStmtKind::If || items[i]->elseArm) {
      continue;
    }
    TrailingGotoArm arm;
    if (!inspectTrailingGotoArm(items[i]->thenArm.get(), arm)) {
      continue;
    }
    // Locate `Label(arm.target)` later in the same Sequence.
    std::size_t labelIdx = items.size();
    for (std::size_t j = i + 1; j < items.size(); ++j) {
      if (items[j] && items[j]->kind == HlStmtKind::Label && items[j]->text == arm.target) {
        labelIdx = j;
        break;
      }
    }
    if (labelIdx >= items.size() || !hasRealStmtInRange(items, i + 1, labelIdx)) {
      continue;
    }
    if (hasVarDeclInRange(items, i + 1, labelIdx) ||
        !isEntryClosed(items, i + 1, labelIdx, globalGotos)) {
      continue;
    }

    auto skipped = HlStmt::makeSequence();
    skipped->items.reserve(labelIdx - i - 1);
    for (std::size_t k = i + 1; k < labelIdx; ++k) {
      skipped->items.push_back(std::move(items[k]));
    }
    if (!arm.hasPrefixStmts) {
      items[i]->cond = negateCondition(std::move(items[i]->cond));
      items[i]->thenArm = std::move(skipped);
    } else {
      // Remove the trailing `goto L;` from `thenArm` and attach `skipped` as `elseArm`.
      auto& thenItems = items[i]->thenArm->items;
      thenItems.erase(thenItems.begin() + static_cast<std::ptrdiff_t>(arm.gotoIdx));
      items[i]->elseArm = std::move(skipped);
    }
    strippedGotoTargets.insert(arm.target);
    items.erase(items.begin() + static_cast<std::ptrdiff_t>(i + 1),
                items.begin() + static_cast<std::ptrdiff_t>(labelIdx));
    return true;
  }

  // Pass D: Fallthrough `goto L;` immediately before `Label(L)` (batched in
  // one sweep to avoid O(gotos * AST) rescans on large functions).
  bool removedFallthrough = false;
  for (std::size_t i = 0; i < items.size(); ++i) {
    if (!items[i] || items[i]->kind != HlStmtKind::Goto) {
      continue;
    }
    std::size_t nextIdx = i + 1;
    while (nextIdx < items.size() &&
           (!items[nextIdx] || items[nextIdx]->kind == HlStmtKind::Comment)) {
      ++nextIdx;
    }
    if (nextIdx >= items.size() || items[nextIdx]->kind != HlStmtKind::Label) {
      continue;
    }
    const std::string& targetLabel = items[nextIdx]->text;
    if (items[i]->text == targetLabel) {
      strippedGotoTargets.insert(targetLabel);
      items[i].reset();
      removedFallthrough = true;
    }
  }
  if (removedFallthrough) {
    items.erase(std::remove_if(items.begin(), items.end(),
                               [](const HlStmtPtr& p) { return !p; }),
                items.end());
    return true;
  }

  return false;
}

bool eliminateInStmt(HlStmt& stmt,
                     const std::unordered_map<std::string, std::size_t>& globalGotos,
                     std::unordered_set<std::string>& strippedGotoTargets, unsigned depth) {
  if (depth >= kMaxDepth) {
    return false;
  }
  const unsigned next = depth + 1;
  bool changed = false;
  if (!stmt.items.empty()) {
    changed |= eliminateInSequence(stmt.items, globalGotos, strippedGotoTargets, next);
  }
  if (changed) {
    return true;
  }
  if (stmt.thenArm) {
    changed |= eliminateInStmt(*stmt.thenArm, globalGotos, strippedGotoTargets, next);
  }
  if (!changed && stmt.elseArm) {
    changed |= eliminateInStmt(*stmt.elseArm, globalGotos, strippedGotoTargets, next);
  }
  for (HlSwitchCase& c : stmt.cases) {
    if (!changed && c.body) {
      changed |= eliminateInStmt(*c.body, globalGotos, strippedGotoTargets, next);
    }
  }
  for (HlCatchClause& cc : stmt.catches) {
    if (!changed && cc.body) {
      changed |= eliminateInStmt(*cc.body, globalGotos, strippedGotoTargets, next);
    }
  }
  return changed;
}

void pruneOrphanedLabels(HlStmt& stmt,
                         const std::unordered_map<std::string, std::size_t>& globalGotos,
                         const std::unordered_set<std::string>& candidates, unsigned depth = 0) {
  if (depth >= kMaxDepth) {
    return;
  }
  const unsigned next = depth + 1;
  if (!stmt.items.empty()) {
    std::vector<HlStmtPtr> kept;
    kept.reserve(stmt.items.size());
    for (HlStmtPtr& item : stmt.items) {
      if (!item) {
        continue;
      }
      if (item->kind == HlStmtKind::Label && candidates.contains(item->text)) {
        const auto git = globalGotos.find(item->text);
        if (git == globalGotos.end() || git->second == 0) {
          continue;
        }
      }
      pruneOrphanedLabels(*item, globalGotos, candidates, next);
      kept.push_back(std::move(item));
    }
    stmt.items = std::move(kept);
  }
  if (stmt.thenArm) pruneOrphanedLabels(*stmt.thenArm, globalGotos, candidates, next);
  if (stmt.elseArm) pruneOrphanedLabels(*stmt.elseArm, globalGotos, candidates, next);
  for (HlSwitchCase& c : stmt.cases) {
    if (c.body) pruneOrphanedLabels(*c.body, globalGotos, candidates, next);
  }
  for (HlCatchClause& cc : stmt.catches) {
    if (cc.body) pruneOrphanedLabels(*cc.body, globalGotos, candidates, next);
  }
}

[[nodiscard]] std::size_t countStmts(const HlStmt* stmt, unsigned depth = 0) {
  if (!stmt || depth >= kMaxDepth) {
    return 0;
  }
  std::size_t n = 1;
  const unsigned next = depth + 1;
  for (const HlStmtPtr& child : stmt->items) {
    n += countStmts(child.get(), next);
  }
  n += countStmts(stmt->thenArm.get(), next);
  n += countStmts(stmt->elseArm.get(), next);
  for (const HlSwitchCase& c : stmt->cases) {
    n += countStmts(c.body.get(), next);
  }
  for (const HlCatchClause& cc : stmt->catches) {
    n += countStmts(cc.body.get(), next);
  }
  return n;
}

}  // namespace

void eliminateHlGotos(HlFunction& fn) {
  if (!fn.body) {
    return;
  }
  const std::size_t stmts = std::max<std::size_t>(countStmts(fn.body.get()), 1u);
  const unsigned maxIters = std::clamp<unsigned>(
      static_cast<unsigned>(4'000'000u / stmts), 16u, kMaxFixpointIters * 128u);
  std::unordered_set<std::string> strippedGotoTargets;
  for (unsigned iter = 0; iter < maxIters; ++iter) {
    obs::checkpoint("hl-goto-elim");
    std::unordered_map<std::string, std::size_t> globalGotos;
    countGotos(fn.body.get(), globalGotos);
    if (!strippedGotoTargets.empty()) {
      pruneOrphanedLabels(*fn.body, globalGotos, strippedGotoTargets);
    }
    if (eliminateInStmt(*fn.body, globalGotos, strippedGotoTargets)) {
      continue;
    }
    if (relocateOneSingleUseBlock(*fn.body, globalGotos, strippedGotoTargets)) {
      continue;
    }
    if (duplicateOnePureExitTail(*fn.body, globalGotos, strippedGotoTargets)) {
      continue;
    }
    break;
  }
  if (!strippedGotoTargets.empty()) {
    std::unordered_map<std::string, std::size_t> globalGotos;
    countGotos(fn.body.get(), globalGotos);
    pruneOrphanedLabels(*fn.body, globalGotos, strippedGotoTargets);
  }
}

}  // namespace xdec::emit
