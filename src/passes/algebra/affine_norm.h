// Closed affine ring normalizer over Z / 2^W Z (`AffineSum`).
//
// Collects arbitrary nested compositions of `{Add, Sub, Neg, Not, Mul(const), Const}`
// using the exact modular identities `~x == -x - 1` and `(a + b) * k == a*k + b*k`,
// cancels like terms, folds constants, and reconstructs a unique canonical minimal-op
// expression. Subsumes dozens of ad-hoc Add/Sub/Mul/Neg/Not rewrite rules in one
// confluent, idempotent pass.
#pragma once

#include "xdec/il/function.h"

namespace xdec::passes {

/// Normalizes an arithmetic root (`Add`, `Sub`, `Neg`, `Not`, `Mul`) in Z / 2^W Z
/// for scalar integer widths `8 <= W <= 64`. Returns `id` unchanged if no
/// simplification or canonicalization applies.
[[nodiscard]] il::ExprId simplifyAffineRing(il::Function& function, il::ExprId id);

}  // namespace xdec::passes
