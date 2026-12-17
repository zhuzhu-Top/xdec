#include "xdec/analysis/dynamic_alloca.h"

#include <algorithm>
#include <format>
#include <limits>
#include <map>
#include <optional>
#include <unordered_set>

namespace xdec::analysis {

namespace {

constexpr unsigned kMaxDecomposeDepth = 12;
constexpr unsigned kMaxValueWalkNodes = 256;

struct DecomposedDynamicSp {
  il::ExprId dynSize{};
  int64_t offset = 0;
};

[[nodiscard]] bool exprReferencesSp(const il::Function& fn, il::RegId spRoot, il::ExprId root) {
  std::vector<il::ExprId> stack{root};
  std::unordered_set<uint32_t> seen;
  while (!stack.empty() && seen.size() < kMaxValueWalkNodes) {
    const il::ExprId cur = stack.back();
    stack.pop_back();
    if (!cur.valid() || !seen.insert(cur.index()).second) {
      continue;
    }
    const il::Expr& e = fn.expr(cur);
    if (e.op == il::ExprOp::EntryReg) {
      const il::RegId reg{static_cast<uint32_t>(e.immediate)};
      if (fn.registers().contains(reg) && fn.registers().rootOf(reg) == spRoot) {
        return true;
      }
      continue;
    }
    for (unsigned i = 0; i < e.operandCount; ++i) {
      stack.push_back(e.operands[i]);
    }
  }
  return seen.size() >= kMaxValueWalkNodes;
}

/// Decomposes an additive/subtractive 64-bit expression into
/// `EntryReg(spRoot) - dynSize + offset` (exact; returns `std::nullopt` on any
/// non-matching term, multiple dynamic terms, or negated `sp`).
[[nodiscard]] std::optional<DecomposedDynamicSp> decomposeDynamicSp(
    const il::Function& fn, il::RegId spRoot, il::ExprId root) {
  const il::Expr& rootExpr = fn.expr(root);
  if (!rootExpr.type.isScalarInteger() || rootExpr.type.bits() != 64) {
    return std::nullopt;
  }
  if (rootExpr.op != il::ExprOp::Add && rootExpr.op != il::ExprOp::Sub) {
    return std::nullopt;
  }

  unsigned spPosCount = 0;
  il::ExprId dynSize{};
  int64_t constSum = 0;
  bool valid = true;

  auto walk = [&](auto& self, il::ExprId id, int sign, unsigned depth) -> void {
    if (!valid || !id.valid() || depth > kMaxDecomposeDepth) {
      valid = false;
      return;
    }
    uint64_t c = 0;
    if (fn.asConstant(id, c)) {
      const int64_t signedC = static_cast<int64_t>(c);
      constSum = static_cast<int64_t>(
          static_cast<uint64_t>(constSum) +
          (sign > 0 ? static_cast<uint64_t>(signedC) : -static_cast<uint64_t>(signedC)));
      return;
    }
    const il::Expr& e = fn.expr(id);
    if (e.op == il::ExprOp::EntryReg) {
      const il::RegId reg{static_cast<uint32_t>(e.immediate)};
      if (fn.registers().contains(reg) && fn.registers().rootOf(reg) == spRoot) {
        if (sign > 0) {
          ++spPosCount;
        } else {
          valid = false;
        }
        return;
      }
    }
    if (e.op == il::ExprOp::Add && e.operandCount == 2) {
      self(self, e.operands[0], sign, depth + 1);
      self(self, e.operands[1], sign, depth + 1);
      return;
    }
    if (e.op == il::ExprOp::Sub && e.operandCount == 2) {
      self(self, e.operands[0], sign, depth + 1);
      self(self, e.operands[1], -sign, depth + 1);
      return;
    }
    // Single negative non-constant term: `-dynSize`.
    if (sign < 0 && !dynSize.valid()) {
      dynSize = id;
      return;
    }
    valid = false;
  };

  walk(walk, root, +1, 0);
  if (!valid || spPosCount != 1 || !dynSize.valid()) {
    return std::nullopt;
  }
  if (exprReferencesSp(fn, spRoot, dynSize)) {
    return std::nullopt;
  }
  return DecomposedDynamicSp{dynSize, constSum};
}

/// Collects all `il::ValueId` leaves referenced inside `root`. Returns false
/// if the expression exceeds `kMaxValueWalkNodes` or contains `Undef`.
[[nodiscard]] bool collectExprValues(const il::Function& fn, il::ExprId root,
                                     std::vector<il::ValueId>& out) {
  std::vector<il::ExprId> stack{root};
  std::unordered_set<uint32_t> seen;
  while (!stack.empty()) {
    if (seen.size() >= kMaxValueWalkNodes) {
      return false;
    }
    const il::ExprId cur = stack.back();
    stack.pop_back();
    if (!cur.valid() || !seen.insert(cur.index()).second) {
      continue;
    }
    const il::Expr& e = fn.expr(cur);
    if (e.op == il::ExprOp::Undef) {
      return false;
    }
    if (e.op == il::ExprOp::Value) {
      out.push_back(il::ValueId{static_cast<uint32_t>(e.immediate)});
      continue;
    }
    for (unsigned i = 0; i < e.operandCount; ++i) {
      stack.push_back(e.operands[i]);
    }
  }
  return true;
}

[[nodiscard]] il::BlockId nearestCommonDominator(const Dominators& doms,
                                                 il::BlockId a, il::BlockId b) {
  if (!a.valid()) return b;
  if (!b.valid()) return a;
  while (a != b) {
    if (doms.dominates(a, b)) return a;
    if (doms.dominates(b, a)) return b;
    const il::BlockId nextA = doms.idom(a);
    if (!nextA.valid() || nextA == a) {
      return {};
    }
    a = nextA;
  }
  return a;
}

}  // namespace

DynamicStackAllocs DynamicStackAllocs::analyze(const il::Function& function,
                                               const StackFrame& frame,
                                               const Dominators& dominators) {
  DynamicStackAllocs out;
  const il::RegId spRoot = frame.stackPointer();
  if (!spRoot.valid() || !function.entryBlock().valid()) {
    return out;
  }

  // Map every ValueId -> (defining block, op index within that block).
  struct DefLoc {
    il::BlockId block{};
    std::size_t opIndex = 0;
    il::OpId opId{};
  };
  std::unordered_map<uint32_t, DefLoc> valueDefs;
  for (const il::BlockId blockId : dominators.rpo()) {
    const auto& ops = function.block(blockId).ops;
    for (std::size_t idx = 0; idx < ops.size(); ++idx) {
      const il::Op& op = function.op(ops[idx]);
      if (op.result.valid()) {
        valueDefs.emplace(op.result.index(), DefLoc{blockId, idx, ops[idx]});
      }
    }
  }

  struct UseSite {
    il::BlockId block{};
    std::size_t opIndex = 0;
  };
  struct Group {
    il::ExprId dynSize{};
    int64_t minOffset = std::numeric_limits<int64_t>::max();
    std::unordered_map<uint32_t, int64_t> exprOffsets;
    std::vector<UseSite> uses;
  };

  // Preserve deterministic order keyed by dynSize ExprId index.
  std::map<uint32_t, Group> groups;
  std::unordered_set<uint32_t> visitedExprs;
  std::unordered_map<uint32_t, std::optional<DecomposedDynamicSp>> cache;

  for (const il::BlockId blockId : dominators.rpo()) {
    const auto& ops = function.block(blockId).ops;
    for (std::size_t opIdx = 0; opIdx < ops.size(); ++opIdx) {
      const il::Op& op = function.op(ops[opIdx]);
      // Walk operands (and their subexpressions) looking for maximal dynamic-SP
      // expressions without descending inside an already-matched one.
      std::vector<il::ExprId> work;
      for (const il::ExprId operand : function.operands(op)) {
        work.push_back(operand);
      }
      visitedExprs.clear();
      while (!work.empty()) {
        const il::ExprId cur = work.back();
        work.pop_back();
        if (!cur.valid() || !visitedExprs.insert(cur.index()).second) {
          continue;
        }
        auto [it, inserted] = cache.try_emplace(cur.index(), std::nullopt);
        if (inserted) {
          it->second = decomposeDynamicSp(function, spRoot, cur);
        }
        if (it->second.has_value()) {
          const DecomposedDynamicSp& dec = *it->second;
          Group& grp = groups[dec.dynSize.index()];
          grp.dynSize = dec.dynSize;
          grp.minOffset = std::min(grp.minOffset, dec.offset);
          grp.exprOffsets.emplace(cur.index(), dec.offset);
          grp.uses.push_back(UseSite{blockId, opIdx});
          // Do not descend into sub-expressions of a matched dynamic-SP tree
          // (so `(__entry_sp - 0x50) - dyn` isn't double-counted).
          continue;
        }
        const il::Expr& e = function.expr(cur);
        for (unsigned i = 0; i < e.operandCount; ++i) {
          work.push_back(e.operands[i]);
        }
      }
    }
  }

  for (const auto& [dynIdx, grp] : groups) {
    (void)dynIdx;
    if (grp.uses.empty() || grp.minOffset > 0) {
      continue;
    }

    // Find nearest common dominator of all use blocks.
    il::BlockId placeBlock{};
    for (const UseSite& use : grp.uses) {
      placeBlock = nearestCommonDominator(dominators, placeBlock, use.block);
      if (!placeBlock.valid()) {
        break;
      }
    }
    if (!placeBlock.valid()) {
      continue;
    }

    // Prove every value read by `dynSize` is defined before `placeBlock` (or
    // earlier inside `placeBlock` before any use in `placeBlock`).
    std::vector<il::ValueId> depValues;
    if (!collectExprValues(function, grp.dynSize, depValues)) {
      continue;
    }
    bool allDominate = true;
    bool hasSameBlockDef = false;
    std::size_t latestDefIdx = 0;
    il::OpId placeAfterOp{};
    for (const il::ValueId val : depValues) {
      const auto defIt = valueDefs.find(val.index());
      if (defIt == valueDefs.end() || !dominators.dominates(defIt->second.block, placeBlock)) {
        allDominate = false;
        break;
      }
      if (defIt->second.block == placeBlock &&
          (!hasSameBlockDef || defIt->second.opIndex >= latestDefIdx)) {
        hasSameBlockDef = true;
        latestDefIdx = defIt->second.opIndex;
        placeAfterOp = defIt->second.opId;
      }
    }
    if (!allDominate) {
      continue;
    }
    // Verify no use in `placeBlock` precedes `latestDefIdx`.
    if (hasSameBlockDef) {
      for (const UseSite& use : grp.uses) {
        if (use.block == placeBlock && use.opIndex <= latestDefIdx) {
          allDominate = false;
          break;
        }
      }
      if (!allDominate) {
        continue;
      }
    }

    const std::size_t allocIndex = out.allocs_.size();
    out.allocs_.push_back(DynamicStackAlloc{
        .name = std::format("vla_{}", allocIndex),
        .sizeExpr = grp.dynSize,
        .baseOffset = grp.minOffset,
        .placeBlock = placeBlock,
        .placeAfterOp = placeAfterOp,
    });
    for (const auto& [exprIdx, off] : grp.exprOffsets) {
      const uint64_t byteOffset =
          static_cast<uint64_t>(static_cast<uint64_t>(off) - static_cast<uint64_t>(grp.minOffset));
      out.exprRefs_.emplace(exprIdx, DynamicStackRef{allocIndex, byteOffset});
    }
  }

  return out;
}

}  // namespace xdec::analysis
