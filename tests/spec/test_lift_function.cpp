// liftFunction: recursive-descent discovery of a whole function.
//
// The programs under test are hand-assembled ARM64 fragments held in a map,
// so discovery edge cases — a target landing mid-block, a loop, an unresolved
// indirect branch — are exercised without needing a binary on disk.
#include <catch2/catch_test_macros.hpp>

#include <cstdint>
#include <cstring>
#include <map>
#include <memory>
#include <set>
#include <span>

#include "xdec/il/verify.h"
#include "xdec/spec/compile.h"
#include "xdec/spec/lift.h"

#include "../spec/spec_test_support.h"

using xdec::Result;
using xdec::spec::ByteReader;
using xdec::spec::LiftedFunction;

namespace {

const xdec::spec::SpecEngine& engine() {
  static const std::unique_ptr<xdec::spec::SpecEngine> kEngine = [] {
    auto loaded = xdec::spec::loadSpecFile(xdec::spec::testing::arm64SpecPath());
    if (!loaded) {
      FAIL(loaded.error().format());
    }
    return std::move(loaded).value();
  }();
  return *kEngine;
}

/// A flat memory of 32-bit instruction words; reads outside fail like an
/// unmapped address would.
class WordMemory {
 public:
  void put(uint64_t va, uint32_t word) { words_[va] = word; }

  [[nodiscard]] ByteReader reader() const {
    return [this](uint64_t va, std::span<std::byte> out) -> Result<void> {
      if (out.size() != 4) {
        return xdec::err(xdec::DiagCode::Internal, "test memory is 32-bit words");
      }
      const auto found = words_.find(va);
      if (found == words_.end()) {
        return xdec::err(xdec::DiagCode::BadFormat, "unmapped");
      }
      const uint32_t word = found->second;
      for (unsigned i = 0; i < 4; ++i) {
        out[i] = static_cast<std::byte>((word >> (i * 8)) & 0xff);
      }
      return xdec::ok();
    };
  }

 private:
  std::map<uint64_t, uint32_t> words_;
};

[[nodiscard]] LiftedFunction lift(const WordMemory& memory, uint64_t entry) {
  auto lifted = liftFunction(engine(), memory.reader(), entry);
  const std::string error = lifted ? std::string{} : lifted.error().format();
  INFO(error);
  REQUIRE(lifted);
  return std::move(*lifted);
}

[[nodiscard]] bool hasSuccessor(const xdec::il::Function& function,
                                const xdec::il::Block& block, uint64_t va) {
  for (const xdec::il::BlockId successor : block.successors) {
    if (function.block(successor).va == va) {
      return true;
    }
  }
  return false;
}

// Hand-assembled words (see C4/C6 of the ARM ARM):
constexpr uint32_t kMovX0_0 = 0xd2800000;   // mov x0, #0
constexpr uint32_t kMovX0_1 = 0xd2800020;   // mov x0, #1
constexpr uint32_t kMovX0_2 = 0xd2800040;   // mov x0, #2
constexpr uint32_t kMovX1_1 = 0xd2800021;   // mov x1, #1
constexpr uint32_t kCbzX0_pC = 0xb4000060;  // cbz x0, +12
constexpr uint32_t kB_p8 = 0x14000002;      // b +8
constexpr uint32_t kB_m4 = 0x17ffffff;      // b -4
constexpr uint32_t kRet = 0xd65f03c0;       // ret
constexpr uint32_t kBrX0 = 0xd61f0000;      // br x0

TEST_CASE("a diamond becomes three blocks with two successors at the fork",
          "[lift][function]") {
  WordMemory memory;
  memory.put(0x1000, kMovX0_0);
  memory.put(0x1004, kCbzX0_pC);  // 0x1004 + 12 = 0x1010
  memory.put(0x1008, kMovX0_1);
  memory.put(0x100c, kRet);
  memory.put(0x1010, kMovX0_2);
  memory.put(0x1014, kRet);

  const LiftedFunction lifted = lift(memory, 0x1000);
  const xdec::il::Function& function = *lifted.function;

  REQUIRE(function.blockCount() == 3);
  REQUIRE(function.block(function.entryBlock()).va == 0x1000);
  CHECK(lifted.unresolved.empty());

  const xdec::il::Block& fork = function.block(function.entryBlock());
  REQUIRE(fork.successors.size() == 2);
  CHECK(hasSuccessor(function, fork, 0x1008));
  CHECK(hasSuccessor(function, fork, 0x1010));

  const xdec::il::VerifyReport verified =
      xdec::il::verify(function, xdec::il::Maturity::Lifted);
  for (const xdec::Diag& diag : verified.errors) {
    INFO(diag.format());
  }
  CHECK(verified.ok());
}

TEST_CASE("a backward branch landing mid-block splits it on rescan", "[lift][function]") {
  WordMemory memory;
  memory.put(0x3000, kMovX0_0);
  memory.put(0x3004, kMovX1_1);
  memory.put(0x3008, kB_m4);  // back to 0x3004, inside the block first scanned

  const LiftedFunction lifted = lift(memory, 0x3000);
  const xdec::il::Function& function = *lifted.function;

  // 0x3004 was discovered strictly inside [0x3000, 0x300c): the coarse extent
  // must have been rescanned into [0x3000, 0x3004) + loop block [0x3004, 0x300c).
  REQUIRE(function.blockCount() == 2);

  const xdec::il::Block& head = function.block(function.entryBlock());
  CHECK(head.va == 0x3000);
  CHECK(head.endVa == 0x3004);
  REQUIRE(head.successors.size() == 1);

  const xdec::il::Block& loop = function.block(head.successors.front());
  CHECK(loop.va == 0x3004);
  CHECK(loop.endVa == 0x300c);
  REQUIRE(loop.successors.size() == 1);
  CHECK(function.block(loop.successors.front()).va == 0x3004);  // self-loop
}

TEST_CASE("an indirect branch ends its block unresolved, by design", "[lift][function]") {
  WordMemory memory;
  memory.put(0x4000, kMovX0_0);
  memory.put(0x4004, kBrX0);

  const LiftedFunction lifted = lift(memory, 0x4000);
  const xdec::il::Function& function = *lifted.function;

  REQUIRE(function.blockCount() == 1);
  REQUIRE(lifted.unresolved.size() == 1);
  CHECK(lifted.unresolved.front() == 0x4000);

  const xdec::il::Block& block = function.block(function.entryBlock());
  CHECK(block.successors.empty());
  CHECK(function.op(block.ops.back()).isTerminator());
}

TEST_CASE("dynamic coverage lifts only the observed arm", "[lift][function][trace]") {
  WordMemory memory;
  memory.put(0x1000, kMovX0_0);
  memory.put(0x1004, kCbzX0_pC);  // static arms: 0x1008 and 0x1010
  memory.put(0x1008, kMovX0_1);
  memory.put(0x100c, kRet);
  memory.put(0x1010, kMovX0_2);
  memory.put(0x1014, kRet);

  const std::set<uint64_t> executed{0x1000, 0x1004, 0x1008, 0x100c};
  xdec::spec::LiftCoverage coverage;
  coverage.contains = [&executed](uint64_t va) { return executed.contains(va); };
  coverage.successors = [](uint64_t va) {
    return va == 0x1004 ? std::vector<uint64_t>{0x1008}
                        : std::vector<uint64_t>{};
  };

  auto result = liftFunction(engine(), memory.reader(), 0x1000, {}, &coverage);
  REQUIRE(result);
  const xdec::il::Function& function = *result->function;
  const xdec::il::Block& fork = function.block(function.entryBlock());
  REQUIRE(fork.successors.size() == 1);
  CHECK(function.block(fork.successors.front()).va == 0x1008);
  const xdec::il::BlockId unobserved = function.blockAt(0x1010);
  CHECK((!unobserved.valid() || function.block(unobserved).external));
  CHECK(result->unresolved.empty());
}

TEST_CASE("a branch into the unmapped resolves to a stub block", "[lift][function]") {
  WordMemory memory;
  memory.put(0x5000, kB_p8);  // 0x5008, which is not in the map
  // 0x5004 intentionally absent.

  const LiftedFunction lifted = lift(memory, 0x5000);
  REQUIRE(lifted.external.size() == 1);
  CHECK(lifted.external.front() == 0x5008);
  // The real block plus the stub: the branch resolves to a real BlockId whose
  // address the caller can read back, same contract as liftBasicBlock.
  REQUIRE(lifted.function->blockCount() == 2);
  const xdec::il::Block& entryBlock = lifted.function->block(lifted.entry);
  REQUIRE(entryBlock.successors.size() == 1);
  const xdec::il::Block& stub = lifted.function->block(entryBlock.successors.front());
  CHECK(stub.va == 0x5008);
  CHECK(stub.empty());
}

TEST_CASE("an unconditional branch marked as a tail call lifts as Call + Return instead of inlining",
          "[lift][function]") {
  WordMemory memory;
  memory.put(0x5000, kB_p8);  // b 0x5008
  memory.put(0x5008, kRet);   // external callee body

  auto result = liftFunction(
      engine(), memory.reader(), 0x5000, {}, nullptr, {},
      [](uint64_t, uint64_t target) { return target == 0x5008; });
  REQUIRE(result);
  CHECK(result->function->blockCount() == 1);
  const auto& ops = result->function->block(result->entry).ops;
  REQUIRE(ops.size() >= 2);
  CHECK(result->function->op(ops[ops.size() - 2]).code == xdec::il::OpCode::Call);
  CHECK(result->function->op(ops.back()).code == xdec::il::OpCode::Return);
}

TEST_CASE("static noreturn proof stops block scan after stripped trap/self-loop callees",
          "[lift][function][noreturn]") {
  // 0x6000: bl 0x7000  (calls stripped panic that traps via brk #1)
  // 0x6004: mov x0, #1 (adjacent unrelated function -- must NOT be scanned!)
  // 0x6008: ret
  // 0x7000: bl 0x7100  (transitive noreturn wrapper)
  // 0x7100: b 0x7100   (self-loop: provably never returns)
  constexpr uint32_t kBl_6000_to_7000 = 0x94000400u;  // bl +0x1000
  constexpr uint32_t kBl_7000_to_7100 = 0x94000040u;  // bl +0x100
  constexpr uint32_t kB_Self = 0x14000000u;           // b .

  WordMemory memory;
  memory.put(0x6000, kBl_6000_to_7000);
  memory.put(0x6004, kMovX0_1);
  memory.put(0x6008, kRet);
  memory.put(0x7000, kBl_7000_to_7100);
  memory.put(0x7100, kB_Self);

  const LiftedFunction lifted = lift(memory, 0x6000);
  REQUIRE(lifted.function->blockCount() == 1);
  const xdec::il::Block& entry = lifted.function->block(lifted.entry);
  CHECK(entry.endVa == 0x6004);
  CHECK(lifted.function->op(entry.ops.back()).code == xdec::il::OpCode::Unreachable);
}

TEST_CASE("proven noreturn call does not fall through even when another branch targets the next VA",
          "[lift][function][noreturn]") {
  // 0x6000: cbz x0, 0x600c  (jumps to second error block at 0x600c)
  // 0x6004: bl 0x7000       (first noreturn call, immediately followed by 0x600c leader)
  // 0x6008: bl 0x7000       (unreachable padding; wait — put second error block at 0x6008!)
  // Layout:
  //   0x6000: cbz x0, 0x6008
  //   0x6004: bl 0x7000     (noreturn -> must terminate with Unreachable, NOT Branch to 0x6008!)
  //   0x6008: bl 0x7000     (second noreturn block targeted by cbz at 0x6000)
  //   0x7000: b 0x7000      (self-loop noreturn)
  constexpr uint32_t kCbzX0_p8 = 0xb4000040u;        // cbz x0, +8 -> 0x6008
  constexpr uint32_t kBl_6004_to_7000 = 0x940003ffu;  // bl +0xffc -> 0x7000
  constexpr uint32_t kBl_6008_to_7000 = 0x940003feu;  // bl +0xff8 -> 0x7000
  constexpr uint32_t kB_Self = 0x14000000u;

  WordMemory memory;
  memory.put(0x6000, kCbzX0_p8);
  memory.put(0x6004, kBl_6004_to_7000);
  memory.put(0x6008, kBl_6008_to_7000);
  memory.put(0x7000, kB_Self);

  const LiftedFunction lifted = lift(memory, 0x6000);
  REQUIRE(lifted.function->blockCount() == 3);
  const xdec::il::BlockId b6004 = lifted.function->blockAt(0x6004);
  const xdec::il::BlockId b6008 = lifted.function->blockAt(0x6008);
  REQUIRE(b6004.valid());
  REQUIRE(b6008.valid());
  const xdec::il::Block& firstErr = lifted.function->block(b6004);
  CHECK(firstErr.successors.empty());
  CHECK(lifted.function->op(firstErr.ops.back()).code == xdec::il::OpCode::Unreachable);
  const xdec::il::Block& secondErr = lifted.function->block(b6008);
  CHECK(secondErr.predecessors.size() == 1);
  CHECK(lifted.function->block(secondErr.predecessors.front()).va == 0x6000);
}

TEST_CASE("static noreturn proof does NOT stop when callee has any returning path",
          "[lift][function][noreturn]") {
  // 0x6000: bl 0x7000
  // 0x6004: mov x0, #1
  // 0x6008: ret
  // 0x7000: cbz x0, +0x8 (0x7008); brk #1; 0x7008: ret
  constexpr uint32_t kBl_6000_to_7000 = 0x94000400u;
  constexpr uint32_t kCbzX0_p8 = 0xb4000040u;
  constexpr uint32_t kBrk1 = 0xd4200020u;

  WordMemory memory;
  memory.put(0x6000, kBl_6000_to_7000);
  memory.put(0x6004, kMovX0_1);
  memory.put(0x6008, kRet);
  memory.put(0x7000, kCbzX0_p8);
  memory.put(0x7004, kBrk1);
  memory.put(0x7008, kRet);

  const LiftedFunction lifted = lift(memory, 0x6000);
  REQUIRE(lifted.function->blockCount() == 1);
  const xdec::il::Block& entry = lifted.function->block(lifted.entry);
  CHECK(entry.endVa == 0x600c);
  CHECK(lifted.function->op(entry.ops.back()).code == xdec::il::OpCode::Return);
}

TEST_CASE("unconditional branch to BTI c lifts as tail call, while BTI j stays intra-function",
          "[lift][function][bti]") {
  constexpr uint32_t kBtiC = 0xd503245fu;
  constexpr uint32_t kBtiJ = 0xd503249fu;

  // Case 1: B -> BTI c is architecturally a function entry -> tail call.
  {
    WordMemory memory;
    memory.put(0x5000, kB_p8);  // b 0x5008
    memory.put(0x5008, kBtiC);
    memory.put(0x500c, kRet);

    const LiftedFunction lifted = lift(memory, 0x5000);
    REQUIRE(lifted.function->blockCount() == 1);
    const auto& ops = lifted.function->block(lifted.entry).ops;
    REQUIRE(ops.size() >= 2);
    CHECK(lifted.function->op(ops[ops.size() - 2]).code == xdec::il::OpCode::Call);
    CHECK(lifted.function->op(ops.back()).code == xdec::il::OpCode::Return);
  }

  // Case 2: B -> BTI j is an intra-function jump landing pad -> normal branch.
  {
    WordMemory memory;
    memory.put(0x5000, kB_p8);  // b 0x5008
    memory.put(0x5008, kBtiJ);
    memory.put(0x500c, kRet);

    const LiftedFunction lifted = lift(memory, 0x5000);
    REQUIRE(lifted.function->blockCount() == 2);
  }
}

TEST_CASE("outlined non-AAPCS64 leaf and tail-branch fragments inline bit-exactly at BL sites",
          "[lift][function][outlined]") {
  // 0x6000: bl 0x7000  (outlined tail-branch: mov x19, x0; b 0x7100)
  // 0x6004: bl 0x7010  (outlined leaf: cmp x0, x19; ret)
  // 0x6008: ret
  constexpr uint32_t kBl_6000_to_7000 = 0x94000400u;  // bl +0x1000
  constexpr uint32_t kBl_6004_to_7010 = 0x94000403u;  // bl +0x100c
  constexpr uint32_t kMovX19_X0 = 0xaa0003f3u;        // mov x19, x0
  constexpr uint32_t kB_7004_to_7100 = 0x1400003fu;   // b +0xfc -> 0x7100
  constexpr uint32_t kCmpX0_X19 = 0xeb13001fu;        // cmp x0, x19

  WordMemory memory;
  memory.put(0x6000, kBl_6000_to_7000);
  memory.put(0x6004, kBl_6004_to_7010);
  memory.put(0x6008, kRet);
  memory.put(0x7000, kMovX19_X0);
  memory.put(0x7004, kB_7004_to_7100);
  memory.put(0x7010, kCmpX0_X19);
  memory.put(0x7014, kRet);
  memory.put(0x7100, kRet);

  const LiftedFunction lifted = lift(memory, 0x6000);
  REQUIRE(lifted.function->blockCount() == 1);
  const auto& ops = lifted.function->block(lifted.entry).ops;

  // Expect exactly ONE Call op (to 0x7100 from the inlined tail-branch) and
  // zero calls to 0x7000 or 0x7010, plus a direct WriteReg to nzcv from cmp.
  unsigned callCount = 0;
  uint64_t callTarget = 0;
  bool wroteNzcv = false;
  const xdec::il::RegId nzcv = lifted.function->registers().find("nzcv");
  for (const xdec::il::OpId id : ops) {
    const xdec::il::Op& op = lifted.function->op(id);
    if (op.code == xdec::il::OpCode::Call) {
      ++callCount;
      const auto operands = lifted.function->operands(op);
      REQUIRE(!operands.empty());
      const xdec::il::Expr& tgt = lifted.function->expr(operands[0]);
      if (tgt.op == xdec::il::ExprOp::Const) {
        callTarget = tgt.immediate;
      }
    } else if (op.code == xdec::il::OpCode::WriteReg &&
               op.payload == nzcv.index()) {
      wroteNzcv = true;
    }
  }
  CHECK(callCount == 1);
  CHECK(callTarget == 0x7100);
  CHECK(wroteNzcv);
}

TEST_CASE("compliant AAPCS64 leaf function is NOT inlined as an outlined fragment",
          "[lift][function][outlined]") {
  // 0x6000: bl 0x7000; ret
  // 0x7000: mov x0, #1; ret  (valid standalone AAPCS64 leaf -> keep as Call!)
  constexpr uint32_t kBl_6000_to_7000 = 0x94000400u;

  WordMemory memory;
  memory.put(0x6000, kBl_6000_to_7000);
  memory.put(0x6004, kRet);
  memory.put(0x7000, kMovX0_1);
  memory.put(0x7004, kRet);

  const LiftedFunction lifted = lift(memory, 0x6000);
  REQUIRE(lifted.function->blockCount() == 1);
  bool called7000 = false;
  for (const xdec::il::OpId id : lifted.function->block(lifted.entry).ops) {
    const xdec::il::Op& op = lifted.function->op(id);
    if (op.code == xdec::il::OpCode::Call) {
      const auto operands = lifted.function->operands(op);
      if (!operands.empty() && lifted.function->expr(operands[0]).op == xdec::il::ExprOp::Const &&
          lifted.function->expr(operands[0]).immediate == 0x7000) {
        called7000 = true;
      }
    }
  }
  CHECK(called7000);
}

TEST_CASE("SaveLR outlined fragment (str x30,[sp,#-16]! .. bl .. ldr x30,[sp],#16; ret) inlines bit-exactly",
          "[lift][function][outlined]") {
  // 0x6000: bl 0x7000; ret
  // 0x7000: str x30, [sp, #-16]!; mov x19, x0; bl 0x7100; ldr x30, [sp], #16; ret
  // 0x7100: bti c; ret
  constexpr uint32_t kBl_6000_to_7000 = 0x94000400u;
  constexpr uint32_t kStrX30Pre16 = 0xf81f0ffeu;
  constexpr uint32_t kMovX19_X0 = 0xaa0003f3u;
  constexpr uint32_t kBl_7008_to_7100 = 0x9400003eu;
  constexpr uint32_t kLdrX30Post16 = 0xf84107feu;
  constexpr uint32_t kBtiC = 0xd503245fu;

  WordMemory memory;
  memory.put(0x6000, kBl_6000_to_7000);
  memory.put(0x6004, kRet);
  memory.put(0x7000, kStrX30Pre16);
  memory.put(0x7004, kMovX19_X0);
  memory.put(0x7008, kBl_7008_to_7100);
  memory.put(0x700c, kLdrX30Post16);
  memory.put(0x7010, kRet);
  memory.put(0x7100, kBtiC);
  memory.put(0x7104, kRet);

  const LiftedFunction lifted = lift(memory, 0x6000);
  REQUIRE(lifted.function->blockCount() == 1);
  bool called7000 = false;
  bool called7100 = false;
  for (const xdec::il::OpId id : lifted.function->block(lifted.entry).ops) {
    const xdec::il::Op& op = lifted.function->op(id);
    if (op.code == xdec::il::OpCode::Call) {
      const auto operands = lifted.function->operands(op);
      if (!operands.empty() && lifted.function->expr(operands[0]).op == xdec::il::ExprOp::Const) {
        const uint64_t tgt = lifted.function->expr(operands[0]).immediate;
        if (tgt == 0x7000) called7000 = true;
        if (tgt == 0x7100) called7100 = true;
      }
    }
  }
  CHECK_FALSE(called7000);
  CHECK(called7100);
}

TEST_CASE("noreturn cache is not poisoned by depth-budget exhaustion on an earlier deep call",
          "[lift][function][noreturn]") {
  // Build a chain of 7 wrappers W0 -> W1 -> ... -> W6 -> HALT (depth 8 from W0),
  // where W0 returns after calling W1 (Wait: W0 calls W1 then ret), and caller
  // calls W0 first (hitting depth limit inside W5/W6 -> HALT), THEN calls W6
  // directly at depth 0. W6 MUST still be proven noreturn and NOT fall through!
  //   0x6000: bl 0x7000 (W0); bl 0x7060 (W6); mov x0, #1; ret
  //   0x7000 (W0): bl 0x7010; ret
  //   ...
  //   0x7050 (W5): bl 0x7060; ret
  //   0x7060 (W6): bl 0x7070; ret
  //   0x7070 (W7): bl 0x7080; ret
  //   0x7080 (HALT): b 0x7080 (self-loop!)
  const auto encodeBl = [](uint64_t from, uint64_t to) -> uint32_t {
    const int64_t diff = static_cast<int64_t>(to - from) >> 2;
    return 0x94000000u | (static_cast<uint32_t>(diff) & 0x03ffffffu);
  };
  constexpr uint32_t kB_Self = 0x14000000u;

  WordMemory memory;
  memory.put(0x6000, encodeBl(0x6000, 0x7000));  // deep probe hits depth limit inside W6/W7
  memory.put(0x6004, encodeBl(0x6004, 0x7060));  // direct call to W6 -> must still be noreturn!
  memory.put(0x6008, kMovX0_1);                  // next function -- must NOT be scanned!
  memory.put(0x600c, kRet);
  for (uint64_t i = 0; i < 8; ++i) {
    const uint64_t va = 0x7000 + i * 0x10;
    memory.put(va, encodeBl(va, va + 0x10));
    memory.put(va + 4, kRet);
  }
  // Make W6..W7 actually noreturn (no ret after their bl), while W0..W5 return
  // only if callee returns; W0 -> W1 -> ... -> W7 -> HALT has depth 8 from W0!
  // Put a conditional ret in W0 so W0 itself returns while still probing W1..W7.
  memory.put(0x7000, kCbzX0_pC);                 // cbz x0, 0x700c (ret)
  memory.put(0x7004, encodeBl(0x7004, 0x7010));  // calls W1 -> ... -> W7 -> HALT
  memory.put(0x7008, kRet);
  memory.put(0x700c, kRet);
  memory.put(0x7080, kB_Self);

  const LiftedFunction lifted = lift(memory, 0x6000);
  REQUIRE(lifted.function->blockCount() == 1);
  const xdec::il::Block& entry = lifted.function->block(lifted.entry);
  CHECK(entry.endVa == 0x6008);
  CHECK(lifted.function->op(entry.ops.back()).code == xdec::il::OpCode::Unreachable);
}

TEST_CASE("LR-relative ReturnRedirect thunk terminates bl block without scanning inline table",
          "[lift][function][outlined]") {
  // Dispatcher thunk at 0x7000:
  //   0x7000: stp x0, x1, [sp, #-0x10]!     (0xa9bf07e0)
  //   0x7004: ldr w0, [x30, w0, uxtw #2]    (0xb8605bc0)
  //   0x7008: add x30, x30, w0, uxtw        (0x8b2043de)
  //   0x700c: ldp x0, x1, [sp], #0x10       (0xa8c107e0)
  //   0x7010: ret                           (0xd65f03c0)
  // Caller at 0x6000:
  //   0x6000: mov x0, #0
  //   0x6004: bl 0x7000
  //   0x6008: .word 0x00000008              (inline u32 offset -> decodes as udf #8!)
  constexpr uint32_t kStpX0X1Pre = 0xa9bf07e0u;
  constexpr uint32_t kLdrW0X30Idx = 0xb8605bc0u;
  constexpr uint32_t kAddX30W0Uxtw = 0x8b2043deu;
  constexpr uint32_t kLdpX0X1Post = 0xa8c107e0u;
  constexpr uint32_t kBl_6004_to_7000 = 0x940003ffu;  // bl +0xffc -> 0x7000

  WordMemory memory;
  memory.put(0x6000, kMovX0_0);
  memory.put(0x6004, kBl_6004_to_7000);
  memory.put(0x6008, 0x00000008u);  // inline u32 offset (would decode as udf #8)
  memory.put(0x7000, kStpX0X1Pre);
  memory.put(0x7004, kLdrW0X30Idx);
  memory.put(0x7008, kAddX30W0Uxtw);
  memory.put(0x700c, kLdpX0X1Post);
  memory.put(0x7010, kRet);

  // Caller lift: bl is inlined into IndirectBranch(x30) and never scans 0x6008.
  {
    const LiftedFunction lifted = lift(memory, 0x6000);
    REQUIRE(lifted.function->blockCount() == 1);
    const xdec::il::Block& entry = lifted.function->block(lifted.entry);
    CHECK(entry.endVa == 0x6008);
    REQUIRE(lifted.unresolved.size() == 1);
    CHECK(lifted.unresolved.front() == 0x6000);
    CHECK(lifted.function->op(entry.ops.back()).code == xdec::il::OpCode::IndirectBranch);
    for (const xdec::il::OpId oid : entry.ops) {
      const xdec::il::Op& op = lifted.function->op(oid);
      CHECK(op.code != xdec::il::OpCode::Call);
      CHECK(op.code != xdec::il::OpCode::Unimplemented);
    }
    const xdec::il::VerifyReport verified =
        xdec::il::verify(*lifted.function, xdec::il::Maturity::Lifted);
    CHECK(verified.ok());
  }

  // Standalone lift of the thunk itself: final ret lowers to IndirectBranch(x30).
  {
    const LiftedFunction lifted = lift(memory, 0x7000);
    REQUIRE(lifted.function->blockCount() == 1);
    const xdec::il::Block& entry = lifted.function->block(lifted.entry);
    REQUIRE(lifted.unresolved.size() == 1);
    CHECK(lifted.unresolved.front() == 0x7000);
    CHECK(lifted.function->op(entry.ops.back()).code == xdec::il::OpCode::IndirectBranch);
    const xdec::il::VerifyReport verified =
        xdec::il::verify(*lifted.function, xdec::il::Maturity::Lifted);
    CHECK(verified.ok());
  }
}

TEST_CASE("leaf function saving and restoring x30 is NOT treated as ReturnRedirect",
          "[lift][function][outlined]") {
  // 0x6000: bl 0x7000; ret
  // 0x7000: stp x29, x30, [sp, #-16]!; mov x0, #1; ldp x29, x30, [sp], #16; ret
  constexpr uint32_t kBl_6000_to_7000 = 0x94000400u;
  constexpr uint32_t kStpFpLrPre = 0xa9bf7bfdu;
  constexpr uint32_t kLdpFpLrPost = 0xa8c17bfdu;

  WordMemory memory;
  memory.put(0x6000, kBl_6000_to_7000);
  memory.put(0x6004, kRet);
  memory.put(0x7000, kStpFpLrPre);
  memory.put(0x7004, kMovX0_1);
  memory.put(0x7008, kLdpFpLrPost);
  memory.put(0x700c, kRet);

  // Caller keeps Call(0x7000) and falls through to 0x6004 ret.
  {
    const LiftedFunction lifted = lift(memory, 0x6000);
    REQUIRE(lifted.function->blockCount() == 1);
    CHECK(lifted.unresolved.empty());
    const xdec::il::Block& entry = lifted.function->block(lifted.entry);
    CHECK(lifted.function->op(entry.ops.back()).code == xdec::il::OpCode::Return);
    bool called7000 = false;
    for (const xdec::il::OpId oid : entry.ops) {
      const xdec::il::Op& op = lifted.function->op(oid);
      if (op.code == xdec::il::OpCode::Call &&
          lifted.function->expr(lifted.function->operands(op)[0]).immediate == 0x7000) {
        called7000 = true;
      }
    }
    CHECK(called7000);
  }

  // Standalone lift keeps Return (not IndirectBranch).
  {
    const LiftedFunction lifted = lift(memory, 0x7000);
    REQUIRE(lifted.function->blockCount() == 1);
    CHECK(lifted.unresolved.empty());
    CHECK(lifted.function->op(lifted.function->block(lifted.entry).ops.back()).code ==
          xdec::il::OpCode::Return);
  }
}

TEST_CASE("leaf function with non-stack store saving and restoring x30 is NOT ReturnRedirect",
          "[lift][function][outlined]") {
  // 0x6000: bl 0x7000; ret
  // 0x7000: stp x29, x30, [sp, #-16]!; str w0, [x1]; ldp x29, x30, [sp], #16; ret
  constexpr uint32_t kBl_6000_to_7000 = 0x94000400u;
  constexpr uint32_t kStpFpLrPre = 0xa9bf7bfdu;
  constexpr uint32_t kStrW0X1 = 0xb9000020u;
  constexpr uint32_t kLdpFpLrPost = 0xa8c17bfdu;

  WordMemory memory;
  memory.put(0x6000, kBl_6000_to_7000);
  memory.put(0x6004, kRet);
  memory.put(0x7000, kStpFpLrPre);
  memory.put(0x7004, kStrW0X1);
  memory.put(0x7008, kLdpFpLrPost);
  memory.put(0x700c, kRet);

  // Caller must keep Call(0x7000) and fall through to 0x6004 ret (no false ReturnRedirect).
  {
    const LiftedFunction lifted = lift(memory, 0x6000);
    REQUIRE(lifted.function->blockCount() == 1);
    CHECK(lifted.unresolved.empty());
    const xdec::il::Block& entry = lifted.function->block(lifted.entry);
    CHECK(lifted.function->op(entry.ops.back()).code == xdec::il::OpCode::Return);
  }

  // Standalone lift must keep Return (not IndirectBranch).
  {
    const LiftedFunction lifted = lift(memory, 0x7000);
    REQUIRE(lifted.function->blockCount() == 1);
    CHECK(lifted.unresolved.empty());
    CHECK(lifted.function->op(lifted.function->block(lifted.entry).ops.back()).code ==
          xdec::il::OpCode::Return);
  }
}

}  // namespace
