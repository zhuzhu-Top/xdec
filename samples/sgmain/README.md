# Alibaba SecurityGuard `libsgmainso`（`libmain.so`）Direct-Threaded VMP 去虚拟化与架构分析

> 对应样本：`samples/sgmain/libsgmainso-6.8.260901.so.1`（Android ARM64 ELF，3.07 MB，节头被破坏为 `0xffffffffffffffff`，`PT_DYNAMIC` 含 5,664 条完整重定位）  
> 核心引擎：预解码器 `sub_175d70`（104.8 KB / 3,314 基本块） + Direct-Threaded 解释器 `sub_170d1c` + 827 项 Handler 表 `0x2d1cf0`（初始化修正 `sub_1a4aa4`）  
> 还原规模：`.data` 中 13 个内嵌 zlib VMP 模块（12 个 ISA `0x10003` 模块共 **327,650 条字节码 / 3,815 个虚拟函数** 已 100% 静态还原为 128.4 万行结构化 C，**零手写 Handler 语义**）

---

## 1. 整体保护层次与二段式 VMP 架构

与 `samples/nsign` 的 AOT 编译型栈式虚拟机不同，`libsgmainso` 采用的是**标准寄存器型二段式 Direct-Threaded VM（预解码 + 直接线索化分派）**：

```mermaid
flowchart TD
    SO["libsgmainso-6.8.260901.so.1<br/>• 节头破坏 (sh_addr/sh_offset = 0xffffffffffffffff)<br/>• PT_DYNAMIC 保留 5,664 条 RELA/JMPREL 重定位<br/>• 13 组双段 zlib 模块嵌于 LOAD@0x1c5800"]

    SO --> Factory["13 个原生工厂函数 (0x8e54c .. 0x111b00)<br/>返回 { mod_va, blob_size } 注册到插件框架"]
    Factory --> Unpack["模块解包 (0x1670d0 / 0x16b790)<br/>• zlib_1 → 魔数 0xb225081a 字节码模块<br/>• zlib_2 → Base64 密文字符串/配置表"]
    Unpack --> PreDec["阶段 1 · 字节码预解码器 sub_175d70<br/>• 输入: arg1+0x1a0 (32-bit 紧凑指令流)<br/>• 两级跳表: (word & 3) → 0x345e4, ((word>>2)&0x3f) → 0x34cd8<br/>• 输出: arg1+0x8 (16 字节定长解码指令数组)"]
    SO --> InitTbl["Handler 表初始化 sub_1a4aa4<br/>• 从 0x2d1cf0 拷贝 827×8B 重定位指针至 0x305d10<br/>• 线性步长 (-0x20) 偏移修正恢复真实代码 VA"]

    PreDec -->|"16B 定长指令数组 (x22)"| Exec["阶段 2 · Direct-Threaded 解释器 sub_170d1c<br/>(经包装入口 sub_18f6cc 调用)"]
    InitTbl -->|"827 项 Handler 指针表 (x23)"| Exec

    Exec --> Loop["每个 Handler 尾部直接线程化跳转:<br/>ldrh wN, [x21, #16/32/48]!<br/>ldr xM, [x23, xN, lsl #3]<br/>str x21, [x27, #0x8]<br/>br xM"]
```

---

## 2. 二段式虚拟机数据结构与运行机制

### 2.1 `.data` 双段 zlib 容器与模块头（`0xb225081a`）

每个内嵌模块在 `.data` 段（`LOAD@0x1c5800`）按如下布局紧密存放：

```text
[mod_va + 0x00]          uint32_t zlen1          // 第 1 段 zlib 压缩长度
[mod_va + 0x04]          byte[zlen1]             // 78 da ... 标准 zlib（无外层加密）
[mod_va + 0x04 + zlen1]  byte[...]               // 紧接第 2 段 78 da ... zlib（Base64 加密字符串/配置表）
```

第 1 段解压后得到魔数为 `0xb225081a`（`1a 08 25 b2`）的明文模块镜像，由 `0x1670d0` / `0x16b790` 解析装载：

| 偏移 | 类型 | 含义 |
| :--- | :--- | :--- |
| `+0x00` | `uint32_t` | 魔数 `0xb225081a` |
| `+0x08` | `uint32_t` | 解压后模块总长度 |
| `+0x14` | `uint32_t` | ISA 版本号：`0x00010003`（12 个主模块，走 `sub_175d70`） / `0x00010005`（仅 `0x234609`） |
| `+0x1c` | `uint32_t` | `bc_off`：32-bit 紧凑字节码流起始偏移（送入 `arg1 + 0x1a0`，首字 `word[0] == 0` 为哨兵） |
| `+0x20` | `uint32_t` | `bc_sz`：字节码字节数；总词数 `num_words = (bc_sz >> 2) + 1`（送入 `arg1 + 0x194`） |
| `+0x24` | `uint32_t` | `data_off`：紧跟字节码后的模块静态数据/常量区偏移（满足 `bc_off + bc_sz + 4 == data_off`） |
| `+0x4c` | `uint32_t` | `n_exports`：导出回调数量；导出入口偏移表位于 `bc_off - n_exports * 4 .. bc_off` |

### 2.2 16 字节定长解码指令与解释器寄存器约定

`sub_175d70` 将每条 1~3 字长的 32-bit 紧凑指令解包为 16 字节（或多槽拼接）定长结构：

```c
typedef struct DecodedInsn {
    uint16_t handler_id;   // +0x00: 索引 0..826，对应 handler_table[handler_id]
    uint8_t  op[6];        // +0x02..+0x07: 源/目的虚拟寄存器编号 (0..31) 或子标志
    uint64_t imm;          // +0x08: 64-bit 立即数 / 跳转偏移 / 常量偏移 / 外部调用 ID
} DecodedInsn;             // sizeof == 16 (多字指令占 32B 或 48B)
```

解释器 `sub_170d1c(arg0, arg1, arg2, start_pc, arg4, handler_table)` 进入后的 ARM64 寄存器分工：

| ARM64 寄存器 | 角色 | 说明 |
| :--- | :--- | :--- |
| `x21` | **VPC 指针** | 当前 `DecodedInsn*`，初值 `x22 + (start_pc << 4)`；分派时前移 `#16`/`#32`/`#48` |
| `x22` | **解码流基址** | `*(uint64_t*)(x26 + 0x8)`，即预解码输出数组基址 |
| `x23` | **Handler 表基址** | 全局 `0x305d10`（由 `sub_1a4aa4` 从 `0x2d1cf0` 拷贝并线性修正） |
| `x25` | **VM 寄存器文件** | `uint64_t vreg[32]`（`x24 = x25 + 0x100`）；`[+0x00]` 零寄存器，`[+0x40..+0x68]` 参数/返回值，`[+0x70]` VM SP，`[+0x78]` VM LR，`[+0xf0]` VM FP |
| `x26` | **模块对象** | `sub_16e2dc` 读取模块常量/数据区基址 |
| `x27` | **执行帧结构体** | `[x27 + 0x8]` 实时镜像当前 `x21`；供辅助函数与异常恢复使用 |
| `x28` | **VM 环境句柄** | 传给 `sub_161474` 外部调用桥接器 |

### 2.3 Handler 表线性修正公式（`sub_1a4aa4`）

`0x2d1cf0` 存放 827 项 `R_AARCH64_RELATIVE` 原始指针（共 `0x19d8` 字节），初始化时做确定性线性偏移还原：

```python
x10 = 0xFFFFFFFFFFFFED90
for i in range(0, 0x2F8, 2):          # 前 760 项：两两一组，步长 -0x20
    handlers[i]     = (handlers[i]     + x10 + 0x10) & 0xFFFFFFFFFFFFFFFF
    handlers[i + 1] = (handlers[i + 1] + x10)        & 0xFFFFFFFFFFFFFFFF
    x10 = (x10 - 0x20) & 0xFFFFFFFFFFFFFFFF
handlers[0x17C0 // 8] = (handlers[0x17C0 // 8] + 0xFFFFFFFFFFFFBE20) & 0xFFFFFFFFFFFFFFFF
handlers[0x19D0 // 8] = (handlers[0x19D0 // 8] + 0xFFFFFFFFFFFFBA00) & 0xFFFFFFFFFFFFFFFF
```

### 2.4 典型 Handler 形态与辅助原语

以 Handler #0（`0x17d424`）为例，每个 Handler 仅 10~25 条常规 ARM64 指令，局部夹带形如 `orr x15, x6, x7; and x13, x6, x15`（布尔吸收恒等式 `a & (a | b) == a`）的轻量混淆：

```asm
0x0017d424  ldrb w2,  [x21, #0x6]          ; rs = insn->op[4]
0x0017d428  ldr  x3,  [x25, x2, lsl #3]    ; a  = vreg[rs]
0x0017d42c  ldr  x4,  [x21, #0x8]          ; imm = insn->imm
0x0017d430  add  x5,  x3, x4               ; res = a + imm
0x0017d434  ldrb w6,  [x21, #0x2]          ; rd = insn->op[0]
0x0017d438  str  x5,  [x25, x6, lsl #3]    ; vreg[rd] = res
0x0017d43c  ldrh w7,  [x21, #16]!          ; insn++; next_hid = insn->handler_id
0x0017d440  ldr  x8,  [x23, x7, lsl #3]    ; next_va = handler_table[next_hid]
0x0017d444  str  x21, [x27, #0x8]          ; frame->vpc = insn
0x0017d448  br   x8                        ; 直接线程化分派
```

VM 运行期关键辅助函数：

| 原生 VA | 对应 Handler | 作用 |
| :--- | :--- | :--- |
| `0x16e23c` | `hid=588` (`0x186768`) | 虚拟函数 Prologue：分配 VM 栈帧、保存 callee-saved `vreg[16..31]`、切换参数窗 |
| `0x16e25c` | `hid=585` (`0x187594`) | 虚拟函数 Epilogue / Return：回传返回值至 `vreg[8..13]`、恢复保存寄存器并按 `vreg[15]`（LR）返回 |
| `0x16e2dc` | `hid=539` (`0x17a1f4`) | 取模块数据/字节码指针：`return *(uint64_t*)(*(uint64_t*)(x27 + 0x240) + 0x1a0) + imm` |
| `0x161474` | `hid=17` / `hid=547` 等 | 外部/桥接调用分派器：查 `*(t11 + 0xb8) + call_id * 0x18` 表调用 `libc` / `JNIEnv` / `libz` 或跨组件接口 |
| `0x16e220` | 虚拟内部调用 Handler | 同模块内 VM 子函数调用记账（将返回 PC 写入 `[x25 + 0x78]`） |

---

## 3. 零手写 Handler 语义的 `pyxdec` 静态还原流水线

本样本的还原脚本 `samples/sgmain/devirt_sgmain.py` 完全基于 `xdec` 通用库能力构建，**没有手写任何一条 827 个 Handler 的语义，也没有手写移植 14,352 行的预解码器**：

```mermaid
flowchart LR
    Img["1. xdec.Image.open()<br/>PT_DYNAMIC 自动恢复<br/>5,664 条重定位"] --> DecIL["2. img.decompile(0x175d70)<br/>3,314 块预解码器 IL<br/>(0.99s)"]
    DecIL --> Exec["3. xdec.execute(sub_175d70)<br/>原生 IL 解释器 bit-exact 预解码<br/>327,650 条指令 (1.77s)"]
    Exec --> Lift["4. img.lift(prologue, used_hvas)<br/>直接抬升原生 ARM64 Handler<br/>为单份 Cfg IL"]
    Lift --> Spec["5. xdec.specialize()<br/>state_regs=[x21,x22,x23]<br/>state_slots=[(x25, 0x78)]<br/>自动折叠字节码/Handler表/循环"]
    Spec --> Decomp["6. xdec.decompile_from_il()<br/>PrivateRegFile(x25, x27, call_clobbered=True)<br/>O(V+E)转发 + 跨块DSE + 布尔吸收"]
    Decomp --> Out["samples/sgmain/output/mod_*/*.c<br/>3,815 个结构化 C 文件"]
```

---

## 4. 全部 13 个 VMP 模块总览与功能画像

| 模块 `.data` VA | ISA 版本 | 字节码词数 | 数据区大小 | 第 2 段加密串数 | VM 函数数 | 抬升 Handler | 还原后 C 行数 | 功能画像与已识别算法特征 |
| :--- | :--- | ---: | ---: | ---: | ---: | ---: | ---: | :--- |
| `0x208ef8` | `0x10003` | 69 | `0x370` | 10 | **4 / 4** | 18 | 637 | 轻量组件注册桩：`vm_fn_001` 通过 `ext_call(3)` 注册 3 个常量回调（`0x8004`/`0x3020`/`0x8000`） |
| `0x2c8558` | `0x10003` | 69 | `0x390` | 6 | **4 / 4** | 18 | 637 | 轻量组件注册桩（结构与 `0x208ef8` 镜像对称） |
| `0x234609` | **`0x10005`** | 535 | `0x2ac` | 8 | — | — | — | **异构版本小模块**（唯一不走 `sub_175d70` v3 解码器的独立字节码格式） |
| `0x2412f8` | `0x10003` | 1,975 | **`0x25494`** | 12 | **16 / 16** | 95 | 11,574 | **重静态数据/表驱动模块**：仅 16 个函数却携带 ~152 KB 静态数据区（密钥盒/查找表/内置资源） |
| `0x291157` | `0x10003` | 6,011 | `0xff4` | 37 | **100 / 100** | 162 | 49,589 | 中小型业务/风控子组件（1,181 个 `if`、323 次外部调用） |
| `0x2bcae8` | `0x10003` | 16,034 | `0x2048` | 122 | **216 / 216** | 200 | 58,692 | 中型业务/存储子组件（122 条加密字符串、216 次外部调用） |
| `0x1c7ef8` | `0x10003` | 16,893 | `0x195c` | 77 | **228 / 228** | 205 | 62,441 | 中型业务子组件（含 1 处 GF(256) 运算 `vm_fn_147_pc_10677.c`） |
| `0x234e50` | `0x10003` | 19,870 | `0x2a38` | 11 | **143 / 143** | 209 | 69,100 | **专项签名/校验模块**：含完整 **MD5**（`vm_fn_018_pc_03107.c`）与 **SHA-1**（`vm_fn_004_pc_02023.c`），`ext_id=14` 高频调用 |
| `0x226798` | `0x10003` | 22,149 | `0x23d0` | 68 | **228 / 228** | 235 | 127,612 | 业务 + 摘要校验模块：含展开 **MD5** 压缩函数（`vm_fn_007_pc_00523.c`）及 522 次外部调用 |
| `0x209510` | `0x10003` | 48,430 | `0x3fd8` | 4 | **572 / 572** | 264 | 217,953 | **核心密码学引擎**（25,277 次 XOR、59,418 次移位）：完整 **MD5**（`vm_fn_265_pc_28987.c`）、**SHA-1**（`vm_fn_210_pc_21259.c`）、**SHA-256**（`vm_fn_254_pc_24732.c`、`vm_fn_257_pc_28492.c`）与大面积字节表变换 |
| `0x267df8` | `0x10003` | 50,775 | `0x13180` | 146 | **658 / 658** | 287 | 209,715 | 大型业务 + 校验/配置解密模块（78 KB 数据区、146 条密文串、含 **MD5** `vm_fn_098_pc_04080.c`） |
| `0x295da8` | `0x10003` | 62,664 | `0xa3e8` | 20 | **689 / 689** | 269 | 220,259 | 大型核心业务组件（4,698 个 `if`、1,385 次 VM 调用、2,603 次常量查表、含 3 处 GF(256)/AES 特征） |
| `0x1d3880` | `0x10003` | 82,848 | `0xc918` | 56 | **957 / 957** | 315 | 255,979 | **最大综合业务/采集/调度引擎**（957 函数、3,969 个 `if`、1,830 次 VM 调用、875 次外部调用，低密码密度） |
| **合计** | **12 个 v3** | **327,650** | — | **576** | **3,815 / 3,815** | — | **1,284,188** | **100% 静态还原通过，0 崩溃 / 0 校验失败 / 0 节点溢出** |

---

## 5. 本样本反向推动的 `xdec` Core 通用能力增强

本样本全程严格遵守「**Core 只做通用能力，样本逻辑放 `samples/sgmain/`**」原则。在压测 3,815 个函数的过程中，真实暴露并推动落地了以下 6 项通用 Core 改进（均已附带通用单测并合入 `master`）：

1. **损坏节头 ELF 的 `PT_LOAD` / `PT_DYNAMIC` 回退**（`52b2e8b`、`7d4665e`）
   - `src/binary/elf.cpp`：`parseRelocations()` 当节头被破坏（如 `sh_offset = 0xffffffffffffffff`、`sh_size = 0x10`）解析出 0 条记录时回退至 `PT_DYNAMIC`，自动恢复全部 5,664 条重定位；
   - `src/tools/cli/cmd_spec.cpp`、`cmd_serve.cpp`：当无有效已映射代码节时回退至 `image.executableRegions()`。
2. **跨块支配栈槽前向传播 + `ssa-post-stack` 二轮优化**（`52b2e8b`）
   - `src/passes/stack_prop.cpp` 新增 `forwardDominatingStackStores()`，配合 `builtin.cpp` 中 `ssa-post-stack`，直接把 `sub_175d70` 从卡在入口 8 个基本块（未折叠不透明分支 + 未解跳表）打通为 2 轮收敛、3,314 基本块完整反编译。
3. **`xdec.execute()` 与 `xdec.Image.lift()` 通用 Python 绑定**（`0d70ded`、`98665ab`）
   - 允许外部脚本直接用 `xdec` 自带 IL 解释器执行反编译出的解码器/表初始化函数，并按需抬升任意原生入口块送入 `Specializer`。
4. **`Specializer` 内存状态槽追踪 `state_slots` 与 `Flags` 常量崩溃修复**（`98665ab`、`8fce1ef`）
   - 支持跨 `Call` 追踪 `[baseReg + offset]` 常量（解决调用辅助函数后重载 PC 断链）；
   - 修复 `Specializer` 对 `Flags`（`nzcv`）或 `>64-bit` 表达式调用 `Function::constant()` 触发断言崩溃的通用缺陷。
5. **布尔吸收律化简**（`98665ab`，`src/passes/algebra.cpp`）
   - 新增 `a & (a | b) -> a` 与 `a | (a & b) -> a`，自动消去 Handler 内的混淆花指令。
6. **`callClobbered` 私有区域契约、`O(V+E)` 可用值格转发与跨块后向 DSE**（`37c65cd`，`src/passes/region_mem2reg.cpp`）
   - 引入 `MemoryRegion::callClobbered`、`TransitiveSubst` 单遍穿透长拷贝链与跨块后向 must-dataflow 死写消除；
   - 全量 3,815 个函数输出由 **1,530,726 行精简至 1,284,188 行（-16.1% / -246,538 行）**，复杂模块精简达 **-23.7% ~ -25.9%**；
   - 经 `xdec.execute()` 对真实 VM 函数（含入口及去 prologue 主体）做 **24 / 24 组随机状态 bit-exact 校验**，512B `vreg` + 512B `vframe` + 8KB `vstack` 逐字节 100% 一致。

---

## 6. 复现命令

```powershell
# 1. 确保已编译 pyxdec（cmake -B build -DXDEC_BUILD_PYTHON=ON && cmake --build build --target pyxdec）
$env:PYTHONPATH = "D:\funtune\xdec\build\bin"

# 2. 快速验证最小模块（0x208ef8，4 个 VM 函数，约 1.5s）
python samples\sgmain\devirt_sgmain.py --modules 1 --max-funcs 0

# 3. 全量预解码并还原全部 12 个 ISA-v3 模块（3,815 个 VM 函数，输出至 samples\sgmain\output\mod_*）
python samples\sgmain\devirt_sgmain.py --modules 12 --max-funcs 0 --max-nodes 8192
```
