// Provably sound detection of LLVM Machine Outliner (`-moutline`) fragments.
//
// Size-optimised ARM64 firmware (including Apple SEP `-Oz -moutline`) extracts
// repeated 2..18 instruction sequences into shared non-AAPCS64 fragments called
// via `BL`. Those fragments routinely read/write caller-saved scratch registers
// (`x8..x15`), touch callee-saved registers (`x19..x29`) without saving them,
// index or adjust the caller's stack frame (`sp`), return condition codes in
// `NZCV`, or set up `x1..x7` before returning or tail-branching (`B dest`).
//
// Modelling a `BL` to such a fragment as an opaque AAPCS64 call kills live
// scratch registers and `NZCV`, hides writes to `x19..x29` and caller stack
// slots, and breaks loops and branches across the caller.
//
// Conversely, when a straight-line fragment `I_0 .. I_{k-1}; (RET | B dest)`
// neither reads nor writes `x30` (LR) and provably violates the AAPCS64 callee
// contract, inlining `I_0 .. I_{k-1}` directly at the `BL` site (followed by
// `Call(dest)` for `B dest`) is architecturally bit-exact on ARM64 hardware
// and never matches a compliant standalone C function.
#pragma once

#include <cstdint>
#include <unordered_map>
#include <vector>

#include "xdec/support/reader.h"

namespace xdec::spec {
class SpecEngine;
}

namespace xdec::analysis {

struct OutlinedFragment {
  enum class Kind : uint8_t {
    None = 0,
    /// `I_0 .. I_{k-1}; ret` (straight-line, x30 untouched).
    LeafReturn,
    /// `I_0 .. I_{k-1}; b tailTarget` (straight-line, x30 untouched).
    TailBranch,
  };

  Kind kind = Kind::None;
  /// Addresses of the straight-line body instructions prior to `ret` / `b`.
  std::vector<uint64_t> bodyInsns;
  /// Branch destination for `Kind::TailBranch`.
  uint64_t tailTarget = 0;

  [[nodiscard]] bool valid() const noexcept { return kind != Kind::None; }
};

/// Memoises `analyzeOutlinedFragment` results across a single lift run.
struct OutlinedFragmentCache {
  std::unordered_map<uint64_t, OutlinedFragment> results;
};

/// Inspects a direct `BL target` callee and returns an `OutlinedFragment` iff:
///   1. `target` is a straight-line AArch64 sequence of 1..20 fallthrough
///      instructions ending in `ret` (x30) or unconditional `b dest`,
///   2. `target` does not begin with a standalone entry pad (`BTI c`/`jc`,
///      `PACIASP`/`PACIBSP`),
///   3. None of the body instructions reads or writes `x30` (guaranteeing
///      bit-exact inlining at the `BL` site), and
///   4. The lifted IL of the body provably violates the AAPCS64 callee
///      contract (reads live-in `x8..x15`, touches `x19..x29` without a frame,
///      accesses caller stack or leaves `sp` shifted, returns `NZCV`, or
///      returns outputs in `x1..x7`).
[[nodiscard]] OutlinedFragment analyzeOutlinedFragment(const spec::SpecEngine& engine,
                                                       uint64_t target,
                                                       const ByteReader& reader,
                                                       const MemoryFacts& facts,
                                                       OutlinedFragmentCache* cache = nullptr);

}  // namespace xdec::analysis
