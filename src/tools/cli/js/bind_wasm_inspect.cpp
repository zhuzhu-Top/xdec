// QuickJS-ng WebAssembly Module Inspection bindings (info, functions, imports/exports, memory, strings, xrefs).
#include "js/bind_wasm_internal.h"

#include <algorithm>
#include <cctype>
#include <cstdint>
#include <cstring>
#include <format>
#include <string>
#include <string_view>
#include <unordered_set>
#include <vector>

namespace xdec::cli::js::wasm_detail {

JSClassID gWasmClassId = 0;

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

}  // namespace xdec::cli::js::wasm_detail
