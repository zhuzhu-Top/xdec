#pragma once

#include "xdec/analysis/call_abi.h"
#include "xdec/il/function.h"

namespace xdec::passes {

/// Sparse conditional constant propagation (SCCP) over an SSA function.
/// Evaluates constants along reachable edges, prunes unreachable Phi arms,
/// rewrites constant-folded conditions, and substitutes resolved values.
[[nodiscard]] bool runSccp(il::Function& function);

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
