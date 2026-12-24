// Shared by every fuzz target: the libFuzzer entry point's declaration, byte
// conversions, and the caps that keep one input's walk bounded.
#pragma once

#include <algorithm>
#include <chrono>
#include <cstddef>
#include <cstdint>
#include <span>

#include "xdec/binary/backing_store.h"

/// Defined once per target. Called by libFuzzer, or by replay_main.cpp where
/// libFuzzer is unavailable.
extern "C" int LLVMFuzzerTestOneInput(const uint8_t* data, std::size_t size);

namespace xdec::fuzz {

/// How many entries of any one table a target walks. Tables may legally overlap
/// inside a file, so without a cap a small input can ask for quadratic work and
/// be reported as a hang the parser is not responsible for.
inline constexpr std::size_t kMaxWalk = 256;

/// Hard deadline for targets that run the pass pipeline. Well below the
/// per-input timeout CI gives libFuzzer, so what that timeout still catches is a
/// loop that never reaches a checkpoint.
inline constexpr std::chrono::seconds kPipelineDeadline{5};

template <class Container>
[[nodiscard]] auto firstFew(const Container& items) {
  const std::span view{items};
  return view.first(std::min(view.size(), kMaxWalk));
}

[[nodiscard]] inline binary::FileBuffer toFileBuffer(const uint8_t* data, std::size_t size) {
  return binary::FileBuffer::fromBytes(std::as_bytes(std::span{data, size}));
}

}  // namespace xdec::fuzz
