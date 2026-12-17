#include "xdec/passes/region_mem2reg.h"

#include <algorithm>
#include <map>
#include <optional>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include "memory/region_analysis.h"
#include "xdec/analysis/dominators.h"
#include "xdec/devirt/memory.h"
#include "xdec/il/expr_roots.h"
#include "xdec/il/function.h"

namespace xdec::passes {

namespace {

using namespace region_detail;

/// Cross-block backward must-dataflow dead-store elimination for non-escaped,
/// non-conflicting private region slots. A store is deleted iff every path
/// leaving it either overwrites the exact same slot before any read/barrier or
/// (for `PrivateStack`) reaches function exit without reading it.
bool eliminateDeadRegionStores(il::Function& function,
                               const devirt::MemoryRegionMap& regions,
                               const analysis::Dominators& dominators) {
  const RegionAnalysis analysis = analyzePrivateRegions(function, regions, dominators);
  const auto regionList = regions.regions();
  const auto rpo = dominators.rpo();
  if (rpo.empty() || analysis.slots.empty()) {
    return false;
  }

  uint32_t maxBlockIndex = 0;
  for (const il::BlockId bid : rpo) {
    maxBlockIndex = std::max(maxBlockIndex, bid.index());
  }
  const std::size_t numBlockSlots = static_cast<std::size_t>(maxBlockIndex) + 1;

  struct OpEvent {
    il::OpId opId;
    bool isStore = false;
    bool isLoad = false;
    bool isCall = false;
    bool isOpaqueAll = false;
    std::optional<SlotKey> slot;
  };
  std::vector<std::vector<OpEvent>> blockEvents(numBlockSlots);
  for (const il::BlockId bid : rpo) {
    auto& events = blockEvents[bid.index()];
    for (const il::OpId oid : function.block(bid).ops) {
      const il::Op& op = function.op(oid);
      const auto operands = function.operands(op);
      if (op.code == il::OpCode::Call) {
        events.push_back({oid, false, false, true, false, std::nullopt});
      } else if (op.code == il::OpCode::Intrinsic || op.code == il::OpCode::Unimplemented) {
        events.push_back({oid, false, false, false, true, std::nullopt});
      } else if (op.code == il::OpCode::Store && operands.size() >= 2) {
        if (const auto slot = matchPrivateSlot(function, regions, operands[0], op.type.bits())) {
          events.push_back({oid, true, false, false, false, *slot});
        }
      } else if (op.code == il::OpCode::Load && !operands.empty()) {
        if (const auto slot = matchPrivateSlot(function, regions, operands[0], op.type.bits())) {
          events.push_back({oid, false, true, false, false, *slot});
        }
      }
    }
  }

  std::vector<std::pair<il::BlockId, il::OpId>> deadStores;
  std::vector<uint8_t> gen(numBlockSlots, 0);
  std::vector<uint8_t> kill(numBlockSlots, 0);
  std::vector<uint8_t> inDead(numBlockSlots, 0);
  std::vector<uint8_t> outDead(numBlockSlots, 0);
  std::vector<il::BlockId> worklist;

  for (const auto& [slot, info] : analysis.slots) {
    if (analysis.escapedRegion[slot.regionIndex] || info.conflict || info.stores.empty()) {
      continue;
    }
    const auto& region = regionList[slot.regionIndex];
    const bool isPrivateStack = region.kind == devirt::RegionKind::PrivateStack;
    const bool callReadsSlot = region.callClobbered;

    // Fast path: PrivateStack slot with zero loads and not call-clobbered.
    if (isPrivateStack && !callReadsSlot && info.loads.empty()) {
      for (const auto& [bid, oid] : info.stores) {
        deadStores.emplace_back(bid, oid);
      }
      continue;
    }

    // A PrivateRegFile slot with only 1 store and not inside a cycle can never
    // be overwritten by a subsequent store. Still run full dataflow when there
    // are >= 2 stores OR when it is a PrivateStack (dies at exit).
    if (!isPrivateStack && info.stores.size() < 2) {
      continue;
    }

    worklist.clear();
    for (const il::BlockId bid : rpo) {
      const std::size_t idx = bid.index();
      uint8_t bGen = 0;
      uint8_t bKill = 0;
      for (const OpEvent& ev : blockEvents[idx]) {
        if (ev.isOpaqueAll || (ev.isCall && callReadsSlot)) {
          bKill = 1;
          break;
        }
        if (ev.isLoad && ev.slot.has_value() && *ev.slot == slot) {
          bKill = 1;
          break;
        }
        if (ev.isStore && ev.slot.has_value() && *ev.slot == slot) {
          bGen = 1;
          break;
        }
      }
      gen[idx] = bGen;
      kill[idx] = bKill;
      const bool isExit = function.block(bid).successors.empty();
      outDead[idx] = isExit ? (isPrivateStack ? 1 : 0) : 1;
      const bool wantIn = (bGen != 0) || (bKill == 0 && outDead[idx] != 0);
      inDead[idx] = wantIn ? 1 : 0;
      if (!wantIn) {
        worklist.push_back(bid);
      }
    }

    while (!worklist.empty()) {
      const il::BlockId v = worklist.back();
      worklist.pop_back();
      for (const il::BlockId p : function.block(v).predecessors) {
        if (!dominators.reachable(p)) {
          continue;
        }
        const std::size_t pidx = p.index();
        if (outDead[pidx]) {
          outDead[pidx] = 0;
          if (!gen[pidx] && inDead[pidx]) {
            inDead[pidx] = 0;
            worklist.push_back(p);
          }
        }
      }
    }

    for (const il::BlockId bid : rpo) {
      const auto& events = blockEvents[bid.index()];
      bool dead = outDead[bid.index()] != 0;
      for (auto it = events.rbegin(); it != events.rend(); ++it) {
        const OpEvent& ev = *it;
        if (ev.isOpaqueAll || (ev.isCall && callReadsSlot)) {
          dead = false;
        } else if (ev.isLoad && ev.slot.has_value() && *ev.slot == slot) {
          dead = false;
        } else if (ev.isStore && ev.slot.has_value() && *ev.slot == slot) {
          if (dead) {
            deadStores.emplace_back(bid, ev.opId);
          }
          dead = true;
        }
      }
    }
  }

  if (deadStores.empty()) {
    return false;
  }
  std::unordered_set<uint32_t> removed;
  for (const auto& [bid, oid] : deadStores) {
    if (removed.insert(oid.index()).second) {
      function.removeOp(bid, oid);
    }
  }
  return !removed.empty();
}

/// Eliminates self-defining dead private stack slots (e.g. VM-internal loop
/// bookkeeping `v = load(slot); store(slot, v + k)` that forms a use-def cycle
/// in memory and never reaches any observable output, call, branch guard, or
/// external store). Uses a conservative backward mark-sweep over SSA values
/// and eligible non-escaped `PrivateStack` slots.
bool eliminateSelfDefiningSlots(il::Function& function,
                                const devirt::MemoryRegionMap& regions,
                                const analysis::Dominators& dominators) {
  const RegionAnalysis analysis = analyzePrivateRegions(function, regions, dominators);
  const auto regionList = regions.regions();
  const auto rpo = dominators.rpo();
  if (rpo.empty() || analysis.slots.empty()) {
    return false;
  }

  bool hasOpaqueBarrier = false;
  bool hasCallBarrier = false;
  for (const il::BlockId bid : rpo) {
    for (const il::OpId oid : function.block(bid).ops) {
      const il::OpCode code = function.op(oid).code;
      if (code == il::OpCode::Intrinsic || code == il::OpCode::Unimplemented) {
        hasOpaqueBarrier = true;
      } else if (code == il::OpCode::Call) {
        hasCallBarrier = true;
      }
    }
  }
  if (hasOpaqueBarrier) {
    return false;
  }

  // Index eligible non-escaped, non-conflicting PrivateStack slots.
  std::map<SlotKey, std::size_t> slotIndex;
  std::vector<const SlotInfo*> slotInfos;
  for (const auto& [slot, info] : analysis.slots) {
    if (analysis.escapedRegion[slot.regionIndex] || info.conflict || info.stores.empty()) {
      continue;
    }
    const auto& region = regionList[slot.regionIndex];
    if (region.kind != devirt::RegionKind::PrivateStack) {
      continue;
    }
    if (region.callClobbered && hasCallBarrier) {
      continue;
    }
    slotIndex.emplace(slot, slotInfos.size());
    slotInfos.push_back(&info);
  }
  if (slotInfos.empty()) {
    return false;
  }

  // Map Load/Store OpIds belonging to eligible slots.
  std::unordered_map<uint32_t, std::size_t> loadOpToSlot;
  std::unordered_map<uint32_t, std::size_t> storeOpToSlot;
  for (std::size_t si = 0; si < slotInfos.size(); ++si) {
    for (const auto& [bid, oid] : slotInfos[si]->loads) {
      loadOpToSlot.emplace(oid.index(), si);
    }
    for (const auto& [bid, oid] : slotInfos[si]->stores) {
      storeOpToSlot.emplace(oid.index(), si);
    }
  }

  std::vector<uint8_t> liveVal(function.valueCount(), 0);
  std::vector<uint8_t> liveSlot(slotInfos.size(), 0);
  std::vector<uint8_t> visitedExpr(function.exprCount(), 0);
  std::vector<il::ValueId> valWork;
  std::vector<std::size_t> slotWork;
  std::vector<il::ExprId> exprStack;

  const auto markExpr = [&](il::ExprId root) {
    if (!root.valid()) {
      return;
    }
    exprStack.clear();
    exprStack.push_back(root);
    while (!exprStack.empty()) {
      const il::ExprId cur = exprStack.back();
      exprStack.pop_back();
      if (!cur.valid()) {
        continue;
      }
      const uint32_t idx = cur.index();
      if (idx >= visitedExpr.size() || visitedExpr[idx] != 0) {
        continue;
      }
      visitedExpr[idx] = 1;
      const il::Expr& e = function.expr(cur);
      if (e.op == il::ExprOp::Value) {
        const uint32_t vIdx = static_cast<uint32_t>(e.immediate);
        if (vIdx < liveVal.size() && liveVal[vIdx] == 0) {
          liveVal[vIdx] = 1;
          valWork.push_back(il::ValueId{vIdx});
        }
        continue;
      }
      for (unsigned i = 0; i < e.operandCount; ++i) {
        exprStack.push_back(e.operands[i]);
      }
    }
  };

  // Seed observable roots: all terminators, calls, register writes, and any
  // store NOT targeting an eligible PrivateStack slot.
  for (const il::BlockId bid : rpo) {
    for (const il::OpId oid : function.block(bid).ops) {
      const il::Op& op = function.op(oid);
      if (op.code == il::OpCode::Store && storeOpToSlot.contains(oid.index())) {
        continue;
      }
      if (!il::hasSideEffects(op.code) && !op.isTerminator()) {
        continue;
      }
      for (const il::ExprId operand : function.operands(op)) {
        markExpr(operand);
      }
    }
  }

  while (!valWork.empty() || !slotWork.empty()) {
    while (!valWork.empty()) {
      const il::ValueId vid = valWork.back();
      valWork.pop_back();
      const il::ValueInfo& vinfo = function.value(vid);
      if (!vinfo.definition.valid() || !function.hasOp(vinfo.definition)) {
        continue;
      }
      const il::Op& def = function.op(vinfo.definition);
      for (const il::ExprId operand : function.operands(def)) {
        markExpr(operand);
      }
      if (def.code == il::OpCode::Load) {
        if (const auto sit = loadOpToSlot.find(vinfo.definition.index());
            sit != loadOpToSlot.end() && liveSlot[sit->second] == 0) {
          liveSlot[sit->second] = 1;
          slotWork.push_back(sit->second);
        }
      }
    }
    while (!slotWork.empty()) {
      const std::size_t si = slotWork.back();
      slotWork.pop_back();
      for (const auto& [bid, oid] : slotInfos[si]->stores) {
        if (!function.hasOp(oid)) {
          continue;
        }
        for (const il::ExprId operand : function.operands(function.op(oid))) {
          markExpr(operand);
        }
      }
    }
  }

  // Sweep all stores of unreachable private stack slots; any now-unused loads
  // and dead Phis feeding them are swept cleanly by `ssa-dce` without risking
  // dangling SSA value references inside dead Phis.
  std::unordered_set<uint32_t> removed;
  for (std::size_t si = 0; si < slotInfos.size(); ++si) {
    if (liveSlot[si] != 0) {
      continue;
    }
    for (const auto& [bid, oid] : slotInfos[si]->stores) {
      if (removed.insert(oid.index()).second && function.hasOp(oid)) {
        function.removeOp(bid, oid);
      }
    }
  }
  return !removed.empty();
}

class RegionDse final : public pass::FunctionPass {
 public:
  RegionDse()
      : FunctionPass([] {
          pass::PassInfo info;
          info.name = "region-dse";
          info.level = il::Maturity::Ssa;
          info.produces = il::Maturity::Ssa;
          info.fixpoint = true;
          info.requirements = {"ssa-optimize"};
          return info;
        }()) {}

  Result<bool> run(pass::Context& context) override {
    const devirt::MemoryRegionMap* regions = context.regions();
    if (regions == nullptr || regions->empty()) {
      return false;
    }
    il::Function& function = context.function();
    const analysis::Dominators dominators = analysis::Dominators::compute(function);
    const bool forwarded = forwardPrivateRegionAccesses(function, *regions, dominators);
    const bool killed = eliminateDeadRegionStores(function, *regions, dominators);
    const bool selfDefKilled = eliminateSelfDefiningSlots(function, *regions, dominators);
    return forwarded || killed || selfDefKilled;
  }
};

}  // namespace

std::unique_ptr<pass::Pass> makeRegionDsePass() {
  return std::make_unique<RegionDse>();
}

}  // namespace xdec::passes
