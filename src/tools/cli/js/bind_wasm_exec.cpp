// QuickJS-ng WebAssembly Lift / Decompile / Eval / Specialize bindings & WasmBindingModule.
#include "js/bind_wasm_internal.h"
#include "js/js_binding_module.h"

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <format>
#include <fstream>
#include <memory>
#include <span>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

#include "xdec/decompile/from_il.h"
#include "xdec/devirt/memory.h"
#include "xdec/devirt/specializer.h"
#include "xdec/il/interp.h"
#include "xdec/il/printer.h"
#include "xdec/passes/builtin.h"
#include "xdec/passes/local_simplify.h"
#include "xdec/wasm/wasm_lift.h"

namespace xdec::cli::js {
namespace wasm_detail {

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

namespace {
void wasmFinalizer(JSRuntime*, JSValue val) {
  auto* d = static_cast<JsWasmData*>(JS_GetOpaque(val, gWasmClassId));
  delete d;
}
}  // namespace

}  // namespace wasm_detail

namespace {

class WasmBindingModule final : public IJsBindingModule {
 public:
  std::string_view name() const noexcept override { return "wasm"; }
  void registerInto(JSContext* ctx, JSValue) override {
    using namespace wasm_detail;
    JSRuntime* rt = JS_GetRuntime(ctx);
    if (gWasmClassId == 0) JS_NewClassID(rt, &gWasmClassId);
    JSClassDef def{"WasmModule", wasmFinalizer, nullptr, nullptr, nullptr};
    JS_NewClass(rt, gWasmClassId, &def);
    JSValue proto = JS_NewObject(ctx);
    JS_SetPropertyFunctionList(ctx, proto, kWasmFuncs, static_cast<int>(std::size(kWasmFuncs)));
    JS_SetClassProto(ctx, gWasmClassId, proto);
  }
};

}  // namespace

std::unique_ptr<IJsBindingModule> makeWasmBindingModule() {
  return std::make_unique<WasmBindingModule>();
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
  JSValue obj = JS_NewObjectClass(ctx, wasm_detail::gWasmClassId);
  if (JS_IsException(obj)) return obj;
  auto* d = new wasm_detail::JsWasmData{std::move(*parsed)};
  JS_SetOpaque(obj, d);
  return obj;
}

}  // namespace xdec::cli::js
