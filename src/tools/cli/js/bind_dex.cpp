// QuickJS-ng bindings for Android APK / DEX / AXML / Dalvik-to-Java / JNI Bridge.
#include "js/js_bind_internal.h"
#include "js/js_binding_module.h"

#include <memory>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

#include "xdec/binary/image.h"
#include "xdec/dex/axml_decoder.h"
#include "xdec/dex/dex_decode.h"
#include "xdec/dex/dex_decompile.h"
#include "xdec/dex/dex_findrefs.h"
#include "xdec/dex/dex_workspace.h"
#include "xdec/dex/jni_bridge.h"

namespace xdec::cli::js {

namespace {

JSClassID gDexClassId = 0;

struct JsDexData {
  std::unique_ptr<xdec::dex::DexWorkspace> ws;
  std::unordered_map<std::string, std::shared_ptr<xdec::binary::BinaryImage>> soCache;

  xdec::Result<std::shared_ptr<xdec::binary::BinaryImage>> loadEmbeddedSo(std::string_view query) {
    if (!ws->isApk() || ws->apk() == nullptr) {
      return xdec::err(xdec::DiagCode::BadFormat, "openSo requires an APK archive");
    }
    std::string chosen;
    for (const std::string& lib : ws->summary().nativeLibs) {
      if (lib == query || lib.ends_with("/" + std::string{query})) {
        if (chosen.empty() || lib.find("arm64-v8a") != std::string::npos) {
          chosen = lib;
        }
      }
    }
    if (chosen.empty()) {
      return xdec::err(xdec::DiagCode::BadFormat, "native library not found in APK");
    }
    if (const auto it = soCache.find(chosen); it != soCache.end()) {
      return it->second;
    }
    const auto* entry = ws->apk()->findEntry(chosen);
    if (entry == nullptr) {
      return xdec::err(xdec::DiagCode::BadFormat, "APK entry missing");
    }
    std::vector<uint8_t> bytes;
    XDEC_TRY_VOID(ws->apk()->inflateFull(*entry, bytes));
    std::vector<std::byte> raw(bytes.size());
    for (std::size_t i = 0; i < bytes.size(); ++i) raw[i] = static_cast<std::byte>(bytes[i]);
    auto buf = xdec::binary::FileBuffer::fromBytes(std::move(raw));
    XDEC_TRY(auto img, xdec::binary::loadElf(std::move(buf), chosen));
    std::shared_ptr<xdec::binary::BinaryImage> sp(std::move(img));
    soCache.emplace(chosen, sp);
    return sp;
  }
};

void dexFinalizer(JSRuntime*, JSValue val) {
  auto* d = static_cast<JsDexData*>(JS_GetOpaque(val, gDexClassId));
  delete d;
}

JsDexData* getDex(JSContext* ctx, JSValueConst thisVal) {
  return static_cast<JsDexData*>(JS_GetOpaque2(ctx, thisVal, gDexClassId));
}

JSValue jsDexInfo(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*) {
  auto* d = getDex(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  const auto s = d->ws->summary();
  JSValue o = JS_NewObject(ctx);
  JS_SetPropertyStr(ctx, o, "is_apk", JS_NewBool(ctx, s.isApk));
  JS_SetPropertyStr(ctx, o, "has_manifest", JS_NewBool(ctx, s.hasManifest));
  JSValue dexes = JS_NewArray(ctx);
  for (std::size_t i = 0; i < s.dexNames.size(); ++i) {
    JS_SetPropertyUint32(ctx, dexes, static_cast<uint32_t>(i), makeString(ctx, s.dexNames[i]));
  }
  JS_SetPropertyStr(ctx, o, "dex_names", dexes);
  JSValue libs = JS_NewArray(ctx);
  for (std::size_t i = 0; i < s.nativeLibs.size(); ++i) {
    JS_SetPropertyUint32(ctx, libs, static_cast<uint32_t>(i), makeString(ctx, s.nativeLibs[i]));
  }
  JS_SetPropertyStr(ctx, o, "native_libs", libs);
  return o;
}

JSValue jsDexManifest(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*) {
  auto* d = getDex(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  auto res = d->ws->decodeManifest();
  if (!res) return throwError(ctx, res.error().format());
  return makeString(ctx, *res);
}

JSValue jsDexNativeLibs(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*) {
  auto* d = getDex(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  const auto s = d->ws->summary();
  JSValue arr = JS_NewArray(ctx);
  for (std::size_t i = 0; i < s.nativeLibs.size(); ++i) {
    JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), makeString(ctx, s.nativeLibs[i]));
  }
  return arr;
}

JSValue jsDexListClasses(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getDex(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  const std::string prefix = (argc >= 1 && JS_IsString(argv[0])) ? toStdString(ctx, argv[0]) : "";
  const std::string grep = (argc >= 2 && JS_IsString(argv[1])) ? toStdString(ctx, argv[1]) : "";
  const bool nativeOnly = (argc >= 3 && JS_IsBool(argv[2])) ? (JS_ToBool(ctx, argv[2]) != 0) : false;
  uint64_t limit = 200;
  if (argc >= 4 && !JS_IsUndefined(argv[3])) (void)toUint64(ctx, argv[3], limit);
  auto res = d->ws->listClasses(prefix, grep, nativeOnly, static_cast<std::size_t>(limit));
  if (!res) return throwError(ctx, res.error().format());
  JSValue arr = JS_NewArray(ctx);
  for (std::size_t i = 0; i < res->size(); ++i) {
    JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), makeString(ctx, (*res)[i]));
  }
  return arr;
}

JSValue jsDexListMethods(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getDex(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  const std::string cls = (argc >= 1 && JS_IsString(argv[0])) ? toStdString(ctx, argv[0]) : "";
  const std::string grep = (argc >= 2 && JS_IsString(argv[1])) ? toStdString(ctx, argv[1]) : "";
  const bool nativeOnly = (argc >= 3 && JS_IsBool(argv[2])) ? (JS_ToBool(ctx, argv[2]) != 0) : false;
  uint64_t limit = 200;
  if (argc >= 4 && !JS_IsUndefined(argv[3])) (void)toUint64(ctx, argv[3], limit);
  auto res = d->ws->listMethods(cls, grep, nativeOnly ? xdec::dex::kAccNative : 0u,
                                static_cast<std::size_t>(limit));
  if (!res) return throwError(ctx, res.error().format());
  JSValue arr = JS_NewArray(ctx);
  for (std::size_t i = 0; i < res->size(); ++i) {
    const auto& m = (*res)[i];
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "class", makeString(ctx, m.classDescriptor));
    JS_SetPropertyStr(ctx, o, "name", makeString(ctx, m.methodName));
    JS_SetPropertyStr(ctx, o, "proto", makeString(ctx, m.proto));
    JS_SetPropertyStr(ctx, o, "descriptor", makeString(ctx, m.fullDescriptor));
    JS_SetPropertyStr(ctx, o, "has_code", JS_NewBool(ctx, m.codeOff != 0));
    JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), o);
  }
  return arr;
}

JSValue jsDexListStrings(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getDex(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  const std::string filter = (argc >= 1 && JS_IsString(argv[0])) ? toStdString(ctx, argv[0]) : "";
  uint64_t limit = 200;
  if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], limit);
  auto res = d->ws->listStrings(filter, static_cast<std::size_t>(limit));
  if (!res) return throwError(ctx, res.error().format());
  JSValue arr = JS_NewArray(ctx);
  for (std::size_t i = 0; i < res->size(); ++i) {
    JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), makeString(ctx, (*res)[i]));
  }
  return arr;
}

JSValue jsDexFindXrefs(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getDex(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  if (argc < 2) return JS_ThrowTypeError(ctx, "findXrefs(kind, query, ...) requires 2 arguments");
  const std::string kind = toStdString(ctx, argv[0]);
  xdec::dex::RefQuery q;
  if (kind == "string") q.kind = xdec::dex::RefQueryKind::String;
  else if (kind == "type") q.kind = xdec::dex::RefQueryKind::Type;
  else if (kind == "method") q.kind = xdec::dex::RefQueryKind::Method;
  else if (kind == "field") q.kind = xdec::dex::RefQueryKind::Field;
  else if (kind == "extends") q.kind = xdec::dex::RefQueryKind::Extends;
  else if (kind == "impl" || kind == "implements") q.kind = xdec::dex::RefQueryKind::Implements;
  else return JS_ThrowTypeError(ctx, "unknown xref kind: %s", kind.c_str());

  q.target = toStdString(ctx, argv[1]);
  if (argc >= 3 && JS_IsString(argv[2])) q.className = toStdString(ctx, argv[2]);
  if (argc >= 4 && JS_IsBool(argv[3])) q.caseInsensitive = (JS_ToBool(ctx, argv[3]) != 0);
  uint64_t limit = 200;
  if (argc >= 5 && !JS_IsUndefined(argv[4])) (void)toUint64(ctx, argv[4], limit);
  q.limit = static_cast<std::size_t>(limit);

  auto res = d->ws->findRefs(q);
  if (!res) return throwError(ctx, res.error().format());
  JSValue out = JS_NewObject(ctx);
  JSValue cls = JS_NewArray(ctx);
  for (std::size_t i = 0; i < res->matchingClasses.size(); ++i) {
    JS_SetPropertyUint32(ctx, cls, static_cast<uint32_t>(i), makeString(ctx, res->matchingClasses[i]));
  }
  JS_SetPropertyStr(ctx, out, "matching_classes", cls);
  JSValue refs = JS_NewArray(ctx);
  for (std::size_t i = 0; i < res->codeRefs.size(); ++i) {
    JSValue r = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, r, "method", makeString(ctx, res->codeRefs[i].methodDescriptor));
    JS_SetPropertyStr(ctx, r, "pc", JS_NewUint32(ctx, res->codeRefs[i].insnPc));
    JS_SetPropertyStr(ctx, r, "opcode", JS_NewUint32(ctx, res->codeRefs[i].opcode));
    JS_SetPropertyUint32(ctx, refs, static_cast<uint32_t>(i), r);
  }
  JS_SetPropertyStr(ctx, out, "code_refs", refs);
  return out;
}

JSValue jsDexDisasmMethod(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getDex(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  if (argc < 2) return JS_ThrowTypeError(ctx, "disasmMethod(className, methodName) requires 2 args");
  auto m = d->ws->findMethod(toStdString(ctx, argv[0]), toStdString(ctx, argv[1]));
  if (!m || !m->has_value() || (*m)->codeOff == 0) {
    return JS_ThrowReferenceError(ctx, "DEX method with code not found");
  }
  const auto& view = d->ws->unitView((*m)->unitIndex);
  auto code = view.parseCodeItem((*m)->codeOff);
  if (!code) return throwError(ctx, code.error().format());
  auto dis = xdec::dex::disassembleMethod(view, (*m)->methodIdx, *code);
  if (!dis) return throwError(ctx, dis.error().format());
  return makeString(ctx, *dis);
}

JSValue jsDexDecompileClass(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getDex(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  if (argc < 1) return JS_ThrowTypeError(ctx, "decompileClass(className, deep?) requires className");
  auto loc = d->ws->findClass(toStdString(ctx, argv[0]));
  if (!loc || !loc->has_value()) return JS_ThrowReferenceError(ctx, "DEX class not found");
  xdec::dex::DexDecompileOptions opts;
  if (argc >= 2 && JS_IsBool(argv[1])) opts.forceDeep = (JS_ToBool(ctx, argv[1]) != 0);
  auto dec = xdec::dex::decompileDexClass(d->ws->unitView((*loc)->first), (*loc)->second, opts, d->ws.get());
  if (!dec) return throwError(ctx, dec.error().format());
  return makeString(ctx, dec->source);
}

JSValue jsDexDecompileMethod(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getDex(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  if (argc < 2) return JS_ThrowTypeError(ctx, "decompileMethod(className, methodName, deep?)");
  auto m = d->ws->findMethod(toStdString(ctx, argv[0]), toStdString(ctx, argv[1]));
  if (!m || !m->has_value() || (*m)->codeOff == 0) {
    return JS_ThrowReferenceError(ctx, "DEX method with code not found");
  }
  const auto& view = d->ws->unitView((*m)->unitIndex);
  auto code = view.parseCodeItem((*m)->codeOff);
  if (!code) return throwError(ctx, code.error().format());
  xdec::dex::DexDecompileOptions opts;
  if (argc >= 3 && JS_IsBool(argv[2])) opts.forceDeep = (JS_ToBool(ctx, argv[2]) != 0);
  auto dec = xdec::dex::decompileDexMethod(view, (*m)->methodIdx, (*m)->accessFlags, *code, opts, d->ws.get());
  if (!dec) return throwError(ctx, dec.error().format());
  return makeString(ctx, dec->source);
}

JSValue jsDexOpenSo(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getDex(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  if (argc < 1) return JS_ThrowTypeError(ctx, "openSo(libName) requires library name");
  auto img = d->loadEmbeddedSo(toStdString(ctx, argv[0]));
  if (!img) return JS_ThrowReferenceError(ctx, "%s", img.error().format().c_str());
  return wrapBinaryImage(ctx, *img);
}

JSValue jsDexJniBridges(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getDex(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  const std::string clsFilter = (argc >= 1 && JS_IsString(argv[0])) ? toStdString(ctx, argv[0]) : "";
  const std::string libFilter = (argc >= 2 && JS_IsString(argv[1])) ? toStdString(ctx, argv[1]) : "";
  std::vector<std::pair<std::string, const xdec::binary::BinaryImage*>> loaded;
  for (const std::string& lib : d->ws->summary().nativeLibs) {
    if (!libFilter.empty() && lib.find(libFilter) == std::string::npos) continue;
    if (libFilter.empty() && lib.find("arm64-v8a") == std::string::npos) continue;
    if (auto img = d->loadEmbeddedSo(lib)) {
      loaded.emplace_back(lib, img->get());
    }
  }
  auto bridges = xdec::dex::resolveJniBridges(*d->ws, loaded, clsFilter);
  if (!bridges) return throwError(ctx, bridges.error().format());
  JSValue arr = JS_NewArray(ctx);
  for (std::size_t i = 0; i < bridges->size(); ++i) {
    const auto& b = (*bridges)[i];
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "class", makeString(ctx, b.classDescriptor));
    JS_SetPropertyStr(ctx, o, "method", makeString(ctx, b.methodName));
    JS_SetPropertyStr(ctx, o, "proto", makeString(ctx, b.protoDescriptor));
    JS_SetPropertyStr(ctx, o, "resolution", makeString(ctx, b.resolutionKind));
    JS_SetPropertyStr(ctx, o, "so_name", makeString(ctx, b.soName));
    JS_SetPropertyStr(ctx, o, "native_symbol", makeString(ctx, b.nativeSymbol));
    JS_SetPropertyStr(ctx, o, "native_va", fromUint64Addr(ctx, b.nativeVa));
    JS_SetPropertyStr(ctx, o, "table_slot_va", fromUint64Addr(ctx, b.tableSlotVa));
    JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), o);
  }
  return arr;
}

const JSCFunctionListEntry kDexFuncs[] = {
    JS_CFUNC_DEF("info", 0, jsDexInfo),
    JS_CFUNC_DEF("decodeManifest", 0, jsDexManifest),
    JS_CFUNC_DEF("nativeLibs", 0, jsDexNativeLibs),
    JS_CFUNC_DEF("listClasses", 4, jsDexListClasses),
    JS_CFUNC_DEF("listMethods", 4, jsDexListMethods),
    JS_CFUNC_DEF("listStrings", 2, jsDexListStrings),
    JS_CFUNC_DEF("findXrefs", 5, jsDexFindXrefs),
    JS_CFUNC_DEF("disasmMethod", 2, jsDexDisasmMethod),
    JS_CFUNC_DEF("decompileClass", 2, jsDexDecompileClass),
    JS_CFUNC_DEF("decompileMethod", 3, jsDexDecompileMethod),
    JS_CFUNC_DEF("openSo", 1, jsDexOpenSo),
    JS_CFUNC_DEF("jniBridges", 2, jsDexJniBridges),
};

}  // namespace

namespace {
class DexBindingModule final : public IJsBindingModule {
 public:
  std::string_view name() const noexcept override { return "dex"; }
  void registerInto(JSContext* ctx, JSValue) override {
  JSRuntime* rt = JS_GetRuntime(ctx);
  if (gDexClassId == 0) JS_NewClassID(rt, &gDexClassId);
  JSClassDef def{"Apk", dexFinalizer, nullptr, nullptr, nullptr};
  JS_NewClass(rt, gDexClassId, &def);
  JSValue proto = JS_NewObject(ctx);
  JS_SetPropertyFunctionList(ctx, proto, kDexFuncs, static_cast<int>(std::size(kDexFuncs)));
  JS_SetClassProto(ctx, gDexClassId, proto);
}

};
}  // namespace

std::unique_ptr<IJsBindingModule> makeDexBindingModule() {
  return std::make_unique<DexBindingModule>();
}

JSValue openDexJs(JSContext* ctx, std::string_view path) {
  auto opened = xdec::dex::DexWorkspace::openFile(std::filesystem::path{path});
  if (!opened) {
    return JS_ThrowReferenceError(ctx, "%s", opened.error().format().c_str());
  }
  JSValue obj = JS_NewObjectClass(ctx, gDexClassId);
  if (JS_IsException(obj)) return obj;
  auto* d = new JsDexData();
  d->ws = std::move(*opened);
  JS_SetOpaque(obj, d);
  return obj;
}

}  // namespace xdec::cli::js
