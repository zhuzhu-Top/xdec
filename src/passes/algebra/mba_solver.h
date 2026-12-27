// General mathematical MBA simplifiers (zero external dependencies):
//
//   - Layer 1 (Linear MBA / SiMBA): exact truth-table evaluation over {0,1}^k
//     (k <= 5), in-place Möbius inversion over Z_{2^n}, linear-variable
//     peeling, and optimal Boolean re-synthesis. Sound by the Fundamental
//     Theorem of Linear MBA (two-mode LinearMBA / PureBitwise grammar;
//     arithmetic inside binary bitwise ops and non-uniform bitwise constants
//     are treated as opaque leaf variables).
//   - Layer 2 (Degree-2 Polynomial MBA): exact symbolic expansion of products
//     of LinearMBA factors in the commutative conjunction ring Z_{2^n}[B_S]
//     (k <= 4), cancelling quadratic bitwise noise such as
//     `(x & y)*(x | y) + (x & ~y)*(~x & y) -> x * y`.
//
// Both layers are strictly cost-gated: an expression is replaced only when
// the synthesized form has strictly fewer AST operations than the input.
#pragma once

#include "xdec/il/expr.h"
#include "xdec/il/function.h"

namespace xdec::passes {

/// Runs Layer 1 (Linear MBA / Boolean) and, when applicable, Layer 2
/// (Degree-2 Polynomial MBA) on `id`. Returns `id` unchanged when the
/// expression is outside the grammar or cannot be strictly simplified.
[[nodiscard]] il::ExprId simplifyMba(il::Function& function, il::ExprId id);

/// Direct entry points for focused unit testing.
[[nodiscard]] il::ExprId simplifyLinearMba(il::Function& function, il::ExprId id);
[[nodiscard]] il::ExprId simplifyPoly2Mba(il::Function& function, il::ExprId id);
/// Degree-2 Polynomial MBA simplification modulo 2^modBits (1 <= modBits <= ty.bits()).
[[nodiscard]] il::ExprId simplifyPoly2MbaMod(il::Function& function, il::ExprId id,
                                             unsigned modBits);

}  // namespace xdec::passes
