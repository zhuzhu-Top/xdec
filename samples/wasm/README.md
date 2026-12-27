# WebAssembly (WASM) 样本与 xdec 能力评估报告

本目录用于收集真实世界的重混淆 WebAssembly 样本，作为 `xdec` WASM 前端（解析 → 提升至 `xdec::il` → SSA/代数去混淆 → 反平坦化特化 → 跨函数 IL 解释执行 → C 代码发射）的端到端实战验证与回归观测基准。

> 所有核心能力均遵循 [`docs/00-core-vs-plugin-prompt.md`](../../docs/00-core-vs-plugin-prompt.md) 与 [`docs/27-devirt-library-architecture.md`](../../docs/27-devirt-library-architecture.md) 的通用性约束，不包含任何样本硬编码或特化逻辑。

---

## 1. 样本清单

| 样本文件 | 大小 | 函数数 | 导入 / 导出 | 数据段 / 内存页 | 特征与用途 |
|---|---:|---:|---:|---:|---|
| `hcaptcha.wasm` | 1.16 MB | 1,150 | 198 / 24 | 8 / 18 pages | Rust `wasm-bindgen` + OLLVM 控制流平坦化 + 加密虚拟内存（反机器人挑战模块） |
| `0048b276.wasm` | 1.19 MB | 1,152 | 198 / 24 | 10 / 18 pages | Rust (`nightly-2025-11-06`) `wasm-bindgen` + OLLVM CFF + 分页重排异或加密虚拟内存；浏览器指纹采集（`FingerprintConfig` / `signals`）、自动化与 AI Agent DOM 检测（`[id^="claude-agent-"]`）、用户行为追踪（`UserJourneyEvent`）与证明生成（`ProofSpecJS` / `stamp`）；宿主加载脚本见 [`../js/hsw.js`](../js/hsw.js) |

辅助脚本：
- [`inspect_wasm.js`](./inspect_wasm.js)：批量反平坦化（Anti-OLLVM）与 IL 解释器演示脚本。

---

## 2. xdec WASM 核心能力矩阵

### 2.1 CLI 零配置接入（自动识别 `.wasm` 后缀与 `\0asm` 魔数）

```powershell
# 1. 模块摘要（类型、导入/导出、全局变量、内存页、数据段、函数表）
xdec info samples/wasm/0048b276.wasm

# 2. 直接反编译指定导出名、合成名 wasm_func_<id> 或 code_index（支持 --specialize 自动反平坦化）
xdec decompile samples/wasm/0048b276.wasm Oc --specialize
xdec decompile samples/wasm/0048b276.wasm wasm_func_1066

# 3. 零配置常驻交互会话（自动挂载全局对象 `wasm` 与 `targets[alias]`）
xdec run samples/wasm/0048b276.wasm
```

### 2.2 QuickJS (`WasmModule`) 完整分析 API

通过 `xdec js <file.wasm>` / `xdec run <file.wasm>` 或 `xdec.openWasm(path)` 可调用以下全部通用分析能力：

| 类别 | API | 能力说明 |
|---|---|---|
| **元信息与结构** | `info()`, `listFunctions(grep, limit)`, `listExports()`, `listImports()`, `listGlobals()` | 完整模块元信息，导出区分 func/table/memory/global，导入附带 `func_index`，支持 `wasm_func_<id>` / 导出名 / `code_index` 统一检索 |
| **函数表与间接调用** | `listElements()`, `resolveTableSlot(slot, tableIdx)` | 解析 `call_indirect` 函数表槽位到具体目标函数与签名 |
| **调用图与交叉引用** | `callers(fn)`, `callees(fn)`, `xrefs(start, end?, limit?)` | 无需全量反编译即可毫秒级扫描直接/间接调用点（支持追踪宿主导入如 `callers("a.ab")`）及常量/内存偏移引用 |
| **线性内存与字符串** | `listDataSegments()`, `readDataSegment(idx)`, `readMemory(off, len)`, `strings(grep, minLen, limit)` | 组装活动数据段为统一线性内存视图并检索可读字符串 |
| **反编译与反平坦化** | `liftFunction(fn)`, `decompileFunction(fn, opts)`, `specializeFunction(fn, opts)` | 完整 WASM 1.0 + sign-ext + bulk-memory + SIMD fallback 提升；保留可变 `global.set` 语义；`specializeFunction` 支持 `state_regs: "auto"` 自动识别 OLLVM 状态机变量；支持 `names` 重命名宿主导入并自动生成 `extern` 溯源声明 |
| **跨函数 IL 解释执行** | `evalFunction(fn, args, opts)` | Bit-exact IL 解释器：支持有符号负整数参数、数据段与可变全局槽位自动装载、**跨函数递归调用（`CallHook`）**与共享内存执行 |

---

## 3. 双样本实测基准数据

### 3.1 全模块批量反编译稳定性与吞吐量

| 样本 | Lift 成功率 | Decompile 成功率 | 总产出 C 行数 | 全量耗时 | 单函数均耗时 |
|---|---:|---:|---:|---:|---:|
| `hcaptcha.wasm` | **1150 / 1150 (100%)** | **1150 / 1150 (100%)** | 310,502 行 | **16.0 s** | ~13.9 ms |
| `0048b276.wasm` | **1152 / 1152 (100%)** | **1152 / 1152 (100%)** | 318,345 行 | **16.1 s** | ~14.0 ms |

### 3.2 Anti-OLLVM 控制流反平坦化实测（`0048b276.wasm`）

| 目标函数 | 字节码大小 | 混淆状态数 | 反平坦化前（行 / switch） | 反平坦化后（行 / switch） | 行数缩减 | 耗时 |
|---|---:|---:|---:|---:|---:|---:|
| `Oc` (`__wbindgen_add_to_stack_pointer`) | 124 B | 4 | 55 行 / 0 | **8 行 / 0**（完整保留 `global.set`） | **-85%** | 1 ms |
| `Kc` (`__wbindgen_malloc`) | 78 B | 4 | 57 行 / 0 | **22 行 / 0** | **-61%** | 2 ms |
| `Wc` (`__wbindgen_free`) | 93 B | 5 | 77 行 / 1 | **26 行 / 0** | **-66%** | 1 ms |
| `Pc` (Rust closure) | 471 B | 6 | 170 行 / 2 | **63 行 / 0** | **-63%** | 2 ms |
| `Yc` (Rust drop) | 225 B | 4 | 91 行 / 2 | **31 行 / 0** | **-66%** | 1 ms |
| `wasm_func_257` | 16.7 KB | 83 | 4,155 行 / 2 | **2,229 行 / 0** | **-46%** | 145 ms |
| `wasm_func_576` | 18.0 KB | 77 | 2,463 行 / 10 | **1,092 行 / 8** | **-56%** | 96 ms |
| `wasm_func_1223` | 27.3 KB | 240 | 7,679 行 / 4 | **3,708 行 / 2** | **-52%** | 625 ms |
| `wasm_func_617` | 28.7 KB | 228 | 7,507 行 / 3 | **4,006 行 / 1** | **-47%** | 670 ms |

**效果示例**（`xdec decompile samples/wasm/0048b276.wasm Oc --specialize`）：
```c
uint64_t Oc(uint64_t arg1) {
  // b0 @0x48a00000
  // b4 @0x10000030
  *(uint32_t*)0xf000000 = (uint32_t)arg1 + *(uint32_t*)0xf000000;
  // b5 @0x10000040
  return *(uint32_t*)0xf000000;
}
```

### 3.3 跨函数 IL 解释执行实测（直接调用样本内置解密函数）

`0048b276.wasm` 将所有只读字符串与数据结构放在按 `0x140` 字节分页重排、再按 96 字节密钥异或的虚拟线性内存中（读函数 `wasm_func_1203` 内部调用 `wasm_func_901` 与 `wasm_func_700`）。使用 `xdec` 的跨函数 `evalFunction` 无需手写解密脚本，可直接执行样本自身的读取函数还原明文：

```js
// 自动跨 3 次子函数调用（wasm_func_901 x2, wasm_func_700 x1）读取虚拟内存 0x10010c
const r = wasm.evalFunction("wasm_func_1203", [0x10010c, 0]);
// => { stop: "return", calls_executed: 3, return_value: 1684957559, return_value_u32: 0x646e6977 ("wind") }

// 支持有符号负整数参数并更新可变全局栈指针 g0 (初值 0x100000)
wasm.evalFunction("Oc", [-16]);
// => { stop: "return", calls_executed: 0, return_value: 1048560 (0xffff0) }
```

---

## 4. 综合评价与后续演进方向

- **现状结论**：`xdec` 现已**完全胜任**主流及重混淆 WebAssembly 模块的静态逆向、控制流反平坦化、调用图/引用追踪与动态局部求值任务，在 1.19 MB 级 Rust + OLLVM 样本上实现 **100% 反编译成功率** 与 **秒级全量分析**。
- **后续可继续打磨的方向**：
  1. **超大函数反平坦化后的结构化优化**：25KB+ 巨型函数在 `specializeFunction` 展开 9,000+ 基本块后仍残留约 130~240 个 `goto`，可在通用 structurer 阶段进一步提升多出口循环与汇聚块的规约率。
  2. **间接调用静态目标候选标注**：结合 `listElements()` 与函数类型签名 `type_index`，在发射 `wasm_call_indirect` 时以注释形式提示匹配签名的候选表项。
  3. **SIMD (`0xFD`) 语义细化**：当前 SIMD 指令采用栈平衡的 `PureIntrinsic` 保留，后续可按需为高频 `v128` 向量运算补齐具体 IL 语义与解释执行支持。
