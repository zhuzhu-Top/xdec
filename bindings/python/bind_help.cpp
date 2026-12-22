#include "common.h"

#include <algorithm>
#include <cctype>
#include <string>

namespace xdec::pybind {

namespace {

[[nodiscard]] std::string toLowerCopy(std::string_view s) {
  std::string out(s);
  for (char& ch : out) {
    ch = static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
  }
  return out;
}

constexpr const char* kOverview = R"(# xdec Python API Map (call xdec.help("<topic>") for full signatures & recipes)

Pre-bound globals in `xdec py` / `xdec serve --mcp`:
  xdec          Full xdec Python module
  img           Active native BinaryImage (ELF / Mach-O / dyld shared cache), if opened
  apk           Active Android DexWorkspace (APK / DEX), if opened
  targets       dict[alias -> Image | DexWorkspace] of all opened targets
  open_target   open_target(path, alias=None) -> Image or DexWorkspace
  _last_out     Full untruncated stdout from the previous xdec_eval call

Topics — pass any name to xdec.help("<topic>"):
  "image"       BinaryImage: info, sections, symbols, functions, strings, objc, xrefs,
                callers, callees, disasm, data, coverage, read_bytes/u8/u16/u32/u64/cstring
  "decompile"   img.decompile(addr_or_sym, ...), analyze_program(), decompile_from_il()
  "ast"         Dual-View HlFunction/HlStmt/HlExpr, provenance (il_expr/il_op), summarize_case_effects
  "dex"         APK/DEX: info, decode_manifest, list_classes/methods/strings, find_xrefs,
                disasm_method, decompile_class/method, native_libs, open_so, jni_bridges
  "il"          RegisterFile, FunctionBuilder, Function, ExprOp, OpCode, AbiSpec
  "devirt"      LayeredMemory, MemoryRegion, Specializer, DiffVerifier (custom VM devirt)
  "exec"        il.Interpreter, il.ExecMemory, exec.ExecSession (bit-exact verification)

Quick 1-liners:
  img.info()
  img.functions("crypt*", limit=20)
  img.strings("AES", limit=20)
  img.xrefs(0x100004000)
  out = img.decompile(0x100001000); print(out.c_text)
  apk.jni_bridges("com.example.App")
)";

constexpr const char* kTopicImage = R"(# Topic: image (xdec.Image — ELF64, Mach-O, dyld shared cache)

Opening:
  img = xdec.Image.open(path)              # auto-detects ELF / Mach-O / dyld shared cache

Inspection & Memory:
  img.arch                                 # xdec.Arch enum (AArch64, ...)
  img.entry                                # entry point VA (int)
  img.info()                               # dict: path, format, kind, arch, entry, sections, symbols, relocs
  img.sections()                           # list[dict]: name, va, size, file_offset, r/w/x
  img.symbols(grep="", kind="", limit=200) # kind: ""|"func"|"import"|"export"|"data"
  img.functions(grep="", limit=200)        # defined functions + ObjC methods + LC_FUNCTION_STARTS
  img.strings(grep="", min_len=4, limit=200) # CStrings + Mach-O CFStrings
  img.objc(cls="", sel="", limit=200)      # Mach-O ObjC classes, superclasses, ivars, methods
  img.symbol_at(va) -> str | None
  img.find_symbol(name) -> int | None
  img.read_bytes(va, size) -> bytes
  img.read_u8(va) / read_u16(va) / read_u32(va) / read_u64(va) -> int
  img.read_cstring(va, max_len=512) -> str
  img.data(va, count=16)                   # structured pointer / CFString / selref / qword dump

Navigation, Disassembly & Analysis:
  img.disasm(va, count=20)                 # list[dict]: va, hex, text
  img.xrefs(target_va, limit=200)          # direct calls/branches + ADRP+ADD/LDR/STR refs
  img.callers(target_va, depth=1, limit=100) # recursive callers up to depth N
  img.callees(func_va)                     # direct/stub/branch-island callees inside function
  img.coverage(limit=20)                   # AArch64 spec coverage summary across executable code
  img.discover_roots() -> list[int]
  img.is_write_free_data(va, size=8) -> bool
  img.symbolic_import_map() -> dict[int, str]
  img.make_layered_memory(fold_write_free_data=False, bind_symbolic_imports=False)
)";

constexpr const char* kTopicDecompile = R"(# Topic: decompile (Native C/ObjC & Mid-Pipeline IL Decompilation)

Single-function decompilation:
  out = img.decompile(
      entry,                     # int VA OR str symbol/ObjC method name
      structured_exprs=True,
      allow_unresolved=True,
      max_rounds=8,
      max_span=0,
      capture_ast=True,          # populates out.ast (HlFunction)
      callsite_facts=None,       # optional CallSiteFacts from analyze_program()
      memory=None,               # optional LayeredMemory overlay
      fold_write_free_data=True,
      lang="c",                  # "c" or "objc"
  )
  out.c_text                     # str: clean Hex-Rays-style C or ObjC
  out.ast                        # HlFunction | None (Dual-View structured AST)
  out.il                         # il.Function (post-optimization Vars IL)
  out.labeled_blocks             # int: remaining goto label count

Whole-program IPA propagation:
  prog = img.analyze_program(roots=[0x1000], max_functions=128, max_depth=6)
  facts = prog.facts_for(0x2000)
  out = img.decompile(0x2000, callsite_facts=facts)

Mid-pipeline decompilation (custom VMs / synthetic IL):
  out = xdec.decompile_from_il(fn, abi=..., memory=..., regions=[...], names={...})
)";

constexpr const char* kTopicAst = R"(# Topic: ast (Dual-View HlFunction / HlStmt / HlExpr)

Obtain from `out = img.decompile(va, capture_ast=True)`:
  ast = out.ast                  # xdec.ast.HlFunction
  ast.name, ast.params, ast.body # structured statement tree
  ast.find_switches()            # locate switch dispatchers directly
  stmt.kind, stmt.va, stmt.il_op # provenance link back to SSA IL OpId
  expr.kind, expr.il_expr        # provenance link back to hash-consed IL ExprId
  xdec.ast.summarize_case_effects(out.il, switch_stmt)  # per-case register/memory effect summary
)";

constexpr const char* kTopicDex = R"(# Topic: dex (Android APK / DEX / AXML / Dalvik-to-Java / JNI Bridge)

Opening:
  apk = xdec.dex.DexWorkspace.open("app.apk")   # works for .apk or standalone .dex
  apk.info()                                     # dict: is_apk, dex_names, native_libs, has_manifest
  apk.decode_manifest()                          # formatted AndroidManifest.xml (AXML -> XML)

Discovery & Cross-References:
  apk.list_classes(prefix="", grep="", has_native_only=False, limit=200)
  apk.list_methods(class_name="", grep="", has_native_only=False, limit=200)
  apk.list_strings(filter="", limit=200)
  apk.find_xrefs(kind, query, class_name="", case_insensitive=False, limit=200)
      # kind: "string" | "type" | "method" | "field" | "extends" | "impl"
  apk.disasm_method(class_name, method_name) -> str

Java Decompilation:
  apk.decompile_class(class_name, deep=False, dump_il=False) -> str
  apk.decompile_method(class_name, method_name, deep=False, dump_il=False) -> str

Cross-Layer JNI + Embedded Native .so:
  apk.native_libs() -> list[str]
  apk.jni_bridges(class_filter="", lib_filter="") # static Java_* + RegisterNatives JNINativeMethod
  so = apk.open_so("libfoo.so")                   # returns full xdec.Image (in-memory, no temp file!)
  print(so.decompile(va).c_text)
)";

constexpr const char* kTopicIl = R"(# Topic: il (Typed SSA Intermediate Language & FunctionBuilder)

Submodule `xdec.il`:
  rf = xdec.il.RegisterFile()
  r0 = rf.add("r0", 64, xdec.il.RegClass.General)
  b = xdec.il.FunctionBuilder(xdec.Arch.Custom64, rf, 0x1000, "my_vm_fn")
  blk = b.create_block(0x1000); b.set_insert_point(blk)
  # Build expressions: b.i64(k), b.read_reg(r0), b.add/sub/mul/xor/and_/or_/shl/shr_u/load/store/cmp/select
  b.write_reg(r0, ...); b.ret()
  fn = b.finalize(xdec.il.Maturity.Cfg)
  out = xdec.decompile_from_il(fn, abi=...)
)";

constexpr const char* kTopicDevirt = R"(# Topic: devirt (Library-First VM Devirtualization SDK)

Submodule `xdec.devirt`:
  mem = img.make_layered_memory(fold_write_free_data=True, bind_symbolic_imports=True)
  mem.add_overlay(base_va, raw_bytes, immutable=True)
  reg = xdec.devirt.MemoryRegion(...)            # PrivateStack / ReadOnlyTable / GlobalMutable
  spec = xdec.devirt.Specializer(...)            # state-driven constant-propagation CFG specialization
  verifier = xdec.devirt.DiffVerifier(...)       # bit-exact comparison between original and devirt IL
)";

constexpr const char* kTopicExec = R"(# Topic: exec (Deterministic IL Interpreter & Execution Session)

IL Interpreter (bit-exact verification):
  mem = xdec.il.ExecMemory()
  mem.seed(0x400000, b"...")
  interp = xdec.il.Interpreter(out.il, memory=mem)
  ret = interp.call(args=[0x400000, 16])         # executes across blocks, phis, and calls
  got = mem.read(0x400000, 16)

Native ExecSession (raw binary emulation + trace):
  sess = xdec.exec.ExecSession(...)
)";

}  // namespace

std::string helpTextForTopic(std::string_view topic) {
  const std::string key = toLowerCopy(topic);
  if (key.empty() || key == "overview" || key == "all" || key == "index") {
    return kOverview;
  }
  if (key == "image" || key == "binary" || key == "macho" || key == "elf" || key == "objc" ||
      key == "xrefs") {
    return kTopicImage;
  }
  if (key == "decompile" || key == "c" || key == "ipa") {
    return kTopicDecompile;
  }
  if (key == "ast" || key == "hl") {
    return kTopicAst;
  }
  if (key == "dex" || key == "apk" || key == "jni" || key == "java") {
    return kTopicDex;
  }
  if (key == "il" || key == "ir" || key == "builder") {
    return kTopicIl;
  }
  if (key == "devirt" || key == "vm" || key == "memory" || key == "specializer") {
    return kTopicDevirt;
  }
  if (key == "exec" || key == "interp" || key == "interpreter" || key == "sim") {
    return kTopicExec;
  }
  return std::string{"Unknown help topic '"} + std::string{topic} +
         "'. Available topics: overview, image, decompile, ast, dex, il, devirt, exec.\n\n" +
         kOverview;
}

void bindHelp(py::module_& m) {
  m.def("help", &helpTextForTopic, py::arg("topic") = "",
        "Return concise API map or topic-specific Python signatures and recipes "
        "(topics: image, decompile, ast, dex, il, devirt, exec).");
}

}  // namespace xdec::pybind
