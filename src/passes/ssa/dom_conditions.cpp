#include "ssa/ssa_internal.h"
#include "common/transform.h"

#include <cstdint>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include "xdec/analysis/dominators.h"
#include "xdec/analysis/known_bits.h"
#include "xdec/analysis/predicate.h"
#include "xdec/il/function.h"

namespace xdec::passes {

/// Top-down exhaustive folding of opaque constants over small-domain variables
/// (`popcount(varyingBits) <= 8`). Checks maximal subexpressions first and
/// memoizes per ExprId so every expression node in the function is tested at
/// most once.
[[nodiscard]] bool foldSmallDomainConstants(il::Function& function) {
  std::unordered_map<uint32_t, il::ExprId> memo;

  auto rewrite = [&](auto& self, il::ExprId id) -> il::ExprId {
    if (!id.valid()) {
      return id;
    }
    if (const auto it = memo.find(id.index()); it != memo.end()) {
      return it->second;
    }
    const il::Expr e = function.expr(id);
    if (e.operandCount == 0) {
      memo[id.index()] = id;
      return id;
    }
    if (e.type.isScalarInteger() && e.type.bits() > 0 && e.type.bits() <= 64) {
      if (const auto cval = analysis::tryFoldSmallDomainConstant(function, id)) {
        const il::ExprId c = function.constant(e.type, *cval);
        memo[id.index()] = c;
        return c;
      }
    }
    il::ExprId kids[3]{};
    bool anyChildChanged = false;
    for (unsigned i = 0; i < e.operandCount; ++i) {
      kids[i] = self(self, e.operands[i]);
      anyChildChanged |= kids[i] != e.operands[i];
    }
    if (!anyChildChanged) {
      memo[id.index()] = id;
      return id;
    }
    il::ExprId rebuilt = id;
    if (e.operandCount == 1) {
      switch (e.op) {
        case il::ExprOp::ZExt:
        case il::ExprOp::SExt:
        case il::ExprOp::Trunc:
        case il::ExprOp::Bitcast:
          rebuilt = function.cast(e.op, e.type, kids[0]);
          break;
        case il::ExprOp::Extract:
          rebuilt = function.extract(e.type, kids[0], static_cast<unsigned>(e.immediate));
          break;
        case il::ExprOp::FlagCond:
        case il::ExprOp::FlagBit:
        case il::ExprOp::FlagDef:
          rebuilt = id;
          break;
        default:
          rebuilt = function.unary(e.op, kids[0]);
          break;
      }
    } else if (e.operandCount == 2) {
      if (e.op == il::ExprOp::Concat) {
        rebuilt = function.concat(e.type, kids[0], kids[1]);
      } else if (e.op != il::ExprOp::FlagDef) {
        rebuilt = function.binary(e.op, kids[0], kids[1]);
      }
    } else if (e.operandCount == 3 && e.op == il::ExprOp::Select) {
      rebuilt = function.select(kids[0], kids[1], kids[2]);
    }
    memo[id.index()] = rebuilt;
    return rebuilt;
  };

  bool changed = false;
  for (const il::BlockId blockId : function.blockHandles()) {
    for (const il::OpId opId : function.block(blockId).ops) {
      const auto operands = function.operands(function.op(opId));
      if (operands.empty()) {
        continue;
      }
      std::vector<il::ExprId> rewritten(operands.begin(), operands.end());
      bool opChanged = false;
      for (il::ExprId& operand : rewritten) {
        const il::ExprId next = rewrite(rewrite, operand);
        opChanged |= next != operand;
        operand = next;
      }
      if (opChanged) {
        function.setOperands(opId, rewritten);
        changed = true;
      }
    }
  }
  return changed;
}


/// Path-sensitive dominating branch-condition propagation:
/// When a `CondBranch(cond, trueBlock, falseBlock)` guards a unique-predecessor
/// successor `S` (`S.predecessors.size() == 1`), every block dominated by `S`
/// is strictly guaranteed to satisfy `cond == true` (for `trueBlock`) or
/// `cond == false` (for `falseBlock`). Substitutes the implied boolean facts
/// and constant equalities (`val == C` -> `val -> C`) into dominated blocks.

bool propagateDominatingConditions(il::Function& function) {
  if (function.blockCount() < 2) {
    return false;
  }
  const analysis::Dominators dom = analysis::Dominators::compute(function);

  struct EdgeFacts {
    il::BlockId guardedRoot;
    std::unordered_map<uint32_t, il::ExprId> replacements;
  };
  std::vector<EdgeFacts> edges;

  // Collect dominating facts for every unique-predecessor CondBranch arm.
  // Also remember CondBranch terminators so multi-predecessor Phi operands can
  // combine ALL facts dominating `pred` WITH the `pred -> join` branch edge.
  for (const il::BlockId bid : function.blockHandles()) {
    const il::Block& block = function.block(bid);
    if (block.ops.empty() || block.successors.size() != 2) {
      continue;
    }
    const il::Op& term = function.op(block.ops.back());
    if (term.code != il::OpCode::CondBranch) {
      continue;
    }
    const auto ops = function.operands(term);
    if (ops.empty()) {
      continue;
    }
    const il::BlockId tBlock = block.successors[0];
    const il::BlockId fBlock = block.successors[1];
    if (tBlock == fBlock) {
      continue;
    }
    if (dom.reachable(tBlock) && function.block(tBlock).predecessors.size() == 1) {
      std::unordered_map<uint32_t, il::ExprId> reps;
      analysis::collectImpliedPredicateFacts(function, ops[0], true, reps);
      if (!reps.empty()) {
        edges.push_back(EdgeFacts{tBlock, std::move(reps)});
      }
    }
    if (dom.reachable(fBlock) && function.block(fBlock).predecessors.size() == 1) {
      std::unordered_map<uint32_t, il::ExprId> reps;
      analysis::collectImpliedPredicateFacts(function, ops[0], false, reps);
      if (!reps.empty()) {
        edges.push_back(EdgeFacts{fBlock, std::move(reps)});
      }
    }
  }

  const auto applySubstMap = [&](const std::unordered_map<uint32_t, il::ExprId>& active,
                                 il::ExprId root,
                                 std::unordered_map<uint32_t, il::ExprId>& memo) -> il::ExprId {
    auto rec = [&](auto& self, il::ExprId id) -> il::ExprId {
      if (!id.valid()) {
        return id;
      }
      if (const auto it = memo.find(id.index()); it != memo.end()) {
        return it->second;
      }
      if (const auto it = active.find(id.index()); it != active.end()) {
        memo[id.index()] = it->second;
        return it->second;
      }
      const il::Expr e = function.expr(id);
      if (e.operandCount == 0) {
        memo[id.index()] = id;
        return id;
      }
      il::Expr rebuilt = e;
      bool any = false;
      for (unsigned i = 0; i < e.operandCount; ++i) {
        const il::ExprId next = self(self, e.operands[i]);
        any |= next != e.operands[i];
        rebuilt.operands[i] = next;
      }
      const il::ExprId out = any ? function.intern(rebuilt) : id;
      memo[id.index()] = out;
      return out;
    };
    return rec(rec, root);
  };

  bool changed = false;
  // 1. Edge-sensitive Phi operand substitution on multi-predecessor join blocks:
  //    each incoming slot `pred -> join` inherits BOTH all dominating branch
  //    facts holding at `pred` AND the branch condition of `pred -> join` itself.
  for (const il::BlockId joinBid : function.blockHandles()) {
    const il::Block& joinBlk = function.block(joinBid);
    if (!dom.reachable(joinBid) || joinBlk.predecessors.size() < 2 || joinBlk.ops.empty() ||
        function.op(joinBlk.ops.front()).code != il::OpCode::Phi) {
      continue;
    }
    const auto& preds = joinBlk.predecessors;
    std::vector<std::unordered_map<uint32_t, il::ExprId>> slotFacts(preds.size());
    bool anySlotFact = false;
    for (std::size_t slot = 0; slot < preds.size(); ++slot) {
      const il::BlockId pred = preds[slot];
      if (!dom.reachable(pred)) {
        continue;
      }
      for (const EdgeFacts& ef : edges) {
        if (dom.dominates(ef.guardedRoot, pred)) {
          for (const auto& [k, v] : ef.replacements) {
            slotFacts[slot].try_emplace(k, v);
          }
        }
      }
      const il::Block& predBlk = function.block(pred);
      if (!predBlk.ops.empty() && predBlk.successors.size() == 2 &&
          predBlk.successors[0] != predBlk.successors[1]) {
        const il::Op& term = function.op(predBlk.ops.back());
        if (term.code == il::OpCode::CondBranch && !function.operands(term).empty()) {
          const bool isTrueEdge = predBlk.successors[0] == joinBid;
          if (isTrueEdge || predBlk.successors[1] == joinBid) {
            analysis::collectImpliedPredicateFacts(function, function.operands(term)[0], isTrueEdge,
                                                   slotFacts[slot]);
          }
        }
      }
      anySlotFact |= !slotFacts[slot].empty();
    }
    if (!anySlotFact) {
      continue;
    }
    std::vector<std::unordered_map<uint32_t, il::ExprId>> slotMemo(preds.size());
    for (const il::OpId opId : joinBlk.ops) {
      const il::Op& op = function.op(opId);
      if (op.code != il::OpCode::Phi) {
        break;
      }
      const auto operands = function.operands(op);
      if (operands.size() != preds.size()) {
        continue;
      }
      std::vector<il::ExprId> rewritten(operands.begin(), operands.end());
      bool opChanged = false;
      for (std::size_t slot = 0; slot < preds.size(); ++slot) {
        if (!slotFacts[slot].empty()) {
          const il::ExprId next = applySubstMap(slotFacts[slot], rewritten[slot], slotMemo[slot]);
          opChanged |= next != rewritten[slot];
          rewritten[slot] = next;
        }
      }
      if (opChanged) {
        function.setOperands(opId, rewritten);
        changed = true;
      }
    }
  }

  // 2. Full dominated-subtree substitution for unique-predecessor branch arms.
  for (const il::BlockId bid : function.blockHandles()) {
    if (!dom.reachable(bid)) {
      continue;
    }
    std::unordered_map<uint32_t, il::ExprId> active;
    for (const EdgeFacts& ef : edges) {
      if (dom.dominates(ef.guardedRoot, bid)) {
        for (const auto& [k, v] : ef.replacements) {
          active.try_emplace(k, v);
        }
      }
    }
    if (active.empty()) {
      continue;
    }

    std::unordered_map<uint32_t, il::ExprId> memo;
    for (const il::OpId opId : function.block(bid).ops) {
      const auto operands = function.operands(function.op(opId));
      if (operands.empty()) {
        continue;
      }
      std::vector<il::ExprId> rewritten(operands.begin(), operands.end());
      bool opChanged = false;
      for (il::ExprId& operand : rewritten) {
        const il::ExprId next = applySubstMap(active, operand, memo);
        opChanged |= next != operand;
        operand = next;
      }
      if (opChanged) {
        function.setOperands(opId, rewritten);
        changed = true;
      }
    }
  }
  return changed;
}


}  // namespace xdec::passes
