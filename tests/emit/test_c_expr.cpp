// C expression emission semantics: verifies every subtle C lowering rule on the
// unified HlExpr AST pipeline (sign extension, 1-bit bit-mask tests, shift
// promotion widths, signed ops, vector register views, helpers, and floats).
#include <catch2/catch_test_macros.hpp>

#include <string>
#include <string_view>

#include "il/il_test_support.h"
#include "xdec/analysis/dominators.h"
#include "xdec/analysis/loops.h"
#include "xdec/analysis/stack_frame.h"
#include "xdec/analysis/variables.h"
#include "xdec/emit/c_printer.h"
#include "xdec/emit/structure.h"
#include "xdec/il/function.h"

namespace il = xdec::il;
using xdec::Arch;
using xdec::analysis::Dominators;
using xdec::analysis::NaturalLoop;
using xdec::analysis::PostDominators;
using xdec::analysis::StackFrame;
using xdec::analysis::VariableTable;
using xdec::analysis::naturalLoops;
using xdec::emit::printFunction;
using xdec::emit::structureFunction;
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
  ExprId entryReg(std::string_view name) {
    return function.entryReg(function.registers().find(name));
  }
  il::RegId reg(std::string_view name) { return function.registers().find(name); }

  void observe(ExprId value, uint32_t width = 64) {
    function.appendStore(entry, 0x1000, Type::integer(width), i64(0x400000), value);
  }

  std::string emit() {
    function.appendReturn(entry, 0x1010);
    function.rebuildEdges();
    const StackFrame frame = StackFrame::compute(function);
    const VariableTable variables = VariableTable::recover(function, frame);
    const Dominators dominators = Dominators::compute(function);
    const PostDominators postDominators = PostDominators::compute(function);
    const std::vector<NaturalLoop> loops = naturalLoops(function, dominators);
    return printFunction(function, variables, frame,
                         structureFunction(function, dominators, postDominators, loops));
  }

  Function function;
  BlockId entry;
};

[[nodiscard]] bool contains(const std::string& text, std::string_view needle) {
  return text.find(needle) != std::string::npos;
}

TEST_CASE("sign extension, 1-bit logical ops, and exact bit-mask Extract/Trunc",
          "[emit][expr][bool]") {
  SECTION("sign extension goes through source signed type; 1-bit SExt negates") {
    Fixture f;
    const ExprId narrow = f.function.cast(ExprOp::Trunc, Type::integer(32), f.entryReg("x0"));
    f.observe(f.function.cast(ExprOp::SExt, Type::integer(64), narrow));
    const ExprId cond = f.function.binary(ExprOp::CmpEq, f.entryReg("x1"), f.i64(0));
    f.observe(f.function.cast(ExprOp::SExt, Type::integer(64), cond));

    const std::string text = f.emit();
    INFO(text);
    CHECK(contains(text, "int32_t arg1"));
    CHECK(contains(text, "(int64_t)arg1"));
    CHECK(contains(text, "-(int64_t)(arg2 == 0x0)"));
  }

  SECTION("1-bit Not is logical !; wide Not is bitwise ~") {
    Fixture f;
    const ExprId cond = f.function.binary(ExprOp::CmpEq, f.entryReg("x0"), f.i64(0));
    f.observe(f.function.unary(ExprOp::Not, cond), 8);
    const ExprId narrow = f.function.cast(ExprOp::Trunc, Type::integer(32), f.entryReg("x1"));
    f.observe(f.function.unary(ExprOp::Not, narrow), 32);

    const std::string text = f.emit();
    INFO(text);
    CHECK(contains(text, "arg1 != 0x0"));
    CHECK(contains(text, "~arg2"));
  }

  SECTION("1-bit Extract and Trunc emit bit-mask tests, never broken (bool) casts") {
    Fixture f;
    const ExprId x0 = f.entryReg("x0");
    f.observe(f.function.binary(ExprOp::Add, x0, f.i64(0x10)));
    const ExprId w1 = f.function.cast(ExprOp::Trunc, Type::integer(32), f.entryReg("x1"));
    const ExprId bit1 = f.function.extract(Type::integer(1), w1, 1);
    const ExprId cond =
        f.function.binary(ExprOp::CmpNe, bit1, f.function.constant(Type::integer(1), 0));
    const ExprId bit0 = f.function.cast(ExprOp::Trunc, Type::integer(1), x0);
    f.observe(f.function.binary(ExprOp::And, cond, bit0));

    const std::string text = f.emit();
    INFO(text);
    CHECK_FALSE(contains(text, "(bool)"));
    CHECK(contains(text, "(arg2 & 0x2) != 0x0 && (arg1 & 0x1) != 0x0"));
  }
}

TEST_CASE("ZExt elision, shift promotion width, and equality constant bounds",
          "[emit][expr]") {
  SECTION("root ZExt drops cast, nested ZExt and wide shift keep cast") {
    Fixture f;
    const ExprId b0 = f.function.cast(ExprOp::Trunc, Type::integer(8), f.entryReg("x0"));
    f.observe(f.function.cast(ExprOp::ZExt, Type::integer(64), b0));
    const ExprId b1 = f.function.cast(ExprOp::Trunc, Type::integer(8), f.entryReg("x1"));
    const ExprId w1 = f.function.cast(ExprOp::ZExt, Type::integer(64), b1);
    f.observe(f.function.binary(ExprOp::Add, w1, f.i64(1)));
    const ExprId n2 = f.function.cast(ExprOp::Trunc, Type::integer(32), f.entryReg("x2"));
    const ExprId w2 = f.function.cast(ExprOp::ZExt, Type::integer(64), n2);
    f.observe(f.function.binary(ExprOp::Shl, w2, f.i64(40)));
    f.observe(f.function.binary(ExprOp::Shl, f.entryReg("x3"), f.i64(5)));

    const std::string text = f.emit();
    INFO(text);
    CHECK(contains(text, "= arg1;"));
    CHECK(contains(text, "(uint64_t)arg2 + 0x1"));
    CHECK(contains(text, "(uint64_t)arg3 << 0x28"));
    CHECK(contains(text, "arg4 << 0x5"));
  }

  SECTION("ZExt compared to representable constant drops cast, out-of-range keeps it") {
    Fixture f;
    const ExprId w0 = f.function.cast(
        ExprOp::ZExt, Type::integer(32),
        f.function.cast(ExprOp::Trunc, Type::integer(8), f.entryReg("x0")));
    const ExprId w1 = f.function.cast(
        ExprOp::ZExt, Type::integer(32),
        f.function.cast(ExprOp::Trunc, Type::integer(8), f.entryReg("x1")));
    const ExprId w2 = f.function.cast(
        ExprOp::ZExt, Type::integer(32),
        f.function.cast(ExprOp::Trunc, Type::integer(8), f.entryReg("x2")));
    f.observe(f.function.binary(ExprOp::CmpEq, w0, f.i64(0)), 8);
    f.observe(f.function.binary(ExprOp::CmpEq, w1, f.i64(5)), 8);
    f.observe(f.function.binary(ExprOp::CmpEq, w2, f.i64(0x100)), 8);

    const std::string text = f.emit();
    INFO(text);
    CHECK(contains(text, "= arg1 == 0x0;"));
    CHECK(contains(text, "= arg2 == 0x5;"));
    CHECK(contains(text, "(uint32_t)arg3 == 0x100"));
  }
}

TEST_CASE("signed comparison, division, and arithmetic shift preserve C signedness",
          "[emit][expr]") {
  Fixture f;
  // Mixed signed/unsigned operands must stay unsigned and cast both sides on
  // signed ops; pure-signed operands infer `int64_t` and emit bare `arg3 / arg4`.
  const ExprId l32 = f.function.cast(ExprOp::Trunc, Type::integer(32), f.entryReg("x0"));
  const ExprId r32 = f.function.cast(ExprOp::Trunc, Type::integer(32), f.entryReg("x1"));
  f.observe(f.function.binary(ExprOp::CmpLtU, l32, r32), 8);
  f.observe(f.function.binary(ExprOp::CmpLtS, l32, r32), 8);
  f.observe(f.function.binary(ExprOp::DivS, f.entryReg("x2"), f.entryReg("x3")));
  f.observe(f.function.binary(ExprOp::ShrS, f.entryReg("x4"), f.i64(3)));

  const std::string text = f.emit();
  INFO(text);
  CHECK(contains(text, "(int32_t)arg1 < (int32_t)arg2"));
  CHECK(contains(text, "int64_t arg3, int64_t arg4, int64_t arg5"));
  CHECK(contains(text, "arg3 / arg4"));
  CHECK(contains(text, "arg5 >> 0x3"));
}

TEST_CASE("untracked vector registers and sub-register views preserve dataflow",
          "[emit][expr]") {
  SECTION("full vector read/write") {
    Fixture f;
    const il::ValueId read = f.function.appendReadReg(f.entry, 0x1000, f.reg("q0"));
    f.function.appendWriteReg(f.entry, 0x1004, f.reg("q0"), f.function.valueRef(read));

    const std::string text = f.emit();
    INFO(text);
    CHECK(contains(text, "uint128_t q0 = __entry_q0; // vector register"));
    CHECK(contains(text, "extern const uint128_t __entry_q0;"));
    CHECK(contains(text, "t0 = q0;"));
    CHECK(contains(text, "q0 = t0;"));
  }

  SECTION("zero-extending sub-register write updates full root register") {
    Fixture f;
    f.function.appendWriteReg(f.entry, 0x1000, f.reg("s0"), f.entryReg("x0"));

    const std::string text = f.emit();
    INFO(text);
    CHECK(contains(text, "q0 = (uint128_t)arg1;"));
  }

  SECTION("preserving high-half register view writes via masked insert") {
    Fixture f;
    f.function.appendWriteReg(f.entry, 0x1000, f.reg("q0_hi"), f.entryReg("x0"));
    const il::ValueId read = f.function.appendReadReg(f.entry, 0x1004, f.reg("q0_hi"));
    f.function.appendStore(f.entry, 0x1008, Type::integer(64), f.i64(0x400000),
                           f.function.valueRef(read));

    const std::string text = f.emit();
    INFO(text);
    CHECK(contains(text, "q0 = (q0 & ~("));
    CHECK(contains(text, "*(uint64_t*)0x400000 = (uint64_t)(q0 >> 0x40);"));
  }
}

TEST_CASE("rotates, ctz, concat, and plain ternary selects emit clean C",
          "[emit][expr]") {
  Fixture f;
  f.observe(f.function.binary(ExprOp::RotR, f.entryReg("x0"), f.i64(0x3f)));
  f.observe(f.function.binary(ExprOp::RotL, f.entryReg("x1"), f.i64(7)));
  f.observe(f.function.unary(ExprOp::Ctz, f.entryReg("x0")));

  const ExprId lo = f.function.cast(ExprOp::Trunc, Type::integer(32), f.entryReg("x2"));
  const ExprId hi = f.function.cast(ExprOp::Trunc, Type::integer(32), f.entryReg("x3"));
  f.observe(f.function.concat(Type::integer(64), hi, lo));

  const ExprId clamp = f.function.binary(ExprOp::CmpLtU, f.i64(9), f.entryReg("x0"));
  const ExprId sel = f.function.select(clamp, f.i64(4), f.entryReg("x0"));
  f.observe(f.function.binary(ExprOp::Add, sel, f.i64(0)));

  const std::string text = f.emit();
  INFO(text);
  CHECK(contains(text, "#include \"xdec_helpers.h\""));
  CHECK(contains(text, "rotr64(arg1, 0x3f)"));
  CHECK(contains(text, "rotl64(arg2, 0x7)"));
  CHECK(contains(text, "xdec_ctz64(arg1)"));
  CHECK(contains(text, "((uint64_t)arg4 << 0x20) | (uint64_t)arg3"));
  CHECK(contains(text, "? 0x4 : arg1"));
  CHECK(!contains(text, "xdec_dispatch_index"));
}

TEST_CASE("unsigned-negative 32-bit add, float bitcast, comparisons, and casts emit cleanly",
          "[emit][expr][float]") {
  Fixture f;
  const ExprId w0 = f.function.cast(ExprOp::Trunc, Type::integer(32), f.entryReg("x0"));
  const ExprId sub = f.function.binary(
      ExprOp::Add, w0, f.function.constant(Type::integer(32), 0xffffd8f0ull));
  f.function.appendStore(f.entry, 0x1000, Type::integer(32), f.i64(0x9000), sub);

  const ExprId fp =
      f.function.cast(ExprOp::Bitcast, Type::floating(64), f.i64(0x4008000000000000ull));
  const il::OpId call = f.function.appendCall(f.entry, 0x1004, f.i64(0x20000));
  f.function.setOperands(call, std::vector<ExprId>{f.i64(0x20000), fp});

  const ExprId a = f.function.cast(ExprOp::Bitcast, Type::floating(64), f.entryReg("x1"));
  const ExprId b = f.function.cast(ExprOp::Bitcast, Type::floating(64), f.entryReg("x2"));
  f.observe(f.function.binary(ExprOp::FCmpEq, a, b));
  f.observe(f.function.binary(ExprOp::FCmpLt, a, b));
  f.observe(f.function.binary(ExprOp::FCmpLe, a, b));
  f.observe(f.function.binary(ExprOp::FCmpUnordered, a, b));
  f.observe(f.function.cast(ExprOp::FpConvert, Type::floating(32), a));
  f.observe(f.function.cast(ExprOp::FpToIntS, Type::integer(32), a));
  f.observe(f.function.cast(ExprOp::IntToFpS, Type::floating(64), f.entryReg("x3")));

  const std::string text = f.emit();
  INFO(text);
  CHECK(contains(text, "- 0x2710"));
  CHECK(contains(text, "sub_20000(3.0)"));
  // arg2 and arg3 are integers holding a double's bits: `(double)arg2` would
  // convert the number they spell instead of reading the bits.
  CHECK(contains(text, "xdec_f64_from_bits(arg2) == xdec_f64_from_bits(arg3)"));
  CHECK(contains(text, "xdec_f64_from_bits(arg2) < xdec_f64_from_bits(arg3)"));
  CHECK(contains(text, "xdec_f64_from_bits(arg2) <= xdec_f64_from_bits(arg3)"));
  CHECK(contains(text, "xdec_fcmp_uno64(xdec_f64_from_bits(arg2), xdec_f64_from_bits(arg3))"));
  CHECK(contains(text, "(float)xdec_f64_from_bits(arg2)"));
  CHECK(contains(text, "(int32_t)xdec_f64_from_bits(arg2)"));
  CHECK(contains(text, "(double)(int64_t)arg4"));
}

TEST_CASE("widening and unsigned operators do not inherit a signed declaration",
          "[emit][expr]") {
  Fixture f;
  // A signed comparison makes arg1 an int32_t; every use below reads the same
  // bits as unsigned, which C only does if told to.
  const ExprId narrow = f.function.cast(ExprOp::Trunc, Type::integer(32), f.entryReg("x0"));
  const ExprId zero = f.function.constant(Type::integer(32), 0);
  f.observe(f.function.binary(ExprOp::CmpLtS, narrow, zero), 8);
  f.observe(f.function.cast(ExprOp::ZExt, Type::integer(64), narrow));

  // The conversion wrapped around a select applies to each arm it is split into.
  const ExprId pick = f.function.select(
      f.function.binary(ExprOp::CmpEq, f.entryReg("x1"), f.i64(0)), narrow, zero);
  f.observe(f.function.cast(ExprOp::ZExt, Type::integer(64), pick));

  // `1 << n` at 64 bits: a bare literal is an int and the shift would be too.
  f.observe(f.function.binary(ExprOp::Shl, f.i64(1), f.entryReg("x2")));

  const std::string text = f.emit();
  INFO(text);
  REQUIRE(contains(text, "int32_t arg1"));
  CHECK_FALSE(contains(text, "= arg1;"));
  CHECK_FALSE(contains(text, "? arg1 : 0x0"));
  CHECK(contains(text, "(uint32_t)arg1"));
  CHECK(contains(text, "(uint64_t)0x1 << arg3"));
}

TEST_CASE("a negated floating-point ordering is not turned around", "[emit][expr][float]") {
  // !(a < b) holds when either side is NaN and a >= b does not. Equality has no
  // such gap, so only the ordering keeps its negation.
  Fixture f;
  const ExprId a = f.function.cast(ExprOp::Bitcast, Type::floating(64), f.entryReg("x0"));
  const ExprId b = f.function.cast(ExprOp::Bitcast, Type::floating(64), f.entryReg("x1"));
  f.observe(f.function.unary(ExprOp::Not, f.function.binary(ExprOp::FCmpLt, a, b)), 8);

  const std::string text = f.emit();
  INFO(text);
  CHECK(contains(text, "!("));
  CHECK_FALSE(contains(text, ">="));
}

}  // namespace
