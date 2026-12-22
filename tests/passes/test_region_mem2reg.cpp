// L0 synthetic tests for RegionMem2Reg, RegionDSE, and multi-block
// Interpreter::runFunction bit-exact equivalence across Cfg and Vars IL.
#include <catch2/catch_test_macros.hpp>

#include <memory>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/api.h"
#include "xdec/devirt/memory.h"
#include "xdec/il/builder.h"
#include "xdec/il/interp.h"
#include "xdec/il/parser.h"
#include "xdec/il/printer.h"
#include "xdec/passes/builtin.h"

namespace il = xdec::il;
using xdec::Arch;
using xdec::analysis::AbiSpec;
using xdec::decompile::DecompileFromILOptions;
using xdec::decompile::decompileFromIL;
using xdec::devirt::MemoryRegion;
using xdec::devirt::MemoryRegionMap;
using xdec::devirt::RegionKind;
using xdec::il::BlockId;
using xdec::il::ConcreteValue;
using xdec::il::ExecMemory;
using xdec::il::ExecStop;
using xdec::il::ExprId;
using xdec::il::ExprOp;
using xdec::il::FunctionBuilder;
using xdec::il::Interpreter;
using xdec::il::Maturity;
using xdec::il::OpCode;
using xdec::il::RegClass;
using xdec::il::RegId;
using xdec::il::RegisterFile;

TEST_CASE("RegionMem2Reg promotes private regfile slots and RegionDSE drops dead stores, preserving bit-exact IL execution",
          "[passes][region-mem2reg][interp]") {
  RegisterFile rf;
  const RegId vmCtx = rf.add("vm_ctx", 64, RegClass::General);
  const RegId r0 = rf.add("r0", 64, RegClass::General);
  const RegId sp = rf.add("vsp", 64, RegClass::StackPointer);

  AbiSpec abi;
  abi.name = "vm-ctx-64";
  abi.stackPointer = sp;
  abi.intArgRegs = {vmCtx, r0};
  abi.intRetRegs = {r0};

  MemoryRegionMap regions;
  regions.add(MemoryRegion{"vm_regfile", RegionKind::PrivateRegFile, std::nullopt, vmCtx, 0x100});
  regions.add(MemoryRegion{"vm_stack", RegionKind::PrivateStack, std::nullopt, sp, 0x1000});

  FunctionBuilder b(Arch::Custom64, rf, 0x1000, "vm_diamond");
  const BlockId entry = b.createBlock(0x1000);
  const BlockId left = b.createBlock(0x1020);
  const BlockId right = b.createBlock(0x1040);
  const BlockId join = b.createBlock(0x1060);

  // entry: store dead private stack slot vsp-0x8 = 0xdead;
  //        if (r0 == 0) -> left else -> right
  b.setInsertPoint(entry);
  b.store(64, b.sub(b.readReg(sp), b.i64(8)), b.i64(0xdead));
  b.condBranch(b.cmp(ExprOp::CmpEq, b.readReg(r0), b.i64(0)), left, right);

  // left: vm_ctx+0x08 = 0x111; vm_ctx+0x10 = 0x10
  b.setInsertPoint(left);
  b.store(64, b.add(b.readReg(vmCtx), b.i64(0x08)), b.i64(0x111));
  b.store(64, b.add(b.readReg(vmCtx), b.i64(0x10)), b.i64(0x10));
  b.branch(join);

  // right: vm_ctx+0x08 = 0x222; vm_ctx+0x10 = 0x20
  b.setInsertPoint(right);
  b.store(64, b.add(b.readReg(vmCtx), b.i64(0x08)), b.i64(0x222));
  b.store(64, b.add(b.readReg(vmCtx), b.i64(0x10)), b.i64(0x20));
  b.branch(join);

  // join: r0 = *(vm_ctx+0x08) + *(vm_ctx+0x10); ret
  b.setInsertPoint(join);
  const ExprId a = b.load(64, b.add(b.readReg(vmCtx), b.i64(0x08)));
  const ExprId c = b.load(64, b.add(b.readReg(vmCtx), b.i64(0x10)));
  b.writeReg(r0, b.add(a, c));
  b.ret();

  auto built = b.finalize(Maturity::Cfg);
  REQUIRE(built.hasValue());

  // 1) Execute Cfg-maturity IL via Interpreter::runFunction before optimization.
  const auto runOnce = [&](const il::Function& fn, uint64_t argR0) -> uint64_t {
    ExecMemory mem;
    std::vector<std::byte> blank(0x200, std::byte{0});
    mem.seed(0x500000, blank);
    mem.seed(0x600000, blank);
    Interpreter interp(fn, &mem);
    interp.writeRegister(fn.registers().find("vm_ctx"), ConcreteValue{0x500000, 0});
    interp.writeRegister(fn.registers().find("vsp"), ConcreteValue{0x600100, 0});
    interp.writeRegister(fn.registers().find("r0"), ConcreteValue{argR0, 0});
    const auto out = interp.runFunction(fn.entryBlock());
    REQUIRE(out.stop == ExecStop::Return);
    if (out.returnValue.has_value()) {
      return out.returnValue->lo;
    }
    return interp.readRegister(fn.registers().find("r0")).lo;
  };

  CHECK(runOnce(**built, 0) == 0x121);
  CHECK(runOnce(**built, 1) == 0x242);

  // 2) Run full decompileFromIL with RegionMem2Reg + RegionDSE enabled.
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  DecompileFromILOptions opts;
  opts.abi = abi;
  opts.regions = &regions;
  auto res = decompileFromIL(std::move(*built), registry, opts);
  const std::string decErr = res ? std::string{} : res.error().format();
  INFO(decErr);
  REQUIRE(res.hasValue());

  // Every Load/Store on vm_ctx+0x08/+0x10/+0x18 must have been eliminated!
  for (const BlockId bid : res->function->blockHandles()) {
    for (const il::OpId oid : res->function->block(bid).ops) {
      const OpCode code = res->function->op(oid).code;
      CHECK(code != OpCode::Load);
      CHECK(code != OpCode::Store);
    }
  }
  INFO(res->cSource);
  CHECK(res->cSource.find("dead") == std::string::npos);

  // 3) Execute optimized Vars-maturity IL via Interpreter::runFunction: bit-exact!
  CHECK(runOnce(*res->function, 0) == 0x121);
  CHECK(runOnce(*res->function, 1) == 0x242);
}

TEST_CASE("RegionMem2Reg detects overlap with a width-conflicted slot's wider access",
          "[passes][region-mem2reg][devirt]") {
  RegisterFile rf;
  const RegId vmCtx = rf.add("vm_ctx", 64, RegClass::General);
  const RegId r0 = rf.add("r0", 64, RegClass::General);

  AbiSpec abi;
  abi.name = "overlap-64";
  abi.intArgRegs = {vmCtx};
  abi.intRetRegs = {r0};

  MemoryRegionMap regions;
  regions.add(MemoryRegion{.name = "vm_regs",
                           .kind = RegionKind::PrivateRegFile,
                           .fixedBase = std::nullopt,
                           .baseReg = vmCtx,
                           .size = 0x100});

  // Store 32-bit at +0, store 32-bit at +4 (= 0x11111111), then overwrite +0
  // with a 64-bit store (= 0x2222222200000000) which modifies +4 as well!
  // Loading +4 must read 0x22222222, NOT get promoted to stale 0x11111111.
  FunctionBuilder b(Arch::Custom64, rf, 0x1000, "width_overlap");
  b.setInsertPoint(b.createBlock(0x1000));
  b.store(32, b.readReg(vmCtx), b.i32(0));
  b.store(32, b.add(b.readReg(vmCtx), b.i64(4)), b.i32(0x11111111u));
  b.store(64, b.readReg(vmCtx), b.i64(0x2222222200000000ULL));
  b.writeReg(r0, b.zext(64, b.load(32, b.add(b.readReg(vmCtx), b.i64(4)))));
  b.ret();

  auto built = b.finalize(Maturity::Cfg);
  REQUIRE(built.hasValue());

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  DecompileFromILOptions opts;
  opts.abi = abi;
  opts.regions = &regions;
  auto res = decompileFromIL(std::move(*built), registry, opts);
  REQUIRE(res.hasValue());

  ExecMemory mem;
  std::vector<std::byte> blank(0x100, std::byte{0});
  mem.seed(0x500000, blank);
  Interpreter interp(*res->function, &mem);
  interp.writeRegister(res->function->registers().find("vm_ctx"), ConcreteValue{0x500000, 0});
  const auto out = interp.runFunction(res->function->entryBlock());
  REQUIRE(out.stop == ExecStop::Return);
  const uint64_t got = out.returnValue.has_value()
                           ? out.returnValue->lo
                           : interp.readRegister(res->function->registers().find("r0")).lo;
  CHECK(got == 0x22222222ULL);
}

TEST_CASE("callClobbered PrivateRegFile forwards across blocks, drops identity & overwritten stores, and respects Call barriers",
          "[passes][region-mem2reg][devirt]") {
  RegisterFile rf;
  const RegId ctx = rf.add("ctx", 64, RegClass::General);
  const RegId r0 = rf.add("r0", 64, RegClass::General);

  AbiSpec abi;
  abi.name = "call-clobber-64";
  abi.intArgRegs = {ctx};
  abi.intRetRegs = {r0};

  MemoryRegionMap regions;
  regions.add(MemoryRegion{.name = "vreg",
                           .kind = RegionKind::PrivateRegFile,
                           .fixedBase = std::nullopt,
                           .baseReg = ctx,
                           .size = 0x100,
                           .callClobbered = true});

  // b0: live-in load v0 = [ctx+0]; identity store [ctx+0] = v0 & (v0 | 8);
  //     store [ctx+8] = 11 (overwritten in b1); br b1
  // b1: store [ctx+8] = 22 (live into call); call 0x9000(ctx); br b2
  // b2: load post = [ctx+8] (MUST NOT forward 22 across call!);
  //     store [ctx+16] = post + [ctx+0]; ret post
  FunctionBuilder b(Arch::Custom64, rf, 0x1000, "call_clobbered_vreg");
  const BlockId b0 = b.createBlock(0x1000);
  const BlockId b1 = b.createBlock(0x1010);
  const BlockId b2 = b.createBlock(0x1020);

  b.setInsertPoint(b0);
  const ExprId v0 = b.load(64, b.readReg(ctx));
  // Boolean absorption reduces `v0 & (v0 | 8)` to `v0`, exposing an identity store!
  b.store(64, b.readReg(ctx), b.and_(v0, b.or_(v0, b.i64(8))));
  b.store(64, b.add(b.readReg(ctx), b.i64(8)), b.i64(11));
  b.branch(b1);

  b.setInsertPoint(b1);
  b.store(64, b.add(b.readReg(ctx), b.i64(8)), b.i64(22));
  b.writeReg(r0, b.readReg(ctx));
  (void)b.call(b.i64(0x9000), {});
  b.branch(b2);

  b.setInsertPoint(b2);
  const ExprId post = b.load(64, b.add(b.readReg(ctx), b.i64(8)));
  const ExprId afterV0 = b.load(64, b.readReg(ctx));
  b.store(64, b.add(b.readReg(ctx), b.i64(16)), b.add(post, afterV0));
  b.writeReg(r0, post);
  b.ret();

  auto built = b.finalize(Maturity::Cfg);
  REQUIRE(built.hasValue());

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  DecompileFromILOptions opts;
  opts.abi = abi;
  opts.regions = &regions;
  auto res = decompileFromIL(std::move(*built), registry, opts);
  REQUIRE(res.hasValue());

  // 1) Identity store `[ctx+0] = v0` and dead overwritten store `[ctx+8] = 11`
  //    in b0 must both be eliminated; b1's store `[ctx+8] = 22` and b2's loads
  //    (after Call!) must survive!
  std::size_t storeCount = 0;
  std::size_t loadCount = 0;
  bool sawConst11 = false;
  bool sawConst22 = false;
  for (const BlockId bid : res->function->blockHandles()) {
    for (const auto oid : res->function->block(bid).ops) {
      const auto& op = res->function->op(oid);
      if (op.code == OpCode::Store) {
        ++storeCount;
        uint64_t val = 0;
        if (res->function->asConstant(res->function->operands(op)[1], val)) {
          sawConst11 |= (val == 11);
          sawConst22 |= (val == 22);
        }
      } else if (op.code == OpCode::Load) {
        ++loadCount;
      }
    }
  }
  CHECK_FALSE(sawConst11);
  CHECK(sawConst22);
  CHECK(storeCount == 2);  // [ctx+8] = 22 before Call, and [ctx+16] = ... live-out
  CHECK(loadCount == 2);   // post = [ctx+8] and afterV0 = [ctx+0] after Call
}

TEST_CASE("cross-block RegionDSE preserves store not overwritten on all successor paths",
          "[passes][region-mem2reg][devirt]") {
  RegisterFile rf;
  const RegId ctx = rf.add("ctx", 64, RegClass::General);
  const RegId cond = rf.add("cond", 64, RegClass::General);

  AbiSpec abi;
  abi.name = "partial-dse-64";
  abi.intArgRegs = {ctx, cond};

  MemoryRegionMap regions;
  regions.add(MemoryRegion{.name = "vreg",
                           .kind = RegionKind::PrivateRegFile,
                           .fixedBase = std::nullopt,
                           .baseReg = ctx,
                           .size = 0x100,
                           .callClobbered = true});

  FunctionBuilder b(Arch::Custom64, rf, 0x1000, "diamond_liveout");
  const BlockId b0 = b.createBlock(0x1000);
  const BlockId b1 = b.createBlock(0x1010);
  const BlockId b2 = b.createBlock(0x1020);
  const BlockId exit = b.createBlock(0x1030);

  b.setInsertPoint(b0);
  b.store(64, b.add(b.readReg(ctx), b.i64(8)), b.i64(111));
  b.condBranch(b.cmp(ExprOp::CmpNe, b.readReg(cond), b.i64(0)), b1, b2);

  b.setInsertPoint(b1);
  b.store(64, b.add(b.readReg(ctx), b.i64(8)), b.i64(222));
  b.branch(exit);

  b.setInsertPoint(b2);
  b.branch(exit);

  b.setInsertPoint(exit);
  b.ret();

  auto built = b.finalize(Maturity::Cfg);
  REQUIRE(built.hasValue());

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  DecompileFromILOptions opts;
  opts.abi = abi;
  opts.regions = &regions;
  auto res = decompileFromIL(std::move(*built), registry, opts);
  REQUIRE(res.hasValue());

  // Both 111 (live along b0->b2->exit) and 222 (live along b0->b1->exit) must survive!
  bool saw111 = false;
  bool saw222 = false;
  for (const BlockId bid : res->function->blockHandles()) {
    for (const auto oid : res->function->block(bid).ops) {
      const auto& op = res->function->op(oid);
      if (op.code == OpCode::Store) {
        uint64_t val = 0;
        if (res->function->asConstant(res->function->operands(op)[1], val)) {
          saw111 |= (val == 111);
          saw222 |= (val == 222);
        }
      }
    }
  }
  CHECK(saw111);
  CHECK(saw222);
}

TEST_CASE("cross-slot chained forwarding never leaves dangling references to deleted loads",
          "[passes][region-mem2reg][devirt]") {
  RegisterFile rf;
  const RegId ctx = rf.add("ctx", 64, RegClass::General);
  const RegId r0 = rf.add("r0", 64, RegClass::General);

  AbiSpec abi;
  abi.name = "chain-64";
  abi.intArgRegs = {ctx};
  abi.intRetRegs = {r0};

  MemoryRegionMap regions;
  regions.add(MemoryRegion{.name = "vreg",
                           .kind = RegionKind::PrivateRegFile,
                           .fixedBase = std::nullopt,
                           .baseReg = ctx,
                           .size = 0x100,
                           .callClobbered = true});

  // b0: store [ctx+16] = 0x55; br b1
  // b1: v = load [ctx+16]; store [ctx+0] = v; br b2   (slot 0 < slot 16!)
  // b2: out = load [ctx+0]; ret out
  FunctionBuilder b(Arch::Custom64, rf, 0x1000, "chained_slots");
  const BlockId b0 = b.createBlock(0x1000);
  const BlockId b1 = b.createBlock(0x1010);
  const BlockId b2 = b.createBlock(0x1020);

  b.setInsertPoint(b0);
  b.store(64, b.add(b.readReg(ctx), b.i64(16)), b.i64(0x55));
  b.branch(b1);

  b.setInsertPoint(b1);
  const ExprId v = b.load(64, b.add(b.readReg(ctx), b.i64(16)));
  b.store(64, b.readReg(ctx), v);
  b.branch(b2);

  b.setInsertPoint(b2);
  b.writeReg(r0, b.load(64, b.readReg(ctx)));
  b.ret();

  auto built = b.finalize(Maturity::Cfg);
  REQUIRE(built.hasValue());

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  DecompileFromILOptions opts;
  opts.abi = abi;
  opts.regions = &regions;
  auto res = decompileFromIL(std::move(*built), registry, opts);
  REQUIRE(res.hasValue());

  ExecMemory mem;
  std::vector<std::byte> blank(0x100, std::byte{0});
  mem.seed(0x500000, blank);
  Interpreter interp(*res->function, &mem);
  interp.writeRegister(res->function->registers().find("ctx"), ConcreteValue{0x500000, 0});
  const auto out = interp.runFunction(res->function->entryBlock());
  REQUIRE(out.stop == ExecStop::Return);
  const uint64_t got = out.returnValue.has_value()
                           ? out.returnValue->lo
                           : interp.readRegister(res->function->registers().find("r0")).lo;
  CHECK(got == 0x55ULL);
}

TEST_CASE("region-dse eliminates self-defining dead PrivateStack loop slots while preserving live slots",
          "[passes][region-dse][devirt]") {
  RegisterFile rf;
  const RegId vsp = rf.add("vsp", 64, RegClass::General);
  const RegId nReg = rf.add("n", 64, RegClass::General);
  const RegId r0 = rf.add("r0", 64, RegClass::General);

  AbiSpec abi;
  abi.name = "self-def-64";
  abi.intArgRegs = {vsp, nReg};
  abi.intRetRegs = {r0};

  MemoryRegionMap regions;
  regions.add(MemoryRegion{.name = "vstack",
                           .kind = RegionKind::PrivateStack,
                           .fixedBase = std::nullopt,
                           .baseReg = vsp,
                           .size = 0x100,
                           .callClobbered = false});

  // b0: store [vsp+0x10] = 0 (dead self-defining bookkeeping counter);
  //     store [vsp+0x18] = 0 (live accumulator); r0 = n; br b1
  // b1: dead = load [vsp+0x10]; store [vsp+0x10] = dead + 7;
  //     acc = load [vsp+0x18]; store [vsp+0x18] = acc + 3;
  //     rem = r0 - 1; r0 = rem; brc (rem != 0), b1, b2
  // b2: r0 = load [vsp+0x18]; ret
  auto buildFixture = [&] {
    FunctionBuilder b(Arch::Custom64, rf, 0x1000, "self_def_loop");
    const BlockId b0 = b.createBlock(0x1000);
    const BlockId b1 = b.createBlock(0x1010);
    const BlockId b2 = b.createBlock(0x1020);

    b.setInsertPoint(b0);
    b.store(64, b.add(b.readReg(vsp), b.i64(0x10)), b.i64(0));
    b.store(64, b.add(b.readReg(vsp), b.i64(0x18)), b.i64(0));
    b.writeReg(r0, b.readReg(nReg));
    b.branch(b1);

    b.setInsertPoint(b1);
    const ExprId deadVal = b.load(64, b.add(b.readReg(vsp), b.i64(0x10)));
    b.store(64, b.add(b.readReg(vsp), b.i64(0x10)), b.add(deadVal, b.i64(7)));
    const ExprId liveVal = b.load(64, b.add(b.readReg(vsp), b.i64(0x18)));
    b.store(64, b.add(b.readReg(vsp), b.i64(0x18)), b.add(liveVal, b.i64(3)));
    const ExprId rem = b.sub(b.readReg(r0), b.i64(1));
    b.writeReg(r0, rem);
    b.condBranch(b.cmp(ExprOp::CmpNe, rem, b.i64(0)), b1, b2);

    b.setInsertPoint(b2);
    const ExprId finalAcc = b.load(64, b.add(b.readReg(vsp), b.i64(0x18)));
    b.writeReg(r0, finalAcc);
    b.ret();
    return b.finalize(Maturity::Cfg);
  };

  // 1) Exercise `region-dse` directly on SSA IL (before `region-mem2reg`
  //    promotes the slots) to verify S3 self-defining dead slot elimination!
  {
    auto directBuilt = buildFixture();
    REQUIRE(directBuilt.hasValue());
    xdec::pass::Registry ssaReg;
    xdec::passes::registerBuiltinPasses(ssaReg);
    xdec::pass::Manager ssaMgr;
    ssaMgr.setAbi(&abi);
    xdec::pass::Pass* ssaConstruct = ssaReg.find("ssa-construct");
    REQUIRE(ssaConstruct != nullptr);
    const std::vector<xdec::pass::Pass*> ssaPipe{ssaConstruct};
    REQUIRE(ssaMgr.run(**directBuilt, ssaPipe).hasValue());
    xdec::pass::Context dseCtx(**directBuilt);
    dseCtx.setRegions(&regions);
    xdec::pass::Pass* dsePass = ssaReg.find("region-dse");
    REQUIRE(dsePass != nullptr);
    const auto dseRes = dsePass->run(dseCtx);
    REQUIRE(dseRes.hasValue());
    CHECK(*dseRes);
    std::size_t deadSlotStores = 0;
    std::size_t liveSlotStores = 0;
    for (const BlockId bid : (*directBuilt)->blockHandles()) {
      for (const auto oid : (*directBuilt)->block(bid).ops) {
        const auto& op = (*directBuilt)->op(oid);
        if (op.code != OpCode::Store) continue;
        const auto& addr = (*directBuilt)->expr((*directBuilt)->operands(op)[0]);
        uint64_t off = 0;
        if (addr.op == ExprOp::Add && (*directBuilt)->asConstant(addr.operands[1], off)) {
          if (off == 0x10) ++deadSlotStores;
          if (off == 0x18) ++liveSlotStores;
        }
      }
    }
    CHECK(deadSlotStores == 0);
    CHECK(liveSlotStores >= 1);
  }

  // 2) Full end-to-end `decompileFromIL` + bit-exact Interpreter verification.
  auto built = buildFixture();
  REQUIRE(built.hasValue());
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  DecompileFromILOptions opts;
  opts.abi = abi;
  opts.regions = &regions;
  auto res = decompileFromIL(std::move(*built), registry, opts);
  const std::string decErr = res ? std::string{} : res.error().format();
  INFO(decErr);
  REQUIRE(res.hasValue());

  // The dead `+ 7` self-defining bookkeeping slot `[vsp+0x10]` must be gone,
  // while the live `+ 3` accumulator must still compute `n * 3`.
  CHECK(res->cSource.find("0x7") == std::string::npos);

  ExecMemory mem;
  std::vector<std::byte> blank(0x100, std::byte{0});
  mem.seed(0x500000, blank);
  Interpreter interp(*res->function, &mem);
  interp.writeRegister(res->function->registers().find("vsp"), ConcreteValue{0x500000, 0});
  interp.writeRegister(res->function->registers().find("n"), ConcreteValue{5, 0});
  const auto out = interp.runFunction(res->function->entryBlock());
  REQUIRE(out.stop == ExecStop::Return);
  const uint64_t got = out.returnValue.has_value()
                           ? out.returnValue->lo
                           : interp.readRegister(res->function->registers().find("r0")).lo;
  CHECK(got == 15ULL);
}

TEST_CASE("PureIntrinsic preserves private stack forwarding and allows DCE",
          "[passes][region_mem2reg][pure_intrinsic]") {
  RegisterFile rf;
  const RegId r0 = rf.add("r0", 64, RegClass::General);
  const RegId r1 = rf.add("r1", 64, RegClass::General);
  const RegId vsp = rf.add("vsp", 64, RegClass::General);

  il::Function fn(Arch::Custom64, rf, 0x1000);
  fn.setMaturity(Maturity::Cfg);
  const BlockId b0 = fn.createBlock(0x1000);
  const ExprId vspVal = fn.valueRef(fn.appendReadReg(b0, 0x1000, vsp));
  const ExprId r1Val = fn.valueRef(fn.appendReadReg(b0, 0x1004, r1));
  const ExprId slot = fn.binary(ExprOp::Add, vspVal, fn.constant(il::Type::integer(64), 0x10));
  fn.appendStore(b0, 0x1008, il::Type::integer(64), slot, fn.constant(il::Type::integer(64), 0x1234));
  // Dead pure_intrinsic between store and load: must neither clobber [vsp+0x10] nor survive DCE.
  const ExprId deadArgs[] = {r1Val};
  (void)fn.appendPureIntrinsic(b0, 0x100c, "test.dead_simd", il::Type::integer(64), deadArgs);
  // Live pure_intrinsic using the forwarded constant 0x1234 and r1.
  const ExprId loaded = fn.valueRef(fn.appendLoad(b0, 0x1010, il::Type::integer(64), slot));
  const ExprId liveArgs[] = {loaded, r1Val};
  const ExprId resVal = fn.valueRef(fn.resultOf(
      fn.appendPureIntrinsic(b0, 0x1014, "test.live_simd", il::Type::integer(64), liveArgs)));
  fn.appendWriteReg(b0, 0x1018, r0, resVal);
  fn.appendReturn(b0, 0x101c);

  // Verify IL printer/parser round-trip for PureIntrinsic.
  const std::string printed = xdec::il::print(fn);
  CHECK(printed.find("pure_intrinsic:i64 \"test.live_simd\"") != std::string::npos);
  auto reparsed = xdec::il::parse(printed, rf);
  const std::string parseErr = reparsed ? std::string{} : reparsed.error().format();
  INFO(parseErr);
  REQUIRE(reparsed.hasValue());

  AbiSpec abi;
  abi.name = "pure-intrin-64";
  abi.intArgRegs = {vsp, r1};
  abi.intRetRegs = {r0};

  MemoryRegionMap regions;
  regions.add(MemoryRegion{.name = "vstack",
                           .kind = RegionKind::PrivateStack,
                           .fixedBase = std::nullopt,
                           .baseReg = vsp,
                           .size = 0x100,
                           .callClobbered = false});

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  DecompileFromILOptions opts;
  opts.abi = abi;
  opts.regions = &regions;
  auto res = decompileFromIL(std::move(*reparsed), registry, opts);
  const std::string decErr = res ? std::string{} : res.error().format();
  INFO(decErr);
  REQUIRE(res.hasValue());

  // Dead PureIntrinsic must be removed by DCE; live one survives with forwarded 0x1234!
  CHECK(res->cSource.find("test_dead_simd") == std::string::npos);
  CHECK(res->cSource.find("test_live_simd") != std::string::npos);
  CHECK(res->cSource.find("0x1234") != std::string::npos);
}
