// Pure-static recovery of one-time lazy-initialized `.data` dispatch tables.
//
// Protected binaries frequently hide internal callees and libc imports behind
// a writable function-pointer slot `g_slot` whose initial loader value points
// to a one-time initializer stub `init_stub`. On first invocation, `init_stub`
// runs a pure decryption routine over a `.data` pointer array `T`, atomically
// replaces `*g_slot = getter` (where `getter` is a pure function returning `&T`),
// and returns `&T`.
//
// This analysis evaluates candidate `init_stub` routines purely statically
// using `xdec`'s own `il::Interpreter` over copy-on-write memory (with
// deterministic synthetic sentinel addresses for unresolved symbolic GOT
// imports and strict purity checks: zero syscalls, zero external calls, bounded
// step budget). A table is accepted ONLY when `init_stub`:
//   1. Returns cleanly without external side effects;
//   2. Overwrites `g_slot` with a pure executable `getter` whose static
//      evaluation returns a constant `.data` address `T` without writing memory;
//   3. Writes >= 4 distinct 64-bit slots into a contiguous `.data` range
//      starting at `T` and returns `T`.
//
// Proven slots, getters, decrypted table bytes, and synthetic import names are
// then exposed directly to `ByteReader`, `MemoryFacts`, and `SymbolResolver`
// so `const-fold-memory` + `ssa-optimize` + `resolve-call` fold every indirect
// dispatch call natively with zero binary-specific heuristics.
#pragma once

#include <cstddef>
#include <cstdint>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

#include "xdec/spec/engine.h"
#include "xdec/support/reader.h"
#include "xdec/support/result.h"

namespace xdec::analysis {

struct LazySlotCandidate {
  uint64_t slotVa = 0;
  uint64_t initVa = 0;
};

struct LazyTableEntry {
  uint64_t slotVa = 0;
  uint64_t initVa = 0;
  uint64_t getterVa = 0;
  uint64_t tableVa = 0;
  std::vector<std::byte> tableBytes;
};

class LazyTableIndex {
 public:
  LazyTableIndex() = default;

  /// Purely statically analyzes `candidates` using `engine` + `il::Interpreter`.
  /// `gotPatches` maps unresolved GOT slot VAs -> synthetic sentinel VAs;
  /// `syntheticToName` maps those sentinel VAs back to exact imported symbol names.
  [[nodiscard]] static LazyTableIndex analyze(
      const spec::SpecEngine& engine,
      const ByteReader& baseReader,
      const MemoryFacts& baseFacts,
      std::span<const LazySlotCandidate> candidates,
      std::span<const std::pair<uint64_t, uint64_t>> gotPatches = {},
      const std::unordered_map<uint64_t, std::string>& syntheticToName = {});

  [[nodiscard]] bool empty() const noexcept { return tables_.empty(); }
  [[nodiscard]] const std::vector<LazyTableEntry>& tables() const noexcept { return tables_; }

  /// Reads patched bytes if `[va, va + out.size())` overlaps a proven lazy slot
  /// or decrypted dispatch table; returns false if untouched (caller falls back
  /// to base image reader).
  [[nodiscard]] bool read(uint64_t va, std::span<std::byte> out) const noexcept;

  /// True iff `[va, va + size)` is completely covered by a proven post-init lazy
  /// slot (`*g_slot == getterVa`) or a proven decrypted dispatch table.
  [[nodiscard]] bool isImmutable(uint64_t va, uint64_t size) const noexcept;

  /// Returns `T` if `calleeVa` is a proven pure table getter (or lazy init stub)
  /// whose steady-state return value is constant table base `T`.
  [[nodiscard]] std::optional<uint64_t> pureConstantReturn(uint64_t calleeVa) const noexcept;

  /// Resolves a synthetic sentinel address (produced when a decrypted table slot
  /// references an imported GOT symbol) back to its exact import symbol name.
  [[nodiscard]] std::optional<std::string_view> importNameAt(uint64_t va) const noexcept;

 private:
  struct PatchSpan {
    uint64_t va = 0;
    std::vector<std::byte> bytes;
  };

  std::vector<LazyTableEntry> tables_;
  std::vector<PatchSpan> patches_;
  std::unordered_map<uint64_t, uint64_t> pureConstReturns_;
  std::unordered_map<uint64_t, std::string> syntheticToName_;
};

}  // namespace xdec::analysis
