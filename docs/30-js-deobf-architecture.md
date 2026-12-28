# 30 — JS 反混淆与反 VMP 架构设计：C++ / JS 职责边界与双层演进方案

> **定位**：本文档定义 `xdec` 中 **C++ 原生能力层**、**`xdec.js` 通用 JS 运行时层** 与 **样本插件/脚本层** 的清晰职责边界，以及面向商业 JS 混淆与 JS VMP（如 Cloudflare VMP、`hsw.js`、`jscvm` 等）的下一代通用反虚拟化架构。
>
> **边界约束**：严格遵守 [`00-core-vs-plugin-prompt.md`](./00-core-vs-plugin-prompt.md) 与 [`27-devirt-library-architecture.md`](./27-devirt-library-architecture.md)——C++ Core 与 `xdec.js` 核心库只提供架构无关、样本无关的通用原语；针对具体混淆器或 VMP 的入口定位、状态锚点配置与载荷解包一律留在外部脚本或插件中。

---

## 1. 第一性原理：为什么不强行把动态 JS 塞进 C++ `xdec::il`？

在工程实践中，**原生二进制/WASM/DEX 反编译** 与 **商业 JS 反混淆 / JS VMP 去虚拟化** 属于两套截然不同的语义世界：

| 维度 | C++ `xdec::il`（ARM64 / WASM / DEX） | 真实商业 JS VMP（CF / Akamai / TikTok / Jscrambler） |
|---|---|---|
| **值与内存模型** | 定长位向量（`i8/i16/i32/i64/f64`）+ 平坦字节内存（`Load`/`Store`） | 动态标签值（`Object`/`Array`/`String`/`Proxy`/`RegExp`/`Symbol`/`BigInt`/`undefined`） |
| **控制流与运行时** | 直接/间接跳转、栈帧、固定调用约定（ABI） | 闭包与可变 `upval`、原型链、`this` 动态绑定、`typeof`、`try/catch/finally`、JS 真值语义 |
| **核心难点** | 指令提升、ABI/栈恢复、别名分析、mod-$2^k$ MBA 化简、C 类型重建 | **解释器特化（消灭 fetch/decode/dispatch）**、动态对象/属性链恢复、JS 惯用法（`&&`/`||`/`?:`/`try-catch`）还原 |
| **目标输出语言** | 可读 C（`uint32_t`、`struct*`、`memcpy`） | 可读 ES2023 JS（`window.navigator.gpu`、`new Proxy(...)`、`arr.push(...)`） |
| **执行瓶颈** | 百万级基本块与位向量求解，必须原生 C++ | 内嵌 QuickJS **无 JIT**，纯 JS 解析 1 MB 单行源码需 ~9 s，需由 C++ 分担重计算/词法/图算法 |

**核心原则**：
1. **绝不污染 C++ `xdec::il`**：不向 `xdec::il` 硬塞 JS 动态对象指令（`PropGet`/`MakeClosure`/`JsProxy`），保持 C++ 二进制反编译核心纯粹、锋利、可验证。
2. **绝不让无 JIT 的 QuickJS 硬扛重计算**：大文件扫描、MBA 代数化简、隔离沙箱、纯图论 CFG 结构化、以及纯数值/WASM 子核反编译全部下沉到 C++，通过**极窄且语言无关的接口（Seam）**提供给 JS。
3. **消灭样本脚本里的手写反汇编器与玩具后端**：将 JS VMP 的「解释器自动特化（Concolic Partial Evaluation）」与「高阶 JS-SSA 反编译后端」沉淀为 `xdec.js` 通用能力，让单个 VMP 样本脚本收敛到 ~50 行声明式配置。

---

## 2. 三层架构与 C++ / JS 明确分工

```text
┌─────────────────────────────────────────────────────────────────────────┐
│ 层 3：用户脚本 / 样本插件（30~80 行，允许样本特化）                        │
│  • 定位外层混淆入口、字符串解码器、VMP 解释器与字节码载荷                  │
│  • 声明「VM 状态契约」（寄存器/PC/Key/全局根/参数槽读写锚点）              │
│  • 执行目标向量校验（绝不手写 opcode 解码公式、绝不手写 CFG 结构化器）     │
└───────────────────────────────────┬─────────────────────────────────────┘
                                    │
┌───────────────────────────────────▼─────────────────────────────────────┐
│ 层 2：JS 通用运行时层（xdec.js，样本无关，专注 ESTree 与动态 JS 语义）     │
│  • [✅] ESTree 引擎：parse / generate / traverse / Scope / Binding       │
│  • [✅] 通用 AST 去混淆 Pass：常量/数组槽/代理函数内联、CFF、高阶惯用法  │
│  • [✅] JS-VMP 前端（xdec.js.concolic）：AST 级混合符号插桩与解释器特化   │
│  • [✅] JS-IR 后端（xdec.js.ir）：高阶动态语言 IR、活跃分析与传播、       │
│         &&/||/?: 恢复、字面量折叠、对接 C++ structureCFG 发射 ESTree      │
└───────┬───────────────────┬───────────────────┬─────────────────────────┘
        │ Seam 1: 数学/MBA  │ Seam 2: 纯图论CFG │ Seam 3: 沙箱 / 数值核 / 切片
┌───────▼───────────────────▼───────────────────▼─────────────────────────┐
│ 层 1：C++ 原生能力层（xdec Core & Native Bindings，100% 语言/样本无关）   │
│  • [✅] 原生/WASM/DEX 核心：il / passes / decompileFromIL / Specializer  │
│  • [✅] 代数求解器：simplifyExpr + 批量 simplifyExprBatch (MBA/Poly2)    │
│  • [✅] 隔离沙箱：sandboxEval + 持久化会话 createSandbox                 │
│  • [✅] 极速词法切片：scanOutline / extractFunction（百万字符毫秒级）      │
│  • [✅] 抽象 CFG 结构化器：structureCFG(graph) -> RegionTree             │
└─────────────────────────────────────────────────────────────────────────┘
```

### 2.1 C++ 层职责清单（必须语言无关、样本无关）

| 模块 | 职责与技术理由 | 对 JS 暴露的接口 | 当前状态 |
|---|---|---|---|
| **二进制 / WASM / DEX / 数值 VM 核心** | 位向量 SSA、别名分析、`devirt::Specializer`、`il::Interpreter` Bit-Exact 验证 | `xdec.createILBuilder()`、`decompile()`、`specialize()`、`eval()`（仅用于纯数值/`TypedArray` 内核与 JS↔WASM 联合分析） | ✅ 已实现 |
| **代数 / MBA / 不透明谓词求解** | Poly2 mod-$2^k$ + KnownBits，纯数学无对象语义，弥补 JS 生态短板 | `xdec.simplifyExpr(expr, opts?)` 与批量 **`xdec.simplifyExprBatch(exprs, opts?)`** | ✅ 已实现 |
| **隔离沙箱运行时** | 独立 `JSRuntime`，C++ 层硬控超时中断与内存上限，安全跑解密器与 Concolic 解释器 | `xdec.sandboxEval(code, opts?)` 与持久化 **`xdec.createSandbox(opts?)`**（`eval`/`call`/`setGlobal`/`dispose`） | ✅ 已实现 |
| **原生大文件词法大纲与切片** | 规避 QuickJS 无 JIT 导致的大文件整包 AST 解析瓶颈（832 KB 从 8.9 s 降至 5 ms） | `xdec.js.scanOutline(src)`、`extractFunction(src, name)`、`parseFunction(src, name)`、`deobfSlice(...)` | ✅ 已实现 |
| **抽象 CFG 图分析与结构化器** | 支配树、后支配树、自然循环、不可约 CFG 处理、`try/catch` 区域划分均为**纯图论**，只认 `(blockId, succs, kind)`，与 JS/C 语义零耦合 | **`xdec.structureCFG(graph)`**（`include/xdec/analysis/cfg_structurize.h` + `src/analysis/cfg_structurize.cpp`） | ✅ 已实现 |

### 2.2 JS 层职责清单（`xdec.js`，样本无关、专注 JS 语义）

| 模块 | 职责与技术理由 | 解决的痛点 | 当前状态 |
|---|---|---|---|
| **ESTree AST 与作用域系统** | 类 Babel 的 `NodePath`/`Scope`/`Binding` 编程模型，逆向工程师编写 Visitor 成本低 | 通用 AST 遍历、重命名、安全内联 | ✅ 已实现（v1.2.0） |
| **通用 JS 去混淆 Pass 库** | 属性规范化、逗号拆分、常量/单赋值内联、局部常量数组槽内联、代理转发函数内联、MBA 常量折叠、序列表/状态机 CFF、高阶惯用法恢复 (`recoverHighLevelIdioms`) | 外层混淆自动剥离 + 反编译后高阶惯用法清理 | ✅ 已实现 |
| **AST 级 Concolic 解释器特化前端 (`xdec.js.concolic`)** | 对目标 VMP 的原版解释器做通用选择性 AST 混合插桩（`passes.instrumentConcolic`），在 C++ `createSandbox` 中实现「第一 Futamura 投影」 | **消灭手写 opcode 解码公式、支持寄存器机/栈机/滚动密钥/条件加密跳转** | ✅ 已实现 |
| **高阶动态语言 IR 与还原后端 (`xdec.js.ir`)** | 原生建模 JS 对象/属性/调用/闭包/`upval`/`try-catch`，执行 CFG 简化、活跃分析、安全延迟折叠、`&&`/`||`/`?:` 与对象/数组字面量折叠，调用 C++ `structureCFG` 后输出 ESTree | **彻底消灭样本脚本里重复手写 CFG/活跃分析/结构化，自动还原 `try/catch`、短路与字面量** | ✅ 已实现 |
| **数值子核选择性桥接** | 对纯算术/位运算/`TypedArray` 子函数（如 `hsw.js awq`、`jscvm`）按需提升到 `xdec.createILBuilder()` 走 C++ 全套后端 | 让 JS 里的密码/算术核心无缝复用 C++ `decompile` + `il::Interpreter` 校验 | ✅ 已实现 |

---

## 3. C++ ⇄ JS 四大窄接口契约设计

为保证两端松耦合且互不别扭，所有跨语言交互都收敛为以下 **4 个稳定、低耦合的接口**：

### Seam 1：代数求解接口（`simplifyExpr` / `simplifyExprBatch`）
- **方向**：JS AST 表达式字符串 → C++ 化简 → 简化表达式 / 常量值
- **设计要点**：单条 `xdec.simplifyExpr` 已就绪；新增批量接口 `xdec.simplifyExprBatch(exprList, opts)`，在一次 JS→C++ 调用中批量化简整函数内全部候选 MBA/算术子树，消除 QuickJS 边界往返抖动。

### Seam 2：持久化隔离沙箱（`createSandbox`）
- **方向**：JS 控制面 → C++ 隔离 `JSRuntime`
- **接口草案**：
  ```js
  const sb = xdec.createSandbox({ timeout_ms: 2000, memory_limit: 64 * 1024 * 1024 });
  sb.eval(instrumentedInterpreterCode);        // 一次性装载被插桩的目标解释器
  const stepResult = sb.call("__step", args);  // 毫秒级单步调用，不重建 Runtime
  sb.dispose();
  ```
- **价值**：既可用于大批量字符串表解密，更是下一代 `xdec.js.concolic` 解释器特化的高速执行底座。

### Seam 3：语言无关的抽象 CFG 结构化器（`xdec.structureCFG`）
- **方向**：JS 层提交纯整数图 → C++ 返回结构化区域树（`RegionTree`）
- **输入契约（零 JS 语义）**：
  ```js
  xdec.structureCFG({
    entry: 24135,
    blocks: [
      { id: 24135, kind: "branch", trueTarget: 30674, falseTarget: 28272 },
      { id: 30674, kind: "jump", target: 30653, tryCatch: 30540 },
      { id: 29689, kind: "return" },
      // kind: "jump" | "branch" | "switch" | "return" | "throw" | "fallthrough"
    ]
  })
  ```
- **输出契约（纯结构树）**：
  ```js
  // Region 节点类型：
  //   { type: "block", id }
  //   { type: "seq", items: Region[] }
  //   { type: "if", condBlock: id, negate?: bool, then: Region, else?: Region }
  //   { type: "while", headerBlock: id, condInHeader: bool, negate?: bool, body: Region }
  //   { type: "try", tryRegion: Region, catchBlock: id, catchRegion: Region }
  //   { type: "switch_fallback", entry: id, blocks: id[] } // 仅不可约子图兜底
  //   { type: "break" } | { type: "continue" }
  ```
- **价值**：C++ 侧完全不感知 JS AST 或对象语义，可复用/对齐 `src/emit/` 的支配树、后支配树与循环分析；JS 层只需按 `RegionTree` 递归拼装 ESTree `IfStatement`/`WhileStatement`/`TryStatement` 即可。

### Seam 4：纯数值内核与 WASM 桥接（`xdec.createILBuilder`）
- **适用边界**：仅用于**纯整数/浮点/位运算/平坦内存（`TypedArray`/WASM 线性内存）**函数；明确**不用于**含 DOM/`Proxy`/闭包/动态属性访问的通用 JS 业务逻辑。

---

## 4. 下一代 JS VMP 通用反虚拟化架构：一后端 + 三档前端

为避免框架暗中绑定某一类 VMP（例如假设一定是寄存器机或一定是整数 `pc`），同时降低二次开发门槛，架构坚持 **「后端强统一、前端按需选档、状态最小抽象、错误精准可诊断」** 四条原则。

### 4.1 三档前端统一汇入 `xdec.js.ir`

不同 JS VMP 的混淆强度和逆向已有资产各不相同，所有前端统一向同一套 `xdec.js.ir` 后端输出基本块，二次开发者按需选档，**永远无需重写 SSA、跨块传播、短路恢复与 CFG 结构化**：

| 档位 | 前端能力 | 适用场景 | 二次开发者工作量 |
|---|---|---|---|
| **1 档：全自动 Concolic 特化** | `xdec.js.concolic` | **重度商业 VMP**（几十至数百 opcode、滚动密钥、字节置换、内置加密字符串池，如 CF / Akamai / 抖音系） | ~40–80 行 **VM Adapter**（只声明状态锚点与单步驱动），**0 行手写 opcode 解码** |
| **2 档：静态 AST 摘要** | `xdec.js.summarizeSwitchHandlers` | **中轻度 VMP**（标准大 `switch(op)`，不希望执行沙箱） | 遍历自动提取的 Handler 摘要，编写映射规则写入 IR |
| **3 档：直连 IR Builder** | `xdec.js.ir.FunctionBuilder` | **已有动态 Trace / 自定义二进制字节码**（DevTools/Frida 抓到的指令流、QuickJS/Hermes 字节码） | 直接推送已解码指令，一键复用全部 SSA 与结构化后端 |

### 4.2 架构无关的 VM 状态抽象（`stateKey` + `SymEnv`）

框架不假设目标 VM 必须是寄存器机，也不假设控制点必须是单一整数 `pc`，只抽象两项最小原语：

1. **任意可序列化控制状态键 `stateKey`**（与 C++ `devirt::Specializer` 同构）：
   - 简单 VM：`pc`
   - 滚动流密钥 VM（如 CF）：`${pc}:${key}`
   - 多作用域栈机（如 `jscvm`）：`${scopeId}:${pc}`
   - 闭包线程化 / AST 节点解释器：`handlerId` / `nodeId`
2. **三类通用符号存储原语 `SymEnv`**：
   - **寄存器槽**：`env.readReg(id)` / `env.writeReg(id, val)`（寄存器型 VM）
   - **符号操作数栈**：`env.push(val)` / `env.pop()`（栈式 VM，自动跟踪栈深度并转为 SSA 虚拟槽）
   - **词法 / 闭包槽**：`env.readUpval(scope, idx)` / `env.writeUpval(scope, idx, val)`（闭包与作用域链）

### 4.3 1 档前端：`xdec.js.concolic` —— 选择性 AST 插桩与第一 Futamura 投影

任意 JS VMP 解释器执行每条字节码时，数据流天然存在**绑定时间分离**：
- **静态具体值（Concrete）**：字节码缓冲 `BC[]`、实例头 `h`/`u`/`J`、当前 `state`、字节置换公式、异或掩码、内置字符串解密（如 BLAKE3 `T1` / `Vq` / `N6`）、跳转目标解码（如 `Ao`）。
- **动态符号值（Symbolic）**：虚拟寄存器/栈中的业务值、`window`/宿主对象、函数实参 `arg0..N`、可变 `upval`。

由于原生 JS `Proxy` 无法拦截 `if (sym)`、`sym + 1`、`sym === 0`、`typeof sym`，`xdec.js` 通过通用 AST Pass **`passes.instrumentConcolic()`** 对解释器做**选择性插桩**：

| 原版解释器语法 | 插桩后代码 | 运行时行为（Concrete vs Symbolic 自动分流） |
|---|---|---|
| `a + b` / `a ^ b` / `a < b` | `__rt.bin("+", a, b)` | 两边皆具体值 → 直接返回原生算术结果；任一为 `SymVal` → 发射 IR `BIN` 并返回新 `SymVal` |
| `typeof x` / `!x` / `~x` | `__rt.unary("typeof", x)` | 具体值直算；`SymVal` → 发射 IR `UNARY` |
| `if (c)` / `c ? x : y` | `if (__rt.branch(c))` | 具体值（如 `perm === 1`、`tag === 187`、`hasElse`）直接按原分支走；`SymVal`（如业务条件 `r10 < r15`）→ **自动记录路径约束并 Fork 两条 `stateKey` 探索分支**，发射 IR `BRANCH` |
| `obj[k]` / `obj[k] = v` | `__rt.get(obj, k)` / `__rt.set(obj, k, v)` | 解释器内部缓冲直通原生访问；`SymVal`（如 `Sym("window")`）零 DOM 补环境直接发射 IR `PROP_GET`/`PROP_SET` |
| `fn.apply(thisArg, args)` | `__rt.call(fn, thisArg, args)` | 解释器内部 helper 直调；目标是 `SymVal` 或外部函数 → 发射 IR `CALL`/`CALL_METHOD` |

**声明式 VM Adapter 接口草案**：
```js
const irMod = xdec.js.concolic.devirtualize({
  code: interpreterSlice,                 // 由 scanOutline/extractFunction 切出的原版解释器
  instrument: handlerFnNames,             // 选择性插桩：只插桩触碰符号值的函数，纯加密/解码函数原速裸跑
  exclude: ["blake3Compress", ...],       // 可选排除列表（兼顾性能与保护原函数 toString()）
  entries: [{ state: { pc: 0, key: 88 }, name: "entry" }],
  stateKey: (st) => `${st.pc}:${st.key}`,
  step(rt, env, st) { /* 驱动解释器执行 1 条指令，回报新 state / 分支 / 闭包入口 */ },
  knownStrings: [],                       // 可选字典：仅用于碰撞密码学哈希加密分支（如 zT）
});
const cleanJs = xdec.js.ir.decompile(irMod);
```

### 4.4 二次开发易用性保障：探索辅助、精准诊断与诚实边界

为了保证二次开发者在真实复杂样本上「调得动、定位快、不踩暗坑」，框架内置三项工程约定：

1. **探索期提速辅助**：
   - `xdec.js.scanOutline(src)` 毫秒级按 `hasSwitch` / 体积定位主分发器与热路径循环；
   - 规划提供便捷组合入口 **`xdec.js.deobfSlice(src, fnNames, extraPasses?)`**，一行完成「切片 → 去代理/数组槽/MBA/CFF → 输出可读源码」，帮助工程师几分钟内找准 VM 状态锚点。
2. **精准可行动的运行时诊断（绝不静默截断或吐垃圾）**：
   - **符号泄漏告警**：若 `SymVal` 流入未插桩函数或原生 API，立即报错指出具体函数名与 `stateKey`（如 `[concolic] SymVal leaked into uninstrumented call "dm()" at state 1234:56`），提示直接将其加入 `instrument` 或提供 stub；
   - **不可解动态跳转降级**：遇到依赖运行时输入计算目标地址的跳转时，仅在该基本块标注 `/* UNRESOLVED_DYNAMIC_TARGET */`，不破坏同函数其余可达基本块；
   - **覆盖率摘要**：每次执行输出 `函数数 / 基本块数 / 指令数 / 结构化率 / 符号泄漏数 / 不可解分支数`。
3. **诚实划定由二次开发者负责的三项边界（框架不越界猜测）**：
   - **语义层 Hook 选点**：若目标 VM 内部对寄存器/栈槽做了掩码存储（如 CF 的 `Tl` 滚动掩码），需由使用者选在逻辑存取接口（如 `A6`/`AG`）而非原始底层数组处挂载 `SymEnv`；
   - **环境绑定解密种子**：若字节码解密依赖特定宿主值（如 `location.host`），框架绝不内置伪造 DOM，由使用者通过 `createSandbox({ globals })` 显式注入；
   - **密码学哈希加密分支（如 `zT`）**：跳转目标依赖运行时输入字符串的单向哈希摘要时，若未命中使用者可选提供的 `knownStrings` 字典，框架诚实保留不透明哈希判断，绝不猜测明文。

### 4.5 统一后端：`xdec.js.ir` —— 通用高阶 JS-SSA 反编译管线

三档前端统一将基本块喂入 `xdec.js.ir.FunctionBuilder`，自动执行以下 6 个通用 Pass：

1. **CFG 规范化**：跳板基本块穿线（jump threading）、线性链合并、死块剪枝、`try/catch` 异常边显式建图。
2. **Cytron SSA 构建与重命名**：
   - 基于支配边界自动插入 `Phi` 节点，将反复复用的物理寄存器（`r10`/`r44`/`r145`）拆分为独立 SSA 版本（`v0, v1, v2...`）；
   - 结合跨块定义-使用链，支持跨基本块的常量/复制/单用表达式传播与死赋值消除。
3. **JS 高阶惯用法恢复**：
   - **短路逻辑折叠**：识别 `if (a) { t = b; } else { t = a; }` / 菱形分支 → 自动折叠为 `a && b`、`a || b` 与三元 `c ? x : y`；
   - **字面量聚合**：将连续 `t = {}; t.a = 1; t.b = 2;` 与 `t = []; t[0] = x; t[1] = y;` 自动折叠为对象/数组字面量 `{ a: 1, b: 2 }`、`[x, y]`；
   - **方法调用与 `upval` 解析**：自动将 `t = obj.m; t.call(obj, ...)` 规整为 `obj.m(...)`，跨函数唯一赋值闭包 `upval` 自动绑定真实函数名。
4. **数学表达式下沉化简**：对含位运算/算术组合的子树批量调用 C++ `xdec.simplifyExprBatch()` 消除 MBA 与冗余运算。
5. **调用 C++ `xdec.structureCFG()` 做控制流结构化**：拿到 `RegionTree`（`if`/`else`/`while`/`for`/`try-catch`），并消除不必要的 `continue;` 与多余 `else` 嵌套。
6. **发射标准 ESTree AST + `xdec.js.transform` 终态抛光**：做变量合并着色（恢复干净局部变量名 `let v1, v2`）并输出合法 ES2023 代码。

---

## 5. 现有已实现能力速查（`xdec.js` v1.2.0）

当前版本已稳定落地并经单元测试与真实样本验证的能力如下：

```js
const {
  version,                 // { acorn: "8.8.2", runtime: "1.2.0" }
  parse,                   // parse(code, opts?) -> ESTree Program
  parseExpression,         // parseExpression(code, opts?) -> ESTree Expr
  scanOutline,             // [C++] 原生词法大纲扫描 (~5 ms / 832 KB)
  extractFunction,         // [C++] 原生单函数切片 (< 2 ms)
  parseFunction,           // [C++ 切片 + Acorn 定向解析] (~10 ms)
  deobfSlice,              // 一行式切片 + 通用去混淆（探索定位 VM 锚点）
  ir,                      // 通用高阶 JS-IR 后端 (`createFunction` / `decompileFunction`)
  concolic,                // 通用 AST 混合符号特化前端 (`devirtualize`)
  generate,                // generate(ast, { indent?, compact? }) -> JS string
  traverse,                // Babel 风格 traverse(ast, visitor, { noScope? })
  transform,               // 多轮固定点 transform(codeOrAst, plugins, { maxRounds? })
  types, t,                // ESTree 节点构造器 + isXxx() 断言 + cloneNode()
  passes,                  // 内置通用 AST 去混淆 Pass 库（含 recoverHighLevelIdioms / instrumentConcolic）
  summarizeSwitchHandlers, // switch handler 静态摘要提取
} = xdec.js;
```

### 已内置通用 AST Pass（`xdec.js.passes`）
| Pass | 作用 |
|---|---|
| `passes.propertyNormalize()` | `obj["foo"] -> obj.foo`、`!0 -> true`、`!1 -> false`、`void 0 -> undefined` |
| `passes.sequenceSplit()` | 拆分语句级逗号表达式并规范单语句 `if` 块 |
| `passes.inlineConstants()` | 基于 `Scope/Binding` 安全内联不可变字面量与单赋值局部变量 |
| `passes.inlineLocalArraySlots()` | 追踪函数内不逃逸的局部常量数组槽（`sF[0] = 127`），自动内联只读读取 |
| `passes.inlineProxyFunctions(opts?)` | 通用代理转发/分发函数与局部对象方法代理表内联（`G`/`i`/`k`/`h`/`u`/`v` 风格） |
| `passes.constantFold({ bits, signedConst })` | 字面量折叠 + 调用 C++ `xdec.simplifyExpr` 做 MBA/不透明谓词化简 + 死分支消除 |
| `passes.unflattenOrder()` | 通用 `"3\|0\|2\|1".split("\|")` 与 `charCodeAt(idx++)` 序列表 CFF 反平坦化 |
| `passes.unflattenStateMachine({ maxSteps, seedState })` | 单变量与多变量（如 `hsw.js awq` 50-case 3-var）状态机 CFF 反平坦化 |

### 已内置 C++ 原生工具绑定（`xdec.*`）
- `xdec.sandboxEval(code, opts?)`：隔离 QuickJS 沙箱（支持 `timeout_ms`、`memory_limit`、`globals`）
- `xdec.simplifyExpr(expr, opts?)`：Poly2 mod-$2^k$ + KnownBits + MBA 代数化简
- `xdec.createILBuilder(opts?)`：数值/字节码直接提升至 C++ `xdec::il` 并调用 `decompile` / `specialize` / `eval`

---

## 6. 演进路线与量化验收标准

按「先立窄接口、再建通用前后端、最后用真实样本回归验收」分三阶段推进：

| 阶段 | C++ 改动（严格通用、零样本特化） | JS 改动（`xdec.js` 运行时） | 验收标尺 |
|---|---|---|---|
| **Phase 1：补齐 C++ 窄接口** | 新增 `xdec.createSandbox()`、`xdec.simplifyExprBatch()`、`xdec.structureCFG(graph)` + 独立合成图 C++ 单元测试 | 无破坏性改动 | C++ 单测全过；`structureCFG` 通过钻石分支、嵌套循环、早退 `return`、`try/catch`、不可约图 5 类合成 fixture |
| **Phase 2：建设 `xdec.js.ir` 后端** | 无 | 在 `xdec_js_runtime.js` 新增 `xdec.js.ir`（SSA + 跨块传播 + `&&`/`||`/`?:` 折叠 + 字面量折叠 + 对接 C++ `structureCFG`） | 用合成 IR fixture 测通；现有 `devirt_cf_vmp.js` Stage 4 的 1,200 行手工代码全部删除，改调 `xdec.js.ir`，输出可读性显著提升（无满屏 `r10`/`r44` 复用、还原 `&&`/`||` 与 `try/catch`） |
| **Phase 3：建设 `xdec.js.concolic` 前端** | 视性能热点按需微调 `createSandbox` 传递开销 | 新增 `passes.instrumentConcolic()` 与 `xdec.js.concolic.specialize()` | 重构 `samples/js/devirt_cf_vmp.js`：**0 行手写 opcode 解码公式、0 行手写 BLAKE3/N6/Ao、样本脚本 ≤ 150 行**，纯静态（零 DOM 补环境）在 ~2 s 内完整还原全部 41 个 VM 函数并通过 `parse()` 校验 |

> **回归约束**：`samples/js/js_deobf.js`（`hsw.js` `awq` Bit-Exact）、`samples/js/devirt_jscvm.js`（Bit-Exact）与 C++ `xdec_tests`（1,044+ 用例）在每个阶段必须保持 100% 通过。

---

## 7. 源码布局与维护方式

- **C++ 原生绑定**：`src/tools/cli/js_bind_toolkit.cpp`（沙箱、MBA 化简、IL Builder、词法扫描、`structureCFG` 绑定入口）
- **C++ 图结构化核心**（Phase 1 规划）：`src/analysis/` 或 `src/emit/` 导出语言无关的抽象 CFG Structurizer，供原生反编译与 `js_bind_toolkit.cpp` 共享
- **JS 运行时源码**：`src/tools/cli/js_runtime/xdec_js_runtime.js`（修改后运行 `python src/tools/cli/js_runtime/gen_inc.py` 重新生成 `xdec_js_runtime.inc` 并重新编译 `xdec`）
- **参考样本**：
  - [`samples/js/js_deobf.js`](../samples/js/js_deobf.js)：外层反混淆 + `hsw.js` 50-case 3-var CFF 反 OLLVM 与 Bit-Exact 验证
  - [`samples/js/devirt_jscvm.js`](../samples/js/devirt_jscvm.js)：纯数值栈式 VM 提升至 C++ `xdec::il` 端到端反编译
  - [`samples/js/devirt_cf_vmp.js`](../samples/js/devirt_cf_vmp.js)：商业 257 寄存器动态 JS VMP（Phase 2/3 架构演进标尺样本）
