// Embedded QuickJS-ng Engine Facade (`JsEngine`).
// Owns runtime/context lifecycle, interrupt watchdog, built-in `console`/`fs`/`zlib`
// utilities, and registers all domain binding modules via `IJsBindingModule`.
#include "js_engine.h"
#include "js/js_bind_internal.h"
#include "js/js_binding_module.h"
#include "js/js_value.h"

#include <algorithm>
#include <atomic>
#include <cctype>
#include <chrono>
#include <cmath>
#include <condition_variable>
#include <cstdio>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <format>
#include <fstream>
#include <iostream>
#include <memory>
#include <mutex>
#include <span>
#include <string>
#include <string_view>
#include <thread>
#include <vector>

#include "common.h"
#include "xdec/binary/image.h"
#include "xdec/dex/apk_zip.h"
#include "xdec/obs/job.h"
#include "xdec/support/stop.h"

namespace xdec::cli {

namespace {

struct EngineState {
  std::string* activeOut = nullptr;
  std::atomic<bool> interrupted{false};
};

int qjsInterruptHandler(JSContext*, void* opaque) {
  auto* st = static_cast<EngineState*>(opaque);
  return (st != nullptr && st->interrupted.load(std::memory_order_relaxed)) ? 1 : 0;
}

JSValue jsPrint(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  auto* st = static_cast<EngineState*>(JS_GetContextOpaque(ctx));
  std::string line;
  for (int i = 0; i < argc; ++i) {
    if (i > 0) line.push_back(' ');
    line += js::formatJsValue(ctx, argv[i]);
  }
  line.push_back('\n');
  if (st != nullptr && st->activeOut != nullptr) {
    *st->activeOut += line;
  } else {
    std::fwrite(line.data(), 1, line.size(), stdout);
    std::fflush(stdout);
  }
  return JS_UNDEFINED;
}

JSValue jsHelp(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  std::string topic;
  if (argc >= 1 && !JS_IsUndefined(argv[0]) && !JS_IsNull(argv[0])) {
    topic = js::toStdString(ctx, argv[0]);
  }
  return js::makeString(ctx, js::helpTextForTopic(topic));
}

JSValue jsHex(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  if (argc < 1) return js::makeString(ctx, "0x0");
  uint64_t v = 0;
  if (!js::toUint64(ctx, argv[0], v)) {
    return JS_ThrowTypeError(ctx, "hex() expects a non-negative integer or BigInt");
  }
  return js::makeString(ctx, std::format("0x{:x}", v));
}

JSValue jsHexdump(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  if (argc < 1) return JS_ThrowTypeError(ctx, "hexdump(bytes, baseVa?) requires a Uint8Array");
  std::size_t off = 0, len = 0, bpe = 0;
  JSValue ab = JS_GetTypedArrayBuffer(ctx, argv[0], &off, &len, &bpe);
  if (JS_IsException(ab)) return ab;
  std::size_t abLen = 0;
  const uint8_t* ptr = JS_GetArrayBuffer(ctx, &abLen, ab);
  uint64_t baseVa = 0;
  if (argc >= 2 && !JS_IsUndefined(argv[1])) {
    (void)js::toUint64(ctx, argv[1], baseVa);
  }
  std::string out;
  if (ptr != nullptr && off + len <= abLen) {
    const uint8_t* p = ptr + off;
    for (std::size_t row = 0; row < len; row += 16) {
      out += std::format("0x{:08x}: ", baseVa + row);
      std::string ascii;
      for (std::size_t c = 0; c < 16; ++c) {
        if (row + c < len) {
          const uint8_t b = p[row + c];
          out += std::format("{:02x} ", b);
          ascii.push_back((b >= 0x20 && b <= 0x7e) ? static_cast<char>(b) : '.');
        } else {
          out += "   ";
        }
      }
      out += " |" + ascii + "|\n";
    }
  }
  JS_FreeValue(ctx, ab);
  return js::makeString(ctx, out);
}

JSValue jsFsReadText(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  if (argc < 1) return JS_ThrowTypeError(ctx, "fs.readText(path) requires a path");
  const std::string path = js::toStdString(ctx, argv[0]);
  std::ifstream in(std::filesystem::path{path}, std::ios::binary);
  if (!in) return JS_ThrowReferenceError(ctx, "cannot open file: %s", path.c_str());
  std::string content((std::istreambuf_iterator<char>(in)), std::istreambuf_iterator<char>());
  return js::makeString(ctx, content);
}

JSValue jsFsWriteText(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  if (argc < 2) return JS_ThrowTypeError(ctx, "fs.writeText(path, text) requires 2 arguments");
  const std::string path = js::toStdString(ctx, argv[0]);
  const std::string content = js::toStdString(ctx, argv[1]);
  std::ofstream out(std::filesystem::path{path}, std::ios::binary | std::ios::trunc);
  if (!out) return JS_ThrowReferenceError(ctx, "cannot write file: %s", path.c_str());
  out.write(content.data(), static_cast<std::streamsize>(content.size()));
  return JS_NewInt64(ctx, static_cast<int64_t>(content.size()));
}

JSValue jsFsReadBytes(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  if (argc < 1) return JS_ThrowTypeError(ctx, "fs.readBytes(path) requires a path");
  const std::string path = js::toStdString(ctx, argv[0]);
  std::ifstream in(std::filesystem::path{path}, std::ios::binary);
  if (!in) return JS_ThrowReferenceError(ctx, "cannot open file: %s", path.c_str());
  std::vector<uint8_t> buf((std::istreambuf_iterator<char>(in)), std::istreambuf_iterator<char>());
  return js::makeUint8Array(ctx, buf.data(), buf.size());
}

JSValue jsFsWriteBytes(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  if (argc < 2) return JS_ThrowTypeError(ctx, "fs.writeBytes(path, bytes) requires 2 arguments");
  const std::string path = js::toStdString(ctx, argv[0]);
  std::size_t off = 0, len = 0, bpe = 0;
  JSValue ab = JS_GetTypedArrayBuffer(ctx, argv[1], &off, &len, &bpe);
  if (JS_IsException(ab)) return ab;
  std::size_t abLen = 0;
  const uint8_t* ptr = JS_GetArrayBuffer(ctx, &abLen, ab);
  std::ofstream out(std::filesystem::path{path}, std::ios::binary | std::ios::trunc);
  if (!out || ptr == nullptr || off + len > abLen) {
    JS_FreeValue(ctx, ab);
    return JS_ThrowReferenceError(ctx, "cannot write file: %s", path.c_str());
  }
  out.write(reinterpret_cast<const char*>(ptr + off), static_cast<std::streamsize>(len));
  JS_FreeValue(ctx, ab);
  return JS_NewInt64(ctx, static_cast<int64_t>(len));
}

JSValue jsFsExists(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  if (argc < 1) return JS_FALSE;
  return JS_NewBool(ctx, std::filesystem::exists(std::filesystem::path{js::toStdString(ctx, argv[0])}));
}

JSValue jsFsListDir(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  const std::string path = argc >= 1 ? js::toStdString(ctx, argv[0]) : ".";
  JSValue arr = JS_NewArray(ctx);
  std::error_code ec;
  uint32_t idx = 0;
  for (const auto& entry : std::filesystem::directory_iterator(std::filesystem::path{path}, ec)) {
    JS_SetPropertyUint32(ctx, arr, idx++, js::makeString(ctx, entry.path().filename().string()));
  }
  if (ec) {
    JS_FreeValue(ctx, arr);
    return JS_ThrowReferenceError(ctx, "cannot list dir: %s", path.c_str());
  }
  return arr;
}

JSValue jsZlibInflate(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  if (argc < 1) return JS_ThrowTypeError(ctx, "zlib.inflate(bytes) requires a Uint8Array");
  std::size_t off = 0, len = 0, bpe = 0;
  JSValue ab = JS_GetTypedArrayBuffer(ctx, argv[0], &off, &len, &bpe);
  if (JS_IsException(ab)) return ab;
  std::size_t abLen = 0;
  const uint8_t* ptr = JS_GetArrayBuffer(ctx, &abLen, ab);
  std::vector<uint8_t> out;
  auto res = xdec::dex::inflateRawDeflate(std::span<const uint8_t>{ptr + off, len}, out);
  JS_FreeValue(ctx, ab);
  if (!res) {
    return js::throwError(ctx, res.error().format());
  }
  return js::makeUint8Array(ctx, out.data(), out.size());
}

JSValue jsOpenImage(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  if (argc < 1) return JS_ThrowTypeError(ctx, "openImage(path) requires a path");
  return js::openImageJs(ctx, js::toStdString(ctx, argv[0]));
}

JSValue jsOpenApk(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  if (argc < 1) return JS_ThrowTypeError(ctx, "openApk(path) requires a path");
  return js::openDexJs(ctx, js::toStdString(ctx, argv[0]));
}

JSValue jsOpenWasm(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  if (argc < 1) return JS_ThrowTypeError(ctx, "openWasm(path) requires a path");
  return js::openWasmJs(ctx, js::toStdString(ctx, argv[0]));
}

JSValue jsOpenTarget(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  if (argc < 1) return JS_ThrowTypeError(ctx, "open_target(path, alias?) requires a path");
  const std::string path = js::toStdString(ctx, argv[0]);
  std::string alias;
  if (argc >= 2 && !JS_IsUndefined(argv[1]) && !JS_IsNull(argv[1])) {
    alias = js::toStdString(ctx, argv[1]);
  }
  if (alias.empty()) {
    alias = std::filesystem::path{path}.filename().string();
  }
  const TargetKind kind = detectTargetKind(path);
  const bool isDex = (kind == TargetKind::ApkOrDex);
  const bool isWasm = (kind == TargetKind::Wasm);

  JSValue obj = isDex ? js::openDexJs(ctx, path)
                      : (isWasm ? js::openWasmJs(ctx, path) : js::openImageJs(ctx, path));
  if (JS_IsException(obj)) return obj;

  JSValue global = JS_GetGlobalObject(ctx);
  JS_SetPropertyStr(ctx, global, isDex ? "apk" : (isWasm ? "wasm" : "img"), JS_DupValue(ctx, obj));
  JSValue targets = JS_GetPropertyStr(ctx, global, "targets");
  if (JS_IsObject(targets)) {
    JS_SetPropertyStr(ctx, targets, alias.c_str(), JS_DupValue(ctx, obj));
  }
  JS_FreeValue(ctx, targets);
  JS_FreeValue(ctx, global);
  return obj;
}

std::string extractExceptionText(JSContext* ctx) {
  JSValue ex = JS_GetException(ctx);
  std::string msg = js::toStdString(ctx, ex);
  if (JS_IsObject(ex)) {
    JSValue stack = JS_GetPropertyStr(ctx, ex, "stack");
    if (JS_IsString(stack)) {
      const std::string s = js::toStdString(ctx, stack);
      if (!s.empty()) {
        msg += "\n" + s;
      }
    }
    JS_FreeValue(ctx, stack);
  }
  JS_FreeValue(ctx, ex);
  return msg;
}

constexpr const char* kBootstrapJs = R"JS(
globalThis.targets = {};
globalThis.img = null;
globalThis.apk = null;
globalThis.wasm = null;
globalThis._last_out = "";
globalThis.__xdec_fmt = function(v) {
  if (v instanceof Error) {
    return String(v);
  }
  try {
    return JSON.stringify(v, (_, val) => typeof val === "bigint" ? ("0x" + val.toString(16)) : val, 2);
  } catch (_) {
    return String(v);
  }
};
)JS";

}  // namespace

struct JsEngine::Impl {
  JSRuntime* rt = nullptr;
  JSContext* ctx = nullptr;
  EngineState state;
  std::vector<std::unique_ptr<js::IJsBindingModule>> modules;
  std::mutex activeJobMu;
  obs::Job* activeJob = nullptr;

  ~Impl() {
    if (ctx != nullptr) JS_FreeContext(ctx);
    if (rt != nullptr) JS_FreeRuntime(rt);
  }
};

JsEngine::JsEngine() : impl_(std::make_unique<Impl>()) {
  impl_->rt = JS_NewRuntime();
  JS_SetMemoryLimit(impl_->rt, 1024ULL * 1024ULL * 1024ULL);  // 1 GiB generous ceiling
  // Keep QuickJS's virtual stack budget safely below the OS thread stack
  // (1 MiB default on Windows, 8 MiB on Linux) so infinite recursion throws a
  // catchable RangeError instead of crashing with an OS stack overflow.
#if defined(_WIN32)
  constexpr std::size_t kMaxJsStackSize = 256ULL * 1024ULL;
#else
  constexpr std::size_t kMaxJsStackSize = 1024ULL * 1024ULL;
#endif
  JS_SetMaxStackSize(impl_->rt, kMaxJsStackSize);
  JS_SetInterruptHandler(impl_->rt, qjsInterruptHandler, &impl_->state);

  impl_->ctx = JS_NewContext(impl_->rt);
  JS_SetContextOpaque(impl_->ctx, &impl_->state);

  // Assemble all QuickJS binding modules via Module Registry (`IJsBindingModule`)
  impl_->modules.push_back(js::makeImageBindingModule());
  impl_->modules.push_back(js::makeDexBindingModule());
  impl_->modules.push_back(js::makeWasmBindingModule());
  impl_->modules.push_back(js::makeSandboxBindingModule());
  impl_->modules.push_back(js::makeAlgebraBindingModule());
  impl_->modules.push_back(js::makeCfgBindingModule());
  impl_->modules.push_back(js::makeIlBuilderBindingModule());
  impl_->modules.push_back(js::makeJsOutlineBindingModule());

  JSContext* ctx = impl_->ctx;
  JSValue global = JS_GetGlobalObject(ctx);

  // console.log / console.error / print
  JSValue consoleObj = JS_NewObject(ctx);
  JS_SetPropertyStr(ctx, consoleObj, "log", JS_NewCFunction(ctx, jsPrint, "log", 1));
  JS_SetPropertyStr(ctx, consoleObj, "info", JS_NewCFunction(ctx, jsPrint, "info", 1));
  JS_SetPropertyStr(ctx, consoleObj, "warn", JS_NewCFunction(ctx, jsPrint, "warn", 1));
  JS_SetPropertyStr(ctx, consoleObj, "error", JS_NewCFunction(ctx, jsPrint, "error", 1));
  JS_SetPropertyStr(ctx, global, "console", consoleObj);
  JS_SetPropertyStr(ctx, global, "print", JS_NewCFunction(ctx, jsPrint, "print", 1));

  // Reverse-engineering utilities
  JS_SetPropertyStr(ctx, global, "hex", JS_NewCFunction(ctx, jsHex, "hex", 1));
  JS_SetPropertyStr(ctx, global, "hexdump", JS_NewCFunction(ctx, jsHexdump, "hexdump", 2));
  JS_SetPropertyStr(ctx, global, "open_target", JS_NewCFunction(ctx, jsOpenTarget, "open_target", 2));

  // fs namespace (unrestricted local I/O)
  JSValue fsObj = JS_NewObject(ctx);
  JS_SetPropertyStr(ctx, fsObj, "readText", JS_NewCFunction(ctx, jsFsReadText, "readText", 1));
  JS_SetPropertyStr(ctx, fsObj, "writeText", JS_NewCFunction(ctx, jsFsWriteText, "writeText", 2));
  JS_SetPropertyStr(ctx, fsObj, "readBytes", JS_NewCFunction(ctx, jsFsReadBytes, "readBytes", 1));
  JS_SetPropertyStr(ctx, fsObj, "writeBytes", JS_NewCFunction(ctx, jsFsWriteBytes, "writeBytes", 2));
  JS_SetPropertyStr(ctx, fsObj, "exists", JS_NewCFunction(ctx, jsFsExists, "exists", 1));
  JS_SetPropertyStr(ctx, fsObj, "listDir", JS_NewCFunction(ctx, jsFsListDir, "listDir", 1));
  JS_SetPropertyStr(ctx, global, "fs", fsObj);

  // zlib namespace
  JSValue zlibObj = JS_NewObject(ctx);
  JS_SetPropertyStr(ctx, zlibObj, "inflate", JS_NewCFunction(ctx, jsZlibInflate, "inflate", 1));
  JS_SetPropertyStr(ctx, global, "zlib", zlibObj);

  // xdec namespace
  JSValue xdecObj = JS_NewObject(ctx);
  JS_SetPropertyStr(ctx, xdecObj, "open", JS_NewCFunction(ctx, jsOpenTarget, "open", 2));
  JS_SetPropertyStr(ctx, xdecObj, "openImage", JS_NewCFunction(ctx, jsOpenImage, "openImage", 1));
  JS_SetPropertyStr(ctx, xdecObj, "openApk", JS_NewCFunction(ctx, jsOpenApk, "openApk", 1));
  JS_SetPropertyStr(ctx, xdecObj, "openWasm", JS_NewCFunction(ctx, jsOpenWasm, "openWasm", 1));
  JS_SetPropertyStr(ctx, xdecObj, "help", JS_NewCFunction(ctx, jsHelp, "help", 1));
  for (auto& mod : impl_->modules) mod->registerInto(ctx, xdecObj);
  JS_SetPropertyStr(ctx, global, "xdec", xdecObj);

  JS_FreeValue(ctx, global);

  JSValue boot = JS_Eval(ctx, kBootstrapJs, std::strlen(kBootstrapJs), "<bootstrap>", JS_EVAL_TYPE_GLOBAL);
  JS_FreeValue(ctx, boot);
}

JsEngine::~JsEngine() = default;

JsOpenResult JsEngine::openTarget(std::string_view path, std::string_view alias) {
  JsOpenResult res;
  JS_UpdateStackTop(impl_->rt);
  JSContext* ctx = impl_->ctx;

  JSValue global = JS_GetGlobalObject(ctx);
  JSValue fn = JS_GetPropertyStr(ctx, global, "open_target");
  JSValue argv[2] = {js::makeString(ctx, path),
                     alias.empty() ? JS_UNDEFINED : js::makeString(ctx, alias)};
  JSValue obj = JS_Call(ctx, fn, global, alias.empty() ? 1 : 2, argv);
  JS_FreeValue(ctx, argv[0]);
  JS_FreeValue(ctx, argv[1]);
  JS_FreeValue(ctx, fn);
  JS_FreeValue(ctx, global);

  if (JS_IsException(obj)) {
    res.ok = false;
    res.error = extractExceptionText(ctx);
    return res;
  }

  const TargetKind kind = detectTargetKind(path);
  std::string low{path};
  for (char& c : low) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
  res.kind = (kind == TargetKind::ApkOrDex)
                 ? (low.ends_with(".dex") ? "dex" : "apk")
                 : (kind == TargetKind::Wasm ? "wasm" : "image");
  res.alias = alias.empty() ? std::filesystem::path{path}.filename().string() : std::string{alias};

  JSValue infoFn = JS_GetPropertyStr(ctx, obj, "info");
  if (JS_IsFunction(ctx, infoFn)) {
    JSValue infoVal = JS_Call(ctx, infoFn, obj, 0, nullptr);
    if (!JS_IsException(infoVal)) {
      res.summary = js::formatJsValue(ctx, infoVal);
      JS_FreeValue(ctx, infoVal);
    } else {
      JS_FreeValue(ctx, JS_GetException(ctx));
    }
  }
  JS_FreeValue(ctx, infoFn);
  JS_FreeValue(ctx, obj);
  res.ok = true;
  return res;
}

void JsEngine::cancelActive() noexcept {
  std::lock_guard<std::mutex> lock(impl_->activeJobMu);
  impl_->state.interrupted.store(true, std::memory_order_release);
  if (impl_->activeJob != nullptr) {
    impl_->activeJob->requestCancel();
  }
}

namespace {

struct EvalRunOutcome {
  JSValue value = JS_UNDEFINED;
  bool timedOut = false;
  bool cancelled = false;
  uint64_t elapsedMs = 0;
  std::string stage;
  std::string detail;
};

[[nodiscard]] EvalRunOutcome evalAndDrainJobs(JSRuntime* rt, JSContext* ctx, EngineState& state,
                                              std::mutex& activeJobMu, obs::Job*& activeJobSlot,
                                              std::string_view code, const char* filename,
                                              uint64_t timeoutMs,
                                              const std::atomic<bool>* externalCancel) {
  JS_UpdateStackTop(rt);
  const auto startTime = std::chrono::steady_clock::now();

  obs::Job job{"xdec_eval"};
  if (timeoutMs > 0) {
    job.setHardDeadline(std::chrono::milliseconds{timeoutMs});
  }
  obs::JobScope jobScope{job};

  std::atomic<bool> timedOut{false};
  {
    std::lock_guard<std::mutex> lock(activeJobMu);
    state.interrupted.store(false, std::memory_order_relaxed);
    activeJobSlot = &job;
    if (externalCancel != nullptr && externalCancel->load(std::memory_order_acquire)) {
      job.requestCancel();
      state.interrupted.store(true, std::memory_order_release);
    }
  }

  struct ActiveJobGuard {
    std::mutex& mu;
    obs::Job*& slot;
    ~ActiveJobGuard() {
      std::lock_guard<std::mutex> lock(mu);
      slot = nullptr;
    }
  } activeGuard{activeJobMu, activeJobSlot};

  std::mutex stopMu;
  std::condition_variable stopCv;
  bool finished = false;
  std::thread watchdog;
  if (timeoutMs > 0) {
    watchdog = std::thread([&] {
      std::unique_lock<std::mutex> lock(stopMu);
      if (!stopCv.wait_for(lock, std::chrono::milliseconds{timeoutMs}, [&] { return finished; })) {
        timedOut.store(true, std::memory_order_release);
        job.requestCancel();
        state.interrupted.store(true, std::memory_order_release);
      }
    });
  }

  const std::string src{code};
  JSValue val = JS_Eval(ctx, src.c_str(), src.size(), filename, JS_EVAL_TYPE_GLOBAL);

  if (!JS_IsException(val)) {
    JSContext* pctx = nullptr;
    while (true) {
      if (state.interrupted.load(std::memory_order_acquire) ||
          job.stopReason() != obs::StopReason::None) {
        JS_FreeValue(ctx, val);
        val = JS_EXCEPTION;
        break;
      }
      const int jobRc = JS_ExecutePendingJob(rt, &pctx);
      if (jobRc < 0) {
        JS_FreeValue(ctx, val);
        val = JS_EXCEPTION;
        break;
      }
      if (jobRc == 0) {
        break;
      }
    }
  }

  if (watchdog.joinable()) {
    {
      std::lock_guard<std::mutex> lock(stopMu);
      finished = true;
    }
    stopCv.notify_all();
    watchdog.join();
  }

  EvalRunOutcome outcome;
  outcome.value = val;
  outcome.elapsedMs = static_cast<uint64_t>(
      std::chrono::duration_cast<std::chrono::milliseconds>(
          std::chrono::steady_clock::now() - startTime)
          .count());
  const obs::StopReason stop = job.stopReason();
  outcome.timedOut = timedOut.load(std::memory_order_acquire) || stop == obs::StopReason::Timeout;
  outcome.cancelled = !outcome.timedOut &&
                      (state.interrupted.load(std::memory_order_acquire) ||
                       stop == obs::StopReason::Cancelled);
  const obs::ProgressEvent last = job.lastProgress();
  outcome.stage = last.phase;
  outcome.detail = last.detail;
  // Clear interrupt flag before post-eval JS calls (e.g. `_last_out`, formatting).
  state.interrupted.store(false, std::memory_order_release);
  return outcome;
}

[[nodiscard]] std::string formatStopError(const EvalRunOutcome& outcome, uint64_t timeoutMs,
                                          std::string_view innerError) {
  std::string msg = outcome.timedOut
                        ? std::format("TimeoutError: xdec_eval timed out after {} ms (limit {} ms)",
                                      outcome.elapsedMs, timeoutMs)
                        : std::format("CancelledError: xdec_eval cancelled after {} ms",
                                      outcome.elapsedMs);
  if (!outcome.stage.empty()) {
    msg += std::format(" during stage '{}'", outcome.stage);
    if (!outcome.detail.empty()) {
      msg += std::format(" ({})", outcome.detail);
    }
  }
  if (!innerError.empty() && innerError.find("interrupted") == std::string_view::npos) {
    msg += std::format(" [{}]", innerError);
  }
  return msg;
}

}  // namespace

JsEvalResult JsEngine::eval(std::string_view code, uint64_t timeoutMs,
                            std::size_t maxOutputBytes,
                            const std::atomic<bool>* externalCancel, bool echoResult) {
  JsEvalResult res;
  std::string captured;
  impl_->state.activeOut = &captured;

  JSContext* ctx = impl_->ctx;
  EvalRunOutcome run =
      evalAndDrainJobs(impl_->rt, ctx, impl_->state, impl_->activeJobMu, impl_->activeJob, code,
                       "<xdec_eval>", timeoutMs, externalCancel);
  impl_->state.activeOut = nullptr;
  res.timedOut = run.timedOut;
  res.cancelled = run.cancelled;
  res.elapsedMs = run.elapsedMs;
  res.stage = run.stage;

  if (JS_IsException(run.value)) {
    res.ok = false;
    const std::string exText = extractExceptionText(ctx);
    if (run.timedOut || run.cancelled) {
      res.error = formatStopError(run, timeoutMs, exText);
    } else {
      res.error = exText;
    }
  } else {
    res.ok = true;
    if (echoResult && !JS_IsUndefined(run.value)) {
      const std::string repr = js::formatJsValue(ctx, run.value);
      if (!repr.empty()) {
        if (!captured.empty() && captured.back() != '\n') captured.push_back('\n');
        captured += repr + "\n";
      }
    }
    JS_FreeValue(ctx, run.value);
  }

  // Persist untruncated output in global `_last_out`.
  JSValue global = JS_GetGlobalObject(ctx);
  JS_SetPropertyStr(ctx, global, "_last_out", js::makeString(ctx, captured));
  JS_FreeValue(ctx, global);

  res.fullLength = captured.size();
  if (maxOutputBytes > 0 && captured.size() > maxOutputBytes) {
    res.truncated = true;
    const std::size_t head = maxOutputBytes / 2;
    const std::size_t tail = maxOutputBytes - head;
    res.output = captured.substr(0, head) +
                 std::format("\n... [truncated {} chars; full output saved in `_last_out` (len={})] ...\n",
                             captured.size() - maxOutputBytes, captured.size()) +
                 captured.substr(captured.size() - tail);
  } else {
    res.output = std::move(captured);
  }
  return res;
}

int JsEngine::runFile(std::string_view scriptPath,
                      std::span<const std::string_view> scriptArgs,
                      uint64_t timeoutMs) {
  std::string src;
  if (!readScriptFileUtf8(scriptPath, src)) {
    std::fprintf(stderr, "error: cannot open script '%.*s'\n",
                 static_cast<int>(scriptPath.size()), scriptPath.data());
    return 1;
  }

  JSContext* ctx = impl_->ctx;
  JSValue argvArr = JS_NewArray(ctx);
  JS_SetPropertyUint32(ctx, argvArr, 0, js::makeString(ctx, scriptPath));
  for (std::size_t i = 0; i < scriptArgs.size(); ++i) {
    JS_SetPropertyUint32(ctx, argvArr, static_cast<uint32_t>(i + 1),
                         js::makeString(ctx, scriptArgs[i]));
  }
  JSValue global = JS_GetGlobalObject(ctx);
  JS_SetPropertyStr(ctx, global, "argv", argvArr);
  JS_FreeValue(ctx, global);

  const std::string fileStr{scriptPath};
  EvalRunOutcome run =
      evalAndDrainJobs(impl_->rt, ctx, impl_->state, impl_->activeJobMu, impl_->activeJob, src,
                       fileStr.c_str(), timeoutMs, nullptr);
  if (JS_IsException(run.value)) {
    const std::string err = extractExceptionText(ctx);
    if (run.timedOut || run.cancelled) {
      const std::string msg = formatStopError(run, timeoutMs, err);
      std::fprintf(stderr, "%s\n", msg.c_str());
      return 124;
    }
    std::fprintf(stderr, "%s\n", err.c_str());
    return 1;
  }
  JS_FreeValue(ctx, run.value);
  return 0;
}

int JsEngine::runRepl() {
  std::cout << "xdec embedded JS REPL (QuickJS-ng ES2023) — preloaded: xdec, img, apk, targets, fs, zlib, hex\n"
            << "Type `xdec.help()` for API overview and recipes, or `.exit` / Ctrl-D to quit.\n"
            << std::flush;
  std::string line;
  while (true) {
    std::cout << "xdec> " << std::flush;
    if (!std::getline(std::cin, line)) break;
    if (line == ".exit" || line == ".quit") break;
    if (line.empty()) continue;
    const JsEvalResult r =
        eval(line, /*timeoutMs=*/0, /*maxOutputBytes=*/0, nullptr, /*echoResult=*/true);
    if (!r.output.empty()) {
      std::fwrite(r.output.data(), 1, r.output.size(), stdout);
      std::fflush(stdout);
    }
    if (!r.ok) {
      std::fprintf(stderr, "%s\n", r.error.c_str());
    }
  }
  return 0;
}

std::string JsEngine::help(std::string_view topic) { return js::helpTextForTopic(topic); }

}  // namespace xdec::cli
