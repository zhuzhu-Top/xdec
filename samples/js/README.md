# JavaScript 反混淆 / 反 OLLVM / 反 VMP 样本

本目录存放 `xdec` QuickJS 工具链（`xdec.sandboxEval`、`xdec.simplifyExpr`、`xdec.createILBuilder`）的 JavaScript 去混淆与反虚拟化案例。

## 样本清单

| 文件 | 大小 | 类型 | 说明 |
|---|---:|---|---|
| `hsw.js` | 1.78 MB | **JS 反 OLLVM（CFF + MBA）+ 双字符串表加密** | 真实世界混合混淆案例：纯 JS 部分（约 191 KB）包含双 Mulberry32 PRNG 字符串加密表（`m$` / `aJh`，共 830 项）与 50-case 平坦化 + MBA 算术混淆的 AES T-table 加密函数 `awq`（`for (var aQa=52;;) switch(ayX*a_x*aQa)`）；其余 1.59 MB 为 17 段乱序 Base64 分片的内嵌 WASM（对应 [`../wasm/0048b276.wasm`](../wasm/0048b276.wasm)） |
| `cf_vmp_v1.js` | 813.2 KB | **真实 JS VMP + 外层混淆（XOR/MBA 常量 + CFF + 自定义字符串解密）** | Cloudflare Challenge Platform (`window._cf_chl_opt`) 真实脚本样本：外层采用自定义 Base64+16-bit 旋转 XOR 字符串解码器 `a0()`（3,696 处调用 / 1,495 个唯一串）、XOR/MBA 常量混淆（基准掩码 `_0x78ef32 = 0x7684d998`）、控制流平坦化与代理调用分发（`mAb`/`G`/`i`/`k`/`h`/`u`/`v`）；内嵌完整 257-槽寄存器型 JS 字节码虚拟机（`class Tl` / `class Tv` / 主分发器 `Tk()` 77-case + 热路径超级循环 `zE()` 31-case）与内嵌 Base64 字节码载荷 `Zk()`（54,376 字符 ≈ 40.8 KB 原始字节码） |
| `devirt_cf_vmp.js` | 16.5 KB | `cf_vmp_v1.js` 纯 Concolic 反虚拟化脚本 | **零手写 opcode 解码器、零手写 BLAKE3、零补环境、零人工模板**：基于 `xdec.js` 1.2.0（C++ `scanOutline` + `xdec.js.concolic.devirtualize` + C++ `createSandbox` + `xdec.js.ir` + C++ `xdec.structureCFG` + `recoverHighLevelIdioms`）直接驱动样本自身 `Tv`/`Vx`/`T1`/`N6`/`Tk` 完成第一 Futamura 投影，自动还原 **43 个 VM 函数 / 2,794 条指令（0 leaks、0 dynJumps）**、**42/43 结构化（含嵌套 `try/catch` = 10 处）**、短路 `&&`/`||`、三元 `?:` 与对象/数组字面量（~0.85 s） |
| `cf_vmp_v1_devirt.js` | 35.6 KB | `cf_vmp_v1.js` 纯 Concolic 去 VMP 输出脚本 | 由 `xdec js samples/js/devirt_cf_vmp.js` 100% 纯 Concolic 部分求值 + C++ `structureCFG` 生成的 43 个 VM 函数可读 JS（42/43 结构化、含嵌套 `try/catch` 与高阶惯用法，已通过 `xdec.js.parse()` 校验） |
| `demo_concolic_vmp.js` | 4.8 KB | `xdec.js.concolic` 双架构反 VMP 演示 | 基于 `xdec.js` 1.2.0（`passes.instrumentConcolic` + C++ `createSandbox` + `xdec.js.ir` + C++ `structureCFG`）零手写 opcode 解码器端到端还原「滚动密钥寄存器机（含条件加密跳转）」与「栈式循环 VM」 |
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

---

## `cf_vmp_v1.js` JS VMP 特征摘要

- **外层混淆（Deobfuscation 阶段）**：
  - **字符串解密**：`a0(M)` 使用 `atob` + 16-bit 字节交换滚动密钥（初始种子 `31849`，`0xFF` 转义双字节 UTF-16），全脚本共 3,696 处调用（1,495 个唯一密文串）。
  - **常量与算术混淆**：以 `_0x78ef32 = (a=>a).length + 0x7684d997`（`0x7684d998`）为全局异或基准，叠加多层嵌套异或与 MBA 恒等式（如 `(0|41509)+(37518^37518)`、`(a|b)-(a&b)`）。
  - **控制流平坦化 & 代理函数**：混合字符串 `charCodeAt` 序列表平坦化与闭包数组状态机 `switch`，并经 `mAb`/`G`/`i`/`k`/`h`/`u`/`v` 代理转发调用。
- **内嵌 JS VMP（Devirtualization 阶段）**：
  - **虚拟机状态（`class Tl` / `class Tv`）**：257 槽寄存器文件（`H` 值数组 + `D` `Int32Array` 类型/标签掩码，整型值按滚动掩码 `m` 异或编码），寄存器索引额外叠加实例随机掩码 `j`；PC（`v`/`P`）与滚动流密钥（`A`/`R`）同样受掩码保护。
  - **动态滚动字节码解密（`Tk` / `zc` / `fA`）**：每个 opcode 字节先减 201（`0x7684d951 ^ _0x78ef32`）再与当前滚动密钥 `D0` 异或，并经基于 PC 的哈希函数 `fA(pc)` 与循环移位 `zc()` 还原真实 opcode；随后按 LCG `D0 = (55044 * (D0 + op) + 43411) & 255` 更新密钥。
  - **双层指令分发**：外层 `Tk()` 含 **77 个 `case`** 指令处理器，其中 **31 个热路径算术/位运算/比较/分支指令**会先进入 `zE()` 内联超级循环（单次最多连续执行 64 条指令）以提升解释执行效率。
  - **字节码载荷与沙箱桥接**：`Zk()` 内嵌 54,376 字符 Base64 字节码（约 40.8 KB 原始字节），入口经 `vn._5cdde2437626f7d8706c2a36(Zk(), vn)` 启动，并配合 `vmMethodRealm` 代理膜（Membrane）隔离宿主对象访问。
- **验证点**：
  1. 外层 `xdec.js` AST 去混淆：`a0()` 静态字符串还原 + `xdec.simplifyExpr` 折叠 `_0x78ef32` 常量/MBA + 代理调用内联 + CFF 反平坦化；
  2. VMP 字节码提取与静态解码：基于 `Zk()` 载荷与 `Vx()` 常量池解析器、`(zc, fA, LCG)` 滚动密钥恢复指令流；
  3. 寄存器型 ISA 提升至 `xdec::il`（`xdec.createILBuilder`）并经 `decompileFromIL` 还原伪代码。
