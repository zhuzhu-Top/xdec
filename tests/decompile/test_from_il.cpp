// L0 synthetic tests for M2: architecture-independent mid-pipeline entry
// (`FunctionBuilder` + `AbiSpec` + `LayeredByteReader` + `decompileFromIL`).
#include <catch2/catch_test_macros.hpp>

#include <array>
#include <cstring>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/api.h"
#include "xdec/devirt/memory.h"
#include "xdec/il/builder.h"
#include "xdec/passes/builtin.h"

namespace il = xdec::il;
using xdec::Arch;
using xdec::analysis::AbiSpec;
using xdec::decompile::DecompileFromILOptions;
using xdec::decompile::DecompileToCResult;
using xdec::decompile::decompileFromIL;
using xdec::devirt::LayeredByteReader;
using xdec::devirt::MemoryRegion;
using xdec::devirt::MemoryRegionMap;
using xdec::devirt::RegionKind;
using xdec::il::BlockId;
using xdec::il::ExprId;
using xdec::il::ExprOp;
using xdec::il::FunctionBuilder;
using xdec::il::Maturity;
using xdec::il::RegClass;
using xdec::il::RegId;
using xdec::il::RegisterFile;

TEST_CASE("LayeredByteReader overlays override base bytes and expose immutability",
          "[devirt][memory]") {
  std::array<uint8_t, 16> baseBytes{0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
  xdec::ByteReader base = [&](uint64_t va, std::span<std::byte> out) -> xdec::Result<void> {
    if (va >= 0x1000 && va + out.size() <= 0x1000 + baseBytes.size()) {
      std::memcpy(out.data(), baseBytes.data() + (va - 0x1000), out.size());
      return {};
    }
    return xdec::err(xdec::DiagCode::UnmappedAddress, "unmapped");
  };
  xdec::MemoryFacts baseFacts;
  baseFacts.immutable = [](uint64_t va, uint64_t sz) {
    return va >= 0x1000 && va + sz <= 0x1010;
  };

  LayeredByteReader layered(base, baseFacts);
  layered.addOverlay(0x1004, {0xaa, 0xbb, 0xcc, 0xdd}, /*immutable=*/false);
  layered.addOverlay(0x20000, {0x11, 0x22, 0x33, 0x44}, /*immutable=*/true);

  std::array<std::byte, 4> buf{};
  REQUIRE(layered.read(0x1000, buf).hasValue());
  CHECK(static_cast<uint8_t>(buf[0]) == 0);
  CHECK(static_cast<uint8_t>(buf[3]) == 3);

  REQUIRE(layered.read(0x1004, buf).hasValue());
  CHECK(static_cast<uint8_t>(buf[0]) == 0xaa);
  CHECK(static_cast<uint8_t>(buf[3]) == 0xdd);
  CHECK_FALSE(layered.isImmutable(0x1004, 4));
  CHECK_FALSE(layered.isImmutable(0x1002, 8));
  CHECK(layered.isImmutable(0x1000, 4));

  REQUIRE(layered.read(0x20000, buf).hasValue());
  CHECK(static_cast<uint8_t>(buf[0]) == 0x11);
  CHECK(layered.isImmutable(0x20000, 4));

  const xdec::MemoryFacts facts = layered.asMemoryFacts();
  CHECK(facts.isImmutable(0x20000, 4));
  CHECK_FALSE(facts.isImmutable(0x1004, 4));
  CHECK_FALSE(facts.isImmutable(0x1002, 8));
}

TEST_CASE("LayeredByteReader newer partial overlays win for reads and immutability",
          "[devirt][memory]") {
  LayeredByteReader layered;
  layered.addOverlay(0x1000, {0x11, 0x22, 0x33, 0x44}, true);
  const auto reader = layered.asByteReader();
  const auto facts = layered.asMemoryFacts();
  layered.addOverlay(0x1001, {0xaa, 0xbb}, false);
  // Unrelated and empty overlays must not hide the overlapping layers.
  layered.addOverlay(0x0fff, {0xff}, false);
  layered.addOverlay(0x1004, {0xff}, false);
  layered.addOverlay(0x1002, {}, false);

  std::array<std::byte, 4> bytes{};
  REQUIRE(reader(0x1000, bytes).hasValue());
  CHECK(bytes == std::array<std::byte, 4>{std::byte{0x11}, std::byte{0xaa},
                                        std::byte{0xbb}, std::byte{0x44}});
  std::array<std::byte, 2> patch{};
  REQUIRE(layered.read(0x1001, patch).hasValue());
  CHECK(patch[0] == bytes[1]);
  CHECK(patch[1] == bytes[2]);
  CHECK_FALSE(facts.isImmutable(0x1000, 4));
  CHECK(facts.isImmutable(0x1000, 1));
  CHECK(facts.isImmutable(0x1003, 1));

  layered.addOverlay(0x1002, {0xcc}, true);
  REQUIRE(reader(0x1000, bytes).hasValue());
  CHECK(bytes[1] == std::byte{0xaa});
  CHECK(bytes[2] == std::byte{0xcc});
  CHECK_FALSE(facts.isImmutable(0x1000, 4));

  // The mutable layer becomes invisible once newer immutable layers cover it.
  layered.addOverlay(0x1001, {0xdd}, true);
  REQUIRE(reader(0x1000, bytes).hasValue());
  CHECK(bytes[1] == std::byte{0xdd});
  CHECK(bytes[2] == std::byte{0xcc});
  CHECK(facts.isImmutable(0x1000, 4));
}

TEST_CASE("LayeredByteReader combines visible immutable ranges", "[devirt][memory]") {
  SECTION("adjacent immutable overlays cover a range without a base") {
    LayeredByteReader layered;
    layered.addOverlay(0x1000, {0x11, 0x22}, true);
    layered.addOverlay(0x1002, {0x33, 0x44}, true);
    CHECK(layered.isImmutable(0x1000, 4));
    CHECK_FALSE(layered.isImmutable(0x1000, 5));
    CHECK_FALSE(layered.isImmutable(0x0fff, 5));
    CHECK_FALSE(layered.isImmutable(0x1000, 0));
  }

  SECTION("base facts are queried only for bytes not covered by overlays") {
    std::array<std::byte, 8> baseBytes{};
    xdec::ByteReader base = [&](uint64_t va, std::span<std::byte> out) -> xdec::Result<void> {
      if (va >= 0x1000 && va + out.size() <= 0x1008) {
        std::memcpy(out.data(), baseBytes.data() + (va - 0x1000), out.size());
        return {};
      }
      return xdec::err(xdec::DiagCode::UnmappedAddress, "unmapped");
    };
    xdec::MemoryFacts baseFacts;
    baseFacts.immutable = [](uint64_t va, uint64_t size) {
      return (va >= 0x1000 && va + size <= 0x1002) ||
             (va >= 0x1006 && va + size <= 0x1008);
    };
    LayeredByteReader layered(base, baseFacts);
    layered.addOverlay(0x1002, {0xaa, 0xbb, 0xcc, 0xdd}, true);
    CHECK(layered.isImmutable(0x1000, 8));
    CHECK_FALSE(layered.isImmutable(0x1000, 9));
  }

  SECTION("reads stitch partial base spans with overlays and reject wraparound") {
    xdec::ByteReader sparseBase = [](uint64_t va, std::span<std::byte> out) -> xdec::Result<void> {
      if (va >= 0x1000 && va + out.size() <= 0x1002) {
        static constexpr std::array<std::byte, 2> lo{std::byte{0x11}, std::byte{0x22}};
        std::memcpy(out.data(), lo.data() + (va - 0x1000), out.size());
        return {};
      }
      if (va >= 0x1006 && va + out.size() <= 0x1008) {
        static constexpr std::array<std::byte, 2> hi{std::byte{0x77}, std::byte{0x88}};
        std::memcpy(out.data(), hi.data() + (va - 0x1006), out.size());
        return {};
      }
      return xdec::err(xdec::DiagCode::UnmappedAddress, "unmapped");
    };
    LayeredByteReader layered(sparseBase);
    layered.addOverlay(0x1002, {0x33, 0x44, 0x55, 0x66}, true);

    std::array<std::byte, 8> out{};
    REQUIRE(layered.read(0x1000, out).hasValue());
    CHECK(out == std::array<std::byte, 8>{std::byte{0x11}, std::byte{0x22}, std::byte{0x33},
                                          std::byte{0x44}, std::byte{0x55}, std::byte{0x66},
                                          std::byte{0x77}, std::byte{0x88}});

    std::array<std::byte, 2> wrap{};
    CHECK_FALSE(layered.read(UINT64_MAX, wrap).hasValue());
    CHECK_FALSE(layered.isImmutable(UINT64_MAX, 2));
  }
}

TEST_CASE("decompileFromIL lowers a 16-register Custom64 virtual ISA loop with stack and rodata",
          "[decompile][from-il][abi]") {
  // 16-register custom virtual ISA: v0..v15, v13 = stack pointer, v15 = link register.
  RegisterFile rf;
  std::vector<RegId> v(16);
  for (unsigned i = 0; i < 16; ++i) {
    const RegClass cls = (i == 13) ? RegClass::StackPointer : RegClass::General;
    v[i] = rf.add(std::format("v{}", i), 64, cls);
  }

  AbiSpec abi;
  abi.name = "vm16-64";
  abi.stackPointer = v[13];
  abi.linkRegister = v[15];
  abi.intArgRegs = {v[0], v[1], v[2], v[3]};
  abi.intRetRegs = {v[0]};
  abi.calleeSavedRegs = {v[8], v[9], v[10], v[11], v[12], v[14], v[15]};
  abi.callerSavedRegs = {v[0], v[1], v[2], v[3], v[4], v[5], v[6], v[7]};

  // Immutable `.rodata` overlay holding multiplier = 133 (0x85) at 0x10000290.
  LayeredByteReader mem;
  mem.addOverlay(0x10000290, {0x85, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00},
                 /*immutable=*/true);

  MemoryRegionMap regions;
  regions.add(MemoryRegion{"vm_rodata", RegionKind::ImmutableData, 0x10000290, std::nullopt, 8});
  regions.add(MemoryRegion{"vm_stack", RegionKind::PrivateStack, std::nullopt, v[13], 0x1000});

  FunctionBuilder b(Arch::Custom64, rf, 0x10004000, "roll_hash");
  const BlockId entry = b.createBlock(0x10004000);
  const BlockId header = b.createBlock(0x10004018);
  const BlockId loop = b.createBlock(0x10004020);
  const BlockId exitBlk = b.createBlock(0x10004060);

  // entry: allocate 16B stack frame on v13, store initial acc=0 to [v13+0x8],
  //        load immutable multiplier from 0x10000290 into v4, v2 = 0 (index)
  b.setInsertPoint(entry);
  b.setCurrentVa(0x10004000);
  const ExprId frameSp = b.sub(b.readReg(v[13]), b.i64(16));
  b.writeReg(v[13], frameSp);
  b.store(64, b.add(b.readReg(v[13]), b.i64(8)), b.i64(0));
  b.writeReg(v[4], b.load(64, b.i64(0x10000290)));
  b.writeReg(v[2], b.i64(0));
  b.branch(header);

  // header: while (v2 < v1)
  b.setInsertPoint(header);
  b.setCurrentVa(0x10004018);
  b.condBranch(b.cmp(ExprOp::CmpLtU, b.readReg(v[2]), b.readReg(v[1])), loop, exitBlk);

  // loop: acc = (acc * mult + *(uint8_t*)(v0 + v2)) & 0xff; v2++; goto header
  b.setInsertPoint(loop);
  b.setCurrentVa(0x10004020);
  const ExprId acc = b.load(64, b.add(b.readReg(v[13]), b.i64(8)));
  const ExprId ch = b.zext(64, b.load(8, b.add(b.readReg(v[0]), b.readReg(v[2]))));
  const ExprId nextAcc = b.and_(b.add(b.mul(acc, b.readReg(v[4])), ch), b.i64(0xff));
  b.store(64, b.add(b.readReg(v[13]), b.i64(8)), nextAcc);
  const ExprId nextIdx = b.add(b.readReg(v[2]), b.i64(1));
  b.writeReg(v[2], nextIdx);
  b.branch(header);

  // exit: v0 = *(v13 + 8); restore v13; ret
  b.setInsertPoint(exitBlk);
  b.setCurrentVa(0x10004060);
  b.writeReg(v[0], b.load(64, b.add(b.readReg(v[13]), b.i64(8))));
  b.writeReg(v[13], b.add(b.readReg(v[13]), b.i64(16)));
  b.ret();

  auto built = b.finalize(Maturity::Cfg);
  const std::string buildErr = built ? std::string{} : built.error().format();
  INFO(buildErr);
  REQUIRE(built.hasValue());

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  DecompileFromILOptions opts;
  opts.abi = abi;
  opts.layeredMemory = &mem;
  opts.regions = &regions;
  opts.captureAst = true;

  auto res = decompileFromIL(std::move(*built), registry, opts);
  const std::string decErr = res ? std::string{} : res.error().format();
  INFO(decErr);
  REQUIRE(res.hasValue());

  const std::string& c = res->cSource;
  INFO(c);
  CHECK(c.find("roll_hash(") != std::string::npos);
  CHECK(c.find("arg1") != std::string::npos);
  CHECK(c.find("arg2") != std::string::npos);
  // Immutable `.rodata` load from 0x10000290 must be folded to 0x85!
  CHECK(c.find("0x85") != std::string::npos);
  CHECK(c.find("10000290") == std::string::npos);
  // Loop structured cleanly with zero gotos.
  CHECK(res->report.labeledBlockCount == 0);
  CHECK((c.find("while (") != std::string::npos || c.find("do {") != std::string::npos));
  REQUIRE(res->ast.has_value());
  CHECK(res->ast->body != nullptr);
}

TEST_CASE("decompileFromIL respects partial overlay contents and immutability",
          "[decompile][from-il][memory]") {
  bool immutable = false;
  SECTION("a mutable partial overlay prevents constant folding") {}
  SECTION("an immutable partial overlay folds the newest bytes") { immutable = true; }

  LayeredByteReader memory;
  memory.addOverlay(0x9000, {0x11, 0x22, 0x33, 0x44}, true);
  memory.addOverlay(0x9001, {0xaa, 0xbb}, immutable);

  RegisterFile rf;
  const RegId r0 = rf.add("r0", 64, RegClass::General);
  AbiSpec abi;
  abi.name = "layered-64";
  abi.intRetRegs = {r0};
  FunctionBuilder builder(Arch::Custom64, rf, 0x2000, "read_layered");
  builder.setInsertPoint(builder.createBlock(0x2000));
  builder.writeReg(r0, builder.zext(64, builder.load(32, builder.i64(0x9000))));
  builder.ret();
  auto built = builder.finalize(Maturity::Cfg);
  REQUIRE(built.hasValue());

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);
  DecompileFromILOptions opts;
  opts.abi = abi;
  opts.layeredMemory = &memory;
  auto result = decompileFromIL(std::move(*built), registry, opts);
  const std::string error = result ? std::string{} : result.error().format();
  INFO(error);
  REQUIRE(result.hasValue());

  std::size_t loads = 0;
  for (const BlockId block : result->function->blockHandles()) {
    for (const auto op : result->function->block(block).ops) {
      loads += result->function->op(op).code == il::OpCode::Load ? 1U : 0U;
    }
  }
  CHECK(loads == (immutable ? 0U : 1U));
  if (immutable) {
    INFO(result->cSource);
    CHECK(result->cSource.find("0x44bbaa11") != std::string::npos);
  }
}

TEST_CASE("decompileFromIL settles chained indirect branches and honors sealUnresolvedBranches",
          "[decompile][from-il][resolve]") {
  RegisterFile rf;
  const RegId r0 = rf.add("r0", 64, RegClass::General);
  const RegId r1 = rf.add("r1", 64, RegClass::General);
  const RegId r2 = rf.add("r2", 64, RegClass::General);
  const RegId r3 = rf.add("r3", 64, RegClass::General);

  AbiSpec abi;
  abi.name = "settle-64";
  abi.intArgRegs = {r0, r3};
  abi.intRetRegs = {r0};

  auto buildCase = [&]() {
    FunctionBuilder b(Arch::Custom64, rf, 0x1000, "settle_and_seal");
    const BlockId entry = b.createBlock(0x1000);
    const BlockId hop1 = b.createBlock(0x1020);
    const BlockId hop2 = b.createBlock(0x1040);
    const BlockId retBlk = b.createBlock(0x1060);
    const BlockId unresBlk = b.createBlock(0x1080);

    // Round 1: resolves `brind r1` -> hop1 (0x1020).
    b.setInsertPoint(entry);
    b.setCurrentVa(0x1000);
    b.writeReg(r1, b.i64(0x1020));
    b.indirectBranch(b.readReg(r1));

    // Round 2: requires SSA propagation of `r1 = 0x1020` from entry into hop1
    // to resolve `brind (r1 + 0x20)` -> hop2 (0x1040).
    b.setInsertPoint(hop1);
    b.setCurrentVa(0x1020);
    b.writeReg(r2, b.add(b.readReg(r1), b.i64(0x20)));
    b.indirectBranch(b.readReg(r2));

    // Reached after two settle rounds: one clean return arm, one genuinely
    // unresolvable indirect branch arm (`brind r3`).
    b.setInsertPoint(hop2);
    b.setCurrentVa(0x1040);
    b.condBranch(b.cmp(ExprOp::CmpEq, b.readReg(r0), b.i64(0)), retBlk, unresBlk);

    b.setInsertPoint(retBlk);
    b.setCurrentVa(0x1060);
    b.writeReg(r0, b.i64(0x77));
    b.ret();

    b.setInsertPoint(unresBlk);
    b.setCurrentVa(0x1080);
    b.indirectBranch(b.readReg(r3));

    auto built = b.finalize(Maturity::Cfg);
    REQUIRE(built.hasValue());
    return std::move(*built);
  };

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  xdec::MemoryFacts facts;
  facts.executable = [](uint64_t va) { return va >= 0x1000 && va < 0x1100; };

  SECTION("sealUnresolvedBranches=true settles chained targets and seals remaining hole") {
    DecompileFromILOptions opts;
    opts.abi = abi;
    opts.memoryFacts = facts;
    opts.sealUnresolvedBranches = true;

    auto res = decompileFromIL(buildCase(), registry, opts);
    const std::string errStr = res ? std::string{} : res.error().format();
    INFO(errStr);
    REQUIRE(res.hasValue());
    INFO(res->cSource);
    CHECK(res->driverReport.converged);
    CHECK(res->driverReport.rounds >= 2);
    CHECK(res->cSource.find("0x77") != std::string::npos);
    CHECK(res->cSource.find("__xdec_unimplemented") != std::string::npos);
  }

  SECTION("sealUnresolvedBranches=false fails verification on remaining unresolved branch") {
    DecompileFromILOptions opts;
    opts.abi = abi;
    opts.memoryFacts = facts;
    opts.sealUnresolvedBranches = false;

    auto res = decompileFromIL(buildCase(), registry, opts);
    REQUIRE_FALSE(res.hasValue());
    CHECK(res.error().code() == xdec::DiagCode::VerifyFailure);
  }

  SECTION("Lifted maturity input upgrades to Cfg before settling and sealing") {
    auto fn = buildCase();
    fn->setMaturity(Maturity::Lifted);

    DecompileFromILOptions opts;
    opts.abi = abi;
    opts.memoryFacts = facts;
    opts.sealUnresolvedBranches = true;

    auto res = decompileFromIL(std::move(fn), registry, opts);
    const std::string errStr = res ? std::string{} : res.error().format();
    INFO(errStr);
    REQUIRE(res.hasValue());
    CHECK(res->cSource.find("0x77") != std::string::npos);
    CHECK(res->cSource.find("__xdec_unimplemented") != std::string::npos);
  }

  SECTION("Ssa maturity input seals unresolved branch directly without downgrading") {
    FunctionBuilder b(Arch::Custom64, rf, 0x1000, "ssa_unresolved");
    const BlockId entry = b.createBlock(0x1000);
    b.setInsertPoint(entry);
    b.setCurrentVa(0x1000);
    b.indirectBranch(b.entryReg(r3));
    auto built = b.finalize(Maturity::Ssa);
    REQUIRE(built.hasValue());

    DecompileFromILOptions opts;
    opts.abi = abi;
    opts.memoryFacts = facts;
    opts.sealUnresolvedBranches = true;

    auto res = decompileFromIL(std::move(*built), registry, opts);
    const std::string errStr = res ? std::string{} : res.error().format();
    INFO(errStr);
    REQUIRE(res.hasValue());
    CHECK(res->cSource.find("__xdec_unimplemented") != std::string::npos);
  }
}
