// resolve-indirect: what happens to a computed branch it cannot answer.
//
// Resolution itself is exercised end-to-end by the driver tests and the eval
// corpus, which have real code to resolve. What those cannot cover is the
// failure path, because they are built out of branches that do resolve. These
// tests supply one that provably cannot -- a jump through a register nothing
// in the function defines -- and pin the two things the pass is allowed to do
// with it.
#include <catch2/catch_test_macros.hpp>

#include <algorithm>
#include <cstddef>
#include <map>
#include <span>
#include <string>
#include <string_view>
#include <tuple>

#include "il/il_test_support.h"
#include "xdec/analysis/entry_reg.h"
#include "xdec/analysis/path_explorer.h"
#include "xdec/il/function.h"
#include "xdec/il/verify.h"
#include "xdec/pass/pass.h"
#include "xdec/passes/fold_resolved_branch.h"
#include "xdec/passes/resolve_indirect.h"

namespace il = xdec::il;
using xdec::Arch;
using xdec::il::BlockId;
using xdec::il::ExprId;
using xdec::il::ExprOp;
using xdec::il::Function;
using xdec::il::Maturity;
using xdec::il::OpCode;
using xdec::il::Type;

namespace {

/// Enough of an address space for the pass to accept the pipeline; nothing in
/// these tests is meant to be read successfully.
xdec::ByteReader emptyImage() {
  return [](uint64_t va, std::span<std::byte> out) -> xdec::Result<void> {
    (void)out;
    return xdec::err(xdec::DiagCode::Internal, "unmapped read at {:#x}", va);
  };
}

/// One block, ending in `br x0` with x0 the caller's -- no table, no value set,
/// nothing to resolve, which is the situation under test.
Function unresolvable() {
  Function function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId entry = function.createBlock(0x1000);
  function.setEntryBlock(entry);
  function.appendIndirectBranch(entry, 0x1004,
                                function.entryReg(function.registers().find("x0")));
  function.rebuildEdges();
  function.setMaturity(Maturity::Ssa);
  return function;
}

bool run(Function& function, bool seal, xdec::ByteReader image = emptyImage(),
        const xdec::analysis::EntryRegFacts* entryRegs = nullptr) {
  const auto pass = xdec::passes::makeResolveIndirectPass();
  xdec::pass::Context context(function);
  context.setImage(std::move(image));
  context.setSealUnresolvedBranches(seal);
  context.setEntryRegFacts(entryRegs);
  auto result = pass->run(context);
  const std::string error = result ? std::string{} : result.error().format();
  INFO(error);
  REQUIRE(result);
  return *result;
}

[[nodiscard]] const il::Op& terminatorOf(const Function& function, BlockId block) {
  return function.op(function.block(block).ops.back());
}

}  // namespace

TEST_CASE("a branch that cannot be resolved is left for the verifier to report",
          "[passes][resolve-indirect]") {
  Function function = unresolvable();
  const BlockId entry = function.entryBlock();

  CHECK_FALSE(run(function, /*seal=*/false));
  CHECK(terminatorOf(function, entry).code == OpCode::IndirectBranch);
  // The hole is the point: everything above Resolved would be reasoning about a
  // function it cannot see all of, so the gate stops the run by default.
  const il::VerifyReport report = il::verify(function, Maturity::Resolved);
  CHECK_FALSE(report.ok());
}

TEST_CASE("sealing turns an unanswerable branch into an opaque terminator",
          "[passes][resolve-indirect]") {
  Function function = unresolvable();
  const BlockId entry = function.entryBlock();

  CHECK(run(function, /*seal=*/true));
  const il::Op& terminator = terminatorOf(function, entry);
  REQUIRE(terminator.code == OpCode::Unimplemented);
  // The address, so the reader can go look at it, and the expression, so they
  // know what kind of hole it is before they do.
  const std::string_view name = function.nameOf(terminator.payload);
  CHECK(name.find("unresolved indirect branch") != std::string_view::npos);
  CHECK(name.find("0x1004") != std::string_view::npos);
  CHECK(name.find("x0") != std::string_view::npos);
  // Legal IL at Resolved, which is the whole reason to seal rather than to
  // relax the gate: nothing downstream has to learn a new exception.
  const il::VerifyReport report = il::verify(function, Maturity::Resolved);
  for (const xdec::Diag& diag : report.errors) {
    INFO(diag.format());
  }
  CHECK(report.ok());
}

TEST_CASE("sealing leaves unreachable blocks alone", "[passes][resolve-indirect]") {
  Function function = unresolvable();
  // Swept up behind the entry, branched to by nothing. The verifier already
  // exempts these, and sealing them would mark holes in code that never runs.
  const BlockId stray = function.createBlock(0x2000);
  function.appendIndirectBranch(stray, 0x2000,
                                function.entryReg(function.registers().find("x1")));
  function.rebuildEdges();

  CHECK(run(function, /*seal=*/true));
  CHECK(terminatorOf(function, stray).code == OpCode::IndirectBranch);
}

namespace {

/// A table's worth of qwords, for the fake image below to serve.
struct FakeTableImage {
  std::map<uint64_t, uint64_t> qwords;

  [[nodiscard]] xdec::ByteReader reader() const {
    return [this](uint64_t va, std::span<std::byte> out) -> xdec::Result<void> {
      const auto found = qwords.find(va);
      if (found == qwords.end() || out.size() > 8) {
        return xdec::err(xdec::DiagCode::UnmappedAddress, "not in the fake image");
      }
      for (std::size_t index = 0; index < out.size(); ++index) {
        out[index] = static_cast<std::byte>(found->second >> (index * 8));
      }
      return {};
    };
  }
};

}  // namespace

TEST_CASE(
    "a table entry the index's own value set skips is never claimed, even inside "
    "the structural bound",
    "[passes][resolve-indirect]") {
  // index = cond ? 0 : 2 -- both arms plain constants, condition opaque (an
  // unconstrained entry register), so ImageEval's evaluator (which unions a
  // select's arms when the condition does not collapse to one of them -- see
  // analysis/image_eval.cpp) reads this as exactly {0, 2}: never 1, whatever
  // cond turns out to be. The structural bound, by contrast, sees only two
  // plain constants and answers max(0, 2) = 2, which is wide enough to admit
  // 1 -- the case this test exists to catch: reading the table 0..bound wide
  // would ask for entry 1, which this fake image deliberately leaves with no
  // block behind it.
  Function function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId entry = function.createBlock(0x1000);
  function.setEntryBlock(entry);
  const BlockId case0 = function.createBlock(0x2000);
  const BlockId case2 = function.createBlock(0x2020);

  const ExprId cond = function.binary(
      ExprOp::CmpEq, function.entryReg(function.registers().find("x0")),
      function.constant(Type::integer(64), 0x1234));
  const ExprId index =
      function.select(cond, function.constant(Type::integer(64), 0),
                      function.constant(Type::integer(64), 2));
  const ExprId address = function.binary(
      ExprOp::Add, function.constant(Type::integer(64), 0x30000),
      function.binary(ExprOp::Shl, index, function.constant(Type::integer(64), 3)));
  const ExprId target =
      function.valueRef(function.appendLoad(entry, 0x1000, Type::integer(64), address));
  function.appendIndirectBranch(entry, 0x1004, target);
  function.rebuildEdges();
  function.setMaturity(Maturity::Ssa);

  FakeTableImage image;
  image.qwords[0x30000] = 0x2000;  // index 0 -> case0
  // 0x30008 (index 1) deliberately absent: claiming it would fail this test,
  // either by reporting it as a missing discovery (the branch would not
  // resolve this round) or, worse, by resolving to garbage.
  image.qwords[0x30010] = 0x2020;  // index 2 -> case2
  // isCode() falls back to plain readability with no MemoryFacts wired in
  // (see resolve_indirect.cpp), so the two branch targets need a byte behind
  // them too, distinct from the table's own bytes above.
  image.qwords[0x2000] = 0;
  image.qwords[0x2020] = 0;

  const auto pass = xdec::passes::makeResolveIndirectPass();
  xdec::pass::Context context(function);
  context.setImage(image.reader());
  auto result = pass->run(context);
  const std::string error = result ? std::string{} : result.error().format();
  INFO(error);
  REQUIRE(result);
  CHECK(*result);

  const auto targets = function.targets(terminatorOf(function, entry));
  REQUIRE(targets.size() == 2);
  CHECK(std::find(targets.begin(), targets.end(), case0) != targets.end());
  CHECK(std::find(targets.begin(), targets.end(), case2) != targets.end());
}

TEST_CASE("an entry pointing back past the branch's own table read is not a target",
          "[passes][resolve-indirect]") {
  // An offset table anchored at the dispatcher itself, with one entry naming
  // the branch instruction. Taking it would jump straight past the load and
  // add the anchor a second time -- to an address the first pass through
  // already finished computing -- so the entry cannot be what it looks like.
  // Left in, it would resolve as a self edge, and the phi that edge puts in
  // front of the load is what stops matchJumpTable seeing a table here at all.
  Function function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId entry = function.createBlock(0x1000);
  function.setEntryBlock(entry);
  const BlockId handler = function.createBlock(0x2000);

  const ExprId cond = function.binary(
      ExprOp::CmpEq, function.entryReg(function.registers().find("x0")),
      function.constant(Type::integer(64), 0x1234));
  const ExprId index =
      function.select(cond, function.constant(Type::integer(64), 0),
                      function.constant(Type::integer(64), 1));
  const ExprId address = function.binary(
      ExprOp::Add, function.constant(Type::integer(64), 0x30000),
      function.binary(ExprOp::Shl, index, function.constant(Type::integer(64), 2)));
  const ExprId offset =
      function.valueRef(function.appendLoad(entry, 0x1000, Type::integer(32), address));
  const ExprId target =
      function.binary(ExprOp::Add, function.constant(Type::integer(64), 0x1000),
                      function.cast(ExprOp::SExt, Type::integer(64), offset));
  function.appendIndirectBranch(entry, 0x1004, target);
  function.rebuildEdges();
  function.setMaturity(Maturity::Ssa);

  FakeTableImage image;
  image.qwords[0x30000] = 0x1000;  // index 0 -> anchor + 0x1000 = handler
  image.qwords[0x30004] = 0x0004;  // index 1 -> anchor + 4 = the branch itself
  image.qwords[0x2000] = 0;

  const auto pass = xdec::passes::makeResolveIndirectPass();
  xdec::pass::Context context(function);
  context.setImage(image.reader());
  auto result = pass->run(context);
  const std::string error = result ? std::string{} : result.error().format();
  INFO(error);
  REQUIRE(result);
  CHECK(*result);

  const auto targets = function.targets(terminatorOf(function, entry));
  REQUIRE(targets.size() == 1);
  CHECK(targets[0] == handler);
}

TEST_CASE("an entry pointing back at the read itself stays a target",
          "[passes][resolve-indirect]") {
  // The same table, except the second entry names the dispatcher's own first
  // instruction rather than the branch. That one re-reads the table with
  // whatever index it computes next time round -- an ordinary dispatch loop,
  // and a real edge, so nothing above may drop it.
  Function function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId entry = function.createBlock(0x1000);
  function.setEntryBlock(entry);
  const BlockId handler = function.createBlock(0x2000);

  const ExprId cond = function.binary(
      ExprOp::CmpEq, function.entryReg(function.registers().find("x0")),
      function.constant(Type::integer(64), 0x1234));
  const ExprId index =
      function.select(cond, function.constant(Type::integer(64), 0),
                      function.constant(Type::integer(64), 1));
  const ExprId address = function.binary(
      ExprOp::Add, function.constant(Type::integer(64), 0x30000),
      function.binary(ExprOp::Shl, index, function.constant(Type::integer(64), 2)));
  const ExprId offset =
      function.valueRef(function.appendLoad(entry, 0x1000, Type::integer(32), address));
  const ExprId target =
      function.binary(ExprOp::Add, function.constant(Type::integer(64), 0x1000),
                      function.cast(ExprOp::SExt, Type::integer(64), offset));
  function.appendIndirectBranch(entry, 0x1004, target);
  function.rebuildEdges();
  function.setMaturity(Maturity::Ssa);

  FakeTableImage image;
  image.qwords[0x30000] = 0x1000;  // index 0 -> handler
  image.qwords[0x30004] = 0x0000;  // index 1 -> anchor + 0 = the read itself
  image.qwords[0x2000] = 0;
  image.qwords[0x1000] = 0;

  const auto pass = xdec::passes::makeResolveIndirectPass();
  xdec::pass::Context context(function);
  context.setImage(image.reader());
  auto result = pass->run(context);
  const std::string error = result ? std::string{} : result.error().format();
  INFO(error);
  REQUIRE(result);
  CHECK(*result);

  const auto targets = function.targets(terminatorOf(function, entry));
  REQUIRE(targets.size() == 2);
  CHECK(std::find(targets.begin(), targets.end(), handler) != targets.end());
  CHECK(std::find(targets.begin(), targets.end(), entry) != targets.end());
}

TEST_CASE("a branch through a bare leaked entry register resolves once EntryRegFacts anchors it",
          "[passes][resolve-indirect]") {
  // `br x2` with nothing else in the function ever defining x2 -- the
  // obfuscated-entry shape this whole facility exists for (see
  // analysis/entry_reg.h and docs/20-absd-entry-registers.md, where the real
  // register is x22; x2 stands in here because the fixture's register file
  // only models x0..x7). With no facts at all this is exactly
  // `unresolvable()` above, and only EntryRegFacts binding the register
  // changes that.
  Function function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId entry = function.createBlock(0x1000);
  function.setEntryBlock(entry);
  const BlockId target = function.createBlock(0x2000);
  function.appendIndirectBranch(entry, 0x1004,
                                function.entryReg(function.registers().find("x2")));
  function.rebuildEdges();
  function.setMaturity(Maturity::Ssa);

  FakeTableImage image;
  image.qwords[0x2000] = 0;  // readable(), so the resolved address counts as code

  xdec::analysis::EntryRegFacts facts;
  facts.setBinding("x2", xdec::analysis::EntryRegBinding::fromLiteral(0x2000));

  CHECK_FALSE(run(function, /*seal=*/false, image.reader(), nullptr));  // no facts: unresolved
  CHECK(run(function, /*seal=*/false, image.reader(), &facts));
  const auto targets = function.targets(terminatorOf(function, entry));
  REQUIRE(targets.size() == 1);
  CHECK(targets[0] == target);
}

TEST_CASE("uniquely-constrained keyed 2-level biased pointer table resolves without guessing",
          "[passes][resolve-indirect]") {
  // Models Apple FairPlay's 2-level pointer table indexed by an opaque key K:
  //   outer_table @ 0x8000 (entries at +0, +8, +16)
  //   data_ptr  = *(0x8000 + (K - 10)*8) + 0x100  (valid only at K == 11 -> 0x9000)
  //   inner_tbl = *(0x8000 + (K - 11)*8) + 0x200  (valid only at K == 11 -> 0xa000)
  //   target    = *(inner_tbl + (K + bool*2)*8) - 4  -> {0x2000, 0x2040}
  Function function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const BlockId entry = function.createBlock(0x1000);
  function.setEntryBlock(entry);
  const BlockId t0 = function.createBlock(0x2000);
  const BlockId t1 = function.createBlock(0x2040);
  function.appendReturn(t0, 0x2000);
  function.appendReturn(t1, 0x2040);

  const ExprId x0 = function.entryReg(function.registers().find("x0"));
  const ExprId x1 = function.entryReg(function.registers().find("x1"));
  const ExprId key = function.cast(ExprOp::Trunc, Type::integer(32), x0);

  // Outer load 1: *(0x8000 + sext(K - 10) << 3) -> +0x100 used as data store address
  const ExprId off1 = function.binary(ExprOp::Sub, key, function.constant(Type::integer(32), 10));
  const ExprId addr1 = function.binary(
      ExprOp::Add, function.constant(Type::integer(64), 0x8000),
      function.binary(ExprOp::Shl, function.cast(ExprOp::SExt, Type::integer(64), off1),
                      function.constant(Type::integer(64), 3)));
  const ExprId p1 = function.valueRef(function.appendLoad(entry, 0x1000, Type::integer(64), addr1));
  function.appendStore(entry, 0x1004, Type::integer(32),
                       function.binary(ExprOp::Add, p1, function.constant(Type::integer(64), 0x100)),
                       function.constant(Type::integer(32), 0));

  // Outer load 2: *(0x8000 + sext(K - 11) << 3) -> +0x200 is inner jump table base
  const ExprId off2 = function.binary(ExprOp::Sub, key, function.constant(Type::integer(32), 11));
  const ExprId addr2 = function.binary(
      ExprOp::Add, function.constant(Type::integer(64), 0x8000),
      function.binary(ExprOp::Shl, function.cast(ExprOp::SExt, Type::integer(64), off2),
                      function.constant(Type::integer(64), 3)));
  const ExprId p2 = function.valueRef(function.appendLoad(entry, 0x1008, Type::integer(64), addr2));
  const ExprId innerBase =
      function.binary(ExprOp::Add, p2, function.constant(Type::integer(64), 0x200));

  // Inner 2-way biased pointer table: *(innerBase + sext(K + bool*2) << 3) - 4
  const ExprId cond = function.binary(ExprOp::CmpEq, x1, function.constant(Type::integer(64), 0));
  const ExprId bool32 = function.cast(ExprOp::ZExt, Type::integer(32), cond);
  const ExprId innerIdx = function.binary(
      ExprOp::Add, key, function.binary(ExprOp::Mul, bool32, function.constant(Type::integer(32), 2)));
  const ExprId innerAddr = function.binary(
      ExprOp::Add, innerBase,
      function.binary(ExprOp::Shl, function.cast(ExprOp::SExt, Type::integer(64), innerIdx),
                      function.constant(Type::integer(64), 3)));
  const ExprId loadedTgt =
      function.valueRef(function.appendLoad(entry, 0x100c, Type::integer(64), innerAddr));
  const ExprId branchTarget =
      function.binary(ExprOp::Sub, loadedTgt, function.constant(Type::integer(64), 4));
  function.appendIndirectBranch(entry, 0x1010, branchTarget);
  function.rebuildEdges();
  function.setMaturity(Maturity::Ssa);

  FakeTableImage image;
  // Outer table @ 0x8000: slot 0 (+0) -> 0x9e00 (+0x200 = 0xa000), slot 1 (+8) -> 0x8f00 (+0x100 = 0x9000)
  image.qwords[0x8000] = 0x9e00;
  image.qwords[0x8008] = 0x8f00;
  image.qwords[0x9000] = 0;       // readable data target
  image.qwords[0xa000] = 0;       // readable inner table base
  // Inner table @ 0xa000: entries at K=11 (+88 = 0xa058) and K+2=13 (+104 = 0xa068)
  image.qwords[0xa058] = 0x2004;  // -4 -> 0x2000 (t0)
  image.qwords[0xa068] = 0x2044;  // -4 -> 0x2040 (t1)
  image.qwords[0x2000] = 0;       // readable code target
  image.qwords[0x2040] = 0;       // readable code target

  REQUIRE(run(function, /*seal=*/false, image.reader()));
  const auto targets = function.targets(terminatorOf(function, entry));
  REQUIRE(targets.size() == 2);
  CHECK(std::find(targets.begin(), targets.end(), t0) != targets.end());
  CHECK(std::find(targets.begin(), targets.end(), t1) != targets.end());
}

TEST_CASE("guarded speculative dispatch resolves writable-data table pointer without write-free proof",
          "[passes][resolve-indirect]") {
  // A branch dispatching through a table base stored in writable `.data`
  // (`0x40000`, initially `0x30000`) must stay unresolved under strict mode
  // (`allowGuardedDispatch=false`), and resolve to in-function targets tagged
  // `kIndirectBranchGuarded` when guarded dispatch is enabled — preserving
  // runtime fallback semantics even through `fold-resolved-branch`.
  auto buildFn = []() {
    Function fn(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
    const BlockId entry = fn.createBlock(0x1000);
    fn.setEntryBlock(entry);
    const BlockId t0 = fn.createBlock(0x1100);
    const BlockId t1 = fn.createBlock(0x1200);
    fn.appendReturn(t0, 0x1100);
    fn.appendReturn(t1, 0x1200);

    const ExprId x0 = fn.entryReg(fn.registers().find("x0"));
    const ExprId cond = fn.binary(ExprOp::CmpEq, x0, fn.constant(Type::integer(64), 0));
    const ExprId idx = fn.select(cond, fn.constant(Type::integer(64), 0),
                                 fn.constant(Type::integer(64), 1));
    const ExprId tblBase = fn.valueRef(
        fn.appendLoad(entry, 0x1000, Type::integer(64), fn.constant(Type::integer(64), 0x40000)));
    const ExprId addr = fn.binary(
        ExprOp::Add, tblBase,
        fn.binary(ExprOp::Shl, idx, fn.constant(Type::integer(64), 3)));
    const ExprId target = fn.valueRef(fn.appendLoad(entry, 0x1004, Type::integer(64), addr));
    fn.appendIndirectBranch(entry, 0x1008, target);
    fn.rebuildEdges();
    fn.setMaturity(Maturity::Ssa);
    return std::tuple{std::move(fn), entry, t0, t1};
  };

  FakeTableImage image;
  image.qwords[0x40000] = 0x30000;  // writable `.data` pointer to jump table
  image.qwords[0x30000] = 0x1100;   // index 0 -> in-function t0
  image.qwords[0x30008] = 0x1200;   // index 1 -> in-function t1
  image.qwords[0x1100] = 0;
  image.qwords[0x1200] = 0;

  xdec::MemoryFacts facts;
  facts.immutable = [](uint64_t va, uint64_t) { return va >= 0x30000 && va < 0x31000; };
  facts.executable = [](uint64_t va) { return va == 0x1100 || va == 0x1200; };

  xdec::analysis::PathExploreOptions noPathExplore;
  noPathExplore.enabled = false;

  // Strict mode (`allowGuardedDispatch=false`): even with PathExplorer enabled,
  // targets derived from writable image bytes must be refused.
  {
    auto [fn, entry, t0, t1] = buildFn();
    (void)t0;
    (void)t1;
    const auto pass = xdec::passes::makeResolveIndirectPass();
    xdec::pass::Context ctx(fn);
    ctx.setImage(image.reader());
    ctx.setMemoryFacts(facts);
    ctx.setFunctionExtent(0x1000, 0x2000);
    const auto res = pass->run(ctx);
    REQUIRE(res);
    CHECK_FALSE(*res);
    CHECK(fn.targets(terminatorOf(fn, entry)).empty());
  }

  // Guarded mode (`allowGuardedDispatch=true`): both PathExplorer and
  // guardedSpeculativeCandidates resolve `{t0, t1}`, tag `kIndirectBranchGuarded`,
  // and refuse unguarded folding.
  for (const bool enablePathExplore : {true, false}) {
    auto [fn, entry, t0, t1] = buildFn();
    const auto pass = xdec::passes::makeResolveIndirectPass();
    xdec::pass::Context ctx(fn);
    ctx.setImage(image.reader());
    ctx.setMemoryFacts(facts);
    if (!enablePathExplore) {
      ctx.setPathExploreOptions(&noPathExplore);
    }
    ctx.setFunctionExtent(0x1000, 0x2000);
    ctx.setAllowGuardedDispatch(true);
    const auto res = pass->run(ctx);
    REQUIRE(res);
    REQUIRE(*res);
    const xdec::il::Op& term = terminatorOf(fn, entry);
    CHECK((term.payload & xdec::il::kIndirectBranchGuarded) != 0);
    const auto targets = fn.targets(term);
    REQUIRE(targets.size() == 2);
    CHECK(std::find(targets.begin(), targets.end(), t0) != targets.end());
    CHECK(std::find(targets.begin(), targets.end(), t1) != targets.end());

    // `fold-resolved-branch` must NOT collapse a guarded branch.
    fn.setMaturity(Maturity::Resolved);
    const auto fold = xdec::passes::makeFoldResolvedBranchPass();
    const auto foldRes = fold->run(ctx);
    REQUIRE(foldRes);
    CHECK(terminatorOf(fn, entry).code == xdec::il::OpCode::IndirectBranch);
    CHECK((terminatorOf(fn, entry).payload & xdec::il::kIndirectBranchGuarded) != 0);
  }
}
