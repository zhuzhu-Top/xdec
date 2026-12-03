// Whole-program worklist analyzer (WPA) end-to-end test:
//   root @0x1000  -> stores pointer-masked `*(x0 + 8) = 1 - trunc32(x0)` and calls mid @0x2000
//   mid  @0x2000  -> unmasks `*(x0 + 8) + trunc32(x0)` -> 1, loads `tbl[1] == 0x3000`,
//                    sets `x1 = 0x55`, and calls `blr x8` (resolved to leaf @0x3000)
//   leaf @0x3000  -> receives `x1 = 0x55` via second-hop CallSiteFacts propagation.
#include <catch2/catch_test_macros.hpp>

#include <array>
#include <cstdint>
#include <map>
#include <memory>
#include <span>

#include "xdec/decompile/program_analyzer.h"
#include "xdec/passes/builtin.h"
#include "xdec/spec/compile.h"

#include "../spec/spec_test_support.h"

namespace {

using xdec::ByteReader;
using xdec::Result;

const xdec::spec::SpecEngine& engine() {
  static const std::unique_ptr<xdec::spec::SpecEngine> kEngine = [] {
    auto loaded = xdec::spec::loadSpecFile(xdec::spec::testing::arm64SpecPath());
    if (!loaded) {
      FAIL(loaded.error().format());
    }
    return std::move(loaded).value();
  }();
  return *kEngine;
}

class FlatMemory {
 public:
  void putInsn(uint64_t va, uint32_t word) { insns_[va] = word; }
  void putQword(uint64_t va, uint64_t value) { qwords_[va] = value; }

  [[nodiscard]] ByteReader reader() const {
    return [this](uint64_t va, std::span<std::byte> out) -> Result<void> {
      if (out.size() == 4) {
        if (const auto it = insns_.find(va); it != insns_.end()) {
          for (unsigned i = 0; i < 4; ++i) {
            out[i] = static_cast<std::byte>((it->second >> (i * 8)) & 0xff);
          }
          return xdec::ok();
        }
      }
      if (out.size() <= 8) {
        if (const auto it = qwords_.find(va); it != qwords_.end()) {
          for (std::size_t i = 0; i < out.size(); ++i) {
            out[i] = static_cast<std::byte>((it->second >> (i * 8)) & 0xff);
          }
          return xdec::ok();
        }
      }
      return xdec::err(xdec::DiagCode::BadFormat, "unmapped");
    };
  }

  [[nodiscard]] xdec::MemoryFacts facts() const {
    xdec::MemoryFacts f;
    f.immutable = [this](uint64_t va, uint64_t) { return qwords_.contains(va); };
    f.executable = [this](uint64_t va) { return insns_.contains(va); };
    return f;
  }

 private:
  std::map<uint64_t, uint32_t> insns_;
  std::map<uint64_t, uint64_t> qwords_;
};

// Minimal ARM64 instruction encoders for the test fixture.
constexpr uint32_t encSubImm64(uint32_t rd, uint32_t rn, uint32_t imm12) {
  return 0xd1000000u | ((imm12 & 0xfffu) << 10) | ((rn & 0x1fu) << 5) | (rd & 0x1fu);
}
constexpr uint32_t encAddImm64(uint32_t rd, uint32_t rn, uint32_t imm12) {
  return 0x91000000u | ((imm12 & 0xfffu) << 10) | ((rn & 0x1fu) << 5) | (rd & 0x1fu);
}
constexpr uint32_t encMovz32(uint32_t rd, uint32_t imm16) {
  return 0x52800000u | ((imm16 & 0xffffu) << 5) | (rd & 0x1fu);
}
constexpr uint32_t encMovz64(uint32_t rd, uint32_t imm16) {
  return 0xd2800000u | ((imm16 & 0xffffu) << 5) | (rd & 0x1fu);
}
constexpr uint32_t encSubReg32(uint32_t rd, uint32_t rn, uint32_t rm) {
  return 0x4b000000u | ((rm & 0x1fu) << 16) | ((rn & 0x1fu) << 5) | (rd & 0x1fu);
}
constexpr uint32_t encAddReg32(uint32_t rd, uint32_t rn, uint32_t rm) {
  return 0x0b000000u | ((rm & 0x1fu) << 16) | ((rn & 0x1fu) << 5) | (rd & 0x1fu);
}
constexpr uint32_t encStr32Imm(uint32_t rt, uint32_t rn, uint32_t byteOff) {
  return 0xb9000000u | (((byteOff / 4) & 0xfffu) << 10) | ((rn & 0x1fu) << 5) | (rt & 0x1fu);
}
constexpr uint32_t encLdr32Imm(uint32_t rt, uint32_t rn, uint32_t byteOff) {
  return 0xb9400000u | (((byteOff / 4) & 0xfffu) << 10) | ((rn & 0x1fu) << 5) | (rt & 0x1fu);
}
constexpr uint32_t encLdr64RegLsl3(uint32_t rt, uint32_t rn, uint32_t rm) {
  // ldr Xt, [Xn, Xm, lsl #3]: size=11, 111, V=0, 00, opc=01, 1, Rm, option=011, S=1, 10, Rn, Rt
  return 0xf8607800u | ((rm & 0x1fu) << 16) | ((rn & 0x1fu) << 5) | (rt & 0x1fu);
}
constexpr uint32_t encAdrp(uint32_t rd, uint64_t pc, uint64_t targetPage) {
  const int64_t deltaPages =
      (static_cast<int64_t>(targetPage & ~uint64_t{0xfff}) -
       static_cast<int64_t>(pc & ~uint64_t{0xfff})) >>
      12;
  const uint32_t imm21 = static_cast<uint32_t>(deltaPages) & 0x1fffffu;
  const uint32_t immlo = imm21 & 0x3u;
  const uint32_t immhi = (imm21 >> 2) & 0x7ffffu;
  return 0x90000000u | (immlo << 29) | (immhi << 5) | (rd & 0x1fu);
}
constexpr uint32_t encBl(uint64_t pc, uint64_t target) {
  const int64_t delta = (static_cast<int64_t>(target) - static_cast<int64_t>(pc)) >> 2;
  return 0x94000000u | (static_cast<uint32_t>(delta) & 0x03ffffffu);
}
constexpr uint32_t encBlr(uint32_t rn) { return 0xd63f0000u | ((rn & 0x1fu) << 5); }
constexpr uint32_t encRet() { return 0xd65f03c0u; }

TEST_CASE("analyzeProgram propagates symbolic CallSiteFacts across 3-hop indirect call chain",
          "[decompile][program_analyzer]") {
  FlatMemory mem;

  // Pointer table at 0x8000: tbl[0] = 0xdead, tbl[1] = 0x3000 (leaf).
  mem.putQword(0x8000, 0xdeadULL);
  mem.putQword(0x8008, 0x3000ULL);

  // root @ 0x1000:
  //   sub sp, sp, #0x40
  //   add x0, sp, #0        (x0 = sp - 0x40)
  //   movz w9, #1
  //   sub w9, w9, w0        (w9 = 1 - trunc32(x0))
  //   str w9, [x0, #8]
  //   bl 0x2000
  //   add sp, sp, #0x40
  //   ret
  mem.putInsn(0x1000, encSubImm64(31, 31, 0x40));
  mem.putInsn(0x1004, encAddImm64(0, 31, 0));
  mem.putInsn(0x1008, encMovz32(9, 1));
  mem.putInsn(0x100c, encSubReg32(9, 9, 0));
  mem.putInsn(0x1010, encStr32Imm(9, 0, 8));
  mem.putInsn(0x1014, encBl(0x1014, 0x2000));
  mem.putInsn(0x1018, encAddImm64(31, 31, 0x40));
  mem.putInsn(0x101c, encRet());

  // mid @ 0x2000:
  //   ldr w8, [x0, #8]
  //   add w8, w8, w0        (unmasks to 1 via root's CallSiteFacts!)
  //   adrp x9, 0x8000
  //   ldr x8, [x9, x8, lsl #3]  (loads tbl[1] == 0x3000!)
  //   movz x1, #0x55
  //   blr x8
  //   ret
  mem.putInsn(0x2000, encLdr32Imm(8, 0, 8));
  mem.putInsn(0x2004, encAddReg32(8, 8, 0));
  mem.putInsn(0x2008, encAdrp(9, 0x2008, 0x8000));
  mem.putInsn(0x200c, encLdr64RegLsl3(8, 9, 8));
  mem.putInsn(0x2010, encMovz64(1, 0x55));
  mem.putInsn(0x2014, encBlr(8));
  mem.putInsn(0x2018, encRet());

  // leaf @ 0x3000:
  //   add x0, x1, #1
  //   ret
  mem.putInsn(0x3000, encAddImm64(0, 1, 1));
  mem.putInsn(0x3004, encRet());

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  xdec::decompile::ProgramAnalysisOptions opts;
  opts.driver.memory = mem.facts();
  opts.maxDepth = 4;
  opts.maxFunctions = 16;

  const std::array<uint64_t, 1> roots = {0x1000};
  auto res = xdec::decompile::analyzeProgram(engine(), mem.reader(), registry, roots, opts);
  REQUIRE(res.hasValue());

  const auto& wpa = *res;
  REQUIRE(wpa.find(0x1000) != nullptr);
  REQUIRE(wpa.find(0x2000) != nullptr);
  REQUIRE(wpa.find(0x3000) != nullptr);

  // Verify call edges: 0x1000 -> 0x2000 and 0x2000 -> 0x3000 (resolved indirect call!).
  CHECK(wpa.edges.size() == 2);
  REQUIRE(wpa.factsFor(0x2000) != nullptr);
  CHECK(wpa.factsFor(0x2000)->findMemFact("x0", 8, 32) != nullptr);

  REQUIRE(wpa.factsFor(0x3000) != nullptr);
  const auto* regFact = wpa.factsFor(0x3000)->findRegFact("x1");
  REQUIRE(regFact != nullptr);
  uint64_t x1Val = 0;
  REQUIRE(wpa.factsFor(0x3000)->arena().asConstant(regFact->expr, x1Val));
  CHECK(x1Val == 0x55ULL);
}

}  // namespace
