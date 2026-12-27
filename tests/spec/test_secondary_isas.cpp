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

TEST_CASE("WASM parser and lifter handle imports, globals, data segments, br_table, and dead code",
          "[frontend][wasm][secondary_isa]") {
  // Module layout:
  //   Type 0: (i32) -> ()
  //   Type 1: (i32, i32) -> (i32)
  //   Import 0: "env"."log" (func type 0)  -> global funcIndex 0
  //   Function 0 (global funcIndex 1): type 1, exported "vm_dispatch"
  //   Memory 0: min 1 page
  //   Global 0: i32 immutable = 10
  //   Data 0: offset 0x100, bytes {11, 22, 33, 44}
  //
  //   vm_dispatch(op, x):
  //     block $b2
  //       block $b1
  //         block $b0
  //           local.get 0
  //           br_table 0 1 2
  //         end ($b0 -> case 0):
  //           return (x + global.get 0)
  //           i32.const 999; drop   ;; dead code with immediates!
  //       end ($b1 -> case 1):
  //         return (i32.load8_u offset=0x100 (x))
  //     end ($b2 -> default):
  //     return (x ^ 0x55)
  const std::vector<uint8_t> wasmBytes = {
      0x00, 0x61, 0x73, 0x6D, 0x01, 0x00, 0x00, 0x00,
      // Type section (id=1, size=11)
      0x01, 0x0B, 0x02,
      0x60, 0x01, 0x7F, 0x00,              // type 0: (i32)->()
      0x60, 0x02, 0x7F, 0x7F, 0x01, 0x7F,  // type 1: (i32, i32)->(i32)
      // Import section (id=2, size=11): "env"."log" func 0
      0x02, 0x0B, 0x01,
      0x03, 'e', 'n', 'v', 0x03, 'l', 'o', 'g', 0x00, 0x00,
      // Function section (id=3, size=2): 1 func of type 1
      0x03, 0x02, 0x01, 0x01,
      // Memory section (id=5, size=3): 1 mem, min=1
      0x05, 0x03, 0x01, 0x00, 0x01,
      // Global section (id=6, size=6): 1 global i32 const 10
      0x06, 0x06, 0x01, 0x7F, 0x00, 0x41, 0x0A, 0x0B,
      // Export section (id=7, size=15): "vm_dispatch" -> func 1
      0x07, 0x0F, 0x01,
      0x0B, 'v', 'm', '_', 'd', 'i', 's', 'p', 'a', 't', 'c', 'h', 0x00, 0x01,
      // Code section (id=10, size=42): 1 body (size=40)
      0x0A, 0x2A, 0x01, 0x28,
      0x00,                    // 0 extra locals
      0x02, 0x40,              // block $b2
      0x02, 0x40,              //   block $b1
      0x02, 0x40,              //     block $b0
      0x20, 0x00,              //       local.get 0
      0x0E, 0x02, 0x00, 0x01, 0x02,  // br_table 0 1 2
      0x0B,                    //     end $b0 (case 0)
      0x20, 0x01, 0x23, 0x00, 0x6A, 0x0F,  // local.get 1; global.get 0; i32.add; return
      0x41, 0xE7, 0x07, 0x1A,              // dead: i32.const 999; drop
      0x0B,                    //   end $b1 (case 1)
      0x20, 0x01, 0x2D, 0x00, 0x80, 0x02, 0x0F,  // local.get 1; i32.load8_u offset=0x100; return
      0x0B,                    // end $b2 (default)
      0x20, 0x01, 0x41, 0x25, 0x73,        // local.get 1; i32.const 0x25; i32.xor
      0x0B,                    // end func
      // Data section (id=11, size=11): active mem0 offset=0x100, 4 bytes
      0x0B, 0x0B, 0x01, 0x00, 0x41, 0x80, 0x02, 0x0B, 0x04, 11, 22, 33, 44,
  };

  std::vector<std::byte> raw(wasmBytes.size());
  for (std::size_t i = 0; i < wasmBytes.size(); ++i) {
    raw[i] = static_cast<std::byte>(wasmBytes[i]);
  }
  auto mod = xdec::wasm::parseModule(raw);
  INFO((mod ? std::string{} : mod.error().format()));
  REQUIRE(mod);
  CHECK(mod->numImportedFuncs == 1);
  CHECK(mod->functions.size() == 1);
  CHECK(mod->functions[0].funcIndex == 1);
  CHECK(mod->functions[0].exportName == "vm_dispatch");
  CHECK(mod->dataSegments.size() == 1);

  auto memLayout = xdec::wasm::buildMemory(*mod, 0x10000000ULL, true);
  auto lifted = xdec::wasm::liftFunction(*mod, 0, 0x10000000ULL);
  INFO((lifted ? std::string{} : lifted.error().format()));
  REQUIRE(lifted);
  CHECK(lifted->name == "vm_dispatch");

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  xdec::decompile::DecompileFromILOptions opts;
  opts.abi = lifted->abi;
  opts.layeredMemory = &memLayout.layeredMemory;
  opts.regions = &memLayout.regions;
  auto res = xdec::decompile::decompileFromIL(std::move(lifted->function), registry, opts);
  INFO((res ? std::string{} : res.error().format()));
  REQUIRE(res);
  INFO(res->cSource);

  // Bit-exact interpreter checks across all br_table targets:
  //   op=0, x=7  -> 7 + 10 = 17
  //   op=1, x=2  -> mem[0x100 + 2] = 33 (loaded from ExecMemory seeded with data segment)
  //   op=9, x=15 -> 15 ^ 0x25 = 42
  xdec::il::ExecMemory execMem;
  execMem.seed(0x10000100ULL,
               std::as_bytes(std::span<const uint8_t>(mod->dataSegments[0].data)));
  for (const auto& [opVal, xVal, expected] :
       std::initializer_list<std::tuple<uint32_t, uint32_t, uint32_t>>{
           {0u, 7u, 17u}, {1u, 2u, 33u}, {9u, 15u, 42u}}) {
    xdec::il::Interpreter interp(*res->function, &execMem);
    interp.writeRegister(res->function->registers().find("p0"), {opVal, 0});
    interp.writeRegister(res->function->registers().find("p1"), {xVal, 0});
    const auto out = interp.runFunction(res->function->entryBlock());
    REQUIRE(out.stop == xdec::il::ExecStop::Return);
    const uint64_t got = out.returnValue.has_value()
                             ? out.returnValue->lo
                             : interp.readRegister(res->function->registers().find("ret0")).lo;
    CHECK(static_cast<uint32_t>(got) == expected);
  }
}

TEST_CASE("WASM lifter handles typed if-result and sign-extension ops",
          "[frontend][wasm][secondary_isa]") {
  // (func (export "abs_s8") (param i32) (result i32)
  //   local.get 0
  //   i32.extend8_s
  //   local.tee 0
  //   i32.const 0
  //   i32.lt_s
  //   if (result i32)
  //     i32.const 0
  //     local.get 0
  //     i32.sub
  //   else
  //     local.get 0
  //   end)
  const std::vector<uint8_t> wasmBytes = {
      0x00, 0x61, 0x73, 0x6D, 0x01, 0x00, 0x00, 0x00,
      0x01, 0x06, 0x01, 0x60, 0x01, 0x7F, 0x01, 0x7F,
      0x03, 0x02, 0x01, 0x00,
      0x07, 0x0A, 0x01, 0x06, 'a', 'b', 's', '_', 's', '8', 0x00, 0x00,
      0x0A, 0x17, 0x01, 0x15,
      0x00,
      0x20, 0x00, 0xC0, 0x22, 0x00, 0x41, 0x00, 0x48,
      0x04, 0x7F,
      0x41, 0x00, 0x20, 0x00, 0x6B,
      0x05,
      0x20, 0x00,
      0x0B,
      0x0B,
  };

  std::vector<std::byte> raw(wasmBytes.size());
  for (std::size_t i = 0; i < wasmBytes.size(); ++i) {
    raw[i] = static_cast<std::byte>(wasmBytes[i]);
  }
  auto mod = xdec::wasm::parseModule(raw);
  REQUIRE(mod);
  auto lifted = xdec::wasm::liftFunction(*mod, 0);
  REQUIRE(lifted);

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  xdec::decompile::DecompileFromILOptions opts;
  opts.abi = lifted->abi;
  auto res = xdec::decompile::decompileFromIL(std::move(lifted->function), registry, opts);
  REQUIRE(res);

  for (const auto& [inVal, expected] :
       std::initializer_list<std::pair<uint32_t, uint32_t>>{{0xFFu, 1u}, {0x80u, 128u}, {42u, 42u}}) {
    xdec::il::Interpreter interp(*res->function);
    interp.writeRegister(res->function->registers().find("p0"), {inVal, 0});
    const auto out = interp.runFunction(res->function->entryBlock());
    REQUIRE(out.stop == xdec::il::ExecStop::Return);
    const uint64_t got = out.returnValue.has_value()
                             ? out.returnValue->lo
                             : interp.readRegister(res->function->registers().find("ret0")).lo;
    CHECK(static_cast<uint32_t>(got) == expected);
  }
}

TEST_CASE("WASM lifter preserves parameter locals across calls and balances SIMD stack",
          "[frontend][wasm][secondary_isa]") {
  // Module:
  //   Type 0: (i32) -> (i32)
  //   Import 0: "env"."ping" (i32)->(i32)
  //   Func 0 (global 1, exported "double_call"): (param i32) -> (i32)
  //     local.get 0; call 0; drop
  //     local.get 0; call 0   ;; p0 must remain defined (no /*undef*/)
  //   Func 1 (global 2, exported "simd_add_lane0"): () -> (i32)
  //     v128.const [1,0,0,0, ...]
  //     v128.const [2,0,0,0, ...]
  //     i32x4.add (0xFD, 0xAE, 0x01) -> pops 2, pushes 1
  //     i32x4.extract_lane 0 (0xFD, 27, 0) -> pops 1, pushes i32
  const std::vector<uint8_t> wasmBytes = {
      0x00, 0x61, 0x73, 0x6D, 0x01, 0x00, 0x00, 0x00,
      // Type section (id=1, size=10)
      0x01, 0x0A, 0x02,
      0x60, 0x01, 0x7F, 0x01, 0x7F,  // type 0: (i32)->(i32)
      0x60, 0x00, 0x01, 0x7F,        // type 1: ()->(i32)
      // Import section (id=2, size=12): "env"."ping" func type 0
      0x02, 0x0C, 0x01,
      0x03, 'e', 'n', 'v', 0x04, 'p', 'i', 'n', 'g', 0x00, 0x00,
      // Function section (id=3, size=3): 2 funcs (type 0, type 1)
      0x03, 0x03, 0x02, 0x00, 0x01,
      // Export section (id=7, size=32)
      0x07, 0x20, 0x02,
      0x0B, 'd', 'o', 'u', 'b', 'l', 'e', '_', 'c', 'a', 'l', 'l', 0x00, 0x01,
      0x0E, 's', 'i', 'm', 'd', '_', 'a', 'd', 'd', '_', 'l', 'a', 'n', 'e', '0', 0x00, 0x02,
      // Code section (id=10, size=58)
      0x0A, 0x3A, 0x02,
      // Body 0 (size=11): double_call
      0x0B, 0x00,
      0x20, 0x00, 0x10, 0x00, 0x1A,  // local.get 0; call 0; drop
      0x20, 0x00, 0x10, 0x00,        // local.get 0; call 0
      0x0B,
      // Body 1 (size=44): simd_add_lane0
      0x2C, 0x00,
      0xFD, 0x0C, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
      0xFD, 0x0C, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
      0xFD, 0xAE, 0x01,  // i32x4.add
      0xFD, 0x1B, 0x00,  // i32x4.extract_lane 0
      0x0B,
  };

  std::vector<std::byte> raw(wasmBytes.size());
  for (std::size_t i = 0; i < wasmBytes.size(); ++i) {
    raw[i] = static_cast<std::byte>(wasmBytes[i]);
  }
  auto mod = xdec::wasm::parseModule(raw);
  INFO((mod ? std::string{} : mod.error().format()));
  REQUIRE(mod);

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  {
    auto lifted0 = xdec::wasm::liftFunction(*mod, 0);
    REQUIRE(lifted0);
    auto typeDb = xdec::wasm::buildTypeDatabase(*mod);
    xdec::decompile::DecompileFromILOptions opts;
    opts.abi = lifted0->abi;
    opts.types = &typeDb;
    opts.names = xdec::wasm::makeSymbolResolver(*mod);
    auto res0 = xdec::decompile::decompileFromIL(std::move(lifted0->function), registry, opts);
    INFO((res0 ? std::string{} : res0.error().format()));
    REQUIRE(res0);
    const std::string annotated =
        xdec::wasm::annotateHostImports(*mod, res0->cSource);
    INFO(annotated);
    CHECK(annotated.find("undef") == std::string::npos);
    CHECK(annotated.find("__xdec_intrin_") == std::string::npos);
    CHECK(annotated.find("wasm_import_env__ping") != std::string::npos);
    CHECK(annotated.find("// wasm host import \"env.ping\"") != std::string::npos);

    // Whole-word token boundary check: short override "f" must not match "foo_f(".
    const std::string fakeNoMatch = xdec::wasm::annotateHostImports(
        *mod, "void g(void) { foo_f(1); }\n", {{"env.ping", "f"}});
    CHECK(fakeNoMatch.find("extern") == std::string::npos);

    // Custom host import rename map
    const std::unordered_map<std::string, std::string> customNames{{"env.ping", "js_host_ping"}};
    auto lifted0b = xdec::wasm::liftFunction(*mod, 0);
    REQUIRE(lifted0b);
    auto typeDbCustom = xdec::wasm::buildTypeDatabase(*mod, customNames);
    xdec::decompile::DecompileFromILOptions optsCustom;
    optsCustom.abi = lifted0b->abi;
    optsCustom.types = &typeDbCustom;
    optsCustom.names = xdec::wasm::makeSymbolResolver(*mod, customNames);
    auto res0b = xdec::decompile::decompileFromIL(std::move(lifted0b->function), registry, optsCustom);
    REQUIRE(res0b);
    const std::string annotatedCustom =
        xdec::wasm::annotateHostImports(*mod, res0b->cSource, customNames);
    INFO(annotatedCustom);
    CHECK(annotatedCustom.find("js_host_ping(") != std::string::npos);
    CHECK(annotatedCustom.find("// wasm host import \"env.ping\"") != std::string::npos);
  }
  {
    auto lifted1 = xdec::wasm::liftFunction(*mod, 1);
    INFO((lifted1 ? std::string{} : lifted1.error().format()));
    REQUIRE(lifted1);
    xdec::decompile::DecompileFromILOptions opts;
    opts.abi = lifted1->abi;
    auto res1 = xdec::decompile::decompileFromIL(std::move(lifted1->function), registry, opts);
    INFO((res1 ? std::string{} : res1.error().format()));
    REQUIRE(res1);
  }
}

TEST_CASE("general Poly2 mod-2^k and bitwise subset abstract domain fold opaque predicates",
          "[frontend][wasm][algebra]") {
  // Synthetic WASM function:
  //   f(x):
  //     if (((x | 0x26f57f1b) <u x) || ((((x + 5) * (x + 4)) & 1) != 0)) return 99;
  //     return x + 1;
  // Both opaque predicates must fold to false via general Poly2 mod-2^1 + bitwise subset domain.
  const std::vector<uint8_t> wasmBytes = {
      0x00, 0x61, 0x73, 0x6D, 0x01, 0x00, 0x00, 0x00,
      0x01, 0x06, 0x01, 0x60, 0x01, 0x7F, 0x01, 0x7F,
      0x03, 0x02, 0x01, 0x00,
      0x07, 0x0A, 0x01, 0x06, 'o', 'p', 'a', 'q', 'u', 'e', 0x00, 0x00,
      // Code section (1 body)
      0x0A, 0x28, 0x01, 0x26,
      0x00,
      // ((x | 0x55) <u x)
      0x20, 0x00, 0x41, 0xD5, 0x00, 0x72, 0x20, 0x00, 0x49,
      // ((((x + 5) * (x + 4)) & 1) != 0)
      0x20, 0x00, 0x41, 0x05, 0x6A, 0x20, 0x00, 0x41, 0x04, 0x6A, 0x6C, 0x41, 0x01, 0x71,
      0x72,  // i32.or
      0x04, 0x40,
      0x41, 0xE3, 0x00, 0x0F,  // return 99
      0x0B,
      0x20, 0x00, 0x41, 0x01, 0x6A,  // return x + 1
      0x0B,
  };

  std::vector<std::byte> raw(wasmBytes.size());
  for (std::size_t i = 0; i < wasmBytes.size(); ++i) {
    raw[i] = static_cast<std::byte>(wasmBytes[i]);
  }
  auto mod = xdec::wasm::parseModule(raw);
  INFO((mod ? std::string{} : mod.error().format()));
  REQUIRE(mod);
  auto lifted = xdec::wasm::liftFunction(*mod, 0);
  REQUIRE(lifted);

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  xdec::decompile::DecompileFromILOptions opts;
  opts.abi = lifted->abi;
  auto res = xdec::decompile::decompileFromIL(std::move(lifted->function), registry, opts);
  INFO((res ? std::string{} : res.error().format()));
  REQUIRE(res);
  INFO(res->cSource);
  // Dead opaque branch returning 99 (0x63) must be completely eliminated!
  CHECK(res->cSource.find("0x63") == std::string::npos);
  CHECK(res->cSource.find("if (") == std::string::npos);
}

TEST_CASE("WASM mutable global.set is preserved and xrefs/callers/name lookup work",
          "[frontend][wasm][secondary_isa]") {
  // Module with:
  //   global 0 (mut i32) = 0x1000
  //   func 0 (exported "add_sp"): (delta: i32) -> i32 { g0 = g0 + delta; return g0; }
  //   func 1 (unexported, wasm_func_1): (x: i32) -> i32 { return add_sp(x) + 0x1234; }
  const std::vector<uint8_t> wasmBytes = {
      0x00, 0x61, 0x73, 0x6D, 0x01, 0x00, 0x00, 0x00,
      // Type section: (i32) -> i32
      0x01, 0x06, 0x01, 0x60, 0x01, 0x7F, 0x01, 0x7F,
      // Function section: 2 funcs of type 0
      0x03, 0x03, 0x02, 0x00, 0x00,
      // Global section: 1 mutable i32 = 0x1000 (sleb128: 0x80 0x20)
      0x06, 0x07, 0x01, 0x7F, 0x01, 0x41, 0x80, 0x20, 0x0B,
      // Export section: "add_sp" -> func 0
      0x07, 0x0A, 0x01, 0x06, 'a', 'd', 'd', '_', 's', 'p', 0x00, 0x00,
      // Code section: 2 bodies
      0x0A, 0x1A, 0x02,
      // Body 0 (13 bytes): local.get 0; global.get 0; i32.add; local.tee 0; global.set 0; local.get 0; end
      0x0D, 0x00,
      0x20, 0x00, 0x23, 0x00, 0x6A, 0x22, 0x00, 0x24, 0x00, 0x20, 0x00, 0x0B,
      // Body 1 (10 bytes): local.get 0; call 0; i32.const 0x1234 (0xB4 0x24); i32.add; end
      0x0A, 0x00,
      0x20, 0x00, 0x10, 0x00, 0x41, 0xB4, 0x24, 0x6A, 0x0B,
  };

  std::vector<std::byte> raw(wasmBytes.size());
  for (std::size_t i = 0; i < wasmBytes.size(); ++i) {
    raw[i] = static_cast<std::byte>(wasmBytes[i]);
  }
  auto mod = xdec::wasm::parseModule(raw);
  INFO((mod ? std::string{} : mod.error().format()));
  REQUIRE(mod);
  REQUIRE(mod->exports.size() == 1);
  CHECK(mod->exports[0].name == "add_sp");
  CHECK(mod->findCodeIndexByName("add_sp") == 0u);
  CHECK(mod->findCodeIndexByName("wasm_func_1") == 1u);

  const auto callers = xdec::wasm::findCallers(*mod, 0);
  REQUIRE(callers.size() == 1);
  CHECK(callers[0].callerFuncIndex == 1u);

  const auto xrefs = xdec::wasm::findConstXrefs(*mod, 0x1234, 0x1234);
  REQUIRE(xrefs.size() == 1);
  CHECK(xrefs[0].funcIndex == 1u);

  // Decompile add_sp and verify mutable global.set store is preserved (not DCE'd).
  auto lifted = xdec::wasm::liftFunction(*mod, 0);
  REQUIRE(lifted);
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  xdec::decompile::DecompileFromILOptions opts;
  opts.abi = lifted->abi;
  opts.names = xdec::wasm::makeSymbolResolver(*mod);
  auto res = xdec::decompile::decompileFromIL(std::move(lifted->function), registry, opts);
  INFO((res ? std::string{} : res.error().format()));
  REQUIRE(res);
  INFO(res->cSource);
  CHECK(res->cSource.find("0xf000000") != std::string::npos);
  CHECK(res->cSource.find("=") != std::string::npos);
}

}  // namespace
