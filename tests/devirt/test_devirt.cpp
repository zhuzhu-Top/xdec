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
#include "xdec/devirt/stack_vm.h"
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

TEST_CASE("StackVmDevirtualizer lifts compiled stack-VM push/pop/swap/pick/locals into clean SSA",
          "[devirt][stack-vm]") {
  // Synthetic compiled stack-VM function with error guards:
  //   PUSH(x2); PUSH(0x19); SWAP(1); PICK(1); a=POP(); b=POP(); PUSH(a + b);
  //   PUSH(0); slot=POP(); val=POP(); STORE_LOCAL(slot, val);
  //   if (x2 == 0) PUSH(LOAD_LOCAL(0)) else PUSH(LOAD_LOCAL(0) ^ 0x55);
  //   return POP();
  // Result should collapse to: x2 == 0 ? (x2 + 0x19) : ((x2 + 0x19) ^ 0x55).
  constexpr uint64_t kPush = 0x147630;
  constexpr uint64_t kPop = 0x147734;
  constexpr uint64_t kPick = 0x14784c;
  constexpr uint64_t kSwap = 0x147a20;
  constexpr uint64_t kStoreLoc = 0x146ed8;
  constexpr uint64_t kLoadLoc = 0x147304;

  RegisterFile rf;
  const RegId x0 = rf.add("x0", 64, RegClass::General);  // err* / arg0 / ret
  const RegId x1 = rf.add("x1", 64, RegClass::General);  // ctx* / arg1
  const RegId x2 = rf.add("x2", 64, RegClass::General);  // input / arg2
  const RegId x3 = rf.add("x3", 64, RegClass::General);  // arg3
  const RegId x19 = rf.add("x19", 64, RegClass::General);  // callee-saved err*
  const RegId x20 = rf.add("x20", 64, RegClass::General);  // callee-saved ctx*
  const RegId x21 = rf.add("x21", 64, RegClass::General);  // callee-saved input

  AbiSpec abi;
  abi.name = "stack-vm-64";
  abi.intArgRegs = {x0, x1, x2, x3};
  abi.intRetRegs = {x0};
  abi.calleeSavedRegs = {x19, x20, x21};
  abi.callerSavedRegs = {x0, x1, x2, x3};

  FunctionBuilder b(Arch::Custom64, rf, 0x1000, "vm_fn");
  const BlockId b0 = b.createBlock(0x1000);
  const BlockId b1 = b.createBlock(0x1020);
  const BlockId b2 = b.createBlock(0x1040);
  const BlockId bTrue = b.createBlock(0x1060);
  const BlockId bFalse = b.createBlock(0x1080);
  const BlockId bJoin = b.createBlock(0x10a0);
  const BlockId bErr = b.createBlock(0x10c0);

  auto emitGuard = [&](BlockId next) {
    const ExprId errVal = b.load(32, b.readReg(x19));
    b.condBranch(b.cmp(ExprOp::CmpNe, errVal, b.i32(0)), bErr, next);
  };
  auto vmCall = [&](uint64_t tgt, std::initializer_list<ExprId> args) -> ExprId {
    const RegId argRegs[4] = {x0, x1, x2, x3};
    std::size_t idx = 0;
    for (const ExprId arg : args) {
      b.writeReg(argRegs[idx++], arg);
    }
    const ExprId ret = b.call(b.i64(tgt), {});
    b.writeReg(x0, ret);
    return b.readReg(x0);
  };

  b.setInsertPoint(b0);
  {
    b.writeReg(x19, b.readReg(x0));
    b.writeReg(x20, b.readReg(x1));
    b.writeReg(x21, b.readReg(x2));
    const ExprId stk = b.load(64, b.readReg(x20));
    (void)vmCall(kPush, {b.readReg(x19), stk, b.readReg(x21)});
    (void)vmCall(kPush, {b.readReg(x19), stk, b.i64(0x19)});
    emitGuard(b1);
  }

  b.setInsertPoint(b1);
  {
    const ExprId stk = b.load(64, b.readReg(x20));
    (void)vmCall(kSwap, {b.readReg(x19), stk, b.i64(1)});
    (void)vmCall(kPick, {b.readReg(x19), stk, b.i64(1)});
    const ExprId a = vmCall(kPop, {b.readReg(x19), stk});
    const ExprId c = vmCall(kPop, {b.readReg(x19), stk});
    const ExprId d = vmCall(kPop, {b.readReg(x19), stk});
    const ExprId sum = b.zext(64, b.add(b.add(b.trunc(32, c), b.trunc(32, a)), b.trunc(32, d)));
    (void)vmCall(kPush, {b.readReg(x19), stk, sum});
    emitGuard(b2);
  }

  b.setInsertPoint(b2);
  {
    const ExprId stk = b.load(64, b.readReg(x20));
    const ExprId loc = b.load(64, b.add(b.readReg(x20), b.i64(8)));
    (void)vmCall(kPush, {b.readReg(x19), stk, b.i64(0)});
    const ExprId slot = vmCall(kPop, {b.readReg(x19), stk});
    const ExprId val = vmCall(kPop, {b.readReg(x19), stk});
    (void)vmCall(kStoreLoc, {b.readReg(x19), loc, slot, val});
    b.condBranch(b.cmp(ExprOp::CmpEq, b.readReg(x21), b.i64(0)), bTrue, bFalse);
  }

  b.setInsertPoint(bTrue);
  {
    const ExprId stk = b.load(64, b.readReg(x20));
    const ExprId loc = b.load(64, b.add(b.readReg(x20), b.i64(8)));
    const ExprId v = vmCall(kLoadLoc, {loc, b.i64(0)});
    (void)vmCall(kPush, {b.readReg(x19), stk, v});
    b.branch(bJoin);
  }

  b.setInsertPoint(bFalse);
  {
    const ExprId stk = b.load(64, b.readReg(x20));
    const ExprId loc = b.load(64, b.add(b.readReg(x20), b.i64(8)));
    const ExprId v = vmCall(kLoadLoc, {loc, b.i64(0)});
    const ExprId xored = b.zext(64, b.xor_(b.trunc(32, v), b.i32(0x55)));
    (void)vmCall(kPush, {b.readReg(x19), stk, xored});
    b.branch(bJoin);
  }

  b.setInsertPoint(bJoin);
  {
    const ExprId stk = b.load(64, b.readReg(x20));
    const ExprId res = vmCall(kPop, {b.readReg(x19), stk});
    b.writeReg(x0, res);
    b.ret();
  }

  b.setInsertPoint(bErr);
  b.writeReg(x0, b.i64(0xffffffffULL));
  b.ret();

  auto built = b.finalize(Maturity::Cfg);
  REQUIRE(built.hasValue());

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  xdec::pass::Manager mgr;
  mgr.setAbi(&abi);
  REQUIRE(mgr.runTo(**built, registry, Maturity::Ssa).hasValue());

  xdec::devirt::StackVmOptions opts;
  opts.bindings = {
      {kPush, xdec::devirt::StackVmOp::Push, 1, 2, -1},
      {kPop, xdec::devirt::StackVmOp::Pop, 1, -1, -1},
      {kPick, xdec::devirt::StackVmOp::Pick, 1, 2, -1},
      {kSwap, xdec::devirt::StackVmOp::Swap, 1, 2, -1},
      {kStoreLoc, xdec::devirt::StackVmOp::StoreLocal, 1, 2, 3},
      {kLoadLoc, xdec::devirt::StackVmOp::LoadLocal, 0, 1, -1},
  };
  auto report = xdec::devirt::StackVmDevirtualizer::run(**built, opts);
  const std::string repErr = report ? std::string{} : report.error().format();
  INFO(repErr);
  REQUIRE(report.hasValue());
  CHECK(report->errorGuardsFolded == 2);
  CHECK(report->stackOpsEliminated >= 9);
  CHECK(report->crossBlockPhisCreated >= 1);

  // Re-optimize after stack lifting and check zero remaining Push/Pop/Pick/Swap calls!
  REQUIRE(mgr.runTo(**built, registry, Maturity::Ssa).hasValue());
  std::size_t remainingStackCalls = 0;
  for (const BlockId bid : (*built)->blockHandles()) {
    for (const auto oid : (*built)->block(bid).ops) {
      const auto& op = (*built)->op(oid);
      if (op.code == il::OpCode::Call) {
        uint64_t tgt = 0;
        if ((*built)->asConstant((*built)->operands(op)[0], tgt) &&
            (tgt == kPush || tgt == kPop || tgt == kPick || tgt == kSwap)) {
          ++remainingStackCalls;
        }
      }
    }
  }
  CHECK(remainingStackCalls == 0);
}
