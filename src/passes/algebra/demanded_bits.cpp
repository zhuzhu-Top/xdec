#include "algebra/demanded_bits.h"
#include "algebra/mba_solver.h"

#include <bit>
#include <cstdint>

#include "xdec/analysis/known_bits.h"
#include "xdec/support/bits.h"

namespace xdec::passes {

namespace {

constexpr unsigned kMaxDemandedDepth = 12;

[[nodiscard]] inline uint64_t widthMask(unsigned bits) noexcept {
  return bits >= 64 ? ~uint64_t{0} : lowMask(bits);
}

}  // namespace

il::ExprId simplifyDemandedBits(il::Function& function, il::ExprId id, uint64_t demandedMask,
                                unsigned depth, analysis::KnownBitsCache* kbCache) {
  const il::Expr e = function.expr(id);
  if (!e.type.isScalarInteger() || e.type.bits() == 0 || e.type.bits() > 64) {
    return id;
  }
  const unsigned bits = e.type.bits();
  const uint64_t full = widthMask(bits);
  const uint64_t dem = demandedMask & full;
  if (dem == 0) {
    return function.constant(e.type, 0);
  }
  if (depth >= kMaxDemandedDepth) {
    return id;
  }

  // KnownBits shortcut: if every demanded bit is already provably constant,
  // fold directly to that constant (preserving only demanded bits).
  if (e.op != il::ExprOp::Const && e.operandCount > 0) {
    const analysis::KnownBits kb = analysis::computeKnownBits(function, id, 8, kbCache);
    if (((kb.one | kb.zero) & dem) == dem) {
      return function.constant(e.type, kb.one & dem);
    }
    // When only the low `k` bits are demanded (`dem == (1<<k)-1`), run the
    // general Poly2 MBA solver modulo 2^k (e.g. parity / mod-2^k polynomial identities).
    if (dem != full && ((dem + 1ULL) & dem) == 0 &&
        (e.op == il::ExprOp::Mul || e.op == il::ExprOp::Add || e.op == il::ExprOp::Sub)) {
      const unsigned modBits = static_cast<unsigned>(std::popcount(dem));
      const il::ExprId poly = simplifyPoly2MbaMod(function, id, modBits);
      if (poly != id) {
        return poly;
      }
    }
  }

  uint64_t k = 0;
  switch (e.op) {
    case il::ExprOp::And: {
      if (e.operandCount != 2) {
        return id;
      }
      if (function.asConstant(e.operands[1], k)) {
        const uint64_t km = k & full;
        if ((km & dem) == 0) {
          return function.constant(e.type, 0);
        }
        if ((km & dem) == dem) {
          return simplifyDemandedBits(function, e.operands[0], dem, depth + 1, kbCache);
        }
        const il::ExprId nextLhs =
            simplifyDemandedBits(function, e.operands[0], dem & km, depth + 1, kbCache);
        if (nextLhs != e.operands[0]) {
          return function.binary(il::ExprOp::And, nextLhs, e.operands[1]);
        }
        return id;
      }
      const analysis::KnownBits kbR =
          analysis::computeKnownBits(function, e.operands[1], 6, kbCache);
      if ((kbR.zero & dem) == dem) {
        return function.constant(e.type, 0);
      }
      if ((kbR.one & dem) == dem) {
        return simplifyDemandedBits(function, e.operands[0], dem, depth + 1, kbCache);
      }
      const analysis::KnownBits kbL =
          analysis::computeKnownBits(function, e.operands[0], 6, kbCache);
      if ((kbL.zero & dem) == dem) {
        return function.constant(e.type, 0);
      }
      if ((kbL.one & dem) == dem) {
        return simplifyDemandedBits(function, e.operands[1], dem, depth + 1, kbCache);
      }
      const il::ExprId nextL =
          simplifyDemandedBits(function, e.operands[0], dem, depth + 1, kbCache);
      const il::ExprId nextR =
          simplifyDemandedBits(function, e.operands[1], dem, depth + 1, kbCache);
      if (nextL != e.operands[0] || nextR != e.operands[1]) {
        return function.binary(il::ExprOp::And, nextL, nextR);
      }
      return id;
    }

    case il::ExprOp::Or: {
      if (e.operandCount != 2) {
        return id;
      }
      if (function.asConstant(e.operands[1], k)) {
        const uint64_t km = k & full;
        if ((km & dem) == 0) {
          return simplifyDemandedBits(function, e.operands[0], dem, depth + 1, kbCache);
        }
        if ((km & dem) == dem) {
          return function.constant(e.type, dem);
        }
        const il::ExprId nextLhs =
            simplifyDemandedBits(function, e.operands[0], dem & ~km, depth + 1, kbCache);
        if (nextLhs != e.operands[0]) {
          return function.binary(il::ExprOp::Or, nextLhs, e.operands[1]);
        }
        return id;
      }
      const analysis::KnownBits kbR =
          analysis::computeKnownBits(function, e.operands[1], 6, kbCache);
      if ((kbR.zero & dem) == dem) {
        return simplifyDemandedBits(function, e.operands[0], dem, depth + 1, kbCache);
      }
      if ((kbR.one & dem) == dem) {
        return function.constant(e.type, dem);
      }
      const analysis::KnownBits kbL =
          analysis::computeKnownBits(function, e.operands[0], 6, kbCache);
      if ((kbL.zero & dem) == dem) {
        return simplifyDemandedBits(function, e.operands[1], dem, depth + 1, kbCache);
      }
      if ((kbL.one & dem) == dem) {
        return function.constant(e.type, dem);
      }
      const il::ExprId nextL =
          simplifyDemandedBits(function, e.operands[0], dem, depth + 1, kbCache);
      const il::ExprId nextR =
          simplifyDemandedBits(function, e.operands[1], dem, depth + 1, kbCache);
      if (nextL != e.operands[0] || nextR != e.operands[1]) {
        return function.binary(il::ExprOp::Or, nextL, nextR);
      }
      return id;
    }

    case il::ExprOp::Xor: {
      if (e.operandCount != 2) {
        return id;
      }
      if (function.asConstant(e.operands[1], k)) {
        const uint64_t km = k & full;
        if ((km & dem) == 0) {
          return simplifyDemandedBits(function, e.operands[0], dem, depth + 1, kbCache);
        }
        const il::ExprId nextLhs =
            simplifyDemandedBits(function, e.operands[0], dem, depth + 1, kbCache);
        if (nextLhs != e.operands[0]) {
          return function.binary(il::ExprOp::Xor, nextLhs, e.operands[1]);
        }
        return id;
      }
      const analysis::KnownBits kbR =
          analysis::computeKnownBits(function, e.operands[1], 6, kbCache);
      if ((kbR.zero & dem) == dem) {
        return simplifyDemandedBits(function, e.operands[0], dem, depth + 1, kbCache);
      }
      const analysis::KnownBits kbL =
          analysis::computeKnownBits(function, e.operands[0], 6, kbCache);
      if ((kbL.zero & dem) == dem) {
        return simplifyDemandedBits(function, e.operands[1], dem, depth + 1, kbCache);
      }
      const il::ExprId nextL =
          simplifyDemandedBits(function, e.operands[0], dem, depth + 1, kbCache);
      const il::ExprId nextR =
          simplifyDemandedBits(function, e.operands[1], dem, depth + 1, kbCache);
      if (nextL != e.operands[0] || nextR != e.operands[1]) {
        return function.binary(il::ExprOp::Xor, nextL, nextR);
      }
      return id;
    }

    case il::ExprOp::Shl: {
      if (e.operandCount == 2 && function.asConstant(e.operands[1], k)) {
        if (k >= bits || (dem >> k) == 0) {
          return function.constant(e.type, 0);
        }
        const il::ExprId nextLhs =
            simplifyDemandedBits(function, e.operands[0], dem >> k, depth + 1, kbCache);
        if (nextLhs != e.operands[0]) {
          return function.binary(il::ExprOp::Shl, nextLhs, e.operands[1]);
        }
      }
      return id;
    }

    case il::ExprOp::ShrU: {
      if (e.operandCount == 2 && function.asConstant(e.operands[1], k)) {
        if (k >= bits || ((dem << k) & full) == 0) {
          return function.constant(e.type, 0);
        }
        const il::ExprId nextLhs =
            simplifyDemandedBits(function, e.operands[0], (dem << k) & full, depth + 1, kbCache);
        if (nextLhs != e.operands[0]) {
          return function.binary(il::ExprOp::ShrU, nextLhs, e.operands[1]);
        }
      }
      return id;
    }

    case il::ExprOp::Add:
    case il::ExprOp::Sub:
    case il::ExprOp::Mul: {
      if (e.operandCount == 2) {
        // Only push DemandedBits into arithmetic ops for narrow byte/word
        // masks (topBits <= bits/2) so MSB-split carry-free addition patterns
        // (`((a & lowM) + (b & lowM)) & lowM`) keep their shared lowSum intact.
        const unsigned topBits = static_cast<unsigned>(std::bit_width(dem));
        if (topBits <= bits / 2) {
          const uint64_t lowDem = widthMask(topBits);
          const il::ExprId nextL =
              simplifyDemandedBits(function, e.operands[0], lowDem, depth + 1, kbCache);
          const il::ExprId nextR =
              simplifyDemandedBits(function, e.operands[1], lowDem, depth + 1, kbCache);
          if (nextL != e.operands[0] || nextR != e.operands[1]) {
            return function.binary(e.op, nextL, nextR);
          }
        }
      }
      return id;
    }

    default:
      return id;
  }
}

}  // namespace xdec::passes
