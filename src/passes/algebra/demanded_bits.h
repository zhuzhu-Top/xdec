// Top-down DemandedBits simplification for masked & truncated integer expressions.
//
// Given an expression whose consumer only observes bits in `demandedMask`
// (from `Trunc(dstBits, x)` or `And(x, Const(mask))`), recursively prunes
// redundant masks, dead OR/XOR/AND contributions, and unneeded extensions.
#pragma once

#include <cstdint>

#include "xdec/analysis/known_bits.h"
#include "xdec/il/function.h"

namespace xdec::passes {

/// Simplifies `id` under the guarantee that only bits in `demandedMask` are
/// observed by the consumer (`1 <= bits <= 64`). Returns an expression whose
/// bits inside `demandedMask` are guaranteed identical to `id`'s.
[[nodiscard]] il::ExprId simplifyDemandedBits(il::Function& function, il::ExprId id,
                                              uint64_t demandedMask, unsigned depth = 0,
                                              analysis::KnownBitsCache* kbCache = nullptr);

}  // namespace xdec::passes
