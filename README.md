

# xdec

**General-Purpose, Self-Contained, Library-First Multi-Level IL Decompiler & Devirtualization Infrastructure**

![Build & Release](https://github.com/zhuzhu-Top/xdec/actions/workflows/ci.yml/badge.svg)
![Release](https://img.shields.io/github/v/release/zhuzhu-Top/xdec?include_prereleases&label=Release)
![Latest Release](https://img.shields.io/github/v/release/zhuzhu-Top/xdec)
![Platform](https://img.shields.io/badge/platform-Windows%20%7C%20macOS%20%7C%20Linux-blue)
![C++20](https://img.shields.io/badge/C%2B%2B-20-00599C?logo=cplusplus)
[![License: MITNC-1.0](https://img.shields.io/badge/License-MITNC--1.0-red.svg)](LICENSE)

**English** | [简体中文](README.zh-CN.md) | [日本語](README.ja.md) | [한국어](README.ko.md) | [Русский](README.ru.md)



---

**xdec** lifts AArch64 machine code, WebAssembly (WASM 1.0+), Android Dalvik/DEX bytecode, and custom virtual-machine bytecode into a unified typed SSA Intermediate Language (IL), simplifies obfuscated control flow (OLLVM / VMP / lazy dispatch tables) and Mixed Boolean-Arithmetic (MBA) expressions using closed algebraic normalizers, eliminates reducible `goto`/`label` spaghetti into clean structured C / Objective-C / Java, and ships a zero-config embedded QuickJS-ng scripting engine (`xdec run` / `xdec js`) with built-in Babel-style ES2023 JS AST (`xdec.js`) plus `pyxdec` Python bindings and a bit-exact execution verification loop.

> Regression status: **1,119 Catch2 unit tests passing across Windows, macOS & Linux** · `pyxdec` **pytest passing** · **Zero warnings under strict C++20** · **Self-contained 128-register VM devirtualization sample bit-exact verified**

---

## Core Capabilities

| Capability                                                            | Highlights                                                                                                                                                                                                                                                                                                                                                                                   |
| --------------------------------------------------------------------- | -------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| **Spec-Driven Native Analysis (**`SpecEngine`**)**                    | Architecture-independent `SpecEngine::stepAbstract` drives lifting, xrefs, PLT/GOT resolution, callee arity, call ABI, outlined fragments, whole-image `WriteFreeDataIndex`, and pure-static `LazyTableIndex` (resolving runtime lazy-initialized dispatch tables without dynamic tracing)                                                                                                   |
| **Android APK / DEX / JNI Frontend (**`xdec_dex`**)**                 | Streaming mmap APK ZIP & AXML `AndroidManifest.xml` decoder, DEX 035–041 loader, zero-index parallel cross-reference search (`string`/`type`/`method`/`field`/`extends`/`impl`), Dalvik-to-Java decompilation (`--deep` obfuscation path), `JniBridgeIndex`, and unified APK+`.so` MCP server (`serve app.apk --mcp`)                                                                        |
| **WebAssembly Frontend (**`xdec_wasm`**)**                            | Native WASM 1.0 + sign-ext + bulk-memory + SIMD fallback lifter into `xdec::il`, mutable `global.set` preservation, `callers`/`callees`/`xrefs`/table-slot resolution, automatic OLLVM CFF `specializeFunction`, and bit-exact inter-procedural `evalFunction` (see [samples/wasm/README.md](samples/wasm/README.md))                                                                        |
| **Embedded QuickJS-ng & Babel-style JS AST (**`xdec.js`**)**          | Zero-dependency `xdec run` / `xdec js` persistent local session; built-in lazy-loaded ES2023 ESTree parser (`acorn 8.8.2`), `generate`, Babel-compatible `traverse`/`NodePath`/`Scope`/`Binding`, generic deobfuscation `passes.*` (MBA + single/multi-var CFF unflattening), `xdec.sandboxEval`, `xdec.simplifyExpr`, and `xdec.createILBuilder` (see [docs/30-js-deobf-architecture.md](docs/30-js-deobf-architecture.md)) |
| **Closed Algebraic & MBA Normalizers**                                | Modular mathematical normalizers: `AffineSum` (\(\mathbb{Z}/2^W\mathbb{Z}\) ring including `~(~x ± C)`), width-independent `1..128`-bit `BoolNorm` (NEON SIMD De Morgan / absorption / XOR / bit-clear), top-down `DemandedBits`, closed `BoolVal(p, vT, vF)` algebra, Layer-1 SiMBA (Möbius) + Layer-2 degree-2 Poly2 MBA, `PatternMatch` idioms, and oracle-verified `AlgebraRuleRegistry` |
| **Aggressive Goto Elimination & Clean Output**                        | Loop/dom-tree clustered layout + `hl_goto_elim` (Skip-If, short-circuit `&&`, loop-label hoisting, back-edge `do-while`/`while` recovery, single-use block relocation, bounded pure-exit tail duplication); Hex-Rays-style clean C defaults (no noisy `sub_`*/`extern g_*` preamble boilerplate, legal intrinsic names, bounded expression hoisting)                                         |
| **Library-First Devirtualization (**`xdec_devirt` **+** `pyxdec`**)** | Dual-View structured AST (`HlStmt`/`HlExpr` with `il_expr`/`il_op` provenance), `summarizeCaseEffects`, custom `AbiSpec` + `FunctionBuilder` + `decompileFromIL()`, `LayeredByteReader`, `RegionMem2Reg` (`TransitiveSubst`), `RegionDSE` (including self-defining dead `PrivateStack` slot elimination), `devirt::Specializer`, and `DiffVerifier`                                          |
| **High-Throughput OLLVM Recovery**                                    | Dom-tree DFS `dom-cond`, generation-stamped flat SCCP rewriting, adaptive Fast/Deep settle rounds, scatter-dispatcher & multi-target jump-table recovery; decompiles 4,348-block ARM64 OLLVM+lazy-table functions in ~8s and scales to 67k+ BB flattened functions                                                                                                                           |
| **Mach-O / ObjC / dyld Shared Cache & IPA**                           | `--lang objc` (`objc_libcxx` resolves selectors, ivars, protocols, CFStrings), split dyld shared cache unified view, interprocedural caller propagation (`--ipa --ipa-root` / `--caller`), and persistent stdio MCP server (`serve <bin> --mcp`, 11 native tools)                                                                                                                            |
| **Multi-Level IL & Full-Width SSA**                                   | `Lifted` → `Local` → `CFG` → `SSA` → `Resolved` → `Vars` → `Structured` → `Typed`; full scalar, flag, stack-pointer, and `v0..v31`/`d0..d31`/`q0..q31` FP/NEON vector SSA with IEEE-754 ops                                                                                                                                                                                                  |
| **Plugin System & Deterministic Execution**                           | Versioned plugin ABI (`XDEC_PLUGIN_ABI_VERSION = 2`) keeping core sample-agnostic (see [docs/00-core-vs-plugin-prompt.md](docs/00-core-vs-plugin-prompt.md)); `ExecSession` + `il::Interpreter` (cross-block Phis, multi-function calls, bit-exact verification)                                                                                                                             |

---

## Supported Targets

| Dimension | Support |
|---|---|
| **Architectures** | AArch64 (native `.xspec` lifter), `Arch::Wasm32` (WebAssembly 1.0+), `Arch::Dalvik` (Android DEX 035–041), `Arch::Custom32` / `Arch::Custom64` (mid-pipeline entry for custom virtual ISAs) |
| **Binary & Package Formats** | ELF64 (`.so`, executables), Mach-O (iOS/macOS binaries & dylibs with read-only `mmap`, `__objc_`*, `__unwind_info`), dyld shared cache, WebAssembly (`.wasm`), Android APK (ZIP + AXML + multi-DEX + embedded `.so`), JavaScript (ES2023 AST via `xdec.js`) |
| **Target Profiles** | Android NDK / AArch64 Linux / iOS Mach-O — inferred automatically by `TargetProfile` |
| **EntryReg** | iOS loader-leaked entry registers (`x21`/`x22` dyld base, `x28` kernel residue) resolved via `TargetProfile` formulas + companion images (see [docs/21-entry-reg-platform.md](docs/21-entry-reg-platform.md)) |
| **Obfuscation** | VMP bytecode VMs (register/stack machines, rolling keys), OLLVM control-flow flattening, scatter-dispatchers, lazy-initialized function tables, MBA (linear, poly2, 128-bit NEON), opaque predicates |

---

## Quick Start

### Option 1: Prebuilt Binaries (Recommended — No Build Required)

Download the portable archive for your platform from [GitHub Releases](https://github.com/zhuzhu-Top/xdec/releases) (or grab the latest `master` build from [Actions CI](https://github.com/zhuzhu-Top/xdec/actions/workflows/ci.yml)). Extract and run immediately — each bundle includes `xdec`, bundled plugins (`objc_libcxx`, `ollvm_deobf`), `xdec_helpers.h`, `specs/`, and `types/`:

| Platform | Archive |
|---|---|
| **Windows (x86_64)** | `xdec-<tag>-windows-x86_64.zip` (standalone runtime DLLs bundled, no MSYS2 required) |
| **macOS (Apple Silicon)** | `xdec-<tag>-macos-arm64.tar.gz` |
| **macOS (Intel)** | `xdec-<tag>-macos-x86_64.tar.gz` |
| **Linux (x86_64)** | `xdec-<tag>-linux-x86_64.tar.gz` |

> **Releasing a new version**: Push a `v`* tag (e.g., `git tag v0.2.0 && git push origin v0.2.0`) or manually trigger the `Release` workflow in GitHub Actions to build all four platforms, generate `SHA256SUMS.txt`, and publish the GitHub Release automatically.

### Option 2: Build from Source

#### Requirements

- **CMake** ≥ 3.22, **Ninja**, and a **C++20** compiler (tested with GCC 13/14+, Apple Clang 15/16+)
- **Catch2** — automatically fetched if not installed locally
- **Python 3.12+ &** `pybind11` *(optional — enable* `-DXDEC_BUILD_PYTHON=ON` *to build* `pyxdec`*)*

#### Build Commands

```bash
git clone https://github.com/zhuzhu-Top/xdec.git
cd xdec
cmake -B build -G Ninja -DCMAKE_BUILD_TYPE=RelWithDebInfo -DXDEC_BUILD_PYTHON=ON
cmake --build build --parallel
```

Build outputs are placed in `build/bin/`:

- `xdec` / `xdec.exe` — CLI & MCP Server (native + APK/DEX)
- `xdec_tests` / `xdec_tests.exe` — Catch2 unit test suite (1,119 test cases)
- `objc_libcxx.{so,dylib,dll}` & `ollvm_deobf.{so,dylib,dll}` — bundled plugins
- `xdec.*.so` / `xdec.*.pyd` — `pyxdec` Python extension module (when `XDEC_BUILD_PYTHON=ON`)
- `xdec_helpers.h` — portable helper header included by generated C output

---

## Usage Examples

### Android APK / DEX Inspection, Java Decompilation & JNI Bridge

```bash
xdec dex info app.apk
xdec dex manifest app.apk
xdec dex jni app.apk --abi arm64-v8a
xdec dex xrefs app.apk string "af-sdk-signature"
xdec dex decompile app.apk com.example.Signer sign --deep

# Unified APK + lazy-loaded native .so MCP Server (10 tools)
xdec serve app.apk --mcp
```

### Decompile Native Binaries

**Android ELF** `.so` **(OLLVM + lazy tables + MBA)**:

```bash
xdec decompile libsdk_bc_lib.so 0x328eb4 --allow-unresolved --profile -o sub_328eb4.c
```

**iOS Mach-O (C / Objective-C, IPA caller propagation, exploration & MCP Server)**:

```bash
xdec decompile MyApp 0x100023290 --lang objc --allow-unresolved -o out.m
xdec decompile MyApp 0x100007eb0 --ipa --ipa-root 0x100003d30 --allow-unresolved -o callee.c
xdec decompile MyApp 0x11475c4c8 --plugin ./ollvm_deobf.dll -o sub_11475c4c8.c
xdec callers MyApp 0x10475b5e4 --depth 1
xdec callees MyApp 0x1017b6c9c
xdec serve MyApp --mcp
```

**dyld shared cache** — open split caches as one unified address space (see [docs/22-dyld-shared-cache.md](docs/22-dyld-shared-cache.md)):

```bash
xdec info dyld_shared_cache_arm64
xdec images dyld_shared_cache_arm64
xdec cache-locate dyld_shared_cache_arm64 0x192464d44
xdec decompile dyld_shared_cache_arm64 0x192464D44 -o sub_192464d44.c --rounds 4 --discovery-cap 36 --allow-unresolved
```

### Run the Self-Contained VM Devirtualization Sample

The repository ships a sanitized 128-register custom VM sample in [`samples/rqt/`](samples/rqt/README.md) (no private binaries required):

```bash
PYTHONPATH=build/bin python3 samples/rqt/devirt_rqt.py
```

In under 1 second, it loads the `XIMG` payload, lifts the 333-basic-block `cs` function and its helpers, decompiles them via `xdec.decompile_from_il()` into `samples/rqt/output/`, and runs a bit-exact verification comparing pre-optimization `Cfg` IL against post-optimization `Vars` IL using `xdec.il.Interpreter`.

### Common Decompile Options

```text
-o <file.c>                     Write output to file
--lang <c|objc>                 Output dialect (default: c; objc recommended for Mach-O)
--plugin <path>                 Load plugin shared library (repeatable)
--match <glob> --out-dir <dir>  Multi-threaded batch decompile by symbol glob (with -j <N>)
--rounds <n>                    Fixpoint discovery round cap (default: 8)
--allow-unresolved              Seal unresolved indirect branches instead of failing
--discovery-cap <n>             Max new targets admitted per branch per round (0 = unlimited)
--max-span <bytes>              Hard fence dropping discoveries beyond entry+bytes
--ipa --ipa-root <va>           Propagate caller context into obfuscated callees (or --caller <va>)
--types <header|preset>         Import C declarations (android-ndk / ios-sdk / custom header)
--syscall-table <name|none>     Syscall table (default: aarch64-linux)
--tracedb <dir> --trace-id <n>  Guide decompilation by a recorded tracedb execution path
--dump-il                       Print final Vars-maturity IL instead of C
--profile                       Print per-pass timing summary to stderr
--no-default-plugins            Disable auto-loading objc_libcxx on Mach-O images
```

### Environment Variables

| Variable | Purpose |
|---|---|
| `XDEC_LOG=driver=info,optimize=debug,algebra=debug` | Per-category diagnostic logging (`xdec log-categories`) |
| `XDEC_SPEC=<file.xspec>` | Override architecture spec file |
| `XDEC_SAMPLE_<KEY>=<path>` | Local L1 sample binary paths (see [samples/README.md](samples/README.md)) |

---

## Decompilation & Devirtualization Pipeline

```mermaid
flowchart LR
  BIN["ELF / Mach-O / dyld cache"] --> LOAD["BinaryImage\n+ WriteFreeData / LazyTable"]
  LOAD --> LIFT["SpecEngine Lift\n(specs/arm64)"]
  APK["Android APK / DEX"] --> DEX["xdec_dex\n(AXML + Dalvik Lifter + JNI)"]
  PY["Python / pyxdec\nFunctionBuilder + AbiSpec"] --> MID["decompileFromIL()\n(Custom32/64 or Native)"]
  LIFT --> LOCAL["Local Simplify\nFold + CopyProp + DCE"]
  LOCAL --> RESOLVE["Indirect Branch Resolution\nJump Tables + EntryReg + IPA"]
  RESOLVE --> SSA["SSA Construction\n(GPR + FP/Vector)"]
  DEX --> SSA
  MID --> SSA
  SSA --> OPT["SCCP + Dom-Cond (Dom-Tree DFS)\n+ AffineSum / BoolNorm / DemandedBits / SiMBA\n+ const-fold-memory + RegionMem2Reg / RegionDSE"]
  OPT --> VARS["Variable & Type Recovery"]
  VARS --> STRUCT["Loop/Dom-Tree Structuring\n+ HlFunction AST + hl_goto_elim"]
  STRUCT --> EMIT["C / ObjC / Java Backend\n+ Plugin HlAstTransform"]
  EMIT --> OUT["*.c / *.m / *.java + il::Interpreter Verification"]
```

---

## C++ Library & Python (`pyxdec`) API

### C++ SDK

```cpp
#include "xdec/api.h"

xdec::pass::Registry registry;
xdec::passes::registerBuiltinPasses(registry);

// Native binary entry
auto res = xdec::decompileToC(engine, reader, entry, registry, opts);

// Or feed custom virtual-ISA IL directly (bypassing the native lifter)
xdec::DecompileFromILOptions ilOpts;
ilOpts.abi = customAbi;
ilOpts.layeredMemory = &layeredMem;
ilOpts.regions = &regions;
auto vmRes = xdec::decompileFromIL(std::move(vmFn), registry, ilOpts);
```

### Python (`pyxdec`)

```python
import xdec

# 1. Native binary: static write-free memory folding + Dual-View (AST + IL + C)
img = xdec.Image.open("target.so")
mem = img.make_layered_memory(fold_write_free_data=True)
res = img.decompile(interp_va, structured_exprs=True, memory=mem, allow_unresolved=True)
switches = res.ast.find_all(xdec.ast.StmtKind.Switch)
summary = xdec.analysis.summarize_case_effects(res.il, switches[0].cases[0].il_blocks)

# 2. Android APK / DEX inspection & Java decompilation
ws = xdec.dex.DexWorkspace.open("app.apk")
java_src = ws.decompile_method("com.example.Signer", "sign", deep=True)

# 3. Custom VM ISA -> core optimizer -> bit-exact execution verification
v_fn = builder.finalize(xdec.il.Maturity.Cfg)
out = xdec.decompile_from_il(v_fn, abi=vm_abi, memory=mem, regions=regions)
ret = xdec.il.Interpreter(out.il, memory=xdec.il.ExecMemory()).call(args=[...], abi=vm_abi)
```

---

## AI Agent Integration (MCP & Built-In Agent Skill)

Beyond `xdec --help`, the repository ships a dedicated project-level **Agent Skill** so AI coding/reverse-engineering agents immediately understand `xdec`'s full CLI, MCP, and `pyxdec` workflows:

- **Skill entrypoint**: [`.cursor/skills/xdec-reverse-workflow/SKILL.md`](.cursor/skills/xdec-reverse-workflow/SKILL.md)
- **Full CLI / MCP /** `pyxdec` **cheat sheet**: [`.cursor/skills/xdec-reverse-workflow/reference.md`](.cursor/skills/xdec-reverse-workflow/reference.md)
- **Native MCP Server** (`xdec serve <binary> --mcp`): 11 persistent tools (`xdec_info`, `xdec_objc`, `xdec_functions`, `xdec_strings`, `xdec_xrefs`, `xdec_data`, `xdec_callers`, `xdec_callees`, `xdec_disasm`, `xdec_read`, `xdec_decompile`)
- **APK/DEX/JNI MCP Server** (`xdec serve <app.apk> --mcp`): 10 persistent tools (`xdec_apk_info`, `xdec_apk_manifest`, `xdec_dex_classes`, `xdec_dex_methods`, `xdec_dex_strings`, `xdec_dex_xrefs`, `xdec_dex_disasm`, `xdec_dex_decompile`, `xdec_jni_bridge`, `xdec_so_decompile`)

---

## CLI & Exploration Commands

| Command | Purpose |
|---|---|
| `decompile <binary> <addr\|-s sym>` | Full pipeline → C / Objective-C (supports `--match`, `--ipa`, `--dump-il`, `--profile`) |
| `dex <subcmd> <apk\|dex>` | APK/DEX `info`, `manifest`, `classes`, `methods`, `strings`, `xrefs`, `disasm`, `decompile`, `jni` |
| `serve <binary\|app.apk> --mcp` | Persistent stdio JSON-RPC 2.0 / MCP Server (11 native tools or 10 APK/DEX/JNI tools) |
| `callers / callees <binary> <addr>` | Call-graph exploration (branch-island traversal & selector propagation) |
| `xrefs / strings / objc / data / functions` | Spec-driven ADRP+ADD/LDR xrefs, CStrings/CFStrings, ObjC metadata & section explorer |
| `observe <binary> <addr>` | Run passes step by step and dump each maturity level |
| `lift / disasm / read / memdump / exec` | Low-level lifting, disassembly, memory inspection & block execution |
| `info / sections / symbols / relocs / coverage` | Binary image inspection & ISA spec coverage reports |

Run `xdec help` or `xdec <cmd> --help` for full option lists.

---

## Project Structure

```text
xdec/
├── .cursor/
│   ├── rules/          Core architecture & decompiled C output style rules
│   └── skills/         Project Agent Skill (xdec-reverse-workflow)
├── .github/workflows/  Cross-platform CI & Release workflows (Windows / macOS / Linux)
├── specs/arm64/        ISA specification modules (branch, loadstore, scalar-fp, simd, system)
├── include/xdec/       Public headers, xdec_helpers.h, dex/ headers & api.h
├── src/
│   ├── binary/         ELF / Mach-O (ObjC/CFString metadata) / dyld shared cache, mmap store
│   ├── spec/           Lifting engine & SpecEngine::stepAbstract (DSL → machine semantics)
│   ├── dex/            Android APK ZIP, AXML decoder, DEX 035–041, Dalvik lifter, JNI bridge
│   ├── il/             Multi-level IL, FunctionBuilder, Interpreter (cross-block Phi & call graph)
│   ├── devirt/         LayeredByteReader, MemoryRegionMap, Specializer, RuntimeOracle, DiffVerifier
│   ├── passes/         Algebra normalizers (AffineSum/BoolNorm/DemandedBits/SiMBA), SSA, CFG, Memory (RegionMem2Reg/RegionDSE)
│   ├── analysis/       CFG, dominators, jump tables, WriteFreeDataIndex, LazyTableIndex, effect_summary, xrefs, EntryReg
│   ├── decompile/      Adaptive multi-round discovery driver, decompileToC & decompileFromIL
│   ├── exec/           Deterministic execution, guest memory, external models & trace
│   ├── emit/           Loop/dom-tree Structurizer, HL AST lowerer, hl_simplify, hl_goto_elim & C/ObjC/Java backends
│   ├── plugin/         Versioned plugin ABI v2 & dynamic loader
│   └── tools/          xdec CLI, DEX CLI, exploration commands & native/APK MCP Servers
├── bindings/python/    pyxdec (pybind11 Python extension incl. xdec.dex)
├── plugins/            Bundled plugins (objc_libcxx, ollvm_deobf)
├── types/              Type database, syscall tables, android-ndk / ios-sdk presets
├── eval/               L0 regression: ground-truth C corpus
├── samples/            L1 samples & self-contained VM devirtualization demo (samples/rqt/)
├── tests/              1,119 Catch2 unit tests + Python pytest suite
└── docs/               Design & architecture documentation (00–29)
```

---

## Testing

```bash
# Full C++ unit test suite (1,119 test cases)
ctest --test-dir build --output-on-failure --parallel 4

# Python pyxdec end-to-end tests
PYTHONPATH=build/bin python3 -m pytest tests/python/test_pyxdec.py -v

# Self-contained 128-register VM devirtualization & bit-exact check
PYTHONPATH=build/bin python3 samples/rqt/devirt_rqt.py
```

---

## Documentation Index

| Document | Topic |
|---|---|
| [00-core-vs-plugin-prompt.md](docs/00-core-vs-plugin-prompt.md) | Core vs. plugin boundaries & design constraints |
| [01-il-spec.md](docs/01-il-spec.md) | IL design: hash-consed expressions, lazy flags, text round-trip |
| [05-deobfuscation.md](docs/05-deobfuscation.md) | MBA algebra, jump tables & discovery loop |
| [06-type-import.md](docs/06-type-import.md) | Header import & type binding |
| [11-helpers-header.md](docs/11-helpers-header.md) | Helper naming & `xdec_helpers.h` |
| [21-entry-reg-platform.md](docs/21-entry-reg-platform.md) | EntryReg platform anchors & companion image discovery |
| [22-dyld-shared-cache.md](docs/22-dyld-shared-cache.md) | Full dyld shared cache support |
| [25-execution.md](docs/25-execution.md) | Standalone execution API, guest memory & basic tracing |
| [26-tracedb-decompile.md](docs/26-tracedb-decompile.md) | Tracedb-guided decompilation |
| [27-devirt-library-architecture.md](docs/27-devirt-library-architecture.md) | Library-First devirtualization architecture (SDK + `pyxdec` + M1–M5) |
| [29-android-dex-architecture.md](docs/29-android-dex-architecture.md) | Android APK/DEX/AXML frontend, Dalvik-to-Java & JNI bridge |

---

## License

This project is licensed under the **MIT + NO CLAUDE License (`MITNC-1.0`, `LicenseRef-MITNC-1.0`)** — MIT-style permissive terms for everyone except Anthropic, PBC. See [LICENSE](LICENSE) (upstream: [the-shop/mitnc](https://github.com/the-shop/mitnc)) for full terms.
