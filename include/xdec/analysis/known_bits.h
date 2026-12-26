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
#include <optional>
#include <vector>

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

/// Flat per-ExprId DAG memoization table for `computeKnownBits`.
///
/// Safe to reuse across queries within a pass where interned expressions are
/// immutable and any operand rewrite only refines (never loosens) value facts.
/// Entries that encountered an active phi cycle during evaluation are never
/// stored, preserving exact cycle-safe semantics.
struct KnownBitsCache {
  struct Entry {
    KnownBits value{};
    uint8_t remainingDepth = 0;
    uint8_t valid = 0;
  };
  std::vector<Entry> entries;

  void clear() { entries.clear(); }
};

/// Computes guaranteed-0 and guaranteed-1 bit masks for `id` (up to `maxDepth`
/// expression hops; safe on phi cycles). Uses `cache` when provided, or a
/// per-call DAG memo otherwise so shared expression subgraphs run in O(V).
[[nodiscard]] KnownBits computeKnownBits(const il::Function& function, il::ExprId id,
                                         unsigned maxDepth = 16,
                                         KnownBitsCache* cache = nullptr);

/// Provably sound small-domain exhaustive constant folder.
///
/// Finds a pure scalar-integer cut of `root` whose leaves are constants or
/// subexpressions with bounded unknown bits (`popcount(varyingBits)` summed
/// across all leaves `<= maxVaryingBits`, default 8 -> at most 256 states).
/// Evaluates `root` over the complete Cartesian product of all legal bit
/// assignments (a strict superset of all possible runtime inputs) with early
/// exit on the first mismatch. Returns the constant value iff every single
/// assignment produces the exact same result; otherwise returns `std::nullopt`.
[[nodiscard]] std::optional<uint64_t> tryFoldSmallDomainConstant(
    const il::Function& function, il::ExprId root, unsigned maxVaryingBits = 8,
    unsigned maxNodes = 96, KnownBitsCache* cache = nullptr);

/// Provably sound small-domain value-set enumerator: returns the sorted unique
/// set of all values `root` can evaluate to across its bounded-bit cut (up to
/// `maxUnique` distinct outputs). Returns `std::nullopt` when the cut exceeds
/// `maxVaryingBits` / `maxNodes`, encounters an unsupported op, or yields more
/// than `maxUnique` distinct values.
[[nodiscard]] std::optional<std::vector<uint64_t>> enumerateSmallDomainValues(
    const il::Function& function, il::ExprId root, unsigned maxVaryingBits = 8,
    unsigned maxNodes = 96, std::size_t maxUnique = 64,
    KnownBitsCache* cache = nullptr);

}  // namespace xdec::analysis
