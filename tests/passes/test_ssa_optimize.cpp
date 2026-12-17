// The Ssa-level fixpoint: SCCP, branch folding, phi simplification, and
// demand-driven DCE. These tests build Cfg-level functions and run the whole
// pipeline to ssa — construction feeds optimisation, which is how production
// drives it too.
#include <catch2/catch_test_macros.hpp>

#include <cstring>
#include <string>
#include <vector>

#include "il/il_test_support.h"
#include "xdec/il/function.h"
#include "xdec/il/printer.h"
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

/// The full pipeline to ssa: local-simplify, cfg-finalize, ssa-construct and
/// the ssa-optimize fixpoint, with verification between every pass.
void runToSsa(Function& function) {
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  xdec::pass::Manager manager;
  auto ran = manager.runTo(function, registry, Maturity::Ssa);
  const std::string error = ran ? std::string{} : ran.error().format();
  INFO(error);
  REQUIRE(ran);
  REQUIRE(function.maturity() == Maturity::Ssa);
}

[[nodiscard]] std::size_t phiCount(const Function& function, BlockId block) {
  std::size_t count = 0;
  for (const il::OpId opId : function.block(block).ops) {
    if (function.op(opId).code != OpCode::Phi) {
      break;
    }
    ++count;
  }
  return count;
}

//   entry: cond = (x0 == 0); brc cond, left, right   (x0 unknown: both arms live)
//   left:  x1 = 7; br join
//   right: x1 = 7; br join
//   join:  store(x1); ret
TEST_CASE("a phi of one constant folds away entirely", "[passes][ssaopt]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId left = b.block(0x2000);
  const BlockId right = b.block(0x3000);
  const BlockId join = b.block(0x4000);

  const ExprId cond =
      b.function.binary(ExprOp::CmpEq, b.read(entry, b.reg("x0"), 0x1000), b.i64(0));
  b.function.appendCondBranch(entry, 0x1004, cond, left, right);
  b.function.appendWriteReg(left, 0x2000, b.reg("x1"), b.i64(7));
  b.function.appendBranch(left, 0x2004, join);
  b.function.appendWriteReg(right, 0x3000, b.reg("x1"), b.i64(7));
  b.function.appendBranch(right, 0x3004, join);
  b.function.appendStore(join, 0x4000, Type::integer(64), b.i64(0x9000),
                         b.read(join, b.reg("x1"), 0x4004));
  b.function.appendReturn(join, 0x4008);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  CHECK(phiCount(b.function, join) == 0);
  const il::Op& store = b.function.op(b.function.block(join).ops.front());
  REQUIRE(store.code == OpCode::Store);
  uint64_t value = 0;
  REQUIRE(b.function.asConstant(b.function.operands(store)[1], value));
  CHECK(value == 7);
}

//   entry: x0 = 1; brc (x0 == 1), left, right   (constant: folds to br left)
//   left:  x1 = 2; br join
//   right: x1 = 3; br join
//   join:  store(x1); ret
TEST_CASE("a constant condition folds the branch and prunes the phi", "[passes][ssaopt]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId left = b.block(0x2000);
  const BlockId right = b.block(0x3000);
  const BlockId join = b.block(0x4000);

  b.function.appendWriteReg(entry, 0x1000, b.reg("x0"), b.i64(1));
  const ExprId cond =
      b.function.binary(ExprOp::CmpEq, b.read(entry, b.reg("x0"), 0x1004), b.i64(1));
  b.function.appendCondBranch(entry, 0x1008, cond, left, right);
  b.function.appendWriteReg(left, 0x2000, b.reg("x1"), b.i64(2));
  b.function.appendBranch(left, 0x2004, join);
  b.function.appendWriteReg(right, 0x3000, b.reg("x1"), b.i64(3));
  b.function.appendBranch(right, 0x3004, join);
  b.function.appendStore(join, 0x4000, Type::integer(64), b.i64(0x9000),
                         b.read(join, b.reg("x1"), 0x4004));
  b.function.appendReturn(join, 0x4008);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  // The branch folded to its true arm.
  const il::Op& terminator = b.function.op(b.function.block(entry).terminator());
  REQUIRE(terminator.code == OpCode::Branch);
  CHECK(b.function.targets(terminator)[0] == left);

  // The join's phi collapsed to the surviving arm's constant.
  CHECK(phiCount(b.function, join) == 0);
  const il::Op& store = b.function.op(b.function.block(join).ops.front());
  uint64_t value = 0;
  REQUIRE(b.function.asConstant(b.function.operands(store)[1], value));
  CHECK(value == 2);
}

//   entry: call f; brc (x0 == 0), left, right   (call-clobbered: must not fold)
TEST_CASE("a call-clobbered condition is honest: no fold", "[passes][ssaopt]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId left = b.block(0x2000);
  const BlockId right = b.block(0x3000);

  b.function.appendCall(entry, 0x1000, b.i64(0x8000));
  const ExprId cond =
      b.function.binary(ExprOp::CmpEq, b.read(entry, b.reg("x0"), 0x1004), b.i64(0));
  b.function.appendCondBranch(entry, 0x1008, cond, left, right);
  b.function.appendReturn(left, 0x2000);
  b.function.appendReturn(right, 0x3000);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  const il::Op& terminator = b.function.op(b.function.block(entry).terminator());
  CHECK(terminator.code == OpCode::CondBranch);
}

//   entry: x2 = 0; br header
//   header: x2 = phi(0, x2+1); brc (x1 == 0), body, exit   (x1 unknown)
//   body:  x2 = x2 + 1; br header
//   exit:  store(9); ret                                   (x2 never observed)
//
// The counter is x2 rather than x0 deliberately: `ret` carries the result
// register's version as the returned value, so a cycle through x0 has an
// observer -- the return -- and is not dead at all.
TEST_CASE("an unobserved phi cycle is dead, however busy it looks", "[passes][ssaopt]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId header = b.block(0x2000);
  const BlockId body = b.block(0x3000);
  const BlockId exit = b.block(0x4000);

  b.function.appendWriteReg(entry, 0x1000, b.reg("x2"), b.i64(0));
  b.function.appendBranch(entry, 0x1004, header);
  const ExprId cond =
      b.function.binary(ExprOp::CmpEq, b.read(header, b.reg("x1"), 0x2000), b.i64(0));
  b.function.appendCondBranch(header, 0x2004, cond, body, exit);
  const ExprId next =
      b.function.binary(ExprOp::Add, b.read(body, b.reg("x2"), 0x3000), b.i64(1));
  b.function.appendWriteReg(body, 0x3004, b.reg("x2"), next);
  b.function.appendBranch(body, 0x3008, header);
  b.function.appendStore(exit, 0x4000, Type::integer(64), b.i64(0x9000), b.i64(9));
  b.function.appendReturn(exit, 0x4004);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  CHECK(phiCount(b.function, header) == 0);
  // The body's increment had no observer either; the block is down to its edge.
  const il::Block& bodyBlock = b.function.block(body);
  CHECK(bodyBlock.ops.size() == 1);
  CHECK(b.function.op(bodyBlock.ops.front()).code == OpCode::Branch);
}

// A dispatcher: one indirect branch to many state blocks, each assigning a
// different constant and branching back to a common join. The join's phi
// therefore has one operand per state, and its cell must come out overdefined --
// the constants disagree.
//
// The shape is the point. SCCP learns the join's incoming edges one at a time,
// and meets each into the phi as it arrives rather than re-merging every
// predecessor, so a phi this wide is where an incremental merge would differ from
// a full one if it were wrong. It is also where the cost of the full merge lived:
// quadratic in predecessors, which for a flattened function means quadratic in
// the number of states it was flattened into.
TEST_CASE("a phi over many dispatcher predecessors merges to overdefined",
          "[passes][ssaopt]") {
  static constexpr unsigned kStates = 64;
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId join = b.block(0x2000);

  std::vector<BlockId> states;
  for (unsigned state = 0; state < kStates; ++state) {
    const BlockId at = b.block(0x3000 + state * 0x10);
    b.function.appendWriteReg(at, 0x3000 + state * 0x10, b.reg("x1"), b.i64(state));
    b.function.appendBranch(at, 0x3004 + state * 0x10, join);
    states.push_back(at);
  }
  const il::OpId dispatch =
      b.function.appendIndirectBranch(entry, 0x1000, b.read(entry, b.reg("x0"), 0x1004));
  b.function.setTargets(dispatch, states);
  b.function.appendStore(join, 0x2000, Type::integer(64), b.i64(0x9000),
                         b.read(join, b.reg("x1"), 0x2004));
  b.function.appendReturn(join, 0x2008);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  // The phi survives with an operand per state, and the stored value is that phi
  // rather than any one state's constant.
  CHECK(phiCount(b.function, join) == 1);
  const il::OpId phiId = b.function.block(join).ops.front();
  CHECK(b.function.operands(b.function.op(phiId)).size() == kStates);
  const il::OpId storeId = b.function.block(join).ops[1];
  const il::Op& store = b.function.op(storeId);
  REQUIRE(store.code == OpCode::Store);
  uint64_t folded = 0;
  CHECK_FALSE(b.function.asConstant(b.function.operands(store)[1], folded));
}

// The same dispatcher, but every state assigns the *same* constant, so the wide
// phi does collapse and the store sees the constant. Paired with the test above
// this pins the incremental merge from both sides: it must not lose a
// disagreement, and it must not invent one.
TEST_CASE("a wide phi of one repeated constant still folds", "[passes][ssaopt]") {
  static constexpr unsigned kStates = 64;
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId join = b.block(0x2000);

  std::vector<BlockId> states;
  for (unsigned state = 0; state < kStates; ++state) {
    const BlockId at = b.block(0x3000 + state * 0x10);
    b.function.appendWriteReg(at, 0x3000 + state * 0x10, b.reg("x1"), b.i64(0x2a));
    b.function.appendBranch(at, 0x3004 + state * 0x10, join);
    states.push_back(at);
  }
  const il::OpId dispatch =
      b.function.appendIndirectBranch(entry, 0x1000, b.read(entry, b.reg("x0"), 0x1004));
  b.function.setTargets(dispatch, states);
  b.function.appendStore(join, 0x2000, Type::integer(64), b.i64(0x9000),
                         b.read(join, b.reg("x1"), 0x2004));
  b.function.appendReturn(join, 0x2008);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  CHECK(phiCount(b.function, join) == 0);
  const il::Op& store = b.function.op(b.function.block(join).ops.front());
  REQUIRE(store.code == OpCode::Store);
  uint64_t value = 0;
  REQUIRE(b.function.asConstant(b.function.operands(store)[1], value));
  CHECK(value == 0x2a);
}

//   entry: brc (x0 == 0), left, right             (x0 unknown: both arms live)
//   left:  nzcv = flagdef.sub(x1, x2); br join
//   right: nzcv = flagdef.sub(x3, x4); br join    (a different comparison)
//   join:  cond = flagcond(nzcv, eq); brc cond, whenTrue, whenFalse
//
// The two arms set flags from unrelated operands, so the phi at join cannot
// collapse to one shared FlagDef the way a single-definition cross-block flag
// already does (see SsaOptimize's own comment on why folding flags again
// here matters) -- this is the merge that comment does not cover: distinct
// FlagDefs reaching the same test. distributeFlagCondThroughPhi (fold.cpp)
// exists to resolve it anyway, by rewriting each arm's own comparison and
// merging the two answers behind one synthesized boolean phi instead of
// leaving the whole test as a shared opaque stub.
TEST_CASE("a flags merge from two different comparisons distributes the test across the phi",
          "[passes][ssaopt][flags]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId left = b.block(0x2000);
  const BlockId right = b.block(0x3000);
  const BlockId join = b.block(0x4000);
  const BlockId whenTrue = b.block(0x5000);
  const BlockId whenFalse = b.block(0x6000);

  const ExprId entryCond =
      b.function.binary(ExprOp::CmpEq, b.read(entry, b.reg("x0"), 0x1000), b.i64(0));
  b.function.appendCondBranch(entry, 0x1004, entryCond, left, right);

  const il::ExprId leftOperands[2] = {b.read(left, b.reg("x1"), 0x2000),
                                      b.read(left, b.reg("x2"), 0x2004)};
  b.function.appendWriteReg(left, 0x2008, b.reg("nzcv"),
                            b.function.flagDef(il::FlagOp::Sub, 64, leftOperands));
  b.function.appendBranch(left, 0x200c, join);

  const il::ExprId rightOperands[2] = {b.read(right, b.reg("x3"), 0x3000),
                                       b.read(right, b.reg("x4"), 0x3004)};
  b.function.appendWriteReg(right, 0x3008, b.reg("nzcv"),
                            b.function.flagDef(il::FlagOp::Sub, 64, rightOperands));
  b.function.appendBranch(right, 0x300c, join);

  const ExprId joinCond = b.function.flagCondition(b.read(join, b.reg("nzcv"), 0x4000),
                                                    il::ConditionCode::Equal);
  b.function.appendCondBranch(join, 0x4004, joinCond, whenTrue, whenFalse);
  b.function.appendStore(whenTrue, 0x5000, Type::integer(64), b.i64(0x9000), b.i64(1));
  b.function.appendReturn(whenTrue, 0x5004);
  b.function.appendStore(whenFalse, 0x6000, Type::integer(64), b.i64(0x9000), b.i64(2));
  b.function.appendReturn(whenFalse, 0x6004);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  // No flagcond survives: both arms resolved to plain compares behind one
  // synthesized boolean phi, not one shared stub.
  const std::string printed = il::print(b.function);
  CHECK(printed.find("flagcond") == std::string::npos);

  // The original flags phi is dead (its only use was the flagcond just
  // resolved away) and DCE removed it; the boolean phi that replaced its use
  // is the only one left.
  CHECK(phiCount(b.function, join) == 1);

  const il::Op& terminator = b.function.op(b.function.block(join).terminator());
  REQUIRE(terminator.code == OpCode::CondBranch);
  const ExprId cond = b.function.operands(terminator)[0];
  REQUIRE(b.function.expr(cond).op == ExprOp::Value);
  const il::ValueId condValue{static_cast<uint32_t>(b.function.expr(cond).immediate)};
  const il::OpId condDef = b.function.value(condValue).definition;
  REQUIRE(b.function.op(condDef).code == OpCode::Phi);
  const auto arms = b.function.operands(b.function.op(condDef));
  REQUIRE(arms.size() == 2);
  CHECK(b.function.expr(arms[0]).op == ExprOp::CmpEq);
  CHECK(b.function.expr(arms[1]).op == ExprOp::CmpEq);
}

//   entry:  nzcv = flagdef.sub(x1, x2); br header
//   header: cond = flagcond(nzcv, eq); brc cond, body, exit
//   body:   x3 = x3 + 1 (nzcv untouched); br header      (back edge)
//   exit:   store(x3); ret
//
// The header's flags phi merges [entry's FlagDef, the value nzcv already
// had reaching it from body] -- and since body never writes nzcv, that
// second arm *is* the header's own phi value: a loop-carried back edge, not
// a second FlagDef to distribute. distributeFlagCondThroughPhi (fold.cpp)
// can only ever leave that one arm as the same FlagCond it started from, and
// before FlagPhiDistributor::resolveRec refused this shape outright, doing
// so still built a fresh wrapper phi around it every call -- one more than
// the previous ssa-optimize iteration's, forever, since nothing carried the
// previous one's identity to the next fresh FlagPhiDistributor. This is the
// regression for that: absd's own start() (eval/FINDINGS.md's iOS Mach-O
// entry) has exactly this shape once resolve-indirect resolves far enough to
// reach it, and a pre-fix build never reaches Ssa for it at all.
TEST_CASE("a loop-carried flags phi's back edge reaches ssa without growing forever",
          "[passes][ssaopt][flags]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId header = b.block(0x2000);
  const BlockId body = b.block(0x3000);
  const BlockId exit = b.block(0x4000);

  const il::ExprId entryOperands[2] = {b.read(entry, b.reg("x1"), 0x1000),
                                       b.read(entry, b.reg("x2"), 0x1004)};
  b.function.appendWriteReg(entry, 0x1008, b.reg("nzcv"),
                            b.function.flagDef(il::FlagOp::Sub, 64, entryOperands));
  b.function.appendBranch(entry, 0x100c, header);

  const ExprId headerCond = b.function.flagCondition(b.read(header, b.reg("nzcv"), 0x2000),
                                                      il::ConditionCode::Equal);
  b.function.appendCondBranch(header, 0x2004, headerCond, body, exit);

  b.function.appendWriteReg(
      body, 0x3000, b.reg("x3"),
      b.function.binary(ExprOp::Add, b.read(body, b.reg("x3"), 0x3000), b.i64(1)));
  b.function.appendBranch(body, 0x3004, header);

  b.function.appendStore(exit, 0x4000, Type::integer(64), b.i64(0x9000),
                         b.read(exit, b.reg("x3"), 0x4004));
  b.function.appendReturn(exit, 0x4008);

  b.atCfg();
  // The whole point: this has to reach Ssa at all. A pre-fix build fails
  // here with "fixpoint pass 'ssa-optimize' did not converge" instead of
  // ever getting to the checks below.
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));
  CHECK(b.function.blockCount() == 4);
}

TEST_CASE("64-bit register phis with 32-bit inputs and truncated uses narrow to 32-bit",
          "[passes][ssaopt]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId left = b.block(0x2000);
  const BlockId right = b.block(0x3000);
  const BlockId join = b.block(0x4000);

  const ExprId cond =
      b.function.binary(ExprOp::CmpNe, b.read(entry, b.reg("x0"), 0x1000), b.i64(0));
  b.function.appendCondBranch(entry, 0x1004, cond, left, right);
  b.function.appendWriteReg(left, 0x2000, b.reg("w1"),
                            b.function.constant(Type::integer(32), 0x10));
  b.function.appendBranch(left, 0x2004, join);
  const il::ValueId loaded32 =
      b.function.appendLoad(right, 0x3000, Type::integer(32), b.i64(0x9000));
  b.function.appendWriteReg(right, 0x3004, b.reg("w1"),
                            b.function.valueRef(loaded32));
  b.function.appendBranch(right, 0x3008, join);

  const ExprId w1AtJoin = b.read(join, b.reg("w1"), 0x4000);
  const ExprId sum32 =
      b.function.binary(ExprOp::Add, w1AtJoin, b.function.constant(Type::integer(32), 4));
  b.function.appendStore(join, 0x4004, Type::integer(32), b.i64(0x9004), sum32);
  b.function.appendReturn(join, 0x4008);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  REQUIRE(phiCount(b.function, join) == 1);
  const il::OpId phiId = b.function.block(join).ops.front();
  CHECK(b.function.op(phiId).type == Type::integer(32));
}

TEST_CASE("pure phi-only relay trampolines elide cleanly across predecessors",
          "[passes][ssaopt]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId left = b.block(0x2000);
  const BlockId right = b.block(0x3000);
  const BlockId relay = b.block(0x4000);
  const BlockId alt = b.block(0x5000);
  const BlockId join = b.block(0x6000);

  const ExprId cond0 =
      b.function.binary(ExprOp::CmpNe, b.read(entry, b.reg("x0"), 0x1000), b.i64(0));
  b.function.appendCondBranch(entry, 0x1004, cond0, left, alt);

  const ExprId cond1 =
      b.function.binary(ExprOp::CmpNe, b.read(left, b.reg("x1"), 0x2000), b.i64(0));
  b.function.appendWriteReg(left, 0x2004, b.reg("x2"),
                            b.read(left, b.reg("x3"), 0x2008));
  b.function.appendCondBranch(left, 0x200c, cond1, right, relay);

  b.function.appendWriteReg(right, 0x3000, b.reg("x2"),
                            b.read(right, b.reg("x4"), 0x3004));
  b.function.appendBranch(right, 0x3008, relay);
  b.function.appendWriteReg(relay, 0x4000, b.reg("x6"), b.i64(0x60));
  b.function.appendBranch(relay, 0x4004, join);

  b.function.appendWriteReg(alt, 0x5000, b.reg("x2"),
                            b.read(alt, b.reg("x5"), 0x5004));
  b.function.appendWriteReg(alt, 0x5004, b.reg("x6"), b.i64(0x70));
  b.function.appendBranch(alt, 0x5008, join);

  b.function.appendStore(join, 0x6000, Type::integer(64), b.i64(0x9000),
                         b.read(join, b.reg("x2"), 0x6004));
  b.function.appendStore(join, 0x6008, Type::integer(64), b.i64(0x9008),
                         b.read(join, b.reg("x6"), 0x600c));
  b.function.appendReturn(join, 0x6010);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  INFO(il::print(b.function));
  // `relay` should have been bypassed so `join` receives directly from
  // `left`, `right`, and `alt`.
  CHECK(b.function.block(relay).predecessors.empty());
  CHECK(b.function.block(join).predecessors.size() == 3);
}

TEST_CASE("dead WriteReg on caller-saved vector register before a Call is eliminated",
          "[passes][ssaopt]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  // Write q0 with no ReadReg before a Call that clobbers q0.
  const il::OpId deadWrite = b.function.appendWriteReg(
      entry, 0x1000, b.reg("q0"), b.function.constant(Type::integer(128), 0x1234));
  b.function.appendCall(entry, 0x1004, b.i64(0x9000));
  b.function.appendReturn(entry, 0x1008);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));
  const auto& ops = b.function.block(entry).ops;
  CHECK(std::find(ops.begin(), ops.end(), deadWrite) == ops.end());
}

TEST_CASE("FlagCond over Select from ccmp/ccmn folds without leaving flagcond stubs",
          "[passes][ssaopt]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  // Mirrors ARM64 `cmp w0, #0xe3c; ccmp w0, #0xecd, #4, ne; cset w1, eq`.
  const ExprId x0 = b.read(entry, b.reg("x0"), 0x1000);
  const ExprId w0 = b.function.cast(ExprOp::Trunc, Type::integer(32), x0);
  const std::array<ExprId, 2> firstOps{w0, b.function.constant(Type::integer(32), 0xe3c)};
  const ExprId firstFlags = b.function.flagDef(il::FlagOp::Sub, 32, firstOps);
  const ExprId neCond = b.function.flagCondition(firstFlags, il::ConditionCode::NotEqual);
  const std::array<ExprId, 2> secondOps{w0, b.function.constant(Type::integer(32), 0xecd)};
  const ExprId secondFlags = b.function.flagDef(il::FlagOp::Sub, 32, secondOps);
  const std::array<ExprId, 1> constOps{b.function.constant(Type::integer(32), 4)};
  const ExprId constFlags = b.function.flagDef(il::FlagOp::Const, 32, constOps);
  const ExprId selectedFlags = b.function.select(neCond, secondFlags, constFlags);
  const ExprId eqCond = b.function.flagCondition(selectedFlags, il::ConditionCode::Equal);
  const ExprId cset = b.function.select(eqCond, b.i64(1), b.i64(0));
  b.function.appendStore(entry, 0x1004, Type::integer(64), b.i64(0x9000), cset);
  b.function.appendReturn(entry, 0x1008);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));
  const std::string printed = il::print(b.function);
  INFO(printed);
  CHECK(printed.find("flagcond") == std::string::npos);
  CHECK(printed.find("0xe3c") != std::string::npos);
  CHECK(printed.find("0xecd") != std::string::npos);
}

TEST_CASE("narrowPhiWidths preserves 64-bit constant Phis consumed inside another Phi's Select",
          "[passes][ssaopt]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId left = b.block(0x1010);
  const BlockId right = b.block(0x1020);
  const BlockId relay = b.block(0x1030);
  const BlockId alt = b.block(0x1040);
  const BlockId join = b.block(0x1050);

  const ExprId x0 = b.read(entry, b.reg("x0"), 0x1000);
  b.function.appendCondBranch(entry, 0x1008, b.function.binary(ExprOp::CmpEq, x0, b.i64(0)),
                              left, right);

  b.function.appendWriteReg(left, 0x1010, b.reg("x2"), b.i64(0xc20e5b4205f9c0f4ULL));
  b.function.appendBranch(left, 0x1014, relay);

  b.function.appendWriteReg(right, 0x1020, b.reg("x2"), b.i64(0xc1bd4b036b471c0fULL));
  b.function.appendBranch(right, 0x1024, relay);

  // `relay` merges x2 into a 64-bit constant Phi, then feeds `select(x1==0, k, x2)` into `join`.
  const ExprId x1Relay = b.read(relay, b.reg("x1"), 0x102c);
  const ExprId x2Relay = b.read(relay, b.reg("x2"), 0x1030);
  const ExprId sel = b.function.select(b.function.binary(ExprOp::CmpEq, x1Relay, b.i64(0)),
                                       b.i64(0x7d8faacfc774e526ULL), x2Relay);
  b.function.appendWriteReg(relay, 0x1034, b.reg("x3"), sel);
  b.function.appendCondBranch(relay, 0x1038, b.function.binary(ExprOp::CmpEq, x1Relay, b.i64(99)),
                              alt, join);

  b.function.appendWriteReg(alt, 0x1040, b.reg("x3"), b.i64(0x19040615dbb66c7bULL));
  b.function.appendBranch(alt, 0x1044, join);

  const ExprId out = b.read(join, b.reg("x3"), 0x1050);
  b.function.appendStore(join, 0x1054, Type::integer(64), b.i64(0x9000), out);
  b.function.appendReturn(join, 0x1058);

  b.atCfg();
  runToSsa(b.function);
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));
  const std::string printed = il::print(b.function);
  INFO(printed);
  CHECK(printed.find("0xc20e5b4205f9c0f4") != std::string::npos);
  CHECK(printed.find("0xc1bd4b036b471c0f") != std::string::npos);
}

TEST_CASE("predicate-aware SCCP proves loop-carried state invariant across a 2-way jump-table branch",
          "[passes][ssaopt][sccp]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId loop = b.block(0x1010);
  const BlockId body = b.block(0x1020);
  const BlockId exit = b.block(0x1030);

  // Jump table at 0x8000 holding 32-bit PC-relative offsets from anchor 0x1010:
  //   table[0x10] -> body (0x1020, +0x10)
  //   table[0x11] -> exit (0x1030, +0x20)
  const auto image = [](uint64_t va, std::span<std::byte> out) -> xdec::Result<void> {
    if (va == 0x8040 && out.size() == 4) {
      const int32_t off = 0x10;
      std::memcpy(out.data(), &off, 4);
      return {};
    }
    if (va == 0x8044 && out.size() == 4) {
      const int32_t off = 0x20;
      std::memcpy(out.data(), &off, 4);
      return {};
    }
    return xdec::err(xdec::DiagCode::OutOfRange, "unmapped");
  };

  // entry: state = 0x10; goto loop
  b.function.appendWriteReg(entry, 0x1000, b.reg("x1"), b.i64(0x10));
  b.function.appendBranch(entry, 0x1004, loop);

  // loop: cond = (load(0x9000) != 0);
  //       idx = select(cond, state, state + 1);
  //       brind (0x1010 + sext(load32(0x8000 + sext(idx) << 2))), targets={body, exit}
  const Type u32 = Type::integer(32);
  const ExprId state = b.function.cast(ExprOp::Trunc, u32, b.read(loop, b.reg("x1"), 0x1010));
  const il::ValueId flagLoad = b.function.appendLoad(loop, 0x1014, u32, b.i64(0x9000));
  const ExprId cond = b.function.binary(ExprOp::CmpNe, b.function.valueRef(flagLoad),
                                        b.function.constant(u32, 0));
  const ExprId idx = b.function.select(cond, state,
                                       b.function.binary(ExprOp::Add, state,
                                                         b.function.constant(u32, 1)));
  const ExprId addr = b.function.binary(
      ExprOp::Add, b.i64(0x8000),
      b.function.binary(ExprOp::Shl, b.function.cast(ExprOp::SExt, Type::integer(64), idx),
                        b.i64(2)));
  const il::ValueId offLoad = b.function.appendLoad(loop, 0x1018, u32, addr);
  const ExprId target = b.function.binary(
      ExprOp::Add, b.i64(0x1010),
      b.function.cast(ExprOp::SExt, Type::integer(64), b.function.valueRef(offLoad)));
  // Also compute nextState = state + (cond ? 0 : 7) — along edge loop->body, cond==true so nextState==state!
  const ExprId nextState = b.function.binary(
      ExprOp::Add, state,
      b.function.select(cond, b.function.constant(u32, 0), b.function.constant(u32, 7)));
  b.function.appendWriteReg(loop, 0x101c, b.reg("x2"),
                            b.function.cast(ExprOp::ZExt, Type::integer(64), nextState));
  const il::OpId brind = b.function.appendIndirectBranch(loop, 0x101e, target);
  b.function.setTargets(brind, std::vector<BlockId>{body, exit});

  // body: state = x2 (which equals 0x10 on the cond==true edge!); goto loop
  const ExprId x2Body = b.read(body, b.reg("x2"), 0x1020);
  b.function.appendWriteReg(body, 0x1024, b.reg("x1"), x2Body);
  b.function.appendBranch(body, 0x1028, loop);

  // exit: store(0x9008, x2) — along edge loop->exit, cond==false so x2 == 0x17!
  const ExprId x2Exit = b.read(exit, b.reg("x2"), 0x1030);
  b.function.appendStore(exit, 0x1034, Type::integer(64), b.i64(0x9008), x2Exit);
  b.function.appendReturn(exit, 0x1038);

  b.atCfg();
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  xdec::pass::Manager manager;
  manager.setImage(image);
  REQUIRE(manager.runTo(b.function, registry, Maturity::Ssa).hasValue());
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  const std::string printed = il::print(b.function);
  INFO(printed);
  // Loop invariant x1 == 0x10 proven -> exit receives exact constant 0x17!
  CHECK(printed.find("0x17") != std::string::npos);
}

TEST_CASE("predicate-aware SCCP preserves loop-carried state invariant across a counted self-loop",
          "[passes][ssaopt][sccp]") {
  Builder b;
  const BlockId entry = b.block(0x1000);
  const BlockId loop = b.block(0x1010);
  const BlockId exit = b.block(0x1020);

  // Jump table at 0x8000 holding 32-bit PC-relative offsets from anchor 0x1010:
  //   table[0x24] -> loop (0x1010, +0x0)
  //   table[0x25] -> exit (0x1020, +0x10)
  const auto image = [](uint64_t va, std::span<std::byte> out) -> xdec::Result<void> {
    if (va == 0x8090 && out.size() == 4) {
      const int32_t off = 0x0;
      std::memcpy(out.data(), &off, 4);
      return {};
    }
    if (va == 0x8094 && out.size() == 4) {
      const int32_t off = 0x10;
      std::memcpy(out.data(), &off, 4);
      return {};
    }
    return xdec::err(xdec::DiagCode::OutOfRange, "unmapped");
  };

  // entry: counter = 16, state = 0x24; goto loop
  b.function.appendWriteReg(entry, 0x1000, b.reg("x1"), b.i64(16));
  b.function.appendWriteReg(entry, 0x1002, b.reg("x2"), b.i64(0x24));
  b.function.appendBranch(entry, 0x1004, loop);

  // loop: counter' = counter - 1; eq = (counter' == 0);
  //       state' = state + (eq ? 6 : 0);
  //       brind table[eq ? state + 1 : state], targets={loop, exit}
  const Type u32 = Type::integer(32);
  const ExprId cnt = b.function.cast(ExprOp::Trunc, u32, b.read(loop, b.reg("x1"), 0x1010));
  const ExprId state = b.function.cast(ExprOp::Trunc, u32, b.read(loop, b.reg("x2"), 0x1012));
  const ExprId cntNext = b.function.binary(ExprOp::Sub, cnt, b.function.constant(u32, 1));
  const ExprId eq = b.function.binary(ExprOp::CmpEq, cntNext, b.function.constant(u32, 0));
  const ExprId idx =
      b.function.select(eq, b.function.binary(ExprOp::Add, state, b.function.constant(u32, 1)),
                        state);
  const ExprId nextState = b.function.binary(
      ExprOp::Add, state,
      b.function.binary(ExprOp::Mul, b.function.cast(ExprOp::ZExt, u32, eq),
                        b.function.constant(u32, 6)));
  b.function.appendWriteReg(loop, 0x1014, b.reg("x1"),
                            b.function.cast(ExprOp::ZExt, Type::integer(64), cntNext));
  b.function.appendWriteReg(loop, 0x1016, b.reg("x2"),
                            b.function.cast(ExprOp::ZExt, Type::integer(64), nextState));
  const ExprId addr = b.function.binary(
      ExprOp::Add, b.i64(0x8000),
      b.function.binary(ExprOp::Shl, b.function.cast(ExprOp::SExt, Type::integer(64), idx),
                        b.i64(2)));
  const il::ValueId offLoad = b.function.appendLoad(loop, 0x1018, u32, addr);
  const ExprId target = b.function.binary(
      ExprOp::Add, b.i64(0x1010),
      b.function.cast(ExprOp::SExt, Type::integer(64), b.function.valueRef(offLoad)));
  const il::OpId brind = b.function.appendIndirectBranch(loop, 0x101c, target);
  b.function.setTargets(brind, std::vector<BlockId>{loop, exit});

  // exit: store(0x9008, x2) — along loop->exit, eq==1 so x2 == 0x24 + 6 == 0x2a!
  const ExprId outState = b.read(exit, b.reg("x2"), 0x1020);
  b.function.appendStore(exit, 0x1024, Type::integer(64), b.i64(0x9008), outState);
  b.function.appendReturn(exit, 0x1028);

  b.atCfg();
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  xdec::pass::Manager manager;
  manager.setImage(image);
  REQUIRE(manager.runTo(b.function, registry, Maturity::Ssa).hasValue());
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  const std::string printed = il::print(b.function);
  INFO(printed);
  CHECK(printed.find("0x2a") != std::string::npos);
}

TEST_CASE("simplifyPhis rejects compound self-referential phi cycles without stack overflow",
          "[passes][ssaopt][phis]") {
  // Reproduces the crash seen on SEP outlined tail-call functions (e.g. skg 0x16ce4):
  // when phi A collapses to a compound expression mentioning phi B, and phi B
  // has operands `[A, B]`, rewriting B yields `B = phi(add(B, 1), B)`. That is
  // a recurrence, NOT a trivial copy; collapsing B would insert a self-cycle
  // into `substMap` and trigger infinite recursion in `applyLocal`.
  Builder b;
  const BlockId b0 = b.block(0x1000);
  const BlockId b1 = b.block(0x1010);
  const BlockId b2 = b.block(0x1020);

  // Build directly at Ssa maturity with a reachable loop carrying cyclic phis.
  const Type u64 = Type::integer(64);
  b.function.appendBranch(b0, 0x1000, b1);

  const il::ValueId phiB = b.function.prependPhi(b1, 0x1010, u64);
  const il::ValueId phiA = b.function.prependPhi(b2, 0x1020, u64);

  const ExprId cond = b.function.binary(ExprOp::CmpNe, b.function.valueRef(phiB), b.i64(0));
  b.function.appendCondBranch(b1, 0x1014, cond, b2, b1);
  b.function.appendBranch(b2, 0x1024, b1);

  // phiA only receives `add(phiB, 1)` from its sole predecessor b1.
  b.function.setOperands(
      b.function.value(phiA).definition,
      std::vector<ExprId>{b.function.binary(ExprOp::Add, b.function.valueRef(phiB), b.i64(1))});
  // phiB receives `phiB` from b0/b1 (self) and `phiA` from b2 -> after phiA
  // collapses to `add(phiB, 1)`, phiB's operands become `[phiB, phiB, add(phiB, 1)]`.
  b.function.setOperands(
      b.function.value(phiB).definition,
      std::vector<ExprId>{b.function.valueRef(phiB), b.function.valueRef(phiB),
                          b.function.valueRef(phiA)});

  b.function.rebuildEdges();
  b.function.setMaturity(Maturity::Ssa);

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  xdec::pass::Manager manager;
  xdec::pass::Pass* optPass = registry.find("ssa-optimize");
  REQUIRE(optPass != nullptr);
  const std::array<xdec::pass::Pass*, 1> pipeline{optPass};
  REQUIRE(manager.run(b.function, pipeline).hasValue());
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));
}

TEST_CASE("dominating-condition propagation never treats a loop back-edge to entry as dominating",
          "[passes][ssa][dom-cond]") {
  // Entry block b0 is also a loop header with a single CFG predecessor (the
  // back-edge b1 -> b0). Propagating `status != 0` along `b1 -> b0` into b0/b1
  // would miscompile the loop's own exit branch into an infinite loop.
  Builder b;
  const Type u32 = Type::integer(32);
  const BlockId b0 = b.block(0x1000);
  const BlockId b1 = b.block(0x1010);
  const BlockId b2 = b.block(0x1020);
  const il::ValueId v = b.function.appendLoad(
      b0, 0x1000, u32, b.function.entryReg(b.function.registers().find("x0")));
  const ExprId zero32 = b.function.constant(u32, 0);
  b.function.appendCondBranch(
      b0, 0x1004, b.function.binary(ExprOp::CmpNe, b.function.valueRef(v), zero32), b2, b1);
  const il::OpId intrinOp =
      b.function.appendIntrinsic(b1, 0x1010, "aarch64.store_exclusive_status", u32, {});
  const il::ValueId status = b.function.resultOf(intrinOp);
  b.function.appendCondBranch(
      b1, 0x1014, b.function.binary(ExprOp::CmpNe, b.function.valueRef(status), zero32), b0, b2);
  b.function.appendReturn(b2, 0x1020);

  b.function.rebuildEdges();
  b.function.setMaturity(Maturity::Ssa);

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  xdec::pass::Manager manager;
  xdec::pass::Pass* optPass = registry.find("ssa-optimize");
  REQUIRE(optPass != nullptr);
  const std::array<xdec::pass::Pass*, 1> pipeline{optPass};
  REQUIRE(manager.run(b.function, pipeline).hasValue());
  REQUIRE(verifiesCleanAt(b.function, Maturity::Ssa));

  const il::Op& b1Term = b.function.op(b.function.block(b1).ops.back());
  CHECK(b1Term.code == OpCode::CondBranch);
}

}  // namespace
