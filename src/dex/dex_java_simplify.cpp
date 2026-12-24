#include "dex_java_simplify.h"

#include <algorithm>
#include <cctype>
#include <format>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>

#include "emit/hl_simplify.h"

namespace xdec::dex {

namespace {

using namespace xdec::emit;

constexpr unsigned kMaxDepth = 128;

[[nodiscard]] bool isTempVName(std::string_view s) noexcept {
  if (s.size() < 2 || s[0] != 'v') return false;
  for (std::size_t i = 1; i < s.size(); ++i) {
    if (s[i] < '0' || s[i] > '9') return false;
  }
  return true;
}

[[nodiscard]] bool isEmptyStmt(const HlStmt* s) noexcept {
  if (s == nullptr) return true;
  if (s->kind == HlStmtKind::Sequence || s->kind == HlStmtKind::Scope) {
    for (const auto& it : s->items) {
      if (!isEmptyStmt(it.get())) return false;
    }
    return true;
  }
  return false;
}

[[nodiscard]] bool alwaysExits(const HlStmt* s, unsigned depth = 0) noexcept {
  if (s == nullptr || depth >= kMaxDepth) return false;
  switch (s->kind) {
    case HlStmtKind::Return:
    case HlStmtKind::Throw:
    case HlStmtKind::Goto:
    case HlStmtKind::Break:
    case HlStmtKind::Continue:
    case HlStmtKind::Unreachable:
      return true;
    case HlStmtKind::Sequence:
    case HlStmtKind::Scope:
      for (auto it = s->items.rbegin(); it != s->items.rend(); ++it) {
        if (!isEmptyStmt(it->get())) {
          return alwaysExits(it->get(), depth + 1);
        }
      }
      return false;
    case HlStmtKind::If:
      return s->elseArm && alwaysExits(s->thenArm.get(), depth + 1) &&
             alwaysExits(s->elseArm.get(), depth + 1);
    default:
      return false;
  }
}

void simplifyJavaExpr(HlExprPtr& ep, unsigned depth = 0) {
  if (!ep || depth >= kMaxDepth) return;
  HlExpr& e = *ep;
  const unsigned next = depth + 1;
  simplifyJavaExpr(e.cond, next);
  simplifyJavaExpr(e.lhs, next);
  simplifyJavaExpr(e.rhs, next);
  for (auto& a : e.args) simplifyJavaExpr(a, next);

  // `!!x` -> `x`
  if (e.kind == HlExprKind::Unary && e.text == "!" && e.lhs &&
      e.lhs->kind == HlExprKind::Unary && e.lhs->text == "!" && e.lhs->lhs) {
    ep = std::move(e.lhs->lhs);
    return;
  }

  // `!(a op b)` -> `a invOp b`
  if (e.kind == HlExprKind::Unary && e.text == "!" && e.lhs && e.lhs->kind == HlExprKind::Binary) {
    std::string inv;
    if (e.lhs->text == "==") inv = "!=";
    else if (e.lhs->text == "!=") inv = "==";
    else if (e.lhs->text == "<") inv = ">=";
    else if (e.lhs->text == "<=") inv = ">";
    else if (e.lhs->text == ">") inv = "<=";
    else if (e.lhs->text == ">=") inv = "<";
    if (!inv.empty()) {
      e.lhs->text = std::move(inv);
      ep = std::move(e.lhs);
      simplifyJavaExpr(ep, next);
      return;
    }
  }

  // `x == false` -> `!x`, `x != false` -> `x`, `x == true` -> `x`, `x != true` -> `!x`
  if (e.kind == HlExprKind::Binary && (e.text == "==" || e.text == "!=") && e.lhs && e.rhs) {
    auto isBoolLit = [](const HlExpr& x, bool& val) -> bool {
      if (x.kind == HlExprKind::Var && (x.text == "true" || x.text == "false")) {
        val = (x.text == "true");
        return true;
      }
      return false;
    };
    bool bval = false;
    HlExprPtr other;
    if (isBoolLit(*e.rhs, bval)) {
      other = std::move(e.lhs);
    } else if (isBoolLit(*e.lhs, bval)) {
      other = std::move(e.rhs);
    }
    if (other) {
      const bool positive = (e.text == "==") ? bval : !bval;
      if (positive) {
        ep = std::move(other);
      } else {
        ep = HlExpr::makeUnary("!", std::move(other));
      }
      simplifyJavaExpr(ep, next);
      return;
    }
  }
}

[[nodiscard]] bool extractIntConst(const HlExpr* e, uint64_t& out) noexcept {
  if (e == nullptr) return false;
  if (e->kind == HlExprKind::Const) {
    out = e->constant;
    return true;
  }
  if (e->kind == HlExprKind::Var && !e->text.empty()) {
    std::size_t idx = 0;
    const bool neg = (e->text[0] == '-');
    if (neg) idx = 1;
    if (idx >= e->text.size()) return false;
    uint64_t v = 0;
    for (; idx < e->text.size(); ++idx) {
      if (e->text[idx] < '0' || e->text[idx] > '9') return false;
      v = v * 10u + static_cast<uint64_t>(e->text[idx] - '0');
    }
    out = neg ? (0ULL - v) : v;
    return true;
  }
  return false;
}

[[nodiscard]] bool extractEqCase(const HlExpr* cond, std::string& varOut, uint64_t& valOut) {
  if (cond == nullptr || cond->kind != HlExprKind::Binary || cond->text != "==" || !cond->lhs ||
      !cond->rhs) {
    return false;
  }
  if (cond->lhs->kind == HlExprKind::Var && extractIntConst(cond->rhs.get(), valOut)) {
    varOut = cond->lhs->text;
    return true;
  }
  if (cond->rhs->kind == HlExprKind::Var && extractIntConst(cond->lhs.get(), valOut)) {
    varOut = cond->rhs->text;
    return true;
  }
  return false;
}

// Collapses `if (x == C0) { ... } else if (x == C1) { ... } else ...` (>= 3 cases)
// into a clean `HlStmtKind::Switch` statement.
void foldEqChainsToSwitch(HlStmt& stmt, unsigned depth = 0) {
  if (depth >= kMaxDepth) return;
  const unsigned next = depth + 1;
  if (stmt.thenArm) foldEqChainsToSwitch(*stmt.thenArm, next);
  if (stmt.elseArm) foldEqChainsToSwitch(*stmt.elseArm, next);
  for (auto& it : stmt.items) {
    if (it) foldEqChainsToSwitch(*it, next);
  }
  for (auto& c : stmt.cases) {
    if (c.body) foldEqChainsToSwitch(*c.body, next);
  }
  for (auto& cc : stmt.catches) {
    if (cc.body) foldEqChainsToSwitch(*cc.body, next);
  }

  if (stmt.kind != HlStmtKind::If) return;
  std::string keyVar;
  uint64_t firstVal = 0;
  if (!extractEqCase(stmt.cond.get(), keyVar, firstVal)) return;

  // Count chain length matching the same `keyVar` with distinct constants.
  std::unordered_set<uint64_t> seenVals;
  seenVals.insert(firstVal);
  unsigned chainLen = 1;
  const HlStmt* cur = stmt.elseArm.get();
  while (cur != nullptr && cur->kind == HlStmtKind::If) {
    std::string v;
    uint64_t cval = 0;
    if (!extractEqCase(cur->cond.get(), v, cval) || v != keyVar || !seenVals.insert(cval).second) {
      break;
    }
    ++chainLen;
    cur = cur->elseArm.get();
  }
  if (chainLen < 3) return;

  // Convert chain into HlStmtKind::Switch.
  std::vector<HlSwitchCase> cases;
  auto wrapCaseBody = [](HlStmtPtr body) -> HlStmtPtr {
    if (!body) body = HlStmt::makeSequence();
    if (!alwaysExits(body.get())) {
      if (body->kind != HlStmtKind::Sequence) {
        auto seq = HlStmt::makeSequence();
        seq->items.push_back(std::move(body));
        body = std::move(seq);
      }
      body->items.push_back(HlStmt::makeSimple(HlStmtKind::Break));
    }
    return body;
  };

  cases.push_back(HlSwitchCase{false, firstVal, {}, wrapCaseBody(std::move(stmt.thenArm)), {}, {}});
  HlStmtPtr nextArm = std::move(stmt.elseArm);
  for (unsigned i = 1; i < chainLen && nextArm && nextArm->kind == HlStmtKind::If; ++i) {
    std::string v;
    uint64_t cval = 0;
    (void)extractEqCase(nextArm->cond.get(), v, cval);
    cases.push_back(HlSwitchCase{false, cval, {}, wrapCaseBody(std::move(nextArm->thenArm)), {}, {}});
    nextArm = std::move(nextArm->elseArm);
  }
  if (nextArm && !isEmptyStmt(nextArm.get())) {
    cases.push_back(HlSwitchCase{true, 0, {}, wrapCaseBody(std::move(nextArm)), {}, {}});
  }

  stmt.kind = HlStmtKind::Switch;
  stmt.cond = HlExpr::makeVar(std::move(keyVar));
  stmt.thenArm.reset();
  stmt.elseArm.reset();
  stmt.cases = std::move(cases);
}

// Fixes guard-clause flattened try/catch blocks and cleans trailing `continue;` in loops.
void polishJavaStmts(HlStmt& stmt, unsigned depth = 0) {
  if (depth >= kMaxDepth) return;
  const unsigned next = depth + 1;

  simplifyJavaExpr(stmt.cond);
  simplifyJavaExpr(stmt.lhs);
  simplifyJavaExpr(stmt.rhs);

  if (stmt.thenArm) polishJavaStmts(*stmt.thenArm, next);
  if (stmt.elseArm) polishJavaStmts(*stmt.elseArm, next);
  for (auto& it : stmt.items) {
    if (it) polishJavaStmts(*it, next);
  }
  for (auto& c : stmt.cases) {
    if (c.body) polishJavaStmts(*c.body, next);
  }
  for (auto& cc : stmt.catches) {
    if (cc.body) polishJavaStmts(*cc.body, next);
  }

  // Nested single-arm `if (a) { if (b) { body } }` -> `if (a && b) { body }`.
  if (stmt.kind == HlStmtKind::If && !stmt.elseArm && stmt.thenArm) {
    HlStmt* inner = stmt.thenArm.get();
    if (inner->kind == HlStmtKind::Sequence) {
      HlStmt* only = nullptr;
      bool single = true;
      for (const auto& it : inner->items) {
        if (!it || isEmptyStmt(it.get())) continue;
        if (only == nullptr) only = it.get();
        else { single = false; break; }
      }
      if (single && only != nullptr) inner = only;
    }
    if (inner->kind == HlStmtKind::If && !inner->elseArm && inner->cond && stmt.cond) {
      stmt.cond = HlExpr::makeBinary("&&", std::move(stmt.cond), std::move(inner->cond));
      stmt.thenArm = std::move(inner->thenArm);
    }
  }

  // Strip redundant trailing `continue;` at the end of `while` / `do-while`.
  if ((stmt.kind == HlStmtKind::While || stmt.kind == HlStmtKind::DoWhile) && stmt.thenArm &&
      stmt.thenArm->kind == HlStmtKind::Sequence) {
    while (!stmt.thenArm->items.empty() && stmt.thenArm->items.back() &&
           stmt.thenArm->items.back()->kind == HlStmtKind::Continue) {
      stmt.thenArm->items.pop_back();
    }
  }

  if (stmt.kind == HlStmtKind::Sequence && stmt.items.size() >= 2) {
    // 1. Capture trailing statements into an empty `catch` (or empty `try`) when
    //    the sibling arm unconditionally exited (`return`/`throw`/`goto`), and
    //    merge adjacent `if (a) { goto L; } if (b) { goto L; }` -> `if (a || b) { goto L; }`.
    auto singleGotoTarget = [](const HlStmt* s) -> std::string_view {
      if (s == nullptr) return {};
      if (s->kind == HlStmtKind::Goto) return s->text;
      if (s->kind == HlStmtKind::Sequence) {
        std::string_view found;
        for (const auto& it : s->items) {
          if (!it || isEmptyStmt(it.get())) continue;
          if (!found.empty() || it->kind != HlStmtKind::Goto) return {};
          found = it->text;
        }
        return found;
      }
      return {};
    };
    auto isMonitorCall = [](const HlStmt* s, std::string_view fnName) -> const HlExpr* {
      if (s == nullptr || s->kind != HlStmtKind::ExprStmt || !s->lhs ||
          s->lhs->kind != HlExprKind::Call || !s->lhs->lhs ||
          s->lhs->lhs->kind != HlExprKind::Var || s->lhs->lhs->text != fnName ||
          s->lhs->args.empty()) {
        return nullptr;
      }
      return s->lhs->args[0].get();
    };

    std::vector<HlStmtPtr> rebuilt;
    rebuilt.reserve(stmt.items.size());
    for (std::size_t i = 0; i < stmt.items.size(); ++i) {
      auto& cur = stmt.items[i];
      if (!cur) continue;

      // Drop redundant `goto L_X;` immediately followed by `L_X:`.
      if (cur->kind == HlStmtKind::Goto && i + 1 < stmt.items.size() && stmt.items[i + 1] &&
          stmt.items[i + 1]->kind == HlStmtKind::Label && stmt.items[i + 1]->text == cur->text) {
        continue;
      }

      // Merge adjacent `if (a) { goto L; } if (b) { goto L; }` -> `if (a || b) { goto L; }`.
      if (cur->kind == HlStmtKind::If && !cur->elseArm && cur->cond &&
          i + 1 < stmt.items.size() && stmt.items[i + 1] &&
          stmt.items[i + 1]->kind == HlStmtKind::If && !stmt.items[i + 1]->elseArm &&
          stmt.items[i + 1]->cond) {
        const std::string_view g1 = singleGotoTarget(cur->thenArm.get());
        const std::string_view g2 = singleGotoTarget(stmt.items[i + 1]->thenArm.get());
        if (!g1.empty() && g1 == g2) {
          stmt.items[i + 1]->cond =
              HlExpr::makeBinary("||", std::move(cur->cond), std::move(stmt.items[i + 1]->cond));
          continue;
        }
      }

      // Straight-line `synchronized` folding: `__monitor_enter(lock); ...; __monitor_exit(lock);`
      if (const HlExpr* enterLock = isMonitorCall(cur.get(), "__monitor_enter");
          enterLock != nullptr && enterLock->kind == HlExprKind::Var) {
        std::size_t exitIdx = stmt.items.size();
        for (std::size_t j = i + 1; j < stmt.items.size(); ++j) {
          const HlExpr* exitLock = isMonitorCall(stmt.items[j].get(), "__monitor_exit");
          if (exitLock != nullptr && exitLock->kind == HlExprKind::Var &&
              exitLock->text == enterLock->text) {
            exitIdx = j;
            break;
          }
        }
        if (exitIdx < stmt.items.size()) {
          auto sync = std::make_unique<HlStmt>();
          sync->kind = HlStmtKind::Synchronized;
          sync->cond = HlExpr::makeVar(enterLock->text);
          auto bodySeq = HlStmt::makeSequence();
          for (std::size_t j = i + 1; j < exitIdx; ++j) {
            if (stmt.items[j]) bodySeq->items.push_back(std::move(stmt.items[j]));
          }
          sync->thenArm = std::move(bodySeq);
          rebuilt.push_back(std::move(sync));
          i = exitIdx;
          continue;
        }
      }

      if (cur->kind == HlStmtKind::TryCatch && i + 1 < stmt.items.size()) {
        // Case A: `try { ... return/throw; } catch (Ex ex) {} <rest>` -> move `<rest>` into catch!
        if (alwaysExits(cur->thenArm.get()) && !cur->catches.empty() &&
            isEmptyStmt(cur->catches.back().body.get())) {
          auto seq = HlStmt::makeSequence();
          for (std::size_t j = i + 1; j < stmt.items.size(); ++j) {
            if (stmt.items[j]) seq->items.push_back(std::move(stmt.items[j]));
          }
          cur->catches.back().body = std::move(seq);
          rebuilt.push_back(std::move(cur));
          break;
        }
        // Case B: `try {} catch/finally { ... return/throw/goto; } <rest>` -> move `<rest>` into try!
        const bool handlerExits =
            (!cur->catches.empty() && alwaysExits(cur->catches.front().body.get())) ||
            (cur->elseArm && alwaysExits(cur->elseArm.get()));
        if (isEmptyStmt(cur->thenArm.get()) && handlerExits) {
          auto seq = HlStmt::makeSequence();
          for (std::size_t j = i + 1; j < stmt.items.size(); ++j) {
            if (stmt.items[j]) seq->items.push_back(std::move(stmt.items[j]));
          }
          cur->thenArm = std::move(seq);
          rebuilt.push_back(std::move(cur));
          break;
        }
      }
      rebuilt.push_back(std::move(cur));
    }
    stmt.items = std::move(rebuilt);
  }
}

void collectReferencedLabels(const HlStmt* s, std::unordered_set<std::string>& out,
                             unsigned depth = 0) {
  if (s == nullptr || depth >= kMaxDepth) return;
  if (s->kind == HlStmtKind::Goto && !s->text.empty()) {
    out.insert(s->text);
  }
  const unsigned next = depth + 1;
  for (const auto& it : s->items) collectReferencedLabels(it.get(), out, next);
  collectReferencedLabels(s->thenArm.get(), out, next);
  collectReferencedLabels(s->elseArm.get(), out, next);
  for (const auto& sc : s->cases) collectReferencedLabels(sc.body.get(), out, next);
  for (const auto& cc : s->catches) collectReferencedLabels(cc.body.get(), out, next);
}

void pruneUnreferencedLabels(HlStmt& s, const std::unordered_set<std::string>& used,
                             unsigned depth = 0) {
  if (depth >= kMaxDepth) return;
  const unsigned next = depth + 1;
  if (!s.items.empty()) {
    std::vector<HlStmtPtr> kept;
    kept.reserve(s.items.size());
    for (auto& it : s.items) {
      if (!it) continue;
      if (it->kind == HlStmtKind::Label && !used.contains(it->text)) continue;
      pruneUnreferencedLabels(*it, used, next);
      kept.push_back(std::move(it));
    }
    s.items = std::move(kept);
  }
  if (s.thenArm) pruneUnreferencedLabels(*s.thenArm, used, next);
  if (s.elseArm) pruneUnreferencedLabels(*s.elseArm, used, next);
  for (auto& sc : s.cases) {
    if (sc.body) pruneUnreferencedLabels(*sc.body, used, next);
  }
  for (auto& cc : s.catches) {
    if (cc.body) pruneUnreferencedLabels(*cc.body, used, next);
  }
}

struct UseCounts {
  std::unordered_map<std::string, unsigned> writes;
  std::unordered_map<std::string, unsigned> reads;
};

void countExprUses(const HlExpr* e, UseCounts& c, unsigned depth = 0) {
  if (e == nullptr || depth >= kMaxDepth) return;
  if (e->kind == HlExprKind::Var) {
    ++c.reads[e->text];
    return;
  }
  const unsigned next = depth + 1;
  countExprUses(e->cond.get(), c, next);
  countExprUses(e->lhs.get(), c, next);
  countExprUses(e->rhs.get(), c, next);
  for (const auto& a : e->args) countExprUses(a.get(), c, next);
}

void countStmtUses(const HlStmt* s, UseCounts& c, unsigned depth = 0) {
  if (s == nullptr || depth >= kMaxDepth) return;
  if (s->kind == HlStmtKind::Assign) {
    if (s->lhs && s->lhs->kind == HlExprKind::Var) {
      ++c.writes[s->lhs->text];
    } else {
      countExprUses(s->lhs.get(), c);
    }
    countExprUses(s->rhs.get(), c);
  } else {
    countExprUses(s->cond.get(), c);
    countExprUses(s->lhs.get(), c);
    countExprUses(s->rhs.get(), c);
  }
  const unsigned next = depth + 1;
  for (const auto& it : s->items) countStmtUses(it.get(), c, next);
  countStmtUses(s->thenArm.get(), c, next);
  countStmtUses(s->elseArm.get(), c, next);
  for (const auto& sc : s->cases) countStmtUses(sc.body.get(), c, next);
  for (const auto& cc : s->catches) countStmtUses(cc.body.get(), c, next);
}

[[nodiscard]] bool replaceOnceInExpr(HlExprPtr& e, std::string_view var, HlExprPtr& repl,
                                     unsigned depth = 0) {
  if (!e || !repl || depth >= kMaxDepth) return false;
  if (e->kind == HlExprKind::Var && e->text == var) {
    e = std::move(repl);
    return true;
  }
  const unsigned next = depth + 1;
  if (replaceOnceInExpr(e->cond, var, repl, next)) return true;
  if (replaceOnceInExpr(e->lhs, var, repl, next)) return true;
  if (replaceOnceInExpr(e->rhs, var, repl, next)) return true;
  for (auto& a : e->args) {
    if (replaceOnceInExpr(a, var, repl, next)) return true;
  }
  return false;
}

// Folds `vN = expr; nextStmt(vN);` when `vN` is a single-write, single-read
// Java temp consumed immediately by the next statement (e.g. `return vN;`,
// `throw vN;`, `foo(vN);`, `obj.field = vN;`, `if (vN)`).
void foldSingleUseJavaTemps(HlStmt& stmt, const UseCounts& counts, unsigned depth = 0) {
  if (depth >= kMaxDepth) return;
  const unsigned next = depth + 1;
  if (stmt.thenArm) foldSingleUseJavaTemps(*stmt.thenArm, counts, next);
  if (stmt.elseArm) foldSingleUseJavaTemps(*stmt.elseArm, counts, next);
  for (auto& it : stmt.items) {
    if (it) foldSingleUseJavaTemps(*it, counts, next);
  }
  for (auto& c : stmt.cases) {
    if (c.body) foldSingleUseJavaTemps(*c.body, counts, next);
  }
  for (auto& cc : stmt.catches) {
    if (cc.body) foldSingleUseJavaTemps(*cc.body, counts, next);
  }

  if (stmt.kind != HlStmtKind::Sequence || stmt.items.size() < 2) return;

  for (std::size_t i = 0; i + 1 < stmt.items.size(); ++i) {
    auto& a = stmt.items[i];
    auto& b = stmt.items[i + 1];
    if (!a || !b || a->kind != HlStmtKind::Assign || !a->lhs || !a->rhs ||
        a->lhs->kind != HlExprKind::Var || !isTempVName(a->lhs->text)) {
      continue;
    }
    const std::string& vname = a->lhs->text;
    const auto wit = counts.writes.find(vname);
    const auto rit = counts.reads.find(vname);
    if (wit == counts.writes.end() || wit->second != 1 || rit == counts.reads.end() ||
        rit->second != 1) {
      continue;
    }
    // Only fold into immediately following simple sink statements to preserve exact evaluation order.
    bool replaced = false;
    if (b->kind == HlStmtKind::Return || b->kind == HlStmtKind::Throw ||
        b->kind == HlStmtKind::ExprStmt) {
      replaced = replaceOnceInExpr(b->lhs, vname, a->rhs);
    } else if (b->kind == HlStmtKind::If || b->kind == HlStmtKind::Switch ||
               b->kind == HlStmtKind::Synchronized) {
      replaced = replaceOnceInExpr(b->cond, vname, a->rhs);
    } else if (b->kind == HlStmtKind::Assign) {
      // Safe when `b->lhs` is a plain Var (not mutating state before rhs) or when `a->rhs` is pure.
      if (b->lhs && b->lhs->kind == HlExprKind::Var) {
        replaced = replaceOnceInExpr(b->rhs, vname, a->rhs);
      } else if (a->rhs->kind == HlExprKind::NewObj || a->rhs->kind == HlExprKind::StringLit ||
                 a->rhs->kind == HlExprKind::Member || a->rhs->kind == HlExprKind::Var) {
        replaced = replaceOnceInExpr(b->rhs, vname, a->rhs) ||
                   replaceOnceInExpr(b->lhs, vname, a->rhs);
      }
    }
    if (replaced) {
      a.reset();
    }
  }

  std::vector<HlStmtPtr> compacted;
  compacted.reserve(stmt.items.size());
  for (auto& it : stmt.items) {
    if (it) compacted.push_back(std::move(it));
  }
  stmt.items = std::move(compacted);
}

}  // namespace

void simplifyJavaMethodAst(emit::HlStmt& root,
                           std::vector<std::pair<std::string, std::string>>& localDecls) {
  // 1. Run shared `xdec` AST simplification (`!` pushdown, guard flattening, copyprop).
  HlFunction wrapper;
  wrapper.body = std::make_unique<HlStmt>(std::move(root));
  simplifyHlAst(wrapper);
  root = std::move(*wrapper.body);

  // 2. Java-specific polish: try/catch body capture, loop cleanup, boolean simplification.
  polishJavaStmts(root);

  // 3. Recover `switch (x)` from chained `if (x == C0) else if (x == C1) ...`.
  foldEqChainsToSwitch(root);

  // 4. Fold single-use adjacent Java temps (2 passes to fold chains like `new Foo` -> `call` -> `return`).
  for (int pass = 0; pass < 3; ++pass) {
    UseCounts counts;
    countStmtUses(&root, counts);
    foldSingleUseJavaTemps(root, counts);
    polishJavaStmts(root);
  }

  // 5. Prune unreferenced labels after fallthrough goto elimination.
  std::unordered_set<std::string> refLabels;
  collectReferencedLabels(&root, refLabels);
  pruneUnreferencedLabels(root, refLabels);

  // 6. Prune dead local declarations by scanning the final AST.
  UseCounts finalCounts;
  countStmtUses(&root, finalCounts);
  std::vector<std::pair<std::string, std::string>> liveDecls;
  liveDecls.reserve(localDecls.size());
  for (auto& d : localDecls) {
    if (finalCounts.writes.contains(d.second) || finalCounts.reads.contains(d.second)) {
      liveDecls.push_back(std::move(d));
    }
  }
  localDecls = std::move(liveDecls);
}

std::string applyJavaImports(std::string_view packageName, std::string_view classSource,
                             const std::unordered_set<std::string>* knownTypeFqns) {
  // Scan for dotted type identifiers of the form `pkg.sub.ClassName` outside string literals
  // and outside the `package ...;` header line.
  std::size_t bodyStart = 0;
  if (classSource.starts_with("package ")) {
    const auto nl = classSource.find('\n');
    if (nl != std::string_view::npos) {
      bodyStart = nl + 1;
      while (bodyStart < classSource.size() && classSource[bodyStart] == '\n') ++bodyStart;
    }
  }
  const std::string_view header = classSource.substr(0, bodyStart);
  const std::string_view body = classSource.substr(bodyStart);

  auto isIdentChar = [](char c) noexcept {
    return std::isalnum(static_cast<unsigned char>(c)) || c == '_' || c == '$';
  };
  auto isJavaExprKeyword = [](std::string_view firstSeg) noexcept {
    return firstSeg == "this" || firstSeg == "super" || firstSeg == "return" ||
           firstSeg == "throw" || firstSeg == "new" || firstSeg == "null" ||
           firstSeg == "true" || firstSeg == "false";
  };

  std::map<std::string, std::set<std::string>> simpleToFqns;
  if (knownTypeFqns != nullptr) {
    for (const std::string& fqn : *knownTypeFqns) {
      const auto lastDot = fqn.rfind('.');
      if (lastDot == std::string::npos || lastDot + 1 >= fqn.size()) continue;
      const std::string_view simple = std::string_view(fqn).substr(lastDot + 1);
      const std::string_view pkg = std::string_view(fqn).substr(0, lastDot);
      if (!simple.empty() && pkg.find('$') == std::string_view::npos) {
        simpleToFqns[std::string(simple)].insert(fqn);
      }
    }
  } else {
    bool inString = false;
    for (std::size_t i = 0; i < body.size(); ++i) {
      const char ch = body[i];
      if (ch == '"' && (i == 0 || body[i - 1] != '\\')) {
        inString = !inString;
        continue;
      }
      if (inString) continue;
      if (ch >= 'a' && ch <= 'z' &&
          (i == 0 || (!isIdentChar(body[i - 1]) && body[i - 1] != '.'))) {
        // Try parsing `lower(.lower)* . UpperIdent`.
        std::size_t j = i;
        std::size_t lastDot = std::string_view::npos;
        bool valid = true;
        int segs = 0;
        while (j < body.size()) {
          std::size_t segStart = j;
          while (j < body.size() && isIdentChar(body[j])) ++j;
          if (j == segStart) { valid = false; break; }
          ++segs;
          if (j < body.size() && body[j] == '.') {
            lastDot = j;
            ++j;
          } else {
            break;
          }
        }
        // Reject method calls (`a.b.Foo(...)`) and `this.` / `super.` member chains.
        if (valid && segs >= 2 && lastDot != std::string_view::npos && lastDot + 1 < j &&
            !(j < body.size() && body[j] == '(')) {
          const std::string_view fqn = body.substr(i, j - i);
          const std::string_view firstSeg = fqn.substr(0, fqn.find('.'));
          const std::string_view simple = fqn.substr(lastDot - i + 1);
          const std::string_view pkg = fqn.substr(0, lastDot - i);
          if (!isJavaExprKeyword(firstSeg) && !simple.empty() && simple[0] >= 'A' &&
              simple[0] <= 'Z' && pkg.find('$') == std::string_view::npos &&
              pkg.find('.') != std::string_view::npos) {
            simpleToFqns[std::string(simple)].insert(std::string(fqn));
            i = j - 1;
          }
        }
      }
    }
  }

  // Keep only unambiguous simple names; collect imports for classes outside same package / java.lang.
  std::unordered_map<std::string, std::string> fqnToShort;
  std::set<std::string> imports;
  for (const auto& [simple, fqns] : simpleToFqns) {
    if (fqns.size() != 1) continue;
    const std::string& fqn = *fqns.begin();
    const auto dot = fqn.rfind('.');
    const std::string_view pkg = std::string_view(fqn).substr(0, dot);
    fqnToShort[fqn] = simple;
    if (pkg != "java.lang" && pkg != packageName) {
      imports.insert(fqn);
    }
  }
  if (fqnToShort.empty()) {
    return std::string(classSource);
  }

  // Rewrite body replacing unambiguous FQNs outside string literals (never
  // touching member access chains or call expressions `a.b.Foo(...)`).
  std::string rewritten;
  rewritten.reserve(body.size());
  bool inString = false;
  for (std::size_t i = 0; i < body.size(); ++i) {
    const char ch = body[i];
    if (ch == '"' && (i == 0 || body[i - 1] != '\\')) {
      inString = !inString;
      rewritten.push_back(ch);
      continue;
    }
    if (!inString && ch >= 'a' && ch <= 'z' &&
        (i == 0 || (!isIdentChar(body[i - 1]) && body[i - 1] != '.'))) {
      std::size_t j = i;
      while (j < body.size() && (isIdentChar(body[j]) || body[j] == '.')) ++j;
      if (!(j < body.size() && body[j] == '(')) {
        const std::string candidate(body.substr(i, j - i));
        if (const auto it = fqnToShort.find(candidate); it != fqnToShort.end()) {
          rewritten.append(it->second);
          i = j - 1;
          continue;
        }
      }
    }
    rewritten.push_back(ch);
  }

  // Keep only imports whose simple name actually appears after shortening.
  std::string out(header);
  if (!imports.empty()) {
    for (const auto& imp : imports) {
      out += std::format("import {};\n", imp);
    }
    out.push_back('\n');
  }
  out += rewritten;
  return out;
}

}  // namespace xdec::dex
