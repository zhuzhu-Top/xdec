<div align="center">

# xdec

**通用、自包含、Library-First 的多级 IL 反编译器与去虚拟化（Devirtualization）基础设施**

[![Build & Release](https://github.com/zhuzhu-Top/xdec/actions/workflows/ci.yml/badge.svg)](https://github.com/zhuzhu-Top/xdec/actions/workflows/ci.yml)
[![Release](https://img.shields.io/github/v/release/zhuzhu-Top/xdec?include_prereleases&label=Release)](https://github.com/zhuzhu-Top/xdec/releases)
[![Latest Release](https://img.shields.io/github/v/release/zhuzhu-Top/xdec)](https://github.com/zhuzhu-Top/xdec/releases/latest)
[![Platform](https://img.shields.io/badge/platform-Windows%20%7C%20macOS%20%7C%20Linux-blue)](https://github.com/zhuzhu-Top/xdec/releases)
[![C++20](https://img.shields.io/badge/C%2B%2B-20-00599C?logo=cplusplus)](CMakeLists.txt)
[![License: MITNC-1.0](https://img.shields.io/badge/License-MITNC--1.0-red.svg)](LICENSE)

[English](README.md) | **简体中文** | [日本語](README.ja.md) | [한국어](README.ko.md) | [Русский](README.ru.md)

</div>

---

**xdec** 支持将 AArch64 机器码、WebAssembly（WASM 1.0+）、Android Dalvik/DEX 及自定义虚拟机字节码提升为类型化 SSA 中间语言（IL），化简混淆控制流（OLLVM / VMP）与 MBA 表达式，输出可读的结构化 C / Objective-C / Java 代码；同时内置零依赖 QuickJS-ng 常驻会话（`xdec run` / `xdec js`）、类 Babel ES2023 JS AST 引擎（`xdec.js`）以及 `pyxdec` Python 绑定与 Bit-Exact 执行校验闭环。

> 当前回归状态：**889 个 Catch2 单元测试在 Windows / macOS / Linux 全平台通过** · **`pyxdec` pytest 全部通过** · **自包含 128 寄存器 VM 去虚拟化示例 Bit-Exact 通过**

---

## 核心能力

| 能力 | 说明 |
|---|---|
| **WebAssembly 前端（`xdec_wasm`）** | 原生 WASM 1.0 + sign-ext + bulk-memory + SIMD fallback 提升至 `xdec::il`；保留可变 `global.set` 语义；支持 `xdec info`/`decompile`/`run` 原生接入、`callers`/`callees`/`xrefs`/函数表解析、自动反 OLLVM（`specializeFunction`）与跨函数 Bit-Exact IL 解释执行（见 [samples/wasm/README.md](samples/wasm/README.md)） |
| **内置 QuickJS-ng 与类 Babel JS AST（`xdec.js`）** | 零配置常驻交互会话（`xdec run` / `xdec js`）；内置懒加载 ES2023 ESTree 解析器（`acorn 8.8.2`）、代码生成器、类 Babel `traverse`/`NodePath`/`Scope`/`Binding`、通用去混淆 Pass 库（`passes.*`）、隔离沙箱 `xdec.sandboxEval`、MBA 求解器 `xdec.simplifyExpr` 与 `xdec.createILBuilder`（见 [docs/30-js-deobf-architecture.md](docs/30-js-deobf-architecture.md)） |
| **Library-First 去 VMP (`xdec_devirt` + `pyxdec`)** | Dual-View 结构化 AST（`HlStmt`/`HlExpr` + `il_expr`/`il_op` 溯源）、通用 `summarizeCaseEffects`、架构无关 `AbiSpec` + `FunctionBuilder` + `decompileFromIL()`、`LayeredByteReader` + `RegionMem2Reg`/`RegionDSE`、`devirt::Specializer` 上下文敏感部分求值、`DiffVerifier` 差分验证 |
| **多级 IL** | `Lifted` → `Local` → `CFG` → `SSA` → `Resolved` → `Vars` → `Structured` → `Typed`；每个成熟度层级可独立查看、文本可 round-trip |
| **全量 SSA（含浮点/向量）** | 通用、标志位、栈指针及 `v0..v31`/`d0..d31`/`q0..q31` 浮点/向量寄存器完整接入 SSA，支持 IEEE-754 浮点比较与转型 |
| **OLLVM 扁平化还原** | 识别 dispatcher hub、scatter-dispatcher 区域、内联 switch case handler、生成 `while(true) + switch(state)`；支持 `Specializer` 按 `(pc, StateKey)` 自动展开；超大 67k+ 基本块 OLLVM 函数端到端约 `34s` 完成 |
| **MBA 化简** | 代数重写规则与可注册 `AlgebraRuleRegistry`（强制经 `il::tryEvalConst` oracle 随机+边界向量验证等价性）；mega-block 安全路径避免 5000+ 指令块卡死 |
| **Mach-O / ObjC 与大二进制探索** | 支持 `--lang objc`（`objc_libcxx` 自动解析 selector / ivar / protocol / CFString）、大型 Mach-O 反向跳板（branch island）穿透、`strings`/`xrefs`/`callers`/`callees`/`objc`/`data` 与 stdio MCP Server（`serve --mcp`） |
| **间接分支解析** | 跳转表识别、边界分析（含互补 `cset`、loop-carried phi）、`IDiscoveryHook`（`discoveryFilter`）、迭代多轮发现 driver |
| **Syscall & 类型恢复** | `svc` → 带类型的 `sys_write(...)` 命名调用；内置 C 头文件预设（`android-ndk` / `ios-sdk`）改善签名与结构体字段访问 |
| **插件系统** | 统一插件 ABI（`XDEC_PLUGIN_ABI_VERSION = 2`），支持外部 IL pass、AST / HL-AST 变换与 oracle 校验规则；核心保持零样本特化（见 [docs/00-core-vs-plugin-prompt.md](docs/00-core-vs-plugin-prompt.md)） |
| **确定性执行与 IL 解释** | `ExecSession` 按需提升并执行原生基本块；`il::Interpreter` 支持跨块 Phi 与多函数调用图解释执行及 DAG 缓存 |

---

## 目标平台

| 维度 | 状态 |
|---|---|
| **架构** | AArch64（原生机器码提升）、`Arch::Wasm32`（WebAssembly 1.0+）、`Arch::Dalvik`（Android DEX） + `Arch::Custom32` / `Arch::Custom64`（自定义虚拟 ISA 中段接入） |
| **二进制格式** | ELF64（`.so`、可执行文件）、Mach-O（iOS/macOS 可执行文件与 dylib，含只读 `mmap`、`__objc_*`、`__unwind_info`）、dyld shared cache、WebAssembly（`.wasm`）、Android APK/DEX、JavaScript（内置 `xdec.js` ES2023 AST） |
| **平台配置** | Android NDK / AArch64 Linux / iOS Mach-O — 由 `TargetProfile` 从镜像自动推断，无需手动指定 |
| **EntryReg** | iOS 平台 loader 泄漏的入口寄存器（`x21`/`x22` dyld 基址、`x28` 内核残留）通过 `TargetProfile` 公式 + companion 镜像解析（见 [docs/21-entry-reg-platform.md](docs/21-entry-reg-platform.md)） |
| **混淆类型** | VMP 字节码虚拟机（寄存器机 / 栈机 / 滚动 key）、OLLVM 控制流平坦化、scatter-dispatcher、MBA、不透明谓词 |

---

## 快速开始

### 方式一：下载预编译二进制（推荐，免构建）

直接从 [GitHub Releases](https://github.com/zhuzhu-Top/xdec/releases) 下载对应平台的便携压缩包（也可在 [Actions CI](https://github.com/zhuzhu-Top/xdec/actions/workflows/ci.yml) 获取最新 `master` 构建产物），解压即用（内置 `xdec`、默认插件 `objc_libcxx` / `ollvm_deobf`、`xdec_helpers.h`、`specs/` 与 `types/`）：

| 平台 | 产物 |
|---|---|
| **Windows (x86_64)** | `xdec-<tag>-windows-x86_64.zip`（含独立运行库，无需安装 MSYS2） |
| **macOS (Apple Silicon)** | `xdec-<tag>-macos-arm64.tar.gz` |
| **macOS (Intel)** | `xdec-<tag>-macos-x86_64.tar.gz` |
| **Linux (x86_64)** | `xdec-<tag>-linux-x86_64.tar.gz` |

> **发布新版本**：推送 `v*` 标签（如 `git tag v0.2.0 && git push origin v0.2.0`）或在 GitHub Actions 手动触发 `Release` 工作流，即可自动编译四平台产物、生成 `SHA256SUMS.txt` 并发布 Release。

### 方式二：从源码构建

#### 环境要求

- **CMake** ≥ 3.22、**Ninja**、**C++20** 编译器（已测试 GCC 13/14+ / Apple Clang 15/16+）
- **Catch2** — 本地未安装时自动拉取
- **Python 3.12+ & `pybind11`**（可选，开启 `-DXDEC_BUILD_PYTHON=ON` 编译 `pyxdec` 扩展模块）

#### 构建命令

```bash
git clone https://github.com/zhuzhu-Top/xdec.git
cd xdec
cmake -B build -G Ninja -DCMAKE_BUILD_TYPE=RelWithDebInfo -DXDEC_BUILD_PYTHON=ON
cmake --build build --parallel
```

构建产物位于 `build/bin/`：
- `xdec` / `xdec.exe` — CLI 与 MCP Server
- `xdec_tests` / `xdec_tests.exe` — Catch2 全量单元测试
- `objc_libcxx.{so,dylib,dll}` / `ollvm_deobf.{so,dylib,dll}` — 内置插件
- `xdec.*.so` / `xdec.*.pyd` — `pyxdec` Python 扩展模块（开启 `XDEC_BUILD_PYTHON=ON` 时）
- `xdec_helpers.h` — 反编译输出引用的可移植语义辅助头

---

## 使用示例

### 运行自包含 VM 去虚拟化示例

仓库内置了一个脱敏的 128 寄存器自定义虚拟机实战样本 [`samples/rqt/`](samples/rqt/README.md)（无需任何外部私有二进制）：

```bash
PYTHONPATH=build/bin python3 samples/rqt/devirt_rqt.py
```

1 秒内完成：加载 `XIMG` 载荷 → 提升 333 个基本块的 `cs` 及其内部 helper → 经 `xdec.decompile_from_il()` 还原 C 源码到 `samples/rqt/output/` → 用 `xdec.il.Interpreter` 对优化前 `Cfg` IL 与优化后 `Vars` IL 执行 Bit-Exact 校验。

### 反编译原生二进制

**Android ELF `.so`**：

```bash
xdec decompile libsdk_bc_lib.so 0x2a2428 -o sub_2a2428.c
```

**iOS Mach-O（C / Objective-C、OLLVM 去混淆、探索与 MCP Server）**：

```bash
xdec decompile MyApp 0x100023290 --lang objc --allow-unresolved -o out.m
xdec decompile MyApp 0x11475c4c8 --plugin ./ollvm_deobf.dll -o sub_11475c4c8.c
xdec callers MyApp 0x10475b5e4 --depth 1
xdec callees MyApp 0x1017b6c9c
xdec serve MyApp --mcp
```

**dyld shared cache** — 多文件 split cache 作为一个统一地址空间打开（见 [docs/22-dyld-shared-cache.md](docs/22-dyld-shared-cache.md)）：

```bash
xdec info dyld_shared_cache_arm64
xdec images dyld_shared_cache_arm64
xdec cache-locate dyld_shared_cache_arm64 0x192464d44
xdec decompile dyld_shared_cache_arm64 0x192464D44 -o sub_192464d44.c --rounds 4 --discovery-cap 36 --allow-unresolved
```

### 常用反编译选项

```text
-o <file.c>                     输出到文件
--lang <c|objc>                 输出方言（默认 c；Mach-O 推荐 objc）
--plugin <path>                 加载外部插件动态库（可重复）
--match <glob> --out-dir <dir>  按符号通配符多线程批量反编译（配合 -j <N>）
--rounds <n>                    不动点轮次上限（默认 8）
--allow-unresolved              将无法解析的间接分支标记为 opaque，而非失败退出
--discovery-cap <n>             单条分支每轮最多贡献的目标数（0 = 无限制）
--max-span <bytes>              硬性丢弃超出 entry+bytes 的发现（enforce fence）
--types <header|preset>         导入 C 声明（android-ndk / ios-sdk / 自定义头文件）
--syscall-table <name|none>     系统调用编号表（默认 aarch64-linux）
--tracedb <dir> --trace-id <n>  按 tracedb 动态覆盖反编译单次执行路径
--no-default-plugins            禁用 Mach-O 默认自动加载 objc_libcxx 插件
```

### 环境变量

| 变量 | 用途 |
|---|---|
| `XDEC_LOG=driver=info,pass=debug` | 按类别输出诊断日志 |
| `XDEC_SPEC=<file.xspec>` | 覆盖架构 spec |
| `XDEC_SAMPLE_<KEY>=<path>` | L1 样本二进制路径（见 [samples/README.md](samples/README.md)） |

---

## 反编译与去虚拟化流水线

```mermaid
flowchart LR
  BIN["ELF / Mach-O / dyld cache"] --> LOAD["BinaryImage\n+ LayeredByteReader"]
  LOAD --> LIFT["提升 Lift\n(specs/arm64)"]
  PY["Python / pyxdec\nFunctionBuilder + AbiSpec"] --> MID["decompileFromIL()\n(Custom32/64 或 Native)"]
  LIFT --> LOCAL["局部化简\nMBA + copyprop"]
  LOCAL --> RESOLVE["间接分支解析\n跳转表 + EntryReg + IDiscoveryHook"]
  RESOLVE --> SSA["SSA 构建\n(通用 + 浮点/向量)"]
  MID --> SSA
  SSA --> OPT["const-fold-memory\n+ RegionMem2Reg / RegionDSE\n+ SCCP / Algebra"]
  OPT --> VARS["变量恢复 + 类型应用"]
  VARS --> STRUCT["结构化\n(if / while / switch / HlFunction AST)"]
  STRUCT --> EMIT["C / ObjC 后端\n+ 插件 HlAstTransform"]
  EMIT --> OUT["*.c / *.m + il::Interpreter 校验"]
```

---

## C++ 库与 Python (`pyxdec`) API

### C++ SDK

```cpp
#include "xdec/api.h"

xdec::pass::Registry registry;
xdec::passes::registerBuiltinPasses(registry);

// 原生二进制入口
auto res = xdec::decompileToC(engine, reader, entry, registry, opts);

// 或直接接入自定义虚拟架构 IL（跳过原生 lifter）
xdec::DecompileFromILOptions ilOpts;
ilOpts.abi = customAbi;
ilOpts.layeredMemory = &layeredMem;
ilOpts.regions = &regions;
auto vmRes = xdec::decompileFromIL(std::move(vmFn), registry, ilOpts);
```

### Python (`pyxdec`)

```python
import xdec

# 1. 打开镜像并获取 Dual-View（结构化 AST + IL + C）
img = xdec.Image.open("target_binary")
res = img.decompile(interp_va, structured_exprs=True)
switches = res.ast.find_all(xdec.ast.StmtKind.Switch)
summary = xdec.analysis.summarize_case_effects(res.il, switches[0].cases[0].il_blocks)

# 2. 自定义虚拟架构提升 + 回流核心优化 + Bit-Exact 执行校验
v_fn = builder.finalize(xdec.il.Maturity.Cfg)
out = xdec.decompile_from_il(v_fn, abi=vm_abi, memory=layered, regions=regions)
ret = xdec.il.Interpreter(out.il, memory=layered).call(args=[...], abi=vm_abi)
```

---

## CLI 与探索 / MCP 命令

| 命令 | 用途 |
|---|---|
| `decompile <binary> <addr\|-s sym>` | 完整流水线 → C / Objective-C（支持 `--match` 批量） |
| `serve [binary] --mcp` | 启动 stdio JSON-RPC 2.0 MCP Server（11 个逆向工具） |
| `callers / callees <binary> <addr>` | 函数级调用图分析（支持跨 branch island 反向穿透与 selector 传播） |
| `xrefs / strings / objc / data / functions` | AArch64 ADRP+ADD/LDR 交叉引用、CString、ObjC 类/方法与段数据浏览器 |
| `observe <binary> <addr>` | 逐步运行 pass，dump 每个成熟度层级 |
| `lift / disasm / read / memdump / exec` | 底层提升、反汇编、内存读取与块级执行 |
| `info / sections / symbols / relocs / coverage` | 二进制镜像信息与 spec 覆盖率检查 |

运行 `xdec help` 或 `xdec <cmd> --help` 查看完整参数。

---

## 项目结构

```text
xdec/
├── .github/workflows/  跨平台 CI 与 Release 自动化流水线（Windows / macOS / Linux）
├── specs/arm64/        架构 spec 模块（branch、loadstore、scalar-fp、simd 等 .xspec）
├── include/xdec/       公共头文件 + xdec_helpers.h + api.h
├── src/
│   ├── binary/         ELF / Mach-O（含 ObjC/CFString 元数据）/ dyld cache、mmap 后端
│   ├── spec/           提升引擎（DSL → 机器语义）
│   ├── il/             多级 IL、FunctionBuilder、Interpreter（支持跨块 Phi 与多函数）
│   ├── devirt/         LayeredByteReader、MemoryRegionMap、Specializer、RuntimeOracle、DiffVerifier
│   ├── passes/         优化与去混淆 pass（含 RegionMem2Reg/RegionDSE、AlgebraRuleRegistry）
│   ├── analysis/       CFG、支配树、跳转表、effect_summary、xrefs、EntryReg 等
│   ├── decompile/      多轮发现 driver + decompileToC + decompileFromIL
│   ├── exec/           确定性执行、guest 内存、外部边界与 trace
│   ├── emit/           结构化器 + HL AST lowerer + C/ObjC 后端
│   ├── plugin/         统一插件 ABI v2 与动态加载器
│   └── tools/          xdec CLI + explore 命令 + MCP Server
├── bindings/python/    pyxdec（pybind11 Python 扩展）
├── plugins/            内置插件（objc_libcxx、ollvm_deobf）
├── types/              类型数据库、syscall 表、android-ndk / ios-sdk 预设
├── eval/               L0 回归：ground-truth C 语料
├── samples/            L1 样本与自包含 VM 去虚拟化演示（samples/rqt/）
├── tests/              889 个 Catch2 单元测试 + Python pytest 套件
└── docs/               设计文档（00–27）
```

---

## 测试

```bash
# C++ 全量单元测试（889 test cases）
ctest --test-dir build --output-on-failure --parallel 4

# Python pyxdec 端到端测试
PYTHONPATH=build/bin python3 -m pytest tests/python/test_pyxdec.py -v

# 自包含 128 寄存器 VM 去虚拟化演示与 Bit-Exact 校验
PYTHONPATH=build/bin python3 samples/rqt/devirt_rqt.py
```

---

## 文档索引

| 文档 | 主题 |
|---|---|
| [00-core-vs-plugin-prompt.md](docs/00-core-vs-plugin-prompt.md) | 核心 vs 插件边界、开发约束 |
| [01-il-spec.md](docs/01-il-spec.md) | IL 设计：hash-cons 表达式、惰性标志位、文本 round-trip |
| [05-deobfuscation.md](docs/05-deobfuscation.md) | MBA 代数、跳转表、发现循环 |
| [06-type-import.md](docs/06-type-import.md) | 头文件导入与类型绑定 |
| [11-helpers-header.md](docs/11-helpers-header.md) | Helper 命名与 `xdec_helpers.h` |
| [21-entry-reg-platform.md](docs/21-entry-reg-platform.md) | EntryReg 平台锚点：`TargetProfile` 公式 + companion 镜像自动发现 |
| [22-dyld-shared-cache.md](docs/22-dyld-shared-cache.md) | dyld shared cache 完整支持 |
| [25-execution.md](docs/25-execution.md) | 独立执行 API、guest 内存所有权、外部模型边界与基础 trace |
| [26-tracedb-decompile.md](docs/26-tracedb-decompile.md) | Tracedb 引导反编译 |
| [27-devirt-library-architecture.md](docs/27-devirt-library-architecture.md) | Library-First 反 VMP 架构方案（SDK + `pyxdec` + M1–M5 路线图） |

---

## 许可证

本项目采用 **MIT + NO CLAUDE License（`MITNC-1.0` / `LicenseRef-MITNC-1.0`）** 许可协议 —— 除 Anthropic, PBC 及其关联方外，向所有人提供类 MIT 的宽松授权。完整条款请参见 [LICENSE](LICENSE)（协议来源：[the-shop/mitnc](https://github.com/the-shop/mitnc)）。
