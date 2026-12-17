// Whole-image conservative write-set analysis for file-backed writable data
// sections (`.data` / `__data`), driven entirely by `SpecEngine` abstract
// evaluation over compiled `.xspec` bytecode (zero hand-coded instruction
// bitmask decoders, architecture-independent).
//
// Soundness contract: a span `[va, va + size)` is reported write-free ONLY if:
//   1. It lies strictly inside an analyzed file-backed, non-zero-filled
//      writable data section (never `.bss`, `.got`, `.init_array`, etc.);
//   2. It does not overlap any pre-excluded range (exported data symbols,
//      unresolved symbolic relocations, or data-resident pointers into `.data`);
//   3. Stepping every executable instruction through `SpecEngine` proves ZERO
//      direct stores, ZERO indexed stores, ZERO unmodeled/intrinsic memory
//      escapes, and ZERO pointer escapes (call arguments, return values, or
//      stored pointer values) cover any byte of the span.
#pragma once

#include <cstdint>
#include <span>
#include <vector>

#include "xdec/analysis/xrefs.h"
#include "xdec/spec/engine.h"

namespace xdec::analysis {

struct WritableDataSpan {
  uint64_t va = 0;
  uint64_t size = 0;
};

struct MutableRange {
  uint64_t start = 0;
  uint64_t end = 0;
};

class WriteFreeDataIndex {
 public:
  WriteFreeDataIndex() = default;

  /// Conservatively analyzes all instructions in `code` using `engine`'s
  /// compiled `.xspec` semantics (parallelized across code chunks) to determine
  /// which byte ranges of `dataSpans` are provably never written or escaped.
  [[nodiscard]] static WriteFreeDataIndex analyze(
      const spec::SpecEngine& engine,
      std::span<const CodeSpan> code,
      std::span<const WritableDataSpan> dataSpans,
      std::span<const MutableRange> preExcluded = {},
      std::span<const uint64_t> dataPointerTargets = {});

  /// Returns true iff `[va, va + size)` (`size > 0`) lies completely within an
  /// analyzed file-backed writable data span and every byte in the span was
  /// proven write-free.
  [[nodiscard]] bool isWriteFree(uint64_t va, uint64_t size) const noexcept;

  [[nodiscard]] uint64_t totalAnalyzedBytes() const noexcept { return totalBytes_; }
  [[nodiscard]] uint64_t writeFreeBytes() const noexcept { return writeFreeBytes_; }
  [[nodiscard]] bool empty() const noexcept { return regions_.empty(); }

 private:
  struct Region {
    uint64_t va = 0;
    uint64_t size = 0;
    // Bit `i` == 1 means byte `va + i` is conservatively MUTABLE.
    std::vector<uint64_t> mutableBits;
  };

  void markMutable(uint64_t start, uint64_t end) noexcept;

  std::vector<Region> regions_;
  uint64_t totalBytes_ = 0;
  uint64_t writeFreeBytes_ = 0;
};

}  // namespace xdec::analysis
