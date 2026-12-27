// Bitwise, shift/rotate, KnownBits, and narrowing-truncation algebraic rules.
//
// Each function returns a valid `il::ExprId` when a rewrite fires, or an
// invalid `il::ExprId{}` when unchanged so the top-level driver can chain
// rules cleanly without duplicating boilerplate.
#pragma once

#include "xdec/analysis/known_bits.h"
#include "xdec/il/expr.h"
#include "xdec/il/function.h"

namespace xdec::passes {

/// Bitwise AND rewrites (absorption, KnownBits redundant mask stripping,
/// shift-factoring `(x << k) & mask` / `(a << k) & (b << k)`).
[[nodiscard]] il::ExprId simplifyBitwiseAnd(il::Function& function, const il::Expr& expr,
                                            analysis::KnownBitsCache* kbCache = nullptr);

/// Bitwise OR rewrites (absorption, mask-distributive `(v & M1) | (v & M2)`,
/// `zext(a_i1) | zext(b_i1)` pullout).
[[nodiscard]] il::ExprId simplifyBitwiseOr(il::Function& function, const il::Expr& expr);

/// Bitwise XOR rewrites (mask-distributive `(v & M1) ^ (v & M2)`,
/// `((v & M1) ^ C) ^ (v & M2)`, `(a ^ C) ^ a`, `zext(a_i1) ^ zext(b_i1)`).
[[nodiscard]] il::ExprId simplifyBitwiseXor(il::Function& function, const il::Expr& expr);

/// Borrow-free bit-split subtraction: `C - (v & M) -> (v & M) ^ C` when
/// `(C & M) == M` (zero borrow at every bit position).
[[nodiscard]] il::ExprId simplifyBitSplitSub(il::Function& function, const il::Expr& expr);

/// Shift & rotate rewrites: nested constant rotates, rotate-pair cancellation
/// across constant bitwise ops, nested constant logical shifts, and KnownBits-
/// proven split masked-bit shifts `sh(sh(x, s), s ^ k) -> sh(x, k)`.
[[nodiscard]] il::ExprId simplifyShiftAndRotate(il::Function& function, const il::Expr& expr,
                                                analysis::KnownBitsCache* kbCache = nullptr);

/// Narrowing `Trunc` rules: `trunc(zext/sext/trunc)` and pushing `Trunc`
/// through low-bit-closed binary ops (`Add/Sub/Mul/And/Or/Xor`) when at least
/// one operand is a constant or extension.
[[nodiscard]] il::ExprId simplifyNarrowingTrunc(il::Function& function, const il::Expr& expr);

}  // namespace xdec::passes
