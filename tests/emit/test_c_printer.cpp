// printFunction: the C text contract — variables, memory shapes, calls,
// structured statements, and the flag helpers.
#include <catch2/catch_test_macros.hpp>

#include <string>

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
  ExprId slot(int64_t delta) {
    const ExprId sp = function.entryReg(function.registers().find("sp"));
    return delta < 0
               ? function.binary(ExprOp::Sub, sp, i64(static_cast<uint64_t>(-delta)))
               : function.binary(ExprOp::Add, sp, i64(static_cast<uint64_t>(delta)));
  }
  ExprId entryReg(std::string_view name) {
    return function.entryReg(function.registers().find(name));
  }

  std::string emit() { return emit(xdec::emit::COptions{}); }

  std::string emit(const xdec::emit::COptions& options) {
    function.rebuildEdges();
    const StackFrame frame = StackFrame::compute(function);
    const VariableTable variables = VariableTable::recover(function, frame);
    const Dominators dominators = Dominators::compute(function);
    const PostDominators postDominators = PostDominators::compute(function);
    const std::vector<NaturalLoop> loops = naturalLoops(function, dominators);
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

TEST_CASE("a straight-line function: locals, a load temp, and the return",
          "[emit][print]") {
  Fixture f;
  // t0 = var_10; var_10 = t0 + 1; return t0;
  const il::ValueId loaded = f.function.appendLoad(
      f.entry, 0x1000, Type::integer(32), f.slot(-0x10));
  const ExprId bumped = f.function.binary(
      ExprOp::Add, f.function.valueRef(loaded),
      f.function.constant(Type::integer(32), 1));
  f.function.appendStore(f.entry, 0x1004, Type::integer(32), f.slot(-0x10),
                         bumped);
  const il::OpId ret = f.function.appendReturn(f.entry, 0x1008);
  f.function.setOperands(ret, std::vector<ExprId>{f.function.valueRef(loaded)});

  const std::string text = f.emit();
  INFO(text);
  CHECK(contains(text, "uint32_t sub_1000(void)"));
  CHECK(contains(text, "int32_t var_10; // sp-16"));
  CHECK(contains(text, "uint32_t t0;"));
  CHECK(contains(text, "t0 = var_10;"));
  // No wrapping cast: t0 and the constant are both already 32-bit, the same
  // rank as `int`, so `+` already produces a 32-bit result on its own.
  CHECK(contains(text, "var_10 = t0 + 0x1;"));
  CHECK(contains(text, "return t0;"));
}

TEST_CASE("arguments and a direct call print with the recovered prototype",
          "[emit][print]") {
  Fixture f;
  const ExprId x0 = f.entryReg("x0");
  const ExprId x1 = f.entryReg("x1");
  const il::OpId call = f.function.appendCall(f.entry, 0x1000, f.i64(0x5000));
  f.function.setOperands(call, std::vector<ExprId>{f.i64(0x5000), x0, x1});
  f.function.appendReturn(f.entry, 0x1004);

  const std::string text = f.emit();
  CHECK(contains(text, "void sub_1000(uint64_t arg1, uint64_t arg2)"));
  CHECK(contains(text, "sub_5000(arg1, arg2);"));
}

TEST_CASE("an indirect call prints a typed function pointer", "[emit][print]") {
  Fixture f;
  const ExprId x0 = f.entryReg("x0");
  const ExprId x1 = f.entryReg("x1");
  const il::OpId call = f.function.appendCall(f.entry, 0x1000, x0);
  f.function.setOperands(call, std::vector<ExprId>{x0, x1});
  f.function.appendReturn(f.entry, 0x1004);

  const std::string text = f.emit();
  CHECK(contains(text, "((void (*)(uint64_t))arg1)(arg2);"));
}

TEST_CASE("a diamond prints as if-else without gotos", "[emit][print]") {
  Fixture f;
  const BlockId left = f.function.createBlock(0x2000);
  const BlockId right = f.function.createBlock(0x3000);
  const BlockId merge = f.function.createBlock(0x4000);
  const ExprId cond =
      f.function.binary(ExprOp::CmpNe, f.entryReg("x0"), f.i64(0));
  f.function.appendCondBranch(f.entry, 0x1000, cond, left, right);
  f.function.appendStore(left, 0x2000, Type::integer(64), f.slot(-0x18),
                         f.i64(1));
  f.function.appendBranch(left, 0x2008, merge);
  f.function.appendStore(right, 0x3000, Type::integer(64), f.slot(-0x18),
                         f.i64(2));
  f.function.appendBranch(right, 0x3008, merge);
  // Read back at the merge, the way real code that bothers with a diamond
  // always does -- otherwise neither store is observable and
  // findDeadStackStores (correctly) folds both away.
  const il::ValueId chosen =
      f.function.appendLoad(merge, 0x4000, Type::integer(64), f.slot(-0x18));
  const il::OpId ret = f.function.appendReturn(merge, 0x4004);
  f.function.setOperands(ret, std::vector<ExprId>{f.function.valueRef(chosen)});

  const std::string text = f.emit();
  CHECK(contains(text, "if (arg1 != 0x0) {"));
  CHECK(contains(text, "var_18 = 0x1;"));
  CHECK(contains(text, "} else {"));
  CHECK(contains(text, "var_18 = 0x2;"));
  CHECK(!contains(text, "goto"));
}

TEST_CASE("global memory prints as a typed dereference", "[emit][print]") {
  Fixture f;
  const il::ValueId loaded =
      f.function.appendLoad(f.entry, 0x1000, Type::integer(64), f.i64(0x400900));
  f.function.appendStore(f.entry, 0x1004, Type::integer(32), f.i64(0x400910),
                         f.function.cast(ExprOp::Trunc, Type::integer(32),
                                         f.function.valueRef(loaded)));
  f.function.appendReturn(f.entry, 0x1008);

  // The load's one reader is the very next statement in the same block, so
  // load-inline (analysis::findFoldableMemoryLoads) folds the temporary
  // away and reprints the dereference directly at that use.
  const std::string text = f.emit();
  CHECK(contains(text, "*(uint32_t*)0x400910 = (uint32_t)*(uint64_t*)0x400900;"));
}

// A named global with no header binding falls back to `extern uint8_t
// NAME[];` (globalDeclarations()), which is exactly a byte access's own
// element type: a byte load through it needs no cast at all. A wider access
// to the same address still does, since the fallback declaration is not that
// width.
TEST_CASE("a byte access to an untyped global indexes it instead of casting",
          "[emit][print]") {
  Fixture f;
  f.function.appendStore(f.entry, 0x1000, Type::integer(8), f.i64(0x400900),
                         f.entryReg("x0"));
  f.function.appendReturn(f.entry, 0x1004);

  xdec::emit::COptions options;
  options.addresses = [](uint64_t) {
    xdec::emit::AddressFacts facts;
    facts.mapped = true;
    facts.writable = true;
    facts.variable = true;
    return facts;
  };
  const std::string text = f.emit(options);
  INFO(text);
  CHECK(contains(text, "g_400900[0x0] = arg1;"));
  CHECK(!contains(text, "*(uint8_t*)(g_400900)"));
}

TEST_CASE("a wider access to the same untyped global still casts",
          "[emit][print]") {
  Fixture f;
  f.function.appendStore(f.entry, 0x1000, Type::integer(32), f.i64(0x400900),
                         f.entryReg("x0"));
  f.function.appendReturn(f.entry, 0x1004);

  xdec::emit::COptions options;
  options.addresses = [](uint64_t) {
    xdec::emit::AddressFacts facts;
    facts.mapped = true;
    facts.writable = true;
    facts.variable = true;
    return facts;
  };
  const std::string text = f.emit(options);
  INFO(text);
  CHECK(contains(text, "*(uint32_t*)g_400900 = arg1;"));
}

TEST_CASE("a residual flag condition prints its exact helper", "[emit][print]") {
  Fixture f;
  // flagcond:lt(flagdef:sub.32(arg1, 1)) — the opaque-predicate shape.
  const ExprId a0 = f.entryReg("x0");
  const ExprId one = f.function.constant(Type::integer(32), 1);
  const ExprId def = f.function.flagDef(
      il::FlagOp::Sub, 32,
      std::vector<ExprId>{f.function.cast(ExprOp::Trunc, Type::integer(32), a0),
                          one});
  const ExprId cond = f.function.flagCondition(def, il::ConditionCode::SignedLess);
  const BlockId left = f.function.createBlock(0x2000);
  const BlockId right = f.function.createBlock(0x3000);
  f.function.appendCondBranch(f.entry, 0x1000, cond, left, right);
  f.function.appendReturn(left, 0x2000);
  f.function.appendReturn(right, 0x3000);

  const std::string text = f.emit();
  CHECK(contains(text, "cc_lt32(arg1, 0x1)"));
  // Defined once in xdec_helpers.h, pulled in by one `#include` -- not
  // repeated as a `static inline` block in this file's own preamble.
  CHECK(contains(text, "#include \"xdec_helpers.h\""));
  CHECK(!contains(text, "static inline bool cc_lt32"));
  CHECK(!contains(text, "__xdec_cc_lt_32"));
}

TEST_CASE("a returned select prints as a guard, and a nested one as a chain",
          "[emit][print]") {
  Fixture f;
  // What a clamp compiles to: two conditional selects, no branch, wrapped in the
  // convention's widening to the full register.
  const ExprId x = f.function.cast(ExprOp::Trunc, Type::integer(32), f.entryReg("x0"));
  const ExprId lo = f.function.cast(ExprOp::Trunc, Type::integer(32), f.entryReg("x1"));
  const ExprId hi = f.function.cast(ExprOp::Trunc, Type::integer(32), f.entryReg("x2"));
  const ExprId inner = f.function.select(
      f.function.binary(ExprOp::CmpLtS, hi, x), hi, x);
  const ExprId outer = f.function.select(
      f.function.binary(ExprOp::CmpLtS, x, lo), lo, inner);
  const il::OpId ret = f.function.appendReturn(f.entry, 0x1000);
  f.function.setOperands(
      ret, std::vector<ExprId>{f.function.cast(ExprOp::ZExt, Type::integer(64), outer)});

  const std::string text = f.emit();
  INFO(text);
  CHECK_FALSE(contains(text, "?"));
  // Two guards, one per select, and a bare return for the value neither claims.
  // Trivial leaf casts (`(uint32_t)argN`) are no longer hoisted into redundant
  // `_cse` temporaries; the guard chain reads `arg1`/`arg2`/`arg3` directly.
  CHECK(contains(text, "int32_t arg1, int32_t arg2, int32_t arg3"));
  CHECK(contains(text, "if (arg1 < arg2) {"));
  CHECK(contains(text, "return arg2;"));
  CHECK(contains(text, "if (arg3 < arg1) {"));
  CHECK(contains(text, "return arg3;"));
  CHECK(contains(text, "return arg1;"));
}

TEST_CASE("an assigned select prints as an if/else over the same lvalue",
          "[emit][print]") {
  Fixture f;
  // var_10 = cond ? x1 : x2 -- the same branchless form, in the position it
  // takes when the value it computes is kept rather than returned.
  const ExprId chosen =
      f.function.select(f.function.binary(ExprOp::CmpEq, f.entryReg("x0"), f.i64(0)),
                        f.entryReg("x1"), f.entryReg("x2"));
  f.function.appendStore(f.entry, 0x1000, Type::integer(64), f.slot(-0x10), chosen);
  // Read back before returning -- otherwise the store is unobservable and
  // findDeadStackStores (correctly) folds it away.
  const il::ValueId reloaded =
      f.function.appendLoad(f.entry, 0x1004, Type::integer(64), f.slot(-0x10));
  const il::OpId ret = f.function.appendReturn(f.entry, 0x1008);
  f.function.setOperands(ret, std::vector<ExprId>{f.function.valueRef(reloaded)});

  const std::string text = f.emit();
  INFO(text);
  CHECK_FALSE(contains(text, "?"));
  // The else is what makes this different from the returned form: an assignment
  // does not leave the statement, so the arms have to exclude each other.
  CHECK(contains(text, "if (arg1 == 0x0) {"));
  CHECK(contains(text, "var_10 = arg2;"));
  CHECK(contains(text, "} else {"));
  CHECK(contains(text, "var_10 = arg3;"));
}

TEST_CASE("an assigned select shared with another use in the block folds to one line",
          "[emit][print]") {
  Fixture f;
  // var_10 = cond ? 0x2a2 : 0xb6, with the exact same Select node (hash-
  // consed, so this is one ExprId, not two coincidentally equal ones) also
  // feeding a second use in the same block -- the shape a flattening
  // dispatcher's own state slot and the table index it drives take once
  // resolve-indirect and this store's own value turn out to be the same
  // node (docs/17-dispatch-region.md's routing-duplication case). Printed
  // as two if/else pairs each testing the identical condition, a reader
  // sees no connection between the store and the later table lookup; named
  // once under the store's own lvalue and read back by that name, the
  // connection is the code.
  const ExprId cond = f.function.binary(ExprOp::CmpEq, f.entryReg("x0"), f.i64(0));
  const ExprId chosen = f.function.select(cond, f.i64(0x2a2), f.i64(0xb6));
  f.function.appendStore(f.entry, 0x1000, Type::integer(64), f.slot(-0x10), chosen);
  const ExprId address = f.function.binary(
      ExprOp::Add, f.function.binary(ExprOp::Shl, chosen, f.i64(3)), f.i64(0x1e70a0));
  const il::ValueId tableLoad = f.function.appendLoad(f.entry, 0x1004, Type::integer(64), address);
  // The table load itself needs two readers of its own -- one alone would
  // make it eligible for load-inline (shape G) and fold it straight into
  // its reader before this scope's own root scan ever reaches `address`,
  // which would hide the very reuse this test exists to exercise.
  f.function.appendStore(f.entry, 0x1008, Type::integer(64), f.slot(-0x20),
                         f.function.valueRef(tableLoad));
  const il::ValueId reloaded =
      f.function.appendLoad(f.entry, 0x100c, Type::integer(64), f.slot(-0x10));
  const ExprId combined = f.function.binary(ExprOp::Xor, f.function.valueRef(tableLoad),
                                            f.function.valueRef(reloaded));
  const il::OpId ret = f.function.appendReturn(f.entry, 0x1010);
  f.function.setOperands(ret, std::vector<ExprId>{combined});

  const std::string text = f.emit();
  INFO(text);
  // One ternary assignment under the store's own name -- no if/else pair,
  // and no fresh `_cseN` invented for a node that already has a better name.
  CHECK(contains(text, "var_10 = arg1 == 0x0 ? 0x2a2 : 0xb6;"));
  CHECK_FALSE(contains(text, "} else {"));
  CHECK_FALSE(contains(text, "_cse"));
  // The table-load address reads the same name back rather than repeating
  // the condition.
  CHECK(contains(text, "var_10 <<"));
}

TEST_CASE("a select nested in a larger value stays a ternary", "[emit][print]") {
  Fixture f;
  // var_10 = x1 ^ (cond ? x2 : 0). Only the xor is being assigned, and there is
  // no lvalue to give the arms -- hoisting the select to a temporary of its own
  // would be inventing a statement the code did not have.
  const ExprId masked =
      f.function.select(f.function.binary(ExprOp::CmpEq, f.entryReg("x0"), f.i64(0)),
                        f.entryReg("x2"), f.i64(0));
  const ExprId combined = f.function.binary(ExprOp::Xor, f.entryReg("x1"), masked);
  f.function.appendStore(f.entry, 0x1000, Type::integer(64), f.slot(-0x10), combined);
  // Read back before returning -- otherwise the store is unobservable and
  // findDeadStackStores (correctly) folds it away.
  const il::ValueId reloaded =
      f.function.appendLoad(f.entry, 0x1004, Type::integer(64), f.slot(-0x10));
  const il::OpId ret = f.function.appendReturn(f.entry, 0x1008);
  f.function.setOperands(ret, std::vector<ExprId>{f.function.valueRef(reloaded)});

  const std::string text = f.emit();
  INFO(text);
  CHECK(contains(text, "?"));
  CHECK(contains(text, "var_10 = arg2 ^ (arg1 == 0x0 ? arg3 : 0x0);"));
}

TEST_CASE("a void function with an undef return operand prints bare return", "[emit][print]") {
  Fixture f;
  f.function.appendCall(f.entry, 0x1000, f.i64(0x9000), Type::integer(64));
  const il::OpId ret = f.function.appendReturn(f.entry, 0x1004);
  f.function.setOperands(ret, std::vector<ExprId>{f.function.undefined(Type::integer(64))});

  const std::string text = f.emit();
  INFO(text);
  CHECK(contains(text, "void sub_1000("));
  CHECK(contains(text, "  return;\n"));
  CHECK_FALSE(contains(text, "return /*undef*/"));
}

TEST_CASE("dynamic stack allocations recover as __builtin_alloca with clean offsets",
          "[emit][print][alloca]") {
  Fixture f;
  const ExprId sp = f.entryReg("sp");
  const ExprId aligned = f.function.binary(
      ExprOp::And, f.function.binary(ExprOp::Add, f.entryReg("x0"), f.i64(0xf)),
      f.i64(~uint64_t{0xf}));
  // base = (sp - 0x50) - aligned; field = (sp - aligned) - 0x40 == base + 0x10.
  const ExprId base =
      f.function.binary(ExprOp::Sub, f.function.binary(ExprOp::Sub, sp, f.i64(0x50)), aligned);
  const ExprId field =
      f.function.binary(ExprOp::Sub, f.function.binary(ExprOp::Sub, sp, aligned), f.i64(0x40));
  f.function.appendStore(f.entry, 0x1000, Type::integer(64), base, f.i64(0x11));
  const il::ValueId loaded = f.function.appendLoad(f.entry, 0x1004, Type::integer(64), field);
  const il::OpId ret = f.function.appendReturn(f.entry, 0x1008);
  f.function.setOperands(ret, std::vector<ExprId>{f.function.valueRef(loaded)});

  const std::string text = f.emit();
  INFO(text);
  CHECK(contains(text, "void* vla_0;"));
  CHECK(contains(text, "vla_0 = __builtin_alloca((arg1 + 0xf) & 0xfffffffffffffff0);"));
  CHECK(contains(text, "*(uint64_t*)vla_0 = 0x11;"));
  CHECK(contains(text, "return *(uint64_t*)(vla_0 + 0x10);"));
  CHECK_FALSE(contains(text, "__entry_sp"));
}

TEST_CASE("reassociated indexed stack arrays and sp-offset null checks stay free of __entry_sp",
          "[emit][print]") {
  Fixture f;
  // Seed a local at sp-0x40, then access (sp + arg1) - 0x40 and test sp != 0x40.
  const ExprId sp = f.entryReg("sp");
  f.function.appendStore(f.entry, 0x1000, Type::integer(64), f.slot(-0x40), f.i64(0x5));
  const ExprId idxAddr =
      f.function.binary(ExprOp::Sub, f.function.binary(ExprOp::Add, sp, f.entryReg("x0")),
                        f.i64(0x40));
  const il::ValueId v = f.function.appendLoad(f.entry, 0x1004, Type::integer(64), idxAddr);
  const ExprId nonNull = f.function.binary(ExprOp::CmpNe, sp, f.i64(0x40));
  const ExprId res = f.function.select(nonNull, f.function.valueRef(v), f.i64(0));
  const il::OpId ret = f.function.appendReturn(f.entry, 0x1008);
  f.function.setOperands(ret, std::vector<ExprId>{res});

  const std::string text = f.emit();
  INFO(text);
  CHECK(contains(text, "*(uint64_t*)(&var_40 + arg1)"));
  CHECK(contains(text, "&var_40 != 0x0"));
  CHECK_FALSE(contains(text, "__entry_sp"));
}

}  // namespace
