# xdec Reference: CLI, MCP Tools & `pyxdec` Python API

## 1. CLI Command Reference

### Inspection & Navigation
| Command | Usage | Notes |
|---|---|---|
| `info` | `xdec info <binary>` | Arch, format, entry, segments, symbol summary |
| `sections` | `xdec sections <binary>` | Section VAs, sizes, permissions, file offsets |
| `symbols` | `xdec symbols <binary> [count] [--grep P] [--kind func\|import\|export\|data] [--limit N]` | Symbol search |
| `functions` | `xdec functions <binary> [--grep P] [--limit N] [--json]` | Functions & ObjC methods |
| `objc` | `xdec objc <binary> [--class P] [--sel P] [--limit N] [--json]` | Mach-O ObjC classes, ivars, methods |
| `strings` | `xdec strings <binary> [--grep P] [--min-len N] [--section S] [--limit N] [--xrefs] [--json]` | CStrings & CFStrings |
| `xrefs` | `xdec xrefs <binary> <va\|sym\|sel:name\|str:text>` | Spec-driven ADRP+ADD/LDR & branch xrefs |
| `callers` | `xdec callers <binary> <target> [--depth N] [--limit N] [--json]` | Multi-hop caller graph |
| `callees` | `xdec callees <binary> <fn> [--json]` | Direct, stub, branch-island & ObjC callees |
| `data` | `xdec data <binary> <va> [count] [--json]` | Structured pointer/CFString/selref table dump |
| `read` | `xdec read <binary> <va> <size>` | Relocated memory hex + ASCII dump |
| `images` / `cache-locate` | `xdec images <cache> [N]` / `xdec cache-locate <cache> <va>` | dyld shared cache inspection |

### Decompilation, IR & Emulation
| Command | Key Flags |
|---|---|
| `decompile <bin> <va\|-s sym\|--match glob>` | `-o <file>`, `--out-dir <dir>`, `-j <N>`, `--lang c\|objc`, `--allow-unresolved`, `--rounds <N>`, `--discovery-cap <N>`, `--max-span <B>`, `--ipa`, `--ipa-root <va>`, `--ipa-depth <N>`, `--ipa-max-funcs <N>`, `--caller <va>`, `--types <hdr\|android-ndk\|ios-sdk>`, `--syscall-table <name\|none>`, `--tracedb <dir> --trace-id <N>`, `--plugin <path>`, `--no-default-plugins`, `--dump-il`, `--profile`, `-v` |
| `observe <bin> <va>` | `--to <maturity>`, `--out <dir>`, `--rounds <N>`, `--plugin <path>` |
| `disasm <bin> <va> <n>` / `lift <bin> <va> <n>` | Disassemble or print raw lifted IL for `n` instructions |
| `exec <bin> <workload>` / `memdump <bin> <out>` | Scripted block execution / dump unified relocated image |
| `coverage <bin> [rows]` / `spec <xspec> [out]` | Unimplemented encoding report / validate `.xspec` |
| `types parse <hdr\|preset>...` | `-o <out.json>`, `--definitions` |

### Android APK / DEX Subcommands (`xdec dex <subcmd>`)
| Subcommand | Usage |
|---|---|
| `info` | `xdec dex info <apk\|dex>` |
| `manifest` | `xdec dex manifest <apk>` |
| `classes` | `xdec dex classes <apk\|dex> [--prefix P] [--grep G] [--native] [--limit N]` |
| `methods` | `xdec dex methods <apk\|dex> [--class C] [--grep G] [--native] [--limit N]` |
| `strings` | `xdec dex strings <apk\|dex> [--grep G] [--limit N]` |
| `xrefs` | `xdec dex xrefs <apk\|dex> <string\|type\|method\|field\|extends\|impl> [target] [--class C] [--fuzzy-class] [--ci] [--limit N]` (`method`/`field` accept `name --class C`, `Lcls;->name[(Args)Ret]`, `cls::name`, `cls.name`, or omit `target` with `--class C`; `type` scans `new-instance`/`check-cast`/`const-class` — use `method --class C` for static/JNI classes) |
| `disasm` | `xdec dex disasm <apk\|dex> <class> <method>` |
| `decompile` | `xdec dex decompile <apk\|dex> <class> [method] [--deep] [--dump-il]` |
| `jni` | `xdec dex jni <apk> [--class C] [--abi arm64-v8a]` |

---

## 2. MCP Server Tool Catalog

### Native Binary Server (`xdec serve <binary> --mcp`)
Exposes **11 tools** with persistent in-memory image state:
- `xdec_info`, `xdec_objc`, `xdec_functions`, `xdec_strings`, `xdec_xrefs`, `xdec_data`, `xdec_callers`, `xdec_callees`, `xdec_disasm`, `xdec_read`, `xdec_decompile`

### Android APK Server (`xdec serve <app.apk> --mcp`)
Exposes **10 tools** spanning DEX + lazy-loaded native `.so` images:
- `xdec_apk_info`, `xdec_apk_manifest`
- `xdec_dex_classes`, `xdec_dex_methods`, `xdec_dex_strings`, `xdec_dex_xrefs`
- `xdec_dex_disasm`, `xdec_dex_decompile`
- `xdec_jni_bridge` (maps Java `native` methods to `.so` exports / `RegisterNatives` targets)
- `xdec_so_decompile` (lazy-loads `.so` from APK and decompiles with default plugins enabled)

---

## 3. `pyxdec` Python API Quick Reference

Import with `PYTHONPATH=build/bin python3` (or installed wheel):

### Native Images & Decompilation (`xdec`)
- `img = xdec.Image.open(path)`
  - Properties: `img.arch`, `img.entry`
  - Queries: `img.read_bytes(va, size)`, `img.symbol_at(va)`, `img.find_symbol(name)`, `img.symbolic_import_map()`, `img.is_write_free_data(va, size)`, `img.discover_roots()`
  - Memory: `img.make_layered_memory(fold_write_free_data=True)` -> `LayeredMemory`
  - Lifting / Decompilation: `img.lift(entry, ...)`, `img.decompile(entry, structured_exprs=True, allow_unresolved=True, memory=..., fold_write_free_data=...)`, `img.analyze_program(roots, ...)`
- `xdec.decompile_from_il(fn, abi=..., memory=..., regions=..., ...)` -> runs full SSA / Algebra / RegionMem2Reg / RegionDSE / Structuring / C emission pipeline on any `Cfg`-maturity `il.Function`

### Android APK / DEX (`xdec.dex`)
- `ws = xdec.dex.DexWorkspace.open(path)` (or `from_dex_bytes(data)` / `from_apk_bytes(data)`)
  - `ws.is_apk`, `ws.decode_manifest()`
  - `ws.list_classes(prefix="", grep="", has_native_only=False, limit=0)`
  - `ws.list_strings(filter="", limit=0)`
  - `ws.decompile_class(class_name, deep=False, dump_il=False)`
  - `ws.decompile_method(class_name, method_name, deep=False, dump_il=False)`

### Multi-Level IL & Execution (`xdec.il`)
- `xdec.il.Type`: `integer(bits)`, `floating(bits)`, `boolean()`, `flags()`
- `xdec.il.RegisterFile`: `add(name, bits, cls)`, `add_sub_register(...)`, `find(name)`, `root_of(reg)`
- `xdec.il.FunctionBuilder(arch, rf, entry_va, name)`: `create_block`, `set_insert_point`, `i8/i16/i32/i64`, `add/sub/mul/and_/or_/xor_/shl/lshr/ashr/rotr/rotl/cmp/select/zext/sext/trunc/extract/concat`, `read_reg/write_reg/load/store`, `branch/cond_branch/indirect_branch/call/call_void/ret`, `finalize(Maturity.Cfg)`
- `xdec.il.ExecMemory`: `seed(va, bytes)`, `read(va, size)`, `write(va, bytes)`, `clear_delta()`
- `xdec.il.Interpreter(fn, memory=...)`: `write_register`, `read_register`, `run_block`, `run_function`, `call(args=[...], abi=...)`

### Devirtualization & Analysis (`xdec.devirt`, `xdec.analysis`, `xdec.ast`)
- `xdec.devirt.LayeredMemory(img)` -> `add_overlay(base_va, data, immutable=...)`, `read_bytes`, `is_immutable`
- `xdec.devirt.MemoryRegion(name, kind, ...)` + `MemoryRegionMap` (`PrivateStack`, `PrivateRegFile`, `call_clobbered`)
- `xdec.devirt.SpecializerState` + `xdec.devirt.specialize(fn, ...)` (context-sensitive `(block, StateKey)` partial evaluation)
- `xdec.analysis.AbiSpec(name, sp, int_args, int_rets, callee_saved)` / `AbiSpec.aarch64()`
- `xdec.analysis.summarize_case_effects(fn, il_blocks)` / `decompose_indexed_slot(fn, addr)`
- `res.ast.find_all(xdec.ast.StmtKind.Switch)` / `stmt.collect_il_blocks()`

---

## 4. Core Pass Pipeline (Reference Order)

1. **Discovery & Lifting**: `SpecEngine::lift` + `WriteFreeDataIndex` + `LazyTableIndex` → multi-round adaptive settle (`Fast` / `Deep`)
2. **Local & CFG**: `local-simplify` (`fold` + `copyprop` + `dce`) → `cfg-finalize` → `trampoline-fold`
3. **SSA & Optimization**: `ssa-construct` → `ssa-optimize` (`flags` → `sccp` → `algebra` [`AffineSum` / `BoolNorm` / `DemandedBits` / `BoolVal` / `SiMBA` / `Poly2`] → `small-domain` → `dom-cond` → `phis` → `narrow-phis` → `dce`) → `const-fold-memory` → `stack-prop` → `region-mem2reg` / `region-dse` (incl. S3 self-defining dead slots)
4. **Resolution**: `fold-resolved-branch` → `resolve-indirect` → `resolve-call` → `recover-syscall` / `recover-tailcall`
5. **Emission**: `vars` / `apply-types` → `structure` (loop/dom-tree clustered layout) → `ast_lower` → `hl_simplify` + `hl_goto_elim` → `backend_c` / `backend_objc` / `backend_java`
