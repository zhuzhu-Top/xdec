// QuickJS-ng Native JS Outline Scanner, Function Slicer & Lazy `xdec.js` Runtime Loader.
#include "js/js_bind_internal.h"
#include "js/js_binding_module.h"
#include "js/js_value.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <memory>
#include <string>
#include <string_view>
#include <vector>

namespace xdec::cli::js {
namespace {

inline bool isJsIdentStart(unsigned char c) noexcept {
  return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || c == '_' || c == '$' || c >= 0x80;
}

inline bool isJsIdentPart(unsigned char c) noexcept {
  return isJsIdentStart(c) || (c >= '0' && c <= '9');
}

struct JsOutlineEntry {
  std::string kind;   // "function", "class", "assign_fn"
  std::string name;
  std::size_t start = 0;
  std::size_t end = 0;
  std::size_t bodyStart = 0;
  std::size_t bodyEnd = 0;
  bool hasSwitch = false;
};

// Advance past a JS string, comment, regex, or template literal starting at `i`.
// Returns new index > i if a literal/comment was skipped, or `i` otherwise.
inline std::size_t skipJsTriviaOrLiteral(std::string_view src, std::size_t i,
                                         bool regexAllowed,
                                         std::vector<int>& tmplBraceStack) noexcept {
  const std::size_t n = src.size();
  const char c = src[i];
  if (c == '/' && i + 1 < n) {
    if (src[i + 1] == '/') {
      i += 2;
      while (i < n && src[i] != '\n' && src[i] != '\r') ++i;
      return i;
    }
    if (src[i + 1] == '*') {
      i += 2;
      while (i + 1 < n && !(src[i] == '*' && src[i + 1] == '/')) ++i;
      return (i + 1 < n) ? (i + 2) : n;
    }
    if (regexAllowed) {
      ++i;
      bool inClass = false;
      while (i < n) {
        const char rc = src[i++];
        if (rc == '\\') {
          if (i < n) ++i;
        } else if (rc == '[') {
          inClass = true;
        } else if (rc == ']') {
          inClass = false;
        } else if (rc == '/' && !inClass) {
          while (i < n && isJsIdentPart(static_cast<unsigned char>(src[i]))) ++i;
          return i;
        } else if (rc == '\n' || rc == '\r') {
          return i;
        }
      }
      return n;
    }
  }
  if (c == '\'' || c == '"') {
    const char q = c;
    ++i;
    while (i < n) {
      const char sc = src[i++];
      if (sc == '\\') {
        if (i < n) ++i;
      } else if (sc == q) {
        return i;
      }
    }
    return n;
  }
  if (c == '`') {
    ++i;
    while (i < n) {
      const char tc = src[i++];
      if (tc == '\\') {
        if (i < n) ++i;
      } else if (tc == '`') {
        return i;
      } else if (tc == '$' && i < n && src[i] == '{') {
        ++i;
        tmplBraceStack.push_back(1);
        return i;
      }
    }
    return n;
  }
  return i;
}

inline bool prevTokenAllowsRegex(std::string_view prevTok, char prevPunct) noexcept {
  if (prevPunct != 0) {
    switch (prevPunct) {
      case '(': case ',': case '=': case ':': case '[': case '!':
      case '&': case '|': case '?': case '{': case '}': case ';':
      case '~': case '^': case '+': case '-': case '*': case '%':
      case '<': case '>':
        return true;
      default:
        return false;
    }
  }
  return prevTok == "return" || prevTok == "case" || prevTok == "throw" ||
         prevTok == "in" || prevTok == "of" || prevTok == "typeof" ||
         prevTok == "void" || prevTok == "delete" || prevTok == "new" ||
         prevTok == "yield" || prevTok == "await" || prevTok == "else" ||
         prevTok == "do";
}

// Fast single-pass C++ scanner extracting all named function/class definitions
// and their exact [start, end) byte ranges.
std::vector<JsOutlineEntry> scanJsOutlineCpp(std::string_view src,
                                             std::string_view filterName = {}) {
  std::vector<JsOutlineEntry> out;
  const std::size_t n = src.size();

  struct ActiveBlock {
    std::size_t entryIdx;
    int braceDepth;
  };
  std::vector<ActiveBlock> active;
  std::vector<int> tmplBraceStack;

  // Pending declaration state waiting for opening '{'
  bool pendingDecl = false;
  int pendingParenDepth = 0;
  bool seenParen = false;
  JsOutlineEntry pending{};

  int braceDepth = 0;
  std::string_view prevWord;
  std::string_view prevPrevWord;
  char prevPunct = ';';
  std::size_t prevWordStart = 0;

  std::size_t i = 0;
  while (i < n) {
    const unsigned char uc = static_cast<unsigned char>(src[i]);
    if (uc == ' ' || uc == '\t' || uc == '\n' || uc == '\r' || uc == '\f' || uc == '\v') {
      ++i;
      continue;
    }

    // Resume template literal after closing its `${...}` expression
    if (uc == '}' && !tmplBraceStack.empty() && tmplBraceStack.back() == 1) {
      tmplBraceStack.pop_back();
      ++i;
      while (i < n) {
        const char tc = src[i++];
        if (tc == '\\') {
          if (i < n) ++i;
        } else if (tc == '`') {
          break;
        } else if (tc == '$' && i < n && src[i] == '{') {
          ++i;
          tmplBraceStack.push_back(1);
          break;
        }
      }
      prevWord = {};
      prevPunct = 0;
      continue;
    }

    const std::size_t next = skipJsTriviaOrLiteral(
        src, i, prevTokenAllowsRegex(prevWord, prevPunct), tmplBraceStack);
    if (next > i) {
      if (src[i] != '/') {
        prevWord = {};
        prevPunct = 0;
      } else if (i + 1 < n && src[i + 1] != '/' && src[i + 1] != '*') {
        prevWord = {};
        prevPunct = 0;
      }
      i = next;
      continue;
    }

    if (isJsIdentStart(uc)) {
      const std::size_t ws = i;
      ++i;
      while (i < n && isJsIdentPart(static_cast<unsigned char>(src[i]))) ++i;
      const std::string_view word = src.substr(ws, i - ws);

      if (word == "switch" && !active.empty()) {
        for (const auto& ab : active) out[ab.entryIdx].hasSwitch = true;
      }

      if (!pendingDecl) {
        if ((word == "function" || word == "class") && prevPunct != '.') {
          // Peek ahead for optional `*` and identifier name
          std::size_t j = i;
          while (j < n && (src[j] == ' ' || src[j] == '\t' || src[j] == '\n' || src[j] == '\r')) ++j;
          if (word == "function" && j < n && src[j] == '*') {
            ++j;
            while (j < n && (src[j] == ' ' || src[j] == '\t' || src[j] == '\n' || src[j] == '\r')) ++j;
          }
          if (j < n && isJsIdentStart(static_cast<unsigned char>(src[j]))) {
            const std::size_t ns = j;
            ++j;
            while (j < n && isJsIdentPart(static_cast<unsigned char>(src[j]))) ++j;
            const std::string_view name = src.substr(ns, j - ns);
            if (name != "extends" && (filterName.empty() || name == filterName)) {
              pendingDecl = true;
              pendingParenDepth = 0;
              seenParen = (word == "class");
              pending = JsOutlineEntry{
                  std::string(word), std::string(name), ws, 0, 0, 0, false};
            }
          } else if (word == "function" && prevPunct == '=' && !prevPrevWord.empty()) {
            // `name = function(...) { ... }`
            if (filterName.empty() || prevPrevWord == filterName) {
              pendingDecl = true;
              pendingParenDepth = 0;
              seenParen = false;
              pending = JsOutlineEntry{
                  "assign_fn", std::string(prevPrevWord), prevWordStart, 0, 0, 0, false};
            }
          }
        }
      }

      prevPrevWord = word;
      prevWordStart = ws;
      prevWord = word;
      prevPunct = 0;
      continue;
    }

    if (uc >= '0' && uc <= '9') {
      ++i;
      while (i < n && (isJsIdentPart(static_cast<unsigned char>(src[i])) || src[i] == '.')) ++i;
      prevWord = {};
      prevPunct = 0;
      continue;
    }

    // Punctuation
    const char ch = static_cast<char>(uc);
    ++i;
    if (!tmplBraceStack.empty()) {
      if (ch == '{') tmplBraceStack.back()++;
      else if (ch == '}') tmplBraceStack.back()--;
    }

    if (pendingDecl) {
      if (ch == '(') {
        ++pendingParenDepth;
        seenParen = true;
      } else if (ch == ')') {
        if (pendingParenDepth > 0) --pendingParenDepth;
      } else if (ch == '{' && seenParen && pendingParenDepth == 0) {
        pending.bodyStart = i - 1;
        const std::size_t idx = out.size();
        out.push_back(std::move(pending));
        active.push_back(ActiveBlock{idx, braceDepth});
        pendingDecl = false;
      } else if (ch == ';' && pendingParenDepth == 0) {
        pendingDecl = false;
      }
    }

    if (ch == '{') {
      ++braceDepth;
    } else if (ch == '}') {
      if (braceDepth > 0) --braceDepth;
      while (!active.empty() && active.back().braceDepth == braceDepth) {
        auto& e = out[active.back().entryIdx];
        e.bodyEnd = i;
        e.end = i;
        active.pop_back();
      }
    }

    prevWord = {};
    prevPunct = ch;
  }

  return out;
}

JSValue jsNativeScanOutline(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  if (argc < 1 || !JS_IsString(argv[0])) {
    return throwError(ctx, "scanOutline(code, filterName?) requires a string");
  }
  std::size_t len = 0;
  const char* ptr = JS_ToCStringLen(ctx, &len, argv[0]);
  if (!ptr) return JS_EXCEPTION;
  std::string filter;
  if (argc >= 2 && JS_IsString(argv[1])) filter = toStdString(ctx, argv[1]);

  const auto entries = scanJsOutlineCpp(std::string_view(ptr, len), filter);
  // Map UTF-8 byte offsets -> UTF-16 code unit indices so JS `str.slice(e.start, e.end)` works on Unicode files.
  std::vector<uint32_t> b2u(len + 1, 0);
  {
    uint32_t u16 = 0;
    for (std::size_t b = 0; b < len; ) {
      b2u[b] = u16;
      const unsigned char c = static_cast<unsigned char>(ptr[b]);
      if (c < 0x80) { ++b; ++u16; }
      else if ((c & 0xE0) == 0xC0) { std::size_t adv = std::min<std::size_t>(2, len - b); for (std::size_t k = 1; k < adv; ++k) b2u[b + k] = u16; b += adv; ++u16; }
      else if ((c & 0xF0) == 0xE0) { std::size_t adv = std::min<std::size_t>(3, len - b); for (std::size_t k = 1; k < adv; ++k) b2u[b + k] = u16; b += adv; ++u16; }
      else { std::size_t adv = std::min<std::size_t>(4, len - b); for (std::size_t k = 1; k < adv; ++k) b2u[b + k] = u16; b += adv; u16 += 2; }
    }
    b2u[len] = u16;
  }
  JS_FreeCString(ctx, ptr);

  JSValue arr = JS_NewArray(ctx);
  uint32_t idx = 0;
  for (const auto& e : entries) {
    if (e.end <= e.start) continue;
    const uint32_t uStart = e.start <= len ? b2u[e.start] : static_cast<uint32_t>(e.start);
    const uint32_t uEnd = e.end <= len ? b2u[e.end] : static_cast<uint32_t>(e.end);
    const uint32_t uBodyStart = e.bodyStart <= len ? b2u[e.bodyStart] : static_cast<uint32_t>(e.bodyStart);
    const uint32_t uBodyEnd = e.bodyEnd <= len ? b2u[e.bodyEnd] : static_cast<uint32_t>(e.bodyEnd);
    JSValue item = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, item, "kind", JS_NewString(ctx, e.kind.c_str()));
    JS_SetPropertyStr(ctx, item, "name", JS_NewString(ctx, e.name.c_str()));
    JS_SetPropertyStr(ctx, item, "start", JS_NewUint32(ctx, uStart));
    JS_SetPropertyStr(ctx, item, "end", JS_NewUint32(ctx, uEnd));
    JS_SetPropertyStr(ctx, item, "bodyStart", JS_NewUint32(ctx, uBodyStart));
    JS_SetPropertyStr(ctx, item, "bodyEnd", JS_NewUint32(ctx, uBodyEnd));
    JS_SetPropertyStr(ctx, item, "size", JS_NewUint32(ctx, uEnd - uStart));
    JS_SetPropertyStr(ctx, item, "hasSwitch", JS_NewBool(ctx, e.hasSwitch));
    JS_SetPropertyUint32(ctx, arr, idx++, item);
  }
  return arr;
}

JSValue jsNativeExtractFunction(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  if (argc < 2 || !JS_IsString(argv[0]) || !JS_IsString(argv[1])) {
    return throwError(ctx, "extractFunction(code, name) requires (string, string)");
  }
  std::size_t len = 0;
  const char* ptr = JS_ToCStringLen(ctx, &len, argv[0]);
  if (!ptr) return JS_EXCEPTION;
  const std::string name = toStdString(ctx, argv[1]);
  const std::string_view sv(ptr, len);
  const auto entries = scanJsOutlineCpp(sv, name);
  for (const auto& e : entries) {
    if (e.end > e.start && e.name == name) {
      JSValue obj = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, obj, "kind", JS_NewString(ctx, e.kind.c_str()));
      JS_SetPropertyStr(ctx, obj, "name", JS_NewString(ctx, e.name.c_str()));
      JS_SetPropertyStr(ctx, obj, "start", JS_NewUint32(ctx, static_cast<uint32_t>(e.start)));
      JS_SetPropertyStr(ctx, obj, "end", JS_NewUint32(ctx, static_cast<uint32_t>(e.end)));
      JS_SetPropertyStr(ctx, obj, "hasSwitch", JS_NewBool(ctx, e.hasSwitch));
      JS_SetPropertyStr(ctx, obj, "code", JS_NewStringLen(ctx, ptr + e.start, e.end - e.start));
      JS_FreeCString(ctx, ptr);
      return obj;
    }
  }
  JS_FreeCString(ctx, ptr);
  return JS_NULL;
}

JSValue jsLoadJsRuntime(JSContext* ctx, JSValueConst, int, JSValueConst*) {
  JSValue global = JS_GetGlobalObject(ctx);
  JS_SetPropertyStr(ctx, global, "__xdec_native_scan_outline",
                    JS_NewCFunction(ctx, jsNativeScanOutline, "__xdec_native_scan_outline", 2));
  JS_SetPropertyStr(ctx, global, "__xdec_native_extract_fn",
                    JS_NewCFunction(ctx, jsNativeExtractFunction, "__xdec_native_extract_fn", 2));
  JS_FreeValue(ctx, global);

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
  rtSrc.append("\n(function(){ var a = globalThis.__xdec_js_api; delete globalThis.__xdec_acorn; delete globalThis.__xdec_js_api; delete globalThis.__xdec_native_scan_outline; delete globalThis.__xdec_native_extract_fn; return a; })();");
  return JS_Eval(ctx, rtSrc.c_str(), rtSrc.size(), "<xdec:js-runtime>", JS_EVAL_TYPE_GLOBAL);
}


class JsOutlineBindingModule final : public IJsBindingModule {
 public:
  std::string_view name() const noexcept override { return "js_runtime"; }
  void registerInto(JSContext* ctx, JSValue xdecObj) override {
    JsVal global(ctx, JS_GetGlobalObject(ctx));
    JS_SetPropertyStr(ctx, global.get(), "__xdec_load_js_runtime",
                      JS_NewCFunction(ctx, jsLoadJsRuntime, "__xdec_load_js_runtime", 0));
    JS_SetPropertyStr(ctx, global.get(), "__xdec_tmp_xdec", JS_DupValue(ctx, xdecObj));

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
    JsVal initRes(ctx, JS_Eval(ctx, kLazyOnTmp, std::strlen(kLazyOnTmp),
                               "<xdec:js-lazy>", JS_EVAL_TYPE_GLOBAL));
    if (initRes.isException()) {
      JS_FreeValue(ctx, JS_GetException(ctx));
    }
  }
};

}  // namespace

std::unique_ptr<IJsBindingModule> makeJsOutlineBindingModule() {
  return std::make_unique<JsOutlineBindingModule>();
}

}  // namespace xdec::cli::js
