// QuickJS-ng bindings for WebAssembly (WASM) module inspection, IL lifting,
// and decompilation (`xdec.openWasm(path)`).
#include "js_bind_internal.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <fstream>
#include <memory>
#include <string>
#include <string_view>
#include <unordered_map>
#include <vector>

#include "xdec/decompile/from_il.h"
#include "xdec/devirt/specializer.h"
#include "xdec/il/interp.h"
#include "xdec/il/printer.h"
#include "xdec/passes/builtin.h"
#include "xdec/passes/local_simplify.h"
#include "xdec/wasm/wasm_lift.h"

namespace xdec::cli::js {

namespace {

JSClassID gWasmClassId = 0;

struct JsWasmData {
  xdec::wasm::WasmModule mod;
};

void wasmFinalizer(JSRuntime*, JSValue val) {
  auto* d = static_cast<JsWasmData*>(JS_GetOpaque(val, gWasmClassId));
  delete d;
}

JsWasmData* getWasm(JSContext* ctx, JSValueConst thisVal) {
  return static_cast<JsWasmData*>(JS_GetOpaque2(ctx, thisVal, gWasmClassId));
}

[[nodiscard]] std::string_view valTypeName(xdec::wasm::ValType vt) noexcept {
  switch (vt) {
    case xdec::wasm::ValType::I32: return "i32";
    case xdec::wasm::ValType::I64: return "i64";
    case xdec::wasm::ValType::F32: return "f32";
    case xdec::wasm::ValType::F64: return "f64";
    case xdec::wasm::ValType::V128: return "v128";
    case xdec::wasm::ValType::FuncRef: return "funcref";
    case xdec::wasm::ValType::ExternRef: return "externref";
  }
  return "unknown";
}

JSValue jsWasmInfo(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*) {
  auto* d = getWasm(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  JSValue o = JS_NewObject(ctx);
  JS_SetPropertyStr(ctx, o, "num_types", JS_NewUint32(ctx, static_cast<uint32_t>(d->mod.types.size())));
  JS_SetPropertyStr(ctx, o, "num_imports", JS_NewUint32(ctx, static_cast<uint32_t>(d->mod.imports.size())));
  JS_SetPropertyStr(ctx, o, "num_imported_funcs", JS_NewUint32(ctx, d->mod.numImportedFuncs));
  JS_SetPropertyStr(ctx, o, "num_imported_globals", JS_NewUint32(ctx, d->mod.numImportedGlobals));
  JS_SetPropertyStr(ctx, o, "num_functions", JS_NewUint32(ctx, static_cast<uint32_t>(d->mod.functions.size())));
  JS_SetPropertyStr(ctx, o, "num_exports", JS_NewUint32(ctx, static_cast<uint32_t>(d->mod.exports.size())));
  JS_SetPropertyStr(ctx, o, "num_globals", JS_NewUint32(ctx, static_cast<uint32_t>(d->mod.globals.size())));
  JS_SetPropertyStr(ctx, o, "num_data_segments", JS_NewUint32(ctx, static_cast<uint32_t>(d->mod.dataSegments.size())));
  JS_SetPropertyStr(ctx, o, "num_elements", JS_NewUint32(ctx, static_cast<uint32_t>(d->mod.elements.size())));
  JS_SetPropertyStr(ctx, o, "initial_memory_pages", JS_NewUint32(ctx, d->mod.initialMemoryPages));
  if (d->mod.startFuncIndex.has_value()) {
    JS_SetPropertyStr(ctx, o, "start_func", JS_NewUint32(ctx, *d->mod.startFuncIndex));
  } else {
    JS_SetPropertyStr(ctx, o, "start_func", JS_NULL);
  }
  return o;
}

JSValue jsWasmListFunctions(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getWasm(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  const std::string grep = (argc >= 1 && !JS_IsUndefined(argv[0]) && !JS_IsNull(argv[0]))
                               ? toStdString(ctx, argv[0])
                               : std::string{};
  uint64_t limit = 200;
  if (argc >= 2 && !JS_IsUndefined(argv[1]) && !JS_IsNull(argv[1])) {
    if (!toUint64(ctx, argv[1], limit)) {
      return throwError(ctx, "listFunctions: invalid limit");
    }
  }

  JSValue arr = JS_NewArray(ctx);
  uint32_t outIdx = 0;
  for (const auto& fn : d->mod.functions) {
    const std::string name = d->mod.funcName(fn.funcIndex);
    if (!grep.empty() && !globMatchCI(grep, name)) {
      continue;
    }
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "code_index", JS_NewUint32(ctx, fn.codeIndex));
    JS_SetPropertyStr(ctx, o, "func_index", JS_NewUint32(ctx, fn.funcIndex));
    JS_SetPropertyStr(ctx, o, "name", makeString(ctx, name));
    JS_SetPropertyStr(ctx, o, "export_name", makeString(ctx, fn.exportName));
    JS_SetPropertyStr(ctx, o, "debug_name", makeString(ctx, fn.debugName));
    JS_SetPropertyStr(ctx, o, "code_size", JS_NewUint32(ctx, static_cast<uint32_t>(fn.code.size())));

    JSValue params = JS_NewArray(ctx);
    JSValue results = JS_NewArray(ctx);
    if (fn.typeIndex < d->mod.types.size()) {
      const auto& ft = d->mod.types[fn.typeIndex];
      for (std::size_t i = 0; i < ft.params.size(); ++i) {
        JS_SetPropertyUint32(ctx, params, static_cast<uint32_t>(i),
                             makeString(ctx, valTypeName(ft.params[i])));
      }
      for (std::size_t i = 0; i < ft.results.size(); ++i) {
        JS_SetPropertyUint32(ctx, results, static_cast<uint32_t>(i),
                             makeString(ctx, valTypeName(ft.results[i])));
      }
    }
    JS_SetPropertyStr(ctx, o, "params", params);
    JS_SetPropertyStr(ctx, o, "results", results);
    JS_SetPropertyUint32(ctx, arr, outIdx++, o);
    if (limit > 0 && outIdx >= limit) {
      break;
    }
  }
  return arr;
}

JSValue jsWasmListImports(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*) {
  auto* d = getWasm(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  JSValue arr = JS_NewArray(ctx);
  uint32_t funcIdx = 0;
  for (std::size_t i = 0; i < d->mod.imports.size(); ++i) {
    const auto& imp = d->mod.imports[i];
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "module", makeString(ctx, imp.module));
    JS_SetPropertyStr(ctx, o, "name", makeString(ctx, imp.name));
    JS_SetPropertyStr(ctx, o, "kind", JS_NewUint32(ctx, imp.kind));
    JS_SetPropertyStr(ctx, o, "type_index", JS_NewUint32(ctx, imp.typeIndex));
    if (imp.kind == 0) {
      JS_SetPropertyStr(ctx, o, "func_index", JS_NewUint32(ctx, funcIdx++));
    }
    JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), o);
  }
  return arr;
}

JSValue jsWasmListExports(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*) {
  auto* d = getWasm(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  JSValue arr = JS_NewArray(ctx);
  for (std::size_t i = 0; i < d->mod.exports.size(); ++i) {
    const auto& exp = d->mod.exports[i];
    JSValue o = JS_NewObject(ctx);
    const char* kindName = exp.kind == 0 ? "func"
                                         : (exp.kind == 1 ? "table"
                                                          : (exp.kind == 2 ? "memory" : "global"));
    JS_SetPropertyStr(ctx, o, "name", makeString(ctx, exp.name));
    JS_SetPropertyStr(ctx, o, "kind", JS_NewUint32(ctx, exp.kind));
    JS_SetPropertyStr(ctx, o, "kind_name", makeString(ctx, kindName));
    JS_SetPropertyStr(ctx, o, "index", JS_NewUint32(ctx, exp.index));
    if (exp.kind == 0) {
      JS_SetPropertyStr(ctx, o, "func_name", makeString(ctx, d->mod.funcName(exp.index)));
      if (exp.index >= d->mod.numImportedFuncs) {
        JS_SetPropertyStr(ctx, o, "code_index",
                          JS_NewUint32(ctx, exp.index - d->mod.numImportedFuncs));
      }
    }
    JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), o);
  }
  return arr;
}

JSValue jsWasmListGlobals(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*) {
  auto* d = getWasm(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  JSValue arr = JS_NewArray(ctx);
  uint32_t gIdx = 0;
  for (const auto& imp : d->mod.imports) {
    if (imp.kind != 0x03) continue;
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "index", JS_NewUint32(ctx, gIdx));
    JS_SetPropertyStr(ctx, o, "imported", JS_TRUE);
    JS_SetPropertyStr(ctx, o, "module", makeString(ctx, imp.module));
    JS_SetPropertyStr(ctx, o, "name", makeString(ctx, imp.name));
    JS_SetPropertyStr(ctx, o, "type", makeString(ctx, valTypeName(imp.globalType)));
    JS_SetPropertyStr(ctx, o, "mutable", JS_NewBool(ctx, imp.globalMutable));
    JS_SetPropertyStr(ctx, o, "has_init", JS_FALSE);
    JS_SetPropertyStr(ctx, o, "init_value", JS_NULL);
    JS_SetPropertyStr(
        ctx, o, "va",
        fromUint64Addr(ctx, xdec::wasm::kWasmGlobalsBaseVa +
                                static_cast<uint64_t>(gIdx) * xdec::wasm::kWasmGlobalSlotStride));
    JS_SetPropertyUint32(ctx, arr, gIdx, o);
    ++gIdx;
  }
  for (const auto& g : d->mod.globals) {
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "index", JS_NewUint32(ctx, gIdx));
    JS_SetPropertyStr(ctx, o, "imported", JS_FALSE);
    JS_SetPropertyStr(ctx, o, "type", makeString(ctx, valTypeName(g.type)));
    JS_SetPropertyStr(ctx, o, "mutable", JS_NewBool(ctx, g.isMutable));
    JS_SetPropertyStr(ctx, o, "has_init", JS_NewBool(ctx, g.hasInitValue));
    JS_SetPropertyStr(ctx, o, "init_value",
                      g.hasInitValue ? fromUint64Addr(ctx, g.initValue) : JS_NULL);
    JS_SetPropertyStr(
        ctx, o, "va",
        fromUint64Addr(ctx, xdec::wasm::kWasmGlobalsBaseVa +
                                static_cast<uint64_t>(gIdx) * xdec::wasm::kWasmGlobalSlotStride));
    JS_SetPropertyUint32(ctx, arr, gIdx, o);
    ++gIdx;
  }
  return arr;
}

JSValue jsWasmListElements(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*) {
  auto* d = getWasm(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  JSValue arr = JS_NewArray(ctx);
  for (std::size_t i = 0; i < d->mod.elements.size(); ++i) {
    const auto& el = d->mod.elements[i];
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "table_index", JS_NewUint32(ctx, el.tableIndex));
    JS_SetPropertyStr(ctx, o, "offset", JS_NewUint32(ctx, el.offset));
    JS_SetPropertyStr(ctx, o, "count", JS_NewUint32(ctx, static_cast<uint32_t>(el.funcIndices.size())));
    JSValue idxArr = JS_NewArray(ctx);
    JSValue nameArr = JS_NewArray(ctx);
    for (std::size_t j = 0; j < el.funcIndices.size(); ++j) {
      JS_SetPropertyUint32(ctx, idxArr, static_cast<uint32_t>(j), JS_NewUint32(ctx, el.funcIndices[j]));
      JS_SetPropertyUint32(ctx, nameArr, static_cast<uint32_t>(j),
                           makeString(ctx, d->mod.funcName(el.funcIndices[j])));
    }
    JS_SetPropertyStr(ctx, o, "func_indices", idxArr);
    JS_SetPropertyStr(ctx, o, "func_names", nameArr);
    JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), o);
  }
  return arr;
}

JSValue jsWasmResolveTableSlot(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getWasm(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  if (argc < 1) return throwError(ctx, "resolveTableSlot(slot, tableIndex?) requires a slot");
  uint64_t slot = 0;
  if (!toUint64(ctx, argv[0], slot)) return throwError(ctx, "resolveTableSlot: invalid slot");
  uint64_t tableIdx = 0;
  if (argc >= 2 && !JS_IsUndefined(argv[1]) && !JS_IsNull(argv[1])) {
    if (!toUint64(ctx, argv[1], tableIdx)) {
      return throwError(ctx, "resolveTableSlot: invalid tableIndex");
    }
  }
  for (const auto& el : d->mod.elements) {
    if (el.tableIndex == tableIdx && slot >= el.offset &&
        slot - el.offset < el.funcIndices.size()) {
      const uint32_t fidx = el.funcIndices[static_cast<std::size_t>(slot - el.offset)];
      JSValue o = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, o, "func_index", JS_NewUint32(ctx, fidx));
      JS_SetPropertyStr(ctx, o, "is_import", JS_NewBool(ctx, fidx < d->mod.numImportedFuncs));
      if (fidx >= d->mod.numImportedFuncs) {
        JS_SetPropertyStr(ctx, o, "code_index", JS_NewUint32(ctx, fidx - d->mod.numImportedFuncs));
      } else {
        JS_SetPropertyStr(ctx, o, "code_index", JS_NULL);
      }
      JS_SetPropertyStr(ctx, o, "name", makeString(ctx, d->mod.funcName(fidx)));
      if (const auto* ft = d->mod.funcTypeForGlobalIndex(fidx)) {
        JSValue params = JS_NewArray(ctx);
        JSValue results = JS_NewArray(ctx);
        for (std::size_t i = 0; i < ft->params.size(); ++i) {
          JS_SetPropertyUint32(ctx, params, static_cast<uint32_t>(i),
                               makeString(ctx, valTypeName(ft->params[i])));
        }
        for (std::size_t i = 0; i < ft->results.size(); ++i) {
          JS_SetPropertyUint32(ctx, results, static_cast<uint32_t>(i),
                               makeString(ctx, valTypeName(ft->results[i])));
        }
        JS_SetPropertyStr(ctx, o, "params", params);
        JS_SetPropertyStr(ctx, o, "results", results);
      }
      return o;
    }
  }
  return JS_NULL;
}

JSValue jsWasmReadMemory(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getWasm(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  if (argc < 2) return throwError(ctx, "readMemory(offset, len) requires 2 arguments");
  uint64_t offset = 0;
  uint64_t len = 0;
  if (!toUint64(ctx, argv[0], offset) || !toUint64(ctx, argv[1], len)) {
    return throwError(ctx, "readMemory: invalid offset or length");
  }
  if (len > 64ULL * 1024ULL * 1024ULL) {
    return throwError(ctx, "readMemory: length exceeds 64 MiB safety cap");
  }
  std::vector<uint8_t> buf(static_cast<std::size_t>(len), 0);
  const uint64_t end = offset + len;
  for (const auto& seg : d->mod.dataSegments) {
    if (seg.passive || seg.data.empty()) continue;
    const uint64_t segStart = seg.offset;
    const uint64_t segEnd = seg.offset + seg.data.size();
    const uint64_t lo = std::max(offset, segStart);
    const uint64_t hi = std::min(end, segEnd);
    if (lo < hi) {
      std::memcpy(buf.data() + (lo - offset), seg.data.data() + (lo - segStart),
                  static_cast<std::size_t>(hi - lo));
    }
  }
  return makeUint8Array(ctx, buf.data(), buf.size());
}

JSValue jsWasmStrings(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getWasm(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  const std::string grep = (argc >= 1 && !JS_IsUndefined(argv[0]) && !JS_IsNull(argv[0]))
                               ? toStdString(ctx, argv[0])
                               : std::string{};
  uint64_t minLen = 4;
  if (argc >= 2 && !JS_IsUndefined(argv[1]) && !JS_IsNull(argv[1])) {
    if (!toUint64(ctx, argv[1], minLen) || minLen == 0) {
      return throwError(ctx, "strings: invalid minLen");
    }
  }
  uint64_t limit = 200;
  if (argc >= 3 && !JS_IsUndefined(argv[2]) && !JS_IsNull(argv[2])) {
    if (!toUint64(ctx, argv[2], limit)) {
      return throwError(ctx, "strings: invalid limit");
    }
  }

  JSValue arr = JS_NewArray(ctx);
  uint32_t outIdx = 0;
  for (std::size_t si = 0; si < d->mod.dataSegments.size(); ++si) {
    const auto& seg = d->mod.dataSegments[si];
    if (seg.passive || seg.data.empty()) continue;
    std::string cur;
    std::size_t start = 0;
    auto flush = [&]() {
      if (cur.size() >= minLen && (grep.empty() || globMatchCI(grep, cur))) {
        JSValue o = JS_NewObject(ctx);
        JS_SetPropertyStr(ctx, o, "offset", fromUint64Addr(ctx, seg.offset + start));
        JS_SetPropertyStr(ctx, o, "segment_index", JS_NewUint32(ctx, static_cast<uint32_t>(si)));
        JS_SetPropertyStr(ctx, o, "str", makeString(ctx, cur));
        JS_SetPropertyUint32(ctx, arr, outIdx++, o);
      }
      cur.clear();
    };
    for (std::size_t i = 0; i < seg.data.size(); ++i) {
      const uint8_t b = seg.data[i];
      if (b >= 32 && b < 127) {
        if (cur.empty()) start = i;
        cur.push_back(static_cast<char>(b));
      } else {
        flush();
        if (limit > 0 && outIdx >= limit) return arr;
      }
    }
    flush();
    if (limit > 0 && outIdx >= limit) return arr;
  }
  return arr;
}

JSValue jsWasmCallers(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getWasm(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  if (argc < 1) return throwError(ctx, "callers(indexOrName, limit?) requires an argument");

  uint32_t targetGlobalIdx = 0;
  if (JS_IsString(argv[0])) {
    const std::string name = toStdString(ctx, argv[0]);
    const auto found = d->mod.findGlobalFuncIndexByName(name);
    if (!found.has_value()) return throwError(ctx, "wasm function not found: " + name);
    targetGlobalIdx = *found;
  } else {
    uint64_t idx = 0;
    if (!toUint64(ctx, argv[0], idx) || idx >= d->mod.functions.size()) {
      return throwError(ctx, "callers: code_index out of range");
    }
    targetGlobalIdx = d->mod.functions[static_cast<std::size_t>(idx)].funcIndex;
  }

  uint64_t limit = 200;
  if (argc >= 2 && !JS_IsUndefined(argv[1]) && !JS_IsNull(argv[1])) {
    if (!toUint64(ctx, argv[1], limit)) return throwError(ctx, "callers: invalid limit");
  }

  const auto sites = xdec::wasm::findCallers(d->mod, targetGlobalIdx, static_cast<std::size_t>(limit));
  JSValue arr = JS_NewArray(ctx);
  for (std::size_t i = 0; i < sites.size(); ++i) {
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "func_index", JS_NewUint32(ctx, sites[i].callerFuncIndex));
    JS_SetPropertyStr(ctx, o, "code_index", JS_NewUint32(ctx, sites[i].callerCodeIndex));
    JS_SetPropertyStr(ctx, o, "name", makeString(ctx, d->mod.funcName(sites[i].callerFuncIndex)));
    JS_SetPropertyStr(ctx, o, "code_offset", JS_NewUint32(ctx, sites[i].codeOffset));
    JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), o);
  }
  return arr;
}

JSValue jsWasmCallees(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getWasm(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  if (argc < 1) return throwError(ctx, "callees(indexOrName) requires an argument");

  std::size_t codeIdx = 0;
  if (JS_IsString(argv[0])) {
    const std::string name = toStdString(ctx, argv[0]);
    const auto found = d->mod.findCodeIndexByName(name);
    if (!found.has_value()) return throwError(ctx, "wasm function not found: " + name);
    codeIdx = *found;
  } else {
    uint64_t idx = 0;
    if (!toUint64(ctx, argv[0], idx) || idx >= d->mod.functions.size()) {
      return throwError(ctx, "callees: code_index out of range");
    }
    codeIdx = static_cast<std::size_t>(idx);
  }

  const auto sites = xdec::wasm::scanCallSites(d->mod, codeIdx);
  JSValue directArr = JS_NewArray(ctx);
  JSValue indirectArr = JS_NewArray(ctx);
  uint32_t dIdx = 0;
  uint32_t iIdx = 0;
  for (const auto& s : sites) {
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "code_offset", JS_NewUint32(ctx, s.codeOffset));
    if (!s.isIndirect) {
      const bool isImp = s.calleeFuncIndex < d->mod.numImportedFuncs;
      JS_SetPropertyStr(ctx, o, "func_index", JS_NewUint32(ctx, s.calleeFuncIndex));
      JS_SetPropertyStr(ctx, o, "is_import", JS_NewBool(ctx, isImp));
      JS_SetPropertyStr(
          ctx, o, "code_index",
          isImp ? JS_NULL : JS_NewUint32(ctx, s.calleeFuncIndex - d->mod.numImportedFuncs));
      JS_SetPropertyStr(ctx, o, "name", makeString(ctx, d->mod.funcName(s.calleeFuncIndex)));
      JS_SetPropertyUint32(ctx, directArr, dIdx++, o);
    } else {
      JS_SetPropertyStr(ctx, o, "type_index", JS_NewUint32(ctx, s.typeIndex));
      JS_SetPropertyUint32(ctx, indirectArr, iIdx++, o);
    }
  }
  JSValue res = JS_NewObject(ctx);
  JS_SetPropertyStr(ctx, res, "direct", directArr);
  JS_SetPropertyStr(ctx, res, "indirect", indirectArr);
  return res;
}

JSValue jsWasmXrefs(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getWasm(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  if (argc < 1) return throwError(ctx, "xrefs(addr, endAddr?, limit?) requires an address");
  uint64_t start = 0;
  if (!toUint64(ctx, argv[0], start)) return throwError(ctx, "xrefs: invalid address");
  uint64_t end = start;
  uint64_t limit = 200;
  if (argc >= 2 && !JS_IsUndefined(argv[1]) && !JS_IsNull(argv[1])) {
    if (JS_IsObject(argv[1])) {
      JSValue eVal = JS_GetPropertyStr(ctx, argv[1], "end");
      if (!JS_IsUndefined(eVal)) (void)toUint64(ctx, eVal, end);
      JS_FreeValue(ctx, eVal);
      JSValue lVal = JS_GetPropertyStr(ctx, argv[1], "limit");
      if (!JS_IsUndefined(lVal)) (void)toUint64(ctx, lVal, limit);
      JS_FreeValue(ctx, lVal);
    } else if (!toUint64(ctx, argv[1], end)) {
      return throwError(ctx, "xrefs: invalid end address");
    }
  }
  if (argc >= 3 && !JS_IsUndefined(argv[2]) && !JS_IsNull(argv[2])) {
    if (!toUint64(ctx, argv[2], limit)) return throwError(ctx, "xrefs: invalid limit");
  }
  const auto refs = xdec::wasm::findConstXrefs(d->mod, start, end, static_cast<std::size_t>(limit));
  JSValue arr = JS_NewArray(ctx);
  for (std::size_t i = 0; i < refs.size(); ++i) {
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "func_index", JS_NewUint32(ctx, refs[i].funcIndex));
    JS_SetPropertyStr(ctx, o, "code_index", JS_NewUint32(ctx, refs[i].codeIndex));
    JS_SetPropertyStr(ctx, o, "name", makeString(ctx, d->mod.funcName(refs[i].funcIndex)));
    JS_SetPropertyStr(ctx, o, "code_offset", JS_NewUint32(ctx, refs[i].codeOffset));
    JS_SetPropertyStr(ctx, o, "value", fromUint64Addr(ctx, refs[i].value));
    JS_SetPropertyStr(ctx, o, "is_mem_offset", JS_NewBool(ctx, refs[i].isMemOffset));
    JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), o);
  }
  return arr;
}

JSValue jsWasmListDataSegments(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*) {
  auto* d = getWasm(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  JSValue arr = JS_NewArray(ctx);
  for (std::size_t i = 0; i < d->mod.dataSegments.size(); ++i) {
    const auto& seg = d->mod.dataSegments[i];
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "index", JS_NewUint32(ctx, static_cast<uint32_t>(i)));
    JS_SetPropertyStr(ctx, o, "mem_index", JS_NewUint32(ctx, seg.memIndex));
    JS_SetPropertyStr(ctx, o, "offset", fromUint64Addr(ctx, seg.offset));
    JS_SetPropertyStr(ctx, o, "passive", JS_NewBool(ctx, seg.passive));
    JS_SetPropertyStr(ctx, o, "size", JS_NewUint32(ctx, static_cast<uint32_t>(seg.data.size())));
    JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), o);
  }
  return arr;
}

JSValue jsWasmReadDataSegment(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getWasm(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  if (argc < 1) return throwError(ctx, "readDataSegment(index) requires an index");
  uint64_t idx = 0;
  if (!toUint64(ctx, argv[0], idx) || idx >= d->mod.dataSegments.size()) {
    return throwError(ctx, "readDataSegment: index out of range");
  }
  const auto& data = d->mod.dataSegments[idx].data;
  return makeUint8Array(ctx, data.data(), data.size());
}

[[nodiscard]] bool resolveCodeIndexJs(JSContext* ctx, const xdec::wasm::WasmModule& mod,
                                      JSValueConst arg, std::size_t& outIdx, std::string& errMsg) {
  if (JS_IsString(arg)) {
    const std::string name = toStdString(ctx, arg);
    const auto found = mod.findCodeIndexByName(name);
    if (!found.has_value()) {
      errMsg = "wasm function not found: " + name;
      return false;
    }
    outIdx = *found;
    return true;
  }
  uint64_t idx = 0;
  if (!toUint64(ctx, arg, idx) || idx >= mod.functions.size()) {
    errMsg = "wasm code_index out of range";
    return false;
  }
  outIdx = static_cast<std::size_t>(idx);
  return true;
}

JSValue jsWasmLiftFunction(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getWasm(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  if (argc < 1) return throwError(ctx, "liftFunction(indexOrName) requires an argument");

  std::size_t codeIdx = 0;
  std::string errMsg;
  if (!resolveCodeIndexJs(ctx, d->mod, argv[0], codeIdx, errMsg)) {
    return throwError(ctx, errMsg);
  }
  auto lifted = xdec::wasm::liftFunction(d->mod, codeIdx);
  if (!lifted) {
    return throwError(ctx, lifted.error().format());
  }
  JSValue o = JS_NewObject(ctx);
  JS_SetPropertyStr(ctx, o, "name", makeString(ctx, lifted->name));
  JS_SetPropertyStr(ctx, o, "block_count",
                    JS_NewUint32(ctx, static_cast<uint32_t>(lifted->function->blockCount())));
  JSValue regsArr = JS_NewArray(ctx);
  uint32_t rIdx = 0;
  for (uint32_t i = 0; i < lifted->registers->size(); ++i) {
    JS_SetPropertyUint32(ctx, regsArr, rIdx++,
                         makeString(ctx, lifted->registers->nameOf(xdec::il::RegId{i})));
  }
  JS_SetPropertyStr(ctx, o, "registers", regsArr);
  JS_SetPropertyStr(ctx, o, "il_text", makeString(ctx, xdec::il::print(*lifted->function)));
  return o;
}

[[nodiscard]] JSValue wasmHlStmtToJs(JSContext* ctx, const xdec::emit::HlStmt& st,
                                       JSValue switchesArr, uint32_t& switchIdx) {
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
      default: return "stmt";
    }
  };
  JSValue obj = JS_NewObject(ctx);
  JS_SetPropertyStr(ctx, obj, "kind", makeString(ctx, kindName(st.kind)));
  if (st.va != 0) JS_SetPropertyStr(ctx, obj, "va", fromUint64Addr(ctx, st.va));
  if (!st.text.empty()) JS_SetPropertyStr(ctx, obj, "text", makeString(ctx, st.text));
  if (st.kind == xdec::emit::HlStmtKind::Switch) {
    JSValue sw = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, sw, "va", fromUint64Addr(ctx, st.va));
    JS_SetPropertyStr(ctx, sw, "case_count", JS_NewUint32(ctx, static_cast<uint32_t>(st.cases.size())));
    JSValue casesArr = JS_NewArray(ctx);
    for (std::size_t i = 0; i < st.cases.size(); ++i) {
      JSValue c = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, c, "is_default", JS_NewBool(ctx, st.cases[i].isDefault));
      JS_SetPropertyStr(ctx, c, "value", fromUint64Addr(ctx, st.cases[i].value));
      if (st.cases[i].body) {
        JS_SetPropertyStr(ctx, c, "body",
                          wasmHlStmtToJs(ctx, *st.cases[i].body, switchesArr, switchIdx));
      }
      JS_SetPropertyUint32(ctx, casesArr, static_cast<uint32_t>(i), c);
    }
    JS_SetPropertyStr(ctx, sw, "cases", casesArr);
    JS_SetPropertyUint32(ctx, switchesArr, switchIdx++, sw);
  }
  if (!st.items.empty()) {
    JSValue itemsArr = JS_NewArray(ctx);
    for (std::size_t i = 0; i < st.items.size(); ++i) {
      JS_SetPropertyUint32(ctx, itemsArr, static_cast<uint32_t>(i),
                           wasmHlStmtToJs(ctx, *st.items[i], switchesArr, switchIdx));
    }
    JS_SetPropertyStr(ctx, obj, "items", itemsArr);
  }
  if (st.thenArm) {
    JS_SetPropertyStr(ctx, obj, "then",
                      wasmHlStmtToJs(ctx, *st.thenArm, switchesArr, switchIdx));
  }
  if (st.elseArm) {
    JS_SetPropertyStr(ctx, obj, "else",
                      wasmHlStmtToJs(ctx, *st.elseArm, switchesArr, switchIdx));
  }
  return obj;
}

[[nodiscard]] std::unordered_map<std::string, std::string> extractNamesOpt(
    JSContext* ctx, JSValueConst optsObj) {
  std::unordered_map<std::string, std::string> out;
  JSValue namesVal = JS_GetPropertyStr(ctx, optsObj, "names");
  if (JS_IsObject(namesVal) && !JS_IsNull(namesVal)) {
    JSPropertyEnum* props = nullptr;
    uint32_t propCount = 0;
    if (JS_GetOwnPropertyNames(ctx, &props, &propCount, namesVal,
                               JS_GPN_STRING_MASK | JS_GPN_ENUM_ONLY) == 0) {
      for (uint32_t i = 0; i < propCount; ++i) {
        const char* kstr = JS_AtomToCString(ctx, props[i].atom);
        JSValue v = JS_GetProperty(ctx, namesVal, props[i].atom);
        if (kstr != nullptr && JS_IsString(v)) {
          out.emplace(kstr, toStdString(ctx, v));
        }
        if (kstr != nullptr) JS_FreeCString(ctx, kstr);
        JS_FreeValue(ctx, v);
        JS_FreeAtom(ctx, props[i].atom);
      }
      js_free(ctx, props);
    }
  }
  JS_FreeValue(ctx, namesVal);
  return out;
}

JSValue jsWasmDecompileFunction(JSContext* ctx, JSValueConst thisVal, int argc,
                                JSValueConst* argv) {
  auto* d = getWasm(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  if (argc < 1) return throwError(ctx, "decompileFunction(indexOrName, opts?) requires an argument");

  std::size_t codeIdx = 0;
  std::string errMsg;
  if (!resolveCodeIndexJs(ctx, d->mod, argv[0], codeIdx, errMsg)) {
    return throwError(ctx, errMsg);
  }

  xdec::wasm::WasmDecompileOptions wOpts;
  bool dumpIl = false;
  if (argc >= 2 && JS_IsObject(argv[1])) {
    JSValue imm = JS_GetPropertyStr(ctx, argv[1], "immutable_data");
    if (!JS_IsUndefined(imm)) wOpts.immutableData = JS_ToBool(ctx, imm) > 0;
    JS_FreeValue(ctx, imm);
    JSValue il = JS_GetPropertyStr(ctx, argv[1], "dump_il");
    if (!JS_IsUndefined(il)) dumpIl = JS_ToBool(ctx, il) > 0;
    JS_FreeValue(ctx, il);
    JSValue astOpt = JS_GetPropertyStr(ctx, argv[1], "capture_ast");
    if (!JS_IsUndefined(astOpt)) wOpts.captureAst = JS_ToBool(ctx, astOpt) > 0;
    JS_FreeValue(ctx, astOpt);
    wOpts.customNames = extractNamesOpt(ctx, argv[1]);
  }

  auto res = xdec::wasm::decompileFunction(d->mod, codeIdx, wOpts);
  if (!res) {
    return throwError(ctx, res.error().format());
  }

  JSValue o = JS_NewObject(ctx);
  JS_SetPropertyStr(ctx, o, "name", makeString(ctx, res->name));
  JS_SetPropertyStr(ctx, o, "c_text", makeString(ctx, res->cSource));
  JS_SetPropertyStr(ctx, o, "labeled_blocks",
                    JS_NewUint32(ctx, static_cast<uint32_t>(res->labeledBlocks)));
  if (dumpIl && res->function) {
    JS_SetPropertyStr(ctx, o, "il_text", makeString(ctx, xdec::il::print(*res->function)));
  }
  if (res->ast.has_value() && res->ast->body) {
    JSValue astObj = JS_NewObject(ctx);
    JSValue switchesArr = JS_NewArray(ctx);
    uint32_t switchIdx = 0;
    JS_SetPropertyStr(ctx, astObj, "root",
                      wasmHlStmtToJs(ctx, *res->ast->body, switchesArr, switchIdx));
    JS_SetPropertyStr(ctx, astObj, "switches", switchesArr);
    JS_SetPropertyStr(ctx, o, "ast", astObj);
  }
  return o;
}

[[nodiscard]] bool toInt64Bits(JSContext* ctx, JSValueConst val, uint64_t& out) noexcept {
  if (toUint64(ctx, val, out)) return true;
  if (JS_IsBigInt(val)) {
    int64_t s = 0;
    if (JS_ToBigInt64(ctx, &s, val) == 0) {
      out = static_cast<uint64_t>(s);
      return true;
    }
    return false;
  }
  if (JS_IsNumber(val)) {
    double d = 0.0;
    if (JS_ToFloat64(ctx, &d, val) == 0 && std::isfinite(d) && std::trunc(d) == d) {
      out = static_cast<uint64_t>(static_cast<int64_t>(d));
      return true;
    }
  }
  return false;
}

JSValue jsWasmEvalFunction(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getWasm(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  if (argc < 1) return throwError(ctx, "evalFunction(indexOrName, args?, opts?) requires an argument");

  std::size_t codeIdx = 0;
  std::string errMsg;
  if (!resolveCodeIndexJs(ctx, d->mod, argv[0], codeIdx, errMsg)) {
    return throwError(ctx, errMsg);
  }

  std::size_t maxSteps = 200'000;
  std::size_t maxDepth = 32;
  std::size_t maxCalls = 4096;
  if (argc >= 3 && JS_IsObject(argv[2])) {
    JSValue ms = JS_GetPropertyStr(ctx, argv[2], "max_steps");
    uint64_t v = 0;
    if (!JS_IsUndefined(ms) && toUint64(ctx, ms, v) && v > 0) maxSteps = static_cast<std::size_t>(v);
    JS_FreeValue(ctx, ms);
    JSValue md = JS_GetPropertyStr(ctx, argv[2], "max_depth");
    if (!JS_IsUndefined(md) && toUint64(ctx, md, v) && v > 0) maxDepth = static_cast<std::size_t>(v);
    JS_FreeValue(ctx, md);
    JSValue mc = JS_GetPropertyStr(ctx, argv[2], "max_calls");
    if (!JS_IsUndefined(mc) && toUint64(ctx, mc, v) && v > 0) maxCalls = static_cast<std::size_t>(v);
    JS_FreeValue(ctx, mc);
  }

  auto lifted = xdec::wasm::liftFunction(d->mod, codeIdx);
  if (!lifted) {
    return throwError(ctx, lifted.error().format());
  }

  xdec::il::ExecMemory mem;
  // Seed active linear memory data segments.
  for (const auto& seg : d->mod.dataSegments) {
    if (!seg.passive && !seg.data.empty()) {
      mem.seed(lifted->memBaseVa + seg.offset,
               std::as_bytes(std::span<const uint8_t>(seg.data)));
    }
  }
  // Seed initial values of defined globals into the synthetic global slot region.
  for (std::size_t i = 0; i < d->mod.globals.size(); ++i) {
    const uint64_t gIdx = static_cast<uint64_t>(d->mod.numImportedGlobals) + i;
    const uint64_t gVa =
        xdec::wasm::kWasmGlobalsBaseVa + gIdx * xdec::wasm::kWasmGlobalSlotStride;
    uint64_t initVal = d->mod.globals[i].hasInitValue ? d->mod.globals[i].initValue : 0;
    std::byte buf[8];
    std::memcpy(buf, &initVal, 8);
    mem.seed(gVa, std::span<const std::byte>(buf, 8));
  }

  // Optional caller-provided memory & global overrides in opts.
  if (argc >= 3 && JS_IsObject(argv[2])) {
    JSValue memObj = JS_GetPropertyStr(ctx, argv[2], "mem");
    if (JS_IsObject(memObj) && !JS_IsNull(memObj)) {
      JSPropertyEnum* props = nullptr;
      uint32_t propCount = 0;
      if (JS_GetOwnPropertyNames(ctx, &props, &propCount, memObj,
                                 JS_GPN_STRING_MASK | JS_GPN_ENUM_ONLY) == 0) {
        for (uint32_t i = 0; i < propCount; ++i) {
          const char* kstr = JS_AtomToCString(ctx, props[i].atom);
          JSValue v = JS_GetProperty(ctx, memObj, props[i].atom);
          uint64_t offAddr = 0;
          if (kstr != nullptr) {
            try {
              offAddr = std::stoull(kstr, nullptr, 0);
              std::size_t off = 0, len = 0, bpe = 0;
              JSValue ab = JS_GetTypedArrayBuffer(ctx, v, &off, &len, &bpe);
              if (!JS_IsException(ab)) {
                std::size_t abLen = 0;
                const uint8_t* ptr = JS_GetArrayBuffer(ctx, &abLen, ab);
                if (ptr != nullptr && off + len <= abLen) {
                  mem.fillDelta(lifted->memBaseVa + offAddr,
                                std::as_bytes(std::span<const uint8_t>(ptr + off, len)));
                }
                JS_FreeValue(ctx, ab);
              } else {
                JS_FreeValue(ctx, JS_GetException(ctx));
              }
            } catch (...) {
            }
            JS_FreeCString(ctx, kstr);
          }
          JS_FreeValue(ctx, v);
          JS_FreeAtom(ctx, props[i].atom);
        }
        js_free(ctx, props);
      }
    }
    JS_FreeValue(ctx, memObj);
  }

  // Lazy cache of lifted callees for inter-procedural WASM execution.
  std::unordered_map<uint32_t, std::unique_ptr<xdec::wasm::WasmLiftedFunction>> liftCache;
  std::size_t callsExecuted = 0;

  std::function<xdec::il::ExecOutcome(const xdec::wasm::WasmLiftedFunction&,
                                      std::span<const uint64_t>, std::size_t)>
      runWasmFn = [&](const xdec::wasm::WasmLiftedFunction& fnObj,
                      std::span<const uint64_t> fnArgs,
                      std::size_t depth) -> xdec::il::ExecOutcome {
    xdec::il::Interpreter interp(*fnObj.function, &mem);
    for (std::size_t i = 0; i < fnArgs.size() && i < fnObj.abi.intArgRegs.size(); ++i) {
      interp.writeRegister(fnObj.abi.intArgRegs[i], {fnArgs[i], 0});
    }
    xdec::il::Interpreter::CallHook callHook =
        [&](uint64_t targetVa, std::span<const xdec::il::ConcreteValue> callArgs,
            xdec::il::ConcreteValue& result) -> bool {
      if (depth >= maxDepth || callsExecuted >= maxCalls) return false;
      if (targetVa < xdec::wasm::kWasmFuncVaStride ||
          (targetVa - xdec::wasm::kWasmFuncVaStride) % xdec::wasm::kWasmFuncVaStride != 0) {
        return false;
      }
      const uint64_t gidx =
          (targetVa - xdec::wasm::kWasmFuncVaStride) / xdec::wasm::kWasmFuncVaStride;
      if (gidx < d->mod.numImportedFuncs ||
          gidx >= d->mod.numImportedFuncs + d->mod.functions.size()) {
        return false;  // Host import: stop cleanly at call boundary.
      }
      const uint32_t calleeCodeIdx = static_cast<uint32_t>(gidx - d->mod.numImportedFuncs);
      auto it = liftCache.find(calleeCodeIdx);
      if (it == liftCache.end()) {
        auto calleeLifted = xdec::wasm::liftFunction(d->mod, calleeCodeIdx, fnObj.memBaseVa);
        if (!calleeLifted) return false;
        it = liftCache
                 .emplace(calleeCodeIdx,
                          std::make_unique<xdec::wasm::WasmLiftedFunction>(std::move(*calleeLifted)))
                 .first;
      }
      const auto& calleeObj = *it->second;
      std::vector<uint64_t> childArgs;
      childArgs.reserve(calleeObj.abi.intArgRegs.size());
      if (!callArgs.empty()) {
        for (const auto& a : callArgs) childArgs.push_back(a.lo);
      } else {
        for (const auto reg : fnObj.abi.intArgRegs) {
          childArgs.push_back(interp.readRegister(reg).lo);
        }
      }
      ++callsExecuted;
      const auto childOut = runWasmFn(calleeObj, childArgs, depth + 1);
      if (childOut.stop != xdec::il::ExecStop::Return) {
        return false;
      }
      if (childOut.returnValue.has_value()) {
        result = *childOut.returnValue;
      } else {
        result = {0, 0};
      }
      return true;
    };
    auto out = interp.runFunction(fnObj.function->entryBlock(), callHook, 0, maxSteps);
    if (out.stop == xdec::il::ExecStop::Return && !out.returnValue.has_value() &&
        !fnObj.abi.intRetRegs.empty()) {
      out.returnValue = interp.readRegister(fnObj.abi.intRetRegs[0]);
    }
    return out;
  };

  std::vector<uint64_t> topArgs;
  if (argc >= 2 && JS_IsArray(argv[1])) {
    JSValue lenVal = JS_GetPropertyStr(ctx, argv[1], "length");
    uint32_t len = 0;
    JS_ToUint32(ctx, &len, lenVal);
    JS_FreeValue(ctx, lenVal);
    topArgs.reserve(len);
    for (uint32_t i = 0; i < len && i < lifted->abi.intArgRegs.size(); ++i) {
      JSValue v = JS_GetPropertyUint32(ctx, argv[1], i);
      uint64_t val = 0;
      if (!toInt64Bits(ctx, v, val)) {
        JS_FreeValue(ctx, v);
        return throwError(ctx, "evalFunction: invalid argument integer");
      }
      JS_FreeValue(ctx, v);
      topArgs.push_back(val);
    }
  }

  const auto out = runWasmFn(*lifted, topArgs, 0);
  JSValue resObj = JS_NewObject(ctx);
  auto stopStr = [](xdec::il::ExecStop s) -> const char* {
    switch (s) {
      case xdec::il::ExecStop::Return: return "return";
      case xdec::il::ExecStop::Branch: return "branch";
      case xdec::il::ExecStop::CondBranch: return "cond_branch";
      case xdec::il::ExecStop::Call: return "call";
      case xdec::il::ExecStop::Intrinsic: return "intrinsic";
      case xdec::il::ExecStop::Unimplemented: return "unimplemented";
      case xdec::il::ExecStop::Unreachable: return "unreachable";
      case xdec::il::ExecStop::IndirectBranch: return "indirect_branch";
      case xdec::il::ExecStop::Interrupted: return "interrupted";
      case xdec::il::ExecStop::Error: return "error";
    }
    return "unknown";
  };
  JS_SetPropertyStr(ctx, resObj, "stop", makeString(ctx, stopStr(out.stop)));
  JS_SetPropertyStr(ctx, resObj, "calls_executed",
                    JS_NewUint32(ctx, static_cast<uint32_t>(callsExecuted)));
  if (!out.detail.empty()) {
    JS_SetPropertyStr(ctx, resObj, "detail", makeString(ctx, out.detail));
  }
  if (out.returnValue.has_value()) {
    JS_SetPropertyStr(ctx, resObj, "return_value", fromUint64Addr(ctx, out.returnValue->lo));
    JS_SetPropertyStr(ctx, resObj, "return_value_u32",
                      JS_NewUint32(ctx, static_cast<uint32_t>(out.returnValue->lo)));
  } else {
    JS_SetPropertyStr(ctx, resObj, "return_value", JS_NULL);
  }
  return resObj;
}

JSValue jsWasmSpecializeFunction(JSContext* ctx, JSValueConst thisVal, int argc,
                                 JSValueConst* argv) {
  auto* d = getWasm(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  if (argc < 1) return throwError(ctx, "specializeFunction(indexOrName, opts?) requires an argument");

  std::size_t codeIdx = 0;
  std::string errMsg;
  if (!resolveCodeIndexJs(ctx, d->mod, argv[0], codeIdx, errMsg)) {
    return throwError(ctx, errMsg);
  }

  xdec::wasm::WasmDecompileOptions wOpts;
  wOpts.immutableData = true;
  wOpts.specialize = true;
  wOpts.autoStateRegs = true;
  wOpts.maxNodes = 8192;
  bool dumpIl = false;

  if (argc >= 2 && JS_IsObject(argv[1])) {
    JSValue imm = JS_GetPropertyStr(ctx, argv[1], "immutable_data");
    if (!JS_IsUndefined(imm)) wOpts.immutableData = JS_ToBool(ctx, imm) > 0;
    JS_FreeValue(ctx, imm);
    JSValue ilOpt = JS_GetPropertyStr(ctx, argv[1], "dump_il");
    if (!JS_IsUndefined(ilOpt)) dumpIl = JS_ToBool(ctx, ilOpt) > 0;
    JS_FreeValue(ctx, ilOpt);
    JSValue astOpt = JS_GetPropertyStr(ctx, argv[1], "capture_ast");
    if (!JS_IsUndefined(astOpt)) wOpts.captureAst = JS_ToBool(ctx, astOpt) > 0;
    JS_FreeValue(ctx, astOpt);
    wOpts.customNames = extractNamesOpt(ctx, argv[1]);
    JSValue maxN = JS_GetPropertyStr(ctx, argv[1], "max_nodes");
    if (!JS_IsUndefined(maxN)) {
      uint64_t n = 0;
      if (toUint64(ctx, maxN, n) && n > 0) wOpts.maxNodes = static_cast<std::size_t>(n);
    }
    JS_FreeValue(ctx, maxN);

    JSValue sr = JS_GetPropertyStr(ctx, argv[1], "state_regs");
    if (JS_IsArray(sr)) {
      wOpts.autoStateRegs = false;
      JSValue lenVal = JS_GetPropertyStr(ctx, sr, "length");
      uint32_t len = 0;
      JS_ToUint32(ctx, &len, lenVal);
      JS_FreeValue(ctx, lenVal);
      for (uint32_t i = 0; i < len; ++i) {
        JSValue elem = JS_GetPropertyUint32(ctx, sr, i);
        wOpts.stateRegNames.push_back(toStdString(ctx, elem));
        JS_FreeValue(ctx, elem);
      }
    } else if (JS_IsString(sr)) {
      const std::string s = toStdString(ctx, sr);
      if (s != "auto") {
        wOpts.autoStateRegs = false;
        wOpts.stateRegNames.push_back(s);
      }
    }
    JS_FreeValue(ctx, sr);
  }

  auto res = xdec::wasm::decompileFunction(d->mod, codeIdx, wOpts);
  if (!res) {
    return throwError(ctx, res.error().format());
  }

  JSValue o = JS_NewObject(ctx);
  JS_SetPropertyStr(ctx, o, "name", makeString(ctx, res->name));
  JS_SetPropertyStr(ctx, o, "c_text", makeString(ctx, res->cSource));
  JS_SetPropertyStr(ctx, o, "specialized_blocks",
                    JS_NewUint32(ctx, static_cast<uint32_t>(res->specializedBlocks)));
  JSValue srOut = JS_NewArray(ctx);
  for (std::size_t i = 0; i < res->usedStateRegs.size(); ++i) {
    JS_SetPropertyUint32(ctx, srOut, static_cast<uint32_t>(i),
                         makeString(ctx, res->usedStateRegs[i]));
  }
  JS_SetPropertyStr(ctx, o, "state_regs", srOut);
  JS_SetPropertyStr(ctx, o, "labeled_blocks",
                    JS_NewUint32(ctx, static_cast<uint32_t>(res->labeledBlocks)));
  if (dumpIl && res->function) {
    JS_SetPropertyStr(ctx, o, "il_text", makeString(ctx, xdec::il::print(*res->function)));
  }
  if (res->ast.has_value() && res->ast->body) {
    JSValue astObj = JS_NewObject(ctx);
    JSValue switchesArr = JS_NewArray(ctx);
    uint32_t switchIdx = 0;
    JS_SetPropertyStr(ctx, astObj, "root",
                      wasmHlStmtToJs(ctx, *res->ast->body, switchesArr, switchIdx));
    JS_SetPropertyStr(ctx, astObj, "switches", switchesArr);
    JS_SetPropertyStr(ctx, o, "ast", astObj);
  }
  return o;
}

const JSCFunctionListEntry kWasmFuncs[] = {
    JS_CFUNC_DEF("info", 0, jsWasmInfo),
    JS_CFUNC_DEF("listFunctions", 2, jsWasmListFunctions),
    JS_CFUNC_DEF("listImports", 0, jsWasmListImports),
    JS_CFUNC_DEF("listExports", 0, jsWasmListExports),
    JS_CFUNC_DEF("listGlobals", 0, jsWasmListGlobals),
    JS_CFUNC_DEF("listElements", 0, jsWasmListElements),
    JS_CFUNC_DEF("resolveTableSlot", 2, jsWasmResolveTableSlot),
    JS_CFUNC_DEF("listDataSegments", 0, jsWasmListDataSegments),
    JS_CFUNC_DEF("readDataSegment", 1, jsWasmReadDataSegment),
    JS_CFUNC_DEF("readMemory", 2, jsWasmReadMemory),
    JS_CFUNC_DEF("strings", 3, jsWasmStrings),
    JS_CFUNC_DEF("callers", 2, jsWasmCallers),
    JS_CFUNC_DEF("callees", 1, jsWasmCallees),
    JS_CFUNC_DEF("xrefs", 3, jsWasmXrefs),
    JS_CFUNC_DEF("liftFunction", 1, jsWasmLiftFunction),
    JS_CFUNC_DEF("decompileFunction", 2, jsWasmDecompileFunction),
    JS_CFUNC_DEF("specializeFunction", 2, jsWasmSpecializeFunction),
    JS_CFUNC_DEF("evalFunction", 3, jsWasmEvalFunction),
};

}  // namespace

void initWasmClass(JSContext* ctx) {
  JSRuntime* rt = JS_GetRuntime(ctx);
  if (gWasmClassId == 0) JS_NewClassID(rt, &gWasmClassId);
  JSClassDef def{"WasmModule", wasmFinalizer, nullptr, nullptr, nullptr};
  JS_NewClass(rt, gWasmClassId, &def);
  JSValue proto = JS_NewObject(ctx);
  JS_SetPropertyFunctionList(ctx, proto, kWasmFuncs, static_cast<int>(std::size(kWasmFuncs)));
  JS_SetClassProto(ctx, gWasmClassId, proto);
}

JSValue openWasmJs(JSContext* ctx, std::string_view path) {
  std::ifstream ifs(std::string{path}, std::ios::binary | std::ios::ate);
  if (!ifs) {
    return JS_ThrowReferenceError(ctx, "failed to open wasm file: %s", std::string{path}.c_str());
  }
  const auto sz = static_cast<std::size_t>(ifs.tellg());
  ifs.seekg(0, std::ios::beg);
  std::vector<std::byte> buf(sz);
  if (sz > 0 && !ifs.read(reinterpret_cast<char*>(buf.data()), static_cast<std::streamsize>(sz))) {
    return throwError(ctx, "failed to read wasm file");
  }
  auto parsed = xdec::wasm::parseModule(buf);
  if (!parsed) {
    return throwError(ctx, parsed.error().format());
  }
  JSValue obj = JS_NewObjectClass(ctx, gWasmClassId);
  if (JS_IsException(obj)) return obj;
  auto* d = new JsWasmData{std::move(*parsed)};
  JS_SetOpaque(obj, d);
  return obj;
}

}  // namespace xdec::cli::js
