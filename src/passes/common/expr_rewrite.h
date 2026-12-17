#pragma once

#include <cstdint>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include "xdec/il/function.h"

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
    if (!id.valid()) {
      return id;
    }
    if (const auto found = memo_.find(id.index()); found != memo_.end()) {
      return found->second;
    }
    const il::Expr expr = function.expr(id);
    il::ExprId result = id;
    if (expr.op == il::ExprOp::Value) {
      const uint32_t vid = static_cast<uint32_t>(expr.immediate);
      if (const auto found = map_.find(vid); found != map_.end()) {
        if (inProgress_.insert(vid).second) {
          result = apply(function, found->second);
          inProgress_.erase(vid);
        }
      }
    } else if (expr.operandCount > 0) {
      il::Expr rebuilt = expr;
      bool changed = false;
      for (unsigned i = 0; i < expr.operandCount; ++i) {
        const il::ExprId next = apply(function, expr.operands[i]);
        changed |= next != expr.operands[i];
        rebuilt.operands[i] = next;
      }
      if (changed) {
        result = function.intern(rebuilt);
      }
    }
    memo_.emplace(id.index(), result);
    return result;
  }

 private:
  std::unordered_map<uint32_t, il::ExprId> map_;
  std::unordered_map<uint32_t, il::ExprId> memo_;
  std::unordered_set<uint32_t> inProgress_;
};

/// Rewrites every operand of every op in `function` through `rewrite(ExprId)`.
/// Returns true if any operand changed.
template <typename RewriteFn>
bool rewriteAllOperands(il::Function& function, RewriteFn&& rewrite) {
  bool changed = false;
  std::vector<il::ExprId> rewritten;
  for (const il::BlockId bid : function.blockHandles()) {
    for (const il::OpId oid : function.block(bid).ops) {
      const auto operands = function.operands(function.op(oid));
      if (operands.empty()) {
        continue;
      }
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
  std::unordered_set<uint32_t> removed;
  for (const auto& [bid, oid] : toRemove) {
    if (removed.insert(oid.index()).second && function.hasOp(oid)) {
      function.removeOp(bid, oid);
    }
  }
  return !removed.empty();
}

}  // namespace xdec::passes
