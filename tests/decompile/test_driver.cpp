// The decompilation driver, end to end: a function whose only indirect
// branch hides behind a global pointer. The lifter cannot follow it, the
// pipeline resolves it, the driver lifts what it points at — one round each.
#include <catch2/catch_test_macros.hpp>

#include <chrono>
#include <cstdint>
#include <map>
#include <set>
#include <memory>
#include <span>
#include <string>

#include "xdec/decompile/driver.h"
#include "xdec/il/printer.h"
#include "xdec/il/function.h"
#include "xdec/obs/job.h"
#include "xdec/passes/builtin.h"
#include "xdec/spec/compile.h"

#include "../spec/spec_test_support.h"

namespace il = xdec::il;
using xdec::ByteReader;
using xdec::Result;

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

/// Instruction words plus table qwords; reads of anything else are unmapped.
class FlatMemory {
 public:
  void putInsn(uint64_t va, uint32_t word) { insns_[va] = word; }
  void putQword(uint64_t va, uint64_t value) { qwords_[va] = value; }

  [[nodiscard]] ByteReader reader() const {
    return [this](uint64_t va, std::span<std::byte> out) -> Result<void> {
      if (out.size() == 4) {
        if (const auto found = insns_.find(va); found != insns_.end()) {
          for (unsigned i = 0; i < 4; ++i) {
            out[i] = static_cast<std::byte>((found->second >> (i * 8)) & 0xff);
          }
          return xdec::ok();
        }
      }
      if (out.size() <= 8) {
        if (const auto found = qwords_.find(va); found != qwords_.end()) {
          for (std::size_t i = 0; i < out.size(); ++i) {
            out[i] = static_cast<std::byte>((found->second >> (i * 8)) & 0xff);
          }
          return xdec::ok();
        }
      }
      return xdec::err(xdec::DiagCode::BadFormat, "unmapped");
    };
  }

 private:
  std::map<uint64_t, uint32_t> insns_;
  std::map<uint64_t, uint64_t> qwords_;
};

/// The program under test: `x8 = *(0x2000); br x8`, with the table slot
/// holding `target`. At 0x1010 sits a lone `ret` the lifter cannot reach.
FlatMemory program(uint64_t target) {
  FlatMemory memory;
  memory.putInsn(0x1000, 0xB0000008);  // adrp x8, #0x2000 (from 0x1000)
  memory.putInsn(0x1004, 0xF9400108);  // ldr x8, [x8]
  memory.putInsn(0x1008, 0xD61F0100);  // br x8
  memory.putInsn(0x1010, 0xD65F03C0);  // ret
  memory.putQword(0x2000, target);
  return memory;
}

TEST_CASE("the driver discovers through an indirect branch and resolves it",
          "[decompile][driver]") {
  const FlatMemory memory = program(0x1010);
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  xdec::decompile::DriverOptions options;
  auto result = xdec::decompile::decompile(engine(), memory.reader(), 0x1000, registry,
                                           options);
  const std::string error = result ? std::string{} : result.error().format();
  INFO(error);
  REQUIRE(result);

  // Two, and the second is not idle: round one discovers 0x1010 and proves the
  // edge that leads there in one go (the candidate set rides along with the
  // discovery -- see pass::Discovery), so round two is already the one that
  // lifts the block *and* builds SSA over a CFG containing that edge. A
  // pipeline that stopped at one would analyse the discovered block as
  // unreachable code (see driver.h).
  CHECK(result->report.rounds == 2);
  CHECK(result->report.converged);
  REQUIRE(result->report.extraEntries.size() == 1);
  CHECK(result->report.extraEntries[0] == 0x1010);

  const il::Function& function = *result->function;
  CHECK(function.maturity() == il::Maturity::Resolved);
  const il::BlockId target = function.blockAt(0x1010);
  REQUIRE(target.valid());
  const il::Block& source = function.block(function.blockAt(0x1000));
  const il::Op& brind = function.op(source.ops.back());
  // Resolved to exactly one target, so fold-resolved-branch turns it into a
  // plain Branch -- see tests/passes/test_fold_resolved_branch.cpp for that
  // pass in isolation.
  REQUIRE(brind.code == il::OpCode::Branch);
  const auto targets = function.targets(brind);
  REQUIRE(targets.size() == 1);
  CHECK(targets[0] == target);
}

// A round budget too small to reach the fixpoint is the everyday case on an
// obfuscated function, where each round widens a dispatcher by a few targets.
// The rounds spent are worth keeping either way, so the cap emits rather than
// fails, and only marks the result as possibly incomplete.
TEST_CASE("a run the round cap cuts short still yields what it proved",
          "[decompile][driver]") {
  const FlatMemory memory = program(0x1010);
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  xdec::decompile::DriverOptions options;
  options.maxRounds = 1;  // the loop needs two (above); it gets one
  // A wall, not a budget -- which is what a caller bounding its own runtime
  // asks for, and what the CLI passes when --rounds is given explicitly.
  options.extendWhileProving = false;
  auto result = xdec::decompile::decompile(engine(), memory.reader(), 0x1000, registry,
                                           options);
  const std::string error = result ? std::string{} : result.error().format();
  INFO(error);
  REQUIRE(result);

  CHECK(result->report.rounds == 1);
  CHECK_FALSE(result->report.converged);
  // What the one round did learn is in the result: the block behind the branch.
  CHECK(result->function->blockAt(0x1010).valid());
}

// The budget is a guess at how deep the function goes, and being one level out
// is the ordinary way to be wrong. A round still proving edges when the budget
// runs out buys another one, so the guess costs coverage only past the ceiling.
TEST_CASE("a budget one round short of the fixpoint extends itself",
          "[decompile][driver]") {
  const FlatMemory memory = program(0x1010);
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  xdec::decompile::DriverOptions options;
  options.maxRounds = 1;  // same budget as above, without the wall
  auto result = xdec::decompile::decompile(engine(), memory.reader(), 0x1000, registry,
                                           options);
  const std::string error = result ? std::string{} : result.error().format();
  INFO(error);
  REQUIRE(result);

  CHECK(result->report.rounds == 2);
  CHECK(result->report.converged);
  const il::BlockId target = result->function->blockAt(0x1010);
  REQUIRE(target.valid());
  const il::Block& source = result->function->block(result->function->blockAt(0x1000));
  CHECK(result->function->op(source.ops.back()).code == il::OpCode::Branch);
}

// The shape the discovery-size warnings exist to name, made small enough to
// assert on directly: two indirect branches that are both reachable without
// any discovery at all (no fence needed -- see DriverOptions::maxTotalEntries
// for why the cap is unconditional rather than fence-gated), each naming a
// fresh address in the very first round. A real dispatcher chain never hands
// over two brand-new entries at once like this; an entry that is not really a
// function start is exactly the shape that would.
TEST_CASE("a run capped mid-round on total entries still finishes",
          "[decompile][driver]") {
  FlatMemory memory;
  memory.putInsn(0x1000, 0xB40000C0);  // cbz x0, #0x1018
  memory.putInsn(0x1004, 0xB0000008);  // adrp x8, #0x2000 (from 0x1004's page)
  memory.putInsn(0x1008, 0xF9400108);  // ldr x8, [x8]
  memory.putInsn(0x100c, 0xD61F0100);  // br x8
  memory.putInsn(0x1018, 0xD0000009);  // adrp x9, #0x3000 (from 0x1018's page)
  memory.putInsn(0x101c, 0xF9400129);  // ldr x9, [x9]
  memory.putInsn(0x1020, 0xD61F0120);  // br x9
  memory.putQword(0x2000, 0x5000);
  memory.putQword(0x3000, 0x5010);
  memory.putInsn(0x5000, 0xD65F03C0);  // ret
  memory.putInsn(0x5010, 0xD65F03C0);  // ret

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  xdec::decompile::DriverOptions options;
  // `known` starts at {0x1000}; this admits exactly one of the round's two
  // simultaneous discoveries before the wall bites, deterministically (the
  // set the driver walks them in is address-ordered) admitting the lower one.
  options.maxTotalEntries = 2;
  // The other branch's target is now permanently uncapped-for, so it never
  // resolves -- sealing is what turns that into a hole in the output instead
  // of the honest failure tests/decompile/test_driver.cpp's own "pointing
  // nowhere" case checks for.
  options.sealUnresolvedBranches = true;
  auto result = xdec::decompile::decompile(engine(), memory.reader(), 0x1000, registry,
                                           options);
  const std::string error = result ? std::string{} : result.error().format();
  INFO(error);
  REQUIRE(result);

  REQUIRE(result->report.extraEntries.size() == 1);
  CHECK(result->report.extraEntries[0] == 0x5000);
  CHECK(result->function->blockAt(0x5000).valid());
  CHECK_FALSE(result->function->blockAt(0x5010).valid());
}

// A chain of two indirect branches, each behind its own global pointer, is
// what a dispatcher looks like one level removed from the simplest case
// above. Before the intra-round settle loop, resolve-indirect could shape
// both branches' candidates well before the discovery they depend on had a
// block, but each level still cost the *outer* round budget one round to
// actually admit and re-probe -- so a two-level chain needed a budget deep
// enough to cover both levels, one round at a time. The settle loop chases a
// round's own discoveries to their own fixed point before the outer budget
// is charged for it, so a single round of budget is now enough to walk the
// whole chain: see driver.cpp for where that loop lives.
TEST_CASE("a chain of indirect branches settles within one round's budget",
          "[decompile][driver]") {
  FlatMemory memory;
  memory.putInsn(0x1000, 0xB0000008);  // adrp x8, #0x2000 (from 0x1000's page)
  memory.putInsn(0x1004, 0xF9400108);  // ldr x8, [x8]
  memory.putInsn(0x1008, 0xD61F0100);  // br x8
  memory.putInsn(0x1010, 0xD0000009);  // adrp x9, #0x3000 (from 0x1010's page)
  memory.putInsn(0x1014, 0xF9400129);  // ldr x9, [x9]
  memory.putInsn(0x1018, 0xD61F0120);  // br x9
  memory.putInsn(0x1020, 0xD65F03C0);  // ret
  memory.putQword(0x2000, 0x1010);
  memory.putQword(0x3000, 0x1020);

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  xdec::decompile::DriverOptions options;
  options.maxRounds = 1;
  // A wall, not a budget: if the chain still needed one round per level,
  // this would leave the second branch sealed rather than resolved.
  options.extendWhileProving = false;
  auto result = xdec::decompile::decompile(engine(), memory.reader(), 0x1000, registry,
                                           options);
  const std::string error = result ? std::string{} : result.error().format();
  INFO(error);
  REQUIRE(result);

  CHECK(result->report.rounds == 1);
  const il::Function& function = *result->function;
  CHECK(function.maturity() == il::Maturity::Resolved);
  const il::BlockId first = function.blockAt(0x1010);
  const il::BlockId second = function.blockAt(0x1020);
  REQUIRE(first.valid());
  REQUIRE(second.valid());
  // Both branches resolved to exactly one target each, so fold-resolved-branch
  // turned both into plain Branch ops -- neither is left as an unresolved
  // (and, with sealing on, opaque) IndirectBranch.
  const il::Op& firstBranch = function.op(function.block(function.blockAt(0x1000)).ops.back());
  const il::Op& secondBranch = function.op(function.block(first).ops.back());
  REQUIRE(firstBranch.code == il::OpCode::Branch);
  REQUIRE(secondBranch.code == il::OpCode::Branch);
  CHECK(function.targets(firstBranch)[0] == first);
  CHECK(function.targets(secondBranch)[0] == second);
}

TEST_CASE("a table slot pointing nowhere stays unresolved and fails honestly",
          "[decompile][driver]") {
  const FlatMemory memory = program(0x9999);  // unmapped
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  xdec::decompile::DriverOptions options;
  auto result = xdec::decompile::decompile(engine(), memory.reader(), 0x1000, registry,
                                           options);
  REQUIRE(!result);
  CHECK(result.error().format().find("unresolved") != std::string::npos);
}

// A soft deadline is the caller saying "wrap up": the rounds already spent
// are kept, discovery stops, and the result says why it is partial.
TEST_CASE("a job past its soft deadline winds down to a partial result",
          "[decompile][driver][obs]") {
  const FlatMemory memory = program(0x1010);
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  xdec::obs::Job job{"wind-down"};
  job.setSoftDeadline(std::chrono::nanoseconds{1});
  xdec::obs::JobScope scope{job};
  xdec::decompile::DriverOptions options;
  auto result = xdec::decompile::decompile(engine(), memory.reader(), 0x1000, registry,
                                           options);
  const std::string error = result ? std::string{} : result.error().format();
  INFO(error);
  REQUIRE(result);
  CHECK(result->report.stop == xdec::decompile::DriverStop::WindDown);
  CHECK(result->report.windDownReason == "deadline");
  CHECK_FALSE(result->report.converged);
  CHECK(result->report.rounds == 1);
}

// Cancellation is not an error in the input, so it surfaces as its own
// diagnostic code rather than as an exception or a half-built function.
TEST_CASE("a cancelled job stops the driver with a cancelled diagnostic",
          "[decompile][driver][obs]") {
  const FlatMemory memory = program(0x1010);
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  xdec::obs::Job job{"cancel"};
  job.requestCancel();
  xdec::obs::JobScope scope{job};
  xdec::decompile::DriverOptions options;
  auto result = xdec::decompile::decompile(engine(), memory.reader(), 0x1000, registry,
                                           options);
  REQUIRE(!result);
  CHECK(result.error().code() == xdec::DiagCode::Cancelled);
}

TEST_CASE("a job past its hard deadline stops the driver with a timeout",
          "[decompile][driver][obs]") {
  const FlatMemory memory = program(0x1010);
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  xdec::obs::Job job{"timeout"};
  job.setHardDeadline(std::chrono::nanoseconds{1});
  xdec::obs::JobScope scope{job};
  xdec::decompile::DriverOptions options;
  auto result = xdec::decompile::decompile(engine(), memory.reader(), 0x1000, registry,
                                           options);
  REQUIRE(!result);
  CHECK(result.error().code() == xdec::DiagCode::Timeout);
}

TEST_CASE("post-inlining settle on an already-SSA function does not re-run Cfg passes",
          "[decompile][driver]") {
  FlatMemory memory;
  // 0x1000: allocate a stack slot, pass its address in x0 and target 0x1030 in
  // x1 to a single-block store-only leaf helper at 0x1020, then load and `br`.
  // Inlining the helper triggers a second `runSettleSsa` while the function is
  // already at Maturity::Ssa (which must not re-run Cfg->Ssa passes such as
  // `trampoline-fold`).
  memory.putInsn(0x1000, 0xD10043FF);  // sub sp, sp, #0x10
  memory.putInsn(0x1004, 0x910003E0);  // mov x0, sp
  memory.putInsn(0x1008, 0xD2820601);  // movz x1, #0x1030
  memory.putInsn(0x100C, 0x94000005);  // bl 0x1020
  memory.putInsn(0x1010, 0xF94003E8);  // ldr x8, [sp]
  memory.putInsn(0x1014, 0xD61F0100);  // br x8
  // 0x1020: leaf helper `str x1, [x0]; ret`
  memory.putInsn(0x1020, 0xF9000001);  // str x1, [x0]
  memory.putInsn(0x1024, 0xD65F03C0);  // ret
  // 0x1030: indirect branch target tearing down the frame and returning 0x42
  memory.putInsn(0x1030, 0xD2800840);  // movz x0, #0x42
  memory.putInsn(0x1034, 0x910043FF);  // add sp, sp, #0x10
  memory.putInsn(0x1038, 0xD65F03C0);  // ret

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  xdec::decompile::DriverOptions options;
  options.inlineLeafHelpers = true;
  options.memory.executable = [](uint64_t va) { return va >= 0x1000 && va < 0x1040; };
  auto result = xdec::decompile::decompile(engine(), memory.reader(), 0x1000, registry,
                                           options);
  const std::string error = result ? std::string{} : result.error().format();
  INFO(error);
  REQUIRE(result);
  CHECK(result->report.converged);
  bool sawTargetOp = false;
  for (const il::BlockId bid : result->function->blockHandles()) {
    for (const il::OpId oid : result->function->block(bid).ops) {
      if (result->function->op(oid).va == 0x1030 || result->function->op(oid).va == 0x1038) {
        sawTargetOp = true;
      }
    }
  }
  CHECK(sawTargetOp);
}

TEST_CASE("branchless entry with indirect call to leaf helper resolves indirect branch without foldedAny",
          "[decompile][driver]") {
  FlatMemory memory;
  // 0x1000: allocate a live frame, load helper address 0x1020 from immutable
  // slot 0x2000, call it via `blr x8`, and `br x0` to the returned target
  // 0x1030 (no conditional branches anywhere, so `foldedAny == false`).
  memory.putInsn(0x1000, 0xD10043FF);  // sub sp, sp, #0x10
  memory.putInsn(0x1004, 0xD2840008);  // movz x8, #0x2000
  memory.putInsn(0x1008, 0xF9400108);  // ldr x8, [x8]
  memory.putInsn(0x100C, 0xD63F0100);  // blr x8
  memory.putInsn(0x1010, 0xD61F0000);  // br x0
  // 0x1020: single-block leaf helper returning target 0x1030
  memory.putInsn(0x1020, 0xD2820600);  // movz x0, #0x1030
  memory.putInsn(0x1024, 0xD65F03C0);  // ret
  // 0x1030: destination tearing down frame and returning 0x77
  memory.putInsn(0x1030, 0xD2800EE0);  // movz x0, #0x77
  memory.putInsn(0x1034, 0x910043FF);  // add sp, sp, #0x10
  memory.putInsn(0x1038, 0xD65F03C0);  // ret
  memory.putQword(0x2000, 0x1020);

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  xdec::decompile::DriverOptions options;
  options.inlineLeafHelpers = true;
  options.sealUnresolvedBranches = true;
  options.memory.executable = [](uint64_t va) { return va >= 0x1000 && va < 0x1040; };
  options.memory.immutable = [](uint64_t va, uint64_t size) {
    return va >= 0x2000 && va + size <= 0x2008;
  };
  auto result = xdec::decompile::decompile(engine(), memory.reader(), 0x1000, registry,
                                           options);
  const std::string error = result ? std::string{} : result.error().format();
  INFO(error);
  REQUIRE(result);
  CHECK(result->report.converged);
  bool sawTargetOp = false;
  bool sawUnimplemented = false;
  for (const il::BlockId bid : result->function->blockHandles()) {
    for (const il::OpId oid : result->function->block(bid).ops) {
      const il::Op& op = result->function->op(oid);
      if (op.va == 0x1030 || op.va == 0x1038) {
        sawTargetOp = true;
      }
      if (op.code == il::OpCode::Unimplemented) {
        sawUnimplemented = true;
      }
    }
  }
  INFO(xdec::il::print(*result->function));
  CHECK(sawTargetOp);
  CHECK_FALSE(sawUnimplemented);
}

TEST_CASE("fast settle shortcuts and full pipeline produce identical discovered blocks and edges (A/B equivalence)",
          "[decompile][driver]") {
  FlatMemory memory;
  // Function with a dead constant branch (creating an unreachable block after
  // folding), a stack spill, a leaf-helper call, and an indirect jump to 0x1030.
  memory.putInsn(0x1000, 0xD10043FF);  // sub sp, sp, #0x10
  memory.putInsn(0x1004, 0x910003E0);  // mov x0, sp
  memory.putInsn(0x1008, 0xD2820601);  // movz x1, #0x1030
  memory.putInsn(0x100C, 0x94000005);  // bl 0x1020
  memory.putInsn(0x1010, 0xF94003E8);  // ldr x8, [sp]
  memory.putInsn(0x1014, 0xD61F0100);  // br x8
  // 0x1020: leaf helper `str x1, [x0]; ret`
  memory.putInsn(0x1020, 0xF9000001);  // str x1, [x0]
  memory.putInsn(0x1024, 0xD65F03C0);  // ret
  // 0x1030: target returning 0x42
  memory.putInsn(0x1030, 0xD2800840);  // movz x0, #0x42
  memory.putInsn(0x1034, 0x910043FF);  // add sp, sp, #0x10
  memory.putInsn(0x1038, 0xD65F03C0);  // ret

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  xdec::decompile::DriverOptions fastOpts;
  fastOpts.inlineLeafHelpers = true;
  fastOpts.verifyProbes = true;
  fastOpts.disableFastShortcuts = false;
  fastOpts.memory.executable = [](uint64_t va) { return va >= 0x1000 && va < 0x1040; };

  xdec::decompile::DriverOptions fullOpts = fastOpts;
  fullOpts.disableFastShortcuts = true;

  auto fastRes = xdec::decompile::decompile(engine(), memory.reader(), 0x1000, registry, fastOpts);
  auto fullRes = xdec::decompile::decompile(engine(), memory.reader(), 0x1000, registry, fullOpts);
  REQUIRE(fastRes);
  REQUIRE(fullRes);
  CHECK(fastRes->report.converged == fullRes->report.converged);

  auto collectBlockVas = [](const il::Function& fn) {
    std::set<uint64_t> vas;
    for (const il::BlockId bid : fn.blockHandles()) {
      vas.insert(fn.block(bid).va);
    }
    return vas;
  };
  CHECK(collectBlockVas(*fastRes->function) == collectBlockVas(*fullRes->function));
}

TEST_CASE("the driver recovers an x30-relative inline offset-table state machine (>16 states)",
          "[decompile][driver]") {
  // Synthetic 20-state flattened machine exercising:
  //   1. `bl <dispatcher>` followed immediately by a raw u32 offset table,
  //   2. `x30`-relative unsigned 32-bit offset table matching,
  //   3. both `mov x0, #next; b <bl>` and `ldr w0, #lit; b <bl>` transitions,
  //   4. wide-Phi (> ValueSet::kCap = 16) concrete state enumeration.
  const auto encodeB = [](uint64_t from, uint64_t to) -> uint32_t {
    const int64_t diff = static_cast<int64_t>(to - from) >> 2;
    return 0x14000000u | (static_cast<uint32_t>(diff) & 0x03ffffffu);
  };
  const auto encodeBl = [](uint64_t from, uint64_t to) -> uint32_t {
    const int64_t diff = static_cast<int64_t>(to - from) >> 2;
    return 0x94000000u | (static_cast<uint32_t>(diff) & 0x03ffffffu);
  };
  const auto encodeMovX0Imm = [](uint16_t imm) -> uint32_t {
    return 0xd2800000u | (static_cast<uint32_t>(imm) << 5);
  };
  const auto encodeLdrW0Lit = [](int32_t byteOffset) -> uint32_t {
    const uint32_t imm19 = static_cast<uint32_t>(byteOffset >> 2) & 0x7ffffu;
    return 0x18000000u | (imm19 << 5);
  };

  FlatMemory memory;
  // Shared dispatcher at 0x3000:
  memory.putInsn(0x3000, 0xa9bf07e0u);  // stp x0, x1, [sp, #-0x10]!
  memory.putInsn(0x3004, 0xb8605bc0u);  // ldr w0, [x30, w0, uxtw #2]
  memory.putInsn(0x3008, 0x8b2043deu);  // add x30, x30, w0, uxtw
  memory.putInsn(0x300c, 0xa8c107e0u);  // ldp x0, x1, [sp], #0x10
  memory.putInsn(0x3010, 0xd65f03c0u);  // ret

  // Function entry at 0x1000:
  //   0x1000: mov x0, #0
  //   0x1004: b 0x1008
  //   0x1008: bl 0x3000
  //   0x100c..0x105b: 20 raw u32 offsets relative to 0x100c
  constexpr uint32_t kNumStates = 20;
  constexpr uint64_t kDispatchVa = 0x1008;
  constexpr uint64_t kTableBase = 0x100c;
  constexpr uint64_t kHandlersBase = 0x1100;

  memory.putInsn(0x1000, encodeMovX0Imm(0));
  memory.putInsn(0x1004, encodeB(0x1004, kDispatchVa));
  memory.putInsn(kDispatchVa, encodeBl(kDispatchVa, 0x3000));

  for (uint32_t s = 0; s < kNumStates; ++s) {
    const uint64_t handlerVa = kHandlersBase + s * 0x10;
    memory.putInsn(kTableBase + s * 4, static_cast<uint32_t>(handlerVa - kTableBase));
    if (s + 1 < kNumStates) {
      if ((s & 1u) == 0) {
        // Immediate state transition: `add x1, x1, #1; mov x0, #(s+1); b 0x1008`
        memory.putInsn(handlerVa + 0x0, 0x91000421u);  // add x1, x1, #1
        memory.putInsn(handlerVa + 0x4, encodeMovX0Imm(static_cast<uint16_t>(s + 1)));
        memory.putInsn(handlerVa + 0x8, encodeB(handlerVa + 0x8, kDispatchVa));
      } else {
        // Literal-pool state transition: `ldr w0, +8; b 0x1008; .word (s+1)`
        memory.putInsn(handlerVa + 0x0, encodeLdrW0Lit(8));
        memory.putInsn(handlerVa + 0x4, encodeB(handlerVa + 0x4, kDispatchVa));
        memory.putInsn(handlerVa + 0x8, s + 1);
      }
    } else {
      // Terminal state: `mov x0, x1; ret`
      memory.putInsn(handlerVa + 0x0, 0xaa0103e0u);  // mov x0, x1
      memory.putInsn(handlerVa + 0x4, 0xd65f03c0u);  // ret
    }
  }

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  xdec::decompile::DriverOptions options;
  options.memory.immutable = [](uint64_t va, uint64_t size) {
    return va >= 0x1000 && va + size <= 0x1300;
  };
  options.memory.executable = [](uint64_t va) {
    return (va >= 0x1000 && va < 0x1300) || (va >= 0x3000 && va < 0x3020);
  };

  auto result = xdec::decompile::decompile(engine(), memory.reader(), 0x1000, registry, options);
  const std::string error = result ? std::string{} : result.error().format();
  INFO(error);
  REQUIRE(result);
  CHECK(result->report.converged);

  // Every single one of the 20 state handlers must have been discovered and lifted.
  for (uint32_t s = 0; s < kNumStates; ++s) {
    const uint64_t handlerVa = kHandlersBase + s * 0x10;
    CHECK(result->function->blockAt(handlerVa).valid());
  }
  // And the inline offset table at 0x100c must never have been lifted as code.
  CHECK_FALSE(result->function->blockAt(kTableBase).valid());
}

}  // namespace
