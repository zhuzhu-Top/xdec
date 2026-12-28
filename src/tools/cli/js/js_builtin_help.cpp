// Built-in `xdec.help(topic?)` reference text.
#include "js/js_bind_internal.h"

#include <string>
#include <string_view>

namespace xdec::cli::js {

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

}  // namespace xdec::cli::js
