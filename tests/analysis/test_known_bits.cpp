#include <catch2/catch_test_macros.hpp>

#include "il/il_test_support.h"
#include "xdec/analysis/known_bits.h"
#include "xdec/il/function.h"

namespace {

using xdec::analysis::KnownBits;
using xdec::analysis::computeKnownBits;
using xdec::il::ExprId;
using xdec::il::ExprOp;
using xdec::il::Function;
using xdec::il::Type;

TEST_CASE("KnownBits tracks bitwise, shift, add/sub, and cast invariants", "[analysis][known_bits]") {
  Function f(xdec::Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const Type u32 = Type::integer(32);
  const Type u64 = Type::integer(64);
  const ExprId x = f.entryReg(f.registers().find("x0"));
  const ExprId y = f.entryReg(f.registers().find("x1"));

  SECTION("And with constant masks off zero bits") {
    const ExprId masked = f.binary(ExprOp::And, x, f.constant(u64, 0x10));
    const KnownBits kb = computeKnownBits(f, masked);
    CHECK(kb.width == 64);
    CHECK(kb.zero == ~uint64_t{0x10});
    CHECK(kb.one == 0);
    CHECK(kb.possibleOnes() == 0x10);
  }

  SECTION("Xor with constant flips known bits and keeps unknown bits unknown") {
    const ExprId masked = f.binary(ExprOp::And, x, f.constant(u64, 0x10));
    const ExprId flipped = f.binary(ExprOp::Xor, masked, f.constant(u64, 0x10));
    const KnownBits kb = computeKnownBits(f, flipped);
    CHECK(kb.zero == ~uint64_t{0x10});
    CHECK(kb.one == 0);
  }

  SECTION("Shl/ShrU introduce known zero bits") {
    const ExprId shl = f.binary(ExprOp::Shl, x, f.constant(u64, 3));
    CHECK(computeKnownBits(f, shl).zero == 0x7ULL);

    const ExprId shr = f.binary(ExprOp::ShrU, f.cast(ExprOp::Trunc, u32, x), f.constant(u32, 24));
    const KnownBits kb = computeKnownBits(f, shr);
    CHECK(kb.zero == 0xffffff00ULL);
    CHECK(kb.possibleOnes() == 0xffULL);
  }

  SECTION("Add propagates low known zeros and carry") {
    const ExprId evenX = f.binary(ExprOp::And, x, f.constant(u64, ~uint64_t{3}));
    const ExprId evenY = f.binary(ExprOp::And, y, f.constant(u64, ~uint64_t{3}));
    const ExprId sum = f.binary(ExprOp::Add, evenX, evenY);
    CHECK((computeKnownBits(f, sum).zero & 3ULL) == 3ULL);

    const ExprId plus1 = f.binary(ExprOp::Add, evenX, f.constant(u64, 1));
    const KnownBits kb = computeKnownBits(f, plus1);
    CHECK((kb.one & 1ULL) == 1ULL);
    CHECK((kb.zero & 2ULL) == 2ULL);
  }

  SECTION("ZExt/SExt widen known bits soundly") {
    const ExprId x8 = f.cast(ExprOp::Trunc, Type::integer(8), x);
    const ExprId zext = f.cast(ExprOp::ZExt, u32, x8);
    CHECK(computeKnownBits(f, zext).zero == 0xffffff00ULL);

    const ExprId pos8 = f.binary(ExprOp::And, x8, f.constant(Type::integer(8), 0x7f));
    const ExprId sextPos = f.cast(ExprOp::SExt, u32, pos8);
    CHECK(computeKnownBits(f, sextPos).zero == 0xffffff80ULL);

    const ExprId neg8 = f.binary(ExprOp::Or, x8, f.constant(Type::integer(8), 0x80));
    const ExprId sextNeg = f.cast(ExprOp::SExt, u32, neg8);
    CHECK(computeKnownBits(f, sextNeg).one == 0xffffff80ULL);
  }
}

TEST_CASE("tryFoldSmallDomainConstant collapses opaque constants over bounded-bit cuts",
          "[analysis][known_bits]") {
  Function f(xdec::Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const Type u32 = Type::integer(32);
  const Type u64 = Type::integer(64);
  const ExprId x = f.entryReg(f.registers().find("x0"));
  const ExprId x32 = f.cast(ExprOp::Trunc, u32, x);

  SECTION("6-bit varying magic-division opaque constant (absd shape) folds to 0x93") {
    // v = (x32 ^ 0xb4b40992) | 0xffffff81 -> 6 varying bits (64 states)
    const ExprId v = f.binary(
        ExprOp::Or, f.binary(ExprOp::Xor, x32, f.constant(u32, 0xb4b40992u)),
        f.constant(u32, 0xffffff81u));
    const ExprId prod = f.binary(ExprOp::Mul, f.cast(ExprOp::SExt, u64, v),
                                 f.constant(u64, 0xffffffffb425ed09ULL));
    const ExprId c3 = f.binary(
        ExprOp::Add,
        f.binary(ExprOp::Add,
                 f.cast(ExprOp::Trunc, u32, f.binary(ExprOp::ShrU, prod, f.constant(u64, 63))),
                 f.binary(ExprOp::ShrS,
                          f.cast(ExprOp::Trunc, u32,
                                 f.binary(ExprOp::ShrU, prod, f.constant(u64, 32))),
                          f.constant(u32, 3))),
        f.constant(u32, 0x59));
    const ExprId c6 = f.cast(ExprOp::Trunc, Type::integer(8), c3);
    const ExprId c5 = f.binary(
        ExprOp::Add,
        f.cast(ExprOp::Trunc, u32,
               f.binary(ExprOp::ShrU,
                        f.binary(ExprOp::Mul, f.cast(ExprOp::SExt, u64, c6),
                                 f.constant(u64, 0xffffffff82082083ULL)),
                        f.constant(u64, 32))),
        f.cast(ExprOp::SExt, u32, c6));
    const ExprId rem = f.binary(
        ExprOp::And,
        f.binary(ExprOp::Add, c3,
                 f.binary(ExprOp::Add,
                          f.binary(ExprOp::Mul, f.binary(ExprOp::ShrU, c5, f.constant(u32, 5)),
                                   f.constant(u32, 0xffffffc1u)),
                          f.binary(ExprOp::Mul, f.binary(ExprOp::ShrU, c5, f.constant(u32, 31)),
                                   f.constant(u32, 0xffffffc1u)))),
        f.constant(u32, 0xff));
    const ExprId q = f.cast(
        ExprOp::Trunc, u32,
        f.binary(ExprOp::ShrU,
                 f.binary(ExprOp::Mul, f.cast(ExprOp::ZExt, u64, rem),
                          f.constant(u64, 0x38e38e39ULL)),
                 f.constant(u64, 36)));
    const ExprId idx = f.binary(
        ExprOp::Sub,
        f.binary(ExprOp::And,
                 f.binary(ExprOp::Or,
                          f.binary(ExprOp::Add,
                                   f.binary(ExprOp::Mul, f.binary(ExprOp::Mul, v, q),
                                            f.constant(u32, 0xffffffb0u)),
                                   f.constant(u32, 0x20)),
                          f.constant(u32, 0xffffff8fu)),
                 f.constant(u32, 0xfe)),
        f.constant(u32, 0x1b));

    const auto folded = xdec::analysis::tryFoldSmallDomainConstant(f, idx);
    REQUIRE(folded.has_value());
    CHECK(*folded == 0x93ULL);
  }

  SECTION("Non-constant expression over small domain returns nullopt") {
    const ExprId small = f.binary(ExprOp::And, x32, f.constant(u32, 0x0f));
    const ExprId nonConst = f.binary(ExprOp::Add, small, f.constant(u32, 5));
    CHECK_FALSE(xdec::analysis::tryFoldSmallDomainConstant(f, nonConst).has_value());
  }

  SECTION("Correlated bit-slices of same base preserve exact sign-extension range") {
    // s = (-(bool)(x32 >> 7) & ~0xf) | ((x32 >> 4) & 0xf)  == sext4((x32 >> 4) & 0xf) in [-8..7].
    // Over exact [-8..7], (s >= -8 && s <= 7) is ALWAYS 1, whereas treating bit7 and bits4..7
    // independently would allow s == -16 and fail!
    const ExprId bit7 =
        f.cast(ExprOp::Trunc, Type::integer(1), f.binary(ExprOp::ShrU, x32, f.constant(u32, 7)));
    const ExprId hiMask =
        f.binary(ExprOp::And, f.unary(ExprOp::Neg, f.cast(ExprOp::ZExt, u32, bit7)),
                 f.constant(u32, 0xfffffff0u));
    const ExprId lo4 = f.binary(ExprOp::And, f.binary(ExprOp::ShrU, x32, f.constant(u32, 4)),
                                f.constant(u32, 0xf));
    const ExprId s = f.binary(ExprOp::Or, hiMask, lo4);
    const ExprId inRange = f.binary(
        ExprOp::And, f.binary(ExprOp::CmpLeS, f.constant(u32, static_cast<uint32_t>(-8)), s),
        f.binary(ExprOp::CmpLeS, s, f.constant(u32, 7)));
    const auto folded = xdec::analysis::tryFoldSmallDomainConstant(f, inRange);
    REQUIRE(folded.has_value());
    CHECK(*folded == 1ULL);
  }

  SECTION("enumerateSmallDomainValues enumerates exact 2-element byte-table index set") {
    // ((0x20 - ((-x32) & 7)) >> 3) takes exact values {3, 4} (adid 0x100013dec shape).
    const ExprId rem =
        f.binary(ExprOp::And, f.unary(ExprOp::Neg, x32), f.constant(u32, 7));
    const ExprId idx = f.binary(
        ExprOp::ShrU, f.binary(ExprOp::Sub, f.constant(u32, 0x20), rem), f.constant(u32, 3));
    const auto vals = xdec::analysis::enumerateSmallDomainValues(f, idx);
    REQUIRE(vals.has_value());
    REQUIRE(vals->size() == 2);
    CHECK((*vals)[0] == 3ULL);
    CHECK((*vals)[1] == 4ULL);
  }

  SECTION("Granlund-Montgomery magic-multiplier unsigned remainder bounds high zero bits") {
    // x - ((mulhi.u(x, 0xcccccccccccccccd) >> 3) * 10) === x % 10 in [0..9] -> bits 4..63 zero.
    const ExprId x64 = f.entryReg(f.registers().find("x0"));
    const ExprId q = f.binary(
        ExprOp::ShrU, f.binary(ExprOp::MulHiU, x64, f.constant(u64, 0xcccccccccccccccdULL)),
        f.constant(u64, 3));
    const ExprId rem10 = f.binary(ExprOp::Sub, x64, f.binary(ExprOp::Mul, q, f.constant(u64, 10)));
    const KnownBits kb = computeKnownBits(f, rem10);
    CHECK(kb.width == 64);
    CHECK(kb.zero == ~uint64_t{0xf});
    CHECK(kb.possibleOnes() == 0xfULL);

    // Non-exact magic constant must NOT claim bounded remainder.
    const ExprId badQ = f.binary(
        ExprOp::ShrU, f.binary(ExprOp::MulHiU, x64, f.constant(u64, 0x123456789abcdef0ULL)),
        f.constant(u64, 3));
    const ExprId badRem =
        f.binary(ExprOp::Sub, x64, f.binary(ExprOp::Mul, badQ, f.constant(u64, 10)));
    CHECK(computeKnownBits(f, badRem).zero == 0ULL);
  }

  SECTION("Mul KnownBits tracks trailing zeros, odd*odd, and opposite-parity products") {
    const ExprId y32 = f.cast(ExprOp::Trunc, u32, f.entryReg(f.registers().find("x1")));
    const ExprId mulAligned = f.binary(
        ExprOp::Mul, f.binary(ExprOp::Shl, x32, f.constant(u32, 2)),
        f.binary(ExprOp::Shl, y32, f.constant(u32, 3)));
    CHECK((computeKnownBits(f, mulAligned).zero & 0x1fu) == 0x1fu);

    const ExprId mulOdd = f.binary(
        ExprOp::Mul, f.binary(ExprOp::Or, x32, f.constant(u32, 1)),
        f.binary(ExprOp::Or, y32, f.constant(u32, 1)));
    CHECK((computeKnownBits(f, mulOdd).one & 1u) == 1u);

    const ExprId mulConsec = f.binary(ExprOp::Mul, x32, f.binary(ExprOp::Add, x32, f.constant(u32, 3)));
    const ExprId mulXorOdd = f.binary(ExprOp::Mul, x32, f.binary(ExprOp::Xor, x32, f.constant(u32, 5)));
    const ExprId mulNot = f.binary(ExprOp::Mul, x32, f.unary(ExprOp::Not, x32));
    CHECK((computeKnownBits(f, mulConsec).zero & 1u) == 1u);
    CHECK((computeKnownBits(f, mulXorOdd).zero & 1u) == 1u);
    CHECK((computeKnownBits(f, mulNot).zero & 1u) == 1u);
  }

  SECTION("KnownBitsCache matches uncached results on a deep shared DAG") {
    // 24-deep diamond DAG would take 2^24 without memoization; finishes in <1ms with cache.
    ExprId cur = f.binary(ExprOp::And, x32, f.constant(u32, 0x0f0f0f0f));
    for (int i = 0; i < 24; ++i) {
      cur = f.binary(ExprOp::Or, cur, f.binary(ExprOp::Xor, cur, f.constant(u32, 0x0)));
    }
    xdec::analysis::KnownBitsCache cache;
    const KnownBits cached = computeKnownBits(f, cur, 32, &cache);
    const KnownBits uncached = computeKnownBits(f, cur, 32);
    CHECK(cached.width == 32);
    CHECK(cached.zero == uncached.zero);
    CHECK(cached.one == uncached.one);
    CHECK(cached.zero == 0xf0f0f0f0ULL);
    // Repeated lookup hits the flat cache identically.
    const KnownBits second = computeKnownBits(f, cur, 16, &cache);
    CHECK(second.zero == cached.zero);
    CHECK(second.one == cached.one);
  }
}

}  // namespace
