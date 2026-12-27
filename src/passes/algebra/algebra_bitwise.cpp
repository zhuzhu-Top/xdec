#include "algebra_bitwise.h"

#include <bit>
#include <optional>

#include "xdec/analysis/known_bits.h"
#include "xdec/support/bits.h"

namespace xdec::passes {

il::ExprId simplifyBitwiseAnd(il::Function& function, const il::Expr& expr,
                              analysis::KnownBitsCache* kbCache) {
  const il::ExprId x = expr.operands[0];
  const il::ExprId y = expr.operands[1];

  // Lift boolean conjunction out of ZExt: zext(p1:i1) & zext(p2:i1) -> zext(p1 & p2).
  {
    const il::Expr ex = function.expr(x);
    const il::Expr ey = function.expr(y);
    if (ex.op == il::ExprOp::ZExt && ey.op == il::ExprOp::ZExt && ex.operandCount == 1 &&
        ey.operandCount == 1 && function.expr(ex.operands[0]).type.isBoolean() &&
        function.expr(ey.operands[0]).type.isBoolean()) {
      const il::ExprId conj = function.binary(il::ExprOp::And, ex.operands[0], ey.operands[0]);
      return function.cast(il::ExprOp::ZExt, expr.type, conj);
    }
  }

  uint64_t k2 = 0;
  if (function.asConstant(y, k2) && expr.type.isScalarInteger() && expr.type.bits() > 0 &&
      expr.type.bits() <= 64) {
    const unsigned bits = expr.type.bits();
    const uint64_t fullMask = bits >= 64 ? ~uint64_t{0} : lowMask(bits);
    const uint64_t mask = k2 & fullMask;

    // Sign-bit extraction shifted to bit `k` (`1 <= k < bits`):
    //   (x  >> (bits - 1 - k)) & (1 << k)  ->  (x >> (bits - 1)) << k
    //   (~x >> (bits - 1 - k)) & (1 << k)  ->  ((x >> (bits - 1)) ^ 1) << k
    if (mask > 1 && (mask & (mask - 1)) == 0) {
      const unsigned k = static_cast<unsigned>(std::countr_zero(mask));
      const il::Expr lhsExpr = function.expr(x);
      uint64_t sh = 0;
      if (lhsExpr.op == il::ExprOp::ShrU && lhsExpr.operandCount == 2 &&
          function.asConstant(lhsExpr.operands[1], sh) && sh == bits - 1 - k) {
        const il::Expr inner = function.expr(lhsExpr.operands[0]);
        const il::ExprId msbShift = function.constant(expr.type, bits - 1);
        il::ExprId msb;
        if (inner.op == il::ExprOp::Not && inner.operandCount == 1) {
          msb = function.binary(
              il::ExprOp::Xor, function.binary(il::ExprOp::ShrU, inner.operands[0], msbShift),
              function.constant(expr.type, 1));
        } else {
          msb = function.binary(il::ExprOp::ShrU, lhsExpr.operands[0], msbShift);
        }
        return function.binary(il::ExprOp::Shl, msb, function.constant(expr.type, k));
      }
    }

    const analysis::KnownBits kb = analysis::computeKnownBits(function, x, 8, kbCache);
    if (kb.width == bits) {
      if ((mask & kb.possibleOnes()) == 0) {
        return function.constant(expr.type, 0);
      }
      if (((~mask) & kb.possibleOnes()) == 0) {
        return x;
      }
    }
  }

  // Shift factoring: (x << k) & mask -> (x & (mask >>u k)) << k when mask's
  // low k bits are zero, and (a << k) & (b << k) -> (a & b) << k.
  if (expr.type.isScalarInteger() && expr.type.bits() > 1 && expr.type.bits() <= 64) {
    const unsigned bits = expr.type.bits();
    const il::Expr lhsExpr = function.expr(x);
    const il::Expr rhsExpr = function.expr(y);
    uint64_t amt = 0;
    if (lhsExpr.op == il::ExprOp::Shl && function.asConstant(lhsExpr.operands[1], amt) &&
        amt > 0 && amt < bits) {
      if (function.asConstant(y, k2) && k2 != 0 &&
          (k2 & lowMask(static_cast<unsigned>(amt))) == 0) {
        const uint64_t unshifted = zeroExtend(k2 >> amt, bits);
        const il::ExprId inner = function.binary(il::ExprOp::And, lhsExpr.operands[0],
                                                 function.constant(expr.type, unshifted));
        return function.binary(il::ExprOp::Shl, inner, lhsExpr.operands[1]);
      }
      uint64_t amt2 = 0;
      if (rhsExpr.op == il::ExprOp::Shl && function.asConstant(rhsExpr.operands[1], amt2) &&
          amt2 == amt) {
        const il::ExprId inner =
            function.binary(il::ExprOp::And, lhsExpr.operands[0], rhsExpr.operands[0]);
        return function.binary(il::ExprOp::Shl, inner, lhsExpr.operands[1]);
      }
    }
  }
  return {};
}

il::ExprId simplifyBitwiseOr(il::Function& function, const il::Expr& expr) {
  const il::ExprId x = expr.operands[0];
  const il::ExprId y = expr.operands[1];

  // Lift boolean disjunction out of ZExt: zext(p1:i1) | zext(p2:i1) -> zext(p1 | p2).
  {
    const il::Expr ex = function.expr(x);
    const il::Expr ey = function.expr(y);
    if (ex.op == il::ExprOp::ZExt && ey.op == il::ExprOp::ZExt && ex.operandCount == 1 &&
        ey.operandCount == 1 && function.expr(ex.operands[0]).type.isBoolean() &&
        function.expr(ey.operands[0]).type.isBoolean()) {
      const il::ExprId disj = function.binary(il::ExprOp::Or, ex.operands[0], ey.operands[0]);
      return function.cast(il::ExprOp::ZExt, expr.type, disj);
    }
  }

  // Bit-mask distributive combine: (v & M1) | (v & M2) -> v & (M1 | M2).
  if (function.expr(x).op == il::ExprOp::And && function.expr(y).op == il::ExprOp::And) {
    const il::Expr ax = function.expr(x);
    const il::Expr ay = function.expr(y);
    uint64_t m1 = 0;
    uint64_t m2 = 0;
    if (ax.operands[0] == ay.operands[0] && function.asConstant(ax.operands[1], m1) &&
        function.asConstant(ay.operands[1], m2)) {
      return function.binary(il::ExprOp::And, ax.operands[0],
                             function.constant(expr.type, m1 | m2));
    }
  }

  // Pull ZExt(i1) out of bitwise OR: `zext(a_i1) | zext(b_i1) -> zext(a_i1 | b_i1)`.
  if (function.expr(x).op == il::ExprOp::ZExt && function.expr(y).op == il::ExprOp::ZExt) {
    const il::ExprId ax = function.expr(x).operands[0];
    const il::ExprId ay = function.expr(y).operands[0];
    if (function.expr(ax).type.isBoolean() && function.expr(ay).type.isBoolean()) {
      return function.cast(il::ExprOp::ZExt, expr.type, function.binary(il::ExprOp::Or, ax, ay));
    }
  }
  return {};
}

il::ExprId simplifyBitwiseXor(il::Function& function, const il::Expr& expr) {
  const il::ExprId x = expr.operands[0];
  const il::ExprId y = expr.operands[1];

  // Lift boolean XOR out of ZExt: zext(p1:i1) ^ zext(p2:i1) -> zext(p1 ^ p2).
  {
    const il::Expr ex = function.expr(x);
    const il::Expr ey = function.expr(y);
    if (ex.op == il::ExprOp::ZExt && ey.op == il::ExprOp::ZExt && ex.operandCount == 1 &&
        ey.operandCount == 1 && function.expr(ex.operands[0]).type.isBoolean() &&
        function.expr(ey.operands[0]).type.isBoolean()) {
      const il::ExprId bx = function.binary(il::ExprOp::Xor, ex.operands[0], ey.operands[0]);
      return function.cast(il::ExprOp::ZExt, expr.type, bx);
    }
  }

  // Pull ZExt(i1) out of bitwise XOR: `zext(a_i1) ^ zext(b_i1) -> zext(a_i1 ^ b_i1)`.
  if (function.expr(x).op == il::ExprOp::ZExt && function.expr(y).op == il::ExprOp::ZExt) {
    const il::ExprId ax = function.expr(x).operands[0];
    const il::ExprId ay = function.expr(y).operands[0];
    if (function.expr(ax).type.isBoolean() && function.expr(ay).type.isBoolean()) {
      return function.cast(il::ExprOp::ZExt, expr.type, function.binary(il::ExprOp::Xor, ax, ay));
    }
  }

  // Bit-mask distributive combine: (v & M1) ^ (v & M2) -> v & (M1 ^ M2).
  if (function.expr(x).op == il::ExprOp::And && function.expr(y).op == il::ExprOp::And) {
    const il::Expr ax = function.expr(x);
    const il::Expr ay = function.expr(y);
    uint64_t m1 = 0;
    uint64_t m2 = 0;
    if (ax.operands[0] == ay.operands[0] && function.asConstant(ax.operands[1], m1) &&
        function.asConstant(ay.operands[1], m2)) {
      return function.binary(il::ExprOp::And, ax.operands[0],
                             function.constant(expr.type, m1 ^ m2));
    }
  }

  // Same combine across a constant XOR term:
  //   ((v & M1) ^ C) ^ (v & M2) -> (v & (M1 ^ M2)) ^ C
  //   (a ^ C) ^ a               -> C
  for (const int arm : {0, 1}) {
    const il::Expr lhs = function.expr(expr.operands[arm]);
    const il::ExprId otherId = expr.operands[arm ^ 1];
    uint64_t c = 0;
    if (lhs.op == il::ExprOp::Xor && function.asConstant(lhs.operands[1], c)) {
      if (lhs.operands[0] == otherId) {
        return lhs.operands[1];
      }
      const il::Expr a1 = function.expr(lhs.operands[0]);
      const il::Expr a2 = function.expr(otherId);
      uint64_t m1 = 0;
      uint64_t m2 = 0;
      if (a1.op == il::ExprOp::And && a2.op == il::ExprOp::And &&
          a1.operands[0] == a2.operands[0] && function.asConstant(a1.operands[1], m1) &&
          function.asConstant(a2.operands[1], m2)) {
        const il::ExprId combined = function.binary(il::ExprOp::And, a1.operands[0],
                                                    function.constant(expr.type, m1 ^ m2));
        return function.binary(il::ExprOp::Xor, combined, lhs.operands[1]);
      }
    }
  }
  return {};
}

il::ExprId simplifyBitSplitSub(il::Function& function, const il::Expr& expr) {
  uint64_t k = 0;
  uint64_t m = 0;
  const il::Expr inner = function.expr(expr.operands[1]);
  if (function.asConstant(expr.operands[0], k) && inner.op == il::ExprOp::And &&
      inner.operandCount == 2 && function.asConstant(inner.operands[1], m) && m != 0 &&
      (k & m) == m) {
    return function.binary(il::ExprOp::Xor, expr.operands[1], expr.operands[0]);
  }
  return {};
}

il::ExprId simplifyShiftAndRotate(il::Function& function, const il::Expr& expr,
                                  analysis::KnownBitsCache* kbCache) {
  if (!expr.type.isScalarInteger() || expr.type.bits() == 0 || expr.type.bits() > 64) {
    return {};
  }
  const unsigned bits = expr.type.bits();
  const il::Expr inner = function.expr(expr.operands[0]);

  // Sign-bit extraction through bitwise NOT:
  //   shr.u(~x, w - 1) -> xor(shr.u(x, w - 1), 1)
  // Exposes the underlying sign bit `shr.u(x, w - 1)` for correlated predicate
  // folding and BoolVal algebra.
  uint64_t shiftAmt = 0;
  if (expr.op == il::ExprOp::ShrU && bits > 1 &&
      function.asConstant(expr.operands[1], shiftAmt) && shiftAmt == bits - 1 &&
      inner.op == il::ExprOp::Not && inner.operandCount == 1) {
    const il::ExprId msb = function.binary(il::ExprOp::ShrU, inner.operands[0], expr.operands[1]);
    return function.binary(il::ExprOp::Xor, msb, function.constant(expr.type, 1));
  }

  // Nested constant rotates & rotate-pair cancellation across constant bitwise ops:
  //   rotr(rotr(x, k1), k2)     -> rotr(x, (k1 + k2) % w)
  //   rotr(rotr(x, k1) ^ C, k2) -> rotr(x, (k1 + k2) % w) ^ rotr(C, k2)
  uint64_t k2 = 0;
  if ((expr.op == il::ExprOp::RotR || expr.op == il::ExprOp::RotL) &&
      function.asConstant(expr.operands[1], k2)) {
    const unsigned r2 = static_cast<unsigned>(k2 % bits);
    if (r2 == 0) {
      return expr.operands[0];
    }
    const auto effectiveRight = [bits](il::ExprOp op, unsigned r) -> unsigned {
      return op == il::ExprOp::RotR ? (r % bits) : ((bits - (r % bits)) % bits);
    };
    const unsigned right2 = effectiveRight(expr.op, r2);
    const auto emitRightRot = [&](il::ExprId val, unsigned rightAmt) -> il::ExprId {
      rightAmt %= bits;
      return rightAmt == 0
                 ? val
                 : function.binary(il::ExprOp::RotR, val, function.constant(expr.type, rightAmt));
    };

    uint64_t k1 = 0;
    if ((inner.op == il::ExprOp::RotR || inner.op == il::ExprOp::RotL) &&
        function.asConstant(inner.operands[1], k1)) {
      const unsigned totalRight =
          (effectiveRight(inner.op, static_cast<unsigned>(k1 % bits)) + right2) % bits;
      return emitRightRot(inner.operands[0], totalRight);
    }

    if ((inner.op == il::ExprOp::Xor || inner.op == il::ExprOp::Or ||
         inner.op == il::ExprOp::And) &&
        inner.operandCount == 2) {
      uint64_t c = 0;
      if (function.asConstant(inner.operands[1], c)) {
        const il::Expr lhs = function.expr(inner.operands[0]);
        if ((lhs.op == il::ExprOp::RotR || lhs.op == il::ExprOp::RotL) &&
            function.asConstant(lhs.operands[1], k1)) {
          const unsigned totalRight =
              (effectiveRight(lhs.op, static_cast<unsigned>(k1 % bits)) + right2) % bits;
          const il::ExprId rotVal = emitRightRot(lhs.operands[0], totalRight);
          const uint64_t rotC = zeroExtend(rotateRight(c, bits, right2), bits);
          return function.binary(inner.op, rotVal, function.constant(expr.type, rotC));
        }
      }
    }
  }

  // Nested logical shifts: combine constant shifts, and collapse split
  // masked-bit shifts `sh(sh(x, s), s ^ k) -> sh(x, k)` when `s` is proven in `{0, k}`.
  if ((expr.op == il::ExprOp::ShrU || expr.op == il::ExprOp::Shl) && inner.op == expr.op &&
      inner.operandCount == 2) {
    const il::ExprId s1 = inner.operands[1];
    const il::ExprId s2 = expr.operands[1];
    uint64_t c1 = 0;
    uint64_t c2 = 0;
    if (function.asConstant(s1, c1) && function.asConstant(s2, c2)) {
      if (c1 >= bits || c2 >= bits || c1 + c2 >= bits) {
        return function.constant(expr.type, 0);
      }
      return function.binary(expr.op, inner.operands[0], function.constant(expr.type, c1 + c2));
    }
    const auto matchSplitShift = [&](il::ExprId a, il::ExprId b) -> std::optional<uint64_t> {
      const il::Expr bx = function.expr(b);
      uint64_t k = 0;
      if (bx.op == il::ExprOp::Xor && bx.operandCount == 2 && bx.operands[0] == a &&
          function.asConstant(bx.operands[1], k) && k > 0 && k < bits && std::has_single_bit(k)) {
        const analysis::KnownBits kb = analysis::computeKnownBits(function, a, 8, kbCache);
        if (kb.width == function.expr(a).type.bits() && (kb.possibleOnes() & ~k) == 0) {
          return k;
        }
      }
      return std::nullopt;
    };
    if (const auto k = matchSplitShift(s1, s2)) {
      return function.binary(expr.op, inner.operands[0], function.constant(expr.type, *k));
    }
    if (const auto k = matchSplitShift(s2, s1)) {
      return function.binary(expr.op, inner.operands[0], function.constant(expr.type, *k));
    }
  }
  return {};
}

il::ExprId simplifyNarrowingTrunc(il::Function& function, const il::Expr& expr) {
  const il::ExprId source = expr.operands[0];
  const il::Type sourceType = function.expr(source).type;
  if (sourceType == expr.type) {
    return source;
  }
  const il::Expr srcExpr = function.expr(source);
  if (srcExpr.op == il::ExprOp::ZExt || srcExpr.op == il::ExprOp::SExt) {
    const il::ExprId inner = srcExpr.operands[0];
    const il::Type innerType = function.expr(inner).type;
    if (innerType.isScalarInteger() && sourceType.isScalarInteger() &&
        sourceType.bits() >= innerType.bits() && expr.type.isScalarInteger()) {
      if (expr.type == innerType) {
        return inner;
      }
      if (expr.type.bits() < innerType.bits()) {
        return function.cast(il::ExprOp::Trunc, expr.type, inner);
      }
      return function.cast(srcExpr.op, expr.type, inner);
    }
  }
  if (srcExpr.op == il::ExprOp::Trunc) {
    const il::ExprId inner = srcExpr.operands[0];
    const il::Type innerType = function.expr(inner).type;
    if (innerType.isScalarInteger() && expr.type.isScalarInteger() &&
        expr.type.bits() <= sourceType.bits() && sourceType.bits() <= innerType.bits()) {
      return function.cast(il::ExprOp::Trunc, expr.type, inner);
    }
  }
  // Push narrowing trunc through low-bit-closed ops when doing so introduces
  // at most one distinct non-constant/non-extension leaf (eliminates width
  // mismatches such as `trunc32((x ^ C1) * C2)` and `trunc32(x - ((x & C) << 1))`
  // without splitting ordinary multi-variable arithmetic `(uint32_t)(a + b)`).
  if (sourceType.isScalarInteger() && expr.type.isScalarInteger() &&
      expr.type.bits() < sourceType.bits()) {
    const auto isLowBitClosed = [&](const il::Expr& e) -> bool {
      if (e.type != sourceType) {
        return false;
      }
      switch (e.op) {
        case il::ExprOp::Add:
        case il::ExprOp::Sub:
        case il::ExprOp::Mul:
        case il::ExprOp::And:
        case il::ExprOp::Or:
        case il::ExprOp::Xor:
          return e.operandCount == 2;
        case il::ExprOp::Not:
        case il::ExprOp::Neg:
          return e.operandCount == 1;
        case il::ExprOp::Shl: {
          uint64_t amt = 0;
          return e.operandCount == 2 && function.asConstant(e.operands[1], amt);
        }
        default:
          return false;
      }
    };
    if (isLowBitClosed(srcExpr)) {
      il::ExprId singleLeaf;
      bool canNarrow = true;
      auto collectNonCheap = [&](auto&& self, il::ExprId curId, unsigned depth) -> void {
        if (!canNarrow) {
          return;
        }
        const il::Expr& cur = function.expr(curId);
        if (cur.op == il::ExprOp::Const || cur.op == il::ExprOp::ZExt ||
            cur.op == il::ExprOp::SExt) {
          return;
        }
        if (depth < 4 && isLowBitClosed(cur)) {
          const unsigned n = cur.op == il::ExprOp::Shl ? 1u : cur.operandCount;
          for (unsigned i = 0; i < n; ++i) {
            self(self, cur.operands[i], depth + 1);
          }
          return;
        }
        if (!singleLeaf.valid()) {
          singleLeaf = curId;
        } else if (singleLeaf != curId) {
          canNarrow = false;
        }
      };
      collectNonCheap(collectNonCheap, source, 0);
      if (canNarrow) {
        if (srcExpr.op == il::ExprOp::Shl) {
          uint64_t amt = 0;
          if (function.asConstant(srcExpr.operands[1], amt)) {
            if (amt >= expr.type.bits()) {
              return function.constant(expr.type, 0);
            }
            const il::ExprId lhs = function.cast(il::ExprOp::Trunc, expr.type, srcExpr.operands[0]);
            return function.binary(il::ExprOp::Shl, lhs, function.constant(expr.type, amt));
          }
        } else if (srcExpr.operandCount == 1) {
          const il::ExprId inner = function.cast(il::ExprOp::Trunc, expr.type, srcExpr.operands[0]);
          return function.unary(srcExpr.op, inner);
        } else {
          const il::ExprId lhs = function.cast(il::ExprOp::Trunc, expr.type, srcExpr.operands[0]);
          const il::ExprId rhs = function.cast(il::ExprOp::Trunc, expr.type, srcExpr.operands[1]);
          return function.binary(srcExpr.op, lhs, rhs);
        }
      }
    }
  }
  return {};
}

}  // namespace xdec::passes
