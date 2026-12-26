#include "ssa/ssa_internal.h"
#include "common/transform.h"

#include <algorithm>
#include <cstdint>
#include <limits>
#include <unordered_map>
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
  std::vector<il::ExprId> memo(function.exprCount());
  unsigned probes = 0;
  constexpr unsigned kMaxProbesPerPass = 4096;

  auto rewrite = [&](auto& self, il::ExprId id) -> il::ExprId {
    if (!id.valid()) {
      return id;
    }
    if (id.index() < memo.size() && memo[id.index()].valid()) {
      return memo[id.index()];
    }
    const il::Expr e = function.expr(id);
    if (e.operandCount == 0) {
      if (id.index() >= memo.size()) {
        memo.resize(std::max<std::size_t>(function.exprCount(),
                                          static_cast<std::size_t>(id.index()) + 1));
      }
      memo[id.index()] = id;
      return id;
    }
    if (e.type.isScalarInteger() && e.type.bits() > 0 && e.type.bits() <= 64) {
      const bool worthProbing =
          e.op == il::ExprOp::Xor || e.op == il::ExprOp::Or || e.op == il::ExprOp::And ||
          e.op == il::ExprOp::Add || e.op == il::ExprOp::Sub || e.op == il::ExprOp::Mul ||
          e.op == il::ExprOp::Select || e.op == il::ExprOp::CmpEq || e.op == il::ExprOp::CmpNe ||
          e.op == il::ExprOp::CmpLtS || e.op == il::ExprOp::CmpLtU ||
          e.op == il::ExprOp::CmpLeS || e.op == il::ExprOp::CmpLeU;
      if (worthProbing && probes < kMaxProbesPerPass) {
        ++probes;
        if (const auto cval = analysis::tryFoldSmallDomainConstant(function, id, 8, 48)) {
          const il::ExprId c = function.constant(e.type, *cval);
          if (id.index() >= memo.size()) {
            memo.resize(std::max<std::size_t>(function.exprCount(),
                                              static_cast<std::size_t>(id.index()) + 1));
          }
          memo[id.index()] = c;
          return c;
        }
      }
    }
    il::ExprId kids[3]{};
    bool anyChildChanged = false;
    for (unsigned i = 0; i < e.operandCount; ++i) {
      kids[i] = self(self, e.operands[i]);
      anyChildChanged |= kids[i] != e.operands[i];
    }
    il::ExprId rebuilt = id;
    if (anyChildChanged) {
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
    }
    if (id.index() >= memo.size()) {
      memo.resize(std::max<std::size_t>(function.exprCount(),
                                        static_cast<std::size_t>(id.index()) + 1));
    }
    memo[id.index()] = rebuilt;
    return rebuilt;
  };

  bool changed = false;
  std::vector<il::ExprId> rewritten;
  for (const il::BlockId blockId : function.blockHandles()) {
    for (const il::OpId opId : function.block(blockId).ops) {
      const auto operands = function.operands(function.op(opId));
      if (operands.empty()) {
        continue;
      }
      bool opChanged = false;
      for (std::size_t i = 0; i < operands.size(); ++i) {
        const il::ExprId orig = operands[i];
        const il::ExprId next = rewrite(rewrite, orig);
        if (next != orig) {
          if (!opChanged) {
            rewritten.assign(operands.begin(), operands.end());
            opChanged = true;
          }
          rewritten[i] = next;
        }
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
/// and constant equalities (`val == C` -> `val -> C`) into dominated blocks
/// and into incoming Phi slots of multi-predecessor join blocks in a single
/// dominator-tree DFS with scoped facts and generation-stamped memoization.
bool propagateDominatingConditions(il::Function& function) {
  if (function.blockCount() < 2) {
    return false;
  }
  const analysis::Dominators dom = analysis::Dominators::compute(function);
  const il::BlockId entryBlock = function.entryBlock();
  if (!entryBlock.valid() || !dom.reachable(entryBlock)) {
    return false;
  }

  std::size_t maxBlockIdx = 0;
  for (const il::BlockId bid : function.blockHandles()) {
    maxBlockIdx = std::max<std::size_t>(maxBlockIdx, static_cast<std::size_t>(bid.index()) + 1);
  }

  using FactList = std::vector<std::pair<uint32_t, il::ExprId>>;
  std::vector<FactList> edgesAt(maxBlockIdx);
  std::vector<uint8_t> isPhiJoin(maxBlockIdx, 0);
  bool anyFactRoot = false;
  bool anyPhiJoin = false;

  // Collect dominating facts for every unique-predecessor CondBranch arm and
  // mark multi-predecessor join blocks that start with Phis.
  std::unordered_map<uint32_t, il::ExprId> scratchReps;
  for (const il::BlockId bid : function.blockHandles()) {
    if (!dom.reachable(bid)) {
      continue;
    }
    const il::Block& block = function.block(bid);
    if (block.predecessors.size() >= 2 && !block.ops.empty() &&
        function.op(block.ops.front()).code == il::OpCode::Phi) {
      isPhiJoin[bid.index()] = 1;
      anyPhiJoin = true;
    }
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
    const auto recordArm = [&](il::BlockId arm, bool truth) {
      if (!dom.reachable(arm) || arm == entryBlock ||
          function.block(arm).predecessors.size() != 1 || !dom.dominates(bid, arm)) {
        return;
      }
      scratchReps.clear();
      analysis::collectImpliedPredicateFacts(function, ops[0], truth, scratchReps);
      if (scratchReps.empty()) {
        return;
      }
      FactList& list = edgesAt[arm.index()];
      list.reserve(list.size() + scratchReps.size());
      for (const auto& [k, v] : scratchReps) {
        list.emplace_back(k, v);
      }
      anyFactRoot = true;
    };
    recordArm(tBlock, true);
    recordArm(fBlock, false);
  }

  if (!anyFactRoot && !anyPhiJoin) {
    return false;
  }

  const std::size_t initExprCap = function.exprCount();
  std::vector<il::ExprId> activeVal(initExprCap);
  std::vector<uint32_t> memoGen(initExprCap, 0);
  std::vector<il::ExprId> memoVal(initExprCap);
  std::vector<std::pair<uint32_t, il::ExprId>> undo;
  std::size_t activeCount = 0;
  uint32_t curGen = 1;

  auto ensureCapacity = [&](uint32_t idx) {
    if (idx < memoGen.size()) {
      return;
    }
    const std::size_t needed =
        std::max<std::size_t>(function.exprCount(), static_cast<std::size_t>(idx) + 1);
    activeVal.resize(needed);
    memoGen.resize(needed, 0);
    memoVal.resize(needed);
  };

  auto bumpGen = [&]() {
    if (curGen == std::numeric_limits<uint32_t>::max()) {
      std::fill(memoGen.begin(), memoGen.end(), 0u);
      curGen = 1;
    } else {
      ++curGen;
    }
  };

  auto pushFactList = [&](const FactList& list) -> bool {
    bool pushed = false;
    for (const auto& [k, v] : list) {
      ensureCapacity(k);
      if (!activeVal[k].valid()) {
        undo.emplace_back(k, activeVal[k]);
        activeVal[k] = v;
        ++activeCount;
        pushed = true;
      }
    }
    if (pushed) {
      bumpGen();
    }
    return pushed;
  };

  auto pushFactMap = [&](const std::unordered_map<uint32_t, il::ExprId>& map) -> bool {
    bool pushed = false;
    for (const auto& [k, v] : map) {
      ensureCapacity(k);
      if (!activeVal[k].valid()) {
        undo.emplace_back(k, activeVal[k]);
        activeVal[k] = v;
        ++activeCount;
        pushed = true;
      }
    }
    if (pushed) {
      bumpGen();
    }
    return pushed;
  };

  auto popTo = [&](std::size_t mark, bool didPush) {
    while (undo.size() > mark) {
      const auto [k, prev] = undo.back();
      undo.pop_back();
      activeVal[k] = prev;
      --activeCount;
    }
    if (didPush) {
      bumpGen();
    }
  };

  auto applyActive = [&](il::ExprId root) -> il::ExprId {
    auto rec = [&](auto& self, il::ExprId id) -> il::ExprId {
      if (!id.valid()) {
        return id;
      }
      const uint32_t idx = id.index();
      if (idx < memoGen.size() && memoGen[idx] == curGen) {
        return memoVal[idx];
      }
      if (idx < activeVal.size() && activeVal[idx].valid()) {
        ensureCapacity(idx);
        memoGen[idx] = curGen;
        memoVal[idx] = activeVal[idx];
        return activeVal[idx];
      }
      const il::Expr e = function.expr(id);
      if (e.operandCount == 0) {
        ensureCapacity(idx);
        memoGen[idx] = curGen;
        memoVal[idx] = id;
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
      ensureCapacity(idx);
      memoGen[idx] = curGen;
      memoVal[idx] = out;
      return out;
    };
    return rec(rec, root);
  };

  bool changed = false;
  std::vector<il::ExprId> rewritten;

  auto visitBlock = [&](il::BlockId bid) {
    // 1. Substitute currently active dominating facts into all ops of `bid`.
    if (activeCount > 0) {
      for (const il::OpId opId : function.block(bid).ops) {
        const auto operands = function.operands(function.op(opId));
        if (operands.empty()) {
          continue;
        }
        bool opChanged = false;
        for (std::size_t i = 0; i < operands.size(); ++i) {
          const il::ExprId orig = operands[i];
          const il::ExprId next = applyActive(orig);
          if (next != orig) {
            if (!opChanged) {
              rewritten.assign(operands.begin(), operands.end());
              opChanged = true;
            }
            rewritten[i] = next;
          }
        }
        if (opChanged) {
          function.setOperands(opId, rewritten);
          changed = true;
        }
      }
    }

    // 2. Edge-sensitive Phi operand substitution on outgoing edges to
    //    multi-predecessor join blocks: `activeVal` already holds every
    //    dominating branch fact at `bid`, and we temporarily push the
    //    `bid -> joinBid` CondBranch edge fact on top.
    if (!anyPhiJoin) {
      return;
    }
    const il::Block& predBlk = function.block(bid);
    if (predBlk.successors.empty()) {
      return;
    }
    const bool hasCondEdge =
        !predBlk.ops.empty() && predBlk.successors.size() == 2 &&
        predBlk.successors[0] != predBlk.successors[1] &&
        function.op(predBlk.ops.back()).code == il::OpCode::CondBranch &&
        !function.operands(function.op(predBlk.ops.back())).empty();
    const il::ExprId condExpr =
        hasCondEdge ? function.operands(function.op(predBlk.ops.back()))[0] : il::ExprId{};

    for (std::size_t succIdx = 0; succIdx < predBlk.successors.size(); ++succIdx) {
      const il::BlockId joinBid = predBlk.successors[succIdx];
      if (!joinBid.valid() || joinBid.index() >= isPhiJoin.size() || !isPhiJoin[joinBid.index()]) {
        continue;
      }
      // Avoid duplicate work if the same successor appears twice in `successors`.
      bool duplicateSucc = false;
      for (std::size_t prev = 0; prev < succIdx; ++prev) {
        if (predBlk.successors[prev] == joinBid) {
          duplicateSucc = true;
          break;
        }
      }
      if (duplicateSucc) {
        continue;
      }

      const std::size_t edgeMark = undo.size();
      bool edgePushed = false;
      if (hasCondEdge) {
        const bool isTrueEdge = predBlk.successors[0] == joinBid;
        scratchReps.clear();
        analysis::collectImpliedPredicateFacts(function, condExpr, isTrueEdge, scratchReps);
        if (!scratchReps.empty()) {
          edgePushed = pushFactMap(scratchReps);
        }
      }
      if (activeCount > 0) {
        const il::Block& joinBlk = function.block(joinBid);
        const auto& preds = joinBlk.predecessors;
        for (const il::OpId opId : joinBlk.ops) {
          const il::Op& op = function.op(opId);
          if (op.code != il::OpCode::Phi) {
            break;
          }
          const auto operands = function.operands(op);
          if (operands.size() != preds.size()) {
            continue;
          }
          bool opChanged = false;
          for (std::size_t slot = 0; slot < preds.size(); ++slot) {
            if (preds[slot] != bid) {
              continue;
            }
            const il::ExprId orig = operands[slot];
            const il::ExprId next = applyActive(orig);
            if (next != orig) {
              if (!opChanged) {
                rewritten.assign(operands.begin(), operands.end());
                opChanged = true;
              }
              rewritten[slot] = next;
            }
          }
          if (opChanged) {
            function.setOperands(opId, rewritten);
            changed = true;
          }
        }
      }
      popTo(edgeMark, edgePushed);
    }
  };

  // Iterative pre-order DFS over the dominator tree (safe against arbitrarily
  // deep CFG chains without call-stack recursion).
  struct DfsFrame {
    il::BlockId bid;
    std::size_t childIdx;
    std::size_t undoMark;
    bool didPush;
  };
  std::vector<DfsFrame> stack;
  stack.reserve(dom.rpo().size());

  const auto enterBlock = [&](il::BlockId bid) {
    const std::size_t mark = undo.size();
    const bool pushed =
        bid.index() < edgesAt.size() && !edgesAt[bid.index()].empty()
            ? pushFactList(edgesAt[bid.index()])
            : false;
    visitBlock(bid);
    stack.push_back(DfsFrame{bid, 0, mark, pushed});
  };

  enterBlock(entryBlock);
  while (!stack.empty()) {
    DfsFrame& top = stack.back();
    const auto kids = dom.children(top.bid);
    if (top.childIdx < kids.size()) {
      const il::BlockId child = kids[top.childIdx++];
      enterBlock(child);
    } else {
      const std::size_t mark = top.undoMark;
      const bool didPush = top.didPush;
      stack.pop_back();
      popTo(mark, didPush);
    }
  }

  return changed;
}

}  // namespace xdec::passes
