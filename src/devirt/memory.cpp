#include "xdec/devirt/memory.h"

#include <algorithm>
#include <cstring>
#include <limits>

namespace xdec::devirt {

const MemoryRegion* MemoryRegionMap::findByAddress(uint64_t va) const noexcept {
  for (const MemoryRegion& r : regions_) {
    if (r.fixedBase.has_value() && va >= *r.fixedBase &&
        va - *r.fixedBase < r.size) {
      return &r;
    }
  }
  return nullptr;
}

const MemoryRegion* MemoryRegionMap::findByBaseReg(il::RegId reg) const noexcept {
  if (!reg.valid()) {
    return nullptr;
  }
  for (const MemoryRegion& r : regions_) {
    if (r.baseReg.has_value() && *r.baseReg == reg) {
      return &r;
    }
  }
  return nullptr;
}

LayeredByteReader::LayeredByteReader() : state_(std::make_shared<State>()) {}

LayeredByteReader::LayeredByteReader(ByteReader base, MemoryFacts baseFacts)
    : state_(std::make_shared<State>()) {
  state_->base = std::move(base);
  state_->baseFacts = std::move(baseFacts);
}

void LayeredByteReader::setBase(ByteReader base, MemoryFacts baseFacts) {
  state_->base = std::move(base);
  state_->baseFacts = std::move(baseFacts);
}

void LayeredByteReader::addOverlay(uint64_t baseVa, std::vector<uint8_t> data,
                                   bool immutable) {
  state_->overlays.push_back(Overlay{baseVa, std::move(data), immutable});
}

Result<void> LayeredByteReader::read(uint64_t va, std::span<std::byte> out) const {
  if (out.empty()) {
    return {};
  }
  const uint64_t total = static_cast<uint64_t>(out.size());
  if (va > std::numeric_limits<uint64_t>::max() - (total - 1)) {
    return err(DiagCode::OutOfRange, "read at {:#x} ({} bytes) wraps the address space", va,
               total);
  }

  // Sweep visible spans in precedence order (newest overlay first, base only
  // for uncovered bytes), matching isImmutable() exactly and avoiding heap
  // allocations or whole-range base reads when base only maps part of the span.
  uint64_t cursor = va;
  std::size_t dstOff = 0;
  uint64_t remaining = total;
  while (remaining != 0) {
    uint64_t spanSize = remaining;
    const Overlay* visible = nullptr;
    for (auto it = state_->overlays.rbegin(); it != state_->overlays.rend(); ++it) {
      if (it->data.empty()) {
        continue;
      }
      if (cursor < it->baseVa) {
        spanSize = std::min(spanSize, it->baseVa - cursor);
      } else if (cursor - it->baseVa < it->data.size()) {
        spanSize = std::min(spanSize,
                            static_cast<uint64_t>(it->data.size()) - (cursor - it->baseVa));
        visible = &*it;
        break;
      }
    }
    const std::size_t chunk = static_cast<std::size_t>(spanSize);
    if (visible != nullptr) {
      const std::size_t srcOff = static_cast<std::size_t>(cursor - visible->baseVa);
      std::memcpy(out.data() + dstOff, visible->data.data() + srcOff, chunk);
    } else if (state_->base) {
      XDEC_TRY_VOID(state_->base(cursor, out.subspan(dstOff, chunk)));
    } else {
      return err(DiagCode::UnmappedAddress, "unmapped read at {:#x} ({} bytes)", cursor, chunk);
    }
    cursor += spanSize;
    dstOff += chunk;
    remaining -= spanSize;
  }
  return {};
}

bool LayeredByteReader::isImmutable(uint64_t va, uint64_t size) const {
  if (size == 0 || va > std::numeric_limits<uint64_t>::max() - (size - 1)) {
    return false;
  }
  while (size != 0) {
    uint64_t spanSize = size;
    const Overlay* visible = nullptr;
    for (auto it = state_->overlays.rbegin(); it != state_->overlays.rend(); ++it) {
      if (it->data.empty()) {
        continue;
      }
      if (va < it->baseVa) {
        // A newer overlay starting ahead limits how far the current source is visible.
        spanSize = std::min(spanSize, it->baseVa - va);
      } else if (va - it->baseVa < it->data.size()) {
        spanSize = std::min(spanSize,
                            static_cast<uint64_t>(it->data.size()) - (va - it->baseVa));
        visible = &*it;
        break;
      }
    }
    if (visible != nullptr ? !visible->immutable
                           : !state_->baseFacts.isImmutable(va, spanSize)) {
      return false;
    }
    va += spanSize;
    size -= spanSize;
  }
  return true;
}

ByteReader LayeredByteReader::asByteReader() const {
  auto state = state_;
  return [state](uint64_t va, std::span<std::byte> out) -> Result<void> {
    LayeredByteReader view;
    view.state_ = state;
    return view.read(va, out);
  };
}

MemoryFacts LayeredByteReader::asMemoryFacts() const {
  auto state = state_;
  MemoryFacts facts = state_->baseFacts;
  facts.immutable = [state](uint64_t va, uint64_t size) -> bool {
    LayeredByteReader view;
    view.state_ = state;
    return view.isImmutable(va, size);
  };
  return facts;
}

std::span<const LayeredByteReader::Overlay> LayeredByteReader::overlays() const noexcept {
  return state_->overlays;
}

}  // namespace xdec::devirt
