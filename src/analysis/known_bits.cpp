#include "xdec/analysis/known_bits.h"

#include <algorithm>
#include <bit>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include "xdec/support/bits.h"

namespace xdec::analysis {

namespace {

[[nodiscard]] KnownBits intersect(const KnownBits& a, const KnownBits& b) noexcept {
  return KnownBits{a.zero & b.zero, a.one & b.one, a.width};
}

/// Exact known-bits transfer for two's-complement addition `a + b + carryIn`
/// (standard carry-propagation formula from Hacker's Delight / LLVM KnownBits).
[[nodiscard]] KnownBits computeAddKnownBits(const KnownBits& lhs, const KnownBits& rhs,
                                            bool carryIn) noexcept {
  const uint64_t mask = lhs.widthMask();
  const uint64_t possibleSumZero = ((lhs.one + rhs.one + (carryIn ? 1ULL : 0ULL)) & mask);
  const uint64_t possibleSumOne =
      (((~lhs.zero & mask) + (~rhs.zero & mask) + (carryIn ? 1ULL : 0ULL)) & mask);
  // A carry bit is known iff the minimum possible sum and maximum possible sum
  // agree on the carry into each position.
  const uint64_t carryKnownZero = ~(possibleSumOne ^ lhs.one ^ rhs.one) & mask;
  const uint64_t carryKnownOne = (possibleSumZero ^ (~lhs.zero & mask) ^ (~rhs.zero & mask)) & mask;
  // Wait: exact bit-by-bit carry propagation is 10 lines, zero subtle bugs,
  // and O(width) <= 64 iterations:
  (void)possibleSumZero;
  (void)possibleSumOne;
  (void)carryKnownZero;
  (void)carryKnownOne;

  uint64_t outZero = 0;
  uint64_t outOne = 0;
  bool cZero = !carryIn;
  bool cOne = carryIn;
  for (unsigned i = 0; i < lhs.width; ++i) {
    const uint64_t bit = uint64_t{1} << i;
    const bool a0 = (lhs.zero & bit) != 0;
    const bool a1 = (lhs.one & bit) != 0;
    const bool b0 = (rhs.zero & bit) != 0;
    const bool b1 = (rhs.one & bit) != 0;
    const unsigned minSum = (a1 ? 1u : 0u) + (b1 ? 1u : 0u) + (cOne ? 1u : 0u);
    const unsigned maxSum = (a0 ? 0u : 1u) + (b0 ? 0u : 1u) + (cZero ? 0u : 1u);
    if (minSum == maxSum) {
      if (minSum & 1u) {
        outOne |= bit;
      } else {
        outZero |= bit;
      }
    }
    cOne = (minSum >= 2u);
    cZero = (maxSum <= 1u);
  }
  return KnownBits{outZero & mask, outOne & mask, lhs.width};
}

/// Verifies the Granlund-Montgomery magic-multiplier unsigned division identity
/// for all `w`-bit unsigned integers `x` (`w == 32` or `w == 64`):
///   floor((x * M) / 2^(w + s)) == floor(x / D)  for all x in [0, 2^w - 1]
/// iff `M * D >= 2^(w + s)` and `(floor((2^w - 1) / D) + 1) * (M * D - 2^(w + s)) < M`.
/// When verified, `x - ((mulhi.u(x, M) >> s) * D)` is identically `x % D` in `[0, D - 1]`.
[[nodiscard]] bool isExactMagicUnsignedDiv(unsigned w, uint64_t magic, unsigned shift,
                                           uint64_t divisor) noexcept {
  if ((w != 32 && w != 64) || divisor < 2 || shift >= w) {
    return false;
  }
  const uint64_t maxX = w == 64 ? ~uint64_t{0} : lowMask(32);
  const unsigned totalShift = w + shift;
  if (totalShift >= 127) {
    return false;
  }
  __extension__ using u128 = unsigned __int128;
  const u128 twoPow = static_cast<u128>(1) << totalShift;
  const u128 prod = static_cast<u128>(magic) * static_cast<u128>(divisor);
  if (prod < twoPow) {
    return false;
  }
  const u128 err = prod - twoPow;
  const u128 kMaxPlus1 = static_cast<u128>(maxX / divisor) + 1;
  if (err != 0 && kMaxPlus1 > static_cast<u128>(magic) / err) {
    return false;
  }
  return kMaxPlus1 * err < static_cast<u128>(magic);
}

/// Recognises `sub(x, mul(q, D))` or `add(x, mul(q, -D))` where
/// `q == mulhi.u(x, M) >> s` is an exact magic-multiplier unsigned quotient for
/// divisor `D`. Returns `D` when proven for all `w`-bit unsigned `x`.
[[nodiscard]] std::optional<uint64_t> matchMagicUnsignedRemainder(const il::Function& function,
                                                                  il::ExprId xId,
                                                                  il::ExprId mulId, bool isSub,
                                                                  unsigned w) {
  if (w != 32 && w != 64) {
    return std::nullopt;
  }
  const il::Expr& mulE = function.expr(mulId);
  if (mulE.op != il::ExprOp::Mul || mulE.operandCount != 2) {
    return std::nullopt;
  }
  const uint64_t mask = w == 64 ? ~uint64_t{0} : lowMask(32);
  uint64_t rawConst = 0;
  il::ExprId qId;
  if (function.asConstant(mulE.operands[1], rawConst)) {
    qId = mulE.operands[0];
  } else if (function.asConstant(mulE.operands[0], rawConst)) {
    qId = mulE.operands[1];
  } else {
    return std::nullopt;
  }
  const uint64_t divisor = isSub ? (rawConst & mask) : ((0ULL - rawConst) & mask);
  if (divisor < 2) {
    return std::nullopt;
  }

  unsigned shift = 0;
  il::ExprId mhId = qId;
  const il::Expr& qE = function.expr(qId);
  if (qE.op == il::ExprOp::ShrU && qE.operandCount == 2) {
    uint64_t s = 0;
    if (!function.asConstant(qE.operands[1], s) || s >= w) {
      return std::nullopt;
    }
    shift = static_cast<unsigned>(s);
    mhId = qE.operands[0];
  }
  const il::Expr& mhE = function.expr(mhId);
  if (mhE.op != il::ExprOp::MulHiU || mhE.operandCount != 2) {
    return std::nullopt;
  }
  uint64_t magic = 0;
  if (mhE.operands[0] == xId && function.asConstant(mhE.operands[1], magic)) {
    magic &= mask;
  } else if (mhE.operands[1] == xId && function.asConstant(mhE.operands[0], magic)) {
    magic &= mask;
  } else {
    return std::nullopt;
  }
  if (!isExactMagicUnsignedDiv(w, magic, shift, divisor)) {
    return std::nullopt;
  }
  return divisor;
}

struct KnownBitsMemo {
  static constexpr std::size_t kLocalSlots = 64;  // power of 2, stack-allocated, 0 heap allocs
  struct LocalSlot {
    uint32_t key = 0;
    uint8_t remaining = 0;
    uint8_t occupied = 0;
    KnownBits value{};
  };

  KnownBitsCache* external = nullptr;
  LocalSlot local[kLocalSlots]{};

  [[nodiscard]] bool lookup(uint32_t idx, unsigned remaining, KnownBits& out) const noexcept {
    if (external != nullptr) {
      if (idx < external->entries.size()) {
        const auto& e = external->entries[idx];
        if (e.valid != 0 && static_cast<unsigned>(e.remainingDepth) >= remaining) {
          out = e.value;
          return true;
        }
      }
      return false;
    }
    const std::size_t slotIdx = (static_cast<std::size_t>(idx) * 2654435761ULL) & (kLocalSlots - 1);
    const LocalSlot& s = local[slotIdx];
    if (s.occupied != 0 && s.key == idx && static_cast<unsigned>(s.remaining) >= remaining) {
      out = s.value;
      return true;
    }
    return false;
  }

  void store(uint32_t idx, unsigned remaining, const KnownBits& kb, std::size_t exprCount) {
    if (remaining > 255) {
      return;
    }
    if (external != nullptr) {
      if (idx >= external->entries.size()) {
        external->entries.resize(std::max<std::size_t>(exprCount, static_cast<std::size_t>(idx) + 1));
      }
      auto& e = external->entries[idx];
      if (e.valid == 0 || remaining >= static_cast<unsigned>(e.remainingDepth)) {
        e.value = kb;
        e.remainingDepth = static_cast<uint8_t>(remaining);
        e.valid = 1;
      }
      return;
    }
    const std::size_t slotIdx = (static_cast<std::size_t>(idx) * 2654435761ULL) & (kLocalSlots - 1);
    LocalSlot& s = local[slotIdx];
    s.key = idx;
    s.remaining = static_cast<uint8_t>(remaining);
    s.occupied = 1;
    s.value = kb;
  }
};

[[nodiscard]] KnownBits computeRec(const il::Function& function, il::ExprId id, unsigned depth,
                                   unsigned maxDepth, std::unordered_set<uint32_t>& active,
                                   KnownBitsMemo& memo, bool& hitCycle, unsigned& visits);

[[nodiscard]] KnownBits computeRecBody(const il::Function& function, il::ExprId id, unsigned depth,
                                       unsigned maxDepth, std::unordered_set<uint32_t>& active,
                                       KnownBitsMemo& memo, bool& hitCycle, unsigned& visits) {
  const il::Expr& expr = function.expr(id);
  const unsigned w = expr.type.bits();
  const uint64_t mask = w >= 64 ? ~uint64_t{0} : lowMask(w);

  const auto rec = [&](il::ExprId child) {
    return computeRec(function, child, depth + 1, maxDepth, active, memo, hitCycle, visits);
  };

  switch (expr.op) {
    case il::ExprOp::And: {
      const KnownBits a = rec(expr.operands[0]);
      const KnownBits b = rec(expr.operands[1]);
      return KnownBits{(a.zero | b.zero) & mask, (a.one & b.one) & mask, w};
    }
    case il::ExprOp::Or: {
      const KnownBits a = rec(expr.operands[0]);
      const KnownBits b = rec(expr.operands[1]);
      return KnownBits{(a.zero & b.zero) & mask, (a.one | b.one) & mask, w};
    }
    case il::ExprOp::Xor: {
      const KnownBits a = rec(expr.operands[0]);
      const KnownBits b = rec(expr.operands[1]);
      return KnownBits{((a.zero & b.zero) | (a.one & b.one)) & mask,
                       ((a.zero & b.one) | (a.one & b.zero)) & mask, w};
    }
    case il::ExprOp::Not: {
      const KnownBits a = rec(expr.operands[0]);
      return KnownBits{a.one & mask, a.zero & mask, w};
    }
    case il::ExprOp::Neg: {
      // -a == ~a + 1
      const KnownBits a = rec(expr.operands[0]);
      const KnownBits inv{a.one & mask, a.zero & mask, w};
      return computeAddKnownBits(inv, KnownBits::constant(0, w), /*carryIn=*/true);
    }
    case il::ExprOp::Add: {
      const KnownBits a = rec(expr.operands[0]);
      const KnownBits b = rec(expr.operands[1]);
      KnownBits out = computeAddKnownBits(a, b, /*carryIn=*/false);
      std::optional<uint64_t> remDiv =
          matchMagicUnsignedRemainder(function, expr.operands[0], expr.operands[1], false, w);
      if (!remDiv.has_value()) {
        remDiv =
            matchMagicUnsignedRemainder(function, expr.operands[1], expr.operands[0], false, w);
      }
      if (remDiv.has_value()) {
        const unsigned usedBits = static_cast<unsigned>(std::bit_width(*remDiv - 1));
        const uint64_t highZero = usedBits >= w ? 0ULL : (mask & ~lowMask(usedBits));
        out.zero = (out.zero | highZero) & mask;
        out.one &= ~out.zero;
      }
      return out;
    }
    case il::ExprOp::Sub: {
      // a - b == a + (~b) + 1
      const KnownBits a = rec(expr.operands[0]);
      const KnownBits b = rec(expr.operands[1]);
      const KnownBits invB{b.one & mask, b.zero & mask, w};
      KnownBits out = computeAddKnownBits(a, invB, /*carryIn=*/true);
      if (const auto remDiv =
              matchMagicUnsignedRemainder(function, expr.operands[0], expr.operands[1], true, w)) {
        const unsigned usedBits = static_cast<unsigned>(std::bit_width(*remDiv - 1));
        const uint64_t highZero = usedBits >= w ? 0ULL : (mask & ~lowMask(usedBits));
        out.zero = (out.zero | highZero) & mask;
        out.one &= ~out.zero;
      }
      return out;
    }
    case il::ExprOp::Mul: {
      const KnownBits a = rec(expr.operands[0]);
      const KnownBits b = rec(expr.operands[1]);
      const unsigned tzA = std::min<unsigned>(w, static_cast<unsigned>(std::countr_one(a.zero)));
      const unsigned tzB = std::min<unsigned>(w, static_cast<unsigned>(std::countr_one(b.zero)));
      const unsigned tz = std::min<unsigned>(w, tzA + tzB);
      uint64_t z = tz == 0 ? 0ULL : (tz >= w ? mask : lowMask(tz));
      uint64_t o = ((a.one & 1ULL) != 0 && (b.one & 1ULL) != 0) ? 1ULL : 0ULL;
      // Opposite-parity factors always produce an even product (bit 0 == 0):
      // `v * (v ± odd)`, `v * (v ^ odd)`, and `v * ~v`.
      auto hasOppositeParity = [&](il::ExprId lhsId, il::ExprId rhsId) noexcept -> bool {
        const il::Expr& rhsE = function.expr(rhsId);
        if (rhsE.op == il::ExprOp::Not && rhsE.operandCount == 1 && rhsE.operands[0] == lhsId) {
          return true;
        }
        if ((rhsE.op == il::ExprOp::Add || rhsE.op == il::ExprOp::Sub ||
             rhsE.op == il::ExprOp::Xor) &&
            rhsE.operandCount == 2) {
          uint64_t c = 0;
          if (rhsE.operands[0] == lhsId && function.asConstant(rhsE.operands[1], c) &&
              (c & 1ULL) != 0) {
            return true;
          }
          if (rhsE.op != il::ExprOp::Sub && rhsE.operands[1] == lhsId &&
              function.asConstant(rhsE.operands[0], c) && (c & 1ULL) != 0) {
            return true;
          }
        }
        return false;
      };
      if (hasOppositeParity(expr.operands[0], expr.operands[1]) ||
          hasOppositeParity(expr.operands[1], expr.operands[0])) {
        z |= 1ULL;
        o &= ~1ULL;
      }
      return KnownBits{z & mask, o & mask, w};
    }
    case il::ExprOp::ZExt: {
      const KnownBits src = rec(expr.operands[0]);
      const unsigned sw = function.expr(expr.operands[0]).type.bits();
      const uint64_t srcMask = sw >= 64 ? ~uint64_t{0} : lowMask(sw);
      return KnownBits{((src.zero & srcMask) | (mask & ~srcMask)) & mask,
                       (src.one & srcMask) & mask, w};
    }
    case il::ExprOp::SExt: {
      const KnownBits src = rec(expr.operands[0]);
      const unsigned sw = function.expr(expr.operands[0]).type.bits();
      const uint64_t srcMask = sw >= 64 ? ~uint64_t{0} : lowMask(sw);
      const uint64_t signBit = uint64_t{1} << (sw - 1);
      const uint64_t extMask = mask & ~srcMask;
      uint64_t z = src.zero & srcMask;
      uint64_t o = src.one & srcMask;
      if (src.zero & signBit) {
        z |= extMask;
      } else if (src.one & signBit) {
        o |= extMask;
      }
      return KnownBits{z & mask, o & mask, w};
    }
    case il::ExprOp::Trunc: {
      const KnownBits src = rec(expr.operands[0]);
      return KnownBits{src.zero & mask, src.one & mask, w};
    }
    case il::ExprOp::Shl: {
      uint64_t amt = 0;
      if (!function.asConstant(expr.operands[1], amt)) {
        return KnownBits::unknown(w);
      }
      if (amt >= w) {
        return KnownBits::constant(0, w);
      }
      const KnownBits a = rec(expr.operands[0]);
      const uint64_t low = amt == 0 ? 0ULL : lowMask(static_cast<unsigned>(amt));
      return KnownBits{((a.zero << amt) | low) & mask, (a.one << amt) & mask, w};
    }
    case il::ExprOp::ShrU: {
      uint64_t amt = 0;
      if (!function.asConstant(expr.operands[1], amt)) {
        return KnownBits::unknown(w);
      }
      if (amt >= w) {
        return KnownBits::constant(0, w);
      }
      const KnownBits a = rec(expr.operands[0]);
      const uint64_t high = mask & ~lowMask(w - static_cast<unsigned>(amt));
      return KnownBits{((a.zero >> amt) | high) & mask, (a.one >> amt) & mask, w};
    }
    case il::ExprOp::ShrS: {
      uint64_t amt = 0;
      if (!function.asConstant(expr.operands[1], amt)) {
        return KnownBits::unknown(w);
      }
      const unsigned shift = amt >= w ? (w - 1) : static_cast<unsigned>(amt);
      const KnownBits a = rec(expr.operands[0]);
      const uint64_t signBit = uint64_t{1} << (w - 1);
      const uint64_t high = shift == 0 ? 0ULL : (mask & ~lowMask(w - shift));
      uint64_t z = (a.zero >> shift) & mask;
      uint64_t o = (a.one >> shift) & mask;
      if (a.zero & signBit) {
        z |= high;
      } else if (a.one & signBit) {
        o |= high;
      }
      return KnownBits{z & mask, o & mask, w};
    }
    case il::ExprOp::RotR:
    case il::ExprOp::RotL: {
      uint64_t amt = 0;
      if (!function.asConstant(expr.operands[1], amt)) {
        return KnownBits::unknown(w);
      }
      const unsigned r = static_cast<unsigned>(amt % w);
      const KnownBits a = rec(expr.operands[0]);
      if (r == 0) {
        return a;
      }
      if (expr.op == il::ExprOp::RotR) {
        return KnownBits{rotateRight(a.zero, w, r) & mask, rotateRight(a.one, w, r) & mask, w};
      }
      return KnownBits{rotateLeft(a.zero, w, r) & mask, rotateLeft(a.one, w, r) & mask, w};
    }
    case il::ExprOp::Select: {
      const KnownBits t = rec(expr.operands[1]);
      const KnownBits f = rec(expr.operands[2]);
      return intersect(t, f);
    }
    case il::ExprOp::Value: {
      const il::ValueId vid{static_cast<uint32_t>(expr.immediate)};
      if (!function.hasValue(vid)) {
        return KnownBits::unknown(w);
      }
      const il::OpId defId = function.value(vid).definition;
      if (!defId.valid() || !function.hasOp(defId)) {
        return KnownBits::unknown(w);
      }
      const il::Op& def = function.op(defId);
      if (def.code == il::OpCode::Phi) {
        const auto ops = function.operands(def);
        if (ops.empty()) {
          return KnownBits::unknown(w);
        }
        KnownBits acc{mask, mask, w};
        bool any = false;
        for (const il::ExprId arm : ops) {
          if (arm == id) {
            continue;
          }
          acc = any ? intersect(acc, rec(arm)) : rec(arm);
          any = true;
          if (acc.zero == 0 && acc.one == 0) {
            break;
          }
        }
        return any ? acc : KnownBits::unknown(w);
      }
      return KnownBits::unknown(w);
    }
    default:
      return KnownBits::unknown(w);
  }
}

[[nodiscard]] KnownBits computeRec(const il::Function& function, il::ExprId id, unsigned depth,
                                   unsigned maxDepth, std::unordered_set<uint32_t>& active,
                                   KnownBitsMemo& memo, bool& hitCycle, unsigned& visits) {
  // Bound total recursive visits per top-level query: in dense cyclic Phi
  // graphs (e.g. threaded-code bytecode dispatchers with 200+ incoming edges
  // per Phi), cycle suppression prevents memoization and naive DFS is
  // exponential in maxDepth.
  constexpr unsigned kMaxVisits = 512;
  if (!id.valid() || depth > maxDepth) {
    return KnownBits::unknown(0);
  }
  const il::Expr& expr = function.expr(id);
  if (!expr.type.isScalarInteger() || expr.type.bits() == 0 || expr.type.bits() > 64) {
    return KnownBits::unknown(0);
  }
  const unsigned w = expr.type.bits();
  uint64_t cval = 0;
  if (function.asConstant(id, cval)) {
    return KnownBits::constant(cval, w);
  }
  const unsigned remaining = maxDepth - depth;
  KnownBits cached{};
  if (memo.lookup(id.index(), remaining, cached)) {
    return cached;
  }
  if (visits >= kMaxVisits) {
    hitCycle = true;
    return KnownBits::unknown(w);
  }
  if (!active.insert(id.index()).second) {
    hitCycle = true;
    return KnownBits::unknown(w);
  }
  ++visits;
  struct Guard {
    std::unordered_set<uint32_t>& s;
    uint32_t idx;
    ~Guard() { s.erase(idx); }
  } guard{active, id.index()};

  bool childHitCycle = false;
  const KnownBits result =
      computeRecBody(function, id, depth, maxDepth, active, memo, childHitCycle, visits);
  if (childHitCycle) {
    hitCycle = true;
  } else {
    memo.store(id.index(), remaining, result, function.exprCount());
  }
  return result;
}

}  // namespace

KnownBits computeKnownBits(const il::Function& function, il::ExprId id, unsigned maxDepth,
                           KnownBitsCache* cache) {
  std::unordered_set<uint32_t> active;
  KnownBitsMemo memo{cache, {}};
  bool hitCycle = false;
  unsigned visits = 0;
  return computeRec(function, id, 0, maxDepth, active, memo, hitCycle, visits);
}

namespace {

[[nodiscard]] bool isPureSmallDomainOp(il::ExprOp op) noexcept {
  switch (op) {
    case il::ExprOp::Const:
    case il::ExprOp::Add:
    case il::ExprOp::Sub:
    case il::ExprOp::Mul:
    case il::ExprOp::MulHiU:
    case il::ExprOp::MulHiS:
    case il::ExprOp::DivU:
    case il::ExprOp::DivS:
    case il::ExprOp::RemU:
    case il::ExprOp::RemS:
    case il::ExprOp::Neg:
    case il::ExprOp::And:
    case il::ExprOp::Or:
    case il::ExprOp::Xor:
    case il::ExprOp::Not:
    case il::ExprOp::Shl:
    case il::ExprOp::ShrU:
    case il::ExprOp::ShrS:
    case il::ExprOp::RotR:
    case il::ExprOp::RotL:
    case il::ExprOp::CmpEq:
    case il::ExprOp::CmpNe:
    case il::ExprOp::CmpLtU:
    case il::ExprOp::CmpLeU:
    case il::ExprOp::CmpLtS:
    case il::ExprOp::CmpLeS:
    case il::ExprOp::ZExt:
    case il::ExprOp::SExt:
    case il::ExprOp::Trunc:
    case il::ExprOp::Extract:
    case il::ExprOp::Concat:
    case il::ExprOp::Bitcast:
    case il::ExprOp::Clz:
    case il::ExprOp::Ctz:
    case il::ExprOp::PopCount:
    case il::ExprOp::ByteSwap:
    case il::ExprOp::BitReverse:
    case il::ExprOp::Select:
      return true;
    default:
      return false;
  }
}

[[nodiscard]] bool evalPureNode(const il::Expr& e, unsigned srcWidth0, uint64_t a, uint64_t b,
                                uint64_t c, uint64_t& out) noexcept {
  const unsigned w = e.type.bits();
  const uint64_t mask = w >= 64 ? ~uint64_t{0} : lowMask(w);
  switch (e.op) {
    case il::ExprOp::Const:
      out = e.immediate & mask;
      return true;
    case il::ExprOp::Add:
      out = (a + b) & mask;
      return true;
    case il::ExprOp::Sub:
      out = (a - b) & mask;
      return true;
    case il::ExprOp::Mul:
      out = (a * b) & mask;
      return true;
    case il::ExprOp::MulHiU: {
      __extension__ using u128 = unsigned __int128;
      const u128 prod = static_cast<u128>(a & mask) * static_cast<u128>(b & mask);
      out = static_cast<uint64_t>(prod >> w) & mask;
      return true;
    }
    case il::ExprOp::MulHiS: {
      __extension__ using i128 = __int128;
      const i128 sa = static_cast<i128>(signExtend(a, w));
      const i128 sb = static_cast<i128>(signExtend(b, w));
      out = static_cast<uint64_t>((sa * sb) >> w) & mask;
      return true;
    }
    case il::ExprOp::DivU: {
      const uint64_t d = b & mask;
      if (d == 0) {
        return false;
      }
      out = ((a & mask) / d) & mask;
      return true;
    }
    case il::ExprOp::RemU: {
      const uint64_t d = b & mask;
      if (d == 0) {
        return false;
      }
      out = ((a & mask) % d) & mask;
      return true;
    }
    case il::ExprOp::DivS: {
      const int64_t sa = signExtend(a, w);
      const int64_t sb = signExtend(b, w);
      const int64_t minSigned = static_cast<int64_t>(uint64_t{1} << (w - 1));
      if (sb == 0 || (sa == signExtend(static_cast<uint64_t>(minSigned), w) && sb == -1)) {
        return false;
      }
      out = static_cast<uint64_t>(sa / sb) & mask;
      return true;
    }
    case il::ExprOp::RemS: {
      const int64_t sa = signExtend(a, w);
      const int64_t sb = signExtend(b, w);
      const int64_t minSigned = static_cast<int64_t>(uint64_t{1} << (w - 1));
      if (sb == 0 || (sa == signExtend(static_cast<uint64_t>(minSigned), w) && sb == -1)) {
        return false;
      }
      out = static_cast<uint64_t>(sa % sb) & mask;
      return true;
    }
    case il::ExprOp::Neg:
      out = (~a + 1ULL) & mask;
      return true;
    case il::ExprOp::And:
      out = (a & b) & mask;
      return true;
    case il::ExprOp::Or:
      out = (a | b) & mask;
      return true;
    case il::ExprOp::Xor:
      out = (a ^ b) & mask;
      return true;
    case il::ExprOp::Not:
      out = (~a) & mask;
      return true;
    case il::ExprOp::Shl:
      out = b >= w ? 0ULL : ((a << b) & mask);
      return true;
    case il::ExprOp::ShrU:
      out = b >= w ? 0ULL : ((a & mask) >> b);
      return true;
    case il::ExprOp::ShrS: {
      const int64_t sa = signExtend(a, w);
      const unsigned amt = b >= w ? (w - 1) : static_cast<unsigned>(b);
      out = static_cast<uint64_t>(sa >> amt) & mask;
      return true;
    }
    case il::ExprOp::RotR:
      out = rotateRight(a, w, static_cast<unsigned>(b % w)) & mask;
      return true;
    case il::ExprOp::RotL:
      out = rotateLeft(a, w, static_cast<unsigned>(b % w)) & mask;
      return true;
    case il::ExprOp::CmpEq: {
      const uint64_t sm = srcWidth0 >= 64 ? ~uint64_t{0} : lowMask(srcWidth0);
      out = ((a & sm) == (b & sm)) ? 1ULL : 0ULL;
      return true;
    }
    case il::ExprOp::CmpNe: {
      const uint64_t sm = srcWidth0 >= 64 ? ~uint64_t{0} : lowMask(srcWidth0);
      out = ((a & sm) != (b & sm)) ? 1ULL : 0ULL;
      return true;
    }
    case il::ExprOp::CmpLtU: {
      const uint64_t sm = srcWidth0 >= 64 ? ~uint64_t{0} : lowMask(srcWidth0);
      out = ((a & sm) < (b & sm)) ? 1ULL : 0ULL;
      return true;
    }
    case il::ExprOp::CmpLeU: {
      const uint64_t sm = srcWidth0 >= 64 ? ~uint64_t{0} : lowMask(srcWidth0);
      out = ((a & sm) <= (b & sm)) ? 1ULL : 0ULL;
      return true;
    }
    case il::ExprOp::CmpLtS:
      out = (signExtend(a, srcWidth0) < signExtend(b, srcWidth0)) ? 1ULL : 0ULL;
      return true;
    case il::ExprOp::CmpLeS:
      out = (signExtend(a, srcWidth0) <= signExtend(b, srcWidth0)) ? 1ULL : 0ULL;
      return true;
    case il::ExprOp::ZExt: {
      const uint64_t sm = srcWidth0 >= 64 ? ~uint64_t{0} : lowMask(srcWidth0);
      out = (a & sm) & mask;
      return true;
    }
    case il::ExprOp::SExt:
      out = static_cast<uint64_t>(signExtend(a, srcWidth0)) & mask;
      return true;
    case il::ExprOp::Trunc:
    case il::ExprOp::Bitcast:
      out = a & mask;
      return true;
    case il::ExprOp::Extract: {
      const unsigned lo = static_cast<unsigned>(e.immediate);
      out = (lo >= 64 ? 0ULL : (a >> lo)) & mask;
      return true;
    }
    case il::ExprOp::Concat: {
      // operands[0] = hi, operands[1] = lo (width = w - srcWidth0)
      const unsigned loBits = w - srcWidth0;
      const uint64_t loMask = loBits >= 64 ? ~uint64_t{0} : lowMask(loBits);
      out = (((a << loBits) | (b & loMask)) & mask);
      return true;
    }
    case il::ExprOp::PopCount:
      out = static_cast<uint64_t>(std::popcount(a & mask));
      return true;
    case il::ExprOp::Clz: {
      const uint64_t v = a & mask;
      out = v == 0 ? w : static_cast<uint64_t>(static_cast<unsigned>(std::countl_zero(v)) - (64u - w));
      return true;
    }
    case il::ExprOp::Ctz: {
      const uint64_t v = a & mask;
      out = v == 0 ? w : static_cast<uint64_t>(std::countr_zero(v));
      return true;
    }
    case il::ExprOp::ByteSwap:
      if (w == 16) {
        out = ((a & 0xffULL) << 8) | ((a >> 8) & 0xffULL);
        return true;
      }
      if (w == 32) {
        out = __builtin_bswap32(static_cast<uint32_t>(a));
        return true;
      }
      if (w == 64) {
        out = __builtin_bswap64(a);
        return true;
      }
      return false;
    case il::ExprOp::BitReverse: {
      uint64_t r = 0;
      const uint64_t v = a & mask;
      for (unsigned i = 0; i < w; ++i) {
        r = (r << 1) | ((v >> i) & 1ULL);
      }
      out = r & mask;
      return true;
    }
    case il::ExprOp::Select:
      out = ((a & 1ULL) != 0 ? b : c) & mask;
      return true;
    default:
      return false;
  }
}

struct CutNode {
  il::ExprId exprId;
  int varIndex = -1;  // >= 0 if this node is a BoundedVar cut leaf
  int child[3] = {-1, -1, -1};
  unsigned srcWidth0 = 0;
};

struct BoundedVar {
  il::ExprId exprId;
  uint64_t oneMask = 0;
  std::vector<uint8_t> varyingBitPos;  // bit positions where this var may vary
};

/// Decomposes a pure bit-slice expression into `(base, shift, mask)` such that
/// `expr == (base >> shift) & mask` for every runtime value of `base`.
/// Returns `base.valid() && base != id` iff at least one slice op was peeled.
struct BitSlice {
  il::ExprId base;
  unsigned shift = 0;
  uint64_t mask = 0;
};

[[nodiscard]] BitSlice extractBitSlice(const il::Function& fn, il::ExprId id) noexcept {
  const il::Expr& start = fn.expr(id);
  if (!start.type.isScalarInteger() || start.type.bits() == 0 || start.type.bits() > 64) {
    return {};
  }
  uint64_t mask = start.type.bits() >= 64 ? ~uint64_t{0} : lowMask(start.type.bits());
  unsigned shift = 0;
  il::ExprId cur = id;
  for (unsigned step = 0; step < 8 && cur.valid(); ++step) {
    const il::Expr& e = fn.expr(cur);
    if (!e.type.isScalarInteger() || e.type.bits() == 0 || e.type.bits() > 64) {
      break;
    }
    if (e.op == il::ExprOp::Trunc && e.operandCount == 1) {
      const uint64_t wm = e.type.bits() >= 64 ? ~uint64_t{0} : lowMask(e.type.bits());
      mask &= (shift >= 64 ? 0ULL : (wm >> shift));
      cur = e.operands[0];
      continue;
    }
    if (e.op == il::ExprOp::ZExt && e.operandCount == 1) {
      const unsigned sw = fn.expr(e.operands[0]).type.bits();
      const uint64_t wm = sw >= 64 ? ~uint64_t{0} : lowMask(sw);
      mask &= (shift >= 64 ? 0ULL : (wm >> shift));
      cur = e.operands[0];
      continue;
    }
    if (e.op == il::ExprOp::And && e.operandCount == 2) {
      uint64_t c = 0;
      if (fn.asConstant(e.operands[1], c)) {
        mask &= (shift >= 64 ? 0ULL : (c >> shift));
        cur = e.operands[0];
        continue;
      }
      if (fn.asConstant(e.operands[0], c)) {
        mask &= (shift >= 64 ? 0ULL : (c >> shift));
        cur = e.operands[1];
        continue;
      }
    }
    if (e.op == il::ExprOp::ShrU && e.operandCount == 2) {
      uint64_t k = 0;
      if (fn.asConstant(e.operands[1], k) && k < 64 && shift + k < 64) {
        const unsigned sw = fn.expr(e.operands[0]).type.bits();
        const uint64_t wm = sw >= 64 ? ~uint64_t{0} : lowMask(sw);
        mask &= (wm >> (shift + k));
        shift += static_cast<unsigned>(k);
        cur = e.operands[0];
        continue;
      }
    }
    if (e.op == il::ExprOp::Extract && e.operandCount == 1) {
      const unsigned lo = static_cast<unsigned>(e.immediate);
      if (lo < 64 && shift + lo < 64) {
        const uint64_t wm = e.type.bits() >= 64 ? ~uint64_t{0} : lowMask(e.type.bits());
        mask &= (shift >= 64 ? 0ULL : (wm >> shift));
        shift += lo;
        cur = e.operands[0];
        continue;
      }
    }
    break;
  }
  if (cur == id || !cur.valid()) {
    return {};
  }
  const il::Type baseTy = fn.expr(cur).type;
  if (!baseTy.isScalarInteger() || baseTy.bits() == 0 || baseTy.bits() > 64) {
    return {};
  }
  return BitSlice{cur, shift, mask};
}

}  // namespace

std::optional<std::vector<uint64_t>> enumerateSmallDomainValues(
    const il::Function& function, il::ExprId root, unsigned maxVaryingBits, unsigned maxNodes,
    std::size_t maxUnique, KnownBitsCache* cache) {
  if (!root.valid() || maxVaryingBits == 0 || maxVaryingBits > 12 || maxUnique == 0) {
    return std::nullopt;
  }
  const il::Expr& rootExpr = function.expr(root);
  if (!rootExpr.type.isScalarInteger() || rootExpr.type.bits() == 0 || rootExpr.type.bits() > 64 ||
      rootExpr.op == il::ExprOp::Const || rootExpr.operandCount == 0) {
    return std::nullopt;
  }
  // Fast reject / accept via KnownBits before paying for cut construction: a
  // root whose approximate varying-bit count already exceeds the budget cannot
  // become a small-domain constant under the same budget, and a root KnownBits
  // already proves constant needs no enumeration.
  {
    const KnownBits rootKb = computeKnownBits(function, root, 6, cache);
    if (rootKb.width == rootExpr.type.bits() && !rootKb.hasConflict()) {
      if (rootKb.isConstant()) {
        return std::vector<uint64_t>{rootKb.constantValue()};
      }
      const uint64_t varying = rootKb.widthMask() & ~(rootKb.zero | rootKb.one);
      if (static_cast<unsigned>(std::popcount(varying)) > maxVaryingBits) {
        return std::nullopt;
      }
    }
  }

  std::vector<CutNode> dag;
  std::vector<BoundedVar> vars;
  std::unordered_map<uint32_t, int> idToNode;
  std::unordered_map<uint32_t, int> idToVar;
  unsigned totalVaryingBits = 0;
  unsigned visits = 0;
  const unsigned maxVisits = maxNodes * 2;

  // Post-order cut builder: tries to descend into pure integer ops first so
  // shared subexpressions (like `_cse2` used multiple times) map to a single
  // variable; if any child fails (hits an unbounded leaf or exceeds budget),
  // falls back to cutting at the current node iff its KnownBits varying count
  // fits within `maxVaryingBits`.
  auto buildCut = [&](auto& self, il::ExprId id, bool isRoot) -> int {
    if (const auto it = idToNode.find(id.index()); it != idToNode.end()) {
      return it->second;
    }
    if (dag.size() >= maxNodes || ++visits > maxVisits) {
      return -1;
    }
    const il::Expr& e = function.expr(id);
    if (!e.type.isScalarInteger() || e.type.bits() == 0 || e.type.bits() > 64) {
      return -1;
    }
    if (e.op == il::ExprOp::Const) {
      const int idx = static_cast<int>(dag.size());
      dag.push_back(CutNode{id, -1, {-1, -1, -1}, 0});
      idToNode[id.index()] = idx;
      return idx;
    }

    auto makeVarLeaf = [&]() -> int {
      if (isRoot) {
        return -1;
      }
      if (const auto vit = idToVar.find(id.index()); vit != idToVar.end()) {
        const int idx = static_cast<int>(dag.size());
        dag.push_back(CutNode{id, vit->second, {-1, -1, -1}, 0});
        idToNode[id.index()] = idx;
        return idx;
      }
      const KnownBits kb = computeKnownBits(function, id, 6, cache);
      if (kb.width != e.type.bits() || kb.hasConflict()) {
        return -1;
      }
      const uint64_t varying = kb.widthMask() & ~(kb.zero | kb.one);
      const unsigned pop = static_cast<unsigned>(std::popcount(varying));
      if (totalVaryingBits + pop > maxVaryingBits) {
        return -1;
      }
      BoundedVar bv;
      bv.exprId = id;
      bv.oneMask = kb.one;
      for (unsigned b = 0; b < kb.width; ++b) {
        if (varying & (uint64_t{1} << b)) {
          bv.varyingBitPos.push_back(static_cast<uint8_t>(b));
        }
      }
      const int vIdx = static_cast<int>(vars.size());
      vars.push_back(std::move(bv));
      idToVar[id.index()] = vIdx;
      totalVaryingBits += pop;
      const int idx = static_cast<int>(dag.size());
      dag.push_back(CutNode{id, vIdx, {-1, -1, -1}, 0});
      idToNode[id.index()] = idx;
      return idx;
    };

    if (!isPureSmallDomainOp(e.op)) {
      return makeVarLeaf();
    }

    // Save state in case descending fails and we fall back to cutting at `id`.
    const std::size_t savedDag = dag.size();
    const std::size_t savedVars = vars.size();
    const unsigned savedBits = totalVaryingBits;
    std::vector<uint32_t> addedNodeKeys;
    std::vector<uint32_t> addedVarKeys;

    CutNode node;
    node.exprId = id;
    node.srcWidth0 = e.operandCount > 0 ? function.expr(e.operands[0]).type.bits() : 0;
    bool ok = true;
    for (unsigned i = 0; i < e.operandCount; ++i) {
      const int cIdx = self(self, e.operands[i], false);
      if (cIdx < 0) {
        ok = false;
        break;
      }
      node.child[i] = cIdx;
    }
    if (ok && dag.size() < maxNodes) {
      const int idx = static_cast<int>(dag.size());
      dag.push_back(node);
      idToNode[id.index()] = idx;
      return idx;
    }

    // Roll back failed subtree attempt before trying to cut at `id` itself.
    for (std::size_t k = savedDag; k < dag.size(); ++k) {
      idToNode.erase(dag[k].exprId.index());
    }
    for (std::size_t k = savedVars; k < vars.size(); ++k) {
      idToVar.erase(vars[k].exprId.index());
    }
    dag.resize(savedDag);
    vars.resize(savedVars);
    totalVaryingBits = savedBits;
    return makeVarLeaf();
  };

  const int rootNode = buildCut(buildCut, root, /*isRoot=*/true);
  if (rootNode < 0 || vars.empty() || totalVaryingBits > maxVaryingBits) {
    return std::nullopt;
  }

  // Correlated bit-slice grouping: when multiple cut leaves are pure bit-slices
  // of the exact same base expression `X` (e.g. `trunc1(X >> 7)` and
  // `(X >> 4) & 0xf` in a 4-bit sign-extension idiom), enumerate over the union
  // of read bits of `X` once and derive every slice from that shared concrete
  // value of `X`. This preserves exact bit correlation and strictly shrinks
  // the state space without losing soundness.
  struct SharedBaseGroup {
    il::ExprId baseId;
    uint64_t oneMask = 0;
    std::vector<uint8_t> varyingBitPos;
  };
  struct VarBinding {
    int groupIdx = -1;  // >= 0 iff derived from `groups[groupIdx]`
    unsigned shift = 0;
    uint64_t mask = 0;
  };
  std::vector<SharedBaseGroup> groups;
  std::vector<VarBinding> varBindings(vars.size());
  std::unordered_map<uint32_t, std::vector<std::size_t>> slicesByBase;
  std::vector<BitSlice> slices(vars.size());
  for (std::size_t vi = 0; vi < vars.size(); ++vi) {
    slices[vi] = extractBitSlice(function, vars[vi].exprId);
    if (slices[vi].base.valid()) {
      slicesByBase[slices[vi].base.index()].push_back(vi);
    }
  }
  unsigned effectiveVaryingBits = 0;
  for (const auto& [baseIdx, members] : slicesByBase) {
    if (members.size() < 2) {
      continue;
    }
    const il::ExprId baseId = slices[members[0]].base;
    const KnownBits baseKb = computeKnownBits(function, baseId, 6, cache);
    if (baseKb.width == 0 || baseKb.hasConflict()) {
      continue;
    }
    const uint64_t baseVarying = baseKb.widthMask() & ~(baseKb.zero | baseKb.one);
    uint64_t neededBits = 0;
    bool overflow = false;
    for (const std::size_t vi : members) {
      if (slices[vi].shift >= 64) {
        overflow = true;
        break;
      }
      neededBits |= (slices[vi].mask << slices[vi].shift);
    }
    if (overflow) {
      continue;
    }
    const uint64_t groupVarying = neededBits & baseVarying;
    if (static_cast<unsigned>(std::popcount(groupVarying)) > maxVaryingBits) {
      continue;
    }
    SharedBaseGroup g;
    g.baseId = baseId;
    g.oneMask = baseKb.one & neededBits;
    for (unsigned b = 0; b < baseKb.width; ++b) {
      if (groupVarying & (uint64_t{1} << b)) {
        g.varyingBitPos.push_back(static_cast<uint8_t>(b));
      }
    }
    const int gIdx = static_cast<int>(groups.size());
    effectiveVaryingBits += static_cast<unsigned>(g.varyingBitPos.size());
    groups.push_back(std::move(g));
    for (const std::size_t vi : members) {
      varBindings[vi] = VarBinding{gIdx, slices[vi].shift, slices[vi].mask};
    }
  }
  for (std::size_t vi = 0; vi < vars.size(); ++vi) {
    if (varBindings[vi].groupIdx < 0) {
      effectiveVaryingBits += static_cast<unsigned>(vars[vi].varyingBitPos.size());
    }
  }
  if (effectiveVaryingBits > maxVaryingBits) {
    return std::nullopt;
  }

  const uint64_t totalStates = uint64_t{1} << effectiveVaryingBits;
  std::vector<uint64_t> values(dag.size(), 0);
  std::vector<uint64_t> groupValues(groups.size(), 0);
  std::vector<uint64_t> varValues(vars.size(), 0);
  std::vector<uint64_t> uniqueOut;
  uniqueOut.reserve(std::min<std::size_t>(maxUnique, 16));

  for (uint64_t state = 0; state < totalStates; ++state) {
    unsigned bitCursor = 0;
    for (std::size_t gi = 0; gi < groups.size(); ++gi) {
      uint64_t v = groups[gi].oneMask;
      for (const uint8_t pos : groups[gi].varyingBitPos) {
        if ((state >> bitCursor) & 1ULL) {
          v |= (uint64_t{1} << pos);
        }
        ++bitCursor;
      }
      groupValues[gi] = v;
    }
    for (std::size_t vi = 0; vi < vars.size(); ++vi) {
      if (varBindings[vi].groupIdx >= 0) {
        const uint64_t bv = groupValues[static_cast<std::size_t>(varBindings[vi].groupIdx)];
        varValues[vi] = (bv >> varBindings[vi].shift) & varBindings[vi].mask;
      } else {
        uint64_t v = vars[vi].oneMask;
        for (const uint8_t pos : vars[vi].varyingBitPos) {
          if ((state >> bitCursor) & 1ULL) {
            v |= (uint64_t{1} << pos);
          }
          ++bitCursor;
        }
        varValues[vi] = v;
      }
    }

    for (std::size_t ni = 0; ni < dag.size(); ++ni) {
      const CutNode& cn = dag[ni];
      if (cn.varIndex >= 0) {
        values[ni] = varValues[static_cast<std::size_t>(cn.varIndex)];
        continue;
      }
      const il::Expr& e = function.expr(cn.exprId);
      const uint64_t a = cn.child[0] >= 0 ? values[static_cast<std::size_t>(cn.child[0])] : 0;
      const uint64_t b = cn.child[1] >= 0 ? values[static_cast<std::size_t>(cn.child[1])] : 0;
      const uint64_t c = cn.child[2] >= 0 ? values[static_cast<std::size_t>(cn.child[2])] : 0;
      uint64_t res = 0;
      if (!evalPureNode(e, cn.srcWidth0, a, b, c, res)) {
        return std::nullopt;
      }
      values[ni] = res;
    }

    const uint64_t cur = values[static_cast<std::size_t>(rootNode)];
    if (std::find(uniqueOut.begin(), uniqueOut.end(), cur) == uniqueOut.end()) {
      if (uniqueOut.size() >= maxUnique) {
        return std::nullopt;  // Early exit once distinct outputs exceed cap!
      }
      uniqueOut.push_back(cur);
    }
  }
  std::sort(uniqueOut.begin(), uniqueOut.end());
  return uniqueOut;
}

std::optional<uint64_t> tryFoldSmallDomainConstant(const il::Function& function, il::ExprId root,
                                                   unsigned maxVaryingBits, unsigned maxNodes,
                                                   KnownBitsCache* cache) {
  const auto vals = enumerateSmallDomainValues(function, root, maxVaryingBits, maxNodes,
                                               /*maxUnique=*/1, cache);
  if (!vals.has_value() || vals->size() != 1) {
    return std::nullopt;
  }
  return (*vals)[0];
}

}  // namespace xdec::analysis
