---
name: xdec-reverse-workflow
description: Operate the xdec decompiler CLI, MCP servers, and pyxdec Python library to inspect, deobfuscate, decompile, and devirtualize AArch64 ELF/Mach-O/dyld-cache binaries, Android APK/DEX/JNI packages, OLLVM/MBA-obfuscated functions, and custom VM bytecode. Use when analyzing binaries or APKs with xdec, calling xdec CLI/MCP tools, scripting pyxdec workflows, or diagnosing decompilation and devirtualization issues.
---

# xdec Reverse-Engineering & Devirtualization Workflow

`xdec` is a self-contained C++20 multi-level IL decompiler (`Lifted -> Local -> CFG -> SSA -> Resolved -> Vars -> Structured -> Typed`) with native AArch64 + Android Dalvik/DEX + custom virtual-ISA (`Custom32`/`Custom64`) frontends, closed algebraic/MBA normalizers, imperative goto elimination, MCP servers, and `pyxdec` Python bindings.

## Choose the Right Entrypoint

| Target / Goal | Recommended Entrypoint | Why |
|---|---|---|
| Single native function or quick triage (ELF `.so`, Mach-O, dyld cache) | CLI `xdec decompile / xrefs / callers / callees / strings / objc` | Fast one-shot output; auto-loads `objc_libcxx` on Mach-O |
| Interactive multi-query analysis on one native binary | MCP `xdec serve <binary> --mcp` | Keeps parsed image, symbols, xrefs, and indexes warm in RAM (11 tools) |
| Android APK (Manifest + DEX Java + JNI `.so` bridge) | CLI `xdec dex <subcmd>` or MCP `xdec serve app.apk --mcp` | Zero-index parallel DEX xrefs + Dalvik-to-Java + lazy `.so` loading (10 tools) |
| Apple Mach-O daemon with caller-salted indirect jumps | CLI `--ipa --ipa-root 0x<entry>` or `--caller 0x<caller>` | Propagates caller stack/register context into obfuscated callees |
| Custom VMP / bytecode VM / programmatic AST & IL analysis | Python `pyxdec` (`import xdec`) | Dual-View `HlStmt`+IL, `FunctionBuilder`, `MemoryRegionMap`, `decompile_from_il`, `il.Interpreter` |

> **CLI syntax rule**: Always place the subcommand before the binary path and options **after** positional arguments:
> `xdec decompile <binary> 0x<va> --allow-unresolved -o out.c` (never `xdec --profile decompile ...`).

---

## Core Workflows

### 1. Native AArch64 ELF / Heavy OLLVM & Lazy-Table Decompilation

`xdec` automatically builds `WriteFreeDataIndex` (whole-image spec-driven abstract evaluation) and `LazyTableIndex` (pure-static resolution of lazy-initialized dispatch tables), then runs closed normalizers (`AffineSum`, 1..128-bit `BoolNorm`, `DemandedBits`, `BoolVal`, Layer-1 SiMBA + Layer-2 Poly2 MBA) and `hl_goto_elim`.

```bash
# 1. Inspect binary layout, exports, and strings
xdec info target.so
xdec symbols target.so --kind export --grep JNI
xdec strings target.so --grep "signature" --xrefs

# 2. Trace callers/callees and inspect pointer tables
xdec xrefs target.so 0x6bedc0
xdec callees target.so 0x328eb4
xdec data target.so 0x6bea08 16

# 3. Decompile heavily obfuscated function (allow sealing any unresolvable dynamic jump)
xdec decompile target.so 0x328eb4 --allow-unresolved --profile -o sub_328eb4.c

# 4. If indirect discovery needs tighter bounds or more rounds
xdec decompile target.so 0x328eb4 --rounds 16 --discovery-cap 64 --allow-unresolved -o out.c
```

**Built-in clean output defaults**:
- Hex literals, IDA-style `*(uint32_t*)(arg1 + 0x50)`, no noisy `sub_XXXX()`/`extern uint8_t g_XXXX[]` preamble boilerplate, legal C intrinsic identifiers (`__xdec_intrin_aarch64_tls_base`), and automatic hoisting of oversized SIMD expressions.

### 2. Android APK → DEX Java → JNI Native `.so` End-to-End

```bash
# 1. Summarize APK (DEX units, native libs, manifest) and decode AXML
xdec dex info app.apk
xdec dex manifest app.apk

# 2. Locate native bridge classes/methods and map Java -> .so entry VAs
xdec dex classes app.apk --native
xdec dex jni app.apk --abi arm64-v8a

# 3. Fast zero-index xrefs across all multi-DEX units (no upfront index build)
xdec dex xrefs app.apk string "af-sdk-signature" --ci
xdec dex xrefs app.apk method "Lcom/example/Signer;->sign"
xdec dex xrefs app.apk method --class com.example.Signer       # all calls to a static/JNI class
xdec dex xrefs app.apk field "Lcom/example/Config;->KEY"
xdec dex xrefs app.apk type com.example.Model --fuzzy-class    # direct type ops (new-instance/check-cast/const-class)

# 4. Decompile Java method or whole class (add --deep for heavy DEX obfuscation)
xdec dex decompile app.apk com.example.Signer sign
xdec dex decompile app.apk com.example.Signer --deep

# 5. Or serve the whole APK over MCP (10 tools covering DEX + lazy .so decompile)
xdec serve app.apk --mcp
```

### 3. Apple Mach-O / Objective-C / dyld Shared Cache + IPA

Apple daemons and frameworks frequently seed context structs in an entry function before calling internal obfuscated helpers. Decompiling an internal callee in isolation may leave indirect jumps unresolved; propagate from the root via IPA:

```bash
# 1. Explore Mach-O / ObjC metadata or dyld shared cache
xdec objc MyApp --class "*Token*" --sel "*sign*"
xdec cache-locate dyld_shared_cache_arm64 0x192464d44

# 2. Decompile ObjC method directly
xdec decompile MyApp 0x100023290 --lang objc --allow-unresolved -o out.m

# 3. Propagate caller context into an internal obfuscated callee
xdec decompile MyApp 0x100007eb0 --ipa --ipa-root 0x100003d30 --allow-unresolved -o callee.c
# Single known caller (faster than full IPA):
xdec decompile MyApp 0x100007eb0 --caller 0x100003d30 --rounds 16 --allow-unresolved -o callee.c
# With recorded execution trace guidance (when heap-computed targets exist):
xdec decompile MyApp 0x100007eb0 --tracedb ./trace_dir --trace-id 1 --allow-unresolved -o callee.c
```

### 4. Custom VM Devirtualization via `pyxdec` (Library-First)

Keep protector-specific unpacking and handler recognition in external Python scripts; delegate all IR optimization, MBA simplification, dead private-slot elimination, C structuring, and bit-exact verification to `xdec`:

```python
import xdec

# Step 1: Decompile interpreter with Dual-View AST+IL to classify VM handlers
img = xdec.Image.open("target.so")
mem = img.make_layered_memory(fold_write_free_data=True)
res = img.decompile(interp_va, structured_exprs=True, allow_unresolved=True)
switches = res.ast.find_all(xdec.ast.StmtKind.Switch)
for case in switches[0].cases:
    eff = xdec.analysis.summarize_case_effects(res.il, case.il_blocks)

# Step 2: Build custom virtual ISA RegisterFile + AbiSpec + FunctionBuilder
rf = xdec.il.RegisterFile()
r0 = rf.add("r0", 64, xdec.il.RegClass.General)
vsp = rf.add("vsp", 64, xdec.il.RegClass.General)
abi = xdec.analysis.AbiSpec("vm64", vsp, [r0], [r0], [])

fb = xdec.il.FunctionBuilder(xdec.Arch.Custom64, rf, 0x4000, "vm_entry")
# ... lift decoded VM bytecode into Cfg-maturity IL ...
cfg_fn = fb.finalize(xdec.il.Maturity.Cfg)

# Step 3: Declare private VM stack / register-file regions for RegionMem2Reg + RegionDSE (incl. S3)
regions = xdec.devirt.MemoryRegionMap()
regions.add(xdec.devirt.MemoryRegion("vstack", xdec.devirt.RegionKind.PrivateStack, base_reg=vsp, size=0x80000))

# Step 4: Run core optimizer + C emitter + bit-exact Interpreter verification
out = xdec.decompile_from_il(cfg_fn, abi=abi, memory=mem, regions=regions)
print(out.c_source)
exec_mem = xdec.il.ExecMemory()
ret = xdec.il.Interpreter(out.il, memory=exec_mem).call(args=[...], abi=abi)
```

For rolling-key / state-machine loops inside an already-lifted `il::Function`, use `xdec.devirt.specialize(fn, ...)` to specialize by `(block, StateKey)` before `decompile_from_il`.

### 5. Debugging, Profiling & Pass Inspection

When decompilation looks noisy, slow, or misses edges:

```bash
# Inspect per-pass timing breakdown & round convergence
xdec decompile target.so 0x328eb4 --profile -v --allow-unresolved

# Inspect final Vars-maturity IL directly (separate optimizer vs emitter issues)
xdec decompile target.so 0x328eb4 --dump-il --allow-unresolved

# Dump every intermediate maturity stage into a directory
xdec observe target.so 0x328eb4 --to ssa --out ./obs_dump

# Enable fine-grained category logging (see `xdec log-categories`)
XDEC_LOG=driver=info,optimize=debug,algebra=debug xdec decompile target.so 0x328eb4 --allow-unresolved

# Check for unimplemented ARM64 instruction encodings in a binary
xdec coverage target.so 50
```

---

## Non-Obvious Gotchas & Best Practices

1. **Always check `xdec` native plugins**: `objc_libcxx` auto-loads on Mach-O (disable with `--no-default-plugins`); `ollvm_deobf` can be passed explicitly via `--plugin <path>`.
2. **Use `Image.make_layered_memory()` + `fold_write_free_data=True`** in `pyxdec` when statically folding `.data` tables/constants that are provably write-free across the whole image.
3. **Separate optimizer vs emitter bugs**: If C output looks odd, run `--dump-il` first. If the IL is already clean, the issue is in `src/emit/` (`ast_lower`, `hl_simplify`, `hl_goto_elim`, `structure`); if the IL is noisy, inspect `observe --to ssa`.
4. **Never specialize core code for one target**: Protector-specific unpacking, custom VM decoders, or sample rules belong in Python (`pyxdec`) or plugins (`XDEC_PLUGIN_ABI_VERSION = 2` / `AlgebraRuleRegistry`).

## Additional Resources

- For the complete CLI option matrix, MCP tool catalog (21 tools across native & APK servers), and full `pyxdec` API reference, see [reference.md](reference.md).
- For architecture deep dives, see repository `docs/` (`00-core-vs-plugin-prompt.md`, `05-deobfuscation.md`, `27-devirt-library-architecture.md`, `29-android-dex-architecture.md`).
