// Phase 4 of the type-propagation plan: a call or `svc` result declares at
// the callee's typed return, not the raw register width (see
// CContext::typeOfValue), and the enclosing function's own return follows an
// agreeing typed result (see CContext::functionReturnType) -- but only when
// that agrees with what the body itself proved, per TypeBinder::consistent.
#include <catch2/catch_test_macros.hpp>

#include <bit>
#include <string>

#include "il/il_test_support.h"
#include "xdec/analysis/dominators.h"
#include "xdec/analysis/loops.h"
#include "xdec/analysis/stack_frame.h"
#include "xdec/analysis/typed_variables.h"
#include "xdec/analysis/variables.h"
#include "xdec/decompile/from_il.h"
#include "xdec/emit/c_printer.h"
#include "xdec/emit/structure.h"
#include "xdec/il/function.h"
#include "xdec/pass/registry.h"
#include "xdec/passes/builtin.h"
#include "xdec/passes/recover_syscall.h"
#include "xdec/support/json.h"
#include "xdec/types/binder.h"
#include "xdec/types/parse.h"
#include "xdec/types/syscall_table.h"

namespace il = xdec::il;
using xdec::Arch;
using xdec::analysis::Dominators;
using xdec::analysis::NaturalLoop;
using xdec::analysis::PostDominators;
using xdec::analysis::StackFrame;
using xdec::analysis::TypedVariables;
using xdec::analysis::VariableTable;
using xdec::emit::COptions;
using xdec::emit::printFunction;
using xdec::emit::structureFunction;
using xdec::il::BlockId;
using xdec::il::ExprId;
using xdec::il::Function;
using xdec::il::Type;
using xdec::types::NameAt;
using xdec::types::SyscallTable;
using xdec::types::TypeBinder;
using xdec::types::TypeDatabase;

namespace {

struct Fixture {
  Fixture() : function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000) {
    entry = function.createBlock(0x1000);
    function.setEntryBlock(entry);
  }

  ExprId entryReg(std::string_view name) {
    return function.entryReg(function.registers().find(name));
  }

  /// The svc intrinsic as the spec lifts it, returning gettimeofday's raw
  /// (64-bit register) result -- the same shape tests/emit/test_c_syscall.cpp
  /// builds by hand.
  il::OpId gettimeofday() {
    std::vector<ExprId> operands{function.constant(Type::integer(16), 0),
                                 function.constant(Type::integer(64), 169),
                                 entryReg("x0"), entryReg("x1")};
    return function.appendIntrinsic(entry, 0x1000, xdec::passes::kSyscallIntrinsic,
                                    Type::integer(64), operands);
  }

  std::string emit(const TypeDatabase* database, const SyscallTable* syscalls,
                   const TypedVariables& typed) {
    function.rebuildEdges();
    const StackFrame frame = StackFrame::compute(function);
    VariableTable variables = VariableTable::recover(function, frame);
    if (database != nullptr) {
      const TypeBinder binder(*database, NameAt{});
      variables.applyImportedTypes(typed, binder);
    }
    const Dominators dominators = Dominators::compute(function);
    const PostDominators postDominators = PostDominators::compute(function);
    const std::vector<NaturalLoop> loops = naturalLoops(function, dominators);
    COptions options;
    options.types = database;
    options.syscalls = syscalls;
    options.typedVariables = &typed;
    return printFunction(
        function, variables, frame,
        structureFunction(function, dominators, postDominators, loops), options);
  }

  Function function;
  BlockId entry;
};

[[nodiscard]] bool contains(const std::string& text, std::string_view needle) {
  return text.find(needle) != std::string::npos;
}

/// A syscall table with one entry: `number`'s `ret`, resolved against
/// `database` -- mirrors tests/analysis/test_typed_variables.cpp's helper of
/// the same shape.
[[nodiscard]] SyscallTable gettimeofdayTable(const TypeDatabase& database) {
  const xdec::Result<xdec::json::Value> document = xdec::json::parse(
      R"({"arch":"aarch64","syscalls":{"169":{"name":"gettimeofday","argc":2,"ret":"int"}}})");
  REQUIRE(document.hasValue());
  xdec::Result<SyscallTable> table = SyscallTable::fromJson(*document);
  REQUIRE(table.hasValue());
  table->resolveTypes(database);
  return std::move(*table);
}

}  // namespace

TEST_CASE("a syscall result declares at the callee's typed return, not the raw "
          "register width",
          "[emit][typed-variables]") {
  Fixture f;
  const TypeDatabase database;  // "int" is a builtin; no header needed.
  const SyscallTable syscalls = gettimeofdayTable(database);
  const il::OpId call = f.gettimeofday();
  // Use the syscall result in a side-effecting store so `t0` is live and
  // declared, while returning something unrelated so the function's own return
  // type remains separate (Phase 4.2, covered below).
  const il::ExprId callVal = f.function.valueRef(f.function.op(call).result);
  (void)f.function.appendStore(
      f.entry, 0x1002, Type::integer(32), f.entryReg("x2"),
      f.function.cast(il::ExprOp::Trunc, Type::integer(32), callVal));
  const il::OpId ret = f.function.appendReturn(f.entry, 0x1004);
  f.function.setOperands(ret, std::vector<ExprId>{f.entryReg("x2")});
  const StackFrame frame = StackFrame::compute(f.function);
  const TypedVariables typed =
      TypedVariables::recover(f.function, frame, &database, &syscalls, NameAt{});
  const std::string text = f.emit(&database, &syscalls, typed);
  INFO(text);
  CHECK(contains(text, "int32_t t0;"));
  CHECK_FALSE(contains(text, "uint64_t t0;"));
}

TEST_CASE("a function's own return type follows an agreeing typed call result",
          "[emit][typed-variables]") {
  Fixture f;
  TypeDatabase database;
  const xdec::Result<xdec::types::ParseReport> report =
      xdec::types::parseHeader("struct Foo { int x; }; struct Foo* callee(void);", database);
  REQUIRE(report.hasValue());
  const NameAt names = [](uint64_t va) {
    return va == 0x2000 ? xdec::types::BoundName{"callee", true} : xdec::types::BoundName{};
  };

  const il::OpId call =
      f.function.appendCall(f.entry, 0x1000, f.function.constant(Type::integer(64), 0x2000),
                            Type::integer(64));
  const il::OpId ret = f.function.appendReturn(f.entry, 0x1004);
  f.function.setOperands(ret, std::vector<ExprId>{f.function.valueRef(f.function.op(call).result)});

  const StackFrame frame = StackFrame::compute(f.function);
  const TypedVariables typed = TypedVariables::recover(f.function, frame, &database, nullptr, names);
  const std::string text = f.emit(&database, nullptr, typed);
  INFO(text);
  CHECK(contains(text, "struct Foo* sub_1000("));
}

TEST_CASE("a disagreeing width leaves the function's own return type as inferred",
          "[emit][typed-variables]") {
  Fixture f;
  const TypeDatabase database;
  const SyscallTable syscalls = gettimeofdayTable(database);
  const il::OpId svc = f.gettimeofday();
  const il::OpId ret = f.function.appendReturn(f.entry, 0x1004);
  // The syscall's raw 64-bit result, returned whole -- the same shape
  // eval_svc_gettimeofday exercises, where the body's own use of the value
  // outranks the syscall table's narrower "success type".
  f.function.setOperands(ret,
                         std::vector<ExprId>{f.function.valueRef(f.function.op(svc).result)});
  const StackFrame frame = StackFrame::compute(f.function);
  const TypedVariables typed =
      TypedVariables::recover(f.function, frame, &database, &syscalls, NameAt{});
  const std::string text = f.emit(&database, &syscalls, typed);
  INFO(text);
  CHECK(contains(text, "uint64_t sub_1000("));
}

TEST_CASE("a void typed return from TypedVariables omits return value expression",
          "[emit][typed-variables]") {
  Fixture f;
  TypeDatabase database;
  const auto report = xdec::types::parseHeader("void helper(void);", database);
  REQUIRE(report.hasValue());
  const NameAt names = [](uint64_t va) -> xdec::types::BoundName {
    return va == 0x2000 ? xdec::types::BoundName{"helper", true} : xdec::types::BoundName{};
  };
  const il::OpId call =
      f.function.appendCall(f.entry, 0x1000, f.function.constant(Type::integer(64), 0x2000),
                            Type::integer(64));
  const il::OpId ret = f.function.appendReturn(f.entry, 0x1004);
  f.function.setOperands(
      ret, std::vector<ExprId>{f.function.valueRef(f.function.op(call).result)});

  const StackFrame frame = StackFrame::compute(f.function);
  const TypedVariables typed = TypedVariables::recover(f.function, frame, &database, nullptr, names);
  const std::string text = f.emit(&database, nullptr, typed);
  INFO(text);
  CHECK(contains(text, "void sub_1000("));
  CHECK(contains(text, "  return;\n"));
  CHECK_FALSE(contains(text, "return t0;"));
}

namespace {

[[nodiscard]] il::RegisterFile makeFpAarch64Regs() {
  il::RegisterFile rf;
  for (unsigned i = 0; i < 31; ++i) {
    const il::RegId x = rf.add("x" + std::to_string(i), 64, il::RegClass::General);
    rf.addSubRegister("w" + std::to_string(i), x, 0, 32, true);
  }
  for (unsigned i = 0; i < 8; ++i) {
    const il::RegId q = rf.add("q" + std::to_string(i), 128, il::RegClass::Vector);
    rf.addSubRegister("d" + std::to_string(i), q, 0, 64, true);
    rf.addSubRegister("s" + std::to_string(i), q, 0, 32, true);
  }
  rf.add("sp", 64, il::RegClass::StackPointer);
  rf.add("nzcv", 0, il::RegClass::Flags);
  return rf;
}

[[nodiscard]] std::string decompilePipeline(std::unique_ptr<il::Function> fn,
                                            bool emitForwardDecls = true) {
  fn->setMaturity(il::Maturity::Cfg);
  fn->rebuildEdges();
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  xdec::decompile::DecompileFromILOptions opts;
  opts.emit.emitForwardDecls = emitForwardDecls;
  auto res = xdec::decompile::decompileFromIL(std::move(fn), registry, opts);
  REQUIRE(res.hasValue());
  return res->cSource;
}

}  // namespace

TEST_CASE("scalar FP parameters and return value recover cleanly", "[emit][abi][fp]") {
  const il::RegisterFile rf = makeFpAarch64Regs();
  auto fn = std::make_unique<il::Function>(Arch::AArch64, rf, 0x1000);
  const BlockId entry = fn->createBlock(0x1000);
  fn->setEntryBlock(entry);

  // double f(double a, double b) { return a + b; }
  const il::ValueId d0 = fn->appendReadReg(entry, 0x1000, rf.find("d0"));
  const il::ValueId d1 = fn->appendReadReg(entry, 0x1000, rf.find("d1"));
  const ExprId a = fn->cast(il::ExprOp::Bitcast, Type::floating(64), fn->valueRef(d0));
  const ExprId b = fn->cast(il::ExprOp::Bitcast, Type::floating(64), fn->valueRef(d1));
  const ExprId sum = fn->binary(il::ExprOp::FAdd, a, b);
  fn->appendWriteReg(entry, 0x1000, rf.find("d0"),
                     fn->cast(il::ExprOp::Bitcast, Type::integer(64), sum));
  fn->appendReturn(entry, 0x1004);

  const std::string text = decompilePipeline(std::move(fn));
  INFO(text);
  CHECK(contains(text, "double sub_1000(double farg1, double farg2)"));
  CHECK(contains(text, "return farg1 + farg2;"));
  CHECK_FALSE(contains(text, "return arg1;"));
}

TEST_CASE("FP call arguments and FP call return survive into subsequent arithmetic",
          "[emit][abi][fp]") {
  const il::RegisterFile rf = makeFpAarch64Regs();
  auto fn = std::make_unique<il::Function>(Arch::AArch64, rf, 0x1000);
  const BlockId entry = fn->createBlock(0x1000);
  fn->setEntryBlock(entry);

  // double f(double x) { return sub_2000(x, 2.5) * 3.0; }
  const uint64_t bits25 = std::bit_cast<uint64_t>(2.5);
  const uint64_t bits30 = std::bit_cast<uint64_t>(3.0);
  fn->appendWriteReg(entry, 0x1000, rf.find("d1"), fn->constant(Type::integer(64), bits25));
  fn->appendCall(entry, 0x1004, fn->constant(Type::integer(64), 0x2000), Type::integer(64));
  const il::ValueId d0After = fn->appendReadReg(entry, 0x1008, rf.find("d0"));
  const ExprId retD = fn->cast(il::ExprOp::Bitcast, Type::floating(64), fn->valueRef(d0After));
  const ExprId three = fn->cast(il::ExprOp::Bitcast, Type::floating(64),
                                fn->constant(Type::integer(64), bits30));
  const ExprId prod = fn->binary(il::ExprOp::FMul, retD, three);
  fn->appendWriteReg(entry, 0x1008, rf.find("d0"),
                     fn->cast(il::ExprOp::Bitcast, Type::integer(64), prod));
  fn->appendReturn(entry, 0x100c);

  const std::string text = decompilePipeline(std::move(fn));
  INFO(text);
  CHECK(contains(text, "double sub_2000(double, double);"));
  CHECK(contains(text, "double sub_1000(double farg1)"));
  CHECK(contains(text, "double t0;"));
  CHECK(contains(text, "t0 = sub_2000(farg1, 2.5);"));
  CHECK(contains(text, "return t0 * 3.0;"));
}

TEST_CASE("float arithmetic prints as C without regrouping or double rounding", "[emit][fp]") {
  const il::RegisterFile rf = makeFpAarch64Regs();
  auto fn = std::make_unique<il::Function>(Arch::AArch64, rf, 0x1000);
  const BlockId entry = fn->createBlock(0x1000);
  fn->setEntryBlock(entry);
  const auto arg = [&](const char* reg) {
    return fn->cast(il::ExprOp::Bitcast, Type::floating(64),
                    fn->valueRef(fn->appendReadReg(entry, 0x1000, rf.find(reg))));
  };
  const ExprId a = arg("d0");
  const ExprId b = arg("d1");
  const ExprId c = arg("d2");
  const ExprId fused = fn->ternary(il::ExprOp::FMulAdd, fn->unary(il::ExprOp::FNeg, a), b, c);
  const ExprId sum = fn->binary(il::ExprOp::FAdd, a, fn->binary(il::ExprOp::FAdd, fused, c));
  fn->appendWriteReg(entry, 0x1000, rf.find("d0"),
                     fn->cast(il::ExprOp::Bitcast, Type::integer(64), sum));
  fn->appendReturn(entry, 0x1004);

  const std::string text = decompilePipeline(std::move(fn));
  INFO(text);
  CHECK(contains(text, "double fma(double, double, double);"));
  CHECK(contains(text, "return farg1 + (fma(-farg1, farg2, farg3) + farg3);"));
}

TEST_CASE("dual-register 128-bit return preserves x0 and x1 in callee and caller",
          "[emit][abi][dual-ret]") {
  const il::RegisterFile rf = makeFpAarch64Regs();

  // Callee: uint128_t mul128(uint64_t a, uint64_t b) -> x0 = a*b, x1 = mulhiu(a, b)
  {
    auto fn = std::make_unique<il::Function>(Arch::AArch64, rf, 0x1000);
    const BlockId entry = fn->createBlock(0x1000);
    fn->setEntryBlock(entry);
    const il::ValueId x0 = fn->appendReadReg(entry, 0x1000, rf.find("x0"));
    const il::ValueId x1 = fn->appendReadReg(entry, 0x1000, rf.find("x1"));
    const ExprId lo = fn->binary(il::ExprOp::Mul, fn->valueRef(x0), fn->valueRef(x1));
    const ExprId hi = fn->binary(il::ExprOp::MulHiU, fn->valueRef(x0), fn->valueRef(x1));
    fn->appendWriteReg(entry, 0x1004, rf.find("x0"), lo);
    fn->appendWriteReg(entry, 0x1008, rf.find("x1"), hi);
    fn->appendReturn(entry, 0x100c);

    const std::string text = decompilePipeline(std::move(fn));
    INFO(text);
    CHECK(contains(text, "uint128_t sub_1000(uint64_t arg1, uint64_t arg2)"));
    CHECK(contains(text, "xdec_mulhiu64(arg1, arg2)"));
    CHECK(contains(text, "<< 0x40"));
  }

  // Caller: calls sub_2000(arg1, arg2), then returns x1 (high 64 bits) without /*undef*/0x0.
  {
    auto fn = std::make_unique<il::Function>(Arch::AArch64, rf, 0x3000);
    const BlockId entry = fn->createBlock(0x3000);
    fn->setEntryBlock(entry);
    fn->appendCall(entry, 0x3000, fn->constant(Type::integer(64), 0x2000), Type::integer(64));
    const il::ValueId hi = fn->appendReadReg(entry, 0x3004, rf.find("x1"));
    fn->appendWriteReg(entry, 0x3004, rf.find("x0"), fn->valueRef(hi));
    fn->appendReturn(entry, 0x3008);

    const std::string text = decompilePipeline(std::move(fn));
    INFO(text);
    CHECK(contains(text, "uint128_t sub_2000();"));
    CHECK(contains(text, "uint128_t t0;"));
    CHECK(contains(text, ">> 0x40"));
    CHECK_FALSE(contains(text, "/*undef*/"));
  }
}
