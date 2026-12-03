#include "ssa/ssa_internal.h"

#include <algorithm>
#include <cstdint>
#include <unordered_map>
#include <utility>
#include <vector>

#include "common/expr_rewrite.h"
#include "xdec/il/function.h"

namespace xdec::passes {

/// Elides pure-Phi trampoline blocks `B` (`Phi*` followed by `Branch(Next)`)
/// whose Phis are consumed exclusively by `Next`'s own Phis (e.g. `b2342` in
/// multi-arm merges), rewiring `B`'s predecessors straight to `Next` and
/// substituting `B`'s Phis into `Next`'s expanded Phi operand slots.
bool elidePhiTrampolines(il::Function& function) {
  struct PhiUseSummary {
    bool hasNonPhiUse = false;
    bool multipleSites = false;
    il::BlockId onlyPhiBlock{};
    il::BlockId onlyPhiPred{};
  };

  std::vector<PhiUseSummary> useSummary(function.valueCount());
  std::vector<uint32_t> seenGen(function.exprCount(), 0);
  uint32_t gen = 0;
  std::vector<il::ExprId> exprWork;

  const auto recordUses = [&](il::ExprId root, il::BlockId userBlock, bool isPhi,
                              il::BlockId phiPred) {
    if (++gen == 0) {
      std::fill(seenGen.begin(), seenGen.end(), 0);
      gen = 1;
    }
    exprWork.clear();
    exprWork.push_back(root);
    while (!exprWork.empty()) {
      const il::ExprId id = exprWork.back();
      exprWork.pop_back();
      if (id.index() < seenGen.size()) {
        if (seenGen[id.index()] == gen) {
          continue;
        }
        seenGen[id.index()] = gen;
      }
      const il::Expr& expr = function.expr(id);
      if (expr.op == il::ExprOp::Value) {
        const auto v = il::ValueId{static_cast<uint32_t>(expr.immediate)};
        if (v.valid() && v.index() < useSummary.size()) {
          PhiUseSummary& s = useSummary[v.index()];
          if (!isPhi || !phiPred.valid()) {
            s.hasNonPhiUse = true;
          } else if (!s.onlyPhiBlock.valid()) {
            s.onlyPhiBlock = userBlock;
            s.onlyPhiPred = phiPred;
          } else if (s.onlyPhiBlock != userBlock || s.onlyPhiPred != phiPred) {
            s.multipleSites = true;
          }
        }
        continue;
      }
      for (unsigned i = 0; i < expr.operandCount; ++i) {
        exprWork.push_back(expr.operands[i]);
      }
    }
  };

  const auto collectAllUses = [&]() {
    std::fill(useSummary.begin(), useSummary.end(), PhiUseSummary{});
    for (const il::BlockId blockId : function.blockHandles()) {
      const auto& preds = function.block(blockId).predecessors;
      for (const il::OpId opId : function.block(blockId).ops) {
        const il::Op& op = function.op(opId);
        const bool isPhi = op.code == il::OpCode::Phi;
        const auto operands = function.operands(op);
        for (std::size_t slot = 0; slot < operands.size(); ++slot) {
          const il::BlockId pred = (isPhi && slot < preds.size()) ? preds[slot] : il::BlockId{};
          recordUses(operands[slot], blockId, isPhi, pred);
        }
      }
    }
  };
  collectAllUses();

  constexpr std::size_t kMaxExpandedPreds = 16;
  bool anyChanged = false;
  constexpr unsigned kMaxTrampolinePasses = 32;
  for (unsigned pass = 0; pass < kMaxTrampolinePasses; ++pass) {
    struct TrampolinePlan {
      il::BlockId B;
      il::BlockId Next;
      uint64_t bTermVa = 0;
      std::vector<il::BlockId> predsB;
      std::vector<il::BlockId> oldPredsNext;
      std::size_t bSlotInNext = 0;
      std::unordered_map<uint32_t, std::vector<il::ExprId>> bPhiInputs;
      std::unordered_map<uint32_t, std::size_t> bSlotOfPred;
      struct NextPhiSnapshot {
        il::OpId opId;
        std::vector<il::ExprId> oldOperands;
      };
      std::vector<NextPhiSnapshot> nextPhis;
    };

    std::vector<uint8_t> touched(function.blockCount(), 0);
    std::vector<TrampolinePlan> plans;

    for (const il::BlockId B : function.blockHandles()) {
      if (B == function.entryBlock() || touched[B.index()] != 0) {
        continue;
      }
      const auto& opsB = function.block(B).ops;
      // Only elide blocks that actually carry Phi(s); 0-Phi forwarding blocks
      // are `trampoline-fold`'s domain at Cfg maturity, and SsaOptimize tests
      // expect 0-Phi empty arms to keep their CFG slots.
      if (opsB.size() < 2 || function.block(B).external) {
        continue;
      }
      const il::Op& termB = function.op(opsB.back());
      if (termB.code != il::OpCode::Branch) {
        continue;
      }
      bool onlyPhis = true;
      for (std::size_t idx = 0; idx + 1 < opsB.size(); ++idx) {
        if (function.op(opsB[idx]).code != il::OpCode::Phi) {
          onlyPhis = false;
          break;
        }
      }
      if (!onlyPhis) {
        continue;
      }
      const auto targetsB = function.targets(termB);
      if (targetsB.size() != 1) {
        continue;
      }
      const il::BlockId Next = targetsB[0];
      if (!Next.valid() || Next == B || Next == function.entryBlock() ||
          function.block(Next).external || touched[Next.index()] != 0) {
        continue;
      }
      const auto predsB = function.block(B).predecessors;
      if (predsB.empty() || predsB.size() > kMaxExpandedPreds) {
        continue;
      }

      bool phisClean = true;
      for (std::size_t idx = 0; idx + 1 < opsB.size(); ++idx) {
        const il::ValueId v = function.op(opsB[idx]).result;
        if (!v.valid() || v.index() >= useSummary.size()) {
          phisClean = false;
          break;
        }
        const PhiUseSummary& s = useSummary[v.index()];
        if (s.hasNonPhiUse || s.multipleSites ||
            (s.onlyPhiBlock.valid() && (s.onlyPhiBlock != Next || s.onlyPhiPred != B))) {
          phisClean = false;
          break;
        }
      }
      if (!phisClean) {
        continue;
      }

      const auto oldPredsNext = function.block(Next).predecessors;
      bool predsClean = true;
      for (std::size_t i = 0; i < predsB.size() && predsClean; ++i) {
        const il::BlockId p = predsB[i];
        if (!p.valid() || p == B || touched[p.index()] != 0) {
          predsClean = false;
          break;
        }
        const il::OpId pTermId = function.block(p).terminator();
        if (!pTermId.valid() ||
            function.op(pTermId).code == il::OpCode::IndirectBranch) {
          predsClean = false;
          break;
        }
        for (std::size_t j = i + 1; j < predsB.size(); ++j) {
          if (predsB[j] == p) {
            predsClean = false;
            break;
          }
        }
        if (std::find(oldPredsNext.begin(), oldPredsNext.end(), p) != oldPredsNext.end()) {
          predsClean = false;
          break;
        }
      }
      if (!predsClean) {
        continue;
      }

      TrampolinePlan plan;
      plan.B = B;
      plan.Next = Next;
      plan.bTermVa = termB.va;
      plan.predsB.assign(predsB.begin(), predsB.end());
      plan.oldPredsNext.assign(oldPredsNext.begin(), oldPredsNext.end());
      for (const il::OpId opId : function.block(Next).ops) {
        const il::Op& op = function.op(opId);
        if (op.code != il::OpCode::Phi) {
          break;
        }
        const auto operands = function.operands(op);
        plan.nextPhis.push_back(TrampolinePlan::NextPhiSnapshot{
            opId, std::vector<il::ExprId>(operands.begin(), operands.end())});
      }
      for (std::size_t idx = 0; idx + 1 < opsB.size(); ++idx) {
        const il::Op& phiB = function.op(opsB[idx]);
        const auto ops = function.operands(phiB);
        plan.bPhiInputs.emplace(phiB.result.index(),
                                std::vector<il::ExprId>(ops.begin(), ops.end()));
      }
      for (std::size_t slot = 0; slot < predsB.size(); ++slot) {
        plan.bSlotOfPred[predsB[slot].index()] = slot;
      }
      plan.bSlotInNext = oldPredsNext.size();
      for (std::size_t slot = 0; slot < oldPredsNext.size(); ++slot) {
        if (oldPredsNext[slot] == B) {
          plan.bSlotInNext = slot;
          break;
        }
      }
      if (plan.bSlotInNext >= oldPredsNext.size() && !plan.nextPhis.empty()) {
        continue;
      }

      touched[B.index()] = 1;
      touched[Next.index()] = 1;
      for (const il::BlockId p : predsB) {
        touched[p.index()] = 1;
      }
      plans.push_back(std::move(plan));
    }

    if (plans.empty()) {
      break;
    }

    // Apply all disjoint terminator rewirings in one batch, then rebuildEdges ONCE.
    for (const TrampolinePlan& plan : plans) {
      for (const il::BlockId p : plan.predsB) {
        const il::OpId pTermId = function.block(p).terminator();
        if (!pTermId.valid()) {
          continue;
        }
        const auto pTargets = function.targets(function.op(pTermId));
        std::vector<il::BlockId> rewritten(pTargets.begin(), pTargets.end());
        for (il::BlockId& t : rewritten) {
          if (t == plan.B) {
            t = plan.Next;
          }
        }
        function.setTargets(pTermId, rewritten);
      }
      function.dropTerminator(plan.B);
      (void)function.appendUnreachable(plan.B, plan.bTermVa);
    }

    function.rebuildEdges();

    for (const TrampolinePlan& plan : plans) {
      if (!plan.nextPhis.empty()) {
        const auto newPredsNext = function.block(plan.Next).predecessors;
        std::unordered_map<uint32_t, std::size_t> oldSlotOfPred;
        for (std::size_t slot = 0; slot < plan.oldPredsNext.size(); ++slot) {
          oldSlotOfPred.try_emplace(plan.oldPredsNext[slot].index(), slot);
        }
        for (const auto& snap : plan.nextPhis) {
          std::vector<il::ExprId> newOperands;
          newOperands.reserve(newPredsNext.size());
          const il::ExprId bOrigExpr =
              plan.bSlotInNext < snap.oldOperands.size()
                  ? snap.oldOperands[plan.bSlotInNext]
                  : il::ExprId{};
          for (const il::BlockId pred : newPredsNext) {
            if (const auto bIt = plan.bSlotOfPred.find(pred.index());
                bIt != plan.bSlotOfPred.end()) {
              const std::size_t slotInB = bIt->second;
              ValueSubst subst;
              for (const auto& [bValIdx, vec] : plan.bPhiInputs) {
                if (slotInB < vec.size()) {
                  subst.set(il::ValueId{bValIdx}, vec[slotInB]);
                }
              }
              newOperands.push_back(subst.apply(function, bOrigExpr));
            } else if (const auto oldIt = oldSlotOfPred.find(pred.index());
                       oldIt != oldSlotOfPred.end() &&
                       oldIt->second < snap.oldOperands.size()) {
              newOperands.push_back(snap.oldOperands[oldIt->second]);
            }
          }
          function.setOperands(snap.opId, newOperands);
        }
      }
      while (function.block(plan.B).ops.size() > 1) {
        function.removeOp(plan.B, function.block(plan.B).ops.front());
      }
    }
    anyChanged = true;
    // Refresh useSummary only if running another batch.
    if (pass + 1 < kMaxTrampolinePasses) {
      seenGen.resize(function.exprCount(), 0);
      collectAllUses();
    }
  }
  return anyChanged;
}


}  // namespace xdec::passes
