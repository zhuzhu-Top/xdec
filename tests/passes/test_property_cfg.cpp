// Structured random CFG + differential property-based tests:
// generates valid multi-block AArch64 IL functions containing loops, diamonds,
// dead constant branches (yielding unreachable blocks), duplicate-edge
// CondBranches, local stack spills/reloads, and store-free global loads; runs
// the full Cfg -> Ssa -> Resolved -> Vars pass pipeline; and asserts:
//   1. Every pass preserves il::verify() invariants with zero errors.
//   2. Concrete execution via il::Interpreter before vs after optimization is
//      bit-exact identical across random input vectors.
//   3. Full C emission succeeds cleanly without crashing or looping.
#include <catch2/catch_test_macros.hpp>

#include <array>
#include <cstdint>
#include <random>
#include <vector>

#include "il/il_test_support.h"
#include "xdec/analysis/dominators.h"
#include "xdec/analysis/loops.h"
#include "xdec/analysis/stack_frame.h"
#include "xdec/analysis/variables.h"
#include "xdec/emit/c_printer.h"
#include "xdec/emit/structure.h"
#include "xdec/il/function.h"
#include "xdec/il/interp.h"
#include "xdec/il/verify.h"
#include "xdec/pass/manager.h"
#include "xdec/pass/registry.h"
#include "xdec/passes/builtin.h"

namespace {

namespace il = xdec::il;
using xdec::Arch;
using il::BlockId;
using il::ConcreteValue;
using il::ExprId;
using il::ExprOp;
using il::Function;
using il::Maturity;
using il::RegId;
using il::Type;

constexpr uint64_t kStackTop = 0x700000;
constexpr uint64_t kGlobalBase = 0x40000;
constexpr uint64_t kGlobalSlots = 4;

/// Builds a deterministic, terminating multi-block CFG function at
/// Maturity::Cfg exercising diamonds, bounded loops, dead branches, duplicate
/// CondBranch edges, stack spills, and store-free global loads.
Function generateStructuredCfg(uint64_t seed) {
  std::mt19937_64 rng(seed);
  const auto pick = [&](uint64_t lo, uint64_t hi) -> uint64_t {
    return lo + (rng() % (hi - lo + 1));
  };

  Function fn(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const Type i64 = Type::integer(64);
  const Type i32 = Type::integer(32);
  const RegId sp = fn.registers().find("sp");
  const RegId x0 = fn.registers().find("x0");
  const RegId x1 = fn.registers().find("x1");
  const RegId x2 = fn.registers().find("x2");
  const RegId x8 = fn.registers().find("x3");
  const RegId x9 = fn.registers().find("x4");
  const RegId x10 = fn.registers().find("x5");

  auto rd = [&](BlockId b, uint64_t va, RegId r) {
    return fn.valueRef(fn.appendReadReg(b, va, r));
  };
  auto spSlot = [&](BlockId b, uint64_t va, uint64_t off) {
    return fn.binary(ExprOp::Add, rd(b, va, sp), fn.constant(i64, off));
  };
  auto mixOp = [&](ExprId a, ExprId b) {
    switch (rng() % 5) {
      case 0: return fn.binary(ExprOp::Add, a, b);
      case 1: return fn.binary(ExprOp::Sub, a, b);
      case 2: return fn.binary(ExprOp::Xor, a, b);
      case 3: return fn.binary(ExprOp::Or, a, b);
      default: return fn.binary(ExprOp::And, a, b);
    }
  };

  const BlockId entry = fn.createBlock(0x1000);
  const BlockId deadBlk = fn.createBlock(0x1040);
  const BlockId bTrue = fn.createBlock(0x1080);
  const BlockId bFalse = fn.createBlock(0x10c0);
  const BlockId join1 = fn.createBlock(0x1100);
  const BlockId dupTarget = fn.createBlock(0x1140);
  const BlockId loopHead = fn.createBlock(0x1180);
  const BlockId loopBody = fn.createBlock(0x11c0);
  const BlockId exitBlk = fn.createBlock(0x1200);
  fn.setEntryBlock(entry);

  // Entry: allocate 64B stack frame, seed two stack slots and scratch regs,
  // optionally jump via a dead constant CondBranch to leave `deadBlk` orphaned
  // after folding.
  fn.appendWriteReg(entry, 0x1000, sp,
                    fn.binary(ExprOp::Sub, rd(entry, 0x1000, sp), fn.constant(i64, 64)));
  const ExprId gAddr0 = fn.constant(i64, kGlobalBase + (rng() % kGlobalSlots) * 8);
  const ExprId g0 = fn.valueRef(fn.appendLoad(entry, 0x1004, i64, gAddr0));
  fn.appendStore(entry, 0x1008, i64, spSlot(entry, 0x1008, 0),
                 mixOp(rd(entry, 0x1008, x0), g0));
  fn.appendStore(entry, 0x100c, i32, spSlot(entry, 0x100c, 8),
                 fn.cast(ExprOp::Trunc, i32, rd(entry, 0x100c, x1)));
  fn.appendWriteReg(entry, 0x1010, x8,
                    mixOp(rd(entry, 0x1010, x0), fn.constant(i64, pick(1, 0xffff))));
  fn.appendWriteReg(entry, 0x1014, x9,
                    mixOp(rd(entry, 0x1014, x1), rd(entry, 0x1014, x2)));

  if ((rng() & 1u) == 0) {
    // Constant-true branch leaving `deadBlk` unreachable once folded.
    fn.appendCondBranch(entry, 0x1018, fn.constant(Type::integer(1), 1), bTrue, deadBlk);
  } else {
    const ExprId cond =
        fn.binary(ExprOp::CmpNe,
                  fn.binary(ExprOp::And, rd(entry, 0x1018, x2), fn.constant(i64, 1)),
                  fn.constant(i64, 0));
    fn.appendCondBranch(entry, 0x1018, cond, bTrue, bFalse);
  }

  // `deadBlk`: loads a store-free global and writes a stack slot (tests that
  // unreachable blocks never poison `stack-prop` or SSA dominance).
  {
    const ExprId dg = fn.valueRef(fn.appendLoad(deadBlk, 0x1040, i64, gAddr0));
    fn.appendStore(deadBlk, 0x1044, i64, spSlot(deadBlk, 0x1044, 0), dg);
    fn.appendWriteReg(deadBlk, 0x1048, x8, dg);
    fn.appendBranch(deadBlk, 0x104c, join1);
  }

  // `bTrue`: reload stack slot 0 + store-free global, mutate x8 and slot 16.
  {
    const ExprId s0 = fn.valueRef(fn.appendLoad(bTrue, 0x1080, i64, spSlot(bTrue, 0x1080, 0)));
    const ExprId g1 = fn.valueRef(
        fn.appendLoad(bTrue, 0x1084, i64, fn.constant(i64, kGlobalBase + (rng() % kGlobalSlots) * 8)));
    const ExprId val = mixOp(s0, g1);
    fn.appendWriteReg(bTrue, 0x1088, x8, val);
    fn.appendStore(bTrue, 0x108c, i64, spSlot(bTrue, 0x108c, 16), val);
    fn.appendBranch(bTrue, 0x1090, join1);
  }

  // `bFalse`: reload global + 32-bit stack slot 8, mutate x8 and slot 16.
  {
    const ExprId s8 = fn.valueRef(fn.appendLoad(bFalse, 0x10c0, i32, spSlot(bFalse, 0x10c0, 8)));
    const ExprId g2 = fn.valueRef(
        fn.appendLoad(bFalse, 0x10c4, i64, fn.constant(i64, kGlobalBase + (rng() % kGlobalSlots) * 8)));
    const ExprId val = mixOp(fn.cast(ExprOp::ZExt, i64, s8), g2);
    fn.appendWriteReg(bFalse, 0x10c8, x8, val);
    fn.appendStore(bFalse, 0x10cc, i64, spSlot(bFalse, 0x10cc, 16), val);
    fn.appendBranch(bFalse, 0x10d0, join1);
  }

  // `join1`: optionally emits a duplicate-edge CondBranch (both arms -> dupTarget).
  {
    const ExprId s16 = fn.valueRef(fn.appendLoad(join1, 0x1100, i64, spSlot(join1, 0x1100, 16)));
    fn.appendWriteReg(join1, 0x1104, x9, mixOp(rd(join1, 0x1104, x8), s16));
    if ((rng() & 1u) == 0) {
      fn.appendCondBranch(join1, 0x1108, fn.constant(Type::integer(1), rng() & 1u), dupTarget,
                          dupTarget);
    } else {
      const ExprId c = fn.binary(ExprOp::CmpLtU, rd(join1, 0x1108, x9), fn.constant(i64, 0x1000));
      fn.appendCondBranch(join1, 0x1108, c, dupTarget, dupTarget);
    }
  }

  // `dupTarget`: initialize bounded loop counter x10 = 1..5 and enter loopHead.
  {
    fn.appendWriteReg(dupTarget, 0x1140, x10, fn.constant(i64, pick(1, 5)));
    fn.appendStore(dupTarget, 0x1144, i64, spSlot(dupTarget, 0x1144, 24),
                   rd(dupTarget, 0x1144, x9));
    fn.appendBranch(dupTarget, 0x1148, loopHead);
  }

  // `loopHead`: while (x10 != 0) -> loopBody else exitBlk.
  {
    const ExprId cnt = rd(loopHead, 0x1180, x10);
    const ExprId keep = fn.binary(ExprOp::CmpNe, cnt, fn.constant(i64, 0));
    fn.appendCondBranch(loopHead, 0x1184, keep, loopBody, exitBlk);
  }

  // `loopBody`: update stack slot 24 and x8, decrement x10, loop back.
  {
    const ExprId acc =
        fn.valueRef(fn.appendLoad(loopBody, 0x11c0, i64, spSlot(loopBody, 0x11c0, 24)));
    const ExprId nextAcc =
        mixOp(acc, fn.binary(ExprOp::Add, rd(loopBody, 0x11c4, x8), rd(loopBody, 0x11c4, x10)));
    fn.appendStore(loopBody, 0x11c8, i64, spSlot(loopBody, 0x11c8, 24), nextAcc);
    fn.appendWriteReg(loopBody, 0x11cc, x8, nextAcc);
    fn.appendWriteReg(loopBody, 0x11d0, x10,
                      fn.binary(ExprOp::Sub, rd(loopBody, 0x11d0, x10), fn.constant(i64, 1)));
    fn.appendBranch(loopBody, 0x11d4, loopHead);
  }

  // `exitBlk`: compute final x0, tear down frame, return.
  {
    const ExprId fin =
        fn.valueRef(fn.appendLoad(exitBlk, 0x1200, i64, spSlot(exitBlk, 0x1200, 24)));
    fn.appendWriteReg(exitBlk, 0x1204, x0, mixOp(fin, rd(exitBlk, 0x1204, x8)));
    fn.appendWriteReg(exitBlk, 0x1208, sp,
                      fn.binary(ExprOp::Add, rd(exitBlk, 0x1208, sp), fn.constant(i64, 64)));
    fn.appendReturn(exitBlk, 0x120c);
  }

  fn.rebuildEdges();
  fn.setMaturity(Maturity::Cfg);
  return fn;
}

uint64_t evalFunction(const Function& fn, const std::array<uint64_t, kGlobalSlots>& globals,
                      uint64_t in0, uint64_t in1, uint64_t in2) {
  il::ExecMemory mem;
  std::vector<std::byte> stackZeros(4096, std::byte{0});
  mem.seed(kStackTop - 2048, stackZeros);
  for (uint64_t i = 0; i < kGlobalSlots; ++i) {
    std::array<std::byte, 8> raw{};
    for (unsigned b = 0; b < 8; ++b) {
      raw[b] = static_cast<std::byte>((globals[i] >> (b * 8u)) & 0xffu);
    }
    mem.seed(kGlobalBase + i * 8, raw);
  }
  il::Interpreter interp(fn, &mem);
  interp.writeRegister(fn.registers().find("sp"), {kStackTop, 0});
  interp.writeRegister(fn.registers().find("x0"), {in0, 0});
  interp.writeRegister(fn.registers().find("x1"), {in1, 0});
  interp.writeRegister(fn.registers().find("x2"), {in2, 0});
  const il::ExecOutcome out = interp.runFunction(fn.entryBlock());
  INFO(out.detail);
  REQUIRE(out.stop == il::ExecStop::Return);
  if (out.returnValue.has_value()) {
    return out.returnValue->lo;
  }
  return interp.readRegister(fn.registers().find("x0")).lo;
}

}  // namespace

TEST_CASE("structured random CFGs preserve SSA verification and bit-exact semantics across full pipeline",
          "[passes][property]") {
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  std::mt19937_64 inputRng(0x5eed1234ULL);
  for (uint64_t seed = 1; seed <= 40; ++seed) {
    CAPTURE(seed);
    std::array<uint64_t, kGlobalSlots> globals{};
    for (uint64_t& g : globals) {
      g = inputRng();
    }
    std::array<std::array<uint64_t, 3>, 4> vectors{};
    for (auto& v : vectors) {
      v = {inputRng(), inputRng(), inputRng()};
    }

    Function baseline = generateStructuredCfg(seed);
    REQUIRE(il::verify(baseline, Maturity::Cfg).ok());

    std::array<uint64_t, 4> expected{};
    for (std::size_t i = 0; i < vectors.size(); ++i) {
      expected[i] = evalFunction(baseline, globals, vectors[i][0], vectors[i][1], vectors[i][2]);
    }

    Function optimized = generateStructuredCfg(seed);
    const xdec::ByteReader image = [&globals](uint64_t va, std::span<std::byte> out)
        -> xdec::Result<void> {
      if (va < kGlobalBase || va + out.size() > kGlobalBase + kGlobalSlots * 8) {
        return xdec::err(xdec::DiagCode::UnmappedAddress, "unmapped");
      }
      const uint64_t off = va - kGlobalBase;
      for (std::size_t i = 0; i < out.size(); ++i) {
        const uint64_t slot = (off + i) / 8;
        const unsigned shift = static_cast<unsigned>(((off + i) % 8) * 8);
        out[i] = static_cast<std::byte>((globals[slot] >> shift) & 0xffu);
      }
      return xdec::ok();
    };
    xdec::pass::Manager manager;
    manager.setImage(image);
    if ((seed & 1u) == 0) {
      xdec::MemoryFacts facts;
      facts.immutable = [](uint64_t va, uint64_t sz) {
        return va >= kGlobalBase && va + sz <= kGlobalBase + kGlobalSlots * 8;
      };
      manager.setMemoryFacts(facts);
    }
    auto ran = manager.runTo(optimized, registry, Maturity::Vars);
    const std::string runErr = ran ? std::string{} : ran.error().format();
    INFO(runErr);
    REQUIRE(ran);
    REQUIRE(il::verify(optimized, Maturity::Vars).ok());

    for (std::size_t i = 0; i < vectors.size(); ++i) {
      const uint64_t actual =
          evalFunction(optimized, globals, vectors[i][0], vectors[i][1], vectors[i][2]);
      CHECK(actual == expected[i]);
    }

    // Also prove full C structuring & emission succeeds cleanly on every seed.
    const xdec::analysis::StackFrame frame = xdec::analysis::StackFrame::compute(optimized);
    const xdec::analysis::VariableTable vars =
        xdec::analysis::VariableTable::recover(optimized, frame);
    const xdec::analysis::Dominators doms = xdec::analysis::Dominators::compute(optimized);
    const xdec::analysis::PostDominators pdoms = xdec::analysis::PostDominators::compute(optimized);
    const auto loops = xdec::analysis::naturalLoops(optimized, doms);
    const std::string c = xdec::emit::printFunction(
        optimized, vars, frame, xdec::emit::structureFunction(optimized, doms, pdoms, loops),
        xdec::emit::COptions{});
    CHECK_FALSE(c.empty());
  }
}
