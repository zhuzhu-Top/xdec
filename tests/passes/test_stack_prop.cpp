// stack-prop: frame-address canonicalisation and store-to-load forwarding.
// Tests drive the whole pipeline to ssa — stack-prop is the last pass in it.
#include <catch2/catch_test_macros.hpp>

#include <string>

#include "il/il_test_support.h"
#include "passes/common/expr_rewrite.h"
#include "xdec/il/function.h"
#include "xdec/il/verify.h"
#include "xdec/pass/manager.h"
#include "xdec/pass/registry.h"
#include "xdec/passes/builtin.h"

namespace il = xdec::il;
using xdec::Arch;
using xdec::il::BlockId;
using xdec::il::ExprId;
using xdec::il::ExprOp;
using xdec::il::Function;
using xdec::il::Maturity;
using xdec::il::OpCode;
using xdec::il::RegId;
using xdec::il::Type;

namespace {

struct Builder {
  Builder() : function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000) {}

  BlockId block(uint64_t va) {
    const BlockId id = function.createBlock(va);
    if (!function.entryBlock().valid()) {
      function.setEntryBlock(id);
    }
    return id;
  }

  RegId reg(std::string_view name) { return function.registers().find(name); }
  ExprId read(BlockId b, RegId r, uint64_t va) {
    return function.valueRef(function.appendReadReg(b, va, r));
  }
  ExprId i64(uint64_t value) { return function.constant(Type::integer(64), value); }

  /// sp -= 0x80, the prologue shape everything here needs.
  void prologue(BlockId b) {
    function.appendWriteReg(b, 0x1000, reg("sp"),
                            function.binary(ExprOp::Sub, read(b, reg("sp"), 0x1000), i64(0x80)));
  }

  ExprId spPlus(BlockId b, uint64_t offset, uint64_t va) {
    return function.binary(ExprOp::Add, read(b, reg("sp"), va), i64(offset));
  }

  void atCfg() {
    function.rebuildEdges();
    function.setMaturity(Maturity::Cfg);
  }

  Function function;
};

[[nodiscard]] bool verifiesCleanAt(const Function& function, Maturity level) {
  const il::VerifyReport report = il::verify(function, level);
  for (const xdec::Diag& diag : report.errors) {
    INFO(diag.format());
  }
  return report.ok();
}

void runToSsa(Function& function) {
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  xdec::pass::Manager manager;
  auto ran = manager.runTo(function, registry, Maturity::Ssa);
  const std::string error = ran ? std::string{} : ran.error().format();
  INFO(error);
  REQUIRE(ran);
}

/// The address operand of a memory op, requiring the canonical
/// `add(entry(sp), delta)` shape; returns the delta.
[[nodiscard]] int64_t canonicalDelta(const Function& function, const il::Op& op) {
  const il::Expr& address = function.expr(function.operands(op)[0]);
  REQUIRE(address.op == ExprOp::Add);
  const il::Expr& base = function.expr(address.operands[0]);
  REQUIRE(base.op == ExprOp::EntryReg);
  uint64_t delta = 0;
  REQUIRE(function.asConstant(address.operands[1], delta));
  return static_cast<int64_t>(delta);
}

//   entry: sp -= 0x80; store x0 -> [sp+24]; x1 = load [sp+24]; store x1 -> [0x9000]; ret
TEST_CASE("a store followed by a matching load forwards the value", "[passes][stackprop]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  b.prologue(entry);
  b.function.appendStore(entry, 0x1004, Type::integer(64), b.spPlus(entry, 24, 0x1004),
                         b.read(entry, b.reg("x0"), 0x1004));
  const ExprId reloaded = b.function.valueRef(
      b.function.appendLoad(entry, 0x1008, Type::integer(64), b.spPlus(entry, 24, 0x1008)));
  b.function.appendStore(entry, 0x100c, Type::integer(64), b.i64(0x9000), reloaded);
  b.function.appendReturn(entry, 0x1010);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  const il::Block& block = b.function.block(entry);
  // Two stores and the return survive; the load is gone.
  REQUIRE(block.ops.size() == 3);
  const il::Op& spill = b.function.op(block.ops[0]);
  const il::Op& sink = b.function.op(block.ops[1]);
  REQUIRE(spill.code == OpCode::Store);
  REQUIRE(sink.code == OpCode::Store);

  // The spill address is canonical: entry(sp) - 0x80 + 24.
  CHECK(canonicalDelta(b.function, spill) == -0x68);
  // The sink stores what x0 held at entry — the reload folded into the spill.
  const il::Expr& data = b.function.expr(b.function.operands(sink)[1]);
  REQUIRE(data.op == ExprOp::EntryReg);
  CHECK(il::RegId{static_cast<uint32_t>(data.immediate)} == b.reg("x0"));
}

//   entry: sp -= 0x80; store:i64 x0 -> [sp+16]; w2 = load:i32 [sp+16]; store w2 -> [0x9000]
TEST_CASE("a narrower load forwards the low bits", "[passes][stackprop]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  b.prologue(entry);
  b.function.appendStore(entry, 0x1004, Type::integer(64), b.spPlus(entry, 16, 0x1004),
                         b.read(entry, b.reg("x0"), 0x1004));
  const ExprId narrowed = b.function.valueRef(
      b.function.appendLoad(entry, 0x1008, Type::integer(32), b.spPlus(entry, 16, 0x1008)));
  b.function.appendStore(entry, 0x100c, Type::integer(32), b.i64(0x9000), narrowed);
  b.function.appendReturn(entry, 0x1010);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  const il::Block& block = b.function.block(entry);
  REQUIRE(block.ops.size() == 3);
  const il::Op& sink = b.function.op(block.ops[1]);
  const il::Expr& data = b.function.expr(b.function.operands(sink)[1]);
  // trunc:i32(entry(x0))
  REQUIRE(data.op == ExprOp::Trunc);
  CHECK(data.type == Type::integer(32));
  const il::Expr& source = b.function.expr(data.operands[0]);
  CHECK(source.op == ExprOp::EntryReg);
}

//   entry: sp -= 0x80; store x0 -> [sp+24]; call f; x1 = load [sp+24]; store x1 -> [0x9000]
TEST_CASE("a call between store and load bars the forward", "[passes][stackprop]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  b.prologue(entry);
  b.function.appendStore(entry, 0x1004, Type::integer(64), b.spPlus(entry, 24, 0x1004),
                         b.read(entry, b.reg("x0"), 0x1004));
  b.function.appendCall(entry, 0x1008, b.i64(0x8000));
  const ExprId reloaded = b.function.valueRef(
      b.function.appendLoad(entry, 0x100c, Type::integer(64), b.spPlus(entry, 24, 0x100c)));
  b.function.appendStore(entry, 0x1010, Type::integer(64), b.i64(0x9000), reloaded);
  b.function.appendReturn(entry, 0x1014);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  // The load survives: the callee may have written the frame.
  bool sawLoad = false;
  for (const il::OpId opId : b.function.block(entry).ops) {
    sawLoad = sawLoad || b.function.op(opId).code == OpCode::Load;
  }
  CHECK(sawLoad);
}

//   entry: sp -= 0x80; store x0 -> [sp+24]; store x1 -> [x2]; x3 = load [sp+24]; ...
TEST_CASE("a store through an unknown pointer bars the forward", "[passes][stackprop]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  b.prologue(entry);
  b.function.appendStore(entry, 0x1004, Type::integer(64), b.spPlus(entry, 24, 0x1004),
                         b.read(entry, b.reg("x0"), 0x1004));
  b.function.appendStore(entry, 0x1008, Type::integer(64),
                         b.read(entry, b.reg("x2"), 0x1008),
                         b.read(entry, b.reg("x1"), 0x1008));
  const ExprId reloaded = b.function.valueRef(
      b.function.appendLoad(entry, 0x100c, Type::integer(64), b.spPlus(entry, 24, 0x100c)));
  b.function.appendStore(entry, 0x1010, Type::integer(64), b.i64(0x9000), reloaded);
  b.function.appendReturn(entry, 0x1014);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  bool sawLoad = false;
  for (const il::OpId opId : b.function.block(entry).ops) {
    sawLoad = sawLoad || b.function.op(opId).code == OpCode::Load;
  }
  CHECK(sawLoad);
}

//   entry: a = load [0x30c420]; b = load [0x30c420]; store (a+b) -> [0x9000]
TEST_CASE("a reload of an untouched global is the first load's value", "[passes][stackprop]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const ExprId first =
      b.function.valueRef(b.function.appendLoad(entry, 0x1000, Type::integer(64), b.i64(0x30c420)));
  const ExprId second =
      b.function.valueRef(b.function.appendLoad(entry, 0x1004, Type::integer(64), b.i64(0x30c420)));
  b.function.appendStore(entry, 0x1008, Type::integer(64), b.i64(0x9000),
                         b.function.binary(ExprOp::Add, first, second));
  b.function.appendReturn(entry, 0x100c);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  const il::Block& block = b.function.block(entry);
  // One load, the sink, the return: the reload folded into the first value.
  REQUIRE(block.ops.size() == 3);
  const il::Op& sink = b.function.op(block.ops[1]);
  const il::Expr& sum = b.function.expr(b.function.operands(sink)[1]);
  REQUIRE(sum.op == ExprOp::Add);
  // Both operands are the surviving load's value.
  const il::Expr& lhs = b.function.expr(sum.operands[0]);
  const il::Expr& rhs = b.function.expr(sum.operands[1]);
  CHECK(lhs.op == ExprOp::Value);
  CHECK(lhs == rhs);
  CHECK(b.function.op(block.ops[0]).code == OpCode::Load);
}

//   entry: a = load [0x30c420]; x2 = a; branch mid
//   mid:   b = load [0x30c420]; store (x2+b) -> [0x9000]
//
// `a` is carried across the branch through a register write/read (not a raw
// shared ExprId), matching how a value actually crosses a block boundary
// before SSA construction turns the register into a value the pass can see
// is the same one.
TEST_CASE("a reload of an untouched global from a different block is the first load's value",
          "[passes][stackprop]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId mid = b.block(0x1008);
  const ExprId first =
      b.function.valueRef(b.function.appendLoad(entry, 0x1000, Type::integer(64), b.i64(0x30c420)));
  b.function.appendWriteReg(entry, 0x1004, b.reg("x2"), first);
  b.function.appendBranch(entry, 0x1008, mid);
  const ExprId firstInMid = b.read(mid, b.reg("x2"), 0x1008);
  const ExprId second =
      b.function.valueRef(b.function.appendLoad(mid, 0x100c, Type::integer(64), b.i64(0x30c420)));
  b.function.appendStore(mid, 0x1010, Type::integer(64), b.i64(0x9000),
                         b.function.binary(ExprOp::Add, firstInMid, second));
  b.function.appendReturn(mid, 0x1014);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  // The second block's load is gone: its value is the entry block's load.
  bool sawLoad = false;
  for (const il::OpId opId : b.function.block(mid).ops) {
    sawLoad = sawLoad || b.function.op(opId).code == OpCode::Load;
  }
  CHECK(!sawLoad);
  const il::Op& sink = b.function.op(b.function.block(mid).ops[0]);
  const il::Expr& sum = b.function.expr(b.function.operands(sink)[1]);
  REQUIRE(sum.op == ExprOp::Add);
  CHECK(sum.operands[0] == sum.operands[1]);
}

//   entry: a = load [0x30c420]; x2 = a; call f; branch mid
//   mid:   b = load [0x30c420]; store (x2+b) -> [0x9000]
TEST_CASE("a call anywhere in the function bars cross-block global reuse",
          "[passes][stackprop]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId mid = b.block(0x100c);
  const ExprId first =
      b.function.valueRef(b.function.appendLoad(entry, 0x1000, Type::integer(64), b.i64(0x30c420)));
  b.function.appendWriteReg(entry, 0x1004, b.reg("x2"), first);
  b.function.appendCall(entry, 0x1008, b.i64(0x8000));
  b.function.appendBranch(entry, 0x100c, mid);
  const ExprId firstInMid = b.read(mid, b.reg("x2"), 0x100c);
  const ExprId second =
      b.function.valueRef(b.function.appendLoad(mid, 0x1010, Type::integer(64), b.i64(0x30c420)));
  b.function.appendStore(mid, 0x1014, Type::integer(64), b.i64(0x9000),
                         b.function.binary(ExprOp::Add, firstInMid, second));
  b.function.appendReturn(mid, 0x1018);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  // The call may have written the global: the second block's load survives.
  bool sawLoad = false;
  for (const il::OpId opId : b.function.block(mid).ops) {
    sawLoad = sawLoad || b.function.op(opId).code == OpCode::Load;
  }
  CHECK(sawLoad);
}

//   entry: a = load [0x30c420]; x2 = a; condbranch (x0 != 0) ? mid : other
//   mid:   b = load [0x30c420]; store (x2+b) -> [0x9000]; ret
//   other: store x1 -> [0x30c420]; ret
//
// The store never actually reaches `mid` on any real path, but the analysis
// does not do path-sensitive reasoning -- it is a whole-function precondition
// by design, the same way a call anywhere bars it. Proving that is the point:
// a smarter, path-aware version is a possible future extension, not a bug in
// this one.
TEST_CASE("a store to the global anywhere in the function bars cross-block reuse",
          "[passes][stackprop]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId mid = b.block(0x100c);
  const BlockId other = b.block(0x1010);
  const ExprId first =
      b.function.valueRef(b.function.appendLoad(entry, 0x1000, Type::integer(64), b.i64(0x30c420)));
  b.function.appendWriteReg(entry, 0x1004, b.reg("x2"), first);
  const ExprId cond = b.function.binary(ExprOp::CmpNe, b.read(entry, b.reg("x0"), 0x1008),
                                        b.i64(0));
  b.function.appendCondBranch(entry, 0x1008, cond, mid, other);
  const ExprId firstInMid = b.read(mid, b.reg("x2"), 0x100c);
  const ExprId second =
      b.function.valueRef(b.function.appendLoad(mid, 0x100c, Type::integer(64), b.i64(0x30c420)));
  b.function.appendStore(mid, 0x1010, Type::integer(64), b.i64(0x9000),
                         b.function.binary(ExprOp::Add, firstInMid, second));
  b.function.appendReturn(mid, 0x1014);
  b.function.appendStore(other, 0x1010, Type::integer(64), b.i64(0x30c420),
                         b.read(other, b.reg("x1"), 0x1010));
  b.function.appendReturn(other, 0x1014);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  // The store may reach `mid` for all the analysis knows: the load survives.
  bool sawLoad = false;
  for (const il::OpId opId : b.function.block(mid).ops) {
    sawLoad = sawLoad || b.function.op(opId).code == OpCode::Load;
  }
  CHECK(sawLoad);
}

//   entry: sp -= 0x80; store:i32 0 -> [sp+28]; brc (x0 != 0), mid, exit
//   mid:   w1 = load:i32 [sp+28]; brc ((w1 & 1) + w1 == 0), live, dead
//   dead:  store:i32 0xbad -> [0x9000]; ret
//   live:  w2 = load:i32 [sp+28]; store:i32 ((w0 & 3) + w2) -> [0x9004]; ret
//   exit:  ret
TEST_CASE("dominating unescaped stack store forwards across blocks and folds opaque branch",
          "[passes][stackprop]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId mid = b.block(0x1010);
  const BlockId live = b.block(0x1020);
  const BlockId dead = b.block(0x1030);
  const BlockId exit = b.block(0x1040);

  b.prologue(entry);
  const ExprId zero32 = b.function.constant(Type::integer(32), 0);
  const ExprId one32 = b.function.constant(Type::integer(32), 1);
  const ExprId three32 = b.function.constant(Type::integer(32), 3);
  b.function.appendStore(entry, 0x1004, Type::integer(32), b.spPlus(entry, 28, 0x1004), zero32);
  b.function.appendCondBranch(
      entry, 0x1008, b.function.binary(ExprOp::CmpNe, b.read(entry, b.reg("x0"), 0x1008), b.i64(0)),
      mid, exit);

  const ExprId w1 =
      b.function.valueRef(b.function.appendLoad(mid, 0x1010, Type::integer(32), b.spPlus(mid, 28, 0x1010)));
  const ExprId opaque = b.function.binary(
      ExprOp::CmpEq, b.function.binary(ExprOp::Add, b.function.binary(ExprOp::And, w1, one32), w1),
      zero32);
  b.function.appendCondBranch(mid, 0x1014, opaque, live, dead);

  b.function.appendStore(dead, 0x1030, Type::integer(32), b.i64(0x9000),
                         b.function.constant(Type::integer(32), 0xbad));
  b.function.appendReturn(dead, 0x1034);

  const ExprId w2 =
      b.function.valueRef(b.function.appendLoad(live, 0x1020, Type::integer(32), b.spPlus(live, 28, 0x1020)));
  const ExprId w0 = b.function.cast(ExprOp::Trunc, Type::integer(32), b.read(live, b.reg("x0"), 0x1024));
  const ExprId idx = b.function.binary(ExprOp::Add, b.function.binary(ExprOp::And, w0, three32), w2);
  b.function.appendStore(live, 0x1028, Type::integer(32), b.i64(0x9004), idx);
  b.function.appendReturn(live, 0x102c);

  b.function.appendReturn(exit, 0x1040);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  // Both cross-block loads of [sp+28] forwarded to 0; mid's opaque branch
  // collapsed to unconditional `br live`, and live's `(w0 & 3) + 0` simplified
  // to `w0 & 3`.
  const il::Op& midTerm = b.function.op(b.function.block(mid).terminator());
  REQUIRE(midTerm.code == OpCode::Branch);
  REQUIRE(b.function.targets(midTerm).size() == 1);
  CHECK(b.function.targets(midTerm)[0] == live);

  bool sawLoadInLive = false;
  ExprId storedIdx;
  for (const il::OpId opId : b.function.block(live).ops) {
    const il::Op& op = b.function.op(opId);
    if (op.code == OpCode::Load) {
      sawLoadInLive = true;
    } else if (op.code == OpCode::Store) {
      storedIdx = b.function.operands(op)[1];
    }
  }
  CHECK(!sawLoadInLive);
  REQUIRE(storedIdx.valid());
  CHECK(b.function.expr(storedIdx).op == ExprOp::And);
}

//   entry: sp -= 0x80; store:i32 0 -> [sp+28]; brc (x0 != 0), left, right
//   left:  store:i8 1 -> [sp+29]; br merge   (overlaps [sp+28..sp+32))
//   right: br merge
//   merge: w1 = load:i32 [sp+28]; store:i32 w1 -> [0x9000]; ret
TEST_CASE("an overlapping stack store on one diamond arm bars cross-block forwarding",
          "[passes][stackprop]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId left = b.block(0x1010);
  const BlockId right = b.block(0x1020);
  const BlockId merge = b.block(0x1030);

  b.prologue(entry);
  b.function.appendStore(entry, 0x1004, Type::integer(32), b.spPlus(entry, 28, 0x1004),
                         b.function.constant(Type::integer(32), 0));
  b.function.appendCondBranch(
      entry, 0x1008, b.function.binary(ExprOp::CmpNe, b.read(entry, b.reg("x0"), 0x1008), b.i64(0)),
      left, right);

  b.function.appendStore(left, 0x1010, Type::integer(8), b.spPlus(left, 29, 0x1010),
                         b.function.constant(Type::integer(8), 1));
  b.function.appendBranch(left, 0x1014, merge);
  b.function.appendBranch(right, 0x1020, merge);

  const ExprId loaded =
      b.function.valueRef(b.function.appendLoad(merge, 0x1030, Type::integer(32), b.spPlus(merge, 28, 0x1030)));
  b.function.appendStore(merge, 0x1034, Type::integer(32), b.i64(0x9000), loaded);
  b.function.appendReturn(merge, 0x1038);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  bool sawLoad = false;
  for (const il::OpId opId : b.function.block(merge).ops) {
    sawLoad = sawLoad || b.function.op(opId).code == OpCode::Load;
  }
  CHECK(sawLoad);
}

//   entry: sp -= 0x80; store:i32 0 -> [sp+28]; br loop
//   loop:  w1 = load:i32 [sp+28]; store:i32 w1 -> [0x9000]; brc (x0 != 0), body, exit
//   body:  store:i32 1 -> [sp+28]; br loop
//   exit:  ret
TEST_CASE("a loop backedge overwrite bars cross-block stack forwarding into the loop header",
          "[passes][stackprop]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId loop = b.block(0x1010);
  const BlockId body = b.block(0x1020);
  const BlockId exit = b.block(0x1030);

  b.prologue(entry);
  b.function.appendStore(entry, 0x1004, Type::integer(32), b.spPlus(entry, 28, 0x1004),
                         b.function.constant(Type::integer(32), 0));
  b.function.appendBranch(entry, 0x1008, loop);

  const ExprId loaded =
      b.function.valueRef(b.function.appendLoad(loop, 0x1010, Type::integer(32), b.spPlus(loop, 28, 0x1010)));
  b.function.appendStore(loop, 0x1014, Type::integer(32), b.i64(0x9000), loaded);
  b.function.appendCondBranch(
      loop, 0x1018, b.function.binary(ExprOp::CmpNe, b.read(loop, b.reg("x0"), 0x1018), b.i64(0)),
      body, exit);

  b.function.appendStore(body, 0x1020, Type::integer(32), b.spPlus(body, 28, 0x1020),
                         b.function.constant(Type::integer(32), 1));
  b.function.appendBranch(body, 0x1024, loop);
  b.function.appendReturn(exit, 0x1030);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  bool sawLoad = false;
  for (const il::OpId opId : b.function.block(loop).ops) {
    sawLoad = sawLoad || b.function.op(opId).code == OpCode::Load;
  }
  CHECK(sawLoad);
}

//   entry: sp -= 0x80; store:i32 7 -> [sp+28]; br mid
//   mid:   store:i32 99 -> [x1]; br tail
//   tail:  w1 = load:i32 [sp+28]; store:i32 w1 -> [0x9000]; ret
// When zero stack addresses escape and the slot is below entry(sp), [x1]
// cannot alias [sp+28].
TEST_CASE("unknown-pointer store does not block cross-block forwarding of unescaped local slot",
          "[passes][stackprop]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId mid = b.block(0x1010);
  const BlockId tail = b.block(0x1020);

  b.prologue(entry);
  b.function.appendStore(entry, 0x1004, Type::integer(32), b.spPlus(entry, 28, 0x1004),
                         b.function.constant(Type::integer(32), 7));
  b.function.appendBranch(entry, 0x1008, mid);

  b.function.appendStore(mid, 0x1010, Type::integer(32), b.read(mid, b.reg("x1"), 0x1010),
                         b.function.constant(Type::integer(32), 99));
  b.function.appendBranch(mid, 0x1014, tail);

  const ExprId loaded =
      b.function.valueRef(b.function.appendLoad(tail, 0x1020, Type::integer(32), b.spPlus(tail, 28, 0x1020)));
  b.function.appendStore(tail, 0x1024, Type::integer(32), b.i64(0x9000), loaded);
  b.function.appendReturn(tail, 0x1028);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  bool sawLoad = false;
  uint64_t storedVal = 0;
  bool storedConst = false;
  for (const il::OpId opId : b.function.block(tail).ops) {
    const il::Op& op = b.function.op(opId);
    if (op.code == OpCode::Load) {
      sawLoad = true;
    } else if (op.code == OpCode::Store) {
      storedConst = b.function.asConstant(b.function.operands(op)[1], storedVal);
    }
  }
  CHECK(!sawLoad);
  CHECK(storedConst);
  CHECK(storedVal == 7);
}

// Same as above, except `entry` escapes `[sp+28]` into `[x2]` or `mid` writes
// through a dynamic stack address `[sp + x1]`: the unknown store MUST bar
// forwarding.
TEST_CASE("dynamic stack-pointer store bars cross-block forwarding", "[passes][stackprop]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId mid = b.block(0x1010);
  const BlockId tail = b.block(0x1020);

  b.prologue(entry);
  b.function.appendStore(entry, 0x1004, Type::integer(32), b.spPlus(entry, 28, 0x1004),
                         b.function.constant(Type::integer(32), 7));
  b.function.appendBranch(entry, 0x1008, mid);

  const ExprId dynAddr =
      b.function.binary(ExprOp::Add, b.read(mid, b.reg("sp"), 0x1010), b.read(mid, b.reg("x1"), 0x1010));
  b.function.appendStore(mid, 0x1014, Type::integer(32), dynAddr,
                         b.function.constant(Type::integer(32), 99));
  b.function.appendBranch(mid, 0x1018, tail);

  const ExprId loaded =
      b.function.valueRef(b.function.appendLoad(tail, 0x1020, Type::integer(32), b.spPlus(tail, 28, 0x1020)));
  b.function.appendStore(tail, 0x1024, Type::integer(32), b.i64(0x9000), loaded);
  b.function.appendReturn(tail, 0x1028);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  bool sawLoad = false;
  for (const il::OpId opId : b.function.block(tail).ops) {
    sawLoad = sawLoad || b.function.op(opId).code == OpCode::Load;
  }
  CHECK(sawLoad);
}

TEST_CASE("a call between dominating stack store and cross-block load bars forwarding",
          "[passes][stackprop]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId tail = b.block(0x1010);

  b.prologue(entry);
  const ExprId slotAddr = b.spPlus(entry, 28, 0x1004);
  b.function.appendStore(entry, 0x1004, Type::integer(32), slotAddr,
                         b.function.constant(Type::integer(32), 7));
  // Pass &slotAddr in x0 so the stack slot escapes into the callee.
  b.function.appendWriteReg(entry, 0x1006, b.reg("x0"), slotAddr);
  b.function.appendCall(entry, 0x1008, b.i64(0x8000));
  b.function.appendBranch(entry, 0x100c, tail);

  const ExprId loaded =
      b.function.valueRef(b.function.appendLoad(tail, 0x1010, Type::integer(32), b.spPlus(tail, 28, 0x1010)));
  b.function.appendStore(tail, 0x1014, Type::integer(32), b.i64(0x9000), loaded);
  b.function.appendReturn(tail, 0x1018);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  bool sawLoad = false;
  for (const il::OpId opId : b.function.block(tail).ops) {
    sawLoad = sawLoad || b.function.op(opId).code == OpCode::Load;
  }
  CHECK(sawLoad);
}

TEST_CASE("an unescaped dominating stack spill slot forwards across a call",
          "[passes][stackprop]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId tail = b.block(0x1010);

  b.prologue(entry);
  // Store a spill constant at sp+8 (below any escaped slot sp+32) and pass sp+32 to a call.
  b.function.appendStore(entry, 0x1004, Type::integer(64), b.spPlus(entry, 8, 0x1004),
                         b.i64(0x1000a2ab8ULL));
  b.function.appendWriteReg(entry, 0x1006, b.reg("x0"), b.spPlus(entry, 32, 0x1006));
  b.function.appendCall(entry, 0x1008, b.i64(0x8000));
  b.function.appendBranch(entry, 0x100c, tail);

  const ExprId loaded = b.function.valueRef(
      b.function.appendLoad(tail, 0x1010, Type::integer(64), b.spPlus(tail, 8, 0x1010)));
  b.function.appendStore(tail, 0x1014, Type::integer(64), b.i64(0x9000), loaded);
  b.function.appendReturn(tail, 0x1018);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  bool sawLoad = false;
  for (const il::OpId opId : b.function.block(tail).ops) {
    sawLoad = sawLoad || b.function.op(opId).code == OpCode::Load;
  }
  CHECK_FALSE(sawLoad);
}

TEST_CASE("same-block unescaped spill slot forwards across an intra-block call",
          "[passes][stackprop]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId tail = b.block(0x1020);

  b.prologue(entry);
  // Store a spill constant at sp+8 (below escaped slot sp+32), call, then reload in the same block.
  b.function.appendStore(entry, 0x1004, Type::integer(32), b.spPlus(entry, 8, 0x1004),
                         b.function.constant(Type::integer(32), 0x1d71));
  b.function.appendWriteReg(entry, 0x1006, b.reg("x0"), b.spPlus(entry, 32, 0x1006));
  b.function.appendCall(entry, 0x1008, b.i64(0x8000));
  const ExprId reloaded = b.function.valueRef(
      b.function.appendLoad(entry, 0x100c, Type::integer(32), b.spPlus(entry, 8, 0x100c)));
  b.function.appendStore(entry, 0x1010, Type::integer(32), b.i64(0x9000), reloaded);
  b.function.appendBranch(entry, 0x1014, tail);
  b.function.appendReturn(tail, 0x1020);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  bool sawLoad = false;
  for (const il::OpId opId : b.function.block(entry).ops) {
    sawLoad = sawLoad || b.function.op(opId).code == OpCode::Load;
  }
  CHECK_FALSE(sawLoad);
}

TEST_CASE("stack-prop ignores unreachable blocks and enforces dominance on store-free global loads",
          "[passes][stackprop]") {
  Function fn(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId entry = fn.createBlock(0x1000);
  // Place unreachable and sibling blocks before the second branch so raw
  // block-ID iteration visits them first.
  const BlockId dead = fn.createBlock(0x1010);
  const BlockId left = fn.createBlock(0x1020);
  const BlockId right = fn.createBlock(0x1030);
  const BlockId merge = fn.createBlock(0x1040);
  fn.setEntryBlock(entry);
  const Type i64 = Type::integer(64);
  const ExprId globalAddr = fn.constant(i64, 0x9000);
  const ExprId cond = fn.binary(ExprOp::CmpNe, fn.entryReg(fn.registers().find("x0")),
                                fn.constant(i64, 0));

  fn.appendCondBranch(entry, 0x1000, cond, left, right);

  // Unreachable block loads `globalAddr` first by block ID.
  const il::ValueId deadLoad = fn.appendLoad(dead, 0x1010, i64, globalAddr);
  fn.setOperands(fn.appendReturn(dead, 0x1014), std::vector{fn.valueRef(deadLoad)});

  // Sibling branches both load `globalAddr`; neither dominates the other.
  const il::ValueId leftLoad = fn.appendLoad(left, 0x1020, i64, globalAddr);
  fn.appendBranch(left, 0x1024, merge);

  const il::ValueId rightLoad = fn.appendLoad(right, 0x1030, i64, globalAddr);
  fn.appendBranch(right, 0x1034, merge);

  const il::OpId phi =
      fn.appendPhi(merge, 0x1040, i64, std::vector{fn.valueRef(leftLoad), fn.valueRef(rightLoad)});
  fn.setOperands(fn.appendReturn(merge, 0x1044), std::vector{fn.valueRef(fn.op(phi).result)});
  fn.rebuildEdges();
  fn.setMaturity(Maturity::Ssa);

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  xdec::pass::Pass* pass = registry.find("stack-prop");
  REQUIRE(pass != nullptr);
  xdec::pass::Context ctx(fn);
  REQUIRE(pass->run(ctx));
  // `right` must NOT reuse `deadLoad` or `leftLoad`: its own Load must survive
  // and SSA verification must pass with zero errors.
  CHECK(fn.hasOp(fn.value(rightLoad).definition));
  CHECK(xdec::il::verify(fn, Maturity::Ssa).ok());
}

TEST_CASE("breakSubstitutionCycles preserves a cycle-breaking op so transitive rewrite leaves no dangling Value",
          "[passes][stackprop]") {
  Function fn(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId entry = fn.createBlock(0x1000);
  fn.setEntryBlock(entry);
  const Type i64 = Type::integer(64);
  const il::ValueId v1 = fn.appendLoad(entry, 0x1000, i64, fn.constant(i64, 0x8000));
  const il::ValueId v2 = fn.appendLoad(entry, 0x1004, i64, fn.constant(i64, 0x8008));
  const il::OpId ret = fn.appendReturn(entry, 0x1008);
  fn.setOperands(ret, std::vector{fn.valueRef(v1)});
  fn.rebuildEdges();
  fn.setMaturity(Maturity::Ssa);

  xdec::passes::ValueSubst subst;
  subst.set(v1, fn.valueRef(v2));
  subst.set(v2, fn.valueRef(v1));
  std::vector<std::pair<BlockId, il::OpId>> toRemove{
      {entry, fn.value(v1).definition}, {entry, fn.value(v2).definition}};

  xdec::passes::breakSubstitutionCycles(fn, subst, toRemove);
  REQUIRE(toRemove.size() == 1);
  xdec::passes::TransitiveSubst transitive;
  for (const auto& [vid, repl] : subst.entries()) {
    transitive.set(vid, repl);
  }
  xdec::passes::applySubstAndRemoveOps(fn, transitive, toRemove);
  CHECK(xdec::il::verify(fn, Maturity::Ssa).ok());
}

TEST_CASE("bounded memset/memcmp to a lower buffer spares unrelated higher and lower spill slots",
          "[passes][stackprop]") {
  Function fn(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId entry = fn.createBlock(0x1000);
  fn.setEntryBlock(entry);
  const Type i64 = Type::integer(64);
  const ExprId sp = fn.entryReg(fn.registers().find("sp"));
  auto slot = [&](int64_t delta) {
    return fn.binary(ExprOp::Add, sp, fn.constant(i64, static_cast<uint64_t>(delta)));
  };

  // Spill below buffer (-0x60), inside buffer [-0x50, -0x40), and above buffer (-0x20).
  fn.appendStore(entry, 0x1000, i64, slot(-0x60), fn.constant(i64, 0x101228340ULL));
  fn.appendStore(entry, 0x1004, i64, slot(-0x48), fn.constant(i64, 0xaaaaULL));
  fn.appendStore(entry, 0x1008, i64, slot(-0x20), fn.constant(i64, 0xbbbbULL));

  // memset(sp - 0x50, 0, 0x10): clobbers ONLY [-0x50, -0x40).
  const il::OpId memsetCall = fn.appendCall(entry, 0x100c, fn.constant(i64, 0x9000));
  fn.setOperands(memsetCall,
                 std::vector{fn.constant(i64, 0x9000), slot(-0x50), fn.constant(i64, 0),
                             fn.constant(i64, 0x10)});
  fn.setCallSpDelta(memsetCall, -0x80);

  // memcmp(sp - 0x50, sp - 0x30, 0x10): read-only, neither clobbers nor escapes.
  const il::OpId memcmpCall = fn.appendCall(entry, 0x1010, fn.constant(i64, 0x9010));
  fn.setOperands(memcmpCall,
                 std::vector{fn.constant(i64, 0x9010), slot(-0x50), slot(-0x30),
                             fn.constant(i64, 0x10)});
  fn.setCallSpDelta(memcmpCall, -0x80);

  const il::ValueId ldBelow = fn.appendLoad(entry, 0x1014, i64, slot(-0x60));
  const il::ValueId ldInside = fn.appendLoad(entry, 0x1018, i64, slot(-0x48));
  const il::ValueId ldAbove = fn.appendLoad(entry, 0x101c, i64, slot(-0x20));
  const ExprId sum = fn.binary(ExprOp::Add, fn.valueRef(ldBelow),
                               fn.binary(ExprOp::Add, fn.valueRef(ldInside), fn.valueRef(ldAbove)));
  const il::OpId ret = fn.appendReturn(entry, 0x1020);
  fn.setOperands(ret, std::vector{sum});
  fn.rebuildEdges();
  fn.setMaturity(Maturity::Ssa);

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  xdec::pass::Pass* pass = registry.find("stack-prop");
  REQUIRE(pass != nullptr);
  xdec::pass::Context ctx(fn);
  ctx.setNames([](uint64_t va) -> xdec::pass::SymbolName {
    if (va == 0x9000) return {"_memset", /*isFunction=*/true};
    if (va == 0x9010) return {"_memcmp", /*isFunction=*/true};
    return {};
  });
  REQUIRE(pass->run(ctx));
  CHECK(xdec::il::verify(fn, Maturity::Ssa).ok());
  // Both disjoint slots (-0x60 below, -0x20 above) forward; overlapping (-0x48) must survive.
  CHECK_FALSE(fn.hasOp(fn.value(ldBelow).definition));
  CHECK(fn.hasOp(fn.value(ldInside).definition));
  CHECK_FALSE(fn.hasOp(fn.value(ldAbove).definition));
}

TEST_CASE("unescaped local sp-derived store does not block cross-call forwarding unless loaded into call",
          "[passes][stackprop]") {
  auto runCase = [](bool leakToCall) -> bool {
    Function fn(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
    const BlockId entry = fn.createBlock(0x1000);
    const BlockId tail = fn.createBlock(0x1010);
    fn.setEntryBlock(entry);
    const Type i64 = Type::integer(64);
    const ExprId sp = fn.entryReg(fn.registers().find("sp"));
    const ExprId x0 = fn.entryReg(fn.registers().find("x0"));
    auto slot = [&](int64_t delta) {
      return fn.binary(ExprOp::Add, sp, fn.constant(i64, static_cast<uint64_t>(delta)));
    };

    fn.appendStore(entry, 0x1000, i64, slot(-0x60), fn.constant(i64, 0x101228340ULL));
    fn.appendStore(entry, 0x1004, i64, slot(-0x30), fn.binary(ExprOp::Add, slot(-0x20), x0));
    il::ValueId leaked{};
    if (leakToCall) {
      leaked = fn.appendLoad(entry, 0x1006, i64, slot(-0x30));
    }
    const il::OpId call = fn.appendCall(entry, 0x1008, fn.constant(i64, 0x8000));
    if (leakToCall) {
      fn.setOperands(call, std::vector{fn.constant(i64, 0x8000), fn.valueRef(leaked)});
    }
    fn.setCallSpDelta(call, -0x80);
    fn.appendBranch(entry, 0x100c, tail);

    const il::ValueId reloaded = fn.appendLoad(tail, 0x1010, i64, slot(-0x60));
    const il::OpId ret = fn.appendReturn(tail, 0x1014);
    fn.setOperands(ret, std::vector{fn.valueRef(reloaded)});
    fn.rebuildEdges();
    fn.setMaturity(Maturity::Ssa);

    xdec::pass::Registry registry;
    xdec::passes::registerBuiltinPasses(registry);
    xdec::pass::Pass* pass = registry.find("stack-prop");
    REQUIRE(pass != nullptr);
    xdec::pass::Context ctx(fn);
    REQUIRE(pass->run(ctx));
    CHECK(xdec::il::verify(fn, Maturity::Ssa).ok());
    return !fn.hasOp(fn.value(reloaded).definition);
  };
  CHECK(runCase(false));
  CHECK_FALSE(runCase(true));
}

}  // namespace
