// On-demand beta-reduction (inlining) of tiny single-block, call-free,
// stack-free leaf helper functions whose call sites dominate an unresolved
// indirect branch.
//
// Soundness: a single-block leaf function containing only `Load`, `Store`,
// `Nop`, and `Return` — with no calls, no control flow, no local stack
// accesses, and every `EntryReg` bound to an ABI argument — is an exact pure
// macro over its argument registers and caller memory. Splicing its ops before
// the call site preserves semantics identically while letting caller-side
// `StackProp`, `Algebra`, and `ConstFoldMemory` cancel pointer-derived masks
// and expose the true branch target.
#pragma once

#include <cstdint>
#include <memory>
#include <unordered_map>

#include "xdec/decompile/driver.h"
#include "xdec/il/function.h"
#include "xdec/pass/registry.h"

namespace xdec::decompile {

/// Per-decompile cache of probed callee VAs: `nullptr` marks a callee already
/// checked and found ineligible for leaf inlining.
using LeafHelperCache = std::unordered_map<uint64_t, std::unique_ptr<il::Function>>;

/// True when `function` has at least one reachable block ending in an
/// `IndirectBranch` with no resolved targets.
[[nodiscard]] bool hasUnresolvedIndirectBranch(const il::Function& function);

/// Attempts to inline eligible single-block leaf helpers at direct call sites
/// that dominate an unresolved indirect branch in `function`.
/// Returns true if at least one call site was inlined (caller should re-run
/// SSA simplification passes afterwards).
[[nodiscard]] bool tryInlineLeafHelpers(il::Function& function, const spec::SpecEngine& engine,
                                        const ByteReader& reader, pass::Registry& registry,
                                        const DriverOptions& options, LeafHelperCache& cache);

}  // namespace xdec::decompile
