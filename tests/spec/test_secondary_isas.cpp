// End-to-end tests for preliminary secondary ISA frontends:
//   - RISC-V 64 (SpecFrontend with mixed 16-bit RVC + 32-bit RV64I/M + F/D PureIntrinsic)
//   - WebAssembly (native structured stack-to-IL lifter -> decompileFromIL)
//   - x86-64 (X86Frontend variable-length decoder + native FlagDef + SSE PureIntrinsic)
#include <catch2/catch_test_macros.hpp>

#include <cstddef>
#include <cstdint>
#include <filesystem>
#include <map>
#include <string>
#include <vector>

#include "xdec/decompile/emit.h"
#include "xdec/decompile/from_il.h"
#include "xdec/frontend/arch_frontend.h"
#include "xdec/frontend/x86_frontend.h"
#include "xdec/il/interp.h"
#include "xdec/passes/builtin.h"
#include "xdec/spec/compile.h"
#include "xdec/wasm/wasm_lift.h"

namespace {

[[nodiscard]] xdec::ByteReader bufferReader(uint64_t base, const std::vector<uint8_t>& buf) {
  return [base, buf](uint64_t va, std::span<std::byte> out) -> xdec::Result<void> {
    if (va < base || va - base + out.size() > buf.size()) {
      return xdec::err(xdec::DiagCode::BadFormat, "unmapped");
    }
    const std::size_t off = static_cast<std::size_t>(va - base);
    for (std::size_t i = 0; i < out.size(); ++i) {
      out[i] = static_cast<std::byte>(buf[off + i]);
    }
    return xdec::ok();
  };
}

void pushU16(std::vector<uint8_t>& buf, uint16_t v) {
  buf.push_back(static_cast<uint8_t>(v & 0xFFu));
  buf.push_back(static_cast<uint8_t>((v >> 8) & 0xFFu));
}

void pushU32(std::vector<uint8_t>& buf, uint32_t v) {
  for (unsigned i = 0; i < 4; ++i) {
    buf.push_back(static_cast<uint8_t>((v >> (i * 8u)) & 0xFFu));
  }
}

TEST_CASE("preliminary RISC-V 64 mixed 16/32-bit RVC + RV64M + FP PureIntrinsic decompiles cleanly",
          "[frontend][riscv64][secondary_isa]") {
  const std::filesystem::path specPath = std::filesystem::path{XDEC_SPEC_DIR} / "riscv64.xspec";
  auto loaded = xdec::spec::loadSpecFile(specPath);
  INFO((loaded ? std::string{} : loaded.error().format()));
  REQUIRE(loaded);

  const xdec::frontend::SpecFrontend frontend{*loaded.value()};
  CHECK(frontend.arch() == xdec::Arch::RiscV64);
  CHECK(frontend.minInsnBytes() == 2);
  CHECK(frontend.maxInsnBytes() == 4);

  // Mixed 32-bit + 16-bit RVC function at 0x1000:
  //   0x1000 (4B): mul  x10, x10, x11  = 0x02b50533  (a0 = a0 * a1)
  //   0x1004 (2B): c.addi x10, 7       = 0x051d      (a0 += 7)
  //   0x1006 (4B): fadd.d f0, f1, f2   = 0x02208053  (long-tail FP PureIntrinsic; unused -> DCE!)
  //   0x100a (2B): c.ret               = 0x8082
  std::vector<uint8_t> code;
  pushU32(code, 0x02b50533u);  // mul x10, x10, x11
  pushU16(code, 0x051du);      // c.addi x10, 7
  pushU32(code, 0x02208053u);  // fadd.d f0, f1, f2 (Priority -50 PureIntrinsic)
  pushU16(code, 0x8082u);      // c.ret

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  xdec::decompile::DecompileToCOptions opts;
  opts.driver.target = xdec::il::Maturity::Vars;
  auto res = xdec::decompile::decompileToC(frontend, bufferReader(0x1000, code), 0x1000,
                                           registry, opts);
  INFO((res ? std::string{} : res.error().format()));
  REQUIRE(res);
  INFO(res->cSource);
  CHECK(res->cSource.find("0x7") != std::string::npos);

  // Bit-exact interpreter check on the lifted/decompiled IL: (6 * 9) + 7 = 61.
  xdec::il::Interpreter interp(*res->function);
  interp.writeRegister(res->function->registers().find("x10"), {6, 0});
  interp.writeRegister(res->function->registers().find("x11"), {9, 0});
  const auto out = interp.runFunction(res->function->entryBlock());
  REQUIRE(out.stop == xdec::il::ExecStop::Return);
  const uint64_t retVal = out.returnValue.has_value()
                              ? out.returnValue->lo
                              : interp.readRegister(res->function->registers().find("x10")).lo;
  CHECK(retVal == 61ULL);
}

TEST_CASE("preliminary WASM native lifter handles structured if/else and decompiles to clean C",
          "[frontend][wasm][secondary_isa]") {
  // Minimal valid `.wasm` module exporting `max2(i32, i32) -> i32`:
  //   (func (export "max2") (param i32 i32) (result i32)
  //     (local i32)
  //     local.get 0
  //     local.get 1
  //     i32.lt_s
  //     if
  //       local.get 1
  //       local.set 2
  //     else
  //       local.get 0
  //       local.set 2
  //     end
  //     local.get 2)
  const std::vector<uint8_t> wasmBytes = {
      0x00, 0x61, 0x73, 0x6D, 0x01, 0x00, 0x00, 0x00,  // magic + v1
      // Type section (id=1, size=7): 1 type: (i32, i32) -> (i32)
      0x01, 0x07, 0x01, 0x60, 0x02, 0x7F, 0x7F, 0x01, 0x7F,
      // Function section (id=3, size=2): 1 func of type 0
      0x03, 0x02, 0x01, 0x00,
      // Export section (id=7, size=8): "max2" -> func 0
      0x07, 0x08, 0x01, 0x04, 'm', 'a', 'x', '2', 0x00, 0x00,
      // Code section (id=10, size=25): 1 body (size=23)
      0x0A, 0x19, 0x01, 0x17,
      0x01, 0x01, 0x7F,              // 1 extra local of type i32 (idx 2)
      0x20, 0x00,                    // local.get 0
      0x20, 0x01,                    // local.get 1
      0x48,                          // i32.lt_s
      0x04, 0x40,                    // if (void)
      0x20, 0x01, 0x21, 0x02,        //   local.get 1; local.set 2
      0x05,                          // else
      0x20, 0x00, 0x21, 0x02,        //   local.get 0; local.set 2
      0x0B,                          // end if
      0x20, 0x02,                    // local.get 2
      0x0B                           // end func
  };

  std::vector<std::byte> raw(wasmBytes.size());
  for (std::size_t i = 0; i < wasmBytes.size(); ++i) {
    raw[i] = static_cast<std::byte>(wasmBytes[i]);
  }
  auto mod = xdec::wasm::parseModule(raw);
  INFO((mod ? std::string{} : mod.error().format()));
  REQUIRE(mod);
  auto lifted = xdec::wasm::liftFunction(*mod, 0);
  INFO((lifted ? std::string{} : lifted.error().format()));
  REQUIRE(lifted);
  CHECK(lifted->name == "max2");

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  xdec::decompile::DecompileFromILOptions opts;
  opts.abi = lifted->abi;
  auto res = xdec::decompile::decompileFromIL(std::move(lifted->function), registry, opts);
  INFO((res ? std::string{} : res.error().format()));
  REQUIRE(res);
  INFO(res->cSource);

  // Bit-exact interpreter checks: max2(-5, 12) == 12, max2(40, 7) == 40.
  for (const auto& [a, b, expected] :
       std::initializer_list<std::tuple<uint32_t, uint32_t, uint32_t>>{
           {static_cast<uint32_t>(-5), 12u, 12u}, {40u, 7u, 40u}}) {
    xdec::il::Interpreter interp(*res->function);
    interp.writeRegister(res->function->registers().find("p0"), {a, 0});
    interp.writeRegister(res->function->registers().find("p1"), {b, 0});
    const auto out = interp.runFunction(res->function->entryBlock());
    REQUIRE(out.stop == xdec::il::ExecStop::Return);
    const uint64_t got = out.returnValue.has_value()
                             ? out.returnValue->lo
                             : interp.readRegister(res->function->registers().find("ret0")).lo;
    CHECK(static_cast<uint32_t>(got) == expected);
  }
}

TEST_CASE("preliminary x86-64 frontend lifts FlagDef branch + SSE PureIntrinsic to clean C",
          "[frontend][x86_64][secondary_isa]") {
  // Variable-length x86-64 SysV function at 0x2000:
  //   0x2000 (3B): 48 39 F7        cmp rdi, rsi
  //   0x2003 (2B): 7E 05           jle +5  (-> 0x200a)
  //   0x2005 (4B): 48 8D 04 37     lea rax, [rdi + rsi]
  //   0x2009 (1B): C3              ret
  //   0x200a (3B): 48 29 FE        sub rsi, rdi
  //   0x200d (3B): 48 89 F0        mov rax, rsi
  //   0x2010 (4B): 66 0F FE C1     paddd xmm0, xmm1  (SSE PureIntrinsic; dead -> DCE)
  //   0x2014 (1B): C3              ret
  const std::vector<uint8_t> code = {
      0x48, 0x39, 0xF7,        // cmp rdi, rsi
      0x7E, 0x05,              // jle 0x200a
      0x48, 0x8D, 0x04, 0x37,  // lea rax, [rdi + rsi]
      0xC3,                    // ret
      0x48, 0x29, 0xFE,        // sub rsi, rdi
      0x48, 0x89, 0xF0,        // mov rax, rsi
      0x66, 0x0F, 0xFE, 0xC1,  // paddd xmm0, xmm1 (SSE PureIntrinsic)
      0xC3,                    // ret
  };

  xdec::frontend::X86Frontend frontend;
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  xdec::decompile::DecompileToCOptions opts;
  opts.driver.target = xdec::il::Maturity::Vars;
  auto res = xdec::decompile::decompileToC(frontend, bufferReader(0x2000, code), 0x2000,
                                           registry, opts);
  INFO((res ? std::string{} : res.error().format()));
  REQUIRE(res);
  INFO(res->cSource);
  // Native FlagDef recovers clean signed `<=` or `>` comparison without P-Code flag noise!
  CHECK((res->cSource.find("<=") != std::string::npos ||
         res->cSource.find(">") != std::string::npos));

  // Bit-exact interpreter check on both arms:
  //   rdi=10, rsi=3  -> 10 > 3  -> 10 + 3 = 13
  //   rdi=3,  rsi=10 -> 3 <= 10 -> 10 - 3 = 7
  for (const auto& [a, b, expected] :
       std::initializer_list<std::tuple<uint64_t, uint64_t, uint64_t>>{
           {10, 3, 13}, {3, 10, 7}}) {
    xdec::il::Interpreter interp(*res->function);
    interp.writeRegister(res->function->registers().find("rdi"), {a, 0});
    interp.writeRegister(res->function->registers().find("rsi"), {b, 0});
    const auto out = interp.runFunction(res->function->entryBlock());
    REQUIRE(out.stop == xdec::il::ExecStop::Return);
    const uint64_t got = out.returnValue.has_value()
                             ? out.returnValue->lo
                             : interp.readRegister(res->function->registers().find("rax")).lo;
    CHECK(got == expected);
  }
}

}  // namespace
