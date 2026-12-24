#include <catch2/catch_test_macros.hpp>

#include <algorithm>
#include <cstring>
#include <string>
#include <tuple>
#include <vector>

#include "dex/dex_fixture.h"
#include "xdec/dex/apk_zip.h"
#include "xdec/dex/axml_decoder.h"
#include "xdec/dex/dex_decode.h"
#include "xdec/dex/dex_findrefs.h"
#include "xdec/dex/dex_image.h"

namespace {

using namespace xdec::dex;
using namespace xdec::test::dex_fixture;

[[nodiscard]] std::vector<uint8_t> buildSyntheticAxml() {
  // Minimal valid AXML with UTF-8 string pool, android namespace, and <manifest package="com.demo" ...>.
  const std::vector<std::string> strs = {
      "android",
      "http://schemas.android.com/apk/res/android",
      "manifest",
      "package",
      "com.demo.app",
      "debuggable",
      "versionCode",
  };
  std::vector<uint8_t> strPayload;
  std::vector<uint32_t> strOffsets;
  for (const auto& s : strs) {
    strOffsets.push_back(static_cast<uint32_t>(strPayload.size()));
    strPayload.push_back(static_cast<uint8_t>(s.size()));  // UTF-16 len
    strPayload.push_back(static_cast<uint8_t>(s.size()));  // UTF-8 byte len
    strPayload.insert(strPayload.end(), s.begin(), s.end());
    strPayload.push_back(0);
  }
  align4(strPayload);

  std::vector<uint8_t> spChunk;
  appendU16(spChunk, 0x0001u);  // RES_STRING_POOL_TYPE
  appendU16(spChunk, 28u);      // headerSize
  const uint32_t stringsStart = 28u + static_cast<uint32_t>(strOffsets.size()) * 4u;
  appendU32(spChunk, stringsStart + static_cast<uint32_t>(strPayload.size()));
  appendU32(spChunk, static_cast<uint32_t>(strs.size()));
  appendU32(spChunk, 0u);          // styleCount
  appendU32(spChunk, 1u << 8);     // UTF8_FLAG
  appendU32(spChunk, stringsStart);
  appendU32(spChunk, 0u);          // stylesStart
  for (const uint32_t o : strOffsets) appendU32(spChunk, o);
  spChunk.insert(spChunk.end(), strPayload.begin(), strPayload.end());

  std::vector<uint8_t> nsStart;
  appendU16(nsStart, 0x0100u);  // START_NAMESPACE
  appendU16(nsStart, 16u);
  appendU32(nsStart, 24u);
  appendU32(nsStart, 1u);       // line
  appendU32(nsStart, 0xffffffffu);
  appendU32(nsStart, 0u);       // prefix = "android"
  appendU32(nsStart, 1u);       // uri

  std::vector<uint8_t> elStart;
  appendU16(elStart, 0x0102u);  // START_ELEMENT
  appendU16(elStart, 16u);
  appendU32(elStart, 36u + 3u * 20u);
  appendU32(elStart, 2u);
  appendU32(elStart, 0xffffffffu);
  appendU32(elStart, 0xffffffffu);  // ns
  appendU32(elStart, 2u);           // name = "manifest"
  appendU16(elStart, 20u);          // attrStart (from +16 => +36)
  appendU16(elStart, 20u);          // attrSize
  appendU16(elStart, 3u);           // attrCount
  appendU16(elStart, 0u);
  appendU16(elStart, 0u);
  appendU16(elStart, 0u);

  auto addAttr = [&](uint32_t nsIdx, uint32_t nameIdx, uint32_t rawIdx, uint8_t type, uint32_t val) {
    appendU32(elStart, nsIdx);
    appendU32(elStart, nameIdx);
    appendU32(elStart, rawIdx);
    appendU16(elStart, 8u);
    elStart.push_back(0u);
    elStart.push_back(type);
    appendU32(elStart, val);
  };
  addAttr(0xffffffffu, 3u, 4u, 0x03u, 4u);  // package="com.demo.app"
  addAttr(1u, 5u, 0xffffffffu, 0x12u, 1u);  // android:debuggable="true"
  addAttr(1u, 6u, 0xffffffffu, 0x10u, 42u); // android:versionCode="42"

  std::vector<uint8_t> elEnd;
  appendU16(elEnd, 0x0103u);
  appendU16(elEnd, 16u);
  appendU32(elEnd, 24u);
  appendU32(elEnd, 3u);
  appendU32(elEnd, 0xffffffffu);
  appendU32(elEnd, 0xffffffffu);
  appendU32(elEnd, 2u);

  std::vector<uint8_t> nsEnd;
  appendU16(nsEnd, 0x0101u);
  appendU16(nsEnd, 16u);
  appendU32(nsEnd, 24u);
  appendU32(nsEnd, 3u);
  appendU32(nsEnd, 0xffffffffu);
  appendU32(nsEnd, 0u);
  appendU32(nsEnd, 1u);

  std::vector<uint8_t> body;
  body.insert(body.end(), spChunk.begin(), spChunk.end());
  body.insert(body.end(), nsStart.begin(), nsStart.end());
  body.insert(body.end(), elStart.begin(), elStart.end());
  body.insert(body.end(), elEnd.begin(), elEnd.end());
  body.insert(body.end(), nsEnd.begin(), nsEnd.end());

  std::vector<uint8_t> axml;
  appendU16(axml, 0x0003u);  // RES_XML_TYPE
  appendU16(axml, 8u);
  appendU32(axml, 8u + static_cast<uint32_t>(body.size()));
  axml.insert(axml.end(), body.begin(), body.end());
  return axml;
}

TEST_CASE("APK ZIP reader handles Stored, Deflate, prefix inflate, and rejects truncated input",
          "[dex][zip]") {
  const std::vector<uint8_t> big(80000, 0x41u);
  const std::vector<uint8_t> axml = buildSyntheticAxml();
  const std::vector<uint8_t> zip = buildZipArchive({
      {"classes.dex", big, true},
      {"lib/arm64-v8a/libnative.so", {0x7f, 'E', 'L', 'F'}, false},
      {"AndroidManifest.xml", axml, true},
      {"res/drawable/icon.png", {1, 2, 3, 4}, false},
  });

  auto apkRes = ApkArchive::fromBytes(zip);
  REQUIRE(apkRes.hasValue());
  CHECK(apkRes->dexEntryIndices().size() == 1);
  CHECK(apkRes->nativeLibEntryIndices().size() == 1);

  const ZipEntry* dexEntry = apkRes->findEntry("classes.dex");
  REQUIRE(dexEntry != nullptr);
  std::vector<uint8_t> fullOut;
  REQUIRE(apkRes->inflateFull(*dexEntry, fullOut).hasValue());
  CHECK(fullOut == big);

  // Prefix inflate must stop early after first block (~65535 bytes) without failing.
  std::vector<uint8_t> prefixOut;
  REQUIRE(apkRes->inflatePrefix(*dexEntry, prefixOut,
                                [](std::span<const uint8_t>) -> xdec::Result<std::size_t> {
                                  return std::size_t{1024};
                                })
              .hasValue());
  CHECK(prefixOut.size() >= 1024);
  CHECK(prefixOut.size() < big.size());

  // Decode AXML manifest from APK.
  const ZipEntry* manifestEntry = apkRes->findEntry("AndroidManifest.xml");
  REQUIRE(manifestEntry != nullptr);
  std::vector<uint8_t> manifestBytes;
  REQUIRE(apkRes->inflateFull(*manifestEntry, manifestBytes).hasValue());
  auto xmlRes = decodeAxml(manifestBytes);
  REQUIRE(xmlRes.hasValue());
  CHECK(xmlRes->find("package=\"com.demo.app\"") != std::string::npos);
  CHECK(xmlRes->find("android:debuggable=\"true\"") != std::string::npos);
  CHECK(xmlRes->find("android:versionCode=\"42\"") != std::string::npos);

  // Truncated ZIP rejected cleanly.
  const std::vector<uint8_t> trunc(zip.begin(), zip.begin() + 10);
  CHECK_FALSE(ApkArchive::fromBytes(trunc).hasValue());
}

TEST_CASE("DEX 041 multi-container enumerates all logical DEX headers safely", "[dex][container]") {
  DexBuilder d1;
  d1.version = "041";
  d1.addClass(ClassSpec{"Lcom/a/First;", "Ljava/lang/Object;", {}, kAccPublic, {}, {}});
  const auto b1 = d1.build();

  DexBuilder d2;
  d2.version = "041";
  d2.addClass(ClassSpec{"Lcom/b/Second;", "Ljava/lang/Object;", {}, kAccPublic, {}, {}});
  const auto b2 = d2.build();

  // In a DEX 041 container, header #2 sits at offset b1.size() with physical offsets
  // shifted by b1.size(). Verify enumerateDex041HeaderOffsets finds both headers.
  std::vector<uint8_t> container = b1;
  container.insert(container.end(), b2.begin(), b2.end());
  auto offs = enumerateDex041HeaderOffsets(container);
  REQUIRE(offs.hasValue());
  REQUIRE(offs->size() == 2);
  CHECK((*offs)[0] == 0u);
  CHECK((*offs)[1] == static_cast<uint32_t>(b1.size()));
}

TEST_CASE("Fast bitmap + 16B bucket findRefs matches brute-force reference 100% on adversarial DEX",
          "[dex][findrefs]") {
  DexBuilder db;
  db.shuffleStringDataOrder = true;  // Physical string_data_item order reversed vs string_ids!

  const uint32_t strSecret = db.addString("https://api.secret.test/v1");
  const uint32_t strOther = db.addString("benign_log");
  const uint32_t fldApiKey = db.addField("Lcom/demo/Client;", "apiKey", "Ljava/lang/String;");
  const uint32_t methTarget =
      db.addMethod("Lcom/demo/Client;", "send", "V", {"Ljava/lang/String;"});
  const uint32_t typeCrypto = db.addType("Lcom/demo/Crypto;");

  // Method 1: real const-string, sget-object, new-instance, invoke-virtual + packed-switch payload
  // whose payload bytes intentionally contain fake `0x1a` + strSecret and `0x6e` + methTarget!
  MethodSpec m1;
  m1.name = "caller";
  m1.returnType = "I";
  m1.paramTypes = {"I"};
  m1.registersSize = 4;
  m1.insSize = 1;
  m1.insns = {
      // pc 0: const-string v0, strSecret (21c: 0x1a, reg=0, idx=strSecret)
      0x001au, static_cast<uint16_t>(strSecret),
      // pc 2: sget-object v1, fldApiKey (21c: 0x62, reg=1, idx=fldApiKey)
      0x0162u, static_cast<uint16_t>(fldApiKey),
      // pc 4: new-instance v2, typeCrypto (21c: 0x22, reg=2, idx=typeCrypto)
      0x0222u, static_cast<uint16_t>(typeCrypto),
      // pc 6: invoke-virtual {v2, v0}, methTarget (35c: 0x6e, count=2<<4, idx, regs=0x0002)
      0x206eu, static_cast<uint16_t>(methTarget), 0x0002u,
      // pc 9: const-wide v0, immediate whose bytes forge `0x1a 0x00 <strSecret>` & `0x6e 0x00 <methTarget>`!
      0x0018u, 0x001au, static_cast<uint16_t>(strSecret), 0x006eu, static_cast<uint16_t>(methTarget),
      // pc 14: packed-switch v3, +5 (payload at pc 19)
      0x032bu, 0x0005u, 0x0000u,
      // pc 17: const/4 v0, 0; return v0
      0x0012u, 0x000fu,
      // pc 19: packed-switch-payload (ident=0x0100, size=2, first_key=0x001a | strSecret<<16)
      0x0100u, 0x0002u,
      0x001au, static_cast<uint16_t>(strSecret),  // forged bytes inside payload!
      0x0000u, 0x0000u,
      0x006eu, static_cast<uint16_t>(methTarget), // forged bytes inside payload!
  };

  // Method 2 & 3: tiny back-to-back methods guaranteed to share a 16-byte bucket!
  MethodSpec m2;
  m2.name = "tinyA";
  m2.returnType = "V";
  m2.registersSize = 1;
  m2.insns = {0x001au, static_cast<uint16_t>(strOther), 0x000eu};

  MethodSpec m3;
  m3.name = "tinyB";
  m3.returnType = "V";
  m3.registersSize = 1;
  m3.insns = {0x001au, static_cast<uint16_t>(strSecret), 0x000eu};

  ClassSpec client;
  client.descriptor = "Lcom/demo/Client;";
  client.superDescriptor = "Landroid/app/Activity;";
  client.interfaces = {"Landroid/os/IInterface;"};
  client.fields.push_back(FieldSpec{"apiKey", "Ljava/lang/String;", kAccPublic | kAccStatic, true});
  client.methods.push_back(m1);
  client.methods.push_back(m2);
  client.methods.push_back(m3);
  db.addClass(client);

  const std::vector<uint8_t> dexBytes = db.build();
  auto viewRes = DexView::parse(dexBytes);
  REQUIRE(viewRes.hasValue());
  const DexView& view = *viewRes;

  auto canon = [](const RefSearchResult& r) {
    std::vector<std::tuple<uint32_t, uint32_t, uint32_t, uint8_t>> v;
    for (const auto& h : r.codeRefs) {
      v.emplace_back(h.methodIdx, h.insnPc, h.referencedIdx, h.opcode);
    }
    std::sort(v.begin(), v.end());
    return v;
  };

  auto checkEquiv = [&](const RefQuery& q, std::size_t expectedHits) {
    auto fast = findRefsInDex(view, q);
    auto brute = findRefsBruteForceReference(view, q);
    REQUIRE(fast.hasValue());
    REQUIRE(brute.hasValue());
    CHECK(fast->codeRefs.size() == expectedHits);
    CHECK(canon(*fast) == canon(*brute));
  };

  // Exactly 2 real hits (pc 0 in caller, pc 0 in tinyB); forged bytes in const-wide & payload rejected!
  checkEquiv(RefQuery{RefQueryKind::String, "https://", "", false, false, 0}, 2);
  // Exactly 1 real method hit (pc 6 in caller); forged bytes rejected!
  checkEquiv(RefQuery{RefQueryKind::Method, "send", "demo", true, false, 0}, 1);
  // Composite method/field targets (`Lcls;->name`, `Lcls;->name(Args)Ret`, `cls::name`,
  // `cls.name`, wildcard `"*" --class`, and dotted `--fuzzy-class` normalization).
  checkEquiv(RefQuery{RefQueryKind::Method, "Lcom/demo/Client;->send", "", false, false, 0}, 1);
  checkEquiv(RefQuery{RefQueryKind::Method, "Lcom/demo/Client;->send(Ljava/lang/String;)V", "", false, false, 0}, 1);
  checkEquiv(RefQuery{RefQueryKind::Method, "Lcom/demo/Client;->send(Ljava/lang/String;)I", "", false, false, 0}, 0);
  checkEquiv(RefQuery{RefQueryKind::Method, "com.demo.Client::send", "", false, false, 0}, 1);
  checkEquiv(RefQuery{RefQueryKind::Method, "com.demo.Client.send", "", false, false, 0}, 1);
  checkEquiv(RefQuery{RefQueryKind::Method, "*", "com.demo.Client", false, false, 0}, 1);
  checkEquiv(RefQuery{RefQueryKind::Method, "send", "com.demo", true, false, 0}, 1);
  // Exactly 1 real field hit (pc 2 in caller)
  checkEquiv(RefQuery{RefQueryKind::Field, "apiKey", "com.demo.Client", false, false, 0}, 1);
  checkEquiv(RefQuery{RefQueryKind::Field, "Lcom/demo/Client;->apiKey", "", false, false, 0}, 1);
  checkEquiv(RefQuery{RefQueryKind::Field, "Lcom/demo/Client;->apiKey:Ljava/lang/String;", "", false, false, 0}, 1);
  checkEquiv(RefQuery{RefQueryKind::Field, "com.demo.Client.apiKey", "", false, false, 0}, 1);
  checkEquiv(RefQuery{RefQueryKind::Field, "*", "com.demo.Client", false, false, 0}, 1);
  // Exactly 1 real type hit (pc 4 in caller)
  checkEquiv(RefQuery{RefQueryKind::Type, "com.demo.Crypto", "", false, false, 0}, 1);
  checkEquiv(RefQuery{RefQueryKind::Type, "com.demo.Cryp", "", true, false, 0}, 1);
  // 0-hit short-circuit
  checkEquiv(RefQuery{RefQueryKind::String, "does_not_exist", "", false, false, 0}, 0);

  // Extends & Implements short-circuit
  auto extRes = findRefsInDex(view, RefQuery{RefQueryKind::Extends, "android.app.Activity", "", false, false, 0});
  REQUIRE(extRes.hasValue());
  REQUIRE(extRes->matchingClasses.size() == 1);
  CHECK(extRes->matchingClasses[0] == "Lcom/demo/Client;");

  auto implRes = findRefsInDex(view, RefQuery{RefQueryKind::Implements, "android.os.IInterface", "", false, false, 0});
  REQUIRE(implRes.hasValue());
  REQUIRE(implRes->matchingClasses.size() == 1);
  CHECK(implRes->matchingClasses[0] == "Lcom/demo/Client;");

  // Disassembler smoke check on method 1
  const auto clsIdx = view.findClassDef("com.demo.Client");
  REQUIRE(clsIdx.has_value());
  auto def = view.classDef(*clsIdx);
  REQUIRE(def.hasValue());
  auto cdata = view.parseClassData(def->classDataOff);
  REQUIRE(cdata.hasValue());
  REQUIRE(!cdata->directMethods.empty());
  auto code = view.parseCodeItem(cdata->directMethods[0].codeOff);
  REQUIRE(code.hasValue());
  auto dis = disassembleMethod(view, cdata->directMethods[0].methodIdx, *code);
  REQUIRE(dis.hasValue());
  CHECK(dis->find("const-string") != std::string::npos);
  CHECK(dis->find("https://api.secret.test/v1") != std::string::npos);
}

}  // namespace
