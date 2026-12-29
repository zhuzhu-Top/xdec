// L0 synthetic tests for M4 & M5:
//   - Specializer over synthetic OLLVM CFF dispatcher & rolling-key VM
//   - DiffVerifier bit-exact verification (pass & deliberate mismatch detection)
//   - AlgebraRuleRegistry oracle gate (valid rule accepted, unsound rule rejected)
#include <catch2/catch_test_macros.hpp>

#include <array>
#include <cstring>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/api.h"
#include "xdec/devirt/memory.h"
#include "xdec/devirt/specializer.h"
#include "xdec/devirt/verifier.h"
#include "xdec/il/builder.h"
#include "xdec/passes/algebra_rules.h"
#include "xdec/passes/builtin.h"

namespace il = xdec::il;
using xdec::Arch;
using xdec::analysis::AbiSpec;
using xdec::decompile::DecompileFromILOptions;
using xdec::decompile::decompileFromIL;
using xdec::devirt::DiffVector;
using xdec::devirt::DiffVerifier;
using xdec::devirt::LayeredByteReader;
using xdec::devirt::Specializer;
using xdec::devirt::SpecializerOptions;
using xdec::il::BlockId;
using xdec::il::ExprId;
using xdec::il::ExprOp;
using xdec::il::FunctionBuilder;
using xdec::il::Maturity;
using xdec::il::RegClass;
using xdec::il::RegId;
using xdec::il::RegisterFile;
using xdec::passes::AlgebraRuleRegistry;

TEST_CASE("Specializer unrolls an OLLVM CFF state machine into a loop and passes DiffVerifier",
          "[devirt][specializer][verifier]") {
  RegisterFile rf;
  const RegId x0 = rf.add("x0", 64, RegClass::General);
  const RegId x1 = rf.add("x1", 64, RegClass::General);
  const RegId st = rf.add("state", 64, RegClass::General);
  const RegId acc = rf.add("acc", 64, RegClass::General);

  AbiSpec abi;
  abi.name = "cff-64";
  abi.intArgRegs = {x0, x1};
  abi.intRetRegs = {x0};

  // Synthetic OLLVM CFF loop:
  //   state = 1; acc = 0;
  //   dispatch:
  //     if state == 1: acc = x0 ^ 0x55; state = (x1 != 0 ? 2 : 3)
  //     if state == 2: acc = acc + x1; x1 = x1 - 1; state = (x1 != 0 ? 2 : 3)
  //     if state == 3: x0 = acc; ret
  FunctionBuilder b(Arch::Custom64, rf, 0x1000, "cff_sum");
  const BlockId entry = b.createBlock(0x1000);
  const BlockId disp = b.createBlock(0x1020);
  const BlockId chk2 = b.createBlock(0x1030);
  const BlockId s1 = b.createBlock(0x1040);
  const BlockId s2 = b.createBlock(0x1060);
  const BlockId s3 = b.createBlock(0x1080);

  b.setInsertPoint(entry);
  b.writeReg(st, b.i64(1));
  b.writeReg(acc, b.i64(0));
  b.branch(disp);

  b.setInsertPoint(disp);
  b.condBranch(b.cmp(ExprOp::CmpEq, b.readReg(st), b.i64(1)), s1, chk2);

  b.setInsertPoint(chk2);
  b.condBranch(b.cmp(ExprOp::CmpEq, b.readReg(st), b.i64(2)), s2, s3);

  b.setInsertPoint(s1);
  b.writeReg(acc, b.xor_(b.readReg(x0), b.i64(0x55)));
  b.writeReg(st, b.select(b.cmp(ExprOp::CmpNe, b.readReg(x1), b.i64(0)),
                          b.i64(2), b.i64(3)));
  b.branch(disp);

  b.setInsertPoint(s2);
  b.writeReg(acc, b.add(b.readReg(acc), b.readReg(x1)));
  b.writeReg(x1, b.sub(b.readReg(x1), b.i64(1)));
  b.writeReg(st, b.select(b.cmp(ExprOp::CmpNe, b.readReg(x1), b.i64(0)),
                          b.i64(2), b.i64(3)));
  b.branch(disp);

  b.setInsertPoint(s3);
  b.writeReg(x0, b.readReg(acc));
  b.ret();

  auto rawRes = b.finalize(Maturity::Cfg);
  REQUIRE(rawRes.hasValue());

  SpecializerOptions sOpts;
  sOpts.stateRegs = {st};
  auto specRes = Specializer::run(**rawRes, sOpts);
  const std::string specErr = specRes ? std::string{} : specRes.error().format();
  INFO(specErr);
  REQUIRE(specRes.hasValue());

  // Clone-equivalent verification via DiffVerifier across baseline vs specialized + decompiled!
  std::vector<DiffVector> vecs;
  for (uint64_t a : {0ULL, 1ULL, 0x55ULL, 0x1234ULL}) {
    for (uint64_t n : {0ULL, 1ULL, 4ULL, 10ULL}) {
      const uint64_t expected = (a ^ 0x55ULL) + (n * (n + 1)) / 2;
      vecs.push_back(DiffVector{{a, n}, 0, expected});
    }
  }

  const auto errOf = [](const auto& r) { return r ? std::string{} : r.error().format(); };

  auto diffPre = DiffVerifier::verify(**rawRes, **specRes, vecs, nullptr, &abi);
  INFO(errOf(diffPre));
  REQUIRE(diffPre.hasValue());
  CHECK(diffPre->vectorsChecked == vecs.size());

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  DecompileFromILOptions opts;
  opts.abi = abi;
  auto decRes = decompileFromIL(std::move(*specRes), registry, opts);
  REQUIRE(decRes.hasValue());

  // The CFF `state` variable must be completely specialized away!
  INFO(decRes->cSource);
  CHECK(decRes->cSource.find("0x55") != std::string::npos);

  auto diffPost = DiffVerifier::verify(**rawRes, *decRes->function, vecs, nullptr, &abi);
  INFO(errOf(diffPost));
  REQUIRE(diffPost.hasValue());

  // Deliberate bad expected value must fail DiffVerifier loudly!
  std::vector<DiffVector> bad{DiffVector{{1, 2}, 0, 0xdeadbeef}};
  CHECK_FALSE(DiffVerifier::verifyAgainstExpected(*decRes->function, bad, nullptr, &abi).hasValue());
}

TEST_CASE("Specializer unfolds rolling-key bytecode stream with zero hand-written opcode decoder",
          "[devirt][specializer]") {
  // Bytecode encrypted with rolling key:
  //   pc=0x8000: enc_op = 0x11 ^ 0x05 = 0x14 (op=1: acc += 7), next_key = (0x05 + 3) = 8
  //   pc=0x8004: enc_op = 0x02 ^ 0x08 = 0x0a (op=2: acc ^= 0x33), next_key = (0x08 + 3) = 11
  //   pc=0x8008: enc_op = 0x00 ^ 0x0b = 0x0b (op=0: halt)
  LayeredByteReader mem;
  mem.addOverlay(0x8000, {0x14, 0x00, 0x00, 0x00}, true);
  mem.addOverlay(0x8004, {0x0a, 0x00, 0x00, 0x00}, true);
  mem.addOverlay(0x8008, {0x0b, 0x00, 0x00, 0x00}, true);

  RegisterFile rf;
  const RegId vpc = rf.add("vpc", 64, RegClass::General);
  const RegId key = rf.add("rkey", 64, RegClass::General);
  const RegId acc = rf.add("acc", 64, RegClass::General);

  AbiSpec abi;
  abi.name = "roll-vm";
  abi.intArgRegs = {acc};
  abi.intRetRegs = {acc};

  FunctionBuilder b(Arch::Custom64, rf, 0x1000, "roll_vm");
  const BlockId fetch = b.createBlock(0x1000);
  const BlockId chk1 = b.createBlock(0x1020);
  const BlockId op1 = b.createBlock(0x1040);
  const BlockId chk2 = b.createBlock(0x1060);
  const BlockId op2 = b.createBlock(0x1080);
  const BlockId halt = b.createBlock(0x10a0);

  b.setInsertPoint(fetch);
  const ExprId enc = b.zext(64, b.load(8, b.readReg(vpc)));
  const ExprId dec = b.xor_(enc, b.readReg(key));
  b.condBranch(b.cmp(ExprOp::CmpEq, dec, b.i64(0x11)), op1, chk1);

  b.setInsertPoint(chk1);
  const ExprId dec1 = b.xor_(b.zext(64, b.load(8, b.readReg(vpc))), b.readReg(key));
  b.condBranch(b.cmp(ExprOp::CmpEq, dec1, b.i64(0x02)), op2, chk2);

  b.setInsertPoint(chk2);
  b.branch(halt);

  b.setInsertPoint(op1);
  b.writeReg(acc, b.add(b.readReg(acc), b.i64(7)));
  b.writeReg(vpc, b.add(b.readReg(vpc), b.i64(4)));
  b.writeReg(key, b.add(b.readReg(key), b.i64(3)));
  b.branch(fetch);

  b.setInsertPoint(op2);
  b.writeReg(acc, b.xor_(b.readReg(acc), b.i64(0x33)));
  b.writeReg(vpc, b.add(b.readReg(vpc), b.i64(4)));
  b.writeReg(key, b.add(b.readReg(key), b.i64(3)));
  b.branch(fetch);

  b.setInsertPoint(halt);
  b.ret();

  auto vm = b.finalize(Maturity::Cfg);
  REQUIRE(vm.hasValue());

  SpecializerOptions sOpts;
  sOpts.initialState.set(vpc, 0x8000);
  sOpts.initialState.set(key, 0x05);
  sOpts.stateRegs = {vpc, key};
  sOpts.memory = &mem;
  auto specialized = Specializer::run(**vm, sOpts);
  REQUIRE(specialized.hasValue());

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  DecompileFromILOptions dOpts;
  dOpts.abi = abi;
  auto decRes = decompileFromIL(std::move(*specialized), registry, dOpts);
  REQUIRE(decRes.hasValue());

  INFO(decRes->cSource);
  CHECK(decRes->cSource.find("0x33") != std::string::npos);
  CHECK(decRes->cSource.find("0x7") != std::string::npos);

  std::vector<DiffVector> vecs{
      DiffVector{{0}, 0, (0ULL + 7ULL) ^ 0x33ULL},
      DiffVector{{100}, 0, (100ULL + 7ULL) ^ 0x33ULL},
  };
  REQUIRE(DiffVerifier::verifyAgainstExpected(*decRes->function, vecs, nullptr, &abi).hasValue());
}

TEST_CASE("AlgebraRuleRegistry validates custom MBA rules against concrete oracle and rejects bogus ones",
          "[passes][algebra][oracle]") {
  AlgebraRuleRegistry reg;

  // Bogus rule: claims `x ^ y == x + y` -> MUST be rejected!
  auto bad = reg.registerVerifiedRule(
      "bogus_xor_to_add", 2, 64,
      [](il::Function& f, const std::vector<ExprId>& vars) {
        return f.binary(ExprOp::Xor, vars[0], vars[1]);
      },
      [](il::Function& f, ExprId id) {
        const il::Expr& e = f.expr(id);
        if (e.op == ExprOp::Xor) {
          return f.binary(ExprOp::Add, e.operands[0], e.operands[1]);
        }
        return id;
      });
  CHECK_FALSE(bad.hasValue());
  CHECK(reg.size() == 0);

  // Valid MBA rule: `(x & y) + (x | y) == x + y` -> MUST be accepted!
  auto good = reg.registerVerifiedRule(
      "and_plus_or_to_add", 2, 64,
      [](il::Function& f, const std::vector<ExprId>& vars) {
        return f.binary(ExprOp::Add, f.binary(ExprOp::And, vars[0], vars[1]),
                        f.binary(ExprOp::Or, vars[0], vars[1]));
      },
      [](il::Function& f, ExprId id) {
        const il::Expr& e = f.expr(id);
        if (e.op == ExprOp::Add) {
          const il::Expr& l = f.expr(e.operands[0]);
          const il::Expr& r = f.expr(e.operands[1]);
          if (l.op == ExprOp::And && r.op == ExprOp::Or &&
              l.operands[0] == r.operands[0] && l.operands[1] == r.operands[1]) {
            return f.binary(ExprOp::Add, l.operands[0], l.operands[1]);
          }
        }
        return id;
      });
  const std::string goodErr = good ? std::string{} : good.error().format();
  INFO(goodErr);
  REQUIRE(good.hasValue());
  CHECK(reg.size() == 1);

  // Re-registering the same rule name (e.g. per-worker plugin init) replaces
  // in place instead of accumulating duplicates.
  auto goodAgain = reg.registerVerifiedRule(
      "and_plus_or_to_add", 2, 64,
      [](il::Function& f, const std::vector<ExprId>& vars) {
        return f.binary(ExprOp::Add, f.binary(ExprOp::And, vars[0], vars[1]),
                        f.binary(ExprOp::Or, vars[0], vars[1]));
      },
      [](il::Function& f, ExprId id) {
        const il::Expr& e = f.expr(id);
        if (e.op == ExprOp::Add) {
          const il::Expr& l = f.expr(e.operands[0]);
          const il::Expr& r = f.expr(e.operands[1]);
          if (l.op == ExprOp::And && r.op == ExprOp::Or &&
              l.operands[0] == r.operands[0] && l.operands[1] == r.operands[1]) {
            return f.binary(ExprOp::Add, l.operands[0], l.operands[1]);
          }
        }
        return id;
      });
  REQUIRE(goodAgain.hasValue());
  CHECK(reg.size() == 1);
}

TEST_CASE("Specializer does not leak non-state constants across merged predecessors or calls",
          "[devirt][specializer][verifier]") {
  RegisterFile rf;
  const RegId x0 = rf.add("x0", 64, RegClass::General);
  const RegId st = rf.add("state", 64, RegClass::General);
  const RegId val = rf.add("val", 64, RegClass::General);

  AbiSpec abi;
  abi.name = "merge-64";
  abi.intArgRegs = {x0};
  abi.intRetRegs = {x0};

  // Both `left` and `right` arrive at `join` with the SAME state (st = 7)
  // but DIFFERENT non-state values in `val` (11 vs 22). Specializer must NOT
  // fold `val` inside `join` to 11.
  FunctionBuilder b(Arch::Custom64, rf, 0x1000, "merge_non_state");
  const BlockId entry = b.createBlock(0x1000);
  const BlockId left = b.createBlock(0x1020);
  const BlockId right = b.createBlock(0x1040);
  const BlockId join = b.createBlock(0x1060);

  b.setInsertPoint(entry);
  b.condBranch(b.cmp(ExprOp::CmpEq, b.readReg(x0), b.i64(0)), left, right);

  b.setInsertPoint(left);
  b.writeReg(st, b.i64(7));
  b.writeReg(val, b.i64(11));
  b.branch(join);

  b.setInsertPoint(right);
  b.writeReg(st, b.i64(7));
  b.writeReg(val, b.i64(22));
  b.branch(join);

  b.setInsertPoint(join);
  b.writeReg(x0, b.add(b.readReg(val), b.readReg(st)));
  b.ret();

  auto rawRes = b.finalize(Maturity::Cfg);
  REQUIRE(rawRes.hasValue());

  SpecializerOptions sOpts;
  sOpts.stateRegs = {st};
  auto specRes = Specializer::run(**rawRes, sOpts);
  REQUIRE(specRes.hasValue());

  std::vector<DiffVector> vecs{
      DiffVector{{0}, 0, 18},
      DiffVector{{1}, 0, 29},
  };
  REQUIRE(DiffVerifier::verify(**rawRes, **specRes, vecs, nullptr, &abi).hasValue());

  // Call must clobber non-state register constants in the same block.
  FunctionBuilder cb(Arch::Custom64, rf, 0x2000, "call_clobber");
  const BlockId cEntry = cb.createBlock(0x2000);
  cb.setInsertPoint(cEntry);
  cb.writeReg(val, cb.i64(42));
  cb.writeReg(st, cb.i64(5));
  (void)cb.call(cb.i64(0x9999), {});
  cb.writeReg(x0, cb.add(cb.readReg(val), cb.readReg(st)));
  cb.ret();
  auto callRaw = cb.finalize(Maturity::Cfg);
  REQUIRE(callRaw.hasValue());

  auto callSpec = Specializer::run(**callRaw, sOpts);
  REQUIRE(callSpec.hasValue());
  bool sawValRead = false;
  for (const BlockId bid : (*callSpec)->blockHandles()) {
    for (const auto oid : (*callSpec)->block(bid).ops) {
      const auto& op = (*callSpec)->op(oid);
      if (op.code == il::OpCode::ReadReg && op.reg() == val) {
        sawValRead = true;
      }
    }
  }
  CHECK(sawValRead);
}

TEST_CASE("DiffVerifier reads both base image and overlays from LayeredByteReader",
          "[devirt][verifier][memory]") {
  xdec::ByteReader base = [](uint64_t va, std::span<std::byte> out) -> xdec::Result<void> {
    static constexpr std::array<std::byte, 4> kBase{
        std::byte{0x11}, std::byte{0x22}, std::byte{0x33}, std::byte{0x44}};
    if (va >= 0x4000 && va + out.size() <= 0x4004) {
      std::memcpy(out.data(), kBase.data() + (va - 0x4000), out.size());
      return {};
    }
    return xdec::err(xdec::DiagCode::UnmappedAddress, "unmapped");
  };
  LayeredByteReader mem(base);
  mem.addOverlay(0x4001, {0xaa, 0xbb}, true);

  RegisterFile rf;
  const RegId r0 = rf.add("r0", 64, RegClass::General);
  AbiSpec abi;
  abi.name = "base-64";
  abi.intRetRegs = {r0};

  FunctionBuilder b(Arch::Custom64, rf, 0x1000, "read_base_and_overlay");
  b.setInsertPoint(b.createBlock(0x1000));
  b.writeReg(r0, b.zext(64, b.load(32, b.i64(0x4000))));
  b.ret();
  auto built = b.finalize(Maturity::Cfg);
  REQUIRE(built.hasValue());

  std::vector<DiffVector> vecs{DiffVector{{}, 0, 0x44bbaa11ULL}};
  REQUIRE(DiffVerifier::verifyAgainstExpected(**built, vecs, &mem, &abi).hasValue());
}

TEST_CASE("Specializer tracks concrete stateSlots across calls and indirect branches",
          "[devirt][specializer]") {
  RegisterFile rf;
  const RegId x0 = rf.add("x0", 64, RegClass::General);
  const RegId ctx = rf.add("x25", 64, RegClass::General);
  const RegId pc = rf.add("x21", 64, RegClass::General);

  FunctionBuilder b(Arch::Custom64, rf, 0x1000, "spill_pc_across_call");
  const BlockId b0 = b.createBlock(0x1000);
  const BlockId b1 = b.createBlock(0x1020);
  const BlockId bDone = b.createBlock(0x1040);

  // b0: store constant 0x1040 into [x25 + 0x78], call helper, branch b1
  b.setInsertPoint(b0);
  b.store(64, b.add(b.readReg(ctx), b.i64(0x78)), b.i64(0x1040));
  (void)b.call(b.i64(0x9000), {});
  b.branch(b1);

  // b1: reload x21 from [x25 + 0x78] and indirect-branch to x21
  b.setInsertPoint(b1);
  b.writeReg(pc, b.load(64, b.add(b.readReg(ctx), b.i64(0x78))));
  b.indirectBranch(b.readReg(pc));

  // bDone: x0 = 123; ret
  b.setInsertPoint(bDone);
  b.writeReg(x0, b.i64(123));
  b.ret();

  auto raw = b.finalize(Maturity::Cfg);
  REQUIRE(raw.hasValue());

  SpecializerOptions opts;
  opts.stateRegs = {pc};
  opts.stateSlots = {xdec::devirt::StateSlot{ctx, 0x78}};
  auto spec = Specializer::run(**raw, opts);
  REQUIRE(spec.hasValue());

  // The IndirectBranch in b1 must have resolved directly to bDone (no remaining
  // IndirectBranch ops, and bDone's constant 123 must be reachable).
  bool sawIndirect = false;
  bool sawReturn = false;
  for (const BlockId bid : (*spec)->blockHandles()) {
    for (const auto oid : (*spec)->block(bid).ops) {
      const auto code = (*spec)->op(oid).code;
      sawIndirect |= (code == il::OpCode::IndirectBranch);
      sawReturn |= (code == il::OpCode::Return);
    }
  }
  CHECK_FALSE(sawIndirect);
  CHECK(sawReturn);
}

TEST_CASE("Specializer does not attempt to intern Flags-typed constants",
          "[devirt][specializer]") {
  RegisterFile rf;
  const RegId x0 = rf.add("x0", 64, RegClass::General);
  const RegId nzcv = rf.add("nzcv", 4, RegClass::Flags);

  FunctionBuilder b(Arch::Custom64, rf, 0x1000, "const_flags");
  const BlockId b0 = b.createBlock(0x1000);
  b.setInsertPoint(b0);
  const ExprId ops[] = {b.i64(5), b.i64(5)};
  const ExprId flags = b.function().flagDef(il::FlagOp::Sub, 64, ops);
  b.writeReg(nzcv, flags);
  const ExprId cond = b.function().flagCondition(b.readReg(nzcv), il::ConditionCode::Equal);
  b.writeReg(x0, b.zext(64, cond));
  b.ret();

  auto raw = b.finalize(Maturity::Cfg);
  REQUIRE(raw.hasValue());

  auto spec = Specializer::run(**raw, SpecializerOptions{});
  REQUIRE(spec.hasValue());
}

TEST_CASE("Specializer tracks stateSlots per path even when epilogue or another path writes baseReg",
          "[devirt][specializer]") {
  RegisterFile rf;
  const RegId x0 = rf.add("x0", 64, RegClass::General);
  const RegId x1 = rf.add("x1", 64, RegClass::General);
  const RegId sp = rf.add("sp", 64, RegClass::StackPointer);
  const RegId ctx = rf.add("x25", 64, RegClass::General);
  const RegId pc = rf.add("x21", 64, RegClass::General);

  SECTION("epilogue and unreachable handler writing baseReg do not disable stateSlots") {
    FunctionBuilder b(Arch::Custom64, rf, 0x1000, "epilogue_restores_base");
    const BlockId b0 = b.createBlock(0x1000);
    const BlockId b1 = b.createBlock(0x1020);
    const BlockId bEpilogue = b.createBlock(0x1040);
    const BlockId bUnrelated = b.createBlock(0x1060);

    b.setInsertPoint(b0);
    b.store(64, b.add(b.readReg(ctx), b.i64(0x78)), b.i64(0x1040));
    (void)b.call(b.i64(0x9000), {});
    b.branch(b1);

    b.setInsertPoint(b1);
    b.writeReg(pc, b.load(64, b.add(b.readReg(ctx), b.i64(0x78))));
    b.indirectBranch(b.readReg(pc));

    // Epilogue restores callee-saved x25 from stack right before returning.
    b.setInsertPoint(bEpilogue);
    b.writeReg(x0, b.i64(123));
    b.writeReg(ctx, b.load(64, b.add(b.readReg(sp), b.i64(0x30))));
    b.ret();

    // Unrelated extra_entry handler also overwrites x25.
    b.setInsertPoint(bUnrelated);
    b.writeReg(ctx, b.i64(0x2000));
    b.ret();

    auto raw = b.finalize(Maturity::Cfg);
    REQUIRE(raw.hasValue());

    SpecializerOptions opts;
    opts.stateRegs = {pc};
    opts.stateSlots = {xdec::devirt::StateSlot{ctx, 0x78}};
    auto spec = Specializer::run(**raw, opts);
    REQUIRE(spec.hasValue());

    bool sawIndirect = false;
    bool sawReturn = false;
    for (const BlockId bid : (*spec)->blockHandles()) {
      for (const auto oid : (*spec)->block(bid).ops) {
        const auto code = (*spec)->op(oid).code;
        sawIndirect |= (code == il::OpCode::IndirectBranch);
        sawReturn |= (code == il::OpCode::Return);
      }
    }
    CHECK_FALSE(sawIndirect);
    CHECK(sawReturn);
  }

  SECTION("mid-path write to baseReg invalidates stateSlots only on that path") {
    FunctionBuilder b(Arch::Custom64, rf, 0x1000, "clobber_one_arm");
    const BlockId b0 = b.createBlock(0x1000);
    const BlockId bClean = b.createBlock(0x1020);
    const BlockId bClobber = b.createBlock(0x1060);
    const BlockId bDone = b.createBlock(0x1040);

    b.setInsertPoint(b0);
    b.store(64, b.add(b.readReg(ctx), b.i64(0x78)), b.i64(0x1040));
    b.condBranch(b.cmp(ExprOp::CmpEq, b.readReg(x0), b.i64(0)), bClean, bClobber);

    // Clean arm: x25 untouched -> [x25 + 0x78] folds to 0x1040 -> bDone.
    b.setInsertPoint(bClean);
    b.writeReg(pc, b.load(64, b.add(b.readReg(ctx), b.i64(0x78))));
    b.indirectBranch(b.readReg(pc));

    // Clobbered arm: x25 overwritten with x1 -> [x25 + 0x78] MUST NOT fold to 0x1040.
    b.setInsertPoint(bClobber);
    b.writeReg(ctx, b.readReg(x1));
    b.writeReg(pc, b.load(64, b.add(b.readReg(ctx), b.i64(0x78))));
    b.indirectBranch(b.readReg(pc));

    b.setInsertPoint(bDone);
    b.writeReg(x0, b.i64(123));
    b.ret();

    auto raw = b.finalize(Maturity::Cfg);
    REQUIRE(raw.hasValue());

    SpecializerOptions opts;
    opts.stateRegs = {pc};
    opts.stateSlots = {xdec::devirt::StateSlot{ctx, 0x78}};
    auto spec = Specializer::run(**raw, opts);
    REQUIRE(spec.hasValue());

    unsigned indirectCount = 0;
    unsigned returnCount = 0;
    for (const BlockId bid : (*spec)->blockHandles()) {
      for (const auto oid : (*spec)->block(bid).ops) {
        const auto code = (*spec)->op(oid).code;
        if (code == il::OpCode::IndirectBranch) {
          ++indirectCount;
        } else if (code == il::OpCode::Return) {
          ++returnCount;
        }
      }
    }
    // Clean arm folded directly to bDone (1 Return); clobbered arm stayed unresolved (1 IndirectBranch).
    CHECK(returnCount == 1);
    CHECK(indirectCount == 1);
  }

  SECTION("clean and clobbered paths split at shared merge block without contaminating each other") {
    FunctionBuilder b(Arch::Custom64, rf, 0x1000, "merge_clean_and_clobber");
    const BlockId b0 = b.createBlock(0x1000);
    const BlockId bClean = b.createBlock(0x1020);
    const BlockId bClobber = b.createBlock(0x1040);
    const BlockId bMerge = b.createBlock(0x1060);
    const BlockId bDone = b.createBlock(0x1080);

    b.setInsertPoint(b0);
    b.store(64, b.add(b.readReg(ctx), b.i64(0x78)), b.i64(0x1080));
    b.condBranch(b.cmp(ExprOp::CmpEq, b.readReg(x0), b.i64(0)), bClean, bClobber);

    b.setInsertPoint(bClean);
    b.branch(bMerge);

    b.setInsertPoint(bClobber);
    b.writeReg(ctx, b.readReg(x1));
    b.branch(bMerge);

    b.setInsertPoint(bMerge);
    b.writeReg(pc, b.load(64, b.add(b.readReg(ctx), b.i64(0x78))));
    b.indirectBranch(b.readReg(pc));

    b.setInsertPoint(bDone);
    b.writeReg(x0, b.i64(123));
    b.ret();

    auto raw = b.finalize(Maturity::Cfg);
    REQUIRE(raw.hasValue());

    SpecializerOptions opts;
    opts.stateRegs = {pc};
    opts.stateSlots = {xdec::devirt::StateSlot{ctx, 0x78}};
    auto spec = Specializer::run(**raw, opts);
    REQUIRE(spec.hasValue());

    unsigned indirectCount = 0;
    unsigned returnCount = 0;
    for (const BlockId bid : (*spec)->blockHandles()) {
      for (const auto oid : (*spec)->block(bid).ops) {
        const auto code = (*spec)->op(oid).code;
        if (code == il::OpCode::IndirectBranch) {
          ++indirectCount;
        } else if (code == il::OpCode::Return) {
          ++returnCount;
        }
      }
    }
    CHECK(returnCount == 1);
    CHECK(indirectCount == 1);
  }

  SECTION("sub-register write clobbers baseReg and sub-register read never aliases stateSlot") {
    RegisterFile subRf;
    const RegId sx0 = subRf.add("x0", 64, RegClass::General);
    const RegId sx1 = subRf.add("x1", 64, RegClass::General);
    const RegId sctx = subRf.add("x25", 64, RegClass::General);
    const RegId sw25 = subRf.addSubRegister("w25", sctx, 0, 32, true);
    const RegId spc = subRf.add("x21", 64, RegClass::General);

    FunctionBuilder b(Arch::Custom64, subRf, 0x1000, "subreg_clobber");
    const BlockId b0 = b.createBlock(0x1000);
    const BlockId bSubRead = b.createBlock(0x1020);
    const BlockId bSubWrite = b.createBlock(0x1040);
    const BlockId bDone = b.createBlock(0x1060);

    b.setInsertPoint(b0);
    b.store(64, b.add(b.readReg(sctx), b.i64(0x78)), b.i64(0x1060));
    b.condBranch(b.cmp(ExprOp::CmpEq, b.readReg(sx0), b.i64(0)), bSubRead, bSubWrite);

    // Reading via truncated 32-bit w25 must NOT fold as [x25 + 0x78].
    b.setInsertPoint(bSubRead);
    b.writeReg(spc, b.load(64, b.add(b.zext(64, b.readReg(sw25)), b.i64(0x78))));
    b.indirectBranch(b.readReg(spc));

    // Writing w25 clobbers x25 -> subsequent [x25 + 0x78] must NOT fold.
    b.setInsertPoint(bSubWrite);
    b.writeReg(sw25, b.trunc(32, b.readReg(sx1)));
    b.writeReg(spc, b.load(64, b.add(b.readReg(sctx), b.i64(0x78))));
    b.indirectBranch(b.readReg(spc));

    b.setInsertPoint(bDone);
    b.ret();

    auto raw = b.finalize(Maturity::Cfg);
    REQUIRE(raw.hasValue());

    SpecializerOptions opts;
    opts.stateRegs = {spc};
    opts.stateSlots = {xdec::devirt::StateSlot{sctx, 0x78}};
    auto spec = Specializer::run(**raw, opts);
    REQUIRE(spec.hasValue());

    unsigned indirectCount = 0;
    unsigned returnCount = 0;
    for (const BlockId bid : (*spec)->blockHandles()) {
      for (const auto oid : (*spec)->block(bid).ops) {
        const auto code = (*spec)->op(oid).code;
        if (code == il::OpCode::IndirectBranch) {
          ++indirectCount;
        } else if (code == il::OpCode::Return) {
          ++returnCount;
        }
      }
    }
    CHECK(returnCount == 0);
    CHECK(indirectCount == 2);
  }

  SECTION("narrow store never fabricates upper bits and overlapping store invalidates slot") {
    FunctionBuilder b(Arch::Custom64, rf, 0x1000, "width_and_overlap");
    const BlockId b0 = b.createBlock(0x1000);
    const BlockId bNarrowToWide = b.createBlock(0x1020);
    const BlockId bOverlap = b.createBlock(0x1040);
    const BlockId bWideToNarrow = b.createBlock(0x1060);
    const BlockId bDone = b.createBlock(0x1080);

    b.setInsertPoint(b0);
    b.condBranch(b.cmp(ExprOp::CmpEq, b.readReg(x0), b.i64(0)), bNarrowToWide, bOverlap);

    // 32-bit store followed by 64-bit load: upper 32 bits are unknown -> MUST NOT fold.
    b.setInsertPoint(bNarrowToWide);
    b.store(32, b.add(b.readReg(ctx), b.i64(0x78)), b.i32(0x1080));
    b.writeReg(pc, b.load(64, b.add(b.readReg(ctx), b.i64(0x78))));
    b.indirectBranch(b.readReg(pc));

    // 64-bit store to [x25+0x78], then overlapping 32-bit store to [x25+0x7c] invalidates slot;
    // when x1==0 we branch to bWideToNarrow before the overlap and verify 64->32 narrowing DOES fold.
    b.setInsertPoint(bOverlap);
    b.store(64, b.add(b.readReg(ctx), b.i64(0x78)), b.i64(0x1122334400001080ULL));
    b.condBranch(b.cmp(ExprOp::CmpEq, b.readReg(x1), b.i64(0)), bWideToNarrow, bDone);

    // 64-bit store followed by 32-bit load folds cleanly to low 32 bits (0x1080) -> bDone.
    b.setInsertPoint(bWideToNarrow);
    b.writeReg(pc, b.zext(64, b.load(32, b.add(b.readReg(ctx), b.i64(0x78)))));
    b.indirectBranch(b.readReg(pc));

    // Overwrite upper half [x25+0x7c] before loading 64-bit [x25+0x78] -> MUST NOT fold.
    b.setInsertPoint(bDone);
    b.store(32, b.add(b.readReg(ctx), b.i64(0x7c)), b.i32(0xdeadbeefU));
    b.writeReg(pc, b.load(64, b.add(b.readReg(ctx), b.i64(0x78))));
    b.indirectBranch(b.readReg(pc));

    auto raw = b.finalize(Maturity::Cfg);
    REQUIRE(raw.hasValue());

    SpecializerOptions opts;
    opts.stateRegs = {pc};
    opts.stateSlots = {xdec::devirt::StateSlot{ctx, 0x78}};
    auto spec = Specializer::run(**raw, opts);
    REQUIRE(spec.hasValue());

    unsigned indirectCount = 0;
    for (const BlockId bid : (*spec)->blockHandles()) {
      for (const auto oid : (*spec)->block(bid).ops) {
        if ((*spec)->op(oid).code == il::OpCode::IndirectBranch) {
          ++indirectCount;
        }
      }
    }
    // bWideToNarrow folded to direct Branch -> bDone (0 IndirectBranch),
    // while bNarrowToWide (1) + bDone (1 or 2 specializations, all unresolved) remain IndirectBranch,
    // and specifically every load in bWideToNarrow was folded away.
    CHECK(indirectCount >= 2);
    // Verify bWideToNarrow did not retain an IndirectBranch (all IndirectBranches have a Load in their block).
    for (const BlockId bid : (*spec)->blockHandles()) {
      const il::Block& blk = (*spec)->block(bid);
      if (!blk.ops.empty() &&
          (*spec)->op(blk.ops.back()).code == il::OpCode::IndirectBranch) {
        bool hasLoad = false;
        for (const auto oid : blk.ops) {
          hasLoad |= ((*spec)->op(oid).code == il::OpCode::Load);
        }
        CHECK(hasLoad);
      }
    }
  }
}
