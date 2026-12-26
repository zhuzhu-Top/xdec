// matchJumpTable: the two table families, and honest misses.
#include <catch2/catch_test_macros.hpp>

#include "il/il_test_support.h"
#include "xdec/analysis/jump_table.h"
#include "xdec/il/function.h"

namespace il = xdec::il;
using xdec::Arch;
using xdec::analysis::JumpTable;
using xdec::analysis::matchJumpTable;
using xdec::il::BlockId;
using xdec::il::ExprId;
using xdec::il::ExprOp;
using xdec::il::Function;
using xdec::il::Type;

namespace {

struct Fixture {
  Fixture() : function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000) {
    entry = function.createBlock(0x1000);
    function.setEntryBlock(entry);
  }

  ExprId i64(uint64_t value) { return function.constant(Type::integer(64), value); }
  /// The index is opaque to the matcher; an undef stands in for "whatever
  /// the dispatcher computed".
  ExprId anyIndex() { return function.undefined(Type::integer(64)); }
  ExprId load64(ExprId address) {
    return function.valueRef(
        function.appendLoad(entry, 0x1000, Type::integer(64), address));
  }
  ExprId load32(ExprId address) {
    return function.valueRef(
        function.appendLoad(entry, 0x1000, Type::integer(32), address));
  }

  Function function;
  BlockId entry;
};

TEST_CASE("a pointer table: load(base + index*8)", "[analysis][jump-table]") {
  Fixture f;
  const ExprId address = f.function.binary(
      ExprOp::Add, f.i64(0x30b7f0),
      f.function.binary(ExprOp::Shl, f.anyIndex(), f.i64(3)));
  const auto table = matchJumpTable(f.function, f.load64(address));
  REQUIRE(table.has_value());
  CHECK(table->base == 0x30b7f0);
  CHECK(table->stride == 8);
  CHECK(table->entryBits == 64);
  CHECK(!table->signedOffsets);
}

TEST_CASE("a bare global pointer: load(base) with contiguous stride",
          "[analysis][jump-table]") {
  Fixture f;
  const auto table = matchJumpTable(f.function, f.load64(f.i64(0x12345)));
  REQUIRE(table.has_value());
  CHECK(table->base == 0x12345);
  CHECK(table->stride == 8);
}

TEST_CASE("an offset table: anchor + sext(load32(base + index*4))",
          "[analysis][jump-table]") {
  Fixture f;
  const ExprId address = f.function.binary(
      ExprOp::Add, f.function.binary(ExprOp::Mul, f.anyIndex(), f.i64(4)),
      f.i64(0x50534));
  const ExprId offset =
      f.function.cast(ExprOp::SExt, Type::integer(64), f.load32(address));
  const ExprId target = f.function.binary(ExprOp::Add, offset, f.i64(0xa65b8));
  const auto table = matchJumpTable(f.function, target);
  REQUIRE(table.has_value());
  CHECK(table->base == 0x50534);
  CHECK(table->stride == 4);
  CHECK(table->entryBits == 32);
  CHECK(table->signedOffsets);
  CHECK(table->anchor == 0xa65b8);
}

TEST_CASE("a packed small-entry table: anchor + (zext(load16) << 2), casts unwrapped",
          "[analysis][jump-table]") {
  Fixture f;
  // load16[(index << 1) + 0x505c8], doubled zext left by the lifter.
  const ExprId address = f.function.binary(
      ExprOp::Add, f.function.binary(ExprOp::Shl, f.anyIndex(), f.i64(1)),
      f.i64(0x505c8));
  const ExprId loaded16 = f.function.valueRef(
      f.function.appendLoad(f.entry, 0x1000, Type::integer(16), address));
  const ExprId wide = f.function.cast(
      ExprOp::ZExt, Type::integer(64),
      f.function.cast(ExprOp::ZExt, Type::integer(32), loaded16));
  const ExprId target = f.function.binary(
      ExprOp::Add, f.function.binary(ExprOp::Shl, wide, f.i64(2)), f.i64(0xa7458));
  const auto table = matchJumpTable(f.function, target);
  REQUIRE(table.has_value());
  CHECK(table->base == 0x505c8);
  CHECK(table->stride == 2);
  CHECK(table->entryBits == 16);
  CHECK(table->relative);
  CHECK(!table->signedOffsets);
  CHECK(table->anchor == 0xa7458);
  CHECK(table->offsetShift == 2);
}

TEST_CASE("a biased pointer table: load64(base + index*8) - 4 and + 8",
          "[analysis][jump-table]") {
  Fixture f;
  const ExprId scaled = f.function.binary(ExprOp::Shl, f.anyIndex(), f.i64(3));
  const ExprId address = f.function.binary(ExprOp::Add, scaled, f.i64(0x100160000));
  const ExprId loaded = f.load64(address);

  const ExprId subTarget = f.function.binary(ExprOp::Sub, loaded, f.i64(4));
  const auto subTable = matchJumpTable(f.function, subTarget);
  REQUIRE(subTable.has_value());
  CHECK(subTable->base == 0x100160000);
  CHECK(subTable->stride == 8);
  CHECK(subTable->entryBits == 64);
  CHECK(!subTable->relative);
  CHECK(subTable->entryBias == static_cast<uint64_t>(-4LL));

  const ExprId addTarget = f.function.binary(ExprOp::Add, loaded, f.i64(8));
  const auto addTable = matchJumpTable(f.function, addTarget);
  REQUIRE(addTable.has_value());
  CHECK(addTable->base == 0x100160000);
  CHECK(addTable->stride == 8);
  CHECK(addTable->entryBits == 64);
  CHECK(!addTable->relative);
  CHECK(addTable->entryBias == 8);
}

TEST_CASE("a biased and XORed 32-bit relative offset table matches entryBias and entryXor",
          "[analysis][jump-table]") {
  Fixture f;
  const ExprId scaled = f.function.binary(ExprOp::Shl, f.anyIndex(), f.i64(2));
  const ExprId address = f.function.binary(ExprOp::Add, scaled, f.i64(0x100089380));
  const ExprId loaded32 = f.load32(address);

  const ExprId xored =
      f.function.binary(ExprOp::Xor, loaded32, f.function.constant(Type::integer(32), 0x55aa));
  const ExprId biased =
      f.function.binary(ExprOp::Sub, xored, f.function.constant(Type::integer(32), 0xdc3));
  const ExprId sext = f.function.cast(ExprOp::SExt, Type::integer(64), biased);
  const ExprId target = f.function.binary(ExprOp::Add, sext, f.i64(0x1000247f4));

  const auto table = matchJumpTable(f.function, target);
  REQUIRE(table.has_value());
  CHECK(table->base == 0x100089380);
  CHECK(table->stride == 4);
  CHECK(table->entryBits == 32);
  CHECK(table->relative);
  CHECK(table->signedOffsets);
  CHECK(table->anchor == 0x1000247f4);
  CHECK(table->entryXor == 0x55aa);
  CHECK(table->entryBias == static_cast<uint64_t>(-0xdc3LL));
}

TEST_CASE("affine-stride jump table normalizes base and stride soundly",
          "[analysis][jump-table]") {
  Fixture f;
  const Type u8 = Type::integer(8);
  const Type u32 = Type::integer(32);
  const Type u64 = Type::integer(64);
  const ExprId narrow = f.function.cast(ExprOp::Trunc, u8, f.anyIndex());
  const ExprId idx = f.function.cast(ExprOp::ZExt, u32, narrow);
  const ExprId mul = f.function.binary(ExprOp::Mul, idx, f.function.constant(u32, 0xf));
  const ExprId biased = f.function.binary(ExprOp::Add, mul, f.function.constant(u32, 0x1a84));
  const ExprId sext = f.function.cast(ExprOp::SExt, u64, biased);
  const ExprId scaled = f.function.binary(ExprOp::Shl, sext, f.i64(3));
  const ExprId address = f.function.binary(ExprOp::Add, scaled, f.i64(0x101228340));

  const auto table = matchJumpTable(f.function, f.load64(address));
  REQUIRE(table.has_value());
  CHECK(table->base == 0x101228340ULL + 0x1a84ULL * 8ULL);
  CHECK(table->stride == 0xfU * 8U);
  CHECK(table->index == idx);
  CHECK(table->entryBits == 64);
  CHECK(!table->relative);
}

TEST_CASE("affine-stride with Select-of-constant offsets yields extraBases",
          "[analysis][jump-table]") {
  Fixture f;
  const Type i1 = Type::boolean();
  const Type u8 = Type::integer(8);
  const Type u32 = Type::integer(32);
  const Type u64 = Type::integer(64);
  const ExprId narrow = f.function.cast(ExprOp::Trunc, u8, f.anyIndex());
  const ExprId idx = f.function.cast(ExprOp::ZExt, u32, narrow);
  const ExprId mul = f.function.binary(ExprOp::Mul, idx, f.function.constant(u32, 0xf));
  // offset = K + select(c, -0x3393, 0x41ea) with K = 0x4e17
  //   → offsets {0x1a84, 0x9001}
  const ExprId k = f.function.constant(u32, 0x4e17);
  const ExprId cond = f.function.undefined(i1);
  const ExprId sel = f.function.select(cond, f.function.constant(u32, static_cast<uint32_t>(-0x3393)),
                                       f.function.constant(u32, 0x41ea));
  const ExprId offset = f.function.binary(ExprOp::Add, k, sel);
  const ExprId biased = f.function.binary(ExprOp::Add, mul, offset);
  const ExprId sext = f.function.cast(ExprOp::SExt, u64, biased);
  const ExprId scaled = f.function.binary(ExprOp::Shl, sext, f.i64(3));
  const ExprId address = f.function.binary(ExprOp::Add, scaled, f.i64(0x101228340));

  const auto table = matchJumpTable(f.function, f.load64(address));
  REQUIRE(table.has_value());
  CHECK(table->stride == 0xfU * 8U);
  CHECK(table->index == idx);
  const uint64_t baseA = 0x101228340ULL + 0x1a84ULL * 8ULL;
  const uint64_t baseB = 0x101228340ULL + 0x9001ULL * 8ULL;
  const bool ab = table->base == baseA && table->extraBases.size() == 1 &&
                  table->extraBases[0] == baseB;
  const bool ba = table->base == baseB && table->extraBases.size() == 1 &&
                  table->extraBases[0] == baseA;
  CHECK((ab || ba));
}

TEST_CASE("an unsigned offset table: anchor + zext(load32(base + index*4))",
          "[analysis][jump-table]") {
  Fixture f;
  const ExprId address = f.function.binary(
      ExprOp::Add, f.function.binary(ExprOp::Shl, f.anyIndex(), f.i64(2)),
      f.i64(0x50600));
  const ExprId offset =
      f.function.cast(ExprOp::ZExt, Type::integer(64), f.load32(address));
  const ExprId target = f.function.binary(ExprOp::Add, f.i64(0x50600), offset);
  const auto table = matchJumpTable(f.function, target);
  REQUIRE(table.has_value());
  CHECK(table->base == 0x50600);
  CHECK(table->stride == 4);
  CHECK(table->entryBits == 32);
  CHECK(table->relative);
  CHECK(!table->signedOffsets);
  CHECK(table->offsetShift == 0);
  CHECK(table->anchor == 0x50600);
}

TEST_CASE("a data-dependent address is not a table", "[analysis][jump-table]") {
  Fixture f;
  const ExprId address =
      f.function.binary(ExprOp::Add, f.anyIndex(), f.anyIndex());
  CHECK(!matchJumpTable(f.function, f.load64(address)).has_value());
  CHECK(!matchJumpTable(f.function, f.anyIndex()).has_value());
}

}  // namespace
