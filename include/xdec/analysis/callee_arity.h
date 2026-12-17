// Provably sound static register-arity analysis for direct AArch64 callees.
//
// Without an imported C header prototype, SSA construction conservatively
// attaches all 8 AAPCS64 integer argument registers (x0..x7) to every Call.
// In stripped / statically linked binaries, that over-approximation both
// clutters call sites (`sub_xxx(arg1, ..., arg8)`) and forces dead registers
// (`arg2..arg8`) to look live-in across callers and through Phi merges.
//
// `proveAArch64CalleeRegisterArity` performs a bounded, strictly conservative
// forward dataflow scan of the callee's own machine instructions to prove
// which argument registers `x0..x7` can *ever* be read before being
// overwritten. Any unrecognised instruction, indirect call/branch, unmapped
// read, or budget limit immediately marks every unwritten `x0..x7` as may-read,
// so the returned arity is a guaranteed sound upper bound — never a guess.
#pragma once

#include <cstddef>
#include <cstdint>
#include <optional>
#include <unordered_map>

#include "xdec/support/reader.h"

namespace xdec::analysis {

struct CalleeArityEntry {
  uint8_t mayRead = 0xffu;
  bool mayReturn = true;
  bool clobbersAllArgs = false;
};

/// Memoises proven may-read argument register bitmasks (`bit 0..7` = `x0..x7`)
/// and returnability across calls within a single pass run.
struct CalleeArityCache {
  std::unordered_map<uint64_t, CalleeArityEntry> entries;
};

/// Returns a provably sound upper bound on the number of integer argument
/// registers (`0..7`) that the AArch64 function at `calleeVa` may read before
/// overwriting, or `std::nullopt` when all 8 registers (`x0..x7`) may be read
/// (or when the callee cannot be bounded).
[[nodiscard]] std::optional<std::size_t> proveAArch64CalleeRegisterArity(
    uint64_t calleeVa, const ByteReader& image, const MemoryFacts& facts,
    CalleeArityCache* cache = nullptr);

}  // namespace xdec::analysis
