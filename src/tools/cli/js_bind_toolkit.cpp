// QuickJS-ng bindings for general JS deobfuscation & devirtualization toolkit:
//   - `xdec.sandboxEval(code, opts?)`: isolated QuickJS sandbox for safe constant/table evaluation
//   - `xdec.simplifyExpr(expr, opts?)`: exposes xdec's general algebra / Poly2 / KnownBits solver
//   - `xdec.createILBuilder(opts?)`: lets JS scripts lift custom VMP bytecodes directly to xdec IL
//     and drive `decompile`, `specialize` (anti-OLLVM / devirt), and bit-exact `eval`.
#include "js_bind_internal.h"

#include <algorithm>
#include <atomic>
#include <cctype>
#include <chrono>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <format>
#include <memory>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

#include "xdec/decompile/from_il.h"
#include "xdec/devirt/memory.h"
#include "xdec/devirt/specializer.h"
#include "xdec/il/function.h"
#include "xdec/il/interp.h"
#include "xdec/il/printer.h"
#include "xdec/il/register_file.h"
#include "xdec/pass/manager.h"
#include "xdec/pass/registry.h"
#include "xdec/passes/builtin.h"
#include "xdec/passes/local_simplify.h"
#include "xdec/passes/ssa_optimize.h"
#include "xdec/support/reader.h"

namespace xdec::cli::js {

// Defined in `js_runtime_assets.cpp` (isolated pure-data TU).
const unsigned char* embeddedAcornData() noexcept;
std::size_t embeddedAcornSize() noexcept;
const unsigned char* embeddedJsRuntimeData() noexcept;
std::size_t embeddedJsRuntimeSize() noexcept;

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

// ============================================================================
// 2. xdec.simplifyExpr(exprStr, opts?) — General Algebra / Poly2 / KnownBits
// ============================================================================

class SimpleExprParser {
 public:
  SimpleExprParser(std::string_view src, xdec::il::Function& fn, xdec::il::BlockId blk,
                   xdec::il::RegisterFile& rf, unsigned bits, bool defaultUnsigned)
      : src_(src), fn_(fn), blk_(blk), rf_(rf), bits_(bits), defaultUnsigned_(defaultUnsigned) {}

  [[nodiscard]] std::optional<xdec::il::ExprId> parse() {
    auto e = parseTernary();
    skipWs();
    if (!e.has_value() || pos_ != src_.size()) {
      if (err_.empty()) err_ = std::format("unexpected trailing token at offset {}", pos_);
      return std::nullopt;
    }
    return e;
  }

  [[nodiscard]] const std::string& error() const noexcept { return err_; }
  [[nodiscard]] const std::vector<std::string>& varNames() const noexcept { return varOrder_; }

 private:
  void skipWs() noexcept {
    while (pos_ < src_.size() && std::isspace(static_cast<unsigned char>(src_[pos_])) != 0) {
      ++pos_;
    }
  }

  bool match(std::string_view tok) noexcept {
    skipWs();
    if (src_.substr(pos_).starts_with(tok)) {
      pos_ += tok.size();
      return true;
    }
    return false;
  }

  bool peek(std::string_view tok) noexcept {
    skipWs();
    return src_.substr(pos_).starts_with(tok);
  }

  xdec::il::Type intType() const noexcept { return xdec::il::Type::integer(bits_); }

  xdec::il::ExprId toInt(xdec::il::ExprId e) {
    if (fn_.expr(e).type.bits() == bits_) return e;
    if (fn_.expr(e).type.bits() < bits_) return fn_.cast(xdec::il::ExprOp::ZExt, intType(), e);
    return fn_.cast(xdec::il::ExprOp::Trunc, intType(), e);
  }

  xdec::il::ExprId toBool(xdec::il::ExprId e) {
    if (fn_.expr(e).type.bits() == 1) return e;
    return fn_.binary(xdec::il::ExprOp::CmpNe, e, fn_.constant(fn_.expr(e).type, 0));
  }

  std::optional<xdec::il::ExprId> parseTernary() {
    auto c = parseLogOr();
    if (!c) return std::nullopt;
    if (match("?")) {
      auto t = parseTernary();
      if (!t) return std::nullopt;
      if (!match(":")) {
        err_ = "expected ':' in ternary expression";
        return std::nullopt;
      }
      auto f = parseTernary();
      if (!f) return std::nullopt;
      return fn_.select(toBool(*c), toInt(*t), toInt(*f));
    }
    return c;
  }

  std::optional<xdec::il::ExprId> parseLogOr() {
    auto lhs = parseLogAnd();
    if (!lhs) return std::nullopt;
    while (match("||")) {
      auto rhs = parseLogAnd();
      if (!rhs) return std::nullopt;
      lhs = fn_.binary(xdec::il::ExprOp::Or, toBool(*lhs), toBool(*rhs));
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseLogAnd() {
    auto lhs = parseBitOr();
    if (!lhs) return std::nullopt;
    while (match("&&")) {
      auto rhs = parseBitOr();
      if (!rhs) return std::nullopt;
      lhs = fn_.binary(xdec::il::ExprOp::And, toBool(*lhs), toBool(*rhs));
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseBitOr() {
    auto lhs = parseBitXor();
    if (!lhs) return std::nullopt;
    while (true) {
      skipWs();
      if (pos_ < src_.size() && src_[pos_] == '|' &&
          (pos_ + 1 >= src_.size() || src_[pos_ + 1] != '|')) {
        ++pos_;
        auto rhs = parseBitXor();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::Or, toInt(*lhs), toInt(*rhs));
      } else {
        break;
      }
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseBitXor() {
    auto lhs = parseBitAnd();
    if (!lhs) return std::nullopt;
    while (match("^")) {
      auto rhs = parseBitAnd();
      if (!rhs) return std::nullopt;
      lhs = fn_.binary(xdec::il::ExprOp::Xor, toInt(*lhs), toInt(*rhs));
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseBitAnd() {
    auto lhs = parseEq();
    if (!lhs) return std::nullopt;
    while (true) {
      skipWs();
      if (pos_ < src_.size() && src_[pos_] == '&' &&
          (pos_ + 1 >= src_.size() || src_[pos_ + 1] != '&')) {
        ++pos_;
        auto rhs = parseEq();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::And, toInt(*lhs), toInt(*rhs));
      } else {
        break;
      }
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseEq() {
    auto lhs = parseRel();
    if (!lhs) return std::nullopt;
    while (true) {
      if (match("===") || match("==")) {
        auto rhs = parseRel();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpEq, toInt(*lhs), toInt(*rhs));
      } else if (match("!==") || match("!=")) {
        auto rhs = parseRel();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpNe, toInt(*lhs), toInt(*rhs));
      } else {
        break;
      }
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseRel() {
    auto lhs = parseShift();
    if (!lhs) return std::nullopt;
    while (true) {
      if (match("<=u")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpLeU, toInt(*lhs), toInt(*rhs));
      } else if (match("<u")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpLtU, toInt(*lhs), toInt(*rhs));
      } else if (match(">=u")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpLeU, toInt(*rhs), toInt(*lhs));
      } else if (match(">u")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpLtU, toInt(*rhs), toInt(*lhs));
      } else if (match("<=s")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpLeS, toInt(*lhs), toInt(*rhs));
      } else if (match("<s")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpLtS, toInt(*lhs), toInt(*rhs));
      } else if (match(">=s")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpLeS, toInt(*rhs), toInt(*lhs));
      } else if (match(">s")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpLtS, toInt(*rhs), toInt(*lhs));
      } else if (match("<=")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(defaultUnsigned_ ? xdec::il::ExprOp::CmpLeU : xdec::il::ExprOp::CmpLeS,
                         toInt(*lhs), toInt(*rhs));
      } else if (match(">=")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(defaultUnsigned_ ? xdec::il::ExprOp::CmpLeU : xdec::il::ExprOp::CmpLeS,
                         toInt(*rhs), toInt(*lhs));
      } else if (!peek("<<") && match("<")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(defaultUnsigned_ ? xdec::il::ExprOp::CmpLtU : xdec::il::ExprOp::CmpLtS,
                         toInt(*lhs), toInt(*rhs));
      } else if (!peek(">>") && match(">")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(defaultUnsigned_ ? xdec::il::ExprOp::CmpLtU : xdec::il::ExprOp::CmpLtS,
                         toInt(*rhs), toInt(*lhs));
      } else {
        break;
      }
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseShift() {
    auto lhs = parseAdd();
    if (!lhs) return std::nullopt;
    while (true) {
      if (match("<<")) {
        auto rhs = parseAdd();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::Shl, toInt(*lhs), toInt(*rhs));
      } else if (match(">>>")) {
        auto rhs = parseAdd();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::ShrU, toInt(*lhs), toInt(*rhs));
      } else if (match(">>")) {
        auto rhs = parseAdd();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::ShrS, toInt(*lhs), toInt(*rhs));
      } else {
        break;
      }
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseAdd() {
    auto lhs = parseMul();
    if (!lhs) return std::nullopt;
    while (true) {
      if (match("+")) {
        auto rhs = parseMul();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::Add, toInt(*lhs), toInt(*rhs));
      } else if (match("-")) {
        auto rhs = parseMul();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::Sub, toInt(*lhs), toInt(*rhs));
      } else {
        break;
      }
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseMul() {
    auto lhs = parseUnary();
    if (!lhs) return std::nullopt;
    while (true) {
      if (match("*")) {
        auto rhs = parseUnary();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::Mul, toInt(*lhs), toInt(*rhs));
      } else if (match("/u")) {
        auto rhs = parseUnary();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::DivU, toInt(*lhs), toInt(*rhs));
      } else if (match("%u")) {
        auto rhs = parseUnary();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::RemU, toInt(*lhs), toInt(*rhs));
      } else if (match("/")) {
        auto rhs = parseUnary();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(defaultUnsigned_ ? xdec::il::ExprOp::DivU : xdec::il::ExprOp::DivS,
                         toInt(*lhs), toInt(*rhs));
      } else if (match("%")) {
        auto rhs = parseUnary();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(defaultUnsigned_ ? xdec::il::ExprOp::RemU : xdec::il::ExprOp::RemS,
                         toInt(*lhs), toInt(*rhs));
      } else {
        break;
      }
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseUnary() {
    if (match("-")) {
      auto a = parseUnary();
      if (!a) return std::nullopt;
      return fn_.unary(xdec::il::ExprOp::Neg, toInt(*a));
    }
    if (match("~")) {
      auto a = parseUnary();
      if (!a) return std::nullopt;
      return fn_.unary(xdec::il::ExprOp::Not, toInt(*a));
    }
    if (match("!")) {
      auto a = parseUnary();
      if (!a) return std::nullopt;
      return fn_.binary(xdec::il::ExprOp::CmpEq, toBool(*a), fn_.boolean(false));
    }
    if (match("+")) {
      return parseUnary();
    }
    return parsePrimary();
  }

  std::optional<xdec::il::ExprId> parsePrimary() {
    skipWs();
    if (match("(")) {
      auto inner = parseTernary();
      if (!inner) return std::nullopt;
      if (!match(")")) {
        err_ = "expected ')'";
        return std::nullopt;
      }
      return inner;
    }
    if (pos_ >= src_.size()) {
      err_ = "unexpected end of expression";
      return std::nullopt;
    }
    const char c = src_[pos_];
    if (std::isdigit(static_cast<unsigned char>(c)) != 0) {
      std::size_t start = pos_;
      if (c == '0' && pos_ + 1 < src_.size() && (src_[pos_ + 1] == 'x' || src_[pos_ + 1] == 'X')) {
        pos_ += 2;
        const std::size_t hexStart = pos_;
        while (pos_ < src_.size() && std::isxdigit(static_cast<unsigned char>(src_[pos_])) != 0) {
          ++pos_;
        }
        if (pos_ == hexStart) {
          err_ = "invalid hex literal";
          return std::nullopt;
        }
        try {
          const uint64_t val =
              std::stoull(std::string{src_.substr(hexStart, pos_ - hexStart)}, nullptr, 16);
          return fn_.constant(intType(), val);
        } catch (const std::exception&) {
          err_ = "hex literal out of 64-bit range";
          return std::nullopt;
        }
      }
      if (c == '0' && pos_ + 1 < src_.size() && (src_[pos_ + 1] == 'b' || src_[pos_ + 1] == 'B')) {
        pos_ += 2;
        const std::size_t binStart = pos_;
        uint64_t val = 0;
        unsigned count = 0;
        while (pos_ < src_.size() && (src_[pos_] == '0' || src_[pos_] == '1')) {
          if (++count > 64) {
            err_ = "binary literal out of 64-bit range";
            return std::nullopt;
          }
          val = (val << 1U) | static_cast<uint64_t>(src_[pos_] - '0');
          ++pos_;
        }
        if (pos_ == binStart) {
          err_ = "invalid binary literal";
          return std::nullopt;
        }
        return fn_.constant(intType(), val);
      }
      while (pos_ < src_.size() && std::isdigit(static_cast<unsigned char>(src_[pos_])) != 0) {
        ++pos_;
      }
      try {
        const uint64_t val =
            std::stoull(std::string{src_.substr(start, pos_ - start)}, nullptr, 10);
        return fn_.constant(intType(), val);
      } catch (const std::exception&) {
        err_ = "integer literal out of 64-bit range";
        return std::nullopt;
      }
    }
    if (std::isalpha(static_cast<unsigned char>(c)) != 0 || c == '_' || c == '$') {
      std::size_t start = pos_;
      ++pos_;
      while (pos_ < src_.size() &&
             (std::isalnum(static_cast<unsigned char>(src_[pos_])) != 0 || src_[pos_] == '_' ||
              src_[pos_] == '$')) {
        ++pos_;
      }
      const std::string ident{src_.substr(start, pos_ - start)};
      if (ident == "true") return fn_.boolean(true);
      if (ident == "false") return fn_.boolean(false);

      auto it = varMap_.find(ident);
      if (it == varMap_.end()) {
        const xdec::il::RegId rid = rf_.add(ident, bits_, xdec::il::RegClass::General);
        const xdec::il::ValueId vid = fn_.appendReadReg(blk_, 0x1000, rid);
        const xdec::il::ExprId eid = fn_.valueRef(vid);
        varMap_.emplace(ident, eid);
        varOrder_.push_back(ident);
        return eid;
      }
      return it->second;
    }
    err_ = std::format("unexpected character '{}' at offset {}", c, pos_);
    return std::nullopt;
  }

  std::string_view src_;
  std::size_t pos_ = 0;
  xdec::il::Function& fn_;
  xdec::il::BlockId blk_;
  xdec::il::RegisterFile& rf_;
  unsigned bits_ = 32;
  bool defaultUnsigned_ = false;
  std::string err_;
  std::unordered_map<std::string, xdec::il::ExprId> varMap_;
  std::vector<std::string> varOrder_;
};

[[nodiscard]] bool toSignedOrUnsignedBits(JSContext* ctx, JSValueConst val,
                                          uint64_t& out) noexcept {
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

[[nodiscard]] int64_t signExtendValue(uint64_t val, unsigned bits) noexcept {
  if (bits == 0 || bits >= 64) return static_cast<int64_t>(val);
  const uint64_t signBit = uint64_t{1} << (bits - 1);
  const uint64_t mask = (uint64_t{1} << bits) - 1;
  const uint64_t v = val & mask;
  return (v & signBit) != 0 ? static_cast<int64_t>(v | ~mask) : static_cast<int64_t>(v);
}

[[nodiscard]] std::string formatConstAsJs(uint64_t imm, unsigned bits, bool signedConst) {
  if (bits == 1) return (imm != 0) ? "true" : "false";
  if (signedConst) {
    const int64_t sv = signExtendValue(imm, bits);
    if (sv < 0) {
      const uint64_t mag = static_cast<uint64_t>(-(sv + 1)) + 1;
      if (mag <= 100000) return std::format("-{}", mag);
      return std::format("-0x{:x}", mag);
    }
    if (sv <= 100000) return std::to_string(sv);
    return std::format("0x{:x}", static_cast<uint64_t>(sv));
  }
  if (imm <= 9) return std::to_string(imm);
  return std::format("0x{:x}", imm);
}

[[nodiscard]] std::string formatExprAsJs(const xdec::il::Function& fn, xdec::il::ExprId id,
                                         bool signedConst = false) {
  const auto& e = fn.expr(id);
  auto bin = [&](std::string_view op) {
    return std::format("({} {} {})", formatExprAsJs(fn, e.operands[0], signedConst), op,
                       formatExprAsJs(fn, e.operands[1], signedConst));
  };
  switch (e.op) {
    case xdec::il::ExprOp::Const:
      return formatConstAsJs(e.immediate, e.type.bits(), signedConst);
    case xdec::il::ExprOp::EntryReg:
      return std::string{fn.registers().nameOf(xdec::il::RegId{static_cast<uint32_t>(e.immediate)})};
    case xdec::il::ExprOp::Value: {
      const auto vid = xdec::il::ValueId{static_cast<uint32_t>(e.immediate)};
      for (const xdec::il::BlockId bid : fn.blockHandles()) {
        for (const xdec::il::OpId oid : fn.block(bid).ops) {
          const auto& op = fn.op(oid);
          if (op.result == vid && op.code == xdec::il::OpCode::ReadReg) {
            return std::string{fn.registers().nameOf(op.reg())};
          }
        }
      }
      return std::format("v{}", e.immediate);
    }
    case xdec::il::ExprOp::Neg:
      return std::format("(-{})", formatExprAsJs(fn, e.operands[0], signedConst));
    case xdec::il::ExprOp::Not:
      return std::format("(~{})", formatExprAsJs(fn, e.operands[0], signedConst));
    case xdec::il::ExprOp::Add: {
      if (signedConst) {
        const auto& rhs = fn.expr(e.operands[1]);
        if (rhs.op == xdec::il::ExprOp::Const) {
          const int64_t sv = signExtendValue(rhs.immediate, rhs.type.bits());
          if (sv < 0) {
            const uint64_t mag = static_cast<uint64_t>(-(sv + 1)) + 1;
            const std::string magStr =
                mag <= 100000 ? std::to_string(mag) : std::format("0x{:x}", mag);
            return std::format("({} - {})", formatExprAsJs(fn, e.operands[0], signedConst), magStr);
          }
        }
      }
      return bin("+");
    }
    case xdec::il::ExprOp::Sub: return bin("-");
    case xdec::il::ExprOp::Mul: return bin("*");
    case xdec::il::ExprOp::DivU: return bin("/u");
    case xdec::il::ExprOp::DivS: return bin("/");
    case xdec::il::ExprOp::RemU: return bin("%u");
    case xdec::il::ExprOp::RemS: return bin("%");
    case xdec::il::ExprOp::And: return bin("&");
    case xdec::il::ExprOp::Or: return bin("|");
    case xdec::il::ExprOp::Xor: return bin("^");
    case xdec::il::ExprOp::Shl: return bin("<<");
    case xdec::il::ExprOp::ShrU: return bin(">>>");
    case xdec::il::ExprOp::ShrS: return bin(">>");
    case xdec::il::ExprOp::CmpEq: return bin("==");
    case xdec::il::ExprOp::CmpNe: return bin("!=");
    case xdec::il::ExprOp::CmpLtU: return bin("<u");
    case xdec::il::ExprOp::CmpLeU: return bin("<=u");
    case xdec::il::ExprOp::CmpLtS: return bin("<");
    case xdec::il::ExprOp::CmpLeS: return bin("<=");
    case xdec::il::ExprOp::ZExt:
    case xdec::il::ExprOp::SExt:
    case xdec::il::ExprOp::Trunc:
      return formatExprAsJs(fn, e.operands[0], signedConst);
    case xdec::il::ExprOp::Select:
      return std::format("({} ? {} : {})", formatExprAsJs(fn, e.operands[0], signedConst),
                         formatExprAsJs(fn, e.operands[1], signedConst),
                         formatExprAsJs(fn, e.operands[2], signedConst));
    default:
      return std::string{"<expr>"};
  }
}

JSValue jsSimplifyExpr(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  if (argc < 1 || !JS_IsString(argv[0])) {
    return throwError(ctx, "simplifyExpr(exprStr, opts?) requires a string expression");
  }
  const std::string exprStr = toStdString(ctx, argv[0]);
  unsigned bits = 32;
  bool defaultUnsigned = false;
  bool signedConst = false;
  if (argc >= 2 && JS_IsObject(argv[1]) && !JS_IsNull(argv[1])) {
    JSValue b = JS_GetPropertyStr(ctx, argv[1], "bits");
    if (!JS_IsUndefined(b)) {
      uint64_t v = 0;
      if (toUint64(ctx, b, v) && (v == 8 || v == 16 || v == 32 || v == 64)) {
        bits = static_cast<unsigned>(v);
      }
    }
    JS_FreeValue(ctx, b);
    JSValue u = JS_GetPropertyStr(ctx, argv[1], "unsigned");
    if (!JS_IsUndefined(u)) defaultUnsigned = JS_ToBool(ctx, u) > 0;
    JS_FreeValue(ctx, u);
    JSValue sc = JS_GetPropertyStr(ctx, argv[1], "signed_const");
    if (!JS_IsUndefined(sc)) signedConst = JS_ToBool(ctx, sc) > 0;
    JS_FreeValue(ctx, sc);
  }

  auto rf = std::make_shared<xdec::il::RegisterFile>();
  const xdec::il::RegId retReg = rf->add("__ret", bits, xdec::il::RegClass::General);
  xdec::il::Function fn{xdec::Arch::Unknown, rf, 0x1000};
  const xdec::il::BlockId blk = fn.createBlock(0x1000);
  fn.setEntryBlock(blk);

  SimpleExprParser parser{exprStr, fn, blk, *rf, bits, defaultUnsigned};
  auto parsed = parser.parse();
  if (!parsed) {
    return throwError(ctx, std::format("simplifyExpr parse error: {}", parser.error()));
  }

  xdec::il::ExprId finalExpr = *parsed;
  const bool wasBool = (fn.expr(finalExpr).type.bits() == 1);
  if (wasBool) {
    finalExpr = fn.cast(xdec::il::ExprOp::ZExt, xdec::il::Type::integer(bits), finalExpr);
  }
  fn.appendWriteReg(blk, 0x1004, retReg, finalExpr);
  fn.appendReturn(blk, 0x1008);
  fn.rebuildEdges();

  // Run local-simplify + SSA construct + SSA optimize (includes Poly2 mod-2^k,
  // linear MBA, demanded bits, and KnownBits comparison folding).
  std::vector<xdec::il::BlockId> allBlocks{blk};
  xdec::passes::simplifyLocalBlocks(fn, allBlocks);

  xdec::pass::Registry reg;
  xdec::passes::registerBuiltinPasses(reg);
  xdec::pass::Manager mgr;
  xdec::analysis::AbiSpec abi;
  abi.intRetRegs.push_back(retReg);
  mgr.setAbi(&abi);
  (void)mgr.runTo(fn, reg, xdec::il::Maturity::Ssa);
  auto ssaOpt = xdec::passes::makeSsaOptimizePass();
  xdec::pass::Pass* optPipe[1] = {ssaOpt.get()};
  (void)mgr.run(fn, optPipe);

  // Locate the simplified expression on Return (post-SSA) or WriteReg (pre-SSA).
  xdec::il::ExprId outExpr = finalExpr;
  for (const xdec::il::OpId oid : fn.block(blk).ops) {
    const auto& op = fn.op(oid);
    const auto ops = fn.operands(op);
    if (op.code == xdec::il::OpCode::Return && !ops.empty()) {
      outExpr = ops[0];
    } else if (op.code == xdec::il::OpCode::WriteReg && op.reg() == retReg && !ops.empty()) {
      outExpr = ops[0];
    }
  }

  // Unwrap ZExt(i32, bool) when original expression was boolean.
  if (wasBool && fn.expr(outExpr).op == xdec::il::ExprOp::ZExt) {
    outExpr = fn.expr(outExpr).operands[0];
  }

  std::string simplified = formatExprAsJs(fn, outExpr, signedConst);
  // Strip outer redundant parens for readability.
  if (simplified.size() >= 2 && simplified.front() == '(' && simplified.back() == ')') {
    int depth = 0;
    bool wrapsAll = true;
    for (std::size_t i = 0; i + 1 < simplified.size(); ++i) {
      if (simplified[i] == '(') ++depth;
      else if (simplified[i] == ')') --depth;
      if (depth == 0) {
        wrapsAll = false;
        break;
      }
    }
    if (wrapsAll) simplified = simplified.substr(1, simplified.size() - 2);
  }

  uint64_t constVal = 0;
  const bool isConst = fn.asConstant(outExpr, constVal);

  JSValue res = JS_NewObject(ctx);
  JS_SetPropertyStr(ctx, res, "simplified", makeString(ctx, simplified));
  JS_SetPropertyStr(ctx, res, "is_const", JS_NewBool(ctx, isConst));
  if (isConst) {
    if (wasBool) {
      JS_SetPropertyStr(ctx, res, "value", JS_NewBool(ctx, constVal != 0));
    } else if (signedConst) {
      JS_SetPropertyStr(ctx, res, "value", JS_NewInt64(ctx, signExtendValue(constVal, bits)));
    } else {
      JS_SetPropertyStr(ctx, res, "value", fromUint64Addr(ctx, constVal));
    }
  } else {
    JS_SetPropertyStr(ctx, res, "value", JS_NULL);
  }
  JS_SetPropertyStr(ctx, res, "changed", JS_NewBool(ctx, simplified != exprStr));

  JSValue varsArr = JS_NewArray(ctx);
  for (std::size_t i = 0; i < parser.varNames().size(); ++i) {
    JS_SetPropertyUint32(ctx, varsArr, static_cast<uint32_t>(i),
                         makeString(ctx, parser.varNames()[i]));
  }
  JS_SetPropertyStr(ctx, res, "vars", varsArr);
  return res;
}

// ============================================================================
// 3. xdec.createILBuilder(opts?) — Direct JS -> xdec IL Lifter & Devirt API
// ============================================================================

JSClassID gIlBuilderClassId = 0;

struct SeededMemChunk {
  uint64_t baseVa = 0;
  std::vector<uint8_t> bytes;
  bool immutable = true;
};

struct JsIlBuilderData {
  std::shared_ptr<xdec::il::RegisterFile> rf;
  std::unique_ptr<xdec::il::Function> fn;
  xdec::analysis::AbiSpec abi;
  unsigned defaultBits = 64;
  std::vector<xdec::il::BlockId> blocks;
  std::vector<xdec::il::ExprId> exprs;
  std::vector<SeededMemChunk> memChunks;
  std::unordered_map<uint64_t, std::string> symNames;
};

void ilBuilderFinalizer(JSRuntime*, JSValue val) {
  auto* d = static_cast<JsIlBuilderData*>(JS_GetOpaque(val, gIlBuilderClassId));
  delete d;
}

JsIlBuilderData* getIlBuilder(JSContext* ctx, JSValueConst thisVal) {
  return static_cast<JsIlBuilderData*>(JS_GetOpaque2(ctx, thisVal, gIlBuilderClassId));
}

bool getBlockArg(JSContext* ctx, JsIlBuilderData* d, JSValueConst arg, xdec::il::BlockId& out) {
  uint64_t idx = 0;
  if (!toUint64(ctx, arg, idx) || idx >= d->blocks.size()) return false;
  out = d->blocks[static_cast<std::size_t>(idx)];
  return true;
}

bool getExprArg(JSContext* ctx, JsIlBuilderData* d, JSValueConst arg, xdec::il::ExprId& out) {
  uint64_t idx = 0;
  if (!toUint64(ctx, arg, idx) || idx >= d->exprs.size()) return false;
  out = d->exprs[static_cast<std::size_t>(idx)];
  return true;
}

xdec::il::RegId ensureReg(JsIlBuilderData* d, std::string_view name, unsigned bits = 0) {
  xdec::il::RegId rid = d->rf->find(name);
  if (rid.valid()) return rid;
  const unsigned w = bits > 0 ? bits : d->defaultBits;
  rid = d->rf->add(std::string{name}, w, xdec::il::RegClass::General);
  d->abi.calleeSavedRegs.push_back(rid);
  return rid;
}

JSValue jsIlBlock(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  uint64_t va = 0x1000 + d->blocks.size() * 0x10ULL;
  if (argc >= 1 && !JS_IsUndefined(argv[0])) {
    if (!toUint64(ctx, argv[0], va)) return throwError(ctx, "block(va): invalid va");
  }
  const xdec::il::BlockId bid = d->fn->createBlock(va);
  if (d->blocks.empty()) {
    d->fn->setEntryBlock(bid);
  }
  const uint32_t handle = static_cast<uint32_t>(d->blocks.size());
  d->blocks.push_back(bid);
  return JS_NewUint32(ctx, handle);
}

JSValue jsIlSetEntry(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::BlockId bid;
  if (argc < 1 || !getBlockArg(ctx, d, argv[0], bid)) {
    return throwError(ctx, "setEntry(blk): invalid block handle");
  }
  d->fn->setEntryBlock(bid);
  return JS_UNDEFINED;
}

JSValue jsIlConst(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  uint64_t val = 0;
  if (argc < 1 || !toSignedOrUnsignedBits(ctx, argv[0], val)) {
    return throwError(ctx, "const(val, bits?): invalid integer value");
  }
  unsigned bits = d->defaultBits;
  if (argc >= 2 && !JS_IsUndefined(argv[1])) {
    uint64_t b = 0;
    if (toUint64(ctx, argv[1], b) && (b == 1 || b == 8 || b == 16 || b == 32 || b == 64)) {
      bits = static_cast<unsigned>(b);
    }
  }
  if (bits < 64) {
    val &= (uint64_t{1} << bits) - 1;
  }
  const uint32_t h = static_cast<uint32_t>(d->exprs.size());
  d->exprs.push_back(d->fn->constant(xdec::il::Type::integer(bits), val));
  return JS_NewUint32(ctx, h);
}

JSValue jsIlBool(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  const bool v = (argc >= 1) && (JS_ToBool(ctx, argv[0]) > 0);
  const uint32_t h = static_cast<uint32_t>(d->exprs.size());
  d->exprs.push_back(d->fn->boolean(v));
  return JS_NewUint32(ctx, h);
}

JSValue jsIlReadReg(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::BlockId bid;
  uint64_t va = 0;
  if (argc < 3 || !getBlockArg(ctx, d, argv[0], bid) || !toUint64(ctx, argv[1], va) ||
      !JS_IsString(argv[2])) {
    return throwError(ctx, "readReg(blk, va, regName) invalid arguments");
  }
  const xdec::il::RegId rid = ensureReg(d, toStdString(ctx, argv[2]));
  const xdec::il::ValueId vid = d->fn->appendReadReg(bid, va, rid);
  const uint32_t h = static_cast<uint32_t>(d->exprs.size());
  d->exprs.push_back(d->fn->valueRef(vid));
  return JS_NewUint32(ctx, h);
}

JSValue jsIlWriteReg(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::BlockId bid;
  uint64_t va = 0;
  xdec::il::ExprId expr;
  if (argc < 4 || !getBlockArg(ctx, d, argv[0], bid) || !toUint64(ctx, argv[1], va) ||
      !JS_IsString(argv[2]) || !getExprArg(ctx, d, argv[3], expr)) {
    return throwError(ctx, "writeReg(blk, va, regName, expr) invalid arguments");
  }
  const xdec::il::RegId rid = ensureReg(d, toStdString(ctx, argv[2]));
  const auto regTy = xdec::il::Type::integer((*d->rf)[rid].bits);
  if (d->fn->expr(expr).type.bits() < regTy.bits()) {
    expr = d->fn->cast(xdec::il::ExprOp::ZExt, regTy, expr);
  } else if (d->fn->expr(expr).type.bits() > regTy.bits()) {
    expr = d->fn->cast(xdec::il::ExprOp::Trunc, regTy, expr);
  }
  d->fn->appendWriteReg(bid, va, rid, expr);
  return JS_UNDEFINED;
}

JSValue jsIlUnary(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::ExprId a;
  if (argc < 2 || !JS_IsString(argv[0]) || !getExprArg(ctx, d, argv[1], a)) {
    return throwError(ctx, "unary(op, expr) invalid arguments");
  }
  const std::string op = toStdString(ctx, argv[0]);
  xdec::il::ExprOp eop;
  if (op == "neg") eop = xdec::il::ExprOp::Neg;
  else if (op == "not" || op == "bnot") eop = xdec::il::ExprOp::Not;
  else if (op == "clz") eop = xdec::il::ExprOp::Clz;
  else if (op == "ctz") eop = xdec::il::ExprOp::Ctz;
  else if (op == "popcount") eop = xdec::il::ExprOp::PopCount;
  else if (op == "bswap") eop = xdec::il::ExprOp::ByteSwap;
  else return throwError(ctx, "unary: unknown op '" + op + "'");
  const uint32_t h = static_cast<uint32_t>(d->exprs.size());
  d->exprs.push_back(d->fn->unary(eop, a));
  return JS_NewUint32(ctx, h);
}

JSValue jsIlBinary(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::ExprId a, b;
  if (argc < 3 || !JS_IsString(argv[0]) || !getExprArg(ctx, d, argv[1], a) ||
      !getExprArg(ctx, d, argv[2], b)) {
    return throwError(ctx, "binary(op, lhs, rhs) invalid arguments");
  }
  const std::string op = toStdString(ctx, argv[0]);
  // Align bit widths if one is narrower.
  const unsigned wa = d->fn->expr(a).type.bits();
  const unsigned wb = d->fn->expr(b).type.bits();
  if (wa < wb) a = d->fn->cast(xdec::il::ExprOp::ZExt, d->fn->expr(b).type, a);
  else if (wb < wa) b = d->fn->cast(xdec::il::ExprOp::ZExt, d->fn->expr(a).type, b);

  bool swap = false;
  xdec::il::ExprOp eop;
  if (op == "add") eop = xdec::il::ExprOp::Add;
  else if (op == "sub") eop = xdec::il::ExprOp::Sub;
  else if (op == "mul") eop = xdec::il::ExprOp::Mul;
  else if (op == "udiv" || op == "div.u") eop = xdec::il::ExprOp::DivU;
  else if (op == "sdiv" || op == "div.s") eop = xdec::il::ExprOp::DivS;
  else if (op == "urem" || op == "rem.u") eop = xdec::il::ExprOp::RemU;
  else if (op == "srem" || op == "rem.s") eop = xdec::il::ExprOp::RemS;
  else if (op == "and") eop = xdec::il::ExprOp::And;
  else if (op == "or") eop = xdec::il::ExprOp::Or;
  else if (op == "xor") eop = xdec::il::ExprOp::Xor;
  else if (op == "shl") eop = xdec::il::ExprOp::Shl;
  else if (op == "lshr" || op == "shru" || op == "shr.u") eop = xdec::il::ExprOp::ShrU;
  else if (op == "ashr" || op == "shrs" || op == "shr.s") eop = xdec::il::ExprOp::ShrS;
  else if (op == "rotr") eop = xdec::il::ExprOp::RotR;
  else if (op == "rotl") eop = xdec::il::ExprOp::RotL;
  else if (op == "eq" || op == "cmp.eq") eop = xdec::il::ExprOp::CmpEq;
  else if (op == "ne" || op == "cmp.ne") eop = xdec::il::ExprOp::CmpNe;
  else if (op == "ult" || op == "cmp.ltu") eop = xdec::il::ExprOp::CmpLtU;
  else if (op == "ule" || op == "cmp.leu") eop = xdec::il::ExprOp::CmpLeU;
  else if (op == "ugt" || op == "cmp.gtu") { eop = xdec::il::ExprOp::CmpLtU; swap = true; }
  else if (op == "uge" || op == "cmp.geu") { eop = xdec::il::ExprOp::CmpLeU; swap = true; }
  else if (op == "slt" || op == "cmp.lts") eop = xdec::il::ExprOp::CmpLtS;
  else if (op == "sle" || op == "cmp.les") eop = xdec::il::ExprOp::CmpLeS;
  else if (op == "sgt" || op == "cmp.gts") { eop = xdec::il::ExprOp::CmpLtS; swap = true; }
  else if (op == "sge" || op == "cmp.ges") { eop = xdec::il::ExprOp::CmpLeS; swap = true; }
  else return throwError(ctx, "binary: unknown op '" + op + "'");

  const uint32_t h = static_cast<uint32_t>(d->exprs.size());
  d->exprs.push_back(d->fn->binary(eop, swap ? b : a, swap ? a : b));
  return JS_NewUint32(ctx, h);
}

JSValue jsIlCast(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  uint64_t bits = 0;
  xdec::il::ExprId a;
  if (argc < 3 || !JS_IsString(argv[0]) || !toUint64(ctx, argv[1], bits) ||
      !getExprArg(ctx, d, argv[2], a)) {
    return throwError(ctx, "cast(op, bits, expr) invalid arguments");
  }
  if (bits != 1 && bits != 8 && bits != 16 && bits != 32 && bits != 64) {
    return throwError(ctx, "cast: bits must be one of 1, 8, 16, 32, 64");
  }
  const std::string op = toStdString(ctx, argv[0]);
  const unsigned srcBits = d->fn->expr(a).type.bits();
  const unsigned dstBits = static_cast<unsigned>(bits);
  if (srcBits == dstBits) {
    const uint32_t h = static_cast<uint32_t>(d->exprs.size());
    d->exprs.push_back(a);
    return JS_NewUint32(ctx, h);
  }
  xdec::il::ExprOp eop;
  if (op == "zext") {
    if (dstBits < srcBits) return throwError(ctx, "cast: zext target bits must be >= source bits");
    eop = xdec::il::ExprOp::ZExt;
  } else if (op == "sext") {
    if (dstBits < srcBits) return throwError(ctx, "cast: sext target bits must be >= source bits");
    eop = xdec::il::ExprOp::SExt;
  } else if (op == "trunc") {
    if (dstBits > srcBits) return throwError(ctx, "cast: trunc target bits must be <= source bits");
    eop = xdec::il::ExprOp::Trunc;
  } else {
    return throwError(ctx, "cast: unknown op '" + op + "'");
  }
  const uint32_t h = static_cast<uint32_t>(d->exprs.size());
  d->exprs.push_back(d->fn->cast(eop, xdec::il::Type::integer(dstBits), a));
  return JS_NewUint32(ctx, h);
}

JSValue jsIlSelect(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::ExprId c, t, f;
  if (argc < 3 || !getExprArg(ctx, d, argv[0], c) || !getExprArg(ctx, d, argv[1], t) ||
      !getExprArg(ctx, d, argv[2], f)) {
    return throwError(ctx, "select(cond, ifTrue, ifFalse) invalid arguments");
  }
  if (d->fn->expr(c).type.bits() != 1) {
    c = d->fn->binary(xdec::il::ExprOp::CmpNe, c, d->fn->constant(d->fn->expr(c).type, 0));
  }
  const unsigned wt = d->fn->expr(t).type.bits();
  const unsigned wf = d->fn->expr(f).type.bits();
  if (wt < wf) t = d->fn->cast(xdec::il::ExprOp::ZExt, d->fn->expr(f).type, t);
  else if (wf < wt) f = d->fn->cast(xdec::il::ExprOp::ZExt, d->fn->expr(t).type, f);
  const uint32_t h = static_cast<uint32_t>(d->exprs.size());
  d->exprs.push_back(d->fn->select(c, t, f));
  return JS_NewUint32(ctx, h);
}

JSValue jsIlLoad(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::BlockId bid;
  uint64_t va = 0, bits = 0;
  xdec::il::ExprId addr;
  if (argc < 4 || !getBlockArg(ctx, d, argv[0], bid) || !toUint64(ctx, argv[1], va) ||
      !toUint64(ctx, argv[2], bits) || !getExprArg(ctx, d, argv[3], addr)) {
    return throwError(ctx, "load(blk, va, bits, addr) invalid arguments");
  }
  if (bits != 8 && bits != 16 && bits != 32 && bits != 64) {
    return throwError(ctx, "load: bits must be one of 8, 16, 32, 64");
  }
  if (d->fn->expr(addr).type.bits() != 64) {
    addr = d->fn->cast(xdec::il::ExprOp::ZExt, xdec::il::Type::integer(64), addr);
  }
  const xdec::il::ValueId vid =
      d->fn->appendLoad(bid, va, xdec::il::Type::integer(static_cast<unsigned>(bits)), addr);
  const uint32_t h = static_cast<uint32_t>(d->exprs.size());
  d->exprs.push_back(d->fn->valueRef(vid));
  return JS_NewUint32(ctx, h);
}

JSValue jsIlStore(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::BlockId bid;
  uint64_t va = 0, bits = 0;
  xdec::il::ExprId addr, val;
  if (argc < 5 || !getBlockArg(ctx, d, argv[0], bid) || !toUint64(ctx, argv[1], va) ||
      !toUint64(ctx, argv[2], bits) || !getExprArg(ctx, d, argv[3], addr) ||
      !getExprArg(ctx, d, argv[4], val)) {
    return throwError(ctx, "store(blk, va, bits, addr, val) invalid arguments");
  }
  if (bits != 8 && bits != 16 && bits != 32 && bits != 64) {
    return throwError(ctx, "store: bits must be one of 8, 16, 32, 64");
  }
  if (d->fn->expr(addr).type.bits() != 64) {
    addr = d->fn->cast(xdec::il::ExprOp::ZExt, xdec::il::Type::integer(64), addr);
  }
  const auto valTy = xdec::il::Type::integer(static_cast<unsigned>(bits));
  if (d->fn->expr(val).type.bits() < valTy.bits()) {
    val = d->fn->cast(xdec::il::ExprOp::ZExt, valTy, val);
  } else if (d->fn->expr(val).type.bits() > valTy.bits()) {
    val = d->fn->cast(xdec::il::ExprOp::Trunc, valTy, val);
  }
  d->fn->appendStore(bid, va, valTy, addr, val);
  return JS_UNDEFINED;
}

JSValue jsIlBranch(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::BlockId bid, target;
  uint64_t va = 0;
  if (argc < 3 || !getBlockArg(ctx, d, argv[0], bid) || !toUint64(ctx, argv[1], va) ||
      !getBlockArg(ctx, d, argv[2], target)) {
    return throwError(ctx, "branch(blk, va, targetBlk) invalid arguments");
  }
  d->fn->appendBranch(bid, va, target);
  return JS_UNDEFINED;
}

JSValue jsIlCondBranch(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::BlockId bid, tb, fb;
  uint64_t va = 0;
  xdec::il::ExprId cond;
  if (argc < 5 || !getBlockArg(ctx, d, argv[0], bid) || !toUint64(ctx, argv[1], va) ||
      !getExprArg(ctx, d, argv[2], cond) || !getBlockArg(ctx, d, argv[3], tb) ||
      !getBlockArg(ctx, d, argv[4], fb)) {
    return throwError(ctx, "condBranch(blk, va, cond, trueBlk, falseBlk) invalid arguments");
  }
  if (d->fn->expr(cond).type.bits() != 1) {
    cond = d->fn->binary(xdec::il::ExprOp::CmpNe, cond, d->fn->constant(d->fn->expr(cond).type, 0));
  }
  d->fn->appendCondBranch(bid, va, cond, tb, fb);
  return JS_UNDEFINED;
}

JSValue jsIlIntrinsic(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::BlockId bid;
  uint64_t va = 0;
  if (argc < 3 || !getBlockArg(ctx, d, argv[0], bid) || !toUint64(ctx, argv[1], va) ||
      !JS_IsString(argv[2])) {
    return throwError(ctx, "intrinsic(blk, va, name, args?, retBits?) invalid arguments");
  }
  const std::string name = toStdString(ctx, argv[2]);
  std::vector<xdec::il::ExprId> args;
  if (argc >= 4 && JS_IsArray(argv[3])) {
    JSValue lv = JS_GetPropertyStr(ctx, argv[3], "length");
    uint32_t len = 0;
    JS_ToUint32(ctx, &len, lv);
    JS_FreeValue(ctx, lv);
    for (uint32_t i = 0; i < len; ++i) {
      JSValue elem = JS_GetPropertyUint32(ctx, argv[3], i);
      xdec::il::ExprId eid;
      const bool ok = getExprArg(ctx, d, elem, eid);
      JS_FreeValue(ctx, elem);
      if (!ok) return throwError(ctx, "intrinsic: invalid arg expr handle");
      args.push_back(eid);
    }
  }
  xdec::il::Type retTy = xdec::il::Type::voidType();
  if (argc >= 5 && !JS_IsUndefined(argv[4])) {
    uint64_t rb = 0;
    if (toUint64(ctx, argv[4], rb) && rb > 0) {
      retTy = xdec::il::Type::integer(static_cast<unsigned>(rb));
    }
  }
  const xdec::il::OpId oid = d->fn->appendIntrinsic(bid, va, name, retTy, args);
  if (retTy.bits() == 0) return JS_NULL;
  const uint32_t h = static_cast<uint32_t>(d->exprs.size());
  d->exprs.push_back(d->fn->valueRef(d->fn->op(oid).result));
  return JS_NewUint32(ctx, h);
}

JSValue jsIlRet(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::BlockId bid;
  uint64_t va = 0;
  if (argc < 2 || !getBlockArg(ctx, d, argv[0], bid) || !toUint64(ctx, argv[1], va)) {
    return throwError(ctx, "ret(blk, va) invalid arguments");
  }
  d->fn->appendReturn(bid, va);
  return JS_UNDEFINED;
}

JSValue jsIlSeedMemory(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  uint64_t baseVa = 0;
  if (argc < 2 || !toUint64(ctx, argv[0], baseVa)) {
    return throwError(ctx, "seedMemory(baseVa, bytes, immutable?) invalid arguments");
  }
  SeededMemChunk chunk;
  chunk.baseVa = baseVa;
  if (argc >= 3 && !JS_IsUndefined(argv[2])) {
    chunk.immutable = JS_ToBool(ctx, argv[2]) > 0;
  }

  std::size_t byteOffset = 0, byteLen = 0, bpe = 0;
  JSValue ab = JS_GetTypedArrayBuffer(ctx, argv[1], &byteOffset, &byteLen, &bpe);
  if (!JS_IsException(ab)) {
    std::size_t abLen = 0;
    uint8_t* ptr = JS_GetArrayBuffer(ctx, &abLen, ab);
    if (ptr != nullptr && byteOffset + byteLen <= abLen) {
      chunk.bytes.assign(ptr + byteOffset, ptr + byteOffset + byteLen);
    }
    JS_FreeValue(ctx, ab);
  } else {
    JS_FreeValue(ctx, JS_GetException(ctx));
    if (JS_IsArray(argv[1])) {
      JSValue lv = JS_GetPropertyStr(ctx, argv[1], "length");
      uint32_t len = 0;
      JS_ToUint32(ctx, &len, lv);
      JS_FreeValue(ctx, lv);
      chunk.bytes.reserve(len);
      for (uint32_t i = 0; i < len; ++i) {
        JSValue elem = JS_GetPropertyUint32(ctx, argv[1], i);
        uint32_t bv = 0;
        JS_ToUint32(ctx, &bv, elem);
        JS_FreeValue(ctx, elem);
        chunk.bytes.push_back(static_cast<uint8_t>(bv & 0xFFU));
      }
    } else {
      return throwError(ctx, "seedMemory: bytes must be Uint8Array or Array of bytes");
    }
  }
  d->memChunks.push_back(std::move(chunk));
  return JS_UNDEFINED;
}

JSValue jsIlPrint(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  d->fn->rebuildEdges();
  return makeString(ctx, xdec::il::print(*d->fn));
}

struct BuilderMemEnv {
  xdec::devirt::LayeredByteReader layered;
  xdec::devirt::MemoryRegionMap regions;
};

BuilderMemEnv buildBuilderMem(const JsIlBuilderData* d) {
  BuilderMemEnv env;
  for (std::size_t i = 0; i < d->memChunks.size(); ++i) {
    const auto& c = d->memChunks[i];
    if (c.bytes.empty()) continue;
    env.layered.addOverlay(c.baseVa, c.bytes, c.immutable);
    xdec::devirt::MemoryRegion reg;
    reg.name = std::format("vmp_mem_{}", i);
    reg.kind = c.immutable ? xdec::devirt::RegionKind::ImmutableData
                           : xdec::devirt::RegionKind::ExternalMemory;
    reg.fixedBase = c.baseVa;
    reg.size = c.bytes.size();
    env.regions.add(std::move(reg));
  }
  return env;
}

JSValue runBuilderDecompile(JSContext* ctx, JsIlBuilderData* d, bool doSpecialize, int argc,
                            JSValueConst* argv) {
  if (d->blocks.empty()) {
    return throwError(ctx, "ILBuilder has no blocks; call block(va) before decompile/specialize");
  }
  d->fn->rebuildEdges();
  auto fnCopy = d->fn->clone();

  bool dumpIl = false;
  xdec::devirt::SpecializerOptions specOpts;
  specOpts.maxNodes = 8192;

  if (argc >= 1 && JS_IsObject(argv[0]) && !JS_IsNull(argv[0])) {
    JSValue ilOpt = JS_GetPropertyStr(ctx, argv[0], "dump_il");
    if (!JS_IsUndefined(ilOpt)) dumpIl = JS_ToBool(ctx, ilOpt) > 0;
    JS_FreeValue(ctx, ilOpt);

    if (doSpecialize) {
      JSValue maxN = JS_GetPropertyStr(ctx, argv[0], "max_nodes");
      if (!JS_IsUndefined(maxN)) {
        uint64_t n = 0;
        if (toUint64(ctx, maxN, n) && n > 0) specOpts.maxNodes = static_cast<std::size_t>(n);
      }
      JS_FreeValue(ctx, maxN);

      JSValue sr = JS_GetPropertyStr(ctx, argv[0], "state_regs");
      if (JS_IsArray(sr)) {
        JSValue lv = JS_GetPropertyStr(ctx, sr, "length");
        uint32_t len = 0;
        JS_ToUint32(ctx, &len, lv);
        JS_FreeValue(ctx, lv);
        for (uint32_t i = 0; i < len; ++i) {
          JSValue elem = JS_GetPropertyUint32(ctx, sr, i);
          const std::string rn = toStdString(ctx, elem);
          JS_FreeValue(ctx, elem);
          const xdec::il::RegId rid = d->rf->find(rn);
          if (rid.valid()) specOpts.stateRegs.push_back(rid);
        }
      }
      JS_FreeValue(ctx, sr);
    }
  }

  // Pre-simplify block-local expressions before Specializer / decompilation.
  {
    std::vector<xdec::il::BlockId> allBlocks;
    for (const xdec::il::BlockId bid : fnCopy->blockHandles()) {
      allBlocks.push_back(bid);
    }
    xdec::passes::simplifyLocalBlocks(*fnCopy, allBlocks);
  }

  auto memEnv = buildBuilderMem(d);
  std::size_t specBlocks = fnCopy->blockCount();
  if (doSpecialize) {
    specOpts.memory = &memEnv.layered;
    auto specRes = xdec::devirt::Specializer::run(*fnCopy, specOpts);
    if (!specRes) {
      return throwError(ctx, specRes.error().format());
    }
    fnCopy = std::move(*specRes);
    specBlocks = fnCopy->blockCount();
  }

  xdec::pass::Registry reg;
  xdec::passes::registerBuiltinPasses(reg);
  xdec::decompile::DecompileFromILOptions opts;
  opts.abi = d->abi;
  if (!d->memChunks.empty()) {
    opts.layeredMemory = &memEnv.layered;
    opts.regions = &memEnv.regions;
  }
  opts.names = [d](uint64_t va) {
    xdec::pass::SymbolName s;
    if (auto it = d->symNames.find(va); it != d->symNames.end()) {
      s.name = it->second;
      s.isFunction = true;
    }
    return s;
  };

  auto res = xdec::decompile::decompileFromIL(std::move(fnCopy), reg, opts);
  if (!res) {
    return throwError(ctx, res.error().format());
  }

  JSValue out = JS_NewObject(ctx);
  JS_SetPropertyStr(ctx, out, "name", makeString(ctx, d->fn->name()));
  JS_SetPropertyStr(ctx, out, "c_text", makeString(ctx, res->cSource));
  JS_SetPropertyStr(ctx, out, "labeled_blocks",
                    JS_NewUint32(ctx, static_cast<uint32_t>(res->report.labeledBlockCount)));
  if (doSpecialize) {
    JS_SetPropertyStr(ctx, out, "specialized_blocks",
                      JS_NewUint32(ctx, static_cast<uint32_t>(specBlocks)));
  }
  if (dumpIl && res->function) {
    JS_SetPropertyStr(ctx, out, "il_text", makeString(ctx, xdec::il::print(*res->function)));
  }
  return out;
}

JSValue jsIlDecompile(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  return runBuilderDecompile(ctx, d, false, argc, argv);
}

JSValue jsIlSpecialize(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  return runBuilderDecompile(ctx, d, true, argc, argv);
}

JSValue jsIlEval(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  if (d->blocks.empty()) {
    return throwError(ctx, "ILBuilder has no blocks; call block(va) before eval");
  }
  d->fn->rebuildEdges();

  xdec::il::ExecMemory mem;
  for (const auto& c : d->memChunks) {
    if (!c.bytes.empty()) {
      mem.seed(c.baseVa, std::as_bytes(std::span<const uint8_t>(c.bytes)));
    }
  }

  xdec::il::Interpreter interp(*d->fn, &mem);
  if (argc >= 1 && JS_IsArray(argv[0])) {
    JSValue lv = JS_GetPropertyStr(ctx, argv[0], "length");
    uint32_t len = 0;
    JS_ToUint32(ctx, &len, lv);
    JS_FreeValue(ctx, lv);
    for (uint32_t i = 0; i < len && i < d->abi.intArgRegs.size(); ++i) {
      JSValue v = JS_GetPropertyUint32(ctx, argv[0], i);
      uint64_t val = 0;
      const bool ok = toSignedOrUnsignedBits(ctx, v, val);
      JS_FreeValue(ctx, v);
      if (!ok) return throwError(ctx, "eval: invalid integer argument");
      interp.writeRegister(d->abi.intArgRegs[i], {val, 0});
    }
  }

  const auto out = interp.runFunction(d->fn->entryBlock());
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
  if (out.returnValue.has_value()) {
    JS_SetPropertyStr(ctx, resObj, "return_value", fromUint64Addr(ctx, out.returnValue->lo));
  } else if (!d->abi.intRetRegs.empty()) {
    JS_SetPropertyStr(ctx, resObj, "return_value",
                      fromUint64Addr(ctx, interp.readRegister(d->abi.intRetRegs[0]).lo));
  } else {
    JS_SetPropertyStr(ctx, resObj, "return_value", JS_NULL);
  }
  return resObj;
}

const JSCFunctionListEntry kIlBuilderFuncs[] = {
    JS_CFUNC_DEF("block", 1, jsIlBlock),
    JS_CFUNC_DEF("setEntry", 1, jsIlSetEntry),
    JS_CFUNC_DEF("const", 2, jsIlConst),
    JS_CFUNC_DEF("bool", 1, jsIlBool),
    JS_CFUNC_DEF("readReg", 3, jsIlReadReg),
    JS_CFUNC_DEF("writeReg", 4, jsIlWriteReg),
    JS_CFUNC_DEF("unary", 2, jsIlUnary),
    JS_CFUNC_DEF("binary", 3, jsIlBinary),
    JS_CFUNC_DEF("cast", 3, jsIlCast),
    JS_CFUNC_DEF("select", 3, jsIlSelect),
    JS_CFUNC_DEF("load", 4, jsIlLoad),
    JS_CFUNC_DEF("store", 5, jsIlStore),
    JS_CFUNC_DEF("branch", 3, jsIlBranch),
    JS_CFUNC_DEF("condBranch", 5, jsIlCondBranch),
    JS_CFUNC_DEF("intrinsic", 5, jsIlIntrinsic),
    JS_CFUNC_DEF("ret", 2, jsIlRet),
    JS_CFUNC_DEF("seedMemory", 3, jsIlSeedMemory),
    JS_CFUNC_DEF("printIL", 0, jsIlPrint),
    JS_CFUNC_DEF("decompile", 1, jsIlDecompile),
    JS_CFUNC_DEF("specialize", 1, jsIlSpecialize),
    JS_CFUNC_DEF("eval", 1, jsIlEval),
};

JSValue jsCreateIlBuilder(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  auto* d = new JsIlBuilderData();
  d->rf = std::make_shared<xdec::il::RegisterFile>();
  std::string name = "vmp_func";
  uint64_t entryVa = 0x1000;
  std::vector<std::string> params;
  std::vector<std::string> regs;
  std::string retName = "ret0";

  if (argc >= 1 && JS_IsObject(argv[0]) && !JS_IsNull(argv[0])) {
    JSValue n = JS_GetPropertyStr(ctx, argv[0], "name");
    if (JS_IsString(n)) name = toStdString(ctx, n);
    JS_FreeValue(ctx, n);

    JSValue b = JS_GetPropertyStr(ctx, argv[0], "bits");
    if (!JS_IsUndefined(b)) {
      uint64_t v = 0;
      if (toUint64(ctx, b, v) && (v == 32 || v == 64)) d->defaultBits = static_cast<unsigned>(v);
    }
    JS_FreeValue(ctx, b);

    JSValue e = JS_GetPropertyStr(ctx, argv[0], "entry_va");
    if (!JS_IsUndefined(e)) {
      uint64_t v = 0;
      if (toUint64(ctx, e, v)) entryVa = v;
    }
    JS_FreeValue(ctx, e);

    JSValue r = JS_GetPropertyStr(ctx, argv[0], "ret");
    if (JS_IsString(r)) retName = toStdString(ctx, r);
    else if (JS_IsNull(r)) retName.clear();
    JS_FreeValue(ctx, r);

    auto readStrArr = [&](const char* prop, std::vector<std::string>& out) {
      JSValue arr = JS_GetPropertyStr(ctx, argv[0], prop);
      if (JS_IsArray(arr)) {
        JSValue lv = JS_GetPropertyStr(ctx, arr, "length");
        uint32_t len = 0;
        JS_ToUint32(ctx, &len, lv);
        JS_FreeValue(ctx, lv);
        for (uint32_t i = 0; i < len; ++i) {
          JSValue elem = JS_GetPropertyUint32(ctx, arr, i);
          if (JS_IsString(elem)) out.push_back(toStdString(ctx, elem));
          JS_FreeValue(ctx, elem);
        }
      }
      JS_FreeValue(ctx, arr);
    };
    readStrArr("params", params);
    readStrArr("regs", regs);
  }

  for (const auto& p : params) {
    const xdec::il::RegId rid = d->rf->add(p, d->defaultBits, xdec::il::RegClass::General);
    d->abi.intArgRegs.push_back(rid);
  }
  if (!retName.empty()) {
    xdec::il::RegId rid = d->rf->find(retName);
    if (!rid.valid()) rid = d->rf->add(retName, d->defaultBits, xdec::il::RegClass::General);
    d->abi.intRetRegs.push_back(rid);
  }
  for (const auto& rn : regs) {
    if (!d->rf->find(rn).valid()) {
      const xdec::il::RegId rid = d->rf->add(rn, d->defaultBits, xdec::il::RegClass::General);
      d->abi.calleeSavedRegs.push_back(rid);
    }
  }

  d->fn = std::make_unique<xdec::il::Function>(xdec::Arch::Unknown, d->rf, entryVa);
  d->fn->setName(name);

  JSValue obj = JS_NewObjectClass(ctx, gIlBuilderClassId);
  if (JS_IsException(obj)) {
    delete d;
    return obj;
  }
  JS_SetOpaque(obj, d);
  return obj;
}

JSValue jsLoadJsRuntime(JSContext* ctx, JSValueConst, int, JSValueConst*) {
  // 1. Load bundled MIT acorn 8.8.2 inside a clean CommonJS wrapper.
  std::string acornWrap;
  acornWrap.reserve(embeddedAcornSize() + 128);
  acornWrap.append("(function(){var module={exports:{}},exports=module.exports;\n");
  acornWrap.append(reinterpret_cast<const char*>(embeddedAcornData()), embeddedAcornSize());
  acornWrap.append("\nglobalThis.__xdec_acorn=module.exports;})();");
  JSValue r1 = JS_Eval(ctx, acornWrap.c_str(), acornWrap.size(), "<xdec:acorn>", JS_EVAL_TYPE_GLOBAL);
  if (JS_IsException(r1)) return r1;
  JS_FreeValue(ctx, r1);

  // 2. Load xdec.js Babel-style AST/Scope/Codegen/Passes runtime.
  std::string rtSrc(reinterpret_cast<const char*>(embeddedJsRuntimeData()), embeddedJsRuntimeSize());
  rtSrc.append("\n(function(){ var a = globalThis.__xdec_js_api; delete globalThis.__xdec_acorn; delete globalThis.__xdec_js_api; return a; })();");
  return JS_Eval(ctx, rtSrc.c_str(), rtSrc.size(), "<xdec:js-runtime>", JS_EVAL_TYPE_GLOBAL);
}

}  // namespace

void initToolkitApis(JSContext* ctx, JSValue xdecObj) {
  JSRuntime* rt = JS_GetRuntime(ctx);
  if (gIlBuilderClassId == 0) JS_NewClassID(rt, &gIlBuilderClassId);
  JSClassDef def{"ILBuilder", ilBuilderFinalizer, nullptr, nullptr, nullptr};
  JS_NewClass(rt, gIlBuilderClassId, &def);
  JSValue proto = JS_NewObject(ctx);
  JS_SetPropertyFunctionList(ctx, proto, kIlBuilderFuncs,
                             static_cast<int>(std::size(kIlBuilderFuncs)));
  JS_SetClassProto(ctx, gIlBuilderClassId, proto);

  JS_SetPropertyStr(ctx, xdecObj, "sandboxEval", JS_NewCFunction(ctx, jsSandboxEval, "sandboxEval", 2));
  JS_SetPropertyStr(ctx, xdecObj, "simplifyExpr",
                    JS_NewCFunction(ctx, jsSimplifyExpr, "simplifyExpr", 2));
  JS_SetPropertyStr(ctx, xdecObj, "createILBuilder",
                    JS_NewCFunction(ctx, jsCreateIlBuilder, "createILBuilder", 1));

  // Register lazy getter `xdec.js` (zero startup cost until first accessed).
  JSValue global = JS_GetGlobalObject(ctx);
  JS_SetPropertyStr(ctx, global, "__xdec_load_js_runtime",
                    JS_NewCFunction(ctx, jsLoadJsRuntime, "__xdec_load_js_runtime", 0));
  JS_FreeValue(ctx, global);

  static constexpr const char* kLazyJsGetter = R"JS(
Object.defineProperty(xdec, "js", {
  configurable: true,
  enumerable: true,
  get: function() {
    var api = __xdec_load_js_runtime();
    delete globalThis.__xdec_load_js_runtime;
    Object.defineProperty(xdec, "js", { value: api, writable: true, configurable: true, enumerable: true });
    return api;
  }
});
)JS";
  // Note: xdec is bound to global right after initToolkitApis, so install getter on xdecObj directly.
  JSValue g2 = JS_GetGlobalObject(ctx);
  JS_SetPropertyStr(ctx, g2, "__xdec_tmp_xdec", JS_DupValue(ctx, xdecObj));
  JS_FreeValue(ctx, g2);
  static constexpr const char* kLazyOnTmp = R"JS(
Object.defineProperty(__xdec_tmp_xdec, "js", {
  configurable: true,
  enumerable: true,
  get: function() {
    var api = __xdec_load_js_runtime();
    delete globalThis.__xdec_load_js_runtime;
    Object.defineProperty(xdec, "js", { value: api, writable: true, configurable: true, enumerable: true });
    return api;
  }
});
delete globalThis.__xdec_tmp_xdec;
)JS";
  (void)kLazyJsGetter;
  JSValue initRes = JS_Eval(ctx, kLazyOnTmp, std::strlen(kLazyOnTmp), "<xdec:js-lazy>", JS_EVAL_TYPE_GLOBAL);
  if (JS_IsException(initRes)) {
    JS_FreeValue(ctx, JS_GetException(ctx));
  } else {
    JS_FreeValue(ctx, initRes);
  }
}

}  // namespace xdec::cli::js
