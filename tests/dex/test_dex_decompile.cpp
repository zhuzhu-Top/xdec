#include <catch2/catch_test_macros.hpp>

#include <string>

#include "dex/dex_fixture.h"
#include "xdec/dex/dex_decompile.h"
#include "xdec/dex/dex_image.h"

namespace {

using namespace xdec::dex;
using namespace xdec::test::dex_fixture;

TEST_CASE("DEX decompiler lowers constructor folding, MBA SiMBA deobfuscation, and try/catch to Java",
          "[dex][decompile]") {
  DexBuilder db;
  const uint32_t strOk = db.addString("ok");
  const uint32_t typeSb = db.addType("Ljava/lang/StringBuilder;");
  const uint32_t initSb =
      db.addMethod("Ljava/lang/StringBuilder;", "<init>", "V", {"Ljava/lang/String;"});
  const uint32_t toStrSb = db.addMethod("Ljava/lang/StringBuilder;", "toString", "Ljava/lang/String;", {});

  // Method 1: MBA obfuscated XOR: return ((p0 | C) - (p0 | ~C) + ~C)
  // registersSize = 4, insSize = 1 (static -> p0 is v3)
  constexpr uint32_t kC = 0x1eb197a4u;
  constexpr uint32_t kInvC = ~kC;
  MethodSpec mbaMethod;
  mbaMethod.name = "unmask";
  mbaMethod.returnType = "I";
  mbaMethod.paramTypes = {"I"};
  mbaMethod.accessFlags = kAccPublic | kAccStatic;
  mbaMethod.registersSize = 4;
  mbaMethod.insSize = 1;
  mbaMethod.insns = {
      // const v0, kC (31i: 0x14, reg=0, lo16, hi16)
      0x0014u, static_cast<uint16_t>(kC & 0xffffu), static_cast<uint16_t>(kC >> 16),
      // const v1, ~kC
      0x0114u, static_cast<uint16_t>(kInvC & 0xffffu), static_cast<uint16_t>(kInvC >> 16),
      // or-int v2, v3, v0 (23x: 0x96, dst=2, src1=3, src2=0)
      0x0296u, 0x0003u,
      // or-int v0, v3, v1 (dst=0, src1=3, src2=1)
      0x0096u, 0x0103u,
      // sub-int/2addr v2, v0 (12x: 0xb1, dst=2, src=0 -> hi = (0<<4)|2)
      0x02b1u,
      // add-int/2addr v2, v1 (12x: 0xb0, dst=2, src=1 -> hi = (1<<4)|2)
      0x12b0u,
      // return v2 (11x: 0x0f, reg=2)
      0x020fu,
  };

  // Method 2: new StringBuilder("ok").toString() (tests constructor folding!)
  MethodSpec ctorMethod;
  ctorMethod.name = "makeMsg";
  ctorMethod.returnType = "Ljava/lang/String;";
  ctorMethod.accessFlags = kAccPublic | kAccStatic;
  ctorMethod.registersSize = 2;
  ctorMethod.insSize = 0;
  ctorMethod.insns = {
      // new-instance v0, StringBuilder
      0x0022u, static_cast<uint16_t>(typeSb),
      // const-string v1, "ok"
      0x011au, static_cast<uint16_t>(strOk),
      // invoke-direct {v0, v1}, StringBuilder.<init>(String)V
      0x2070u, static_cast<uint16_t>(initSb), 0x0010u,
      // invoke-virtual {v0}, StringBuilder.toString()String
      0x106eu, static_cast<uint16_t>(toStrSb), 0x0000u,
      // move-result-object v0
      0x000cu,
      // return-object v0
      0x0011u,
  };

  // Method 3: try { return p0 + 1; } catch (IOException ex) { return -1; }
  MethodSpec tryMethod;
  tryMethod.name = "safeInc";
  tryMethod.returnType = "I";
  tryMethod.paramTypes = {"I"};
  tryMethod.accessFlags = kAccPublic | kAccStatic;
  tryMethod.registersSize = 2;
  tryMethod.insSize = 1;  // p0 = v1
  tryMethod.insns = {
      // pc 0: add-int/lit8 v0, v1, 1 (22b: 0xd8, dst=0, src=1, lit=1)
      0x00d8u, 0x0101u,
      // pc 2: return v0
      0x000fu,
      // pc 3: move-exception v0
      0x000du,
      // pc 4: const/4 v0, -1 (11n: 0x12, dst=0, imm=0xf)
      0xf012u,
      // pc 5: return v0
      0x000fu,
  };
  TrySpec ts;
  ts.startAddr = 0;
  ts.insnCount = 3;
  ts.typedCatches.emplace_back("Ljava/io/IOException;", 3u);
  tryMethod.tries.push_back(ts);

  // Method 4: native method declaration
  MethodSpec natMethod;
  natMethod.name = "signNative";
  natMethod.returnType = "[B";
  natMethod.paramTypes = {"[B"};
  natMethod.accessFlags = kAccPublic | kAccStatic | kAccNative;
  natMethod.hasCode = false;

  ClassSpec cls;
  cls.descriptor = "Lcom/example/CryptoBox;";
  cls.superDescriptor = "Ljava/lang/Object;";
  cls.fields.push_back(FieldSpec{"TAG", "Ljava/lang/String;", kAccPrivate | kAccStatic | kAccFinal, true});
  cls.methods.push_back(mbaMethod);
  cls.methods.push_back(ctorMethod);
  cls.methods.push_back(tryMethod);
  cls.methods.push_back(natMethod);
  db.addClass(cls);

  const auto dexBytes = db.build();
  auto viewRes = DexView::parse(dexBytes);
  REQUIRE(viewRes.hasValue());

  auto clsRes = decompileDexClass(*viewRes, 0);
  REQUIRE(clsRes.hasValue());
  const std::string& src = clsRes->source;

  CHECK(src.find("package com.example;") != std::string::npos);
  CHECK(src.find("public class CryptoBox") != std::string::npos);
  // MBA XOR collapsed by shared SiMBA!
  CHECK(src.find("0x1eb197a4") != std::string::npos);
  CHECK(src.find("^") != std::string::npos);
  // Constructor folding: `new StringBuilder("ok")`!
  CHECK(src.find("new StringBuilder(\"ok\")") != std::string::npos);
  CHECK(src.find("toString()") != std::string::npos);
  // Structured try/catch recovery + automatic import shortening!
  CHECK(src.find("import java.io.IOException;") != std::string::npos);
  CHECK(src.find("try {") != std::string::npos);
  CHECK(src.find("catch (IOException ex)") != std::string::npos);
  // Native declaration preserved!
  CHECK(src.find("public static native byte[] signNative(byte[] p0);") != std::string::npos);
  // Member references collected for Agent navigation!
  CHECK(!clsRes->memberReferences.empty());
}

TEST_CASE("DEX lowering keeps integer comparison/arithmetic literals numeric and catchall valid",
          "[dex][decompile]") {
  DexBuilder db;

  // Method 1: int checkRange(int p0) { if (p0 <= 0) return 0; if ((p0 + 1) % 2 == 0) return 1; return 2; }
  MethodSpec cmpMethod;
  cmpMethod.name = "checkRange";
  cmpMethod.returnType = "I";
  cmpMethod.paramTypes = {"I"};
  cmpMethod.accessFlags = kAccPublic | kAccStatic;
  cmpMethod.registersSize = 3;
  cmpMethod.insSize = 1;  // p0 = v2
  cmpMethod.insns = {
      // pc 0: if-gtz v2, +3 (pc 3)  (21t: 0x3d, vA=2, +3)
      0x023du, 0x0003u,
      // pc 2: const/4 v0, 0; return v0  (pc 2..3 -> adjust target to +4!)
      0x0012u, 0x000fu,
      // pc 4: add-int/lit8 v0, v2, 1 (22b: 0xd8, vA=0, vB=2, lit=1)
      0x00d8u, 0x0102u,
      // pc 6: rem-int/lit8 v1, v0, 2 (22b: 0xdc, vA=1, vB=0, lit=2)
      0x01dcu, 0x0200u,
      // pc 8: if-nez v1, +4 (pc 12) (21t: 0x39, vA=1, +4)
      0x0139u, 0x0004u,
      // pc 10: const/4 v0, 1; return v0
      0x1012u, 0x000fu,
      // pc 12: const/4 v0, 2; return v0
      0x2012u, 0x000fu,
  };
  // Fix branch target at pc 0 to point to pc 4 (+4):
  cmpMethod.insns[1] = 0x0004u;

  // Method 2: static void loadNative() with catchall handler returning void in try arm
  const uint32_t noopIdx = db.addMethod("Lcom/example/Helper;", "Run", "V", {});
  MethodSpec catchAllMethod;
  catchAllMethod.name = "loadNative";
  catchAllMethod.returnType = "V";
  catchAllMethod.accessFlags = kAccPublic | kAccStatic;
  catchAllMethod.registersSize = 1;
  catchAllMethod.insSize = 0;
  catchAllMethod.insns = {
      // pc 0: invoke-static {}, Helper.Run()V (35c: 0x71, count=0)
      0x0071u, static_cast<uint16_t>(noopIdx), 0x0000u,
      // pc 3: return-void
      0x000eu,
      // pc 4: move-exception v0
      0x000du,
      // pc 5: invoke-static {}, Helper.Run()V
      0x0071u, static_cast<uint16_t>(noopIdx), 0x0000u,
      // pc 8: return-void
      0x000eu,
  };
  TrySpec ts;
  ts.startAddr = 0;
  ts.insnCount = 4;
  ts.catchAllPc = 4;
  catchAllMethod.tries.push_back(ts);

  ClassSpec cls;
  cls.descriptor = "Lcom/example/CheckBox;";
  cls.superDescriptor = "Ljava/lang/Object;";
  cls.methods.push_back(cmpMethod);
  cls.methods.push_back(catchAllMethod);
  db.addClass(cls);

  const auto dexBytes = db.build();
  auto viewRes = DexView::parse(dexBytes);
  REQUIRE(viewRes.hasValue());
  auto clsRes = decompileDexClass(*viewRes, 0);
  REQUIRE(clsRes.hasValue());
  const std::string& src = clsRes->source;

  // Integer comparisons and arithmetic must never emit `true`/`false` literals.
  CHECK(src.find("<= false") == std::string::npos);
  CHECK(src.find("> false") == std::string::npos);
  CHECK(src.find("+ true") == std::string::npos);
  CHECK(src.find("% true") == std::string::npos);
  // Void catchall try/catch preserves both `try` and `catch (Throwable ex)`.
  CHECK(src.find("try {") != std::string::npos);
  CHECK(src.find("catch (Throwable ex)") != std::string::npos);
  // No spurious `import this.*` or `import super.*`.
  CHECK(src.find("import this.") == std::string::npos);
}

}  // namespace
