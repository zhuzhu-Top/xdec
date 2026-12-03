#pragma once

#include "xdec/analysis/call_abi.h"
#include "xdec/il/function.h"
#include "xdec/pass/pass.h"

namespace xdec::passes {

/// Predicate-aware sparse conditional constant propagation (SCCP) over an SSA
/// function. Evaluates constants and edge-implied predicate facts along
/// reachable edges (including 2-way jump-table indirect branches when `image`
/// is supplied), rewrites constant values / edge-implied expressions, and folds
/// constant-conditioned branches.
[[nodiscard]] bool runSccp(il::Function& function, const ByteReader* image = nullptr,
                           const MemoryFacts* memoryFacts = nullptr);

/// Worklist-based Phi collapse: eliminates Phis whose non-self incoming arms
/// agree on a single expression, substituting transitively in O(Phis + Ops).
[[nodiscard]] bool simplifyPhis(il::Function& function);

/// Narrows 64-bit register Phis that only ever carry <=32-bit values and are
/// only ever consumed through <=32-bit truncations/low extracts.
[[nodiscard]] bool narrowPhiWidths(il::Function& function);

/// Elides pure-Phi trampoline blocks (`Phi* ; Branch(Next)`) whose Phis are
/// consumed exclusively by `Next`'s Phis.
[[nodiscard]] bool elidePhiTrampolines(il::Function& function);

/// Demand-driven whole-function SSA dead code elimination.
[[nodiscard]] bool ssaDce(il::Function& function);

/// Removes dead writes to untracked registers that cannot be observed by
/// subsequent reads, calls, or function returns.
[[nodiscard]] bool deadUntrackedRegWrites(il::Function& function,
                                          const analysis::CallNameSources& nameSources);

/// Top-down exhaustive folding of opaque constants over small-domain variables
/// (`popcount(varyingBits) <= 8`).
[[nodiscard]] bool foldSmallDomainConstants(il::Function& function);

}  // namespace xdec::passes
