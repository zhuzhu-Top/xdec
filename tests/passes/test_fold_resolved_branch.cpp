// fold-resolved-branch: an IndirectBranch resolved to exactly one target
// becomes a plain Branch; one resolved to several is left alone.
#include <catch2/catch_test_macros.hpp>

#include <algorithm>
#include <memory>
#include <string>
#include <vector>

#include "il/il_test_support.h"
#include "xdec/il/function.h"
#include "xdec/il/verify.h"
#include "xdec/pass/pass.h"
#include "xdec/passes/fold_resolved_branch.h"

namespace il = xdec::il;
using xdec::Arch;
using xdec::il::BlockId;
using xdec::il::Function;
using xdec::il::Maturity;
using xdec::il::OpCode;
using xdec::il::Type;

namespace {

/// Runs the pass once against a function already at Resolved maturity, the
/// same state resolve-indirect leaves one in.
bool run(Function& function) {
  const std::unique_ptr<xdec::pass::Pass> pass = xdec::passes::makeFoldResolvedBranchPass();
  xdec::pass::Context context(function);
  auto result = pass->run(context);
  REQUIRE(result);
  return *result;
}

[[nodiscard]] bool verifiesCleanAt(const Function& function, Maturity level) {
  const il::VerifyReport report = il::verify(function, level);
  for (const xdec::Diag& diag : report.errors) {
    INFO(diag.format());
  }
  return report.ok();
}

}  // namespace

TEST_CASE("an indirect branch resolved to one target becomes an unconditional branch",
          "[passes][fold-resolved-branch]") {
  Function function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId entry = function.createBlock(0x1000);
  const BlockId target = function.createBlock(0x2000);
  function.setEntryBlock(entry);
  const il::ExprId addr = function.constant(Type::integer(64), 0x2000);
  const il::OpId brind = function.appendIndirectBranch(entry, 0x1000, addr);
  function.setTargets(brind, std::vector<BlockId>{target});
  function.appendReturn(target, 0x2000);
  function.rebuildEdges();
  function.setMaturity(Maturity::Resolved);

  CHECK(run(function));
  CHECK(function.op(brind).code == OpCode::Branch);
  CHECK(function.operands(function.op(brind)).empty());
  const auto targets = function.targets(function.op(brind));
  REQUIRE(targets.size() == 1);
  CHECK(targets[0] == target);
  CHECK(verifiesCleanAt(function, Maturity::Resolved));
}

TEST_CASE("an indirect branch resolved to several targets is left alone",
          "[passes][fold-resolved-branch]") {
  Function function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId entry = function.createBlock(0x1000);
  const BlockId first = function.createBlock(0x2000);
  const BlockId second = function.createBlock(0x3000);
  function.setEntryBlock(entry);
  const il::ExprId addr = function.entryReg(function.registers().find("x0"));
  const il::OpId brind = function.appendIndirectBranch(entry, 0x1000, addr);
  function.setTargets(brind, std::vector<BlockId>{first, second});
  function.appendReturn(first, 0x2000);
  function.appendReturn(second, 0x3000);
  function.rebuildEdges();
  function.setMaturity(Maturity::Resolved);

  CHECK_FALSE(run(function));
  CHECK(function.op(brind).code == OpCode::IndirectBranch);
  CHECK(verifiesCleanAt(function, Maturity::Resolved));
}

TEST_CASE("an indirect branch still unresolved is left alone",
          "[passes][fold-resolved-branch]") {
  Function function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId entry = function.createBlock(0x1000);
  function.setEntryBlock(entry);
  const il::ExprId addr = function.entryReg(function.registers().find("x0"));
  function.appendIndirectBranch(entry, 0x1000, addr);
  function.rebuildEdges();
  function.setMaturity(Maturity::Resolved);

  CHECK_FALSE(run(function));
}

//   entry: t = load [tableBase]; brind t -> target
TEST_CASE("folding a resolved branch removes the now-unused jump-table load",
          "[passes][fold-resolved-branch]") {
  Function function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId entry = function.createBlock(0x1000);
  const BlockId target = function.createBlock(0x2000);
  function.setEntryBlock(entry);
  const il::ValueId tableLoad =
      function.appendLoad(entry, 0x1000, Type::integer(64), function.constant(Type::integer(64), 0x30c000));
  const il::OpId loadOp = function.value(tableLoad).definition;
  const il::OpId brind = function.appendIndirectBranch(entry, 0x1004, function.valueRef(tableLoad));
  function.setTargets(brind, std::vector<BlockId>{target});
  function.appendReturn(target, 0x2000);
  function.rebuildEdges();
  function.setMaturity(Maturity::Resolved);

  CHECK(run(function));
  CHECK(function.op(brind).code == OpCode::Branch);
  const auto& entryOps = function.block(entry).ops;
  CHECK(std::find(entryOps.begin(), entryOps.end(), loadOp) == entryOps.end());
  CHECK(verifiesCleanAt(function, Maturity::Resolved));
}

//   entry: base = load [tableBase]; t = load [base + 8]; brind t -> target
//
// A two-level dispatch: the secondary table load reads through the primary
// one's result, so removing it is what makes the primary load unused too.
// Both must go, one round after the other.
TEST_CASE("folding a resolved branch removes a two-level chain of jump-table loads",
          "[passes][fold-resolved-branch]") {
  Function function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId entry = function.createBlock(0x1000);
  const BlockId target = function.createBlock(0x2000);
  function.setEntryBlock(entry);
  const il::ValueId baseLoad =
      function.appendLoad(entry, 0x1000, Type::integer(64), function.constant(Type::integer(64), 0x30c000));
  const il::OpId baseLoadOp = function.value(baseLoad).definition;
  const il::ExprId secondaryAddr = function.binary(il::ExprOp::Add, function.valueRef(baseLoad),
                                                    function.constant(Type::integer(64), 8));
  const il::ValueId secondaryLoad = function.appendLoad(entry, 0x1004, Type::integer(64), secondaryAddr);
  const il::OpId secondaryLoadOp = function.value(secondaryLoad).definition;
  const il::OpId brind =
      function.appendIndirectBranch(entry, 0x1008, function.valueRef(secondaryLoad));
  function.setTargets(brind, std::vector<BlockId>{target});
  function.appendReturn(target, 0x2000);
  function.rebuildEdges();
  function.setMaturity(Maturity::Resolved);

  CHECK(run(function));
  CHECK(function.op(brind).code == OpCode::Branch);
  const auto& entryOps = function.block(entry).ops;
  CHECK(std::find(entryOps.begin(), entryOps.end(), baseLoadOp) == entryOps.end());
  CHECK(std::find(entryOps.begin(), entryOps.end(), secondaryLoadOp) == entryOps.end());
  CHECK(verifiesCleanAt(function, Maturity::Resolved));
}

//   entry: t = load [tableBase]; store t -> [0x9000]; brind t -> target
TEST_CASE("folding a resolved branch keeps a load whose value is read elsewhere",
          "[passes][fold-resolved-branch]") {
  Function function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId entry = function.createBlock(0x1000);
  const BlockId target = function.createBlock(0x2000);
  function.setEntryBlock(entry);
  const il::ValueId tableLoad =
      function.appendLoad(entry, 0x1000, Type::integer(64), function.constant(Type::integer(64), 0x30c000));
  const il::OpId loadOp = function.value(tableLoad).definition;
  function.appendStore(entry, 0x1004, Type::integer(64), function.constant(Type::integer(64), 0x9000),
                       function.valueRef(tableLoad));
  const il::OpId brind = function.appendIndirectBranch(entry, 0x1008, function.valueRef(tableLoad));
  function.setTargets(brind, std::vector<BlockId>{target});
  function.appendReturn(target, 0x2000);
  function.rebuildEdges();
  function.setMaturity(Maturity::Resolved);

  CHECK(run(function));
  CHECK(function.op(brind).code == OpCode::Branch);
  const auto& entryOps = function.block(entry).ops;
  CHECK(std::find(entryOps.begin(), entryOps.end(), loadOp) != entryOps.end());
  CHECK(verifiesCleanAt(function, Maturity::Resolved));
}

TEST_CASE("a 2-target boolean-indexed jump table folds into a direct CondBranch and drops the table load",
          "[passes][fold-resolved-branch]") {
  Function function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId entry = function.createBlock(0x1000);
  const BlockId bFalse = function.createBlock(0x2000);
  const BlockId bTrue = function.createBlock(0x2040);
  function.setEntryBlock(entry);

  const il::ExprId x0 = function.entryReg(function.registers().find("x0"));
  const il::ExprId cond = function.binary(il::ExprOp::CmpEq, x0, function.constant(Type::integer(64), 0));
  const il::ExprId idx = function.binary(
      il::ExprOp::Add, function.constant(Type::integer(64), 10),
      function.binary(il::ExprOp::Mul, function.cast(il::ExprOp::ZExt, Type::integer(64), cond),
                      function.constant(Type::integer(64), 2)));
  const il::ExprId addr = function.binary(
      il::ExprOp::Add, function.constant(Type::integer(64), 0x8000),
      function.binary(il::ExprOp::Shl, idx, function.constant(Type::integer(64), 3)));
  const il::ValueId tblLoad = function.appendLoad(entry, 0x1000, Type::integer(64), addr);
  const il::OpId loadOp = function.value(tblLoad).definition;
  const il::ExprId biasedTarget = function.binary(
      il::ExprOp::Sub, function.valueRef(tblLoad), function.constant(Type::integer(64), 4));
  const il::OpId brind = function.appendIndirectBranch(entry, 0x1004, biasedTarget);
  function.setTargets(brind, std::vector<BlockId>{bFalse, bTrue});
  function.appendReturn(bFalse, 0x2000);
  function.appendReturn(bTrue, 0x2040);
  function.rebuildEdges();
  function.setMaturity(Maturity::Resolved);

  xdec::ByteReader reader = [](uint64_t va, std::span<std::byte> out) -> xdec::Result<void> {
    uint64_t val = 0;
    if (va == 0x8000 + 10 * 8) {
      val = 0x2004;  // -4 -> bFalse (0x2000)
    } else if (va == 0x8000 + 12 * 8) {
      val = 0x2044;  // -4 -> bTrue (0x2040)
    } else {
      return xdec::err(xdec::DiagCode::UnmappedAddress, "unmapped");
    }
    for (std::size_t i = 0; i < out.size(); ++i) {
      out[i] = static_cast<std::byte>((val >> (i * 8)) & 0xffu);
    }
    return {};
  };

  auto pass = xdec::passes::makeFoldResolvedBranchPass();
  xdec::pass::Context context(function);
  context.setImage(reader);
  auto ran = pass->run(context);
  REQUIRE(ran);
  CHECK(*ran);

  CHECK(function.op(brind).code == OpCode::CondBranch);
  REQUIRE(function.targets(function.op(brind)).size() == 2);
  CHECK(function.targets(function.op(brind))[0] == bTrue);
  CHECK(function.targets(function.op(brind))[1] == bFalse);
  const auto& entryOps = function.block(entry).ops;
  CHECK(std::find(entryOps.begin(), entryOps.end(), loadOp) == entryOps.end());
  CHECK(verifiesCleanAt(function, Maturity::Resolved));
}

TEST_CASE("phis left forwarding each other around a dead loop keep one definition",
          "[passes][fold-resolved-branch]") {
  Function function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId entry = function.createBlock(0x1000);
  const BlockId head = function.createBlock(0x2000);
  const BlockId latch = function.createBlock(0x3000);
  const BlockId exit = function.createBlock(0x4000);
  function.setEntryBlock(entry);
  const Type i64 = Type::integer(64);
  const il::ExprId start = function.entryReg(function.registers().find("x0"));

  // The only way into the loop is an edge the constant condition rules out.
  function.appendCondBranch(entry, 0x1000, function.constant(Type::integer(1), 1), exit, head);
  const il::OpId outer = function.appendPhi(head, 0x2000, i64, std::vector{start, start});
  function.appendBranch(head, 0x2004, latch);
  const il::ExprId outerValue = function.valueRef(function.op(outer).result);
  const il::OpId inner = function.appendPhi(latch, 0x3000, i64, std::vector{outerValue});
  const il::ExprId innerValue = function.valueRef(function.op(inner).result);
  function.appendStore(latch, 0x3004, i64, function.constant(i64, 0x9000), innerValue);
  function.appendBranch(latch, 0x3008, head);
  function.appendReturn(exit, 0x4000);
  function.rebuildEdges();
  const auto& preds = function.block(head).predecessors;
  REQUIRE(preds.size() == 2);
  function.setOperands(outer, preds[0] == entry ? std::vector{start, innerValue}
                                                : std::vector{innerValue, start});
  function.setMaturity(Maturity::Resolved);
  REQUIRE(verifiesCleanAt(function, Maturity::Resolved));

  CHECK(run(function));
  CHECK(verifiesCleanAt(function, Maturity::Resolved));
}

TEST_CASE("folding a constant CondBranch whose both arms target the same block keeps exact Phi arity",
          "[passes][fold-resolved-branch]") {
  Function function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId entry = function.createBlock(0x1000);
  const BlockId target = function.createBlock(0x2000);
  function.setEntryBlock(entry);
  const Type i64 = Type::integer(64);
  const il::ExprId vTrue = function.constant(i64, 0x1111);
  const il::ExprId vFalse = function.constant(i64, 0x2222);

  function.appendCondBranch(entry, 0x1000, function.constant(Type::integer(1), 1), target, target);
  const il::OpId phi = function.appendPhi(target, 0x2000, i64, std::vector{vTrue, vFalse});
  function.setOperands(function.appendReturn(target, 0x2004),
                       std::vector{function.valueRef(function.op(phi).result)});
  function.rebuildEdges();
  function.setMaturity(Maturity::Resolved);
  REQUIRE(verifiesCleanAt(function, Maturity::Resolved));

  CHECK(run(function));
  CHECK(verifiesCleanAt(function, Maturity::Resolved));
  const il::Op& ret = function.op(function.block(target).ops.back());
  uint64_t retConst = 0;
  REQUIRE(function.asConstant(function.operands(ret)[0], retConst));
  CHECK(retConst == 0x1111);
}
