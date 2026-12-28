// HL Goto Elimination Pass: single-use block relocation, condition negation & AST queries.
#include "hl_goto_internal.h"

#include <string>
#include <string_view>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

namespace xdec::emit::hl_goto {


/// Moves a uniquely-targeted (`globalGotos[L] == 1`), non-fallthrough,
/// entry-closed, exit-terminated block segment `[L:, S1..Sk, EXIT]` directly
/// into the slot of its sole `goto L;` site — ZERO code duplication!
/// Re-assembles loops and branch continuations that layout placed out of line.
bool relocateOneSingleUseBlock(HlStmt& root,
                               const std::unordered_map<std::string, std::size_t>& globalGotos,
                               std::unordered_set<std::string>& strippedGotoTargets) {
  struct Relocation {
    std::vector<HlStmtPtr>* container = nullptr;
    std::size_t labelIdx = 0;
    std::size_t endIdx = 0;  // exclusive
    std::string label;
  };
  Relocation found;

  auto search = [&](auto& self, HlStmt& node, unsigned depth) -> void {
    if (found.container != nullptr || depth >= kMaxDepth) {
      return;
    }
    if (node.kind == HlStmtKind::Sequence) {
      auto& items = node.items;
      for (std::size_t i = 0; i < items.size(); ++i) {
        if (!items[i] || items[i]->kind != HlStmtKind::Label) {
          continue;
        }
        const std::string& lbl = items[i]->text;
        const auto git = globalGotos.find(lbl);
        if (git == globalGotos.end() || git->second != 1) {
          continue;
        }
        // Must have NO fallthrough entry from the preceding statement.
        std::size_t prev = i;
        while (prev > 0 && (!items[prev - 1] || items[prev - 1]->kind == HlStmtKind::Comment)) {
          --prev;
        }
        if (prev == 0 || !stmtAlwaysExitsHl(items[prev - 1].get())) {
          continue;
        }
        // Scan forward to the first unconditional exit (bounded to avoid
        // relocating half a giant function; `isEntryClosed` verifies any
        // intermediate labels are strictly internal).
        constexpr std::size_t kMaxRelocateStmts = 64;
        std::size_t j = i + 1;
        bool endsWithExit = false;
        while (j < items.size() && (j - i) <= kMaxRelocateStmts) {
          if (!items[j]) {
            ++j;
            continue;
          }
          if (stmtAlwaysExitsHl(items[j].get())) {
            endsWithExit = true;
            ++j;
            break;
          }
          ++j;
        }
        if (!endsWithExit || !hasRealStmtInRange(items, i + 1, j)) {
          continue;
        }
        if (hasVarDeclInRange(items, i + 1, j) ||
            hasFreeBreakOrContinueInRange(items, i + 1, j) ||
            !isEntryClosed(items, i + 1, j, globalGotos)) {
          continue;
        }
        // Ensure the sole `goto lbl;` is NOT inside the segment itself.
        bool selfRef = false;
        for (std::size_t k = i + 1; k < j; ++k) {
          if (containsGotoTarget(items[k].get(), lbl)) {
            selfRef = true;
            break;
          }
        }
        if (selfRef) {
          continue;
        }
        found = Relocation{&items, i, j, lbl};
        return;
      }
    }
    for (HlStmtPtr& item : node.items) {
      if (item && found.container == nullptr) self(self, *item, depth + 1);
    }
    if (node.thenArm && found.container == nullptr) self(self, *node.thenArm, depth + 1);
    if (node.elseArm && found.container == nullptr) self(self, *node.elseArm, depth + 1);
    for (HlSwitchCase& c : node.cases) {
      if (c.body && found.container == nullptr) self(self, *c.body, depth + 1);
    }
    for (HlCatchClause& cc : node.catches) {
      if (cc.body && found.container == nullptr) self(self, *cc.body, depth + 1);
    }
  };

  search(search, root, 0);
  if (found.container == nullptr) {
    return false;
  }

  // Extract the segment first (erasing `[labelIdx .. endIdx)`).
  std::vector<HlStmtPtr> moved;
  moved.reserve(found.endIdx - found.labelIdx - 1);
  for (std::size_t k = found.labelIdx + 1; k < found.endIdx; ++k) {
    if ((*found.container)[k]) {
      moved.push_back(std::move((*found.container)[k]));
    }
  }
  found.container->erase(
      found.container->begin() + static_cast<std::ptrdiff_t>(found.labelIdx),
      found.container->begin() + static_cast<std::ptrdiff_t>(found.endIdx));

  // Splice `moved` directly into the unique `goto found.label;` site.
  bool spliced = false;
  auto spliceInto = [&](auto& self, HlStmt& node, unsigned depth) -> void {
    if (spliced || depth >= kMaxDepth) {
      return;
    }
    if (!node.items.empty()) {
      for (std::size_t i = 0; i < node.items.size(); ++i) {
        if (node.items[i] && node.items[i]->kind == HlStmtKind::Goto &&
            node.items[i]->text == found.label) {
          node.items.erase(node.items.begin() + static_cast<std::ptrdiff_t>(i));
          node.items.insert(node.items.begin() + static_cast<std::ptrdiff_t>(i),
                            std::make_move_iterator(moved.begin()),
                            std::make_move_iterator(moved.end()));
          spliced = true;
          return;
        }
        if (node.items[i]) {
          self(self, *node.items[i], depth + 1);
          if (spliced) return;
        }
      }
    }
    auto checkArm = [&](HlStmtPtr& arm) {
      if (spliced || !arm) return;
      if (arm->kind == HlStmtKind::Goto && arm->text == found.label) {
        auto seq = HlStmt::makeSequence();
        seq->items = std::move(moved);
        arm = std::move(seq);
        spliced = true;
        return;
      }
      self(self, *arm, depth + 1);
    };
    checkArm(node.thenArm);
    checkArm(node.elseArm);
    for (HlSwitchCase& c : node.cases) {
      checkArm(c.body);
    }
    for (HlCatchClause& cc : node.catches) {
      checkArm(cc.body);
    }
  };

  spliceInto(spliceInto, root, 0);
  strippedGotoTargets.insert(found.label);
  return spliced;
}

[[nodiscard]] std::string_view flipComparison(std::string_view op) noexcept {
  if (op == "==") return "!=";
  if (op == "!=") return "==";
  if (op == "<") return ">=";
  if (op == "<=") return ">";
  if (op == ">") return "<=";
  if (op == ">=") return "<";
  return {};
}

[[nodiscard]] bool isBoolExpr(const HlExpr& e) noexcept {
  if (e.kind == HlExprKind::Binary) {
    return e.text == "==" || e.text == "!=" || e.text == "<" || e.text == "<=" ||
           e.text == ">" || e.text == ">=" || e.text == "&&" || e.text == "||";
  }
  return e.kind == HlExprKind::Unary && e.text == "!";
}

[[nodiscard]] bool canPushNot(const HlExpr* e, unsigned depth = 0) noexcept {
  if (e == nullptr || depth >= kMaxDepth) {
    return false;
  }
  if (e->kind == HlExprKind::Unary && e->text == "!" && e->lhs && isBoolExpr(*e->lhs)) {
    return true;
  }
  if (e->kind == HlExprKind::Binary) {
    if (!flipComparison(e->text).empty()) {
      return true;
    }
    if (e->text == "&&" || e->text == "||") {
      return canPushNot(e->lhs.get(), depth + 1) && canPushNot(e->rhs.get(), depth + 1);
    }
  }
  return false;
}

void applyNotInPlace(HlExprPtr& slot, unsigned depth = 0) {
  if (!slot || depth >= kMaxDepth) {
    return;
  }
  HlExpr& e = *slot;
  if (e.kind == HlExprKind::Unary && e.text == "!" && e.lhs && isBoolExpr(*e.lhs)) {
    slot = std::move(e.lhs);
    return;
  }
  if (e.kind == HlExprKind::Binary) {
    if (const std::string_view flipped = flipComparison(e.text); !flipped.empty()) {
      e.text = std::string{flipped};
      return;
    }
    if (e.text == "&&" || e.text == "||") {
      e.text = (e.text == "&&") ? "||" : "&&";
      applyNotInPlace(e.lhs, depth + 1);
      applyNotInPlace(e.rhs, depth + 1);
      return;
    }
  }
  slot = HlExpr::makeUnary("!", std::move(slot));
}

[[nodiscard]] HlExprPtr negateCondition(HlExprPtr cond) {
  if (!cond) {
    return nullptr;
  }
  if (canPushNot(cond.get())) {
    applyNotInPlace(cond);
    return cond;
  }
  if (cond->kind == HlExprKind::Unary && cond->text == "!" && cond->lhs) {
    return std::move(cond->lhs);
  }
  return HlExpr::makeUnary("!", std::move(cond));
}

void countGotos(const HlStmt* stmt, std::unordered_map<std::string, std::size_t>& counts,
                unsigned depth) {
  if (stmt == nullptr || depth >= kMaxDepth) {
    return;
  }
  if (stmt->kind == HlStmtKind::Goto) {
    ++counts[stmt->text];
  }
  const unsigned next = depth + 1;
  for (const HlStmtPtr& item : stmt->items) {
    countGotos(item.get(), counts, next);
  }
  countGotos(stmt->thenArm.get(), counts, next);
  countGotos(stmt->elseArm.get(), counts, next);
  for (const HlSwitchCase& c : stmt->cases) {
    countGotos(c.body.get(), counts, next);
  }
  for (const HlCatchClause& cc : stmt->catches) {
    countGotos(cc.body.get(), counts, next);
  }
}

void collectLabels(const HlStmt* stmt, std::unordered_set<std::string>& labels,
                   unsigned depth) {
  if (stmt == nullptr || depth >= kMaxDepth) {
    return;
  }
  if (stmt->kind == HlStmtKind::Label) {
    labels.insert(stmt->text);
  }
  const unsigned next = depth + 1;
  for (const HlStmtPtr& item : stmt->items) {
    collectLabels(item.get(), labels, next);
  }
  collectLabels(stmt->thenArm.get(), labels, next);
  collectLabels(stmt->elseArm.get(), labels, next);
  for (const HlSwitchCase& c : stmt->cases) {
    collectLabels(c.body.get(), labels, next);
  }
  for (const HlCatchClause& cc : stmt->catches) {
    collectLabels(cc.body.get(), labels, next);
  }
}

[[nodiscard]] bool hasVarDeclInRange(const std::vector<HlStmtPtr>& items, std::size_t lo,
                                     std::size_t hi) noexcept {
  for (std::size_t k = lo; k < hi; ++k) {
    if (items[k] && items[k]->kind == HlStmtKind::VarDecl) {
      return true;
    }
  }
  return false;
}

[[nodiscard]] bool hasRealStmtInRange(const std::vector<HlStmtPtr>& items, std::size_t lo,
                                      std::size_t hi) noexcept {
  for (std::size_t k = lo; k < hi; ++k) {
    if (items[k] && items[k]->kind != HlStmtKind::Comment) {
      return true;
    }
  }
  return false;
}

/// True iff NO `goto` from outside `items[lo..hi)` targets any `Label` inside
/// `items[lo..hi)` — guaranteeing sequential entry at `items[lo]` only.
[[nodiscard]] bool isEntryClosed(const std::vector<HlStmtPtr>& items, std::size_t lo,
                                 std::size_t hi,
                                 const std::unordered_map<std::string, std::size_t>& globalGotos) {
  std::unordered_set<std::string> innerLabels;
  for (std::size_t k = lo; k < hi; ++k) {
    collectLabels(items[k].get(), innerLabels);
  }
  if (innerLabels.empty()) {
    return true;
  }
  std::unordered_map<std::string, std::size_t> localGotos;
  for (std::size_t k = lo; k < hi; ++k) {
    countGotos(items[k].get(), localGotos);
  }
  for (const std::string& lbl : innerLabels) {
    const auto git = globalGotos.find(lbl);
    const std::size_t globalCount = git == globalGotos.end() ? 0 : git->second;
    const auto lit = localGotos.find(lbl);
    const std::size_t localCount = lit == localGotos.end() ? 0 : lit->second;
    if (globalCount != localCount) {
      return false;
    }
  }
  return true;
}

[[nodiscard]] bool hasFreeBreakOrContinue(const HlStmt* stmt, unsigned breakDepth,
                                          unsigned continueDepth, unsigned depth) noexcept {
  if (stmt == nullptr) {
    return false;
  }
  if (depth >= kMaxDepth) {
    return true;
  }
  switch (stmt->kind) {
    case HlStmtKind::Break:
      return breakDepth == 0;
    case HlStmtKind::Continue:
      return continueDepth == 0;
    case HlStmtKind::While:
    case HlStmtKind::DoWhile:
      return hasFreeBreakOrContinue(stmt->thenArm.get(), breakDepth + 1, continueDepth + 1,
                                    depth + 1);
    case HlStmtKind::Switch:
      for (const HlSwitchCase& c : stmt->cases) {
        if (hasFreeBreakOrContinue(c.body.get(), breakDepth + 1, continueDepth, depth + 1)) {
          return true;
        }
      }
      return hasFreeBreakOrContinue(stmt->elseArm.get(), breakDepth, continueDepth, depth + 1);
    default:
      break;
  }
  const unsigned next = depth + 1;
  for (const HlStmtPtr& item : stmt->items) {
    if (hasFreeBreakOrContinue(item.get(), breakDepth, continueDepth, next)) {
      return true;
    }
  }
  if (hasFreeBreakOrContinue(stmt->thenArm.get(), breakDepth, continueDepth, next)) {
    return true;
  }
  if (hasFreeBreakOrContinue(stmt->elseArm.get(), breakDepth, continueDepth, next)) {
    return true;
  }
  for (const HlCatchClause& cc : stmt->catches) {
    if (hasFreeBreakOrContinue(cc.body.get(), breakDepth, continueDepth, next)) {
      return true;
    }
  }
  return false;
}

[[nodiscard]] bool hasFreeBreakOrContinueInRange(const std::vector<HlStmtPtr>& items,
                                                 std::size_t lo, std::size_t hi) noexcept {
  for (std::size_t k = lo; k < hi; ++k) {
    if (hasFreeBreakOrContinue(items[k].get(), 0, 0)) {
      return true;
    }
  }
  return false;
}

[[nodiscard]] bool containsGotoTarget(const HlStmt* stmt, std::string_view label,
                                      unsigned depth) noexcept {
  if (stmt == nullptr || depth >= kMaxDepth) {
    return false;
  }
  if (stmt->kind == HlStmtKind::Goto) {
    return stmt->text == label;
  }
  const unsigned next = depth + 1;
  for (const HlStmtPtr& item : stmt->items) {
    if (containsGotoTarget(item.get(), label, next)) {
      return true;
    }
  }
  if (containsGotoTarget(stmt->thenArm.get(), label, next) ||
      containsGotoTarget(stmt->elseArm.get(), label, next)) {
    return true;
  }
  for (const HlSwitchCase& c : stmt->cases) {
    if (containsGotoTarget(c.body.get(), label, next)) {
      return true;
    }
  }
  for (const HlCatchClause& cc : stmt->catches) {
    if (containsGotoTarget(cc.body.get(), label, next)) {
      return true;
    }
  }
  return false;
}

/// True iff every `Goto(label)` inside `stmt` lies at loop-depth 0 (not nested

}  // namespace xdec::emit::hl_goto
