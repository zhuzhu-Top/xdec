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

}  // namespace
