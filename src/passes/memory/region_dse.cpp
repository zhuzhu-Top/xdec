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
    return forwarded || killed;
  }
};

}  // namespace

std::unique_ptr<pass::Pass> makeRegionDsePass() {
  return std::make_unique<RegionDse>();
}

}  // namespace xdec::passes
