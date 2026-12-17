#include <catch2/catch_test_macros.hpp>

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <map>
#include <vector>

#include "xdec/analysis/lazy_table.h"
#include "xdec/analysis/write_free_data.h"
#include "xdec/spec/engine.h"

namespace {

using namespace xdec::analysis;

[[nodiscard]] constexpr uint32_t adrp(unsigned rd, uint64_t pc, uint64_t targetPage) {
  const int64_t imm = static_cast<int64_t>((targetPage - (pc & ~uint64_t{0xfff})) >> 12);
  const uint32_t immlo = static_cast<uint32_t>(imm & 0x3);
  const uint32_t immhi = static_cast<uint32_t>((imm >> 2) & 0x7ffff);
  return 0x90000000u | (immlo << 29) | (immhi << 5) | rd;
}

[[nodiscard]] constexpr uint32_t addImm64(unsigned rd, unsigned rn, uint32_t imm12) {
  return 0x91000000u | ((imm12 & 0xfffu) << 10) | (rn << 5) | rd;
}

[[nodiscard]] constexpr uint32_t ldr64(unsigned rt, unsigned rn, uint32_t byteOff) {
  return 0xf9400000u | (((byteOff / 8u) & 0xfffu) << 10) | (rn << 5) | rt;
}

[[nodiscard]] constexpr uint32_t str64(unsigned rt, unsigned rn, uint32_t byteOff) {
  return 0xf9000000u | (((byteOff / 8u) & 0xfffu) << 10) | (rn << 5) | rt;
}

[[nodiscard]] constexpr uint32_t csel64(unsigned rd, unsigned rn, unsigned rm) {
  return 0x9a800000u | (rm << 16) | (rn << 5) | rd;
}

[[nodiscard]] constexpr uint32_t bl(uint64_t pc, uint64_t target) {
  const int64_t delta = static_cast<int64_t>(target - pc) >> 2;
  return 0x94000000u | (static_cast<uint32_t>(delta) & 0x03ffffffu);
}

[[nodiscard]] std::vector<std::byte> toBytes(const std::vector<uint32_t>& insns) {
  std::vector<std::byte> out(insns.size() * 4);
  for (std::size_t i = 0; i < insns.size(); ++i) {
    std::memcpy(out.data() + i * 4, &insns[i], 4);
  }
  return out;
}

TEST_CASE("WriteFreeDataIndex proves read-only .data slots write-free while catching stores and escapes",
          "[analysis][write-free-data]") {
  constexpr uint64_t kCodeVa = 0x10000;
  constexpr uint64_t kDataPage = 0x20000;
  // Layout inside writable .data [0x20000, 0x20100):
  //   0x20000 (8B): read-only blind key (only LDR)
  //   0x20010 (8B): jump target A (CSEL + LDR, never written)
  //   0x20018 (8B): jump target B (CSEL + LDR, never written)
  //   0x20020 (8B): directly written via STR
  //   0x20030 (8B): escaped via BL x0 argument
  //   0x20040 (8B): escaped via RET x0 return value
  //   0x20050 (8B): pre-excluded (exported data symbol)
  //   0x20060 (8B): targeted by a data-resident pointer relocation
  std::vector<uint32_t> insns;
  auto emit = [&](uint32_t w) { insns.push_back(w); };
  auto pc = [&]() { return kCodeVa + insns.size() * 4; };

  // Read-only key at 0x20000
  emit(adrp(8, pc(), kDataPage));
  emit(ldr64(8, 8, 0x00));

  // CSEL jump-target pair at 0x20010 / 0x20018
  emit(adrp(10, pc(), kDataPage));
  emit(addImm64(10, 10, 0x10));
  emit(adrp(11, pc(), kDataPage));
  emit(addImm64(11, 11, 0x18));
  emit(csel64(8, 10, 11));
  emit(ldr64(8, 8, 0));

  // Direct store to 0x20020
  emit(adrp(9, pc(), kDataPage));
  emit(str64(8, 9, 0x20));

  // Call-arg escape of 0x20030 in x0
  emit(adrp(0, pc(), kDataPage));
  emit(addImm64(0, 0, 0x30));
  emit(bl(pc(), 0x18000));

  // Return-value escape of 0x20040 in x0
  emit(adrp(0, pc(), kDataPage));
  emit(addImm64(0, 0, 0x40));
  emit(0xd65f03c0u);  // ret

  auto engineRes = xdec::spec::loadSpecFile(std::filesystem::path{XDEC_SPEC_DIR} / "arm64.xspec");
  REQUIRE(engineRes.hasValue());

  const auto bytes = toBytes(insns);
  const CodeSpan code[1] = {{kCodeVa, bytes}};
  const WritableDataSpan data[1] = {{kDataPage, 0x100}};
  const MutableRange preExcluded[1] = {{0x20050, 0x20058}};
  const uint64_t dataPtrTargets[1] = {0x20060};

  const WriteFreeDataIndex idx =
      WriteFreeDataIndex::analyze(**engineRes, code, data, preExcluded, dataPtrTargets);

  CHECK(idx.isWriteFree(0x20000, 8));
  CHECK(idx.isWriteFree(0x20010, 8));
  CHECK(idx.isWriteFree(0x20018, 8));
  CHECK_FALSE(idx.isWriteFree(0x20020, 8));
  CHECK_FALSE(idx.isWriteFree(0x20030, 8));
  CHECK_FALSE(idx.isWriteFree(0x20040, 8));
  CHECK_FALSE(idx.isWriteFree(0x20050, 8));
  CHECK_FALSE(idx.isWriteFree(0x20060, 8));
  // Out-of-bounds or overlapping mutable byte must return false.
  CHECK_FALSE(idx.isWriteFree(0x2001c, 8));
  CHECK_FALSE(idx.isWriteFree(0x30000, 8));
}

TEST_CASE("LazyTableIndex statically evaluates pure one-time .data dispatch-table initializers",
          "[analysis][lazy-table]") {
  auto engineRes = xdec::spec::loadSpecFile(std::filesystem::path{XDEC_SPEC_DIR} / "arm64.xspec");
  REQUIRE(engineRes.hasValue());

  // Layout:
  //   0x10000: init_stub() — adds 0x1000 to 4 qwords at 0x20100..0x20120,
  //            overwrites lazy slot 0x20000 with getter 0x10100, and returns 0x20100.
  //   0x10100: getter()    — returns 0x20100 (`adrp x0, 0x20000; add x0, x0, #0x100; ret`).
  //   0x20000: lazy slot (initially holds 0x10000)
  //   0x20100: 4-slot encrypted dispatch table (initial values: 0x100, 0x200, 0x300, 0x400)
  std::map<uint64_t, std::byte> mem;
  auto putU32 = [&](uint64_t va, uint32_t w) {
    for (unsigned i = 0; i < 4; ++i) {
      mem[va + i] = static_cast<std::byte>((w >> (i * 8u)) & 0xffu);
    }
  };
  auto putU64 = [&](uint64_t va, uint64_t v) {
    for (unsigned i = 0; i < 8; ++i) {
      mem[va + i] = static_cast<std::byte>((v >> (i * 8u)) & 0xffu);
    }
  };

  uint64_t pc = 0x10000;
  // x0 = 0x20100 (table base)
  putU32(pc, adrp(0, pc, 0x20000)); pc += 4;
  putU32(pc, addImm64(0, 0, 0x100)); pc += 4;
  // Decrypt all 4 slots: slot[i] += 0x1000 (addImm64 with shift=12 => imm12=1 << 12 = 0x1000)
  for (uint32_t off = 0; off < 32; off += 8) {
    putU32(pc, ldr64(8, 0, off)); pc += 4;
    putU32(pc, 0x91400508u); pc += 4;  // add x8, x8, #0x1000 (sh=1, imm12=1)
    putU32(pc, str64(8, 0, off)); pc += 4;
  }
  // Overwrite lazy slot 0x20000 with getter 0x10100
  putU32(pc, adrp(9, pc, 0x10000)); pc += 4;
  putU32(pc, addImm64(9, 9, 0x100)); pc += 4;
  putU32(pc, adrp(10, pc, 0x20000)); pc += 4;
  putU32(pc, str64(9, 10, 0)); pc += 4;
  putU32(pc, 0xd65f03c0u);  // ret (x0 == 0x20100)

  // Getter at 0x10100: return 0x20100
  putU32(0x10100, adrp(0, 0x10100, 0x20000));
  putU32(0x10104, addImm64(0, 0, 0x100));
  putU32(0x10108, 0xd65f03c0u);

  // Initial .data contents
  putU64(0x20000, 0x10000);
  putU64(0x20100, 0x100);
  putU64(0x20108, 0x200);
  putU64(0x20110, 0x300);
  putU64(0x20118, 0x400);

  xdec::ByteReader reader = [&](uint64_t va, std::span<std::byte> out) -> xdec::Result<void> {
    for (std::size_t i = 0; i < out.size(); ++i) {
      const auto it = mem.find(va + i);
      if (it == mem.end()) return xdec::err(xdec::DiagCode::UnmappedAddress, "unmapped");
      out[i] = it->second;
    }
    return xdec::ok();
  };
  xdec::MemoryFacts facts;
  facts.executable = [](uint64_t va) { return va >= 0x10000 && va < 0x11000; };
  facts.immutable = [](uint64_t, uint64_t) { return false; };

  const LazySlotCandidate cand[1] = {{0x20000, 0x10000}};
  const LazyTableIndex lti = LazyTableIndex::analyze(**engineRes, reader, facts, cand);

  REQUIRE(lti.tables().size() == 1);
  CHECK(lti.tables()[0].getterVa == 0x10100);
  CHECK(lti.tables()[0].tableVa == 0x20100);
  CHECK(lti.isImmutable(0x20000, 8));
  CHECK(lti.isImmutable(0x20100, 32));
  CHECK(lti.pureConstantReturn(0x10100) == 0x20100);
  CHECK(lti.pureConstantReturn(0x10000) == 0x20100);

  std::array<std::byte, 8> slot0{};
  REQUIRE(lti.read(0x20100, slot0));
  uint64_t v0 = 0;
  std::memcpy(&v0, slot0.data(), 8);
  CHECK(v0 == 0x1100);
}

}  // namespace
