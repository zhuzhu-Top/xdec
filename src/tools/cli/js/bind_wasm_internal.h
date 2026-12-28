// Internal shared types and declarations across `bind_wasm_inspect.cpp` and `bind_wasm_exec.cpp`.
#pragma once

#include "js/js_bind_internal.h"

#include <memory>
#include <string_view>

#include "xdec/wasm/wasm_lift.h"

namespace xdec::cli::js::wasm_detail {

extern JSClassID gWasmClassId;

struct JsWasmData {
  xdec::wasm::WasmModule mod;
};

[[nodiscard]] JsWasmData* getWasm(JSContext* ctx, JSValueConst thisVal);
[[nodiscard]] std::string_view valTypeName(xdec::wasm::ValType vt) noexcept;
[[nodiscard]] bool resolveCodeIndexJs(JSContext* ctx, const xdec::wasm::WasmModule& mod,
                                      JSValueConst arg, std::size_t& outIdx, std::string& errMsg);

// Inspection methods (`bind_wasm_inspect.cpp`)
JSValue jsWasmInfo(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*);
JSValue jsWasmListFunctions(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsWasmListImports(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*);
JSValue jsWasmListExports(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*);
JSValue jsWasmListGlobals(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*);
JSValue jsWasmListElements(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*);
JSValue jsWasmResolveTableSlot(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsWasmReadMemory(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsWasmStrings(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsWasmCallers(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsWasmCallees(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsWasmXrefs(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsWasmListDataSegments(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*);
JSValue jsWasmReadDataSegment(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);

// Lifting / Decompile / Eval / Specialize methods (`bind_wasm_exec.cpp`)
JSValue jsWasmLiftFunction(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsWasmDecompileFunction(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsWasmEvalFunction(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsWasmSpecializeFunction(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);

}  // namespace xdec::cli::js::wasm_detail
