#pragma once

#include <cstdint>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include "xdec/il/function.h"
#include "xdec/obs/job.h"

namespace xdec::passes {

/// Rewrites Value leaves through a one-step substitution map. Replacement
/// expressions are assumed already substituted when recorded, so the walk does
/// not recurse into replacement values.
class ValueSubst {
 public:
  [[nodiscard]] bool empty() const noexcept { return map_.empty(); }
  void set(il::ValueId value, il::ExprId replacement) { map_[value] = replacement; }
  void clearMemo() noexcept { memo_.clear(); }
  [[nodiscard]] const std::unordered_map<il::ValueId, il::ExprId>& entries() const noexcept {
    return map_;
  }

  [[nodiscard]] il::ExprId apply(il::Function& function, il::ExprId id) {
    if (!id.valid()) {
      return id;
    }
    if (const auto found = memo_.find(id); found != memo_.end()) {
      return found->second;
    }
    // By value: rebuilding interns into the pool, which dangles references.
    const il::Expr expr = function.expr(id);
    il::ExprId result = id;
    if (expr.op == il::ExprOp::Value) {
      const il::ValueId value{static_cast<uint32_t>(expr.immediate)};
      if (const auto found = map_.find(value); found != map_.end()) {
        result = found->second;
      }
    } else if (expr.operandCount > 0) {
      il::Expr rebuilt = expr;
      bool changed = false;
      for (unsigned index = 0; index < expr.operandCount; ++index) {
        const il::ExprId next = apply(function, expr.operands[index]);
        changed |= next != expr.operands[index];
        rebuilt.operands[index] = next;
      }
      if (changed) {
        result = function.intern(rebuilt);
      }
    }
    memo_.emplace(id, result);
    return result;
  }

 private:
  std::unordered_map<il::ValueId, il::ExprId> map_;
  std::unordered_map<il::ExprId, il::ExprId> memo_;
};

/// Transitive, cycle-safe substitution over a replacement map. Resolves
/// arbitrarily long value-to-expression forwarding chains in a single pass
/// without risking infinite recursion on self-referential Phi cycles.
class TransitiveSubst {
 public:
  [[nodiscard]] bool empty() const noexcept { return map_.empty(); }
  void set(il::ValueId value, il::ExprId replacement) { map_[value.index()] = replacement; }

  [[nodiscard]] il::ExprId apply(il::Function& function, il::ExprId id) {
    bool hitCycle = false;
    return applyImpl(function, id, hitCycle);
  }

 private:
  [[nodiscard]] il::ExprId applyImpl(il::Function& function, il::ExprId id, bool& hitCycle) {
    if (!id.valid()) {
      return id;
    }
    if (const auto found = memo_.find(id.index()); found != memo_.end()) {
      return found->second;
    }
    const il::Expr expr = function.expr(id);
    il::ExprId result = id;
    bool localCycle = false;
    if (expr.op == il::ExprOp::Value) {
      const uint32_t vid = static_cast<uint32_t>(expr.immediate);
      if (const auto found = map_.find(vid); found != map_.end()) {
        if (inProgress_.insert(vid).second) {
          result = applyImpl(function, found->second, localCycle);
          inProgress_.erase(vid);
        } else {
          localCycle = true;
        }
      }
    } else if (expr.operandCount > 0) {
      il::Expr rebuilt = expr;
      bool changed = false;
      for (unsigned i = 0; i < expr.operandCount; ++i) {
        bool childCycle = false;
        const il::ExprId next = applyImpl(function, expr.operands[i], childCycle);
        localCycle |= childCycle;
        changed |= next != expr.operands[i];
        rebuilt.operands[i] = next;
      }
      if (changed) {
        result = function.intern(rebuilt);
      }
    }
    if (localCycle) {
      hitCycle = true;
    } else {
      memo_.emplace(id.index(), result);
    }
    return result;
  }

  std::unordered_map<uint32_t, il::ExprId> map_;
  std::unordered_map<uint32_t, il::ExprId> memo_;
  std::unordered_set<uint32_t> inProgress_;
};

/// Removes cyclic entries from `subst` (and matching defining ops from
/// `toRemove`) so that every remaining op scheduled for deletion has a strictly
/// acyclic transitive replacement and cannot leave dangling Value references.
inline void breakSubstitutionCycles(const il::Function& function, ValueSubst& subst,
                                    std::vector<std::pair<il::BlockId, il::OpId>>& toRemove) {
  const auto& entries = subst.entries();
  if (entries.empty()) {
    return;
  }
  std::unordered_map<uint32_t, il::ExprId> map;
  map.reserve(entries.size());
  for (const auto& [vid, repl] : entries) {
    map.emplace(vid.index(), repl);
  }

  auto collectDeps = [&](il::ExprId root) {
    std::vector<uint32_t> deps;
    std::unordered_set<uint32_t> seenExpr;
    std::unordered_set<uint32_t> seenVal;
    std::vector<il::ExprId> work{root};
    while (!work.empty()) {
      const il::ExprId cur = work.back();
      work.pop_back();
      if (!cur.valid() || !seenExpr.insert(cur.index()).second) {
        continue;
      }
      const il::Expr& e = function.expr(cur);
      if (e.op == il::ExprOp::Value) {
        const auto v = static_cast<uint32_t>(e.immediate);
        if (map.contains(v) && seenVal.insert(v).second) {
          deps.push_back(v);
        }
        continue;
      }
      for (unsigned i = 0; i < e.operandCount; ++i) {
        work.push_back(e.operands[i]);
      }
    }
    return deps;
  };

  enum class Mark : uint8_t { Unvisited, Open, Done };
  std::unordered_map<uint32_t, Mark> state;
  state.reserve(map.size());
  std::unordered_set<uint32_t> broken;
  struct Frame {
    uint32_t val;
    std::vector<uint32_t> deps;
    std::size_t idx = 0;
  };
  for (const auto& [root, repl] : map) {
    (void)repl;
    if (state[root] != Mark::Unvisited) {
      continue;
    }
    state[root] = Mark::Open;
    std::vector<Frame> stack;
    stack.push_back({root, collectDeps(map.at(root)), 0});
    while (!stack.empty()) {
      Frame& top = stack.back();
      if (top.idx >= top.deps.size()) {
        state[top.val] = Mark::Done;
        stack.pop_back();
        continue;
      }
      const uint32_t next = top.deps[top.idx++];
      if (broken.contains(next)) {
        continue;
      }
      const Mark m = state[next];
      if (m == Mark::Open) {
        broken.insert(next);
      } else if (m == Mark::Unvisited) {
        state[next] = Mark::Open;
        stack.push_back({next, collectDeps(map.at(next)), 0});
      }
    }
  }

  if (broken.empty()) {
    return;
  }
  ValueSubst filtered;
  for (const auto& [vid, repl] : entries) {
    if (!broken.contains(vid.index())) {
      filtered.set(vid, repl);
    }
  }
  subst = std::move(filtered);
  std::erase_if(toRemove, [&](const std::pair<il::BlockId, il::OpId>& entry) {
    if (!function.hasOp(entry.second)) {
      return false;
    }
    const il::ValueId res = function.op(entry.second).result;
    return res.valid() && broken.contains(res.index());
  });
}

/// Rewrites any FP call arguments attached to `oid` through `rewrite`.
template <typename RewriteFn>
bool rewriteCallFpArgs(il::Function& function, il::OpId oid, RewriteFn&& rewrite) {
  if (!function.hasCallFpArgs(oid)) {
    return false;
  }
  bool changed = false;
  for (unsigned slot = 0; slot < 8; ++slot) {
    if (const auto fp = function.callFpArg(oid, slot)) {
      const il::ExprId next = rewrite(fp->value);
      if (next != fp->value) {
        function.setCallFpArg(oid, slot, next, fp->bits);
        changed = true;
      }
    }
  }
  return changed;
}

/// Rewrites every operand of every op in `function` through `rewrite(ExprId)`.
/// Returns true if any operand changed.
template <typename RewriteFn>
bool rewriteAllOperands(il::Function& function, RewriteFn&& rewrite) {
  bool changed = false;
  std::vector<il::ExprId> rewritten;
  unsigned opsVisited = 0;
  for (const il::BlockId bid : function.blockHandles()) {
    for (const il::OpId oid : function.block(bid).ops) {
      if ((++opsVisited & 0x3ffu) == 0) {
        obs::checkpoint("expr-rewrite");
      }
      const auto operands = function.operands(function.op(oid));
      if (!operands.empty()) {
        rewritten.assign(operands.begin(), operands.end());
        bool touched = false;
        for (il::ExprId& arg : rewritten) {
          const il::ExprId next = rewrite(arg);
          touched |= next != arg;
          arg = next;
        }
        if (touched) {
          function.setOperands(oid, rewritten);
          changed = true;
        }
      }
      if (function.op(oid).code == il::OpCode::Call) {
        changed |= rewriteCallFpArgs(function, oid, rewrite);
      }
    }
  }
  return changed;
}

/// Applies a substitution map to all ops in `function` and removes every op
/// listed in `toRemove` (deduplicated). Returns true if any op was removed.
template <typename SubstT>
bool applySubstAndRemoveOps(il::Function& function, SubstT& subst,
                            const std::vector<std::pair<il::BlockId, il::OpId>>& toRemove) {
  if (toRemove.empty()) {
    return false;
  }
  if (!subst.empty()) {
    rewriteAllOperands(function, [&](il::ExprId id) { return subst.apply(function, id); });
  }
  std::unordered_map<uint32_t, std::vector<il::OpId>> byBlock;
  std::unordered_set<uint32_t> removed;
  for (const auto& [bid, oid] : toRemove) {
    if (removed.insert(oid.index()).second && function.hasOp(oid)) {
      byBlock[bid.index()].push_back(oid);
    }
  }
  for (const auto& [bIdx, ops] : byBlock) {
    (void)function.removeOps(il::BlockId{bIdx}, ops);
  }
  return !removed.empty();
}

/// Atomic cycle-safe transitive substitution + op removal. Breaks any value
/// forwarding cycles before rewriting so removed ops can never leave dangling
/// Value references anywhere in the function.
inline bool applySafeSubstAndRemoveOps(il::Function& function, ValueSubst& subst,
                                       std::vector<std::pair<il::BlockId, il::OpId>>& toRemove) {
  if (toRemove.empty()) {
    return false;
  }
  breakSubstitutionCycles(function, subst, toRemove);
  if (toRemove.empty()) {
    return false;
  }
  TransitiveSubst transitive;
  for (const auto& [vid, repl] : subst.entries()) {
    transitive.set(vid, repl);
  }
  return applySubstAndRemoveOps(function, transitive, toRemove);
}

}  // namespace xdec::passes
