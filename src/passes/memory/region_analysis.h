#pragma once

#include <cstddef>
#include <cstdint>
#include <map>
#include <optional>
#include <set>
#include <unordered_set>
#include <utility>
#include <vector>

#include "xdec/analysis/dominators.h"
#include "xdec/devirt/memory.h"
#include "xdec/il/function.h"

namespace xdec::passes::region_detail {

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

[[nodiscard]] inline bool isPrivateRegion(devirt::RegionKind kind) noexcept {
  return kind == devirt::RegionKind::PrivateRegFile ||
         kind == devirt::RegionKind::PrivateStack;
}

[[nodiscard]] std::optional<SlotKey> matchPrivateSlot(const il::Function& function,
                                                      const devirt::MemoryRegionMap& regions,
                                                      il::ExprId addrId,
                                                      uint32_t accessBits);

[[nodiscard]] RegionAnalysis analyzePrivateRegions(const il::Function& function,
                                                   const devirt::MemoryRegionMap& regions,
                                                   const analysis::Dominators& dominators);

[[nodiscard]] bool allValuesLiveAndDominate(
    const il::Function& function, il::ExprId root, const analysis::Dominators& dominators,
    il::BlockId targetBlock, const std::unordered_set<uint32_t>& removedValues,
    std::vector<uint32_t>* outValues = nullptr);

[[nodiscard]] bool forwardPrivateRegionAccesses(il::Function& function,
                                                const devirt::MemoryRegionMap& regions,
                                                const analysis::Dominators& dominators);

}  // namespace xdec::passes::region_detail
