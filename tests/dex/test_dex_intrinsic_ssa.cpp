#include <catch2/catch_test_macros.hpp>

#include <memory>
#include <vector>

#include "dex/dex_fixture.h"
#include "xdec/il/function.h"
#include "xdec/il/register_file.h"
#include "xdec/il/verify.h"
#include "xdec/pass/manager.h"
#include "xdec/passes/builtin.h"

namespace {

using namespace xdec;
using namespace xdec::il;

TEST_CASE("Arch::Dalvik target metadata and value-returning Intrinsic SSA + SiMBA pipeline",
          "[dex][il][ssa]") {
  CHECK(toString(Arch::Dalvik) == "dalvik");
  Arch parsed = Arch::Unknown;
  CHECK(parseArch("dalvik", parsed));
  CHECK(parsed == Arch::Dalvik);
  CHECK(parseArch("dex", parsed));
  CHECK(parsed == Arch::Dalvik);
  CHECK(pointerBits(Arch::Dalvik) == 32u);
  CHECK(fixedInstructionSize(Arch::Dalvik) == 0u);

  auto regs = std::make_shared<RegisterFile>();
  const RegId v0 = regs->add("v0", 32, RegClass::General);
  const RegId v1 = regs->add("v1", 32, RegClass::General);
  const RegId v2 = regs->add("v2", 32, RegClass::General);
  const RegId v3 = regs->add("v3", 32, RegClass::General);
  const RegId dexRet = regs->add("dex_ret", 64, RegClass::General);

  Function fn(Arch::Dalvik, regs, 0);
  const BlockId b0 = fn.createBlock(0);
  fn.setEntryBlock(b0);

  const Type u32 = Type::integer(32);
  const Type u64 = Type::integer(64);

  // Value-returning managed intrinsic: x = dex.iget(v0, field#0)
  const ExprId r0 = fn.valueRef(fn.appendReadReg(b0, 0, v0));
  const ExprId fieldIdx = fn.constant(u32, 0);
  const ExprId igetArgs[2] = {r0, fieldIdx};
  const OpId igetOp = fn.appendIntrinsic(b0, 2, "dex.iget", u32, igetArgs);
  const ExprId x = fn.valueRef(fn.op(igetOp).result);

  // Apply an obfuscated Apple-style complementary-mask MBA XOR: ((x | C) - (x | ~C) + ~C)
  constexpr uint32_t kC = 0x1eb197a4u;
  constexpr uint32_t kInvC = ~kC;
  const ExprId mba = fn.binary(
      ExprOp::Add,
      fn.binary(ExprOp::Sub, fn.binary(ExprOp::Or, x, fn.constant(u32, kC)),
                fn.binary(ExprOp::Or, x, fn.constant(u32, kInvC))),
      fn.constant(u32, kInvC));
  fn.appendWriteReg(b0, 4, v1, mba);

  // 64-bit wide register pair (v2, v3) round-trip via Concat/Trunc
  const ExprId low32 = fn.valueRef(fn.appendReadReg(b0, 6, v2));
  const ExprId hi32 = fn.valueRef(fn.appendReadReg(b0, 8, v3));
  const ExprId wide = fn.concat(u64, hi32, low32);
  const ExprId widePlus0 = fn.binary(ExprOp::Add, wide, fn.constant(u64, 0));
  fn.appendWriteReg(b0, 10, v2, fn.cast(ExprOp::Trunc, u32, widePlus0));

  // Return v1 via dex.return intrinsic (side-effect sink surviving DCE) + Return terminator
  const ExprId retVal = fn.valueRef(fn.appendReadReg(b0, 12, v1));
  const ExprId retArgs[1] = {retVal};
  fn.appendIntrinsic(b0, 14, "dex.return", Type::voidType(), retArgs);
  fn.appendWriteReg(b0, 14, dexRet, fn.cast(ExprOp::ZExt, u64, retVal));
  fn.appendReturn(b0, 16);
  fn.rebuildEdges();

  REQUIRE(verify(fn).ok());

  pass::Registry registry;
  passes::registerBuiltinPasses(registry);
  std::vector<pass::Pass*> pipeline;
  for (const std::string_view name :
       {"local-simplify", "cfg-finalize", "ssa-construct", "ssa-optimize"}) {
    pass::Pass* p = registry.find(name);
    REQUIRE(p != nullptr);
    pipeline.push_back(p);
  }
  pass::Manager pm;
  const auto res = pm.run(fn, pipeline);
  if (!res.hasValue()) {
    FAIL(res.error().format());
  }
  REQUIRE(verify(fn).ok());

  // The `dex.return` intrinsic operand must collapse to `x ^ kC` via shared SiMBA
  // while preserving the value-returning `dex.iget` intrinsic.
  bool foundDexReturn = false;
  for (const OpId opId : fn.block(b0).ops) {
    const Op& op = fn.op(opId);
    if (op.code == OpCode::Intrinsic && fn.nameOf(op.payload) == "dex.return") {
      foundDexReturn = true;
      const auto args = fn.operands(op);
      REQUIRE(args.size() == 1);
      const Expr& retExpr = fn.expr(args[0]);
      CHECK(retExpr.op == ExprOp::Xor);
      uint64_t xorConst = 0;
      CHECK(fn.asConstant(retExpr.operands[1], xorConst));
      CHECK(xorConst == kC);
    }
  }
  CHECK(foundDexReturn);
}

TEST_CASE("Synthetic DEX and ZIP fixture builders produce well-formed headers", "[dex][fixture]") {
  test::dex_fixture::DexBuilder db;
  test::dex_fixture::ClassSpec cls;
  cls.descriptor = "Lcom/example/Demo;";
  test::dex_fixture::MethodSpec m;
  m.name = "add";
  m.returnType = "I";
  m.paramTypes = {"I", "I"};
  m.registersSize = 3;
  m.insSize = 2;
  m.insns = {0x0090u, 0x0201u, 0x000fu};  // add-int v0, v1, v2; return v0
  cls.methods.push_back(m);
  db.addClass(cls);

  const std::vector<uint8_t> dexBytes = db.build();
  REQUIRE(dexBytes.size() >= 0x70);
  CHECK(std::string_view(reinterpret_cast<const char*>(dexBytes.data()), 8) ==
        std::string_view("dex\n035\0", 8));

  const std::vector<uint8_t> zipBytes = test::dex_fixture::buildZipArchive({
      {"classes.dex", dexBytes, false},
      {"classes2.dex", dexBytes, true},
  });
  REQUIRE(zipBytes.size() > dexBytes.size() * 2);
  CHECK(zipBytes[0] == 'P');
  CHECK(zipBytes[1] == 'K');
}

}  // namespace
