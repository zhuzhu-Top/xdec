#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <span>

#include "xdec/analysis/jump_table.h"
#include "xdec/pass/pass.h"
#include "xdec/support/bits.h"

namespace xdec::passes::cfg_detail {

/// Sentinel returned by `readJumpTableTarget` when an entry cannot be decoded
/// (unreadable slot, misaligned target, or implausible relative span).
inline constexpr uint64_t kNoJumpTarget = 1;

/// Maximum plausible span from anchor for a PC-relative jump table entry.
inline constexpr uint64_t kMaxRelativeOffsetSpan = 64ull << 20;

/// Reads and decodes entry `index` of `table` from `image`. When
/// `validateCodeTarget` is true, rejects unaligned targets and PC-relative
/// offsets beyond `kMaxRelativeOffsetSpan`.
[[nodiscard]] inline uint64_t readJumpTableTarget(const ByteReader& image,
                                                  const analysis::JumpTable& table,
                                                  uint64_t index,
                                                  bool validateCodeTarget = true) {
  const uint64_t slot = table.base + index * table.stride;
  std::array<std::byte, 8> bytes{};
  const std::size_t width = table.entryBits / 8;
  if (width == 0 || width > 8 ||
      !image(slot, std::span<std::byte>(bytes).subspan(0, width))) {
    return kNoJumpTarget;
  }
  uint64_t entry = 0;
  for (std::size_t at = 0; at < width; ++at) {
    entry |= static_cast<uint64_t>(bytes[at]) << (at * 8);
  }
  const uint64_t decoded = (entry ^ table.entryXor) + table.entryBias;
  const uint64_t offset =
      (table.signedOffsets ? static_cast<uint64_t>(signExtend(decoded, table.entryBits))
                           : zeroExtend(decoded, table.entryBits))
      << table.offsetShift;
  const uint64_t va = table.relative ? (table.anchor + offset) : decoded;
  if (validateCodeTarget) {
    if (va % 4 != 0) {
      return kNoJumpTarget;
    }
    if (table.relative) {
      const uint64_t span = va > table.anchor ? va - table.anchor : table.anchor - va;
      if (span > kMaxRelativeOffsetSpan) {
        return kNoJumpTarget;
      }
    }
  }
  return va;
}

[[nodiscard]] inline bool isReadableCodeWord(const ByteReader& image, uint64_t va) {
  std::array<std::byte, 4> word{};
  return image(va, word).hasValue();
}

/// Whether `va` could be a branch target: executable when the pipeline supplied
/// memory permissions, otherwise falls back to readability.
[[nodiscard]] inline bool isExecutableCode(const pass::Context& context,
                                           const ByteReader& image, uint64_t va) {
  if (context.function().arch() == Arch::AArch64 && (va & 3ULL) != 0) {
    return false;
  }
  const MemoryFacts& facts = context.memoryFacts();
  return facts.executable ? facts.isExecutable(va) : isReadableCodeWord(image, va);
}

}  // namespace xdec::passes::cfg_detail
