// Known-bits dataflow over SSA expression trees: proves which individual bits
// of an integer expression are guaranteed 0 (`zero`) or guaranteed 1 (`one`)
// across all runtime inputs.
//
// Strictly sound: whenever a bit cannot be proved fixed (unknown inputs,
// non-constant shifts, loops, unsupported ops), both `zero` and `one` leave
// that bit clear ("unknown"). Used by algebraic simplification (borrow-free
// bit-split subtraction, split masked-bit shifts, redundant mask elimination)
// and index-bound reasoning.
#pragma once

#include <cstdint>

#include "xdec/il/expr.h"
#include "xdec/il/function.h"
#include "xdec/support/bits.h"

namespace xdec::analysis {

struct KnownBits {
  /// Bit i is 1 iff bit i of the value is provably 0.
  uint64_t zero = 0;
  /// Bit i is 1 iff bit i of the value is provably 1.
  uint64_t one = 0;
  /// Width in bits (1..64); bits >= width are always 0 in both masks.
  unsigned width = 0;

  [[nodiscard]] uint64_t widthMask() const noexcept {
    return width >= 64 ? ~uint64_t{0} : lowMask(width);
  }
  [[nodiscard]] bool isConstant() const noexcept {
    return width > 0 && ((zero | one) & widthMask()) == widthMask() && !hasConflict();
  }
  [[nodiscard]] uint64_t constantValue() const noexcept { return one & widthMask(); }
  [[nodiscard]] bool hasConflict() const noexcept { return (zero & one) != 0; }
  [[nodiscard]] uint64_t possibleOnes() const noexcept { return widthMask() & ~zero; }

  static KnownBits unknown(unsigned bits) noexcept { return KnownBits{0, 0, bits}; }
  static KnownBits constant(uint64_t value, unsigned bits) noexcept {
    const uint64_t m = bits >= 64 ? ~uint64_t{0} : lowMask(bits);
    const uint64_t v = value & m;
    return KnownBits{m & ~v, v, bits};
  }
};

/// Computes guaranteed-0 and guaranteed-1 bit masks for `id` (up to `maxDepth`
/// expression hops; safe on phi cycles).
[[nodiscard]] KnownBits computeKnownBits(const il::Function& function, il::ExprId id,
                                         unsigned maxDepth = 16);

}  // namespace xdec::analysis
