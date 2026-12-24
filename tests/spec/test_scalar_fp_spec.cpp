#include <catch2/catch_test_macros.hpp>

#include <array>
#include <bit>
#include <cmath>
#include <cstdint>
#include <memory>
#include <string>

#include "spec/spec_test_support.h"
#include "xdec/il/interp.h"
#include "xdec/il/printer.h"
#include "xdec/spec/compile.h"
#include "xdec/spec/engine.h"

namespace {

[[nodiscard]] const xdec::spec::SpecEngine& scalarFpEngine() {
  static const std::unique_ptr<xdec::spec::SpecEngine> kEngine = [] {
    auto loaded = xdec::spec::loadSpecFile(
        xdec::spec::testing::specDir().parent_path() / "tests/spec/arm64-scalar-fp.xspec");
    if (!loaded) {
      FAIL(loaded.error().format());
    }
    return std::move(loaded).value();
  }();
  return *kEngine;
}

[[nodiscard]] xdec::spec::DecodedInsn decode(uint32_t word) {
  const std::array bytes = {static_cast<std::byte>(word & 0xff),
                            static_cast<std::byte>((word >> 8) & 0xff),
                            static_cast<std::byte>((word >> 16) & 0xff),
                            static_cast<std::byte>((word >> 24) & 0xff)};
  return scalarFpEngine().decode(bytes, 0x1000);
}

[[nodiscard]] std::string ruleOf(uint32_t word) {
  const xdec::spec::DecodedInsn instruction = decode(word);
  REQUIRE(instruction.valid);
  return scalarFpEngine().program().instructions[instruction.instruction].name;
}

}  // namespace

TEST_CASE("scalar FP rules decode and elaborate typed IL", "[spec][scalar-fp]") {
  CHECK(ruleOf(0x1e222820) == "fadd_scalar");       // fadd s0, s1, s2
  CHECK(ruleOf(0x1e622820) == "fadd_scalar");       // fadd d0, d1, d2
  CHECK(ruleOf(0x1e202008) == "fcmp_zero_scalar");  // fcmp s0, #0.0
  CHECK(ruleOf(0x1e220020) == "scvtf_scalar");      // scvtf s0, w1
  CHECK(ruleOf(0x9e790020) == "fcvtzu_scalar");     // fcvtzu x0, d1
  CHECK(ruleOf(0x1e260020) == "fmov_gpr_from_fp");  // fmov w0, s1
  CHECK(ruleOf(0x1e6e1001) == "fmov_scalar_imm");   // fmov d1, #1.0
  CHECK(ruleOf(0x1e2f1001) == "fmov_scalar_imm");   // fmov s1, #1.5
  CHECK(ruleOf(0x1e61ac00) == "fcsel_scalar");      // fcsel d0, d0, d1, ge

  const auto instruction = decode(0x1e222820);
  CHECK(scalarFpEngine().disassemble(instruction) == "fadd s0, s1, s2");

  xdec::il::Function function{scalarFpEngine().program().arch,
                              scalarFpEngine().program().registers, 0x1000};
  const xdec::il::BlockId block = function.createBlock(0x1000);
  function.setEntryBlock(block);
  xdec::spec::LiftSite site{.function = &function,
                            .block = block,
                            .address = 0x1000,
                            .blockAt = [&](uint64_t) { return block; }};
  REQUIRE(scalarFpEngine().elaborate(instruction, site));

  const std::string il = xdec::il::print(function);
  CHECK(il.find("fadd:f32") != std::string::npos);
  CHECK(il.find("read s1") != std::string::npos);
  CHECK(il.find("write s0") != std::string::npos);
}

TEST_CASE("fused multiply-add rounds once at its own width", "[spec][scalar-fp]") {
  CHECK(ruleOf(0x1f030041) == "fmadd_scalar");   // fmadd s1, s2, s3, s0
  CHECK(ruleOf(0x1f420c20) == "fmadd_scalar");   // fmadd d0, d1, d2, d3
  CHECK(ruleOf(0x1f428c20) == "fmsub_scalar");   // fmsub d0, d1, d2, d3
  CHECK(ruleOf(0x1f620c20) == "fnmadd_scalar");  // fnmadd d0, d1, d2, d3
  CHECK(ruleOf(0x1f628c20) == "fnmsub_scalar");  // fnmsub d0, d1, d2, d3

  const auto run = [](uint32_t word, uint64_t a, uint64_t b, uint64_t c) {
    xdec::il::Function function{scalarFpEngine().program().arch,
                                scalarFpEngine().program().registers, 0x1000};
    const xdec::il::BlockId block = function.createBlock(0x1000);
    function.setEntryBlock(block);
    xdec::spec::LiftSite site{.function = &function,
                              .block = block,
                              .address = 0x1000,
                              .blockAt = [&](uint64_t) { return block; }};
    REQUIRE(scalarFpEngine().elaborate(decode(word), site));
    function.appendReturn(block, 0x1004);
    xdec::il::Interpreter interpreter{function};
    const auto reg = [&](const char* name) { return function.registers().find(name); };
    interpreter.writeRegister(reg("q1"), {a, 0});
    interpreter.writeRegister(reg("q2"), {b, 0});
    interpreter.writeRegister(reg("q3"), {c, 0});
    interpreter.writeRegister(reg("q0"), {~uint64_t{0}, ~uint64_t{0}});
    REQUIRE(interpreter.runBlock(block).stop == xdec::il::ExecStop::Return);
    return interpreter.readRegister(reg("q0"));
  };
  // (1 + e)(1 - e) - 1 is -e^2 exactly and zero once the product is rounded.
  const double e = std::ldexp(1.0, -30);
  const auto bits = [](double value) { return std::bit_cast<uint64_t>(value); };
  const auto value = [](const xdec::il::ConcreteValue& result) {
    CHECK(result.hi == 0);
    return std::bit_cast<double>(result.lo);
  };
  CHECK(value(run(0x1f420c20, bits(1 + e), bits(1 - e), bits(-1.0))) == -e * e);
  CHECK(value(run(0x1f428c20, bits(1 + e), bits(1 - e), bits(1.0))) == e * e);
  CHECK(value(run(0x1f620c20, bits(1 + e), bits(1 - e), bits(-1.0))) == e * e);
  CHECK(value(run(0x1f628c20, bits(1 + e), bits(1 - e), bits(1.0))) == -e * e);
  // The single form reads s registers and clears everything above its result.
  const auto single = [](float v) {
    return 0xdeadbeef00000000ULL | std::bit_cast<uint32_t>(v);
  };
  const auto narrow = run(0x1f020c20, single(2.0F), single(3.0F), single(4.0F));
  CHECK(narrow.lo == std::bit_cast<uint32_t>(10.0F));
  CHECK(narrow.hi == 0);
}
