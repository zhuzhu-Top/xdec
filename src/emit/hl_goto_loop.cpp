// HL Goto Elimination Pass: loop break/continue rewriting & while(true) polishing.
#include "hl_goto_internal.h"

#include <string>
#include <string_view>
#include <utility>
#include <vector>

namespace xdec::emit::hl_goto {

[[nodiscard]] bool allGotosAtLoopDepth0(const HlStmt* stmt, std::string_view label,
                                        bool insideInnerLoop,
                                        unsigned depth) noexcept {
  if (stmt == nullptr || depth >= kMaxDepth) {
    return true;
  }
  if (stmt->kind == HlStmtKind::Goto && stmt->text == label) {
    return !insideInnerLoop;
  }
  const bool nextLoop = insideInnerLoop || stmt->kind == HlStmtKind::While ||
                        stmt->kind == HlStmtKind::DoWhile;
  const unsigned next = depth + 1;
  for (const HlStmtPtr& item : stmt->items) {
    if (!allGotosAtLoopDepth0(item.get(), label, nextLoop, next)) {
      return false;
    }
  }
  if (!allGotosAtLoopDepth0(stmt->thenArm.get(), label, nextLoop, next) ||
      !allGotosAtLoopDepth0(stmt->elseArm.get(), label, nextLoop, next)) {
    return false;
  }
  for (const HlSwitchCase& c : stmt->cases) {
    if (!allGotosAtLoopDepth0(c.body.get(), label, nextLoop, next)) {
      return false;
    }
  }
  for (const HlCatchClause& cc : stmt->catches) {
    if (!allGotosAtLoopDepth0(cc.body.get(), label, nextLoop, next)) {
      return false;
    }
  }
  return true;
}

/// Rewrites `Goto(label)` at loop-depth 0 into `Continue`. Does not descend
/// into inner `While`/`DoWhile` loops.
bool rewriteGotosToContinue(HlStmt* stmt, std::string_view label, unsigned depth) {
  if (stmt == nullptr || depth >= kMaxDepth) {
    return false;
  }
  if (stmt->kind == HlStmtKind::While || stmt->kind == HlStmtKind::DoWhile) {
    return false;
  }
  if (stmt->kind == HlStmtKind::Goto && stmt->text == label) {
    stmt->kind = HlStmtKind::Continue;
    stmt->text.clear();
    return true;
  }
  bool changed = false;
  const unsigned next = depth + 1;
  for (HlStmtPtr& item : stmt->items) {
    changed |= rewriteGotosToContinue(item.get(), label, next);
  }
  changed |= rewriteGotosToContinue(stmt->thenArm.get(), label, next);
  changed |= rewriteGotosToContinue(stmt->elseArm.get(), label, next);
  for (HlSwitchCase& c : stmt->cases) {
    changed |= rewriteGotosToContinue(c.body.get(), label, next);
  }
  for (HlCatchClause& cc : stmt->catches) {
    changed |= rewriteGotosToContinue(cc.body.get(), label, next);
  }
  return changed;
}

/// Rewrites `Goto(label)` at break-depth 0 into `Break`. Does not descend into
/// inner `While`/`DoWhile`/`Switch` statements.
bool rewriteGotosToBreak(HlStmt* stmt, std::string_view label, unsigned depth) {
  if (stmt == nullptr || depth >= kMaxDepth) {
    return false;
  }
  if (stmt->kind == HlStmtKind::While || stmt->kind == HlStmtKind::DoWhile ||
      stmt->kind == HlStmtKind::Switch) {
    return false;
  }
  if (stmt->kind == HlStmtKind::Goto && stmt->text == label) {
    stmt->kind = HlStmtKind::Break;
    stmt->text.clear();
    return true;
  }
  bool changed = false;
  const unsigned next = depth + 1;
  for (HlStmtPtr& item : stmt->items) {
    changed |= rewriteGotosToBreak(item.get(), label, next);
  }
  changed |= rewriteGotosToBreak(stmt->thenArm.get(), label, next);
  changed |= rewriteGotosToBreak(stmt->elseArm.get(), label, next);
  for (HlCatchClause& cc : stmt->catches) {
    changed |= rewriteGotosToBreak(cc.body.get(), label, next);
  }
  return changed;
}

/// True if `stmt` contains a `Continue` bound to the immediately enclosing loop.
[[nodiscard]] bool hasLoopDepth0Continue(const HlStmt* stmt, unsigned depth) noexcept {
  if (stmt == nullptr || depth >= kMaxDepth) {
    return false;
  }
  if (stmt->kind == HlStmtKind::While || stmt->kind == HlStmtKind::DoWhile) {
    return false;
  }
  if (stmt->kind == HlStmtKind::Continue) {
    return true;
  }
  const unsigned next = depth + 1;
  for (const HlStmtPtr& item : stmt->items) {
    if (hasLoopDepth0Continue(item.get(), next)) {
      return true;
    }
  }
  if (hasLoopDepth0Continue(stmt->thenArm.get(), next) ||
      hasLoopDepth0Continue(stmt->elseArm.get(), next)) {
    return true;
  }
  for (const HlSwitchCase& c : stmt->cases) {
    if (hasLoopDepth0Continue(c.body.get(), next)) {
      return true;
    }
  }
  for (const HlCatchClause& cc : stmt->catches) {
    if (hasLoopDepth0Continue(cc.body.get(), next)) {
      return true;
    }
  }
  return false;
}

/// Inspects an `If` arm to see if it ends with `Goto(target)` (ignoring
/// trailing comments) and contains no `Label`s. Returns `{target, prefixCount}`
/// where `prefixCount` is the number of non-Comment statements before the goto
/// (`0` means the arm is a bare `{ goto target; }`).


[[nodiscard]] bool inspectTrailingGotoArm(const HlStmt* arm, TrailingGotoArm& out,
                                          bool allowInternalLabels) {
  if (arm == nullptr) {
    return false;
  }
  if (arm->kind == HlStmtKind::Goto) {
    out.target = arm->text;
    out.isBareGoto = true;
    out.hasPrefixStmts = false;
    return true;
  }
  if (arm->kind != HlStmtKind::Sequence || arm->items.empty()) {
    return false;
  }
  if (!allowInternalLabels) {
    std::unordered_set<std::string> armLabels;
    collectLabels(arm, armLabels);
    if (!armLabels.empty()) {
      return false;
    }
  }
  std::size_t last = arm->items.size();
  while (last > 0 && (!arm->items[last - 1] || arm->items[last - 1]->kind == HlStmtKind::Comment)) {
    --last;
  }
  if (last == 0 || arm->items[last - 1]->kind != HlStmtKind::Goto) {
    return false;
  }
  out.target = arm->items[last - 1]->text;
  out.gotoIdx = last - 1;
  out.isBareGoto = false;
  out.hasPrefixStmts = hasRealStmtInRange(arm->items, 0, last - 1);
  return true;
}

/// True if `arm` is a bare `{ break; }` (ignoring comments).
[[nodiscard]] bool isBareBreakArm(const HlStmt* arm) noexcept {
  if (arm == nullptr) {
    return false;
  }
  if (arm->kind == HlStmtKind::Break) {
    return true;
  }
  if (arm->kind != HlStmtKind::Sequence) {
    return false;
  }
  bool sawBreak = false;
  for (const HlStmtPtr& item : arm->items) {
    if (!item || item->kind == HlStmtKind::Comment) {
      continue;
    }
    if (item->kind == HlStmtKind::Break && !sawBreak) {
      sawBreak = true;
      continue;
    }
    return false;
  }
  return sawBreak;
}

/// Strips redundant trailing `continue;` at the end of a `while (true)` body.
void stripTrailingContinue(HlStmt* body) {
  if (body == nullptr || body->kind != HlStmtKind::Sequence) {
    return;
  }
  while (!body->items.empty()) {
    std::size_t last = body->items.size();
    while (last > 0 &&
           (!body->items[last - 1] || body->items[last - 1]->kind == HlStmtKind::Comment)) {
      --last;
    }
    if (last > 0 && body->items[last - 1]->kind == HlStmtKind::Continue) {
      body->items.erase(body->items.begin() + static_cast<std::ptrdiff_t>(last - 1));
      continue;
    }
    break;
  }
}

/// Simplifies a `while (true)` whose leading statement is `if (c) { break; }`
/// into `while (!c) { ... }`, or whose trailing statement is `if (c) { break; }`
/// (with no depth-0 `continue`) into `do { ... } while (!c);`.
bool polishWhileTrue(HlStmt& loopStmt) {
  if (loopStmt.kind != HlStmtKind::While || loopStmt.cond || !loopStmt.thenArm ||
      loopStmt.thenArm->kind != HlStmtKind::Sequence) {
    return false;
  }
  stripTrailingContinue(loopStmt.thenArm.get());
  auto& items = loopStmt.thenArm->items;

  // Leading `if (c) { break; }` -> `while (!c) { rest }`.
  std::size_t first = 0;
  while (first < items.size() && (!items[first] || items[first]->kind == HlStmtKind::Comment)) {
    ++first;
  }
  if (first < items.size() && items[first]->kind == HlStmtKind::If && !items[first]->elseArm &&
      isBareBreakArm(items[first]->thenArm.get())) {
    loopStmt.cond = negateCondition(std::move(items[first]->cond));
    items.erase(items.begin() + static_cast<std::ptrdiff_t>(first));
    return true;
  }

  // Trailing `if (c) { break; }` with no loop-depth-0 `continue` -> `do { rest } while (!c);`.
  std::size_t last = items.size();
  while (last > 0 && (!items[last - 1] || items[last - 1]->kind == HlStmtKind::Comment)) {
    --last;
  }
  if (last > 0 && items[last - 1]->kind == HlStmtKind::If && !items[last - 1]->elseArm &&
      isBareBreakArm(items[last - 1]->thenArm.get()) &&
      !hasLoopDepth0Continue(loopStmt.thenArm.get())) {
    HlExprPtr exitCond = std::move(items[last - 1]->cond);
    items.erase(items.begin() + static_cast<std::ptrdiff_t>(last - 1));
    loopStmt.kind = HlStmtKind::DoWhile;
    loopStmt.cond = negateCondition(std::move(exitCond));
    return true;
  }
  return false;
}

}  // namespace xdec::emit::hl_goto
