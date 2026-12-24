#include "hl_simplify.h"
#include "hl_goto_elim.h"
#include "hl_types.h"

#include <string>
#include <string_view>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

namespace xdec::emit {

namespace {

constexpr unsigned kMaxSimplifyDepth = 256;

[[nodiscard]] std::string_view invertComparisonOp(std::string_view op) noexcept {
  if (op == "==") return "!=";
  if (op == "!=") return "==";
  if (op == "<") return ">=";
  if (op == "<=") return ">";
  if (op == ">") return "<=";
  if (op == ">=") return "<";
  return {};
}

[[nodiscard]] std::string_view swapComparisonOp(std::string_view op) noexcept {
  if (op == "==") return "==";
  if (op == "!=") return "!=";
  if (op == "<") return ">";
  if (op == "<=") return ">=";
  if (op == ">") return "<";
  if (op == ">=") return "<=";
  return {};
}

[[nodiscard]] bool isBooleanExpr(const HlExpr& e) noexcept {
  if (e.kind == HlExprKind::Binary) {
    return e.text == "==" || e.text == "!=" || e.text == "<" || e.text == "<=" ||
           e.text == ">" || e.text == ">=" || e.text == "&&" || e.text == "||";
  }
  return e.kind == HlExprKind::Unary && e.text == "!";
}

/// Whether `!(a op b)` is `a (inverse of op) b`. An unordered pair fails every
/// ordering and its inverse alike, so for floating point only `==` and `!=` are.
[[nodiscard]] bool isInvertibleComparison(const HlExpr& e, const HlTypeEnv* types) {
  if (invertComparisonOp(e.text).empty()) {
    return false;
  }
  return types == nullptr || e.text == "==" || e.text == "!=" ||
         (types->of(*e.lhs).kind != HlType::Kind::Float &&
          types->of(*e.rhs).kind != HlType::Kind::Float);
}

[[nodiscard]] bool canAbsorbNot(const HlExpr* e, const HlTypeEnv* types, unsigned depth = 0) {
  if (e == nullptr || depth >= kMaxSimplifyDepth) {
    return false;
  }
  if (e->kind == HlExprKind::Unary && e->text == "!" && e->lhs && isBooleanExpr(*e->lhs)) {
    return true;
  }
  if (e->kind == HlExprKind::Binary) {
    if (isInvertibleComparison(*e, types)) {
      return true;
    }
    if (e->text == "&&" || e->text == "||") {
      return canAbsorbNot(e->lhs.get(), types, depth + 1) &&
             canAbsorbNot(e->rhs.get(), types, depth + 1);
    }
  }
  return false;
}

void pushNotInPlace(HlExprPtr& slot, unsigned depth = 0) {
  if (!slot || depth >= kMaxSimplifyDepth) {
    return;
  }
  HlExpr& e = *slot;
  if (e.kind == HlExprKind::Unary && e.text == "!" && e.lhs && isBooleanExpr(*e.lhs)) {
    slot = std::move(e.lhs);
    return;
  }
  if (e.kind == HlExprKind::Binary) {
    if (const std::string_view flipped = invertComparisonOp(e.text); !flipped.empty()) {
      e.text = std::string{flipped};
      return;
    }
    if (e.text == "&&" || e.text == "||") {
      e.text = (e.text == "&&") ? "||" : "&&";
      pushNotInPlace(e.lhs, depth + 1);
      pushNotInPlace(e.rhs, depth + 1);
      return;
    }
  }
}

[[nodiscard]] bool isPlainIntegerType(std::string_view t) noexcept {
  return t == "uint64_t" || t == "int64_t" || t == "uint32_t" || t == "int32_t" ||
         t == "uint16_t" || t == "int16_t" || t == "uint8_t" || t == "int8_t" ||
         t == "bool";
}

[[nodiscard]] bool isTempVarName(std::string_view name) noexcept {
  if (name.size() < 2 || name[0] != 't') {
    return false;
  }
  for (std::size_t i = 1; i < name.size(); ++i) {
    if (name[i] < '0' || name[i] > '9') {
      return false;
    }
  }
  return true;
}

[[nodiscard]] bool isParamVarName(std::string_view name) noexcept {
  if (name.starts_with("starg_")) {
    return name.size() > 6;
  }
  if (name.starts_with("arg") && name.size() > 3) {
    for (std::size_t i = 3; i < name.size(); ++i) {
      if (name[i] < '0' || name[i] > '9') return false;
    }
    return true;
  }
  return false;
}

void simplifyExpr(HlExprPtr& slot, const HlTypeEnv* types, unsigned depth = 0) {
  if (!slot || depth >= kMaxSimplifyDepth) {
    return;
  }
  const unsigned next = depth + 1;
  HlExpr& e = *slot;
  simplifyExpr(e.lhs, types, next);
  simplifyExpr(e.rhs, types, next);
  simplifyExpr(e.cond, types, next);
  for (HlExprPtr& arg : e.args) {
    simplifyExpr(arg, types, next);
  }

  // Collapse identical nested casts `(T)(T)x` -> `(T)x` and narrowing integer
  // cast chains `(uintN_t)(uintM_t)x` -> `(uintN_t)x` when `N <= M` and `x` is
  // already an integer (preserving pointer-to-int casts and float conversions).
  if (e.kind == HlExprKind::Cast && e.lhs && e.lhs->kind == HlExprKind::Cast && e.lhs->lhs) {
    if (e.lhs->text == e.text) {
      e.lhs = std::move(e.lhs->lhs);
      return;
    }
    if (types != nullptr) {
      const HlType outer = types->parse(e.text);
      const HlType middle = types->parse(e.lhs->text);
      const HlType inner = types->of(*e.lhs->lhs);
      if (outer.isInt() && middle.isInt() && inner.isInt() && outer.bits > 0 &&
          outer.bits <= middle.bits) {
        e.lhs = std::move(e.lhs->lhs);
        return;
      }
    }
  }

  // Push logical negation into comparisons, De Morgan `!(a && b)` / `!(a || b)`,
  // and cancel `!!boolExpr`.
  if (e.kind == HlExprKind::Unary && e.text == "!" && e.lhs && canAbsorbNot(e.lhs.get(), types)) {
    HlExprPtr inner = std::move(e.lhs);
    pushNotInPlace(inner);
    slot = std::move(inner);
    return;
  }

  // Normalize constant-on-left comparisons (`0x29 <= arg2` -> `arg2 >= 0x29`).
  if (e.kind == HlExprKind::Binary && e.lhs && e.rhs && e.lhs->kind == HlExprKind::Const &&
      e.rhs->kind != HlExprKind::Const) {
    if (const std::string_view swapped = swapComparisonOp(e.text); !swapped.empty()) {
      std::swap(e.lhs, e.rhs);
      e.text = std::string{swapped};
      return;
    }
  }

  // Drop additive identity `x + 0` / `x - 0`.
  if (e.kind == HlExprKind::Binary && (e.text == "+" || e.text == "-") && e.rhs &&
      e.rhs->kind == HlExprKind::Const && e.rhs->constant == 0 && e.lhs) {
    slot = std::move(e.lhs);
    return;
  }
}

[[nodiscard]] bool stmtAlwaysExits(const HlStmt* stmt, unsigned depth = 0) noexcept {
  if (stmt == nullptr || depth >= kMaxSimplifyDepth) {
    return false;
  }
  const unsigned next = depth + 1;
  switch (stmt->kind) {
    case HlStmtKind::Return:
    case HlStmtKind::Goto:
    case HlStmtKind::Break:
    case HlStmtKind::Continue:
    case HlStmtKind::Throw:
    case HlStmtKind::Unreachable:
      return true;
    case HlStmtKind::Sequence:
    case HlStmtKind::Scope:
      for (auto it = stmt->items.rbegin(); it != stmt->items.rend(); ++it) {
        if (!*it || (*it)->kind == HlStmtKind::Comment) {
          continue;
        }
        return stmtAlwaysExits(it->get(), next);
      }
      return false;
    case HlStmtKind::If:
      return stmt->elseArm && stmtAlwaysExits(stmt->thenArm.get(), next) &&
             stmtAlwaysExits(stmt->elseArm.get(), next);
    default:
      return false;
  }
}

[[nodiscard]] bool containsVarDecl(const HlStmt* stmt, unsigned depth = 0) noexcept {
  if (stmt == nullptr) {
    return false;
  }
  if (depth >= kMaxSimplifyDepth) {
    return true;  // Conservative: never hoist across uninspected depth.
  }
  if (stmt->kind == HlStmtKind::VarDecl) {
    return true;
  }
  const unsigned next = depth + 1;
  for (const HlStmtPtr& item : stmt->items) {
    if (containsVarDecl(item.get(), next)) {
      return true;
    }
  }
  if (containsVarDecl(stmt->thenArm.get(), next) || containsVarDecl(stmt->elseArm.get(), next)) {
    return true;
  }
  for (const HlSwitchCase& c : stmt->cases) {
    if (containsVarDecl(c.body.get(), next)) {
      return true;
    }
  }
  for (const HlCatchClause& cc : stmt->catches) {
    if (containsVarDecl(cc.body.get(), next)) {
      return true;
    }
  }
  return false;
}

// ---------------------------------------------------------------------------
// Whole-function var read/write counts for sound copy propagation
// ---------------------------------------------------------------------------

struct VarCounts {
  std::unordered_map<std::string, unsigned> writes;
  std::unordered_map<std::string, unsigned> reads;
  std::unordered_set<std::string> addressed;
};

void countExprReads(const HlExpr* e, VarCounts& c, unsigned depth = 0) {
  if (e == nullptr || depth >= kMaxSimplifyDepth) {
    return;
  }
  if (e->kind == HlExprKind::Var) {
    ++c.reads[e->text];
    return;
  }
  if (e->kind == HlExprKind::AddressOf && e->lhs && e->lhs->kind == HlExprKind::Var) {
    c.addressed.insert(e->lhs->text);
    ++c.reads[e->lhs->text];
    return;
  }
  const unsigned next = depth + 1;
  countExprReads(e->lhs.get(), c, next);
  countExprReads(e->rhs.get(), c, next);
  countExprReads(e->cond.get(), c, next);
  for (const HlExprPtr& arg : e->args) {
    countExprReads(arg.get(), c, next);
  }
}

void countStmtVars(const HlStmt* s, VarCounts& c, unsigned depth = 0) {
  if (s == nullptr || depth >= kMaxSimplifyDepth) {
    return;
  }
  switch (s->kind) {
    case HlStmtKind::Assign:
      if (s->lhs && s->lhs->kind == HlExprKind::Var) {
        ++c.writes[s->lhs->text];
      } else {
        countExprReads(s->lhs.get(), c);
      }
      countExprReads(s->rhs.get(), c);
      break;
    case HlStmtKind::MultiAssign:
      for (const std::string& n : s->names) {
        ++c.writes[n];
      }
      countExprReads(s->rhs.get(), c);
      break;
    case HlStmtKind::VarDecl:
      ++c.writes[s->text];
      countExprReads(s->lhs.get(), c);
      break;
    default:
      countExprReads(s->cond.get(), c);
      countExprReads(s->lhs.get(), c);
      countExprReads(s->rhs.get(), c);
      break;
  }
  const unsigned next = depth + 1;
  for (const HlStmtPtr& item : s->items) {
    countStmtVars(item.get(), c, next);
  }
  countStmtVars(s->thenArm.get(), c, next);
  countStmtVars(s->elseArm.get(), c, next);
  for (const HlSwitchCase& sc : s->cases) {
    countStmtVars(sc.body.get(), c, next);
  }
  for (const HlCatchClause& cc : s->catches) {
    countStmtVars(cc.body.get(), c, next);
  }
}

void replaceVarInExpr(HlExpr* e, const std::unordered_map<std::string, std::string>& subst,
                      unsigned depth = 0) {
  if (e == nullptr || depth >= kMaxSimplifyDepth) {
    return;
  }
  if (e->kind == HlExprKind::Var) {
    if (const auto it = subst.find(e->text); it != subst.end()) {
      e->text = it->second;
    }
    return;
  }
  const unsigned next = depth + 1;
  replaceVarInExpr(e->lhs.get(), subst, next);
  replaceVarInExpr(e->rhs.get(), subst, next);
  replaceVarInExpr(e->cond.get(), subst, next);
  for (HlExprPtr& arg : e->args) {
    replaceVarInExpr(arg.get(), subst, next);
  }
}

void replaceVarInStmt(HlStmt* s, const std::unordered_map<std::string, std::string>& subst,
                      unsigned depth = 0) {
  if (s == nullptr || depth >= kMaxSimplifyDepth) {
    return;
  }
  if (s->kind == HlStmtKind::Assign) {
    if (s->lhs && s->lhs->kind != HlExprKind::Var) {
      replaceVarInExpr(s->lhs.get(), subst);
    }
    replaceVarInExpr(s->rhs.get(), subst);
  } else {
    replaceVarInExpr(s->cond.get(), subst);
    replaceVarInExpr(s->lhs.get(), subst);
    replaceVarInExpr(s->rhs.get(), subst);
  }
  const unsigned next = depth + 1;
  for (HlStmtPtr& item : s->items) {
    replaceVarInStmt(item.get(), subst, next);
  }
  replaceVarInStmt(s->thenArm.get(), subst, next);
  replaceVarInStmt(s->elseArm.get(), subst, next);
  for (HlSwitchCase& sc : s->cases) {
    replaceVarInStmt(sc.body.get(), subst, next);
  }
  for (HlCatchClause& cc : s->catches) {
    replaceVarInStmt(cc.body.get(), subst, next);
  }
}

[[nodiscard]] bool sameDeclaredType(const HlExpr& lhs, const HlExpr& rhs,
                                    const HlTypeEnv* types) {
  return types == nullptr || types->of(lhs).spelling == types->of(rhs).spelling;
}

/// Whether `tmp = value; use(tmp)` may become `use(value)`: the copy must not
/// have been converting anything.
[[nodiscard]] bool copyIsTransparent(const HlExpr& temp, const HlExpr& value,
                                     const HlType& destination, const HlTypeEnv* types) {
  if (types == nullptr) {
    return true;
  }
  const HlType held = types->of(temp);
  const HlType source = types->of(value);
  if (held.spelling == destination.spelling || held.spelling == source.spelling) {
    return true;
  }
  // Truncating to the temporary's width and then to a destination no wider.
  if (held.isInt() && destination.isInt()) {
    return destination.bits <= held.bits ||
           (source.isInt() && source.bits <= held.bits && types->widensAsUnsigned(value) &&
            !held.isSigned);
  }
  return !held.isInt() || !destination.isInt();
}

/// Propagates top-level entry copies `tN = argK` / `tN = starg_K` whenever `tN`
/// is written exactly once (at the entry prefix before any control flow) and
/// the parameter `argK`/`starg_K` is never written or address-taken anywhere.
void propagateImmutableParamCopies(HlStmt& root, const HlTypeEnv* types) {
  if (root.kind != HlStmtKind::Sequence) {
    return;
  }
  VarCounts counts;
  countStmtVars(&root, counts);

  std::unordered_map<std::string, std::string> subst;
  for (HlStmtPtr& item : root.items) {
    if (!item) continue;
    if (item->kind == HlStmtKind::Comment) continue;
    if (item->kind == HlStmtKind::Assign && item->lhs && item->rhs &&
        item->lhs->kind == HlExprKind::Var && item->rhs->kind == HlExprKind::Var &&
        item->text.empty() && isTempVarName(item->lhs->text) &&
        isParamVarName(item->rhs->text) && sameDeclaredType(*item->lhs, *item->rhs, types)) {
      const std::string& dst = item->lhs->text;
      const std::string& src = item->rhs->text;
      if (counts.writes[dst] == 1 && !counts.addressed.contains(dst) &&
          counts.writes[src] == 0 && !counts.addressed.contains(src)) {
        subst.emplace(dst, src);
        item.reset();
        continue;
      }
    }
    // Stop scanning once we hit any non-copy statement (control flow, calls, etc.).
    if (item->kind != HlStmtKind::Assign && item->kind != HlStmtKind::ExprStmt) {
      break;
    }
  }
  if (subst.empty()) {
    return;
  }
  replaceVarInStmt(&root, subst);
  std::vector<HlStmtPtr> kept;
  kept.reserve(root.items.size());
  for (HlStmtPtr& s : root.items) {
    if (s) kept.push_back(std::move(s));
  }
  root.items = std::move(kept);
}

/// Folds adjacent single-def, single-use temp forwarding:
///   `tA = expr; lhs = tA;` -> `lhs = expr;`
/// (when `tA` has writes == 1 and reads == 1 across the whole function).
void foldAdjacentSingleUseCopies(HlStmt& stmt, const VarCounts& counts,
                                 const HlTypeEnv* types, unsigned depth = 0) {
  if (depth >= kMaxSimplifyDepth) {
    return;
  }
  const unsigned next = depth + 1;
  if (!stmt.items.empty()) {
    for (std::size_t i = 0; i < stmt.items.size(); ++i) {
      if (!stmt.items[i] || stmt.items[i]->kind != HlStmtKind::Assign ||
          !stmt.items[i]->lhs || !stmt.items[i]->rhs ||
          stmt.items[i]->rhs->kind != HlExprKind::Var ||
          !isTempVarName(stmt.items[i]->rhs->text) || !stmt.items[i]->text.empty()) {
        continue;
      }
      const std::string& srcName = stmt.items[i]->rhs->text;
      const auto wIt = counts.writes.find(srcName);
      const auto rIt = counts.reads.find(srcName);
      if (wIt == counts.writes.end() || wIt->second != 1 || rIt == counts.reads.end() ||
          rIt->second != 1 || counts.addressed.contains(srcName)) {
        continue;
      }
      // Find the immediately preceding non-comment statement.
      std::size_t prev = i;
      while (prev > 0 && stmt.items[prev - 1] &&
             stmt.items[prev - 1]->kind == HlStmtKind::Comment) {
        --prev;
      }
      if (prev == 0) {
        continue;
      }
      HlStmt& def = *stmt.items[prev - 1];
      if (def.kind != HlStmtKind::Assign || !def.lhs || !def.rhs ||
          def.lhs->kind != HlExprKind::Var || def.lhs->text != srcName || !def.text.empty()) {
        continue;
      }
      if (def.rhs->kind == HlExprKind::Call && !def.rhs->callNote.empty()) {
        continue;
      }
      if (types != nullptr && !copyIsTransparent(*def.lhs, *def.rhs,
                                                 types->of(*stmt.items[i]->lhs), types)) {
        continue;
      }
      stmt.items[i]->rhs = std::move(def.rhs);
      stmt.items[prev - 1].reset();
    }
    std::vector<HlStmtPtr> kept;
    kept.reserve(stmt.items.size());
    for (HlStmtPtr& s : stmt.items) {
      if (s) {
        foldAdjacentSingleUseCopies(*s, counts, types, next);
        kept.push_back(std::move(s));
      }
    }
    stmt.items = std::move(kept);
  }
  if (stmt.thenArm) foldAdjacentSingleUseCopies(*stmt.thenArm, counts, types, next);
  if (stmt.elseArm) foldAdjacentSingleUseCopies(*stmt.elseArm, counts, types, next);
  for (HlSwitchCase& c : stmt.cases) {
    if (c.body) foldAdjacentSingleUseCopies(*c.body, counts, types, next);
  }
}

void simplifyStmt(HlStmt& stmt, std::unordered_set<std::string>& strippedGotoTargets,
                  const HlTypeEnv* types, unsigned depth = 0);

void simplifyItems(std::vector<HlStmtPtr>& items,
                   std::unordered_set<std::string>& strippedGotoTargets, const HlTypeEnv* types,
                   unsigned depth) {
  std::vector<HlStmtPtr> out;
  out.reserve(items.size());

  for (HlStmtPtr& item : items) {
    if (!item) {
      continue;
    }
    simplifyStmt(*item, strippedGotoTargets, types, depth);

    // Guard-clause flattening:
    //   if (cond) { ... return/goto/unreachable; } else { rest }
    // ->
    //   if (cond) { ... return/goto/unreachable; }
    //   rest
    if (item->kind == HlStmtKind::If && item->elseArm &&
        item->elseArm->kind != HlStmtKind::If && !containsVarDecl(item->elseArm.get()) &&
        stmtAlwaysExits(item->thenArm.get())) {
      HlStmtPtr hoisted = std::move(item->elseArm);
      out.push_back(std::move(item));
      if (hoisted->kind == HlStmtKind::Sequence) {
        for (HlStmtPtr& sub : hoisted->items) {
          if (sub) {
            out.push_back(std::move(sub));
          }
        }
      } else {
        out.push_back(std::move(hoisted));
      }
      continue;
    }

    out.push_back(std::move(item));
  }

  // Collapse immediate `tN = expr; return tN;` into `return expr;`.
  for (std::size_t i = 0; i < out.size(); ++i) {
    if (!out[i] || out[i]->kind != HlStmtKind::Return || !out[i]->lhs ||
        out[i]->lhs->kind != HlExprKind::Var || !isTempVarName(out[i]->lhs->text)) {
      continue;
    }
    std::size_t prev = i;
    while (prev > 0 && out[prev - 1] && out[prev - 1]->kind == HlStmtKind::Comment) {
      --prev;
    }
    if (prev == 0) {
      continue;
    }
    HlStmt& assign = *out[prev - 1];
    if (assign.kind != HlStmtKind::Assign || !assign.lhs || !assign.rhs ||
        assign.lhs->kind != HlExprKind::Var || assign.lhs->text != out[i]->lhs->text ||
        !assign.text.empty()) {
      continue;
    }
    if (assign.rhs->kind == HlExprKind::Call && !assign.rhs->callNote.empty()) {
      continue;
    }
    if (types != nullptr &&
        !copyIsTransparent(*assign.lhs, *assign.rhs, types->returnType(), types)) {
      continue;
    }
    out[i]->lhs = std::move(assign.rhs);
    out[prev - 1].reset();
  }

  // Collapse redundant fallthrough `goto L;` immediately preceding `L:` (both
  // standalone and at the tail of an `if` branch falling through to `L:`).
  auto stripTrailingGotoTo = [&](auto& self, HlStmt* s, std::string_view label) -> void {
    if (s == nullptr) {
      return;
    }
    if (s->kind == HlStmtKind::Sequence) {
      std::size_t k = s->items.size();
      while (k > 0 && (!s->items[k - 1] || s->items[k - 1]->kind == HlStmtKind::Comment)) {
        --k;
      }
      if (k > 0) {
        if (s->items[k - 1]->kind == HlStmtKind::Goto && s->items[k - 1]->text == label) {
          strippedGotoTargets.emplace(label);
          s->items[k - 1].reset();
        } else {
          self(self, s->items[k - 1].get(), label);
        }
      }
    } else if (s->kind == HlStmtKind::If) {
      self(self, s->thenArm.get(), label);
      self(self, s->elseArm.get(), label);
    }
  };
  for (std::size_t i = 0; i < out.size(); ++i) {
    if (!out[i]) {
      continue;
    }
    std::size_t nextIdx = i + 1;
    while (nextIdx < out.size() && (!out[nextIdx] || out[nextIdx]->kind == HlStmtKind::Comment)) {
      ++nextIdx;
    }
    if (nextIdx >= out.size() || out[nextIdx]->kind != HlStmtKind::Label) {
      continue;
    }
    const std::string_view targetLabel = out[nextIdx]->text;
    if (out[i]->kind == HlStmtKind::Goto && out[i]->text == targetLabel) {
      strippedGotoTargets.emplace(targetLabel);
      out[i].reset();
    } else if (out[i]->kind == HlStmtKind::If) {
      stripTrailingGotoTo(stripTrailingGotoTo, out[i].get(), targetLabel);
    }
  }

  std::vector<HlStmtPtr> compacted;
  compacted.reserve(out.size());
  for (HlStmtPtr& s : out) {
    if (s) {
      compacted.push_back(std::move(s));
    }
  }
  items = std::move(compacted);
}

void collectReferencedLabels(const HlStmt* stmt, std::unordered_set<std::string_view>& used,
                             unsigned depth = 0) {
  if (stmt == nullptr || depth >= kMaxSimplifyDepth) {
    return;
  }
  if (stmt->kind == HlStmtKind::Goto) {
    used.emplace(stmt->text);
  }
  const unsigned next = depth + 1;
  for (const HlStmtPtr& item : stmt->items) {
    collectReferencedLabels(item.get(), used, next);
  }
  collectReferencedLabels(stmt->thenArm.get(), used, next);
  collectReferencedLabels(stmt->elseArm.get(), used, next);
  for (const HlSwitchCase& c : stmt->cases) {
    collectReferencedLabels(c.body.get(), used, next);
  }
  for (const HlCatchClause& cc : stmt->catches) {
    collectReferencedLabels(cc.body.get(), used, next);
  }
}

void pruneUnusedLabels(HlStmt& stmt, const std::unordered_set<std::string_view>& used,
                       const std::unordered_set<std::string>& candidates, unsigned depth = 0) {
  if (depth >= kMaxSimplifyDepth) {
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
      if (item->kind == HlStmtKind::Label && candidates.contains(item->text) &&
          !used.contains(item->text)) {
        continue;
      }
      pruneUnusedLabels(*item, used, candidates, next);
      kept.push_back(std::move(item));
    }
    stmt.items = std::move(kept);
  }
  if (stmt.thenArm) pruneUnusedLabels(*stmt.thenArm, used, candidates, next);
  if (stmt.elseArm) pruneUnusedLabels(*stmt.elseArm, used, candidates, next);
  for (HlSwitchCase& c : stmt.cases) {
    if (c.body) pruneUnusedLabels(*c.body, used, candidates, next);
  }
  for (HlCatchClause& cc : stmt.catches) {
    if (cc.body) pruneUnusedLabels(*cc.body, used, candidates, next);
  }
}

void simplifyStmt(HlStmt& stmt, std::unordered_set<std::string>& strippedGotoTargets,
                  const HlTypeEnv* types, unsigned depth) {
  if (depth >= kMaxSimplifyDepth) {
    return;
  }
  const unsigned next = depth + 1;
  simplifyExpr(stmt.cond, types);
  simplifyExpr(stmt.lhs, types);
  simplifyExpr(stmt.rhs, types);
  // Drop redundant widening cast around a boolean expression in `return`:
  // `return (uint64_t)((uint32_t)t1 != 0x0);` -> `return (uint32_t)t1 != 0x0;`
  if (stmt.kind == HlStmtKind::Return && stmt.lhs && stmt.lhs->kind == HlExprKind::Cast &&
      isPlainIntegerType(stmt.lhs->text) && stmt.lhs->lhs && isBooleanExpr(*stmt.lhs->lhs)) {
    stmt.lhs = std::move(stmt.lhs->lhs);
  }
  if (!stmt.items.empty()) {
    simplifyItems(stmt.items, strippedGotoTargets, types, next);
  }
  if (stmt.thenArm) {
    simplifyStmt(*stmt.thenArm, strippedGotoTargets, types, next);
  }
  if (stmt.elseArm) {
    simplifyStmt(*stmt.elseArm, strippedGotoTargets, types, next);
  }
  for (HlSwitchCase& c : stmt.cases) {
    if (c.body) {
      simplifyStmt(*c.body, strippedGotoTargets, types, next);
    }
  }
  for (HlCatchClause& cc : stmt.catches) {
    if (cc.body) {
      simplifyStmt(*cc.body, strippedGotoTargets, types, next);
    }
  }
}

}  // namespace

void simplifyHlAst(HlFunction& fn, const HlTypeEnv* types) {
  if (!fn.body) {
    return;
  }
  std::unordered_set<std::string> strippedGotoTargets;
  // First flatten guard clauses (`if (c) { goto L; } else { ... }`) so
  // `eliminateHlGotos` sees flat `Sequence` skip-if & back-edge patterns.
  simplifyStmt(*fn.body, strippedGotoTargets, types);
  eliminateHlGotos(fn);
  simplifyStmt(*fn.body, strippedGotoTargets, types);
  propagateImmutableParamCopies(*fn.body, types);
  VarCounts counts;
  countStmtVars(fn.body.get(), counts);
  foldAdjacentSingleUseCopies(*fn.body, counts, types);
  if (!strippedGotoTargets.empty()) {
    std::unordered_set<std::string_view> usedLabels;
    collectReferencedLabels(fn.body.get(), usedLabels);
    pruneUnusedLabels(*fn.body, usedLabels, strippedGotoTargets);
  }
}

}  // namespace xdec::emit
