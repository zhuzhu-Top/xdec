// QuickJS-ng Sandbox Binding Module: `xdec.sandboxEval` & `xdec.createSandbox`.
#include "js/js_bind_internal.h"
#include "js/js_binding_module.h"
#include "js/js_value.h"

#include <chrono>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <format>
#include <memory>
#include <string>
#include <string_view>
#include <vector>

namespace xdec::cli::js {
namespace {

// ============================================================================
// 1. xdec.sandboxEval(code, opts?) — Isolated QuickJS sandbox
// ============================================================================

struct SandboxInterruptState {
  std::chrono::steady_clock::time_point deadline;
  bool hasDeadline = false;
  bool timedOut = false;
};

int sandboxInterruptHandler(JSContext*, void* opaque) {
  auto* st = static_cast<SandboxInterruptState*>(opaque);
  if (st != nullptr && st->hasDeadline && std::chrono::steady_clock::now() >= st->deadline) {
    st->timedOut = true;
    return 1;
  }
  return 0;
}

std::string sandboxExtractException(JSContext* sctx) {
  JSValue ex = JS_GetException(sctx);
  const char* s = JS_ToCString(sctx, ex);
  std::string msg = s ? std::string{s} : std::string{"unknown sandbox exception"};
  if (s != nullptr) JS_FreeCString(sctx, s);
  JS_FreeValue(sctx, ex);
  return msg;
}

JSValue jsSandboxEval(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  if (argc < 1 || !JS_IsString(argv[0])) {
    return throwError(ctx, "sandboxEval(code, opts?) requires a string code argument");
  }
  const std::string code = toStdString(ctx, argv[0]);

  uint64_t timeoutMs = 500;
  uint64_t memLimit = 16ULL * 1024ULL * 1024ULL;
  std::optional<std::string> globalsJson;

  if (argc >= 2 && JS_IsObject(argv[1]) && !JS_IsNull(argv[1])) {
    JSValue t = JS_GetPropertyStr(ctx, argv[1], "timeout_ms");
    if (!JS_IsUndefined(t)) {
      uint64_t v = 0;
      if (toUint64(ctx, t, v)) timeoutMs = v;
    }
    JS_FreeValue(ctx, t);

    JSValue m = JS_GetPropertyStr(ctx, argv[1], "memory_limit");
    if (!JS_IsUndefined(m)) {
      uint64_t v = 0;
      if (toUint64(ctx, m, v) && v >= 256ULL * 1024ULL) memLimit = v;
    }
    JS_FreeValue(ctx, m);

    JSValue g = JS_GetPropertyStr(ctx, argv[1], "globals");
    if (JS_IsObject(g) && !JS_IsNull(g)) {
      JSValue j = JS_JSONStringify(ctx, g, JS_UNDEFINED, JS_UNDEFINED);
      if (!JS_IsException(j) && JS_IsString(j)) {
        globalsJson = toStdString(ctx, j);
      } else if (JS_IsException(j)) {
        JS_FreeValue(ctx, JS_GetException(ctx));
      }
      JS_FreeValue(ctx, j);
    }
    JS_FreeValue(ctx, g);
  }

  JSRuntime* srt = JS_NewRuntime();
  if (srt == nullptr) return throwError(ctx, "sandboxEval: failed to create QuickJS runtime");
  JS_SetMemoryLimit(srt, static_cast<std::size_t>(memLimit));
#if defined(_WIN32)
  JS_SetMaxStackSize(srt, 256ULL * 1024ULL);
#else
  JS_SetMaxStackSize(srt, 512ULL * 1024ULL);
#endif

  SandboxInterruptState istate;
  if (timeoutMs > 0) {
    istate.hasDeadline = true;
    istate.deadline = std::chrono::steady_clock::now() + std::chrono::milliseconds{timeoutMs};
    JS_SetInterruptHandler(srt, sandboxInterruptHandler, &istate);
  }

  JSContext* sctx = JS_NewContext(srt);
  if (sctx == nullptr) {
    JS_FreeRuntime(srt);
    return throwError(ctx, "sandboxEval: failed to create QuickJS context");
  }

  // Inject read-only JSON-cloned globals if requested.
  if (globalsJson.has_value()) {
    JSValue parsed = JS_ParseJSON(sctx, globalsJson->c_str(), globalsJson->size(), "<globals>");
    if (!JS_IsException(parsed) && JS_IsObject(parsed)) {
      JSValue sglobal = JS_GetGlobalObject(sctx);
      JSPropertyEnum* props = nullptr;
      uint32_t propCount = 0;
      if (JS_GetOwnPropertyNames(sctx, &props, &propCount, parsed,
                                 JS_GPN_STRING_MASK | JS_GPN_ENUM_ONLY) == 0) {
        for (uint32_t i = 0; i < propCount; ++i) {
          JSValue pv = JS_GetProperty(sctx, parsed, props[i].atom);
          JS_SetProperty(sctx, sglobal, props[i].atom, pv);
          JS_FreeAtom(sctx, props[i].atom);
        }
        js_free(sctx, props);
      }
      JS_FreeValue(sctx, sglobal);
    } else if (JS_IsException(parsed)) {
      JS_FreeValue(sctx, JS_GetException(sctx));
    }
    JS_FreeValue(sctx, parsed);
  }

  JSValue evalVal = JS_Eval(sctx, code.c_str(), code.size(), "<sandbox>", JS_EVAL_TYPE_GLOBAL);

  JSValue out = JS_NewObject(ctx);
  if (JS_IsException(evalVal)) {
    const std::string err = sandboxExtractException(sctx);
    JS_SetPropertyStr(ctx, out, "ok", JS_NewBool(ctx, false));
    JS_SetPropertyStr(ctx, out, "timed_out", JS_NewBool(ctx, istate.timedOut));
    JS_SetPropertyStr(ctx, out, "error",
                      makeString(ctx, istate.timedOut ? "sandboxEval timed out" : err));
    JS_SetPropertyStr(ctx, out, "value", JS_UNDEFINED);
    JS_SetPropertyStr(ctx, out, "json", JS_NULL);
  } else {
    JS_SetPropertyStr(ctx, out, "ok", JS_NewBool(ctx, true));
    JS_SetPropertyStr(ctx, out, "timed_out", JS_NewBool(ctx, false));
    JS_SetPropertyStr(ctx, out, "error", JS_NULL);

    if (JS_IsUndefined(evalVal)) {
      JS_SetPropertyStr(ctx, out, "value", JS_UNDEFINED);
      JS_SetPropertyStr(ctx, out, "json", JS_NULL);
    } else if (JS_IsNull(evalVal)) {
      JS_SetPropertyStr(ctx, out, "value", JS_NULL);
      JS_SetPropertyStr(ctx, out, "json", makeString(ctx, "null"));
    } else if (JS_IsBool(evalVal)) {
      const bool b = JS_ToBool(sctx, evalVal) > 0;
      JS_SetPropertyStr(ctx, out, "value", JS_NewBool(ctx, b));
      JS_SetPropertyStr(ctx, out, "json", makeString(ctx, b ? "true" : "false"));
    } else if (JS_IsNumber(evalVal)) {
      double d = 0.0;
      JS_ToFloat64(sctx, &d, evalVal);
      JS_SetPropertyStr(ctx, out, "value", JS_NewFloat64(ctx, d));
      JSValue j = JS_JSONStringify(sctx, evalVal, JS_UNDEFINED, JS_UNDEFINED);
      if (!JS_IsException(j) && JS_IsString(j)) {
        const char* js = JS_ToCString(sctx, j);
        JS_SetPropertyStr(ctx, out, "json", makeString(ctx, js ? js : "null"));
        if (js != nullptr) JS_FreeCString(sctx, js);
      } else {
        if (JS_IsException(j)) JS_FreeValue(sctx, JS_GetException(sctx));
        JS_SetPropertyStr(ctx, out, "json", JS_NULL);
      }
      JS_FreeValue(sctx, j);
    } else if (JS_IsString(evalVal)) {
      const char* s = JS_ToCString(sctx, evalVal);
      const std::string str = s ? std::string{s} : std::string{};
      if (s != nullptr) JS_FreeCString(sctx, s);
      JS_SetPropertyStr(ctx, out, "value", makeString(ctx, str));
      JSValue j = JS_JSONStringify(sctx, evalVal, JS_UNDEFINED, JS_UNDEFINED);
      if (!JS_IsException(j) && JS_IsString(j)) {
        const char* js = JS_ToCString(sctx, j);
        JS_SetPropertyStr(ctx, out, "json", makeString(ctx, js ? js : ""));
        if (js != nullptr) JS_FreeCString(sctx, js);
      } else {
        if (JS_IsException(j)) JS_FreeValue(sctx, JS_GetException(sctx));
        JS_SetPropertyStr(ctx, out, "json", JS_NULL);
      }
      JS_FreeValue(sctx, j);
    } else {
      // Objects / Arrays: serialize via JSON across runtimes.
      JSValue j = JS_JSONStringify(sctx, evalVal, JS_UNDEFINED, JS_UNDEFINED);
      if (!JS_IsException(j) && JS_IsString(j)) {
        const char* js = JS_ToCString(sctx, j);
        const std::string jstr = js ? std::string{js} : std::string{"null"};
        if (js != nullptr) JS_FreeCString(sctx, js);
        JS_SetPropertyStr(ctx, out, "json", makeString(ctx, jstr));
        JSValue cloned = JS_ParseJSON(ctx, jstr.c_str(), jstr.size(), "<sandbox-result>");
        if (JS_IsException(cloned)) {
          JS_FreeValue(ctx, JS_GetException(ctx));
          JS_SetPropertyStr(ctx, out, "value", makeString(ctx, jstr));
        } else {
          JS_SetPropertyStr(ctx, out, "value", cloned);
        }
      } else {
        if (JS_IsException(j)) JS_FreeValue(sctx, JS_GetException(sctx));
        const char* s = JS_ToCString(sctx, evalVal);
        JS_SetPropertyStr(ctx, out, "value", makeString(ctx, s ? s : ""));
        if (s != nullptr) JS_FreeCString(sctx, s);
        JS_SetPropertyStr(ctx, out, "json", JS_NULL);
      }
      JS_FreeValue(sctx, j);
    }
    JS_FreeValue(sctx, evalVal);
  }

  JS_FreeContext(sctx);
  JS_FreeRuntime(srt);
  return out;
}

// Persistent Sandbox class: `xdec.createSandbox(opts?)`
// Keeps a single isolated QuickJS runtime alive across `eval`/`call`/`setGlobal`.
JSClassID gSandboxClassId = 0;

struct SandboxHolder {
  JSRuntime* srt = nullptr;
  JSContext* sctx = nullptr;
  uint64_t timeoutMs = 2000;
  SandboxInterruptState istate{};
  bool disposed = false;

  void dispose() noexcept {
    if (disposed) return;
    disposed = true;
    if (sctx != nullptr) { JS_FreeContext(sctx); sctx = nullptr; }
    if (srt != nullptr) { JS_FreeRuntime(srt); srt = nullptr; }
  }
  ~SandboxHolder() { dispose(); }
};

void sandboxFinalizer(JSRuntime*, JSValue val) {
  auto* h = static_cast<SandboxHolder*>(JS_GetOpaque(val, gSandboxClassId));
  delete h;
}

JSValue marshalSandboxResult(JSContext* ctx, JSContext* sctx, JSValue evalVal,
                             const SandboxInterruptState& istate) {
  JSValue out = JS_NewObject(ctx);
  if (JS_IsException(evalVal)) {
    const std::string err = sandboxExtractException(sctx);
    JS_SetPropertyStr(ctx, out, "ok", JS_NewBool(ctx, false));
    JS_SetPropertyStr(ctx, out, "timed_out", JS_NewBool(ctx, istate.timedOut));
    JS_SetPropertyStr(ctx, out, "error",
                      makeString(ctx, istate.timedOut ? "sandbox timed out" : err));
    JS_SetPropertyStr(ctx, out, "value", JS_UNDEFINED);
    JS_SetPropertyStr(ctx, out, "json", JS_NULL);
    return out;
  }

  JS_SetPropertyStr(ctx, out, "ok", JS_NewBool(ctx, true));
  JS_SetPropertyStr(ctx, out, "timed_out", JS_NewBool(ctx, false));
  JS_SetPropertyStr(ctx, out, "error", JS_NULL);

  if (JS_IsUndefined(evalVal)) {
    JS_SetPropertyStr(ctx, out, "value", JS_UNDEFINED);
    JS_SetPropertyStr(ctx, out, "json", JS_NULL);
  } else if (JS_IsNull(evalVal)) {
    JS_SetPropertyStr(ctx, out, "value", JS_NULL);
    JS_SetPropertyStr(ctx, out, "json", makeString(ctx, "null"));
  } else if (JS_IsBool(evalVal)) {
    const bool b = JS_ToBool(sctx, evalVal) > 0;
    JS_SetPropertyStr(ctx, out, "value", JS_NewBool(ctx, b));
    JS_SetPropertyStr(ctx, out, "json", makeString(ctx, b ? "true" : "false"));
  } else if (JS_IsNumber(evalVal)) {
    double d = 0.0;
    JS_ToFloat64(sctx, &d, evalVal);
    JS_SetPropertyStr(ctx, out, "value", JS_NewFloat64(ctx, d));
    JSValue j = JS_JSONStringify(sctx, evalVal, JS_UNDEFINED, JS_UNDEFINED);
    if (!JS_IsException(j) && JS_IsString(j)) {
      const char* js = JS_ToCString(sctx, j);
      JS_SetPropertyStr(ctx, out, "json", makeString(ctx, js ? js : "null"));
      if (js != nullptr) JS_FreeCString(sctx, js);
    } else {
      if (JS_IsException(j)) JS_FreeValue(sctx, JS_GetException(sctx));
      JS_SetPropertyStr(ctx, out, "json", JS_NULL);
    }
    JS_FreeValue(sctx, j);
  } else if (JS_IsString(evalVal)) {
    const char* s = JS_ToCString(sctx, evalVal);
    const std::string str = s ? std::string{s} : std::string{};
    if (s != nullptr) JS_FreeCString(sctx, s);
    JS_SetPropertyStr(ctx, out, "value", makeString(ctx, str));
    JSValue j = JS_JSONStringify(sctx, evalVal, JS_UNDEFINED, JS_UNDEFINED);
    if (!JS_IsException(j) && JS_IsString(j)) {
      const char* js = JS_ToCString(sctx, j);
      JS_SetPropertyStr(ctx, out, "json", makeString(ctx, js ? js : ""));
      if (js != nullptr) JS_FreeCString(sctx, js);
    } else {
      if (JS_IsException(j)) JS_FreeValue(sctx, JS_GetException(sctx));
      JS_SetPropertyStr(ctx, out, "json", JS_NULL);
    }
    JS_FreeValue(sctx, j);
  } else {
    JSValue j = JS_JSONStringify(sctx, evalVal, JS_UNDEFINED, JS_UNDEFINED);
    if (!JS_IsException(j) && JS_IsString(j)) {
      const char* js = JS_ToCString(sctx, j);
      const std::string jstr = js ? std::string{js} : std::string{"null"};
      if (js != nullptr) JS_FreeCString(sctx, js);
      JS_SetPropertyStr(ctx, out, "json", makeString(ctx, jstr));
      JSValue cloned = JS_ParseJSON(ctx, jstr.c_str(), jstr.size(), "<sandbox-result>");
      if (JS_IsException(cloned)) {
        JS_FreeValue(ctx, JS_GetException(ctx));
        JS_SetPropertyStr(ctx, out, "value", makeString(ctx, jstr));
      } else {
        JS_SetPropertyStr(ctx, out, "value", cloned);
      }
    } else {
      if (JS_IsException(j)) JS_FreeValue(sctx, JS_GetException(sctx));
      const char* s = JS_ToCString(sctx, evalVal);
      JS_SetPropertyStr(ctx, out, "value", makeString(ctx, s ? s : ""));
      if (s != nullptr) JS_FreeCString(sctx, s);
      JS_SetPropertyStr(ctx, out, "json", JS_NULL);
    }
    JS_FreeValue(sctx, j);
  }
  JS_FreeValue(sctx, evalVal);
  return out;
}

JSValue cloneToSandbox(JSContext* ctx, JSContext* sctx, JSValueConst val) {
  if (JS_IsUndefined(val)) return JS_UNDEFINED;
  if (JS_IsNull(val)) return JS_NULL;
  if (JS_IsBool(val)) return JS_NewBool(sctx, JS_ToBool(ctx, val) > 0);
  if (JS_IsNumber(val)) {
    double d = 0.0;
    JS_ToFloat64(ctx, &d, val);
    return JS_NewFloat64(sctx, d);
  }
  if (JS_IsString(val)) {
    const std::string s = toStdString(ctx, val);
    return JS_NewStringLen(sctx, s.data(), s.size());
  }
  JSValue j = JS_JSONStringify(ctx, val, JS_UNDEFINED, JS_UNDEFINED);
  if (JS_IsException(j) || !JS_IsString(j)) {
    if (JS_IsException(j)) JS_FreeValue(ctx, JS_GetException(ctx));
    JS_FreeValue(ctx, j);
    return JS_UNDEFINED;
  }
  const std::string jstr = toStdString(ctx, j);
  JS_FreeValue(ctx, j);
  JSValue parsed = JS_ParseJSON(sctx, jstr.c_str(), jstr.size(), "<sandbox-arg>");
  if (JS_IsException(parsed)) {
    JS_FreeValue(sctx, JS_GetException(sctx));
    return JS_UNDEFINED;
  }
  return parsed;
}

SandboxHolder* getSandboxHolder(JSContext* ctx, JSValueConst thisVal) {
  auto* h = static_cast<SandboxHolder*>(JS_GetOpaque2(ctx, thisVal, gSandboxClassId));
  if (!h || h->disposed || !h->sctx) {
    (void)throwError(ctx, "Sandbox has been disposed");
    return nullptr;
  }
  return h;
}

JSValue jsSandboxMethodEval(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* h = getSandboxHolder(ctx, thisVal);
  if (!h) return JS_EXCEPTION;
  if (argc < 1 || !JS_IsString(argv[0])) {
    return throwError(ctx, "sandbox.eval(code, timeoutMs?) requires a string");
  }
  const std::string code = toStdString(ctx, argv[0]);
  uint64_t tMs = h->timeoutMs;
  if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], tMs);
  h->istate.timedOut = false;
  h->istate.hasDeadline = (tMs > 0);
  if (tMs > 0) {
    h->istate.deadline = std::chrono::steady_clock::now() + std::chrono::milliseconds(tMs);
  }
  JSValue v = JS_Eval(h->sctx, code.c_str(), code.size(), "<sandbox>", JS_EVAL_TYPE_GLOBAL);
  return marshalSandboxResult(ctx, h->sctx, v, h->istate);
}

JSValue jsSandboxMethodCall(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* h = getSandboxHolder(ctx, thisVal);
  if (!h) return JS_EXCEPTION;
  if (argc < 1 || !JS_IsString(argv[0])) {
    return throwError(ctx, "sandbox.call(fnName, ...args) requires a function name string");
  }
  const std::string fnName = toStdString(ctx, argv[0]);
  h->istate.timedOut = false;
  h->istate.hasDeadline = (h->timeoutMs > 0);
  if (h->timeoutMs > 0) {
    h->istate.deadline = std::chrono::steady_clock::now() + std::chrono::milliseconds(h->timeoutMs);
  }
  JSValue global = JS_GetGlobalObject(h->sctx);
  JSValue fn = JS_GetPropertyStr(h->sctx, global, fnName.c_str());
  if (!JS_IsFunction(h->sctx, fn)) {
    JS_FreeValue(h->sctx, fn);
    JS_FreeValue(h->sctx, global);
    return throwError(ctx, std::format("sandbox.call: '{}' is not a function in sandbox", fnName));
  }
  std::vector<JSValue> sargs;
  sargs.reserve(static_cast<std::size_t>(argc - 1));
  for (int i = 1; i < argc; ++i) sargs.push_back(cloneToSandbox(ctx, h->sctx, argv[i]));
  JSValue res = JS_Call(h->sctx, fn, global, static_cast<int>(sargs.size()),
                        sargs.empty() ? nullptr : sargs.data());
  for (JSValue a : sargs) JS_FreeValue(h->sctx, a);
  JS_FreeValue(h->sctx, fn);
  JS_FreeValue(h->sctx, global);
  return marshalSandboxResult(ctx, h->sctx, res, h->istate);
}

JSValue jsSandboxMethodSetGlobal(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* h = getSandboxHolder(ctx, thisVal);
  if (!h) return JS_EXCEPTION;
  if (argc < 2 || !JS_IsString(argv[0])) {
    return throwError(ctx, "sandbox.setGlobal(name, value) requires (string, value)");
  }
  const std::string name = toStdString(ctx, argv[0]);
  JSValue cloned = cloneToSandbox(ctx, h->sctx, argv[1]);
  JSValue global = JS_GetGlobalObject(h->sctx);
  JS_SetPropertyStr(h->sctx, global, name.c_str(), cloned);
  JS_FreeValue(h->sctx, global);
  return JS_UNDEFINED;
}

JSValue jsSandboxMethodDispose(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*) {
  auto* h = static_cast<SandboxHolder*>(JS_GetOpaque2(ctx, thisVal, gSandboxClassId));
  if (h) h->dispose();
  return JS_UNDEFINED;
}

const JSCFunctionListEntry kSandboxFuncs[] = {
    JS_CFUNC_DEF("eval", 2, jsSandboxMethodEval),
    JS_CFUNC_DEF("call", 1, jsSandboxMethodCall),
    JS_CFUNC_DEF("setGlobal", 2, jsSandboxMethodSetGlobal),
    JS_CFUNC_DEF("dispose", 0, jsSandboxMethodDispose),
};

JSValue jsCreateSandbox(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  uint64_t timeoutMs = 2000;
  uint64_t memLimit = 64ULL * 1024ULL * 1024ULL;
  std::optional<std::string> globalsJson;

  if (argc >= 1 && JS_IsObject(argv[0]) && !JS_IsNull(argv[0])) {
    JSValue t = JS_GetPropertyStr(ctx, argv[0], "timeout_ms");
    if (!JS_IsUndefined(t)) (void)toUint64(ctx, t, timeoutMs);
    JS_FreeValue(ctx, t);

    JSValue m = JS_GetPropertyStr(ctx, argv[0], "memory_limit");
    if (!JS_IsUndefined(m)) {
      uint64_t v = 0;
      if (toUint64(ctx, m, v) && v >= 256ULL * 1024ULL) memLimit = v;
    }
    JS_FreeValue(ctx, m);

    JSValue g = JS_GetPropertyStr(ctx, argv[0], "globals");
    if (JS_IsObject(g) && !JS_IsNull(g)) {
      JSValue j = JS_JSONStringify(ctx, g, JS_UNDEFINED, JS_UNDEFINED);
      if (!JS_IsException(j) && JS_IsString(j)) {
        globalsJson = toStdString(ctx, j);
      } else if (JS_IsException(j)) {
        JS_FreeValue(ctx, JS_GetException(ctx));
      }
      JS_FreeValue(ctx, j);
    }
    JS_FreeValue(ctx, g);
  }

  auto holder = std::make_unique<SandboxHolder>();
  holder->timeoutMs = timeoutMs;
  holder->srt = JS_NewRuntime();
  if (!holder->srt) return throwError(ctx, "createSandbox: failed to create QuickJS runtime");
  JS_SetMemoryLimit(holder->srt, static_cast<std::size_t>(memLimit));
#if defined(_WIN32)
  JS_SetMaxStackSize(holder->srt, 512ULL * 1024ULL);
#endif
  holder->sctx = JS_NewContext(holder->srt);
  if (!holder->sctx) return throwError(ctx, "createSandbox: failed to create QuickJS context");
  JS_SetInterruptHandler(holder->srt, sandboxInterruptHandler, &holder->istate);

  if (globalsJson.has_value()) {
    JSValue parsed =
        JS_ParseJSON(holder->sctx, globalsJson->c_str(), globalsJson->size(), "<sandbox-globals>");
    if (!JS_IsException(parsed) && JS_IsObject(parsed)) {
      JSValue sGlobal = JS_GetGlobalObject(holder->sctx);
      JSPropertyEnum* props = nullptr;
      uint32_t propCount = 0;
      if (JS_GetOwnPropertyNames(holder->sctx, &props, &propCount, parsed,
                                 JS_GPN_STRING_MASK | JS_GPN_ENUM_ONLY) == 0) {
        for (uint32_t i = 0; i < propCount; ++i) {
          JSValue val = JS_GetProperty(holder->sctx, parsed, props[i].atom);
          JS_SetProperty(holder->sctx, sGlobal, props[i].atom, val);
          JS_FreeAtom(holder->sctx, props[i].atom);
        }
        js_free(holder->sctx, props);
      }
      JS_FreeValue(holder->sctx, sGlobal);
    } else if (JS_IsException(parsed)) {
      JS_FreeValue(holder->sctx, JS_GetException(holder->sctx));
    }
    JS_FreeValue(holder->sctx, parsed);
  }

  JSValue obj = JS_NewObjectClass(ctx, gSandboxClassId);
  if (JS_IsException(obj)) return obj;
  JS_SetOpaque(obj, holder.release());
  return obj;
}

class SandboxBindingModule final : public IJsBindingModule {
 public:
  std::string_view name() const noexcept override { return "sandbox"; }
  void registerInto(JSContext* ctx, JSValue xdecObj) override {
    JSRuntime* rt = JS_GetRuntime(ctx);
    if (gSandboxClassId == 0) JS_NewClassID(rt, &gSandboxClassId);
    JSClassDef sbDef{"Sandbox", sandboxFinalizer, nullptr, nullptr, nullptr};
    JS_NewClass(rt, gSandboxClassId, &sbDef);
    JSValue sbProto = JS_NewObject(ctx);
    JS_SetPropertyFunctionList(ctx, sbProto, kSandboxFuncs,
                               static_cast<int>(std::size(kSandboxFuncs)));
    JS_SetClassProto(ctx, gSandboxClassId, sbProto);

    JS_SetPropertyStr(ctx, xdecObj, "sandboxEval",
                      JS_NewCFunction(ctx, jsSandboxEval, "sandboxEval", 2));
    JS_SetPropertyStr(ctx, xdecObj, "createSandbox",
                      JS_NewCFunction(ctx, jsCreateSandbox, "createSandbox", 1));
  }
};

}  // namespace

std::unique_ptr<IJsBindingModule> makeSandboxBindingModule() {
  return std::make_unique<SandboxBindingModule>();
}

}  // namespace xdec::cli::js
