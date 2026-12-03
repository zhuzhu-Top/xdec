#include "memory/region_analysis.h"

#include <algorithm>
#include <unordered_set>

namespace xdec::passes::region_detail {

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
    std::vector<uint32_t>* outValues) {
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


}  // namespace xdec::passes::region_detail
