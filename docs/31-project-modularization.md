# 31 — xdec 项目模块化架构与工程治理规范

> **状态**：Phase 1–5 全部落地并经全量回归验证通过（1,049 C++ 单测 / 216,856 断言 + 全部 JS 反混淆/反 VMP 样本）。
> **前置约束**：遵循 [00-core-vs-plugin-prompt.md](00-core-vs-plugin-prompt.md) 与 [30-js-deobf-architecture.md](30-js-deobf-architecture.md) —— 零样本特化、单二进制零外部运行时依赖、C++ 与 JS 窄接口分层。

---

## 1. 模块化重构成果总览（Phase 1–5）

重构前全仓存在 4 个 >2,000 行巨型文件（最大 `xdec_js_runtime.js` 达 3,909 行）以及多个 1,500–2,000 行核心单文件；重构后 **全仓 `>= 2,000` 行文件已彻底清零（4 → 0）**，最大单文件从 **3,909 行降至 1,392 行**，跨层非法 `#include` 为 **0**。

| 阶段 | 原巨型文件（行数） | 重构后模块划分 | 采用的设计模式 |
|---|---|---|---|
| **Phase 1 (P0-A)** | `src/tools/cli/js_runtime/xdec_js_runtime.js` (3,909) | `src/tools/cli/js_runtime/src/` 下 **19 个模块**（10–545 行）+ `manifest.json` + 升级 `gen_inc.py` | **Modular Manifest Bundler** + **Pass Registry** (`registerPass`) + **Visitor** + **Builder** + 独立 `sandbox_rt.js` |
| **Phase 2 (P0-B)** | `js_bind_toolkit.cpp` (2,694) + `js_bind_image.cpp` (2,379) + `js_bind_wasm.cpp` (1,087) + `js_engine.cpp` (1,059) | `src/tools/cli/js/` 下 **15 个 `.cpp` + 5 个私有头**（`bind_sandbox`, `bind_algebra`, `bind_cfg`, `bind_il_builder`, `bind_js_outline`, `bind_image_{core,analysis,exec}`, `bind_wasm_{inspect,exec}`, `bind_dex`, `js_helpers`, `js_builtin_help`, `js_engine`） | **Module Registry (`IJsBindingModule`)** + **Facade (`JsEngine`)** + **RAII Guard (`JsVal`)** |
| **Phase 3 (P1)** | `src/wasm/wasm_lift.cpp` (2,213) | `wasm_internal.h` + `wasm_module.cpp` + `wasm_lift.cpp` + `wasm_lift_{control,memory,numeric}.cpp` | **Table-Driven Dispatch**（指令族分发表）+ **Context Builder (`WasmLiftContext`)** |
| **Phase 4 (P2)** | `src/emit/hl_goto_elim.cpp` (1,590)<br>`src/emit/ast_lower.cpp` (1,866)<br>`src/decompile/driver.cpp` (1,211) | `hl_goto_{internal.h,tail_dup,relocate,loop,elim}`<br>`ast_lower_{internal.h,cpp,stmt,op,call}`<br>`driver_{internal.h,probe,cpp}` | **Chain of Responsibility**（Goto 消除管线）+ **Domain Lowerer** + **Incremental Lifter & Probe 分离** |
| **Phase 5 (P3)** | `src/spec/check.cpp` (1,994)<br>`src/analysis/variables.cpp` (1,525) | `check_{internal.h,cpp,stmt,expr,builtins}`<br>`variables_{internal.h,cpp,scan,phi}` | **Domain Checkers** + **Phase Separation (`Scan` / `MergeWidth` / `PhiCoalesce`)** |

---

## 2. 分层依赖规范（由 `scripts/check_arch_metrics.py` 自动巡检）

```mermaid
flowchart TB
  CLI["src/tools/cli (Commands + cli/js/* + js_runtime/src/*)"]
  DEC["src/decompile (Driver + Probe + Emit Facade)"]
  EMIT["src/emit (Structurizer + AstLowerer + HlPasses + Printers)"]
  PASS["src/passes & src/pass (PassManager + Builtin Passes)"]
  ANA["src/analysis (Dominators + CFG Structurize + Variables + Xrefs)"]
  FRONT["src/spec / src/wasm / src/dex / src/binary"]
  IL["src/il & src/types & src/support & src/obs"]

  CLI --> DEC
  CLI --> FRONT
  CLI --> ANA
  DEC --> EMIT
  DEC --> PASS
  DEC --> ANA
  DEC --> FRONT
  EMIT --> ANA
  EMIT --> IL
  PASS --> ANA
  PASS --> IL
  ANA --> FRONT
  ANA --> IL
  FRONT --> IL
```

**禁止反向依赖硬规则**：
- `src/support/`、`src/il/` 禁止 `#include` `analysis/`、`passes/`、`emit/`、`decompile/`、`wasm/`、`dex/`。
- `src/analysis/`、`src/pass/` 禁止 `#include` `emit/` 或 `decompile/`。
- `src/emit/` 禁止 `#include` `decompile/`。

---

## 3. 持续工程治理标准

1. **规模红线**：
   - 新增/重构单源文件软上限 **600 行**，硬上限 **800 行**（大型算法文件拆分内部头 `*_internal.h` 按阶段/语义域分治）。
   - 单函数建议 ≤ 120 行，巨型 `switch` 按指令族拆为独立分发表函数。
2. **JS 运行时零依赖打包流程**：
   - 编辑 `src/tools/cli/js_runtime/src/**` 后执行 `python src/tools/cli/js_runtime/gen_inc.py`，按 `manifest.json` 确定性生成 `xdec_js_runtime.inc`（自动将 `src/concolic/sandbox_rt.js` 内嵌为独立字符串常量）。
3. **自动巡检命令**：
   ```bash
   python scripts/check_arch_metrics.py --strict
   ```
