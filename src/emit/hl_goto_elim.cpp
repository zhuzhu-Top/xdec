#include "hl_goto_elim.h"

#include <algorithm>
#include <cstddef>
#include <string>
#include <string_view>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include "xdec/obs/job.h"

namespace xdec::emit {

namespace {

constexpr unsigned kMaxDepth = 256;
constexpr unsigned kMaxFixpointIters = 10;
constexpr std::size_t kMaxTailDupWeight = 10;
constexpr std::size_t kMaxCanaryTailDupWeight = 14;
constexpr std::size_t kMaxTailDupSites = 32;

[[nodiscard]] HlExprPtr cloneHlExpr(const HlExpr* e, unsigned depth = 0) {
  if (e == nullptr || depth >= kMaxDepth) {
    return nullptr;
  }
  auto copy = std::make_unique<HlExpr>();
  copy->kind = e->kind;
  copy->text = e->text;
  copy->extra = e->extra;
  copy->constant = e->constant;
  copy->fconstant = e->fconstant;
  copy->widthBits = e->widthBits;
  copy->keepsGrouping = e->keepsGrouping;
  copy->ilExpr = e->ilExpr;
  copy->ilOp = e->ilOp;
  copy->isDirectCall = e->isDirectCall;
  copy->isTailCall = e->isTailCall;
  copy->isNoreturn = e->isNoreturn;
  copy->importedName = e->importedName;
  copy->callSuffix = e->callSuffix;
  copy->callNote = e->callNote;
  const unsigned next = depth + 1;
  copy->cond = cloneHlExpr(e->cond.get(), next);
  copy->lhs = cloneHlExpr(e->lhs.get(), next);
  copy->rhs = cloneHlExpr(e->rhs.get(), next);
  copy->args.reserve(e->args.size());
  for (const HlExprPtr& arg : e->args) {
    copy->args.push_back(cloneHlExpr(arg.get(), next));
  }
  return copy;
}

[[nodiscard]] HlStmtPtr cloneHlStmt(const HlStmt* s, unsigned depth = 0) {
  if (s == nullptr || depth >= kMaxDepth) {
    return nullptr;
  }
  auto copy = std::make_unique<HlStmt>();
  copy->kind = s->kind;
  copy->text = s->text;
  copy->typeText = s->typeText;
  copy->isConst = s->isConst;
  copy->lineComment = s->lineComment;
  copy->ilBlock = s->ilBlock;
  copy->ilOp = s->ilOp;
  copy->va = s->va;
  copy->cond = cloneHlExpr(s->cond.get());
  copy->lhs = cloneHlExpr(s->lhs.get());
  copy->rhs = cloneHlExpr(s->rhs.get());
  copy->names = s->names;
  const unsigned next = depth + 1;
  copy->items.reserve(s->items.size());
  for (const HlStmtPtr& item : s->items) {
    copy->items.push_back(cloneHlStmt(item.get(), next));
  }
  copy->thenArm = cloneHlStmt(s->thenArm.get(), next);
  copy->elseArm = cloneHlStmt(s->elseArm.get(), next);
  copy->cases.reserve(s->cases.size());
  for (const HlSwitchCase& c : s->cases) {
    HlSwitchCase cc;
    cc.isDefault = c.isDefault;
    cc.value = c.value;
    cc.aliases = c.aliases;
    cc.comment = c.comment;
    cc.body = cloneHlStmt(c.body.get(), next);
    cc.ilBlocks = c.ilBlocks;
    copy->cases.push_back(std::move(cc));
  }
  copy->catches.reserve(s->catches.size());
  for (const HlCatchClause& cc : s->catches) {
    HlCatchClause c2;
    c2.exceptionType = cc.exceptionType;
    c2.varName = cc.varName;
    c2.body = cloneHlStmt(cc.body.get(), next);
    copy->catches.push_back(std::move(c2));
  }
  return copy;
}

[[nodiscard]] bool stmtAlwaysExitsHl(const HlStmt* s, unsigned depth = 0) noexcept {
  if (s == nullptr || depth >= kMaxDepth) {
    return false;
  }
  const unsigned next = depth + 1;
  switch (s->kind) {
    case HlStmtKind::Return:
    case HlStmtKind::Goto:
    case HlStmtKind::Break:
    case HlStmtKind::Continue:
    case HlStmtKind::Throw:
    case HlStmtKind::Unreachable:
      return true;
    case HlStmtKind::ExprStmt:
      return s->lhs && s->lhs->kind == HlExprKind::Call && s->lhs->isNoreturn;
    case HlStmtKind::Sequence:
    case HlStmtKind::Scope:
      for (auto it = s->items.rbegin(); it != s->items.rend(); ++it) {
        if (*it && (*it)->kind != HlStmtKind::Comment) {
          return stmtAlwaysExitsHl(it->get(), next);
        }
      }
      return false;
    case HlStmtKind::If:
      return s->thenArm && s->elseArm && stmtAlwaysExitsHl(s->thenArm.get(), next) &&
             stmtAlwaysExitsHl(s->elseArm.get(), next);
    default:
      return false;
  }
}

[[nodiscard]] bool stmtContainsStackCanaryTrap(const HlStmt* s, unsigned depth = 0) noexcept {
  if (s == nullptr || depth >= kMaxDepth) return false;
  auto exprHasCanary = [](const HlExpr* e) noexcept -> bool {
    if (e == nullptr) return false;
    if (e->kind == HlExprKind::Call && e->lhs && e->lhs->kind == HlExprKind::Var) {
      return e->lhs->text.find("stack_chk_fail") != std::string::npos;
    }
    return false;
  };
  if (exprHasCanary(s->lhs.get()) || exprHasCanary(s->rhs.get())) return true;
  const unsigned next = depth + 1;
  for (const HlStmtPtr& item : s->items) {
    if (stmtContainsStackCanaryTrap(item.get(), next)) return true;
  }
  return stmtContainsStackCanaryTrap(s->thenArm.get(), next) ||
         stmtContainsStackCanaryTrap(s->elseArm.get(), next);
}

[[nodiscard]] bool isPureExitCloneable(const HlStmt* s, std::size_t& weight,
                                       std::size_t maxWeight,
                                       unsigned depth = 0) noexcept {
  if (s == nullptr) {
    return true;
  }
  if (depth >= kMaxDepth || weight > maxWeight) {
    return false;
  }
  switch (s->kind) {
    case HlStmtKind::Comment:
      return true;
    case HlStmtKind::Label:
    case HlStmtKind::Goto:
    case HlStmtKind::Break:
    case HlStmtKind::Continue:
    case HlStmtKind::While:
    case HlStmtKind::DoWhile:
    case HlStmtKind::Switch:
    case HlStmtKind::VarDecl:
    case HlStmtKind::TryCatch:
    case HlStmtKind::Synchronized:
      return false;
    case HlStmtKind::Sequence:
    case HlStmtKind::Scope:
      for (const HlStmtPtr& item : s->items) {
        if (!isPureExitCloneable(item.get(), weight, maxWeight, depth + 1)) {
          return false;
        }
      }
      return weight <= maxWeight;
    case HlStmtKind::If:
      ++weight;
      return isPureExitCloneable(s->thenArm.get(), weight, maxWeight, depth + 1) &&
             isPureExitCloneable(s->elseArm.get(), weight, maxWeight, depth + 1) &&
             weight <= maxWeight;
    default:
      ++weight;
      return weight <= maxWeight;
  }
}

void replaceGotoWithTail(HlStmt& stmt, std::string_view label,
                         const std::vector<const HlStmt*>& tail, bool& replacedAny,
                         unsigned depth = 0) {
  if (depth >= kMaxDepth) {
    return;
  }
  const unsigned next = depth + 1;
  if (!stmt.items.empty()) {
    std::vector<HlStmtPtr> rebuilt;
    rebuilt.reserve(stmt.items.size());
    for (HlStmtPtr& item : stmt.items) {
      if (!item) {
        continue;
      }
      if (item->kind == HlStmtKind::Goto && item->text == label) {
        for (const HlStmt* t : tail) {
          rebuilt.push_back(cloneHlStmt(t));
        }
        replacedAny = true;
        continue;
      }
      replaceGotoWithTail(*item, label, tail, replacedAny, next);
      rebuilt.push_back(std::move(item));
    }
    stmt.items = std::move(rebuilt);
  }
  auto replaceArm = [&](HlStmtPtr& arm) {
    if (!arm) {
      return;
    }
    if (arm->kind == HlStmtKind::Goto && arm->text == label) {
      auto seq = HlStmt::makeSequence();
      for (const HlStmt* t : tail) {
        seq->items.push_back(cloneHlStmt(t));
      }
      arm = std::move(seq);
      replacedAny = true;
      return;
    }
    replaceGotoWithTail(*arm, label, tail, replacedAny, next);
  };
  replaceArm(stmt.thenArm);
  replaceArm(stmt.elseArm);
  for (HlSwitchCase& c : stmt.cases) {
    replaceArm(c.body);
  }
  for (HlCatchClause& cc : stmt.catches) {
    replaceArm(cc.body);
  }
}

/// Phase 2A: Finds one small pure-exit/trap tail (`Label(L)` followed by <= 6
/// acyclic, goto-free statements ending in return/unreachable/noreturn) and
/// duplicates it into all `goto L;` sites, then removes `L:` (and the dead
/// tail if nothing falls through into `L:`).
bool duplicateOnePureExitTail(HlStmt& root,
                              const std::unordered_map<std::string, std::size_t>& globalGotos,
                              std::unordered_set<std::string>& strippedGotoTargets) {
  struct Candidate {
    std::vector<HlStmtPtr>* container = nullptr;
    std::size_t labelIdx = 0;
    std::size_t endIdx = 0;  // exclusive
    std::string label;
    bool deadIfUnreferenced = false;
  };
  Candidate found;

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
        if (git == globalGotos.end() || git->second == 0 || git->second > kMaxTailDupSites) {
          continue;
        }
        std::size_t weight = 0;
        std::size_t j = i + 1;
        bool endsWithExit = false;
        bool hasCanary = false;
        while (j < items.size()) {
          if (!items[j]) {
            ++j;
            continue;
          }
          hasCanary |= stmtContainsStackCanaryTrap(items[j].get());
          const std::size_t limit = hasCanary ? kMaxCanaryTailDupWeight : kMaxTailDupWeight;
          if (!isPureExitCloneable(items[j].get(), weight, limit)) {
            break;
          }
          if (stmtAlwaysExitsHl(items[j].get())) {
            endsWithExit = true;
            ++j;
            break;
          }
          ++j;
        }
        const std::size_t finalLimit = hasCanary ? kMaxCanaryTailDupWeight : kMaxTailDupWeight;
        if (!endsWithExit || weight == 0 || weight > finalLimit) {
          continue;
        }
        // Check if preceding statement unconditionally exits (so the tail block
        // becomes unreachable once all `goto lbl;` are replaced).
        bool prevExits = false;
        std::size_t prev = i;
        while (prev > 0 && (!items[prev - 1] || items[prev - 1]->kind == HlStmtKind::Comment)) {
          --prev;
        }
        if (prev > 0 && stmtAlwaysExitsHl(items[prev - 1].get())) {
          prevExits = true;
        }
        found = Candidate{&items, i, j, lbl, prevExits};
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

  // Snapshot cloned template statements BEFORE mutating `root` (replacing a
  // goto inside the same Sequence can reallocate `found.container`).
  std::vector<HlStmtPtr> templateStmts;
  std::vector<const HlStmt*> templatePtrs;
  for (std::size_t k = found.labelIdx + 1; k < found.endIdx; ++k) {
    if ((*found.container)[k] && (*found.container)[k]->kind != HlStmtKind::Comment) {
      templateStmts.push_back(cloneHlStmt((*found.container)[k].get()));
      templatePtrs.push_back(templateStmts.back().get());
    }
  }
  if (templatePtrs.empty()) {
    return false;
  }
  if (found.deadIfUnreferenced) {
    found.container->erase(
        found.container->begin() + static_cast<std::ptrdiff_t>(found.labelIdx),
        found.container->begin() + static_cast<std::ptrdiff_t>(found.endIdx));
  } else {
    found.container->erase(
        found.container->begin() + static_cast<std::ptrdiff_t>(found.labelIdx));
  }

  bool replacedAny = false;
  replaceGotoWithTail(root, found.label, templatePtrs, replacedAny);
  strippedGotoTargets.insert(found.label);
  return replacedAny;
}

[[nodiscard]] bool hasVarDeclInRange(const std::vector<HlStmtPtr>& items, std::size_t lo,
                                     std::size_t hi) noexcept;
[[nodiscard]] bool hasRealStmtInRange(const std::vector<HlStmtPtr>& items, std::size_t lo,
                                      std::size_t hi) noexcept;
[[nodiscard]] bool isEntryClosed(const std::vector<HlStmtPtr>& items, std::size_t lo,
                                 std::size_t hi,
                                 const std::unordered_map<std::string, std::size_t>& globalGotos);
[[nodiscard]] bool hasFreeBreakOrContinueInRange(const std::vector<HlStmtPtr>& items,
                                                 std::size_t lo, std::size_t hi) noexcept;
[[nodiscard]] bool containsGotoTarget(const HlStmt* stmt, std::string_view label,
                                      unsigned depth = 0) noexcept;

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
                unsigned depth = 0) {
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
                   unsigned depth = 0) {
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
                                          unsigned continueDepth, unsigned depth = 0) noexcept {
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
/// inside an inner `While` or `DoWhile` whose `continue` would hijack it).
[[nodiscard]] bool allGotosAtLoopDepth0(const HlStmt* stmt, std::string_view label,
                                        bool insideInnerLoop = false,
                                        unsigned depth = 0) noexcept {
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
bool rewriteGotosToContinue(HlStmt* stmt, std::string_view label, unsigned depth = 0) {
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
bool rewriteGotosToBreak(HlStmt* stmt, std::string_view label, unsigned depth = 0) {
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
[[nodiscard]] bool hasLoopDepth0Continue(const HlStmt* stmt, unsigned depth = 0) noexcept {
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
struct TrailingGotoArm {
  std::string target;
  std::size_t gotoIdx = 0;  // index inside Sequence::items, or npos for bare Goto
  bool isBareGoto = false;
  bool hasPrefixStmts = false;
};

[[nodiscard]] bool inspectTrailingGotoArm(const HlStmt* arm, TrailingGotoArm& out,
                                          bool allowInternalLabels = false) {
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
    // Phase 1E: Zero-duplication relocation of uniquely-targeted,
    // non-fallthrough, exit-terminated blocks right to their sole `goto` site.
    if (relocateOneSingleUseBlock(*fn.body, globalGotos, strippedGotoTargets)) {
      continue;
    }
    // Phase 2A: Once all zero-duplication structural rewrites have settled,
    // duplicate one tiny pure-exit / trap tail (`__stack_chk_fail`, small
    // return epilogue) and resume the fixpoint to fold any newly exposed guards.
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
