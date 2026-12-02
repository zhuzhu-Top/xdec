#include "xdec/passes/region_mem2reg.h"

#include <algorithm>
#include <map>
#include <optional>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include "xdec/analysis/dominators.h"
#include "xdec/devirt/memory.h"
#include "xdec/il/function.h"

#include "transform.h"

namespace xdec::passes {

namespace {

struct SlotKey {
  std::size_t regionIndex = 0;
  int64_t offset = 0;

  friend bool operator<(const SlotKey& a, const SlotKey& b) noexcept {
    if (a.regionIndex != b.regionIndex) {
      return a.regionIndex < b.regionIndex;
    }
    return a.offset < b.offset;
  }
  friend bool operator==(const SlotKey&, const SlotKey&) = default;
};

struct MatchedSlot {
  SlotKey key;
  uint32_t widthBits = 0;
};

[[nodiscard]] bool isPrivateRegion(devirt::RegionKind kind) noexcept {
  return kind == devirt::RegionKind::PrivateRegFile ||
         kind == devirt::RegionKind::PrivateStack;
}

[[nodiscard]] bool exprReferencesEntryReg(const il::Function& function, il::ExprId root,
                                          il::RegId targetReg) {
  if (!root.valid() || !targetReg.valid()) {
    return false;
  }
  std::vector<il::ExprId> work{root};
  std::unordered_set<uint32_t> seen;
  while (!work.empty()) {
    const il::ExprId id = work.back();
    work.pop_back();
    if (!id.valid() || !seen.insert(id.index()).second) {
      continue;
    }
    const il::Expr& e = function.expr(id);
    if (e.op == il::ExprOp::EntryReg &&
        il::RegId{static_cast<uint32_t>(e.immediate)} == targetReg) {
      return true;
    }
    for (unsigned i = 0; i < e.operandCount; ++i) {
      work.push_back(e.operands[i]);
    }
  }
  return false;
}

[[nodiscard]] std::optional<std::pair<il::RegId, int64_t>> matchRegPlusConst(
    const il::Function& function, il::ExprId addr, unsigned depth = 0) {
  if (!addr.valid() || depth > 16) {
    return std::nullopt;
  }
  const il::Expr& e = function.expr(addr);
  if (e.op == il::ExprOp::EntryReg) {
    return std::pair{il::RegId{static_cast<uint32_t>(e.immediate)}, int64_t{0}};
  }
  if ((e.op == il::ExprOp::ZExt || e.op == il::ExprOp::Bitcast) &&
      e.operandCount == 1) {
    return matchRegPlusConst(function, e.operands[0], depth + 1);
  }
  if ((e.op == il::ExprOp::Add || e.op == il::ExprOp::Sub) && e.operandCount == 2) {
    uint64_t c = 0;
    if (function.asConstant(e.operands[1], c)) {
      if (const auto base = matchRegPlusConst(function, e.operands[0], depth + 1)) {
        const int64_t delta = static_cast<int64_t>(c);
        return std::pair{base->first,
                         e.op == il::ExprOp::Add ? (base->second + delta)
                                                 : (base->second - delta)};
      }
    }
    if (e.op == il::ExprOp::Add && function.asConstant(e.operands[0], c)) {
      if (const auto base = matchRegPlusConst(function, e.operands[1], depth + 1)) {
        return std::pair{base->first, base->second + static_cast<int64_t>(c)};
      }
    }
  }
  return std::nullopt;
}

[[nodiscard]] std::optional<SlotKey> matchPrivateSlot(
    const il::Function& function, const devirt::MemoryRegionMap& regions,
    il::ExprId addr, uint32_t accessBits) {
  if (accessBits == 0 || (accessBits % 8) != 0) {
    return std::nullopt;
  }
  const uint64_t accessBytes = accessBits / 8;
  const auto regionList = regions.regions();
  uint64_t constAddr = 0;
  if (function.asConstantThroughCasts(addr, constAddr)) {
    for (std::size_t idx = 0; idx < regionList.size(); ++idx) {
      const auto& r = regionList[idx];
      if (!isPrivateRegion(r.kind) || !r.fixedBase.has_value()) {
        continue;
      }
      if (constAddr >= *r.fixedBase && accessBytes <= r.size &&
          constAddr - *r.fixedBase <= r.size - accessBytes) {
        return SlotKey{idx, static_cast<int64_t>(constAddr - *r.fixedBase)};
      }
    }
    return std::nullopt;
  }

  if (const auto baseOff = matchRegPlusConst(function, addr)) {
    for (std::size_t idx = 0; idx < regionList.size(); ++idx) {
      const auto& r = regionList[idx];
      if (!isPrivateRegion(r.kind) || !r.baseReg.has_value()) {
        continue;
      }
      if (*r.baseReg == baseOff->first) {
        return SlotKey{idx, baseOff->second};
      }
    }
  }
  return std::nullopt;
}

struct SlotInfo {
  il::Type type;
  uint32_t maxAccessBytes = 0;
  bool conflict = false;
  std::set<il::BlockId> storeBlocks;
  std::vector<std::pair<il::BlockId, il::OpId>> loads;
  std::vector<std::pair<il::BlockId, il::OpId>> stores;
};

struct RegionAnalysis {
  std::vector<bool> escapedRegion;
  std::map<SlotKey, SlotInfo> slots;
};

[[nodiscard]] RegionAnalysis analyzePrivateRegions(
    const il::Function& function, const devirt::MemoryRegionMap& regions,
    const analysis::Dominators& dominators) {
  const auto regionList = regions.regions();
  RegionAnalysis out;
  out.escapedRegion.assign(regionList.size(), false);

  for (const il::BlockId bid : function.blockHandles()) {
    if (!dominators.reachable(bid)) {
      continue;
    }
    for (const il::OpId oid : function.block(bid).ops) {
      const il::Op& op = function.op(oid);
      const auto operands = function.operands(op);
      if (op.code == il::OpCode::Load && !operands.empty()) {
        if (const auto slot = matchPrivateSlot(function, regions, operands[0], op.type.bits())) {
          SlotInfo& info = out.slots[*slot];
          info.maxAccessBytes = std::max(info.maxAccessBytes, op.type.bits() / 8);
          if (info.type.isVoid()) {
            info.type = op.type;
          } else if (info.type != op.type) {
            info.conflict = true;
          }
          info.loads.emplace_back(bid, oid);
          continue;
        }
        for (std::size_t idx = 0; idx < regionList.size(); ++idx) {
          if (regionList[idx].baseReg.has_value() &&
              exprReferencesEntryReg(function, operands[0], *regionList[idx].baseReg)) {
            out.escapedRegion[idx] = true;
          }
        }
        continue;
      }
      if (op.code == il::OpCode::Store && operands.size() >= 2) {
        if (const auto slot = matchPrivateSlot(function, regions, operands[0], op.type.bits())) {
          SlotInfo& info = out.slots[*slot];
          info.maxAccessBytes = std::max(info.maxAccessBytes, op.type.bits() / 8);
          if (info.type.isVoid()) {
            info.type = op.type;
          } else if (info.type != op.type) {
            info.conflict = true;
          }
          info.storeBlocks.insert(bid);
          info.stores.emplace_back(bid, oid);
          // Storing a region base pointer into memory leaks/aliases it.
          for (std::size_t idx = 0; idx < regionList.size(); ++idx) {
            if (regionList[idx].baseReg.has_value() &&
                exprReferencesEntryReg(function, operands[1], *regionList[idx].baseReg)) {
              out.escapedRegion[idx] = true;
            }
          }
          continue;
        }
        for (std::size_t idx = 0; idx < regionList.size(); ++idx) {
          if (regionList[idx].baseReg.has_value() &&
              (exprReferencesEntryReg(function, operands[0], *regionList[idx].baseReg) ||
               exprReferencesEntryReg(function, operands[1], *regionList[idx].baseReg))) {
            out.escapedRegion[idx] = true;
          }
        }
        continue;
      }
      for (const il::ExprId arg : operands) {
        for (std::size_t idx = 0; idx < regionList.size(); ++idx) {
          if (op.code == il::OpCode::Call && regionList[idx].callClobbered) {
            continue;
          }
          if (regionList[idx].baseReg.has_value() &&
              exprReferencesEntryReg(function, arg, *regionList[idx].baseReg)) {
            out.escapedRegion[idx] = true;
          }
        }
      }
    }
  }

  // Mark overlapping slots inside the same region as conflicting.
  std::map<std::size_t, std::vector<std::pair<int64_t, uint32_t>>> spansByRegion;
  for (const auto& [key, info] : out.slots) {
    spansByRegion[key.regionIndex].emplace_back(key.offset, info.maxAccessBytes);
  }
  for (const auto& [rIdx, spans] : spansByRegion) {
    for (std::size_t i = 0; i < spans.size(); ++i) {
      for (std::size_t j = i + 1; j < spans.size(); ++j) {
        const int64_t a0 = spans[i].first;
        const int64_t a1 = a0 + static_cast<int64_t>(spans[i].second);
        const int64_t b0 = spans[j].first;
        const int64_t b1 = b0 + static_cast<int64_t>(spans[j].second);
        if (a0 < b1 && b0 < a1) {
          out.slots[SlotKey{rIdx, a0}].conflict = true;
          out.slots[SlotKey{rIdx, b0}].conflict = true;
        }
      }
    }
  }
  return out;
}

[[nodiscard]] bool allValuesLiveAndDominate(
    const il::Function& function, il::ExprId root, const analysis::Dominators& dominators,
    il::BlockId targetBlock, const std::unordered_set<uint32_t>& removedValues,
    std::vector<uint32_t>* outValues = nullptr) {
  if (!root.valid()) {
    return false;
  }
  std::vector<il::ExprId> work{root};
  std::unordered_set<uint32_t> seen;
  while (!work.empty()) {
    const il::ExprId id = work.back();
    work.pop_back();
    if (!id.valid() || !seen.insert(id.index()).second) {
      continue;
    }
    const il::Expr& expr = function.expr(id);
    if (expr.op == il::ExprOp::Value) {
      const il::ValueId val{static_cast<uint32_t>(expr.immediate)};
      if (!function.hasValue(val) || removedValues.contains(val.index())) {
        return false;
      }
      const il::BlockId defBlock = function.value(val).block;
      if (!defBlock.valid() || !dominators.dominates(defBlock, targetBlock)) {
        return false;
      }
      if (outValues != nullptr) {
        outValues->push_back(val.index());
      }
      continue;
    }
    for (unsigned i = 0; i < expr.operandCount; ++i) {
      work.push_back(expr.operands[i]);
    }
  }
  return true;
}

/// Transitive substitution over an acyclic replacement map (every replacement
/// expression has strictly smaller dominator-tree depth than the replaced load).
/// Resolves arbitrarily long cross-slot forwarding chains in a single pass.
class TransitiveSubst {
 public:
  [[nodiscard]] bool empty() const noexcept { return map_.empty(); }
  void set(il::ValueId value, il::ExprId replacement) { map_[value.index()] = replacement; }

  [[nodiscard]] il::ExprId apply(il::Function& function, il::ExprId id) {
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

template <typename SubstT>
bool applySubstAndRemoveOps(il::Function& function, SubstT& subst,
                            const std::vector<std::pair<il::BlockId, il::OpId>>& toRemove) {
  if (toRemove.empty()) {
    return false;
  }
  if (!subst.empty()) {
    for (const il::BlockId bid : function.blockHandles()) {
      for (const il::OpId oid : function.block(bid).ops) {
        const auto operands = function.operands(function.op(oid));
        if (operands.empty()) {
          continue;
        }
        std::vector<il::ExprId> rewritten(operands.begin(), operands.end());
        bool touched = false;
        for (il::ExprId& arg : rewritten) {
          const il::ExprId next = subst.apply(function, arg);
          touched |= next != arg;
          arg = next;
        }
        if (touched) {
          function.setOperands(oid, rewritten);
        }
      }
    }
  }
  std::unordered_set<uint32_t> removed;
  for (const auto& [bid, oid] : toRemove) {
    if (removed.insert(oid.index()).second) {
      function.removeOp(bid, oid);
    }
  }
  return !removed.empty();
}

/// Block-local and cross-block dominating store-to-load / load-to-load
/// forwarding plus redundant identity-store elimination (`store(s, v)` where
/// `s` already holds `v`) for non-escaped, non-conflicting private region
/// slots. Strictly respects `Call`/`Intrinsic`/`Unimplemented` barriers on
/// `callClobbered` regions and preserves all live-out stores.
bool forwardPrivateRegionAccesses(il::Function& function,
                                  const devirt::MemoryRegionMap& regions,
                                  const analysis::Dominators& dominators) {
  const RegionAnalysis analysis = analyzePrivateRegions(function, regions, dominators);
  const auto regionList = regions.regions();
  const auto rpo = dominators.rpo();
  if (rpo.empty() || analysis.slots.empty()) {
    return false;
  }

  const auto isEligible = [&](const SlotKey& key) -> bool {
    if (analysis.escapedRegion[key.regionIndex]) {
      return false;
    }
    const auto it = analysis.slots.find(key);
    return it != analysis.slots.end() && !it->second.conflict;
  };

  bool anyChanged = false;

  // Phase 1: block-local forwarding & identity-store elimination.
  {
    ValueSubst localSubst;
    std::vector<std::pair<il::BlockId, il::OpId>> localRemoved;
    for (const il::BlockId bid : rpo) {
      std::map<SlotKey, std::pair<il::ExprId, il::Type>> state;
      for (const il::OpId oid : function.block(bid).ops) {
        const il::Op& op = function.op(oid);
        const auto operands = function.operands(op);
        if (op.code == il::OpCode::Call || op.code == il::OpCode::Intrinsic ||
            op.code == il::OpCode::Unimplemented) {
          const bool opaqueAll = op.code != il::OpCode::Call;
          for (auto it = state.begin(); it != state.end();) {
            if (opaqueAll || regionList[it->first.regionIndex].callClobbered) {
              it = state.erase(it);
            } else {
              ++it;
            }
          }
          continue;
        }
        if (op.code == il::OpCode::Store && operands.size() >= 2) {
          if (const auto slot = matchPrivateSlot(function, regions, operands[0], op.type.bits());
              slot && isEligible(*slot)) {
            const il::ExprId val = localSubst.apply(function, operands[1]);
            const auto found = state.find(*slot);
            if (found != state.end() && found->second.first == val &&
                found->second.second == op.type) {
              localRemoved.emplace_back(bid, oid);
            } else {
              state[*slot] = {val, op.type};
            }
          }
          continue;
        }
        if (op.code == il::OpCode::Load && !operands.empty()) {
          if (const auto slot = matchPrivateSlot(function, regions, operands[0], op.type.bits());
              slot && isEligible(*slot)) {
            const auto found = state.find(*slot);
            if (found != state.end()) {
              const il::Type srcType = found->second.second;
              if (srcType == op.type) {
                localSubst.set(op.result, found->second.first);
                localRemoved.emplace_back(bid, oid);
                continue;
              }
              if (srcType.isScalarInteger() && op.type.isScalarInteger() &&
                  srcType.bits() > op.type.bits()) {
                localSubst.set(
                    op.result,
                    function.cast(il::ExprOp::Trunc, op.type, found->second.first));
                localRemoved.emplace_back(bid, oid);
                continue;
              }
            }
            state[*slot] = {function.valueRef(op.result), op.type};
          }
        }
      }
    }
    anyChanged |= applySubstAndRemoveOps(function, localSubst, localRemoved);
  }

  // Phase 2: cross-block available-value forwarding & redundant identity-store
  // elimination via O(V + E) height-2 lattice dataflow (Top < Known < Bottom)
  // in RPO order.
  if (rpo.size() < 2) {
    return anyChanged;
  }

  uint32_t maxBlockIndex = 0;
  for (const il::BlockId bid : rpo) {
    maxBlockIndex = std::max(maxBlockIndex, bid.index());
  }
  const std::size_t numBlockSlots = static_cast<std::size_t>(maxBlockIndex) + 1;

  struct SlotEvent {
    il::OpId opId;
    bool isStore = false;
    bool isLoad = false;
    bool isCall = false;
    bool isOpaqueAll = false;
    il::ValueId loadResult;
    il::ExprId expr;
    il::Type type;
  };
  struct GlobalBarrier {
    std::size_t opIndex = 0;
    bool isOpaqueAll = false;
  };

  // Pre-collect per-block call/opaque flags and per-slot event lists in one
  // linear pass over the function.
  std::vector<std::vector<GlobalBarrier>> blockGlobalBarriers(numBlockSlots);
  struct IndexedSlotAccess {
    std::size_t opIndex = 0;
    il::OpId opId;
    bool isStore = false;
    il::ValueId loadResult;
    il::ExprId expr;
    il::Type type;
  };
  std::map<SlotKey, std::unordered_map<uint32_t, std::vector<IndexedSlotAccess>>>
      accessesBySlotBlock;
  std::map<SlotKey, std::size_t> accessCountBySlot;

  for (const il::BlockId bid : rpo) {
    const auto& ops = function.block(bid).ops;
    auto& gbar = blockGlobalBarriers[bid.index()];
    for (std::size_t idx = 0; idx < ops.size(); ++idx) {
      const il::OpId oid = ops[idx];
      const il::Op& op = function.op(oid);
      const auto operands = function.operands(op);
      if (op.code == il::OpCode::Call) {
        gbar.push_back({idx, /*isOpaqueAll=*/false});
      } else if (op.code == il::OpCode::Intrinsic || op.code == il::OpCode::Unimplemented) {
        gbar.push_back({idx, /*isOpaqueAll=*/true});
      } else if (op.code == il::OpCode::Store && operands.size() >= 2) {
        if (const auto slot = matchPrivateSlot(function, regions, operands[0], op.type.bits());
            slot && isEligible(*slot)) {
          accessesBySlotBlock[*slot][bid.index()].push_back(
              {idx, oid, /*isStore=*/true, il::ValueId{}, operands[1], op.type});
          ++accessCountBySlot[*slot];
        }
      } else if (op.code == il::OpCode::Load && !operands.empty()) {
        if (const auto slot = matchPrivateSlot(function, regions, operands[0], op.type.bits());
            slot && isEligible(*slot)) {
          accessesBySlotBlock[*slot][bid.index()].push_back(
              {idx, oid, /*isStore=*/false, op.result, function.valueRef(op.result), op.type});
          ++accessCountBySlot[*slot];
        }
      }
    }
  }

  enum class AvailKind : uint8_t { Top, Known, Bottom };
  struct AvailVal {
    AvailKind kind = AvailKind::Top;
    il::ExprId expr;
    il::Type type;
    il::BlockId defBlock;

    bool operator==(const AvailVal&) const = default;
  };

  TransitiveSubst domSubst;
  std::vector<std::pair<il::BlockId, il::OpId>> domRemoved;
  std::unordered_set<uint32_t> pendingRemovedOps;
  const std::unordered_set<uint32_t> emptyRemoved;

  std::vector<AvailVal> inVal(numBlockSlots);
  std::vector<AvailVal> outVal(numBlockSlots);
  const il::BlockId entryBlock = function.entryBlock();

  const auto meetAvail = [&](const AvailVal& a, const AvailVal& b) -> AvailVal {
    if (a.kind == AvailKind::Top) {
      return b;
    }
    if (b.kind == AvailKind::Top) {
      return a;
    }
    if (a.kind == AvailKind::Known && b.kind == AvailKind::Known &&
        a.expr == b.expr && a.type == b.type) {
      if (a.defBlock == b.defBlock) {
        return a;
      }
      if (allValuesLiveAndDominate(function, a.expr, dominators, entryBlock,
                                   emptyRemoved)) {
        return AvailVal{AvailKind::Known, a.expr, a.type, entryBlock};
      }
    }
    return AvailVal{AvailKind::Bottom, {}, {}, {}};
  };

  for (const auto& [slot, totalCount] : accessCountBySlot) {
    if (totalCount < 2) {
      continue;
    }
    const bool callClobbers = regionList[slot.regionIndex].callClobbered;
    const auto& perBlock = accessesBySlotBlock[slot];

    // Precompute per-block merged event list (slot accesses + relevant barriers)
    // only for blocks that touch this slot or have a relevant barrier.
    std::vector<std::vector<SlotEvent>> slotEvents(numBlockSlots);
    for (const il::BlockId bid : rpo) {
      const uint32_t bidx = bid.index();
      const auto accIt = perBlock.find(bidx);
      const auto& gbar = blockGlobalBarriers[bidx];
      bool hasRelevantBar = false;
      for (const GlobalBarrier& gb : gbar) {
        if (gb.isOpaqueAll || callClobbers) {
          hasRelevantBar = true;
          break;
        }
      }
      if (accIt == perBlock.end() && !hasRelevantBar) {
        continue;
      }
      auto& merged = slotEvents[bidx];
      std::size_t ai = 0;
      std::size_t bi = 0;
      const auto* accs = accIt != perBlock.end() ? &accIt->second : nullptr;
      const std::size_t an = accs != nullptr ? accs->size() : 0;
      const std::size_t bn = gbar.size();
      while (ai < an || bi < bn) {
        while (bi < bn && !gbar[bi].isOpaqueAll && !callClobbers) {
          ++bi;
        }
        const bool takeAcc =
            ai < an && (bi >= bn || (*accs)[ai].opIndex < gbar[bi].opIndex);
        if (takeAcc) {
          const auto& a = (*accs)[ai++];
          merged.push_back(
              {a.opId, a.isStore, !a.isStore, false, false, a.loadResult, a.expr, a.type});
        } else if (bi < bn) {
          const auto& gb = gbar[bi++];
          merged.push_back({il::OpId{}, false, false, !gb.isOpaqueAll, gb.isOpaqueAll,
                            il::ValueId{}, il::ExprId{}, il::Type{}});
        }
      }
    }

    const auto transferBlock = [&](il::BlockId bid, AvailVal cur) -> AvailVal {
      for (const SlotEvent& ev : slotEvents[bid.index()]) {
        if (ev.isOpaqueAll || ev.isCall) {
          cur = AvailVal{AvailKind::Bottom, {}, {}, {}};
        } else if (ev.isStore) {
          cur = AvailVal{AvailKind::Known, ev.expr, ev.type, bid};
        } else if (ev.isLoad) {
          if (cur.kind != AvailKind::Known) {
            cur = AvailVal{AvailKind::Known, ev.expr, ev.type, bid};
          }
        }
      }
      return cur;
    };

    for (const il::BlockId bid : rpo) {
      inVal[bid.index()] = AvailVal{AvailKind::Top, {}, {}, {}};
      outVal[bid.index()] = AvailVal{AvailKind::Top, {}, {}, {}};
    }

    // Height-2 monotone RPO fixpoint: converges in 1 pass on DAGs, <= 3 on loops.
    bool changed = true;
    for (unsigned iter = 0; changed && iter < 8; ++iter) {
      changed = false;
      for (const il::BlockId bid : rpo) {
        AvailVal in{AvailKind::Top, {}, {}, {}};
        if (bid == entryBlock) {
          in.kind = AvailKind::Bottom;
        } else {
          for (const il::BlockId pred : function.block(bid).predecessors) {
            if (!dominators.reachable(pred)) {
              continue;
            }
            in = meetAvail(in, outVal[pred.index()]);
            if (in.kind == AvailKind::Bottom) {
              break;
            }
          }
          if (in.kind == AvailKind::Top) {
            in.kind = AvailKind::Bottom;
          }
        }
        inVal[bid.index()] = in;
        const AvailVal nextOut = transferBlock(bid, in);
        if (!(nextOut == outVal[bid.index()])) {
          outVal[bid.index()] = nextOut;
          changed = true;
        }
      }
    }

    // Apply proven cross-block forwards and identity-store eliminations.
    for (const il::BlockId bid : rpo) {
      const auto& events = slotEvents[bid.index()];
      if (events.empty()) {
        continue;
      }
      AvailVal cur = inVal[bid.index()];
      for (const SlotEvent& ev : events) {
        if (ev.isOpaqueAll || ev.isCall) {
          cur = AvailVal{AvailKind::Bottom, {}, {}, {}};
          continue;
        }
        if (pendingRemovedOps.contains(ev.opId.index())) {
          continue;
        }
        if (ev.isStore) {
          if (cur.kind == AvailKind::Known && cur.defBlock != bid &&
              cur.type == ev.type && cur.expr == ev.expr &&
              dominators.dominates(cur.defBlock, bid)) {
            pendingRemovedOps.insert(ev.opId.index());
            domRemoved.emplace_back(bid, ev.opId);
            continue;
          }
          cur = AvailVal{AvailKind::Known, ev.expr, ev.type, bid};
        } else if (ev.isLoad) {
          if (cur.kind == AvailKind::Known && cur.defBlock != bid &&
              dominators.strictlyDominates(cur.defBlock, bid) &&
              allValuesLiveAndDominate(function, cur.expr, dominators, cur.defBlock,
                                       emptyRemoved)) {
            bool matched = false;
            if (cur.type == ev.type) {
              domSubst.set(ev.loadResult, cur.expr);
              matched = true;
            } else if (cur.type.isScalarInteger() && ev.type.isScalarInteger() &&
                       cur.type.bits() > ev.type.bits()) {
              domSubst.set(ev.loadResult,
                           function.cast(il::ExprOp::Trunc, ev.type, cur.expr));
              matched = true;
            }
            if (matched) {
              pendingRemovedOps.insert(ev.opId.index());
              domRemoved.emplace_back(bid, ev.opId);
              continue;
            }
          }
          if (cur.kind != AvailKind::Known) {
            cur = AvailVal{AvailKind::Known, ev.expr, ev.type, bid};
          }
        }
      }
    }
  }

  anyChanged |= applySubstAndRemoveOps(function, domSubst, domRemoved);
  return anyChanged;
}

class RegionMem2Reg final : public pass::FunctionPass {
 public:
  RegionMem2Reg()
      : FunctionPass([] {
          pass::PassInfo info;
          info.name = "region-mem2reg";
          info.level = il::Maturity::Ssa;
          info.produces = il::Maturity::Ssa;
          info.requirements = {"ssa-construct"};
          return info;
        }()) {}

  Result<bool> run(pass::Context& context) override {
    const devirt::MemoryRegionMap* regions = context.regions();
    if (regions == nullptr || regions->empty()) {
      return false;
    }

    il::Function& function = context.function();
    const analysis::Dominators dominators = analysis::Dominators::compute(function);
    RegionAnalysis analysis = analyzePrivateRegions(function, *regions, dominators);
    const auto regionList = regions->regions();

    std::vector<SlotKey> promotable;
    for (const auto& [key, info] : analysis.slots) {
      if (analysis.escapedRegion[key.regionIndex] || info.conflict ||
          regionList[key.regionIndex].callClobbered ||
          info.stores.empty() || info.loads.empty()) {
        continue;
      }
      promotable.push_back(key);
    }
    if (promotable.empty()) {
      return forwardPrivateRegionAccesses(function, *regions, dominators);
    }

    // Place Phis via Cytron dominance frontiers. Seed entry with a sentinel
    // `Undef`; if any Load actually observes that sentinel, skip promoting that
    // slot so live-in region loads remain sound!
    std::map<SlotKey, std::vector<il::ExprId>> versions;
    std::map<il::BlockId, std::vector<std::pair<SlotKey, il::OpId>>> phiSites;
    std::map<std::pair<il::BlockId, SlotKey>, il::ValueId> phiValues;
    std::unordered_map<uint32_t, SlotKey> opToSlot;
    std::unordered_set<uint32_t> isStoreOp;

    for (const SlotKey& slot : promotable) {
      const SlotInfo& info = analysis.slots.at(slot);
      for (const auto& [bid, oid] : info.loads) {
        opToSlot.emplace(oid.index(), slot);
      }
      for (const auto& [bid, oid] : info.stores) {
        opToSlot.emplace(oid.index(), slot);
        isStoreOp.insert(oid.index());
      }
      versions[slot].push_back(function.undefined(info.type));

      std::set<il::BlockId> defBlocks = info.storeBlocks;
      defBlocks.insert(function.entryBlock());
      std::vector<il::BlockId> worklist(defBlocks.begin(), defBlocks.end());
      std::set<il::BlockId> placed;
      std::set<il::BlockId> everOnWorklist = defBlocks;
      while (!worklist.empty()) {
        const il::BlockId defsite = worklist.back();
        worklist.pop_back();
        for (const il::BlockId join : dominators.frontier(defsite)) {
          if (!placed.insert(join).second) {
            continue;
          }
          const il::ValueId merged =
              function.prependPhi(join, function.block(join).va, info.type);
          const il::OpId phiOp = function.value(merged).definition;
          phiSites[join].emplace_back(slot, phiOp);
          phiValues[{join, slot}] = merged;
          if (everOnWorklist.insert(join).second) {
            worklist.push_back(join);
          }
        }
      }
    }

    // Rename over dominator tree, tracking which slots read an uninitialized
    // entry sentinel (making them ineligible for pure store-backed promotion).
    std::map<il::OpId, std::map<uint32_t, il::ExprId>> phiInputs;
    std::map<il::ValueId, il::ExprId> loadReplacements;
    std::set<SlotKey> liveInReads;

    auto rename = [&](auto& self, il::BlockId bid) -> void {
      std::map<SlotKey, std::size_t> pushed;
      const auto pushVer = [&](const SlotKey& slot, il::ExprId val) {
        versions[slot].push_back(val);
        ++pushed[slot];
      };
      for (const auto& [slot, phiOp] : phiSites[bid]) {
        (void)phiOp;
        pushVer(slot, function.valueRef(phiValues[{bid, slot}]));
      }
      for (const il::OpId oid : function.block(bid).ops) {
        const auto found = opToSlot.find(oid.index());
        if (found == opToSlot.end()) {
          continue;
        }
        const SlotKey& slot = found->second;
        const il::Op& op = function.op(oid);
        if (isStoreOp.contains(oid.index())) {
          pushVer(slot, function.operands(op)[1]);
        } else {
          const il::ExprId cur = versions[slot].back();
          if (function.expr(cur).op == il::ExprOp::Undef) {
            liveInReads.insert(slot);
          }
          loadReplacements.emplace(op.result, cur);
        }
      }
      for (const il::BlockId succ : function.block(bid).successors) {
        const auto sitesIt = phiSites.find(succ);
        if (sitesIt == phiSites.end()) {
          continue;
        }
        const auto& preds = function.block(succ).predecessors;
        for (uint32_t idx = 0; idx < preds.size(); ++idx) {
          if (preds[idx] != bid) {
            continue;
          }
          for (const auto& [slot, phiOp] : sitesIt->second) {
            phiInputs[phiOp].emplace(idx, versions[slot].back());
          }
        }
      }
      for (const il::BlockId child : dominators.children(bid)) {
        self(self, child);
      }
      for (const auto& [slot, count] : pushed) {
        auto& stack = versions[slot];
        stack.resize(stack.size() - count);
      }
    };
    rename(rename, function.entryBlock());

    // Finalize Phi operands, excluding any slot with live-in reads (remove its
    // newly created Phis and keep its memory ops intact).
    std::set<SlotKey> promotedSet(promotable.begin(), promotable.end());
    for (const SlotKey& bad : liveInReads) {
      promotedSet.erase(bad);
    }
    if (promotedSet.empty()) {
      for (const auto& [bid, sites] : phiSites) {
        for (const auto& [slot, phiOp] : sites) {
          (void)slot;
          function.removeOp(bid, phiOp);
        }
      }
      return forwardPrivateRegionAccesses(function, *regions, dominators);
    }

    ValueSubst subst;
    for (const auto& [val, repl] : loadReplacements) {
      const il::OpId defId = function.value(val).definition;
      const auto slotIt = opToSlot.find(defId.index());
      if (slotIt != opToSlot.end() && promotedSet.contains(slotIt->second)) {
        subst.set(val, repl);
      }
    }

    for (const auto& [bid, sites] : phiSites) {
      for (const auto& [slot, phiOp] : sites) {
        if (!promotedSet.contains(slot)) {
          function.removeOp(bid, phiOp);
          continue;
        }
        const auto& preds = function.block(bid).predecessors;
        std::vector<il::ExprId> incoming(preds.size(),
                                         function.undefined(analysis.slots.at(slot).type));
        if (const auto it = phiInputs.find(phiOp); it != phiInputs.end()) {
          for (const auto& [idx, expr] : it->second) {
            incoming[idx] = expr;
          }
        }
        function.setOperands(phiOp, incoming);
      }
    }

    for (const il::BlockId bid : function.blockHandles()) {
      if (!dominators.reachable(bid)) {
        continue;
      }
      for (const il::OpId oid : function.block(bid).ops) {
        const auto operands = function.operands(function.op(oid));
        if (operands.empty()) {
          continue;
        }
        std::vector<il::ExprId> rewritten(operands.begin(), operands.end());
        bool changed = false;
        for (il::ExprId& arg : rewritten) {
          const il::ExprId next = subst.apply(function, arg);
          changed |= next != arg;
          arg = next;
        }
        if (changed) {
          function.setOperands(oid, rewritten);
        }
      }
    }

    for (const SlotKey& slot : promotedSet) {
      const SlotInfo& info = analysis.slots.at(slot);
      for (const auto& [bid, oid] : info.loads) {
        function.removeOp(bid, oid);
      }
      for (const auto& [bid, oid] : info.stores) {
        function.removeOp(bid, oid);
      }
    }
    (void)forwardPrivateRegionAccesses(function, *regions, dominators);
    return true;
  }
};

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

std::unique_ptr<pass::Pass> makeRegionMem2RegPass() {
  return std::make_unique<RegionMem2Reg>();
}

std::unique_ptr<pass::Pass> makeRegionDsePass() {
  return std::make_unique<RegionDse>();
}

}  // namespace xdec::passes
