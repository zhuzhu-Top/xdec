#include <catch2/catch_test_macros.hpp>

#include <array>

#include "il/il_test_support.h"
#include "xdec/analysis/callsite_facts.h"
#include "xdec/il/function.h"
#include "xdec/pass/manager.h"
#include "xdec/passes/const_fold_memory.h"
#include "xdec/passes/ssa_optimize.h"

namespace {

using xdec::Arch;
using xdec::analysis::CallSiteFacts;
using xdec::analysis::extractCallSiteFacts;
using xdec::il::BlockId;
using xdec::il::ExprId;
using xdec::il::ExprOp;
using xdec::il::Function;
using xdec::il::Maturity;
using xdec::il::OpId;
using xdec::il::Type;
using xdec::il::ValueId;

Function buildMixAddressCaller() {
  Function f(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId b0 = f.createBlock(0x1000);
  const Type u32 = Type::integer(32);
  const Type u64 = Type::integer(64);
  const ExprId sp = f.entryReg(f.registers().find("sp"));
  const ExprId x0In = f.entryReg(f.registers().find("x0"));

  // statePtr = sp - 0x80
  const ExprId statePtr = f.binary(ExprOp::Sub, sp, f.constant(u64, 0x80));
  const ExprId mask = f.binary(
      ExprOp::Mul,
      f.binary(ExprOp::Xor, f.cast(ExprOp::Trunc, u32, statePtr), f.constant(u32, 0xb4b40992u)),
      f.constant(u32, 0x6cfc6571u));

  // Runtime-dependent field at +0x08 (depends on caller's x0) -> must NOT be extracted.
  const ExprId addr08 = f.binary(ExprOp::Add, statePtr, f.constant(u64, 0x08));
  f.appendStore(b0, 0x1004, u32, addr08,
                f.binary(ExprOp::Add, f.cast(ExprOp::Trunc, u32, x0In), mask));

  // Pointer-masked constant fields at +0x0c and +0x10 -> MUST be extracted symbolically.
  const ExprId addr0c = f.binary(ExprOp::Add, statePtr, f.constant(u64, 0x0c));
  f.appendStore(b0, 0x1008, u32, addr0c, f.binary(ExprOp::Sub, f.constant(u32, 1), mask));

  const ExprId addr10 = f.binary(ExprOp::Add, statePtr, f.constant(u64, 0x10));
  f.appendStore(b0, 0x100c, u32, addr10, f.binary(ExprOp::Sub, f.constant(u32, 0x7e1705adu), mask));

  // Overwritten field at +0x14: first 0x1111, then 0x2222 -> only 0x2222 should survive.
  const ExprId addr14 = f.binary(ExprOp::Add, statePtr, f.constant(u64, 0x14));
  f.appendStore(b0, 0x1010, u32, addr14, f.constant(u32, 0x1111));
  f.appendStore(b0, 0x1014, u32, addr14, f.constant(u32, 0x2222));

  // Call at 0x1020 with x0 = statePtr, x1 = 0x42.
  const OpId callOp = f.appendCall(b0, 0x1020, f.constant(u64, 0x2000), u64);
  const std::array<ExprId, 3> callArgs = {f.constant(u64, 0x2000), statePtr, f.constant(u64, 0x42)};
  f.setOperands(callOp, callArgs);
  f.appendReturn(b0, 0x1024);
  f.setMaturity(Maturity::Ssa);
  return f;
}

TEST_CASE("CallSiteFacts extracts symbolic pointer-masked fields and cancels them in callee",
          "[analysis][callsite_facts]") {
  const Function caller = buildMixAddressCaller();
  const CallSiteFacts facts = extractCallSiteFacts(caller, 0x1020);

  REQUIRE_FALSE(facts.empty());
  CHECK(facts.findRegFact("x1") != nullptr);
  CHECK(facts.findMemFact("x0", 0x08, 32) == nullptr);  // depends on caller's runtime x0
  CHECK(facts.findMemFact("x0", 0x0c, 32) != nullptr);
  CHECK(facts.findMemFact("x0", 0x10, 32) != nullptr);
  CHECK(facts.findMemFact("x0", 0x14, 32) != nullptr);

  // Build callee that mimics absd 0x10002f594:
  //   ___chkstk_darwin()
  //   *(sp - 0x20) = 0x1a33
  //   t3 = *(x0 + 0x0c)
  //   unmasked = t3 + trunc32((x0 ^ 0x538af288b4b40992) * 0x6cfc6571)
  //   ret = zext64(unmasked) + x1 + zext64(*(x0 + 0x14))
  Function callee(Arch::AArch64, xdec::test::arm64Registers(), 0x2000);
  const BlockId b0 = callee.createBlock(0x2000);
  const Type u32 = Type::integer(32);
  const Type u64 = Type::integer(64);
  const ExprId x0 = callee.entryReg(callee.registers().find("x0"));
  const ExprId x1 = callee.entryReg(callee.registers().find("x1"));
  const ExprId sp = callee.entryReg(callee.registers().find("sp"));

  // Register-preserving stack probe + local stack store before reads.
  callee.appendCall(b0, 0x2000, callee.constant(u64, 0x9000), Type::voidType());
  callee.appendStore(b0, 0x2004, u32, callee.binary(ExprOp::Sub, sp, callee.constant(u64, 0x20)),
                     callee.constant(u32, 0x1a33));

  const ValueId t3 = callee.appendLoad(
      b0, 0x2008, u32, callee.binary(ExprOp::Add, x0, callee.constant(u64, 0x0c)));
  const ValueId t14 = callee.appendLoad(
      b0, 0x200c, u32, callee.binary(ExprOp::Add, x0, callee.constant(u64, 0x14)));

  // Callee computes the 64-bit widened version of MixAddress and truncates to 32-bit!
  const ExprId calleeMask64 = callee.binary(
      ExprOp::Mul, callee.binary(ExprOp::Xor, x0, callee.constant(u64, 0x538af288b4b40992ULL)),
      callee.constant(u64, 0x6cfc6571ULL));
  const ExprId unmasked =
      callee.binary(ExprOp::Add, callee.valueRef(t3), callee.cast(ExprOp::Trunc, u32, calleeMask64));
  const ExprId total = callee.binary(
      ExprOp::Add,
      callee.binary(ExprOp::Add, callee.cast(ExprOp::ZExt, u64, unmasked), x1),
      callee.cast(ExprOp::ZExt, u64, callee.valueRef(t14)));
  const OpId retOp = callee.appendReturn(b0, 0x2010);
  const std::array<ExprId, 1> retArgs = {total};
  callee.setOperands(retOp, retArgs);
  callee.setMaturity(Maturity::Ssa);

  xdec::pass::Manager manager;
  manager.setCallSiteFacts(&facts);
  manager.setNames([](uint64_t va) {
    xdec::pass::SymbolName s;
    if (va == 0x9000) {
      s.name = "___chkstk_darwin";
      s.isFunction = true;
    }
    return s;
  });
  auto cfm = xdec::passes::makeConstFoldMemoryPass();
  auto opt = xdec::passes::makeSsaOptimizePass();
  xdec::pass::Pass* pipeline[] = {cfm.get(), opt.get()};
  REQUIRE(manager.run(callee, pipeline).hasValue());

  // Return value must collapse completely to: 1 + 0x42 + 0x2222 == 0x2265!
  const auto retOps = callee.operands(callee.op(retOp));
  REQUIRE(retOps.size() == 1);
  uint64_t retVal = 0;
  REQUIRE(callee.asConstant(retOps[0], retVal));
  CHECK(retVal == (1ULL + 0x42ULL + 0x2222ULL));
}

TEST_CASE("CallSiteFacts respects clobbering stores and ordinary calls in callee",
          "[analysis][callsite_facts]") {
  const Function caller = buildMixAddressCaller();
  const CallSiteFacts facts = extractCallSiteFacts(caller, 0x1020);
  REQUIRE(facts.findMemFact("x0", 0x14, 32) != nullptr);

  Function callee(Arch::AArch64, xdec::test::arm64Registers(), 0x2000);
  const BlockId b0 = callee.createBlock(0x2000);
  const Type u32 = Type::integer(32);
  const Type u64 = Type::integer(64);
  const ExprId x0 = callee.entryReg(callee.registers().find("x0"));

  // An ordinary call receiving `x0` clobbers caller-allocated buffer memory before the load.
  const OpId callOp = callee.appendCall(b0, 0x2000, callee.constant(u64, 0x7777), Type::voidType());
  const std::array<ExprId, 2> callArgs = {callee.constant(u64, 0x7777), x0};
  callee.setOperands(callOp, callArgs);
  const ValueId afterCall = callee.appendLoad(
      b0, 0x2004, u32, callee.binary(ExprOp::Add, x0, callee.constant(u64, 0x14)));
  const OpId retOp = callee.appendReturn(b0, 0x2008);
  const std::array<ExprId, 1> retArgs = {callee.valueRef(afterCall)};
  callee.setOperands(retOp, retArgs);
  callee.setMaturity(Maturity::Ssa);

  xdec::pass::Manager manager;
  manager.setCallSiteFacts(&facts);
  auto cfm = xdec::passes::makeConstFoldMemoryPass();
  xdec::pass::Pass* pipeline[] = {cfm.get()};
  REQUIRE(manager.run(callee, pipeline).hasValue());

  // Load after ordinary call MUST remain unfolded!
  const auto retOps = callee.operands(callee.op(retOp));
  REQUIRE(retOps.size() == 1);
  uint64_t c = 0;
  CHECK_FALSE(callee.asConstant(retOps[0], c));
}

TEST_CASE("CallSiteFacts survives sub-call that does not receive caller stack pointer",
          "[analysis][callsite_facts]") {
  const Function caller = buildMixAddressCaller();
  const CallSiteFacts facts = extractCallSiteFacts(caller, 0x1020);
  const auto* f14 = facts.findMemFact("x0", 0x14, 32);
  REQUIRE(f14 != nullptr);
  CHECK(f14->isUnescapedCallerStack);

  Function callee(Arch::AArch64, xdec::test::arm64Registers(), 0x2000);
  const BlockId b0 = callee.createBlock(0x2000);
  const Type u32 = Type::integer(32);
  const Type u64 = Type::integer(64);
  const ExprId x0 = callee.entryReg(callee.registers().find("x0"));
  const ExprId sp = callee.entryReg(callee.registers().find("sp"));

  // Sub-call only receives a callee-local stack pointer (never `x0`).
  const OpId callOp = callee.appendCall(b0, 0x2000, callee.constant(u64, 0x8888), Type::voidType());
  const std::array<ExprId, 2> callArgs = {
      callee.constant(u64, 0x8888), callee.binary(ExprOp::Sub, sp, callee.constant(u64, 0x40))};
  callee.setOperands(callOp, callArgs);
  const ValueId afterCall = callee.appendLoad(
      b0, 0x2004, u32, callee.binary(ExprOp::Add, x0, callee.constant(u64, 0x14)));
  const OpId retOp = callee.appendReturn(b0, 0x2008);
  const std::array<ExprId, 1> retArgs = {callee.valueRef(afterCall)};
  callee.setOperands(retOp, retArgs);
  callee.setMaturity(Maturity::Ssa);

  xdec::pass::Manager manager;
  manager.setCallSiteFacts(&facts);
  auto cfm = xdec::passes::makeConstFoldMemoryPass();
  xdec::pass::Pass* pipeline[] = {cfm.get()};
  REQUIRE(manager.run(callee, pipeline).hasValue());

  const auto retOps = callee.operands(callee.op(retOp));
  REQUIRE(retOps.size() == 1);
  uint64_t c = 0;
  REQUIRE(callee.asConstant(retOps[0], c));
  CHECK(c == 0x2222ULL);
}

TEST_CASE("CallSiteFacts extracts and folds 2-level nested caller stack-struct fields",
          "[analysis][callsite_facts]") {
  Function caller(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId cb0 = caller.createBlock(0x1000);
  const Type u32 = Type::integer(32);
  const Type u64 = Type::integer(64);
  const ExprId sp = caller.entryReg(caller.registers().find("sp"));
  const ExprId outerPtr = caller.binary(ExprOp::Sub, sp, caller.constant(u64, 0xc0));
  const ExprId innerPtr = caller.binary(ExprOp::Sub, sp, caller.constant(u64, 0x1a10));

  // *innerPtr = 0x1a33; *outerPtr = innerPtr; call(outerPtr);
  caller.appendStore(cb0, 0x1004, u32, innerPtr, caller.constant(u32, 0x1a33));
  caller.appendStore(cb0, 0x1008, u64, outerPtr, innerPtr);
  const OpId callOp = caller.appendCall(cb0, 0x1010, caller.constant(u64, 0x2000), u64);
  const std::array<ExprId, 2> callArgs = {caller.constant(u64, 0x2000), outerPtr};
  caller.setOperands(callOp, callArgs);
  caller.appendReturn(cb0, 0x1014);
  caller.setMaturity(Maturity::Ssa);

  const CallSiteFacts facts = extractCallSiteFacts(caller, 0x1010);
  REQUIRE(facts.findMemFact("x0", 0, 32, /*derefOffset=*/0) != nullptr);

  // Callee loads `p = *(x0 + 0)` then `v = *(p + 0)` -> folds to 0x1a33!
  Function callee(Arch::AArch64, xdec::test::arm64Registers(), 0x2000);
  const BlockId b0 = callee.createBlock(0x2000);
  const ExprId x0 = callee.entryReg(callee.registers().find("x0"));
  const ValueId p = callee.appendLoad(b0, 0x2000, u64, x0);
  const ValueId v = callee.appendLoad(b0, 0x2004, u32, callee.valueRef(p));
  const OpId retOp = callee.appendReturn(b0, 0x2008);
  const std::array<ExprId, 1> retArgs = {callee.valueRef(v)};
  callee.setOperands(retOp, retArgs);
  callee.setMaturity(Maturity::Ssa);

  xdec::pass::Manager manager;
  manager.setCallSiteFacts(&facts);
  auto cfm = xdec::passes::makeConstFoldMemoryPass();
  xdec::pass::Pass* pipeline[] = {cfm.get()};
  REQUIRE(manager.run(callee, pipeline).hasValue());

  const auto retOps = callee.operands(callee.op(retOp));
  REQUIRE(retOps.size() == 1);
  uint64_t val = 0;
  REQUIRE(callee.asConstant(retOps[0], val));
  CHECK(val == 0x1a33ULL);
}

TEST_CASE("intersectCallSiteFacts joins distinct concrete constant opcodes into a finite valueSet",
          "[analysis][callsite-facts]") {
  const auto regs = xdec::test::arm64Registers();
  const Type u32 = Type::integer(32);

  CallSiteFacts a(Arch::AArch64, regs);
  a.addMemFact(xdec::analysis::ArgMemFact{"x0", 0, 0, 32, a.arena().constant(u32, 0x1431), true, {}});
  CallSiteFacts b(Arch::AArch64, regs);
  b.addMemFact(xdec::analysis::ArgMemFact{"x0", 0, 0, 32, b.arena().constant(u32, 0x1d71), true, {}});
  CallSiteFacts c(Arch::AArch64, regs);
  c.addMemFact(xdec::analysis::ArgMemFact{"x0", 0, 0, 32, c.arena().constant(u32, 0x12dd), true, {}});

  const CallSiteFacts ab = xdec::analysis::intersectCallSiteFacts(a, b);
  const CallSiteFacts abc = xdec::analysis::intersectCallSiteFacts(ab, c);
  const xdec::analysis::ArgMemFact* mf = abc.findMemFact("x0", 0, 32, /*derefOffset=*/0);
  REQUIRE(mf != nullptr);
  CHECK_FALSE(mf->expr.valid());
  REQUIRE(mf->valueSet.size() == 3);
  CHECK(mf->valueSet[0] == 0x12ddULL);
  CHECK(mf->valueSet[1] == 0x1431ULL);
  CHECK(mf->valueSet[2] == 0x1d71ULL);
}

}  // namespace
