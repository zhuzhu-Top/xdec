#include <catch2/catch_test_macros.hpp>

#include "dex/dex_fixture.h"
#include "xdec/dex/dex_workspace.h"
#include "xdec/dex/jni_bridge.h"

namespace {

using namespace xdec::dex;
using namespace xdec::test::dex_fixture;

TEST_CASE("JNI static name mangling follows JNI spec escaping rules", "[dex][jni]") {
  CHECK(mangleJniStaticName("Lcom/example/foo_bar/Crypto;", "sign_data") ==
        "Java_com_example_foo_1bar_Crypto_sign_1data");
  CHECK(mangleJniStaticName("Lcom/example/Crypto;", "sign", "([BLjava/lang/String;)[B", true) ==
        "Java_com_example_Crypto_sign___3BLjava_lang_String_2");
}

TEST_CASE("resolveJniBridges reports unresolved native methods cleanly when no matching .so exists",
          "[dex][jni]") {
  DexBuilder db;
  MethodSpec m;
  m.name = "calcToken";
  m.returnType = "I";
  m.paramTypes = {"I"};
  m.accessFlags = kAccPublic | kAccStatic | kAccNative;
  m.hasCode = false;
  ClassSpec cls;
  cls.descriptor = "Lcom/example/NativeApi;";
  cls.methods.push_back(m);
  db.addClass(cls);

  const auto dexBytes = db.build();
  auto wsRes = DexWorkspace::fromDexBytes(dexBytes);
  REQUIRE(wsRes.hasValue());

  auto bridges = resolveJniBridges(**wsRes, {});
  REQUIRE(bridges.hasValue());
  REQUIRE(bridges->size() == 1);
  CHECK((*bridges)[0].methodName == "calcToken");
  CHECK((*bridges)[0].resolutionKind == "unresolved");
}

}  // namespace
