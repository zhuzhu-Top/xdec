// HL Goto Elimination Pass: pure exit-tail cloning & duplication.
#include "hl_goto_internal.h"

#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

namespace xdec::emit::hl_goto {

[[nodiscard]] HlExprPtr cloneHlExpr(const HlExpr* e, unsigned depth) {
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

[[nodiscard]] HlStmtPtr cloneHlStmt(const HlStmt* s, unsigned depth) {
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

[[nodiscard]] bool stmtAlwaysExitsHl(const HlStmt* s, unsigned depth) noexcept {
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

}  // namespace xdec::emit::hl_goto
