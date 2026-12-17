// Width-independent pure Boolean-lattice normalizer (`simplifyPureBoolean`).
//
// Because bitwise `{And, Or, Xor, Not}` operate bit-independently across ANY
// scalar integer width (1..128 bits, including NEON SIMD vectors), any pure
// Boolean sub-DAG over `k <= 3` variables (unifying complementary constants `C`
// and `~C` as one variable) is uniquely represented by an 8-bit truth table
// and synthesized directly to its globally minimal-op AST.
//
// Subsumes all hand-written Boolean-lattice identities at once:
//   - De Morgan: `~(~a & ~b) -> a | b`, `~(~a | ~b) -> a & b`
//   - Absorption: `a & (a | b) -> a`, `a | (a & b) -> a`
//   - XOR decompositions: `(a | b) & ~(a & b) -> a ^ b`, `(a & ~b) | (~a & b) -> a ^ b`,
//                         `(a | b) & (~a | ~b) -> a ^ b`
//   - Bit-clear / masking: `(a ^ b) & a -> a & ~b`, `(a ^ b) | a -> a | b`,
//                          `a ^ (a & b) -> a & ~b`, `(a & b) | (a & ~b) -> a`, ...
#pragma once

#include "xdec/il/function.h"

namespace xdec::passes {

/// Simplifies a pure Boolean-lattice expression (`And`, `Or`, `Xor`, `Not`) at
/// any scalar integer width `1..128` bits. Returns `id` unchanged when no
/// strictly simpler Boolean form exists.
[[nodiscard]] il::ExprId simplifyPureBoolean(il::Function& function, il::ExprId id);

}  // namespace xdec::passes
