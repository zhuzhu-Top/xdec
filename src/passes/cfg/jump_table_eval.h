#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <span>

#include "xdec/analysis/jump_table.h"
#include "xdec/pass/pass.h"
#include "xdec/support/bits.h"

namespace xdec::passes::cfg_detail {

using analysis::kMaxRelativeOffsetSpan;
using analysis::kNoJumpTarget;
using analysis::readJumpTableTarget;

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
