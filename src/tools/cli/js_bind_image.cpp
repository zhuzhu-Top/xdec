// QuickJS-ng bindings for `Image` (ELF64, Mach-O, dyld shared cache) and
// `DecompileResult` (C/ObjC source + structured HlFunction AST + IL Interpreter).
#include "js_bind_internal.h"
#include "session.h"

#include <algorithm>
#include <array>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <format>
#include <memory>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/analysis/image_write_free.h"
#include "xdec/analysis/lazy_table.h"
#include "xdec/analysis/write_free_data.h"
#include "xdec/analysis/xrefs.h"
#include "xdec/api.h"
#include "xdec/binary/image.h"
#include "xdec/binary/macho_metadata.h"
#include "xdec/emit/ast.h"
#include "xdec/il/interp.h"
#include "xdec/passes/builtin.h"
#include "xdec/spec/compile.h"
#include "xdec/spec/engine.h"
#include "xdec/spec/lift.h"
#include "xdec/support/paths.h"

namespace xdec::cli::js {

namespace {

JSClassID gImageClassId = 0;
JSClassID gDecompClassId = 0;
JSClassID gExecResClassId = 0;

std::filesystem::path defaultSpecPath() {
  if (const char* env = std::getenv("XDEC_SPEC"); env != nullptr && *env != '\0') {
    return std::filesystem::path{env};
  }
  return xdec::findShippedDataFile("specs/arm64.xspec", XDEC_SPEC_DIR, "arm64.xspec");
}

xdec::Result<std::unique_ptr<xdec::spec::SpecEngine>> loadDefaultEngine() {
  const std::filesystem::path path = defaultSpecPath();
  XDEC_TRY(auto source, xdec::binary::FileBuffer::fromFile(path));
  const std::span<const std::byte> bytes = source.bytes();
  uint32_t magic = 0;
  if (bytes.size() >= sizeof(magic)) {
    std::memcpy(&magic, bytes.data(), sizeof(magic));
  }
  if (magic == xdec::spec::SpecProgram::kMagic) {
    XDEC_TRY(auto prog, xdec::spec::deserialize(bytes));
    return std::make_unique<xdec::spec::SpecEngine>(std::move(prog));
  }
  return xdec::spec::loadSpecFile(path);
}

std::pair<uint64_t, std::string> enclosingFunctionOf(const xdec::binary::BinaryImage& img,
                                                     uint64_t va) {
  if (const auto* sym = img.symbolContaining(va)) {
    return {sym->va, sym->name};
  }
  uint64_t bestVa = 0;
  if (const auto* machoMeta =
          dynamic_cast<const xdec::binary::MachOMetadata*>(img.formatMetadata())) {
    const auto& starts = machoMeta->functionStarts();
    const auto it = std::upper_bound(starts.begin(), starts.end(), va);
    if (it != starts.begin()) {
      bestVa = *std::prev(it);
    }
  }
  for (const auto& sym : img.symbols()) {
    if (sym.defined && sym.va <= va && sym.va > bestVa &&
        (sym.kind == xdec::binary::SymbolKind::Function || img.isExecutable(sym.va))) {
      bestVa = sym.va;
    }
  }
  if (bestVa == 0) return {0, {}};
  if (const auto* sym = img.symbolAt(bestVa)) return {bestVa, sym->name};
  return {bestVa, std::format("sub_{:x}", bestVa)};
}

struct JsImageData {
  std::shared_ptr<xdec::binary::BinaryImage> image;
  std::unique_ptr<xdec::spec::SpecEngine> engine;
  std::shared_ptr<const xdec::analysis::WriteFreeDataIndex> writeFree;
  std::shared_ptr<const xdec::analysis::LazyTableIndex> lazyTables;
  xdec::ReturnSitesQuery returnSites;

  xdec::Result<const xdec::spec::SpecEngine*> ensureEngine() {
    if (!engine) {
      XDEC_TRY(engine, loadDefaultEngine());
    }
    return engine.get();
  }

  xdec::Result<std::shared_ptr<const xdec::analysis::WriteFreeDataIndex>> ensureWriteFree() {
    if (!writeFree) {
      XDEC_TRY(const auto* eng, ensureEngine());
      writeFree = std::make_shared<xdec::analysis::WriteFreeDataIndex>(
          xdec::analysis::analyzeImageWriteFreeData(*eng, *image));
    }
    return writeFree;
  }

  xdec::Result<std::shared_ptr<const xdec::analysis::LazyTableIndex>> ensureLazyTables() {
    if (!lazyTables) {
      XDEC_TRY(auto wf, ensureWriteFree());
      XDEC_TRY(const auto* eng, ensureEngine());
      lazyTables = std::make_shared<xdec::analysis::LazyTableIndex>(
          xdec::analysis::analyzeImageLazyTables(*eng, *image, wf.get()));
    }
    return lazyTables;
  }

  /// `eng` is what ensureEngine() returned, `facts` the image's other facts.
  const xdec::ReturnSitesQuery& ensureReturnSites(const xdec::spec::SpecEngine& eng,
                                                  const xdec::MemoryFacts& facts) {
    if (!returnSites) {
      returnSites = xdec::analysis::returnSitesOf(eng, *image, facts);
    }
    return returnSites;
  }
};

struct JsDecompData {
  std::unique_ptr<xdec::il::Function> fn;
};

struct JsExecResData {
  std::shared_ptr<xdec::il::ExecMemory> mem;
};

void imageFinalizer(JSRuntime*, JSValue val) {
  auto* d = static_cast<JsImageData*>(JS_GetOpaque(val, gImageClassId));
  delete d;
}

void decompFinalizer(JSRuntime*, JSValue val) {
  auto* d = static_cast<JsDecompData*>(JS_GetOpaque(val, gDecompClassId));
  delete d;
}

void execResFinalizer(JSRuntime*, JSValue val) {
  auto* d = static_cast<JsExecResData*>(JS_GetOpaque(val, gExecResClassId));
  delete d;
}

JSValue jsExecResReadBytes(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = static_cast<JsExecResData*>(JS_GetOpaque2(ctx, thisVal, gExecResClassId));
  if (d == nullptr || !d->mem) {
    return throwError(ctx, "exec result has no memory backing");
  }
  uint64_t addr = 0;
  uint64_t len = 0;
  if (argc < 2 || !toUint64(ctx, argv[0], addr) || !toUint64(ctx, argv[1], len)) {
    return JS_ThrowTypeError(ctx, "readBytes(addr, len) requires an address and byte length");
  }
  if (len > (16ULL << 20)) {
    return JS_ThrowRangeError(ctx, "readBytes length exceeds 16 MiB limit");
  }
  std::vector<uint8_t> buf(static_cast<std::size_t>(len), 0);
  for (uint64_t i = 0; i < len; ++i) {
    auto b = d->mem->read(addr + i, 1);
    if (!b) {
      return JS_ThrowRangeError(ctx, "unmapped exec memory at 0x%llx",
                                static_cast<unsigned long long>(addr + i));
    }
    buf[static_cast<std::size_t>(i)] = static_cast<uint8_t>(b->lo & 0xFFu);
  }
  return makeUint8Array(ctx, buf.data(), buf.size());
}

JsImageData* getImg(JSContext* ctx, JSValueConst thisVal) {
  return static_cast<JsImageData*>(JS_GetOpaque2(ctx, thisVal, gImageClassId));
}

JSValue hlStmtToJs(JSContext* ctx, const xdec::emit::HlStmt& st, JSValue switchesArr,
                   uint32_t& switchIdx) {
  JSValue obj = JS_NewObject(ctx);
  auto kindName = [](xdec::emit::HlStmtKind k) -> const char* {
    switch (k) {
      case xdec::emit::HlStmtKind::Sequence: return "sequence";
      case xdec::emit::HlStmtKind::Scope: return "scope";
      case xdec::emit::HlStmtKind::Label: return "label";
      case xdec::emit::HlStmtKind::Comment: return "comment";
      case xdec::emit::HlStmtKind::VarDecl: return "var_decl";
      case xdec::emit::HlStmtKind::Assign: return "assign";
      case xdec::emit::HlStmtKind::MultiAssign: return "multi_assign";
      case xdec::emit::HlStmtKind::ExprStmt: return "expr";
      case xdec::emit::HlStmtKind::If: return "if";
      case xdec::emit::HlStmtKind::While: return "while";
      case xdec::emit::HlStmtKind::DoWhile: return "do_while";
      case xdec::emit::HlStmtKind::Switch: return "switch";
      case xdec::emit::HlStmtKind::Return: return "return";
      case xdec::emit::HlStmtKind::Goto: return "goto";
      case xdec::emit::HlStmtKind::Break: return "break";
      case xdec::emit::HlStmtKind::Continue: return "continue";
      case xdec::emit::HlStmtKind::Throw: return "throw";
      case xdec::emit::HlStmtKind::TryCatch: return "try_catch";
      case xdec::emit::HlStmtKind::Synchronized: return "synchronized";
      case xdec::emit::HlStmtKind::Unimplemented: return "unimplemented";
      case xdec::emit::HlStmtKind::Unreachable: return "unreachable";
    }
    return "stmt";
  };
  JS_SetPropertyStr(ctx, obj, "kind", makeString(ctx, kindName(st.kind)));
  if (st.va != 0) {
    JS_SetPropertyStr(ctx, obj, "va", fromUint64Addr(ctx, st.va));
  }
  if (!st.text.empty()) {
    JS_SetPropertyStr(ctx, obj, "text", makeString(ctx, st.text));
  }
  if (st.kind == xdec::emit::HlStmtKind::Switch) {
    JSValue sw = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, sw, "va", fromUint64Addr(ctx, st.va));
    JS_SetPropertyStr(ctx, sw, "case_count",
                      JS_NewInt64(ctx, static_cast<int64_t>(st.cases.size())));
    JSValue casesArr = JS_NewArray(ctx);
    for (std::size_t i = 0; i < st.cases.size(); ++i) {
      JSValue c = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, c, "is_default", JS_NewBool(ctx, st.cases[i].isDefault));
      JS_SetPropertyStr(ctx, c, "value", fromUint64Addr(ctx, st.cases[i].value));
      if (st.cases[i].body) {
        JS_SetPropertyStr(ctx, c, "body",
                          hlStmtToJs(ctx, *st.cases[i].body, switchesArr, switchIdx));
      }
      JS_SetPropertyUint32(ctx, casesArr, static_cast<uint32_t>(i), c);
    }
    JS_SetPropertyStr(ctx, sw, "cases", casesArr);
    JS_SetPropertyUint32(ctx, switchesArr, switchIdx++, sw);
  }
  if (!st.items.empty()) {
    JSValue arr = JS_NewArray(ctx);
    for (std::size_t i = 0; i < st.items.size(); ++i) {
      if (st.items[i]) {
        JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i),
                             hlStmtToJs(ctx, *st.items[i], switchesArr, switchIdx));
      }
    }
    JS_SetPropertyStr(ctx, obj, "items", arr);
  }
  if (st.thenArm) {
    JS_SetPropertyStr(ctx, obj, "then", hlStmtToJs(ctx, *st.thenArm, switchesArr, switchIdx));
  }
  if (st.elseArm) {
    JS_SetPropertyStr(ctx, obj, "else", hlStmtToJs(ctx, *st.elseArm, switchesArr, switchIdx));
  }
  return obj;
}

JSValue jsDecompExec(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = static_cast<JsDecompData*>(JS_GetOpaque2(ctx, thisVal, gDecompClassId));
  if (d == nullptr || !d->fn) {
    return throwError(ctx, "decompile result has no IL function");
  }
  const auto abi = xdec::analysis::AbiSpec::defaultFor(*d->fn);
  auto mem = std::make_shared<xdec::il::ExecMemory>();
  uint64_t maxSteps = 200000;
  xdec::il::Interpreter interp(*d->fn, mem.get());

  if (argc >= 1 && !JS_IsUndefined(argv[0]) && !JS_IsNull(argv[0])) {
    if (!JS_IsObject(argv[0]) || JS_IsArray(argv[0])) {
      return JS_ThrowTypeError(ctx, "exec(opts?) expects an options object");
    }
    JSValue opts = argv[0];
    JSValue maxV = JS_GetPropertyStr(ctx, opts, "max_steps");
    if (!JS_IsUndefined(maxV)) {
      if (!toUint64(ctx, maxV, maxSteps)) {
        JS_FreeValue(ctx, maxV);
        return JS_ThrowTypeError(ctx, "exec: max_steps must be a non-negative integer");
      }
    }
    JS_FreeValue(ctx, maxV);

    JSValue argsV = JS_GetPropertyStr(ctx, opts, "args");
    if (!JS_IsUndefined(argsV)) {
      if (!JS_IsArray(argsV)) {
        JS_FreeValue(ctx, argsV);
        return JS_ThrowTypeError(ctx, "exec: args must be an array");
      }
      JSValue lenV = JS_GetPropertyStr(ctx, argsV, "length");
      uint64_t n = 0;
      const bool hasLen = toUint64(ctx, lenV, n);
      JS_FreeValue(ctx, lenV);
      if (!hasLen) {
        JS_FreeValue(ctx, argsV);
        return JS_ThrowTypeError(ctx, "exec: invalid args length");
      }
      if (n > abi.intArgRegs.size()) {
        JS_FreeValue(ctx, argsV);
        return JS_ThrowRangeError(ctx, "exec: args length %llu exceeds %zu ABI argument registers",
                                  static_cast<unsigned long long>(n), abi.intArgRegs.size());
      }
      for (uint64_t i = 0; i < n; ++i) {
        JSValue el = JS_GetPropertyUint32(ctx, argsV, static_cast<uint32_t>(i));
        uint64_t v = 0;
        const bool ok = toUint64(ctx, el, v);
        JS_FreeValue(ctx, el);
        if (!ok) {
          JS_FreeValue(ctx, argsV);
          return JS_ThrowTypeError(
              ctx, "exec: args[%llu] must be a non-negative integer, BigInt, or numeric string",
              static_cast<unsigned long long>(i));
        }
        const auto rid = abi.intArgRegs[static_cast<std::size_t>(i)];
        if (rid.valid()) interp.writeRegister(rid, {v, 0});
      }
    }
    JS_FreeValue(ctx, argsV);

    JSValue regsV = JS_GetPropertyStr(ctx, opts, "regs");
    if (!JS_IsUndefined(regsV)) {
      if (!JS_IsObject(regsV) || JS_IsArray(regsV)) {
        JS_FreeValue(ctx, regsV);
        return JS_ThrowTypeError(ctx, "exec: regs must be an object");
      }
      JSPropertyEnum* props = nullptr;
      uint32_t propCount = 0;
      if (JS_GetOwnPropertyNames(ctx, &props, &propCount, regsV,
                                 JS_GPN_STRING_MASK | JS_GPN_ENUM_ONLY) != 0) {
        JS_FreeValue(ctx, regsV);
        return JS_EXCEPTION;
      }
      for (uint32_t i = 0; i < propCount; ++i) {
        const char* rname = JS_AtomToCString(ctx, props[i].atom);
        JSValue rv = JS_GetProperty(ctx, regsV, props[i].atom);
        if (rname == nullptr) {
          JS_FreeValue(ctx, rv);
          JS_FreePropertyEnum(ctx, props, propCount);
          JS_FreeValue(ctx, regsV);
          return JS_ThrowTypeError(ctx, "exec: invalid register key");
        }
        const auto rid = d->fn->registers().find(rname);
        if (!rid.valid()) {
          const std::string badName{rname};
          JS_FreeCString(ctx, rname);
          JS_FreeValue(ctx, rv);
          JS_FreePropertyEnum(ctx, props, propCount);
          JS_FreeValue(ctx, regsV);
          return JS_ThrowRangeError(ctx, "exec: unknown register '%s'", badName.c_str());
        }
        uint64_t val = 0;
        const bool ok = toUint64(ctx, rv, val);
        JS_FreeValue(ctx, rv);
        if (!ok) {
          const std::string badName{rname};
          JS_FreeCString(ctx, rname);
          JS_FreePropertyEnum(ctx, props, propCount);
          JS_FreeValue(ctx, regsV);
          return JS_ThrowTypeError(ctx, "exec: invalid value for register '%s'", badName.c_str());
        }
        interp.writeRegister(rid, {val, 0});
        JS_FreeCString(ctx, rname);
      }
      JS_FreePropertyEnum(ctx, props, propCount);
    }
    JS_FreeValue(ctx, regsV);

    JSValue memV = JS_GetPropertyStr(ctx, opts, "mem");
    if (!JS_IsUndefined(memV)) {
      if (!JS_IsObject(memV) || JS_IsArray(memV)) {
        JS_FreeValue(ctx, memV);
        return JS_ThrowTypeError(ctx, "exec: mem must be an object");
      }
      JSPropertyEnum* props = nullptr;
      uint32_t propCount = 0;
      if (JS_GetOwnPropertyNames(ctx, &props, &propCount, memV,
                                 JS_GPN_STRING_MASK | JS_GPN_ENUM_ONLY) != 0) {
        JS_FreeValue(ctx, memV);
        return JS_EXCEPTION;
      }
      for (uint32_t i = 0; i < propCount; ++i) {
        const char* addrStr = JS_AtomToCString(ctx, props[i].atom);
        JSValue mv = JS_GetProperty(ctx, memV, props[i].atom);
        if (addrStr == nullptr) {
          JS_FreeValue(ctx, mv);
          JS_FreePropertyEnum(ctx, props, propCount);
          JS_FreeValue(ctx, memV);
          return JS_ThrowTypeError(ctx, "exec: invalid memory address key");
        }
        const std::string addrKey{addrStr};
        JS_FreeCString(ctx, addrStr);
        uint64_t addr = 0;
        bool addrOk = false;
        if (!addrKey.empty() && addrKey[0] != '-' && addrKey[0] != '+' &&
            std::isspace(static_cast<unsigned char>(addrKey[0])) == 0) {
          try {
            std::size_t idx = 0;
            addr = std::stoull(addrKey, &idx, 0);
            addrOk = (idx == addrKey.size());
          } catch (...) {
            addrOk = false;
          }
        }
        if (!addrOk) {
          JS_FreeValue(ctx, mv);
          JS_FreePropertyEnum(ctx, props, propCount);
          JS_FreeValue(ctx, memV);
          return JS_ThrowTypeError(ctx, "exec: invalid memory address '%s'", addrKey.c_str());
        }
        std::size_t off = 0, len = 0, bpe = 0;
        JSValue ab = JS_GetTypedArrayBuffer(ctx, mv, &off, &len, &bpe);
        JS_FreeValue(ctx, mv);
        if (JS_IsException(ab)) {
          JS_FreeValue(ctx, JS_GetException(ctx));
          JS_FreePropertyEnum(ctx, props, propCount);
          JS_FreeValue(ctx, memV);
          return JS_ThrowTypeError(ctx, "exec: mem['%s'] must be a TypedArray (e.g. Uint8Array)",
                                   addrKey.c_str());
        }
        std::size_t abLen = 0;
        const uint8_t* ptr = JS_GetArrayBuffer(ctx, &abLen, ab);
        if (ptr == nullptr || off + len > abLen) {
          JS_FreeValue(ctx, ab);
          JS_FreePropertyEnum(ctx, props, propCount);
          JS_FreeValue(ctx, memV);
          return JS_ThrowTypeError(ctx, "exec: mem['%s'] has an invalid backing buffer",
                                   addrKey.c_str());
        }
        std::vector<std::byte> seed(len);
        std::memcpy(seed.data(), ptr + off, len);
        mem->seed(addr, seed);
        JS_FreeValue(ctx, ab);
      }
      JS_FreePropertyEnum(ctx, props, propCount);
    }
    JS_FreeValue(ctx, memV);
  }

  const auto outcome =
      interp.runFunction(d->fn->entryBlock(), {}, 0xdeadbeef00000000ULL, maxSteps);
  auto stopStr = [](xdec::il::ExecStop s) -> const char* {
    switch (s) {
      case xdec::il::ExecStop::Return: return "return";
      case xdec::il::ExecStop::Call: return "call";
      case xdec::il::ExecStop::Intrinsic: return "intrinsic";
      case xdec::il::ExecStop::Unimplemented: return "unimplemented";
      case xdec::il::ExecStop::Unreachable: return "unreachable";
      case xdec::il::ExecStop::IndirectBranch: return "indirect_branch";
      case xdec::il::ExecStop::Error: return "error";
      default: return "other";
    }
  };
  JSValue res = JS_NewObjectClass(ctx, gExecResClassId);
  JS_SetOpaque(res, new JsExecResData{mem});
  JS_SetPropertyStr(ctx, res, "stop", makeString(ctx, stopStr(outcome.stop)));
  JS_SetPropertyStr(ctx, res, "va", fromUint64Addr(ctx, outcome.va));
  if (!outcome.detail.empty()) {
    JS_SetPropertyStr(ctx, res, "detail", makeString(ctx, outcome.detail));
  }
  const uint64_t retVal =
      outcome.returnValue.has_value()
          ? outcome.returnValue->lo
          : (!abi.intRetRegs.empty() && abi.intRetRegs.front().valid()
                 ? interp.readRegister(abi.intRetRegs.front()).lo
                 : 0);
  JS_SetPropertyStr(ctx, res, "ret", JS_NewBigUint64(ctx, retVal));

  JSValue regsOut = JS_NewObject(ctx);
  for (const auto rid : abi.intArgRegs) {
    if (rid.valid() && d->fn->registers().contains(rid)) {
      const std::string rn{d->fn->registers().nameOf(rid)};
      JS_SetPropertyStr(ctx, regsOut, rn.c_str(),
                        JS_NewBigUint64(ctx, interp.readRegister(rid).lo));
    }
  }
  JS_SetPropertyStr(ctx, res, "regs", regsOut);
  return res;
}

// --- Image methods ---------------------------------------------------------

JSValue jsImgInfo(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*) {
  auto* d = getImg(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  const auto& img = *d->image;
  JSValue o = JS_NewObject(ctx);
  JS_SetPropertyStr(ctx, o, "path", makeString(ctx, img.path()));
  JS_SetPropertyStr(ctx, o, "format", makeString(ctx, xdec::binary::toString(img.format())));
  JS_SetPropertyStr(ctx, o, "kind", makeString(ctx, xdec::binary::toString(img.kind())));
  JS_SetPropertyStr(ctx, o, "arch", makeString(ctx, xdec::toString(img.arch())));
  JS_SetPropertyStr(ctx, o, "pointer_bits", JS_NewUint32(ctx, img.pointerBits()));
  JS_SetPropertyStr(ctx, o, "file_size", fromUint64Addr(ctx, img.fileSize()));
  JS_SetPropertyStr(ctx, o, "entry",
                    img.hasEntryPoint() ? fromUint64Addr(ctx, img.entryPoint()) : JS_NULL);
  JS_SetPropertyStr(ctx, o, "soname", makeString(ctx, img.soname()));
  JSValue needed = JS_NewArray(ctx);
  const auto ns = img.neededLibraries();
  for (std::size_t i = 0; i < ns.size(); ++i) {
    JS_SetPropertyUint32(ctx, needed, static_cast<uint32_t>(i), makeString(ctx, ns[i]));
  }
  JS_SetPropertyStr(ctx, o, "needed", needed);
  JS_SetPropertyStr(ctx, o, "section_count", JS_NewUint32(ctx, static_cast<uint32_t>(img.sections().size())));
  JS_SetPropertyStr(ctx, o, "symbol_count", JS_NewUint32(ctx, static_cast<uint32_t>(img.symbols().size())));
  JS_SetPropertyStr(ctx, o, "relocation_count", JS_NewUint32(ctx, static_cast<uint32_t>(img.relocations().size())));
  return o;
}

JSValue jsImgSections(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*) {
  auto* d = getImg(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  JSValue arr = JS_NewArray(ctx);
  uint32_t idx = 0;
  for (const auto& s : d->image->sections()) {
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "name", makeString(ctx, s.name));
    JS_SetPropertyStr(ctx, o, "va", fromUint64Addr(ctx, s.va));
    JS_SetPropertyStr(ctx, o, "size", fromUint64Addr(ctx, s.size));
    JS_SetPropertyStr(ctx, o, "file_offset", fromUint64Addr(ctx, s.fileOffset));
    JS_SetPropertyStr(ctx, o, "readable",
                      JS_NewBool(ctx, xdec::binary::hasPermission(s.permissions, xdec::binary::MemoryPermissions::Read)));
    JS_SetPropertyStr(ctx, o, "writable",
                      JS_NewBool(ctx, xdec::binary::hasPermission(s.permissions, xdec::binary::MemoryPermissions::Write)));
    JS_SetPropertyStr(ctx, o, "executable",
                      JS_NewBool(ctx, xdec::binary::hasPermission(s.permissions, xdec::binary::MemoryPermissions::Execute)));
    JS_SetPropertyUint32(ctx, arr, idx++, o);
  }
  return arr;
}

JSValue jsImgSymbols(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getImg(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  const std::string grep = (argc >= 1 && JS_IsString(argv[0])) ? toStdString(ctx, argv[0]) : "";
  const std::string kind = (argc >= 2 && JS_IsString(argv[1])) ? toStdString(ctx, argv[1]) : "";
  uint64_t limit = 200;
  if (argc >= 3 && !JS_IsUndefined(argv[2])) (void)toUint64(ctx, argv[2], limit);

  JSValue arr = JS_NewArray(ctx);
  uint32_t idx = 0;
  for (const auto& sym : d->image->symbols()) {
    if (!globMatchCI(grep, sym.name)) continue;
    if (!kind.empty()) {
      if (kind == "func" && sym.kind != xdec::binary::SymbolKind::Function) continue;
      if (kind == "data" && sym.kind != xdec::binary::SymbolKind::Object) continue;
      if (kind == "import" && sym.defined) continue;
      if (kind == "export" && !sym.defined) continue;
    }
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "va", fromUint64Addr(ctx, sym.va));
    JS_SetPropertyStr(ctx, o, "size", fromUint64Addr(ctx, sym.size));
    JS_SetPropertyStr(ctx, o, "name", makeString(ctx, sym.name));
    JS_SetPropertyStr(ctx, o, "defined", JS_NewBool(ctx, sym.defined));
    JS_SetPropertyStr(ctx, o, "kind",
                      makeString(ctx, sym.kind == xdec::binary::SymbolKind::Function
                                          ? "func"
                                          : (sym.kind == xdec::binary::SymbolKind::Object ? "data" : "other")));
    JS_SetPropertyUint32(ctx, arr, idx++, o);
    if (limit != 0 && idx >= limit) break;
  }
  return arr;
}

JSValue jsImgFunctions(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getImg(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  const std::string grep = (argc >= 1 && JS_IsString(argv[0])) ? toStdString(ctx, argv[0]) : "";
  uint64_t limit = 200;
  if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], limit);

  JSValue arr = JS_NewArray(ctx);
  uint32_t idx = 0;
  std::unordered_map<uint64_t, bool> seen;
  const auto emit = [&](uint64_t va, uint64_t size, const std::string& name, const char* kind) {
    if (va == 0 || seen.contains(va)) return false;
    if (!globMatchCI(grep, name)) return false;
    seen.emplace(va, true);
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "va", fromUint64Addr(ctx, va));
    JS_SetPropertyStr(ctx, o, "size", fromUint64Addr(ctx, size));
    JS_SetPropertyStr(ctx, o, "name", makeString(ctx, name));
    JS_SetPropertyStr(ctx, o, "kind", makeString(ctx, kind));
    JS_SetPropertyUint32(ctx, arr, idx++, o);
    return limit != 0 && idx >= limit;
  };
  for (const auto& sym : d->image->symbols()) {
    if (!sym.defined || sym.kind != xdec::binary::SymbolKind::Function) continue;
    if (emit(sym.va, sym.size, sym.name, "sym")) return arr;
  }
  if (const auto* machoMeta =
          dynamic_cast<const xdec::binary::MachOMetadata*>(d->image->formatMetadata())) {
    for (const auto& cls : machoMeta->objcClasses(*d->image)) {
      for (const auto& m : cls.methods) {
        if (emit(m.impVa, 0, std::format("{}[{} {}]", m.kind, cls.name, m.selector), "objc")) {
          return arr;
        }
      }
    }
    for (const uint64_t va : machoMeta->functionStarts()) {
      if (emit(va, 0, std::format("sub_{:x}", va), "func_start")) return arr;
    }
  }
  return arr;
}

JSValue jsImgStrings(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getImg(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  const std::string grep = (argc >= 1 && JS_IsString(argv[0])) ? toStdString(ctx, argv[0]) : "";
  uint64_t minLen = 4;
  uint64_t limit = 200;
  if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], minLen);
  if (argc >= 3 && !JS_IsUndefined(argv[2])) (void)toUint64(ctx, argv[2], limit);

  std::vector<std::vector<std::byte>> backing;
  std::vector<xdec::analysis::StringSectionSpan> spans;
  for (const auto& sec : d->image->sections()) {
    if (sec.size == 0 || sec.size > (64ULL << 20)) continue;
    const bool isStringSec =
        sec.name == "__cstring" || sec.name == "__TEXT,__cstring" ||
        sec.name == ".rodata" || sec.name == ".rodata.str1.1" ||
        sec.name == "__const" || sec.name == "__objc_methname" ||
        sec.name == "__objc_classname";
    if (!isStringSec &&
        xdec::binary::hasPermission(sec.permissions, xdec::binary::MemoryPermissions::Execute)) {
      continue;
    }
    std::vector<std::byte> buf(static_cast<std::size_t>(sec.size));
    if (d->image->read(sec.va, buf).hasValue()) {
      backing.push_back(std::move(buf));
      spans.push_back({sec.va, sec.name, backing.back()});
    }
  }
  xdec::analysis::StringScanOptions opt;
  opt.minLength = static_cast<std::size_t>(minLen);
  opt.filter = grep;
  opt.limit = static_cast<std::size_t>(limit);
  const auto hits = xdec::analysis::scanCStringSections(spans, opt);
  JSValue arr = JS_NewArray(ctx);
  for (std::size_t i = 0; i < hits.size(); ++i) {
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "va", fromUint64Addr(ctx, hits[i].va));
    JS_SetPropertyStr(ctx, o, "section", makeString(ctx, hits[i].section));
    JS_SetPropertyStr(ctx, o, "text", makeString(ctx, hits[i].text));
    JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), o);
  }
  return arr;
}

JSValue jsImgObjc(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getImg(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  const std::string clsFilter = (argc >= 1 && JS_IsString(argv[0])) ? toStdString(ctx, argv[0]) : "";
  const std::string selFilter = (argc >= 2 && JS_IsString(argv[1])) ? toStdString(ctx, argv[1]) : "";
  uint64_t limit = 200;
  if (argc >= 3 && !JS_IsUndefined(argv[2])) (void)toUint64(ctx, argv[2], limit);

  JSValue arr = JS_NewArray(ctx);
  const auto* machoMeta =
      dynamic_cast<const xdec::binary::MachOMetadata*>(d->image->formatMetadata());
  if (machoMeta == nullptr) return arr;

  uint32_t idx = 0;
  for (const auto& cls : machoMeta->objcClasses(*d->image)) {
    if (!globMatchCI(clsFilter, cls.name)) continue;
    JSValue methods = JS_NewArray(ctx);
    uint32_t mIdx = 0;
    for (const auto& m : cls.methods) {
      if (!globMatchCI(selFilter, m.selector)) continue;
      JSValue mo = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, mo, "kind", makeString(ctx, std::string(1, m.kind)));
      JS_SetPropertyStr(ctx, mo, "selector", makeString(ctx, m.selector));
      JS_SetPropertyStr(ctx, mo, "imp", fromUint64Addr(ctx, m.impVa));
      JS_SetPropertyStr(ctx, mo, "type", makeString(ctx, m.typeEncoding));
      JS_SetPropertyUint32(ctx, methods, mIdx++, mo);
    }
    if (!selFilter.empty() && mIdx == 0) {
      JS_FreeValue(ctx, methods);
      continue;
    }
    JSValue ivars = JS_NewArray(ctx);
    for (std::size_t i = 0; i < cls.ivars.size(); ++i) {
      JSValue io = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, io, "name", makeString(ctx, cls.ivars[i].name));
      JS_SetPropertyStr(ctx, io, "type", makeString(ctx, cls.ivars[i].typeEncoding));
      JS_SetPropertyStr(ctx, io, "offset", JS_NewInt32(ctx, cls.ivars[i].offset));
      JS_SetPropertyUint32(ctx, ivars, static_cast<uint32_t>(i), io);
    }
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "name", makeString(ctx, cls.name));
    JS_SetPropertyStr(ctx, o, "super", makeString(ctx, cls.superName));
    JS_SetPropertyStr(ctx, o, "va", fromUint64Addr(ctx, cls.classVa));
    JS_SetPropertyStr(ctx, o, "instance_size", JS_NewUint32(ctx, cls.instanceSize));
    JS_SetPropertyStr(ctx, o, "ivars", ivars);
    JS_SetPropertyStr(ctx, o, "methods", methods);
    JS_SetPropertyUint32(ctx, arr, idx++, o);
    if (limit != 0 && idx >= limit) break;
  }
  return arr;
}

JSValue jsImgXrefs(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getImg(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  uint64_t targetVa = 0;
  if (argc < 1 || !toUint64(ctx, argv[0], targetVa)) {
    return JS_ThrowTypeError(ctx, "xrefs(targetVa, limit?) requires an address");
  }
  uint64_t limit = 200;
  if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], limit);

  std::vector<std::vector<std::byte>> backing;
  std::vector<xdec::analysis::CodeSpan> code;
  for (const auto* r : d->image->executableRegions()) {
    if (r->size == 0 || r->size > (128ULL << 20)) continue;
    std::vector<std::byte> buf(static_cast<std::size_t>(r->size));
    if (d->image->read(r->va, buf).hasValue()) {
      backing.push_back(std::move(buf));
      code.push_back({r->va, backing.back()});
    }
  }
  const uint64_t targets[] = {targetVa};
  const auto reader = [img = d->image](uint64_t va, std::span<std::byte> b) { return img->read(va, b); };
  xdec::analysis::XrefScanOptions opt;
  opt.limit = static_cast<std::size_t>(limit);
  const auto hits = xdec::analysis::scanAarch64Xrefs(code, targets, reader, opt);

  JSValue arr = JS_NewArray(ctx);
  for (std::size_t i = 0; i < hits.size(); ++i) {
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "from_va", fromUint64Addr(ctx, hits[i].insnVa));
    JS_SetPropertyStr(ctx, o, "target_va", fromUint64Addr(ctx, hits[i].targetVa));
    JS_SetPropertyStr(ctx, o, "via_stub_va", fromUint64Addr(ctx, hits[i].viaStubVa));
    JS_SetPropertyStr(ctx, o, "kind", makeString(ctx, xdec::analysis::toString(hits[i].kind)));
    const auto [fVa, fName] = enclosingFunctionOf(*d->image, hits[i].insnVa);
    JS_SetPropertyStr(ctx, o, "func_va", fVa != 0 ? fromUint64Addr(ctx, fVa) : JS_NULL);
    JS_SetPropertyStr(ctx, o, "func_name", fVa != 0 ? makeString(ctx, fName) : JS_NULL);
    JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), o);
  }
  return arr;
}

JSValue jsImgCallers(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getImg(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  uint64_t targetVa = 0;
  if (argc < 1 || !toUint64(ctx, argv[0], targetVa)) {
    return JS_ThrowTypeError(ctx, "callers(targetVa, depth?, limit?) requires an address");
  }
  uint64_t depth = 1;
  uint64_t limit = 100;
  if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], depth);
  if (argc >= 3 && !JS_IsUndefined(argv[2])) (void)toUint64(ctx, argv[2], limit);

  std::vector<std::vector<std::byte>> backing;
  std::vector<xdec::analysis::CodeSpan> code;
  for (const auto* r : d->image->executableRegions()) {
    if (r->size == 0 || r->size > (128ULL << 20)) continue;
    std::vector<std::byte> buf(static_cast<std::size_t>(r->size));
    if (d->image->read(r->va, buf).hasValue()) {
      backing.push_back(std::move(buf));
      code.push_back({r->va, backing.back()});
    }
  }
  const auto reader = [img = d->image](uint64_t va, std::span<std::byte> b) { return img->read(va, b); };

  JSValue arr = JS_NewArray(ctx);
  uint32_t idx = 0;
  std::vector<std::pair<uint64_t, uint64_t>> queue{{targetVa, 1}};
  std::unordered_map<uint64_t, bool> visited{{targetVa, true}};
  for (std::size_t qi = 0; qi < queue.size(); ++qi) {
    const auto [tgt, lvl] = queue[qi];
    if (lvl > depth) continue;
    const uint64_t tgts[] = {tgt};
    xdec::analysis::XrefScanOptions opt;
    opt.limit = static_cast<std::size_t>(limit);
    for (const auto& h : xdec::analysis::scanAarch64Xrefs(code, tgts, reader, opt)) {
      if (h.kind != xdec::analysis::XrefKind::Call && h.kind != xdec::analysis::XrefKind::Branch) continue;
      const auto [fVa, fName] = enclosingFunctionOf(*d->image, h.insnVa);
      JSValue o = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, o, "call_va", fromUint64Addr(ctx, h.insnVa));
      JS_SetPropertyStr(ctx, o, "target_va", fromUint64Addr(ctx, tgt));
      JS_SetPropertyStr(ctx, o, "func_va", fVa != 0 ? fromUint64Addr(ctx, fVa) : JS_NULL);
      JS_SetPropertyStr(ctx, o, "func_name", fVa != 0 ? makeString(ctx, fName) : JS_NULL);
      JS_SetPropertyStr(ctx, o, "depth", JS_NewUint32(ctx, static_cast<uint32_t>(lvl)));
      JS_SetPropertyUint32(ctx, arr, idx++, o);
      if (limit != 0 && idx >= limit) return arr;
      if (fVa != 0 && lvl < depth && !visited.contains(fVa)) {
        visited.emplace(fVa, true);
        queue.emplace_back(fVa, lvl + 1);
      }
    }
  }
  return arr;
}

JSValue jsImgCallees(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getImg(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  uint64_t funcVa = 0;
  if (argc < 1 || !toUint64(ctx, argv[0], funcVa)) {
    return JS_ThrowTypeError(ctx, "callees(funcVa) requires an address");
  }
  auto engRes = d->ensureEngine();
  if (!engRes) return throwError(ctx, engRes.error().format());
  const auto reader = [img = d->image](uint64_t va, std::span<std::byte> b) { return img->read(va, b); };
  xdec::MemoryFacts facts;
  facts.immutable = [img = d->image](uint64_t va, uint64_t sz) { return img->isImmutable(va, sz); };
  facts.executable = [img = d->image](uint64_t va) { return img->isExecutable(va); };
  auto lifted = xdec::spec::liftFunction(**engRes, reader, funcVa, facts);
  if (!lifted) return throwError(ctx, lifted.error().format());

  JSValue arr = JS_NewArray(ctx);
  uint32_t idx = 0;
  for (const auto bid : lifted->function->blockHandles()) {
    for (const auto oid : lifted->function->block(bid).ops) {
      const auto& op = lifted->function->op(oid);
      if (op.code != xdec::il::OpCode::Call) continue;
      const auto ops = lifted->function->operands(op);
      uint64_t tgt = 0;
      if (!ops.empty() && lifted->function->asConstant(ops[0], tgt)) {
        JSValue o = JS_NewObject(ctx);
        JS_SetPropertyStr(ctx, o, "call_va", fromUint64Addr(ctx, op.va));
        JS_SetPropertyStr(ctx, o, "target_va", fromUint64Addr(ctx, tgt));
        std::string name;
        if (const auto* sym = d->image->symbolAt(tgt)) name = sym->name;
        else if (const auto imp = d->image->importNameAt(tgt)) name = std::string{*imp};
        else name = std::format("sub_{:x}", tgt);
        JS_SetPropertyStr(ctx, o, "name", makeString(ctx, name));
        JS_SetPropertyUint32(ctx, arr, idx++, o);
      }
    }
  }
  return arr;
}

JSValue jsImgDisasm(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getImg(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  uint64_t va = 0;
  if (argc < 1 || !toUint64(ctx, argv[0], va)) {
    return JS_ThrowTypeError(ctx, "disasm(va, count?) requires an address");
  }
  uint64_t count = 20;
  if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], count);
  auto engRes = d->ensureEngine();
  if (!engRes) return throwError(ctx, engRes.error().format());
  const auto& eng = **engRes;
  const unsigned width = std::max(1u, eng.program().insnWidth / 8u);

  JSValue arr = JS_NewArray(ctx);
  for (uint64_t i = 0; i < count; ++i) {
    const uint64_t at = va + i * width;
    std::array<std::byte, 16> raw{};
    if (!d->image->read(at, std::span<std::byte>{raw}.first(width)).hasValue()) break;
    const auto insn = eng.decode(std::span<const std::byte>{raw}.first(width), at);
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "va", fromUint64Addr(ctx, at));
    JS_SetPropertyStr(ctx, o, "word", fromUint64Addr(ctx, insn.word));
    JS_SetPropertyStr(ctx, o, "text",
                      makeString(ctx, insn.valid ? eng.disassemble(insn)
                                                 : std::format(".word 0x{:08x}", insn.word)));
    JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), o);
  }
  return arr;
}

JSValue jsImgData(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getImg(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  uint64_t va = 0;
  if (argc < 1 || !toUint64(ctx, argv[0], va)) {
    return JS_ThrowTypeError(ctx, "data(va, count?) requires an address");
  }
  uint64_t count = 16;
  if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], count);
  const unsigned stride = (d->image->pointerBits() / 8u) == 4 ? 4u : 8u;

  JSValue arr = JS_NewArray(ctx);
  for (uint64_t i = 0; i < count; ++i) {
    const uint64_t slotVa = va + i * stride;
    std::array<std::byte, 8> raw{};
    if (!d->image->read(slotVa, std::span<std::byte>{raw}.first(stride)).hasValue()) break;
    uint64_t val = 0;
    for (unsigned b = 0; b < stride; ++b) {
      val |= static_cast<uint64_t>(std::to_integer<uint8_t>(raw[b])) << (b * 8u);
    }
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "va", fromUint64Addr(ctx, slotVa));
    JS_SetPropertyStr(ctx, o, "value", fromUint64Addr(ctx, val));
    if (const auto imp = d->image->importNameAt(slotVa)) {
      JS_SetPropertyStr(ctx, o, "import", makeString(ctx, *imp));
    } else if (const auto* sym = d->image->symbolAt(val)) {
      JS_SetPropertyStr(ctx, o, "symbol", makeString(ctx, sym->name));
    }
    JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), o);
  }
  return arr;
}

JSValue jsImgCoverage(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getImg(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  uint64_t limit = 20;
  if (argc >= 1 && !JS_IsUndefined(argv[0])) (void)toUint64(ctx, argv[0], limit);
  auto engRes = d->ensureEngine();
  if (!engRes) return throwError(ctx, engRes.error().format());
  const auto& eng = **engRes;
  const unsigned width = std::max(1u, eng.program().insnWidth / 8u);

  uint64_t total = 0, covered = 0;
  std::unordered_map<uint32_t, uint64_t> counts;
  for (const auto* r : d->image->executableRegions()) {
    if (r->size == 0 || r->size > (128ULL << 20)) continue;
    std::vector<std::byte> buf(static_cast<std::size_t>(r->size));
    if (!d->image->read(r->va, buf).hasValue()) continue;
    const std::span<const std::byte> bytes = buf;
    for (std::size_t off = 0; off + width <= bytes.size(); off += width) {
      ++total;
      const auto dec = eng.decode(bytes.subspan(off, width), r->va + off);
      if (dec.valid) {
        ++covered;
        ++counts[dec.instruction];
      }
    }
  }
  std::vector<std::pair<uint64_t, std::string>> ranked;
  for (const auto& [k, v] : counts) ranked.emplace_back(v, eng.program().instructions[k].name);
  std::sort(ranked.begin(), ranked.end(), [](const auto& a, const auto& b) { return a.first > b.first; });

  JSValue top = JS_NewArray(ctx);
  for (std::size_t i = 0; i < ranked.size() && (limit == 0 || i < limit); ++i) {
    JSValue item = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, item, "rule", makeString(ctx, ranked[i].second));
    JS_SetPropertyStr(ctx, item, "count", fromUint64Addr(ctx, ranked[i].first));
    JS_SetPropertyUint32(ctx, top, static_cast<uint32_t>(i), item);
  }
  JSValue res = JS_NewObject(ctx);
  JS_SetPropertyStr(ctx, res, "covered", fromUint64Addr(ctx, covered));
  JS_SetPropertyStr(ctx, res, "total", fromUint64Addr(ctx, total));
  JS_SetPropertyStr(ctx, res, "pct",
                    JS_NewFloat64(ctx, total == 0 ? 100.0 : (100.0 * static_cast<double>(covered) / static_cast<double>(total))));
  JS_SetPropertyStr(ctx, res, "top_rules", top);
  return res;
}

JSValue jsImgReadBytes(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getImg(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  uint64_t va = 0, sz = 0;
  if (argc < 2 || !toUint64(ctx, argv[0], va) || !toUint64(ctx, argv[1], sz)) {
    return JS_ThrowTypeError(ctx, "readBytes(va, size) requires address and size");
  }
  std::vector<uint8_t> buf(static_cast<std::size_t>(sz));
  auto r = d->image->read(va, std::span<std::byte>(reinterpret_cast<std::byte*>(buf.data()), buf.size()));
  if (!r) return JS_ThrowRangeError(ctx, "%s", r.error().format().c_str());
  return makeUint8Array(ctx, buf.data(), buf.size());
}

JSValue jsImgReadInt(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv, int magic) {
  auto* d = getImg(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  uint64_t va = 0;
  if (argc < 1 || !toUint64(ctx, argv[0], va)) {
    return JS_ThrowTypeError(ctx, "readU*/readPtr(va) requires an address");
  }
  const unsigned n = (magic == 0) ? 1u : (magic == 1 ? 2u : (magic == 2 ? 4u : 8u));
  std::array<std::byte, 8> raw{};
  auto r = d->image->read(va, std::span<std::byte>{raw}.first(n));
  if (!r) return JS_ThrowRangeError(ctx, "%s", r.error().format().c_str());
  uint64_t val = 0;
  for (unsigned i = 0; i < n; ++i) {
    val |= static_cast<uint64_t>(std::to_integer<uint8_t>(raw[i])) << (i * 8u);
  }
  if (magic == 3) return JS_NewBigUint64(ctx, val);  // readU64 -> exact BigInt
  return fromUint64Addr(ctx, val);                   // readU8/U16/U32/readPtr -> Number
}

JSValue jsImgReadCString(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getImg(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  uint64_t va = 0, maxLen = 512;
  if (argc < 1 || !toUint64(ctx, argv[0], va)) {
    return JS_ThrowTypeError(ctx, "readCString(va, maxLen?) requires an address");
  }
  if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], maxLen);
  std::string out;
  for (uint64_t i = 0; i < maxLen; ++i) {
    std::byte b{};
    if (!d->image->read(va + i, std::span<std::byte>(&b, 1)).hasValue()) break;
    const char ch = static_cast<char>(std::to_integer<uint8_t>(b));
    if (ch == '\0') break;
    out.push_back(ch);
  }
  return makeString(ctx, out);
}

JSValue jsImgSymbolAt(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getImg(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  uint64_t va = 0;
  if (argc < 1 || !toUint64(ctx, argv[0], va)) return JS_NULL;
  if (const auto* sym = d->image->symbolAt(va)) return makeString(ctx, sym->name);
  return JS_NULL;
}

JSValue jsImgFindSymbol(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getImg(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  if (argc < 1 || !JS_IsString(argv[0])) return JS_NULL;
  const std::string name = toStdString(ctx, argv[0]);
  for (const auto& sym : d->image->symbols()) {
    if (sym.defined && sym.name == name) return fromUint64Addr(ctx, sym.va);
  }
  return JS_NULL;
}

JSValue jsImgIsWriteFree(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getImg(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  uint64_t va = 0, sz = 8;
  if (argc < 1 || !toUint64(ctx, argv[0], va)) return JS_ThrowTypeError(ctx, "va required");
  if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], sz);
  auto wf = d->ensureWriteFree();
  if (!wf) return throwError(ctx, wf.error().format());
  return JS_NewBool(ctx, (*wf)->isWriteFree(va, sz));
}

JSValue jsImgDecompile(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getImg(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  if (argc < 1) return JS_ThrowTypeError(ctx, "decompile(entry, opts?) requires an address or symbol");

  uint64_t entryVa = 0;
  if (!toUint64(ctx, argv[0], entryVa)) {
    if (JS_IsString(argv[0])) {
      const std::string name = toStdString(ctx, argv[0]);
      bool found = false;
      for (const auto& sym : d->image->symbols()) {
        if (sym.defined && sym.name == name) {
          entryVa = sym.va;
          found = true;
          break;
        }
      }
      if (!found) {
        if (const auto* machoMeta =
                dynamic_cast<const xdec::binary::MachOMetadata*>(d->image->formatMetadata())) {
          for (const auto& cls : machoMeta->objcClasses(*d->image)) {
            for (const auto& m : cls.methods) {
              const std::string full = std::format("{}[{} {}]", m.kind, cls.name, m.selector);
              if (full == name || m.selector == name) {
                entryVa = m.impVa;
                found = true;
                break;
              }
            }
            if (found) break;
          }
        }
      }
      if (!found) {
        return JS_ThrowReferenceError(ctx, "symbol or ObjC method not found: %s", name.c_str());
      }
    } else {
      return JS_ThrowTypeError(ctx, "entry must be a Number/BigInt VA or symbol string");
    }
  }

  bool allowUnresolved = true;
  bool foldWriteFree = true;
  bool captureAst = true;
  uint64_t maxRounds = 8;
  uint64_t maxSpan = 0;
  std::string lang = "c";

  if (argc >= 2 && JS_IsObject(argv[1])) {
    JSValue opt = argv[1];
    auto getBoolOpt = [&](const char* k, bool& dst) {
      JSValue v = JS_GetPropertyStr(ctx, opt, k);
      if (JS_IsBool(v)) dst = (JS_ToBool(ctx, v) != 0);
      JS_FreeValue(ctx, v);
    };
    auto getUintOpt = [&](const char* k, uint64_t& dst) {
      JSValue v = JS_GetPropertyStr(ctx, opt, k);
      if (!JS_IsUndefined(v)) (void)toUint64(ctx, v, dst);
      JS_FreeValue(ctx, v);
    };
    getBoolOpt("allow_unresolved", allowUnresolved);
    getBoolOpt("fold_write_free_data", foldWriteFree);
    getBoolOpt("capture_ast", captureAst);
    getUintOpt("max_rounds", maxRounds);
    getUintOpt("max_span", maxSpan);
    JSValue lv = JS_GetPropertyStr(ctx, opt, "lang");
    if (JS_IsString(lv)) lang = toStdString(ctx, lv);
    JS_FreeValue(ctx, lv);
  }

  auto engRes = d->ensureEngine();
  if (!engRes) return throwError(ctx, engRes.error().format());
  std::shared_ptr<const xdec::analysis::WriteFreeDataIndex> wf;
  std::shared_ptr<const xdec::analysis::LazyTableIndex> lt;
  if (foldWriteFree) {
    auto wfRes = d->ensureWriteFree();
    if (wfRes) wf = *wfRes;
    auto ltRes = d->ensureLazyTables();
    if (ltRes) lt = *ltRes;
  }

  const auto& img = *d->image;
  const xdec::binary::TargetProfile profile = xdec::binary::inferTargetProfile(img);
  const xdec::ByteReader reader = xdec::cli::imageReaderOf(img, lt);
  xdec::MemoryFacts facts = xdec::cli::memoryFactsOf(img, wf, lt);
  facts.returnSites = d->ensureReturnSites(**engRes, facts);

  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  xdec::DecompileOptions opts;
  opts.driver.target = xdec::il::Maturity::Vars;
  opts.driver.maxRounds = static_cast<unsigned>(maxRounds);
  opts.driver.sealUnresolvedBranches = allowUnresolved;
  if (maxSpan != 0) opts.driver.fence = {entryVa, entryVa + maxSpan, true};
  opts.driver.memory = facts;
  opts.driver.names = xdec::cli::nameResolverOf(img, reader, facts, profile, lt);
  opts.captureAst = captureAst;
  if (lang == "objc") opts.emit.language = xdec::emit::EmitLanguage::Objc;
  opts.emit.imageReader = reader;
  opts.emit.symbols = xdec::cli::symbolResolverOf(img, lt);
  opts.emit.addresses = xdec::cli::addressDescriberOf(img);

  auto res = xdec::decompileToC(**engRes, reader, entryVa, registry, opts);
  if (!res) return throwError(ctx, res.error().format());

  JSValue outObj = JS_NewObjectClass(ctx, gDecompClassId);
  auto* holder = new JsDecompData{std::move(res->function)};
  JS_SetOpaque(outObj, holder);
  JS_SetPropertyStr(ctx, outObj, "c_text", makeString(ctx, res->cSource));
  JS_SetPropertyStr(ctx, outObj, "labeled_blocks",
                    JS_NewUint32(ctx, static_cast<uint32_t>(res->report.labeledBlockCount)));

  if (res->ast.has_value()) {
    JSValue astObj = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, astObj, "name", makeString(ctx, res->ast->name));
    JSValue switches = JS_NewArray(ctx);
    uint32_t swIdx = 0;
    if (res->ast->body) {
      JS_SetPropertyStr(ctx, astObj, "body",
                        hlStmtToJs(ctx, *res->ast->body, switches, swIdx));
    } else {
      JS_SetPropertyStr(ctx, astObj, "body", JS_NULL);
    }
    JS_SetPropertyStr(ctx, astObj, "switches", switches);
    JS_SetPropertyStr(ctx, outObj, "ast", astObj);
  } else {
    JS_SetPropertyStr(ctx, outObj, "ast", JS_NULL);
  }
  return outObj;
}

const JSCFunctionListEntry kImageFuncs[] = {
    JS_CFUNC_DEF("info", 0, jsImgInfo),
    JS_CFUNC_DEF("sections", 0, jsImgSections),
    JS_CFUNC_DEF("symbols", 3, jsImgSymbols),
    JS_CFUNC_DEF("functions", 2, jsImgFunctions),
    JS_CFUNC_DEF("strings", 3, jsImgStrings),
    JS_CFUNC_DEF("objc", 3, jsImgObjc),
    JS_CFUNC_DEF("xrefs", 2, jsImgXrefs),
    JS_CFUNC_DEF("callers", 3, jsImgCallers),
    JS_CFUNC_DEF("callees", 1, jsImgCallees),
    JS_CFUNC_DEF("disasm", 2, jsImgDisasm),
    JS_CFUNC_DEF("data", 2, jsImgData),
    JS_CFUNC_DEF("coverage", 1, jsImgCoverage),
    JS_CFUNC_DEF("readBytes", 2, jsImgReadBytes),
    JS_CFUNC_MAGIC_DEF("readU8", 1, jsImgReadInt, 0),
    JS_CFUNC_MAGIC_DEF("readU16", 1, jsImgReadInt, 1),
    JS_CFUNC_MAGIC_DEF("readU32", 1, jsImgReadInt, 2),
    JS_CFUNC_MAGIC_DEF("readU64", 1, jsImgReadInt, 3),
    JS_CFUNC_MAGIC_DEF("readPtr", 1, jsImgReadInt, 4),
    JS_CFUNC_DEF("readCString", 2, jsImgReadCString),
    JS_CFUNC_DEF("symbolAt", 1, jsImgSymbolAt),
    JS_CFUNC_DEF("findSymbol", 1, jsImgFindSymbol),
    JS_CFUNC_DEF("isWriteFreeData", 2, jsImgIsWriteFree),
    JS_CFUNC_DEF("decompile", 2, jsImgDecompile),
};

const JSCFunctionListEntry kDecompFuncs[] = {
    JS_CFUNC_DEF("exec", 1, jsDecompExec),
};

const JSCFunctionListEntry kExecResFuncs[] = {
    JS_CFUNC_DEF("readBytes", 2, jsExecResReadBytes),
};

}  // namespace

void initImageClass(JSContext* ctx) {
  JSRuntime* rt = JS_GetRuntime(ctx);
  if (gImageClassId == 0) JS_NewClassID(rt, &gImageClassId);
  if (gDecompClassId == 0) JS_NewClassID(rt, &gDecompClassId);
  if (gExecResClassId == 0) JS_NewClassID(rt, &gExecResClassId);

  JSClassDef imgDef{"Image", imageFinalizer, nullptr, nullptr, nullptr};
  JS_NewClass(rt, gImageClassId, &imgDef);
  JSValue imgProto = JS_NewObject(ctx);
  JS_SetPropertyFunctionList(ctx, imgProto, kImageFuncs,
                             static_cast<int>(std::size(kImageFuncs)));
  JS_SetClassProto(ctx, gImageClassId, imgProto);

  JSClassDef decDef{"DecompileResult", decompFinalizer, nullptr, nullptr, nullptr};
  JS_NewClass(rt, gDecompClassId, &decDef);
  JSValue decProto = JS_NewObject(ctx);
  JS_SetPropertyFunctionList(ctx, decProto, kDecompFuncs,
                             static_cast<int>(std::size(kDecompFuncs)));
  JS_SetClassProto(ctx, gDecompClassId, decProto);

  JSClassDef execDef{"ExecResult", execResFinalizer, nullptr, nullptr, nullptr};
  JS_NewClass(rt, gExecResClassId, &execDef);
  JSValue execProto = JS_NewObject(ctx);
  JS_SetPropertyFunctionList(ctx, execProto, kExecResFuncs,
                             static_cast<int>(std::size(kExecResFuncs)));
  JS_SetClassProto(ctx, gExecResClassId, execProto);
}

JSValue wrapBinaryImage(JSContext* ctx, std::shared_ptr<xdec::binary::BinaryImage> image) {
  JSValue obj = JS_NewObjectClass(ctx, gImageClassId);
  if (JS_IsException(obj)) return obj;
  auto* d = new JsImageData();
  d->image = std::move(image);
  JS_SetOpaque(obj, d);
  return obj;
}

JSValue openImageJs(JSContext* ctx, std::string_view path) {
  auto opened = xdec::binary::openBinary(std::filesystem::path{path});
  if (!opened) {
    return JS_ThrowReferenceError(ctx, "%s", opened.error().format().c_str());
  }
  return wrapBinaryImage(ctx, std::shared_ptr<xdec::binary::BinaryImage>(std::move(*opened)));
}

}  // namespace xdec::cli::js
