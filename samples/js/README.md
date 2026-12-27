# JavaScript 反混淆 / 反 OLLVM / 反 VMP 样本

本目录存放 `xdec` QuickJS 工具链（`xdec.sandboxEval`、`xdec.simplifyExpr`、`xdec.createILBuilder`）的 JavaScript 去混淆与反虚拟化案例。

## 样本清单

| 文件 | 大小 | 类型 | 说明 |
|---|---:|---|---|
| `hsw.js` | 1.78 MB | **JS 反 OLLVM（CFF + MBA）+ 双字符串表加密** | 真实世界混合混淆案例：纯 JS 部分（约 191 KB）包含双 Mulberry32 PRNG 字符串加密表（`m$` / `aJh`，共 830 项）与 50-case 平坦化 + MBA 算术混淆的 AES T-table 加密函数 `awq`（`for (var aQa=52;;) switch(ayX*a_x*aQa)`）；其余 1.59 MB 为 17 段乱序 Base64 分片的内嵌 WASM（对应 [`../wasm/0048b276.wasm`](../wasm/0048b276.wasm)） |
| `js_deobf.js` | 24.7 KB | 通用 JS 反混淆脚本 | 基于 `xdec` 内嵌 QuickJS 的通用去混淆工具 |
| `demo_js_vmp.js` | 6.3 KB | JS VMP 演示样本 | 自定义 JS 字节码虚拟机样本 |
| `devirt_jscvm.js` | 22.3 KB | JS VMP 反虚拟化脚本 | 将自定义 JS 字节码提升至 `xdec::il` 并反编译还原 |
| `jscvm_target_src.js` | 0.6 KB | 原始目标源码 | `jscvm` 样本对应的 ground-truth 源码 |

---

## `hsw.js` 反 OLLVM 特征摘要

- **平坦化目标函数**：`awq(nx, a_x, ayX)`（约 13.7 KB，50 个 `case`）
- **调度特征**：3 元乘积状态分发器 `switch (ayX * a_x * aQa)`，每个 `case` 结尾通过带冗余恒等项的 MBA 算术表达式更新 `(aQa, a_x, ayX)`（例如 `aQa += a_x - 16 - (a_x - 69)`、`a_x += (ayX - 54) * (ayX - 88 - (ayX - 90))`）并配合标准 AES T-table（`Te0`~`Te3`）与 S-box 完成分组加密。
- **验证点**：
  1. 常量/MBA 化简（`xdec.simplifyExpr`）折叠状态更新表达式与轮密钥算术混淆；
  2. 多状态变量 `(aQa, a_x, ayX)` 部分求值展开（去除 50-case `switch` 调度循环，还原 10 轮直线型 AES 流程）；
  3. 与 [`../wasm/0048b276.wasm`](../wasm/0048b276.wasm) 联动验证 JS ↔ WASM 加密虚拟内存桥接（`Bo()` + `cd`/`dd`/`ed`/`fd` 魔数分发器）。
