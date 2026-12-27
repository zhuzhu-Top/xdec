#include "js_engine.h"

#include <algorithm>
#include <atomic>
#include <cctype>
#include <chrono>
#include <cmath>
#include <condition_variable>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <format>
#include <fstream>
#include <iostream>
#include <mutex>
#include <string>
#include <thread>
#include <vector>

#include "common.h"
#include "js_bind_internal.h"
#include "xdec/dex/apk_zip.h"
#include "xdec/obs/job.h"

namespace xdec::cli {

namespace js {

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

std::string helpTextForTopic(std::string_view topic) {
  std::string key{topic};
  for (char& ch : key) {
    ch = static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
  }

  static constexpr const char* kOverview = R"(# xdec Embedded JavaScript (QuickJS-ng ES2023) API Map

Pre-bound globals in `xdec js` / `xdec serve --mcp`:
  xdec          Core API namespace (`xdec.open`, `xdec.help`, `xdec.openImage`, `xdec.openApk`, `xdec.openWasm`)
  img           Active native BinaryImage (ELF / Mach-O / dyld shared cache), if opened
  apk           Active Android DexWorkspace (APK / DEX), if opened
  wasm          Active WebAssembly WasmModule (.wasm), if opened
  targets       Map of all opened targets (`targets[alias]`); `open_target(path, alias?)`
  fs / zlib     Unrestricted local file I/O & RFC-1951 inflate
  hex / hexdump Formatting helpers (`hex(va)`, `hexdump(u8arr, baseVa?)`)
  _last_out     Full untruncated stdout from previous `xdec_eval` call

Call `xdec.help("<topic>")` for full signatures & recipes:
  "image"       BinaryImage: info, sections, symbols, functions, strings, objc, xrefs,
                callers, callees, disasm, data, coverage, readBytes/U8/U16/U32/U64/Ptr/CString
  "decompile"   img.decompile(addrOrSym, opts?) -> { c_text, labeled_blocks, ast, exec(...) }
  "ast"         Structured Dual-View AST (out.ast: name, params, body, switches)
  "dex"         APK/DEX: info, decodeManifest, nativeLibs, listClasses/Methods/Strings,
                findXrefs, disasmMethod, decompileClass/Method, openSo, jniBridges
  "wasm"        WebAssembly: openWasm, listFunctions/Imports/Exports/Globals/Elements,
                callers/callees/xrefs, decompileFunction, specializeFunction, evalFunction
  "js"          Built-in Babel-style JS AST & Anti-OLLVM/VMP: xdec.js.parse/generate/traverse/
                transform/types/passes (Scope, Binding, NodePath, evaluate, summarizeSwitchHandlers)
  "toolkit"     JS Deobfuscation & Custom VMP: xdec.sandboxEval, xdec.simplifyExpr,
                xdec.createILBuilder (direct custom bytecode -> xdec IL -> decompile/specialize)
  "exec"        Bit-exact IL Interpreter: out.exec({ args: [...], regs: {...}, mem: {...} })
  "fs"          Local I/O: fs.readText, fs.writeText, fs.readBytes, fs.writeBytes, fs.listDir

Quick 1-liners:
  img.info()
  img.strings("AES", 4, 20)
  img.xrefs(0x100004000)
  let out = img.decompile(0x100001000); console.log(out.c_text)
  apk.jniBridges("com.example.App")
)";

  static constexpr const char* kImage = R"(# Topic: image (ELF64, Mach-O, dyld shared cache)

Opening:
  const img = xdec.openImage(path)          // or xdec.open(path, alias?)

Inspection & Memory:
  img.info()                                // { path, format, kind, arch, entry, section_count, ... }
  img.sections()                            // [{ name, va, size, file_offset, readable, writable, executable, code }]
  img.sectionAt(va)                         // { name, va, end_va, size, ... } or null
  img.functionAt(va)                        // { va, start, end, size, name, source, section } via symbols/__unwind_info/LC_FUNCTION_STARTS
  img.symbols(grep="", kind="", limit=200)  // kind: ""|"func"|"data"|"import"|"export"
  img.functions(grep="", limit=200)         // [{ va, start, size, name, kind }]
  img.strings(grep="", optsOrMinLen?, limit?) // CStrings (zero-copy RO string sections; opts: {min_len, limit, section, start, end, include_data})
  img.findBytes(pattern, opts?)             // zero-copy native byte search (hex with '??' wildcards or Uint8Array; opts: {section, start, end, limit})
  img.objc(cls="", sel="", limit=200)       // Mach-O ObjC classes, super, ivars, methods
  img.symbolAt(va) / img.findSymbol(name)
  img.readBytes(va, size) -> Uint8Array     // use DataView(bytes.buffer) for struct unpacking
  img.readU8(va) / readU16(va) / readU32(va) / readPtr(va) -> Number
  img.readU64(va) -> BigInt                 // exact 64-bit unsigned integer
  img.readCString(va, maxLen=512) -> string
  img.data(va, count=16)                    // pointer slots + resolved symbols/imports

Navigation & Disassembly:
  img.disasm(va, count=20)                  // [{ va, word, text }]
  img.xrefs(targetVa, optsOrLimit?)         // opts: { limit, section, start, end, follow_stubs, allow_large }
  img.callers(targetVa, depthOrOpts?, limit?) // recursive callers; opts: { depth, limit, section, start, end, allow_large }
  img.callees(funcVa)                       // [{ call_va, target_va, name }]
  img.coverage(limitOrOpts?)                // { covered, total, pct, top_rules }; opts: { limit, section, start, end, allow_large }
  img.analyzeProgram(roots?, opts?)         // whole-program inter-procedural analysis (WPA); caches CallSiteFacts for subsequent decompile() calls
)";

  static constexpr const char* kDecompile = R"(# Topic: decompile (Native C / Objective-C & Dual-View AST)

  const out = img.decompile(entry, {
    lang: "c",                  // "c" or "objc"
    allow_unresolved: true,     // seal unresolved indirect branches
    max_rounds: 8,
    max_span: 0,                // 0 = auto-bound via symbol / __unwind_info / LC_FUNCTION_STARTS
    max_blocks: 0,              // 0 = unlimited; >0 caps lifted basic blocks for bounded subgraph slicing
    seed_regs: {},              // optional entry register constants (e.g. { x30: 0x10127a2d0, x22: 0x10 })
    resolve_enclosing: false,   // true = snap mid-function VA to functionAt(va).start
    return_sites: false,        // true = build whole-image call-site return index for callee demand
    capture_ast: true,
  });
  // `entry` accepts a Number VA, BigInt VA, "0x..." string, symbol name, or ObjC "-[Cls sel:]".

  out.entry_va                  // resolved function entry VA
  out.bounds                    // { start, end, size } if bounded, else null
  out.c_text                    // string: Hex-Rays-style C or ObjC
  out.labeled_blocks            // number: remaining goto labels
  out.ast                       // structured HlFunction AST ({ name, params, body, switches })
  out.exec(opts?)               // bit-exact il::Interpreter execution on the decompiled IL
)";

  static constexpr const char* kAst = R"(# Topic: ast (Structured HlFunction AST)

Returned in `out.ast` from `img.decompile(va, { capture_ast: true })`:
  out.ast.name                  // function name
  out.ast.params                // parameter list
  out.ast.body                  // nested statement tree ({ kind, text?, va?, children? })
  out.ast.switches              // extracted switch dispatchers ([{ va, case_count, cases: [...] }])
)";

  static constexpr const char* kDex = R"(# Topic: dex (Android APK / DEX / AXML / Dalvik-to-Java / JNI Bridge)

  const apk = xdec.openApk("app.apk")       // works on .apk or standalone .dex
  apk.info()                                // { is_apk, dex_names, native_libs, has_manifest }
  apk.decodeManifest()                      // formatted AndroidManifest.xml
  apk.listClasses(prefix="", grep="", hasNativeOnly=false, limit=200)
  apk.listMethods(className="", grep="", hasNativeOnly=false, limit=200)
  apk.listStrings(filter="", limit=200)
  apk.findXrefs(kind, query, className="", caseInsensitive=false, limit=200)
      // kind: "string" | "type" | "method" | "field" | "extends" | "impl"
  apk.disasmMethod(className, methodName)
  apk.decompileClass(className, deep=false)
  apk.decompileMethod(className, methodName, deep=false)
  apk.nativeLibs()                          // list of embedded .so paths
  apk.jniBridges(classFilter="", libFilter="") // static Java_* + RegisterNatives tables
  const so = apk.openSo("libfoo.so")        // returns full Image object (in-memory, zero temp files)
)";

  static constexpr const char* kWasm = R"(# Topic: wasm (WebAssembly Inspection, Decompilation & Anti-OLLVM)

  const m = xdec.openWasm("module.wasm")    // or `xdec run module.wasm` (binds global `wasm`)
  m.info()                                  // { num_types, num_imports, num_functions, num_exports, ... }
  m.listFunctions(grep="", limit=200)       // [{ code_index, func_index, name, export_name, params, results, code_size }]
  m.listExports()                           // [{ name, kind, kind_name, index, func_name? }]
  m.listImports()                           // [{ module, name, kind, type_index, func_index? }]
  m.listGlobals()                           // [{ index, imported, type, mutable, init_value, has_init, va }]
  m.listElements()                          // [{ table_index, offset, func_indices, func_names }]
  m.resolveTableSlot(slot, tableIdx=0)      // resolve call_indirect table slot -> function info or null
  m.listDataSegments() / m.readDataSegment(idx)
  m.readMemory(offset, len) -> Uint8Array   // assembled linear memory view across active data segments
  m.strings(grep="", minLen=4, limit=200)   // printable ASCII strings in active data segments
  m.callers(indexOrName, limit=200)         // direct callers of a defined or imported function
  m.callees(indexOrName)                    // direct callees and indirect call sites inside a function
  m.xrefs(addrOrStart, endOrOpts?, limit?)  // functions referencing constant / memory offset
  m.liftFunction(indexOrName)               // raw xdec IL (accepts export name, "wasm_func_<id>", or code_index)
  m.decompileFunction(indexOrName, {
    immutable_data: false,
    names: { "a.I": "js_host_helper" },     // rename host imports (adds extern provenance header)
    capture_ast: true,
    dump_il: false,
  })
  m.specializeFunction(indexOrName, {       // anti-OLLVM state-machine specialization
    state_regs: "auto" | ["l2"],            // omit or "auto" to auto-detect CFF state register
    max_nodes: 8192,
    names: {},
  })
  m.evalFunction(indexOrName, [arg0, ...], { // bit-exact IL interpreter (supports inter-procedural calls & signed ints)
    max_steps: 200000, max_depth: 32,
  })
)";

  static constexpr const char* kJsAst = R"HELP(# Topic: js (Built-in Babel-style ES2023 AST, Scope/Binding & Anti-OLLVM/VMP)

  const { parse, parseExpression, generate, traverse, transform, types: t, passes } = xdec.js;

  // 1. Standard ES2023 ESTree Parser & Codegen (bundled acorn 8.8.2, zero Node.js dep)
  const ast = parse(code, { locations: false });
  const out = generate(ast, { indent: "  ", compact: false });

  // 2. Babel-compatible Visitor Traversal with NodePath + Scope + Binding
  traverse(ast, {
    CallExpression(path) {
      const b = path.scope.getBinding(path.node.callee.name); // { constant, referencePaths, constantViolations }
      const ev = path.get("arguments.0").evaluate();          // folds constants & xdec.simplifyExpr MBA
      path.replaceWith(t.stringLiteral("decoded"));           // also replaceWithMultiple, remove, insertBefore/After
    },
  });

  // 3. Built-in Generic Deobfuscation Passes & Multi-Round Fixpoint Driver
  const res = transform(code, [
    passes.propertyNormalize(),                // a["b"] -> a.b, !0 -> true, void 0 -> undefined
    passes.sequenceSplit(),                    // split statement-level comma expressions
    passes.inlineConstants(),                  // inline immutable literal bindings via Scope
    passes.constantFold({ signedConst: true }),// literal + xdec.simplifyExpr MBA + dead branch elim
    passes.unflattenOrder(),                   // "3|0|2|1".split("|") order-array CFF
    passes.unflattenStateMachine({ seedState: {} }), // single-var & multi-var CFF unflattening
  ], { maxRounds: 6 });

  // 4. VMP Handler Discovery Helper (for lifting custom JS VMP -> xdec.createILBuilder)
  const handlers = xdec.js.summarizeSwitchHandlers(switchNode);
)HELP";

  static constexpr const char* kToolkit = R"HELP(# Topic: toolkit (JS Deobfuscation & Custom VMP Devirtualization)

  // 1. Isolated QuickJS sandbox (no fs/xdec access, enforces timeout & memory limit)
  const r = xdec.sandboxEval(code, { timeout_ms: 500, memory_limit: 16*1024*1024, globals: {} })
  // -> { ok, value, json, error, timed_out }

  // 2. General Algebra / MBA / Poly2 mod-2^k / KnownBits expression simplifier
  const s = xdec.simplifyExpr("(x ^ y) + 2 * (x & y)", { bits: 32, unsigned: false })
  // -> { simplified, is_const, value, changed, vars }

  // 3. Direct custom VMP bytecode -> xdec IL -> Decompile / Specialize / Eval
  const b = xdec.createILBuilder({ name: "vmp_fn", params: ["p0", "p1"], ret: "ret0", regs: ["r0", "pc"], bits: 32 })
  // b.block(va), b.const(v, bits), b.readReg/writeReg, b.binary/unary/cast/select, b.load/store,
  // b.branch/condBranch/ret, b.seedMemory(baseVa, bytes, immutable), b.decompile(), b.specialize(), b.eval(args)
)HELP";

  static constexpr const char* kExec = R"(# Topic: exec (Deterministic Bit-Exact IL Interpreter)

Run directly on any decompile result `out = img.decompile(va)`:
  const res = out.exec({
    args: [0x100000, 16],                   // sets x0..x7
    regs: { x8: 42 },                       // optional extra registers (Number or BigInt)
    mem:  { 0x100000: new Uint8Array([...]) }, // seed guest memory
    max_steps: 100000,
  });
  res.stop                                  // "return" | "call" | "intrinsic" | "unimplemented" | ...
  res.ret                                   // return value (BigInt)
  res.regs                                  // { x0: ..., x1: ... }
  res.readBytes(addr, len) -> Uint8Array    // inspect mutated output buffers
)";

  static constexpr const char* kFs = R"(# Topic: fs & helpers (Unrestricted Local I/O + Binary Utils)

  fs.readText(path) -> string
  fs.writeText(path, text)
  fs.readBytes(path) -> Uint8Array
  fs.writeBytes(path, uint8Array)
  fs.exists(path) -> bool
  fs.listDir(path) -> string[]
  zlib.inflate(uint8Array) -> Uint8Array    // raw RFC-1951 inflate
  hex(n) -> "0x..."
  hexdump(uint8Array, baseVa=0) -> string
)";

  if (key.empty() || key == "overview" || key == "all" || key == "index") return kOverview;
  if (key == "image" || key == "binary" || key == "macho" || key == "elf" || key == "objc" ||
      key == "xrefs")
    return kImage;
  if (key == "decompile" || key == "c") return kDecompile;
  if (key == "ast" || key == "hl") return kAst;
  if (key == "dex" || key == "apk" || key == "jni" || key == "java") return kDex;
  if (key == "wasm" || key == "webassembly") return kWasm;
  if (key == "js" || key == "babel" || key == "jsast" || key == "deobf") return kJsAst;
  if (key == "toolkit" || key == "vmp" || key == "sandbox" || key == "il" || key == "algebra")
    return kToolkit;
  if (key == "exec" || key == "interp" || key == "interpreter") return kExec;
  if (key == "fs" || key == "io" || key == "zlib") return kFs;
  return std::string{"Unknown help topic '"} + std::string{topic} +
         "'. Available topics: overview, image, decompile, ast, dex, wasm, js, toolkit, exec, fs.\n\n" +
         kOverview;
}

}  // namespace js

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

  js::initImageClass(impl_->ctx);
  js::initDexClass(impl_->ctx);
  js::initWasmClass(impl_->ctx);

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
  js::initToolkitApis(ctx, xdecObj);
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
