// Shared QuickJS-ng value conversion, formatting, error & glob utilities.
#include "js/js_bind_internal.h"

#include <algorithm>
#include <cctype>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <format>
#include <string>
#include <string_view>
#include <vector>

namespace xdec::cli::js {

namespace {
[[nodiscard]] bool icontains(std::string_view hay, std::string_view needle) noexcept {
  if (needle.empty()) return true;
  auto lower = [](char c) { return static_cast<char>(std::tolower(static_cast<unsigned char>(c))); };
  const auto it = std::search(hay.begin(), hay.end(), needle.begin(), needle.end(),
                              [&](char a, char b) { return lower(a) == lower(b); });
  return it != hay.end();
}

}  // namespace

bool globMatchCI(std::string_view pattern, std::string_view text) noexcept {
  if (pattern.empty()) return true;
  if (pattern.find('*') == std::string_view::npos && pattern.find('?') == std::string_view::npos) {
    return icontains(text, pattern);
  }
  auto lower = [](char c) { return static_cast<char>(std::tolower(static_cast<unsigned char>(c))); };
  std::size_t p = 0;
  std::size_t t = 0;
  std::size_t starP = std::string_view::npos;
  std::size_t starT = 0;
  while (t < text.size()) {
    if (p < pattern.size() && (pattern[p] == '?' || lower(pattern[p]) == lower(text[t]))) {
      ++p;
      ++t;
    } else if (p < pattern.size() && pattern[p] == '*') {
      starP = p++;
      starT = t;
    } else if (starP != std::string_view::npos) {
      p = starP + 1;
      t = ++starT;
    } else {
      return false;
    }
  }
  while (p < pattern.size() && pattern[p] == '*') ++p;
  return p == pattern.size();
}

bool toUint64(JSContext* ctx, JSValueConst val, uint64_t& out) noexcept {
  if (JS_IsBigInt(val)) {
    // Reject negative BigInts (`JS_ToBigUint64` wraps mod 2^64).
    int64_t s = 0;
    if (JS_ToBigInt64(ctx, &s, val) == 0 && s < 0) {
      return false;
    }
    return JS_ToBigUint64(ctx, &out, val) == 0;
  }
  if (JS_IsNumber(val)) {
    double d = 0.0;
    if (JS_ToFloat64(ctx, &d, val) != 0 || !std::isfinite(d) || d < 0.0 ||
        std::trunc(d) != d || d >= 18446744073709551616.0) {
      return false;
    }
    out = static_cast<uint64_t>(d);
    return true;
  }
  if (JS_IsString(val)) {
    const char* s = JS_ToCString(ctx, val);
    if (s == nullptr) return false;
    bool ok = false;
    try {
      const std::string str{s};
      if (!str.empty() && str[0] != '-' && str[0] != '+' &&
          std::isspace(static_cast<unsigned char>(str[0])) == 0) {
        std::size_t idx = 0;
        const uint64_t v = std::stoull(str, &idx, 0);
        if (idx == str.size()) {
          out = v;
          ok = true;
        }
      }
    } catch (...) {
      ok = false;
    }
    JS_FreeCString(ctx, s);
    return ok;
  }
  return false;
}

bool toSignedOrUnsignedBits(JSContext* ctx, JSValueConst val, uint64_t& out) noexcept {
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

JSValue fromUint64Addr(JSContext* ctx, uint64_t v) noexcept {
  constexpr uint64_t kMaxSafeInt = (uint64_t{1} << 53) - 1;
  if (v <= kMaxSafeInt) {
    return JS_NewInt64(ctx, static_cast<int64_t>(v));
  }
  return JS_NewBigUint64(ctx, v);
}

std::string toStdString(JSContext* ctx, JSValueConst val) {
  const char* s = JS_ToCString(ctx, val);
  if (s == nullptr) return {};
  std::string out{s};
  JS_FreeCString(ctx, s);
  return out;
}

JSValue makeString(JSContext* ctx, std::string_view s) {
  return JS_NewStringLen(ctx, s.data(), s.size());
}

JSValue throwError(JSContext* ctx, std::string_view message) {
  JSValue err = JS_NewError(ctx);
  if (JS_IsException(err)) return err;
  JS_DefinePropertyValueStr(ctx, err, "message", makeString(ctx, message),
                            JS_PROP_WRITABLE | JS_PROP_CONFIGURABLE);
  return JS_Throw(ctx, err);
}

JSValue makeUint8Array(JSContext* ctx, const uint8_t* data, std::size_t len) {
  return JS_NewUint8ArrayCopy(ctx, data, len);
}

std::string formatJsValue(JSContext* ctx, JSValueConst val) {
  if (JS_IsString(val)) {
    return toStdString(ctx, val);
  }
  if (JS_IsUndefined(val)) return "undefined";
  if (JS_IsNull(val)) return "null";
  if (JS_IsBigInt(val)) {
    return toStdString(ctx, val) + "n";
  }
  if (JS_IsObject(val)) {
    // Pretty-print plain objects/arrays with BigInt-safe JSON replacer.
    JSValue global = JS_GetGlobalObject(ctx);
    JSValue fmt = JS_GetPropertyStr(ctx, global, "__xdec_fmt");
    if (JS_IsFunction(ctx, fmt)) {
      JSValue argv[1] = {val};
      JSValue res = JS_Call(ctx, fmt, global, 1, argv);
      JS_FreeValue(ctx, fmt);
      JS_FreeValue(ctx, global);
      if (!JS_IsException(res)) {
        std::string s = toStdString(ctx, res);
        JS_FreeValue(ctx, res);
        return s;
      }
      JS_FreeValue(ctx, JS_GetException(ctx));
    } else {
      JS_FreeValue(ctx, fmt);
      JS_FreeValue(ctx, global);
    }
  }
  return toStdString(ctx, val);
}

}  // namespace xdec::cli::js
