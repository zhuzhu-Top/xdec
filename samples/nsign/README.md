# Adjust `libsigner.so.1` (`nSign`) 去虚拟化与算法分析

> 对应样本：`samples/nsign/libsigner.so.1`（Android ARM64 ELF，1.36 MB）  
> 目标导出：`Java_com_adjust_sdk_sig_NativeLibHelper_nSign`（`0xdb1cc`）  
> 核心 VMP：`sub_100094`（`0x100094..0x12aa48`，174.5 KB / 43,629 条 ARM64 指令 / 7,659 个基本块）

---

## 1. 整体保护层次与调用链

`nSign` 采用**外层 OLLVM 控制流平坦化 + 内层编译型栈式虚拟机（Compiled Stack-Machine VMP）**的双层保护：

```mermaid
flowchart TD
    JNI["Java_com_adjust_sdk_sig_NativeLibHelper_nSign (0xdb1cc)<br/>外层 64-bit OLLVM CFF + 懒加载 XOR .data 串"]
    JNI --> E2["sub_e2be0<br/>定时器/环境初始化 (g_155dd0 判重)"]
    JNI --> A95["sub_95fc4<br/>参数校验与版本检查"]
    JNI --> BB["sub_bb548<br/>输入转换与编码"]
    JNI --> DA["sub_da97c<br/>核心签名调度 (OLLVM CFF)"]
    DA --> C12["sub_12cb74 (0x12d39c)<br/>准备上下文结构体与随机种子"]
    C12 --> VM["sub_100094 (0x100094)<br/>32-bit 编译型栈式 VMP (7,659 块)"]
```

与传统 `while(1) { switch(bytecode[vpc++]) }` 字节码解释器不同，`sub_100094` 将整段虚拟程序的指令流**AOT 编译展开**为 ARM64 原生块：每条虚拟运算都通过调用一组链表栈/局部数组原语完成，且每次原语调用后都附带一次 `*err != 0` OOM/下溢守卫检查。

---

## 2. 数据流驱动的端到端算法流程图

`sub_12cb74` 向 `sub_100094` 传入 **`0xb`（11 个）输入缓冲区**（`ext_array[0..10]`），整套 VM 围绕 `vloc` 局部槽位完成数据的变换、派生、加密、签名与最终拼装：

```mermaid
flowchart TD
    In(["输入数据: 11 个缓冲区 (ext_array[0..10])<br/>• 待签名原始字节流 data[]<br/>• 随机字节/种子、设备/版本标识等参数"])

    In --> Pack["阶段 1 · 大端打包与本地槽位分配<br/>(vm_main @ 0x100094 + vm_alloc)<br/>• 逐字节 bswap32 打包成 32-bit 大端字<br/>• 分配 vloc[0x01..0x18] 作为全局指针/长度目录"]

    Pack -->|"原始数据字 + 长度字段"| BitFold["阶段 2 · 256-bit 位掩码奇偶折叠与校验<br/>(vm_sub_10b13c + vm_sub_11cbc8)<br/>• 硬编码 128-bit 掩码 {0x1ffdffff, 0xffffffbe, 0x0, 0x700}<br/>• vm_sub_11cbc8 对 8 个 32-bit 字 (16 个半字) 做奇偶异或折叠<br/>• 调 vm_sub_109b20 校验并生成 0x11(17) 起始槽位数据<br/>• 经 vm_sub_1021c4 做半字交换: (b0,b1,b2,b3)→(b1,b0,b3,b2)"]

    BitFold -->|"格式化后的元数据块"| Sha1["阶段 3 · 第 1 次 SHA-256 (vm_sub_11567c)<br/>• 大端字 + 0x80000000 + 64-bit 位长<br/>• 初始 IV = 标准 H[0..7] ^ 0xcccccccc<br/>• 轮常量 = 标准 K[0..63] ^ 0xaaaaaaaa<br/>• 48 轮扩展 (vm_rotr32) + 64 轮压缩"]

    Sha1 -->|"32B 摘要 Digest_1"| Cat1["阶段 4 · 第 1 次报文拼接<br/>(8 次 vm_sub_104948 字节级 memcpy)<br/>Digest_1 与输入载荷字段拼成新缓冲区"]

    Cat1 -->|"拼接报文 Buf_1"| Sha2["阶段 5 · 第 2 次 SHA-256 (vm_sub_11567c)<br/>(同款 ^0xcccccccc / ^0xaaaaaaaa 掩码实现)"]

    Sha2 -->|"32B 摘要 Digest_2"| SplitKey["阶段 6 · 密钥/IV/明文组装<br/>(16 次 memcpy + vm_sub_103430 bswap32)<br/>• 派生 AES-256 密钥 K_aes (32B)<br/>• 组装 128-bit IV (16B, 存入 vloc[0x1f1..0x200])<br/>• 组装待加密明文载荷 Plaintext"]

    SplitKey -->|"明文 Plaintext"| Pad["阶段 7 · PKCS#7 16 字节分组填充<br/>(vm_sub_1089a4)<br/>• 按 len % 16 补 1..16 字节<br/>• 填充字 0x10101010 / 0x0f0f0f0f / ... / 0x0c0c0c0c"]

    Pad -->|"对齐明文块 P[0..N-1]"| Aes["阶段 8 · AES-256-CBC 加密 (vm_sub_113fd4)<br/>• 动态 S-box (vm_sub_10ec6c): GF(2^8) 逆 + ^0x36 (=0x63^0x55)<br/>• 轮密钥与 S-box 均以 ^0x55 掩码存储与解掩<br/>• 14 轮加密: CBC_XOR(IV) → 13 轮主循环 → 末轮"]

    Aes -->|"密文流 Ciphertext (存 vloc[0x16], 长度 vloc[0x15])"| CatHmac["阶段 9 · 构造 HMAC 输入<br/>传入常数 {0x690f6094, 0x4dddd984, 0x7db55cd7, 0xd2d576b3}<br/>+ 密文流 Ciphertext + 长度/头信息"]

    CatHmac -->|"HMAC Key(64B) + 待认证数据"| Hmac["阶段 10 · HMAC-SHA256 计算 (vm_sub_11dc6c -> vm_sub_1228a8)<br/>• 内层: SHA256((Key ^ 0x36363636) || Data)<br/>• 外层: Key 再 ^ 0x6a6a6a6a (得 0x5c5c5c5c opad)<br/>• Tag = SHA256(opad || H_inner)"]

    Hmac -->|"32B 认证标签 Tag (0x20B, 存 vloc[0x14])"| FinalAsm["阶段 11 · 最终签名结果组装 (0x103bf8..0x1179f8)<br/>按顺序写入输出缓冲区 ext_array:<br/>1. 长度/版本头字段 + 1B 标志位<br/>2. 32B HMAC-SHA256 标签 (vloc[0x14], 0x20B)<br/>3. AES-256-CBC 密文流 (vloc[0x16], len=vloc[0x15])"]

    Aes -->|"Ciphertext"| FinalAsm
    FinalAsm --> Out(["返回至 sub_12cb74 -> sub_da97c -> nSign()<br/>编码为最终 byte[] 签名 Token"])
```

---

### 2.1 AES-256-CBC 数据变换细节（`vm_sub_113fd4` → `vm_sub_110b38`）

```mermaid
flowchart TD
    AesIn(["输入: 明文块 P[0..N-1], 256-bit 密钥 K_aes, 128-bit IV"])
    AesIn --> SBox["动态生成 S-box (vm_sub_10ec6c)<br/>SBOX_MASKED[x] = Affine(Inv_GF256(x)) ^ 0x36 (= SBOX[x] ^ 0x55)"]
    SBox --> KeyExp["密钥扩展 (15 组轮密钥 RK[0..14] ^ 0x55)"]
    KeyExp --> BlockLoop{"取下一 16B 明文块 P[i]"}
    BlockLoop --> CbcXor["CBC 异或 (vm_sub_10a080): State = P[i] ^ (i == 0 ? IV : C[i-1])"]
    CbcXor --> InitRK["轮 0: State ^= (RK[0] ^ 0x55) (vm_sub_111898)"]
    InitRK --> RoundLoop{"r = 1..13 (0xd 轮)"}
    RoundLoop --> SubB["SubBytes: b = SBOX_MASKED[b] ^ 0x55 (vm_sub_111db0)"]
    SubB --> ShiftR["ShiftRows: 4×4 行左移 0/1/2/3 (vm_sub_10d8f8)"]
    ShiftR --> MixC["MixColumns: 4× xtime(0x1b) (vm_sub_10c518 / vm_sub_1110a0)"]
    MixC --> AddRK["AddRoundKey: State ^= (RK[r] ^ 0x55) (vm_sub_111898)"]
    AddRK --> RoundLoop
    RoundLoop -->|"r == 14"| FinalR["末轮 (无 MixColumns): SubBytes → ShiftRows → AddRoundKey(RK[14]^0x55)"]
    FinalR -->|"输出 C[i], 更新 IV = C[i]"| BlockLoop
    BlockLoop -->|"全部块结束"| AesOut(["输出密文流 C[0..N-1] → 存入 vloc[0x16]"])
```

---

### 2.2 HMAC-SHA256 数据变换细节（`vm_sub_11dc6c` → `vm_sub_1228a8`）

```mermaid
flowchart LR
    Key(["64B Key (16 字)"]) --> Ipad["Key ^ 0x36363636 (ipad)"]
    Msg(["16B 盐 {0x690f6094, 0x4dddd984, 0x7db55cd7, 0xd2d576b3} || AES 密文"]) --> Cat1["ipad || Msg"]
    Ipad --> Cat1
    Cat1 --> InnerSha["内层 SHA-256 (vm_sub_1228a8)<br/>IV ^ 0xcccccccc, K ^ 0xaaaaaaaa"]
    InnerSha --> InnerHash(["32B H_inner"])
    Ipad --> Opad["(Key ^ 0x36363636) ^ 0x6a6a6a6a<br/>(= Key ^ 0x5c5c5c5c opad)"]
    Opad --> Cat2["opad || H_inner"]
    InnerHash --> Cat2
    Cat2 --> OuterSha["外层 SHA-256 (vm_sub_1228a8)<br/>IV ^ 0xcccccccc, K ^ 0xaaaaaaaa"]
    OuterSha --> Tag(["32B HMAC Tag → 存入 vloc[0x14]"])
```

---

## 3. 栈式 VMP 运行时与去虚拟化原理

### 3.1 VM 上下文布局（`x1` / `arg2`）

| 偏移 | 容器类型 | 底层结构 | 用途 |
| :--- | :--- | :--- | :--- |
| `+0x00` | **操作数栈** (`data_stack`) | 单向链表 `{ uint32_t val; Node* next; }` | 32 位运算操作数与临时值 |
| `+0x08` | **局部帧数组** (`locals`) | 动态 `uint32_t[]` + 帧基址栈 `frames[]` | 虚拟堆、密钥、S-box、状态矩阵、摘要存储 |
| `+0x10` | **循环计数栈** (`loop_stack`) | 单向链表 `{ uint32_t cnt; Node* next; }` | `for` / `do-while` 固定次数循环控制 |
| `+0x18` | **返回地址栈** (`call_stack`) | 单向链表 `{ uint32_t ret_id; Node* next; }` | 虚拟子函数调用与 117 路返回分发 |
| `+0x20+8*i` | **外部 I/O 数组** (`ext_array`) | 动态 `uint32_t[]` | 传入输入切片、传出计算结果 |

### 3.2 12 个运行期原语（`0x146470..0x147a20`）

| 原语 VA | 语义 | 原语 VA | 语义 |
| :--- | :--- | :--- | :--- |
| `0x147630` / `0x146470` | `PUSH(stk, val32)` | `0x147120` | `ENTER_FRAME(loc)` |
| `0x147734` / `0x146478` | `POP(stk) -> val32` | `0x147220` | `LEAVE_FRAME(loc)` |
| `0x147a18` | `DUP(stk)` | `0x1472e8` | `FRAME_LEN(arr)` |
| `0x14784c` | `PICK(stk, idx)` | `0x146558` | `LOOP_PUSH(lp, count)` |
| `0x147a20` | `SWAP(stk, idx)` | `0x146650` | `LOOP_DEC(lp) -> rem` |
| `0x147304` | `LOAD_LOCAL(loc, slot)` | `0x146ed8` | `STORE_LOCAL(loc, slot, val)` |

### 3.3 栈式虚拟机运行机制伪代码（结合真实样本示例）

为了更直观地理解这台栈式虚拟机在真实运行时的行为，下面直接结合 `libsigner.so.1` 中还原出的数据结构与真实函数给出伪代码对照：

#### (1) 运行时数据结构（来自 `0x146470..0x147a20`）

```c
// 链表节点（data_stack / loop_stack / call_stack 共用同一套 16B 节点结构）
typedef struct Node {
    uint32_t val;
    struct Node* next;
} Node;

typedef struct {
    uint32_t count;
    Node* top;
} LinkedStack;

// 局部帧数组（locals 与 ext_array 共用）
typedef struct {
    uint32_t capacity;     // +0x00
    uint32_t* buf;         // +0x08  存储所有帧的 32-bit 局部槽位
    uint32_t total_len;    // +0x10
    uint32_t frame_depth;  // +0x14
    uint32_t* frames;      // +0x18  记录每层 ENTER_FRAME 时的基址偏移
} FrameArray;

typedef struct {
    LinkedStack* data_stack;   // +0x00  操作数栈 (PUSH/POP/DUP/PICK/SWAP)
    FrameArray*  locals;       // +0x08  局部变量数组 (LOAD_LOCAL/STORE_LOCAL)
    LinkedStack* loop_stack;   // +0x10  倒计数循环栈 (LOOP_PUSH/LOOP_DEC)
    LinkedStack* call_stack;   // +0x18  虚拟返回地址栈 (ret_id)
    FrameArray*  ext_arrays[]; // +0x20+ 输入/输出外部数组
} VmCtx;
```

#### (2) 核心指令的等价伪代码

```c
#define BASE (ctx->locals->frames[ctx->locals->frame_depth - 1])

PUSH(v)           : node = {v, stk->top}; stk->top = node; stk->count++;
POP()             : v = stk->top->val; stk->top = stk->top->next; stk->count--; return v;
PICK(k)           : PUSH(nth_from_top(stk, k));          // DUP() 即 PICK(0)
SWAP(k)           : swap(stk->top->val, nth_from_top(stk, k));

LOAD_LOCAL(slot)  : return ctx->locals->buf[BASE + slot];
STORE_LOCAL(s, v) : ctx->locals->buf[BASE + s] = v;
ENTER_FRAME()     : frames[depth++] = total_len;         // 压入当前帧基址，开辟新局部空间
LEAVE_FRAME()     : total_len = frames[--depth];         // 弹出帧基址，释放本层局部变量

LOOP_PUSH(n)      : push(ctx->loop_stack, n);            // 开启 n 次循环
LOOP_DEC()        : rem = --loop_stack->top->val;        // 每次减 1；到 0 时自动 pop 并返回 0
                    if (rem == 0) pop(ctx->loop_stack);
                    return rem;

VCALL(fn, ret_id) : push(ctx->call_stack, ret_id); goto fn;
VRET()            : ret_id = pop(ctx->call_stack); switch (ret_id) { ... }
```

#### (3) 真实片段三层对照：`vm_alloc`（`0x100354`）与 `vm_rotr32`（`0x11203c`）

**示例 A：`vm_alloc(size)` —— 如何通过操作数栈与 `vloc[0]` 实现线性堆分配**

```text
[1. 栈机指令流]                          [2. 每步后的操作数栈]          [3. 等价 C 语义]
  // 入口时栈顶是参数 size
  LOAD_LOCAL(0)  -> PUSH(vloc[0])        [ size, old ]                 t0 = vloc[0];
  SWAP(1)                                [ old, size ]                 (把返回值 old 留到下面)
  PICK(1)                                [ old, size, old ]
  a = POP(); b = POP(); PUSH(b + a)      [ old, size + old ]           new_top = size + t0;
  PUSH(0); slot = POP(); val = POP();
  STORE_LOCAL(slot, val)                 [ old ]                       vloc[0] = new_top;
  LOAD_LOCAL(0)  -> PUSH(vloc[0])        [ old, new_top ]
  PUSH(1); a = POP(); b = POP();
  PUSH(b - a)                            [ old, new_top - 1 ]
  PUSH(0); swap/store                    [ old ]                       vloc[new_top - 1] = 0; // 预扩展容量
  VRET()                                 栈顶保留 old 作为返回值        return old;
```

**示例 B：`vm_rotr32(x, n)` —— 如何通过 `ENTER_FRAME` 传参、`LEAVE_FRAME` 清理并返回**

```c
// 调用者传参（如 vm_sub_11567c 中）：
//   PUSH(x); PUSH(n); ENTER_FRAME(); VCALL(vm_rotr32, ret_id);
// 被调用者 vm_rotr32 内部（此时调用者把两个参数放在当前局部帧或栈顶）：
void vm_rotr32() {
    a = PICK(1);                  // 读参数 x
    b = POP();                    // 弹出偏移 n
    right = a >> (b & 31);        // 右移部分: x >> n
    SWAP(2);
    c = POP();                    // 弹出 n
    left_shift = 32 - c;          // 计算 32 - n
    SWAP(1);
    d = POP(); e = POP();         // 弹出 x 与 left_shift
    left = d << (e & 31);         // 左移部分: x << (32 - n)
    LEAVE_FRAME();                // 释放临时帧
    PUSH(right | left);           // 合并结果压回栈顶，供调用者 POP() 读取
    VRET();
}
```

#### (4) 循环机制伪代码：`vm_sub_111db0`（AES `SubBytes`）

```c
// 对应 vm_sub_111db0 (0x111db0): 对 16 字节状态依次查 S-box 并 ^ 0x55
LOOP_PUSH(16);                    // 压入循环次数 16
i = state_base;                   // 状态起始槽位（存在帧局部变量中）
do {
    byte_val = LOAD_LOCAL(i);     // 读状态字节
    masked   = LOAD_LOCAL(byte_val + 1); // 查 vloc[1..256] 的 S-box (以 ^0x55 存放)
    STORE_LOCAL(i, masked ^ 0x55);// 异或 0x55 还原明文 S-box 值并写回
    i = i + 1;
} while (LOOP_DEC() != 0);        // 每次减 1，第 16 次返回 0 并自动弹出 loop_stack
```

### 3.4 `devirt_nsign.py` 还原流水线（Library-First）

```mermaid
flowchart LR
    Raw["libsigner.so.1<br/>(0x100094: 7,659 块)"] -->|"1. pyxdec.Image.decompile"| IL["原生 Vars IL"]
    IL -->|"2. 折叠 *err!=0 守卫"| Clean["直线基本块 (消除 6,743 守卫)"]
    Clean -->|"3. 恢复 117 路 ret_id 分发"| Split["拆分为 28 个独立子函数"]
    Split -->|"4. 线性链符号折栈 + PrivateStack"| Cust["28 个干净 Custom64 il::Function"]
    Cust -->|"5. xdec.decompile_from_il()"| Out["samples/nsign/output/*.c<br/>(5,658 行，61× 压缩)"]
```

---

## 4. 关键掩码与魔改细节汇总

| 算法组件 | 标准实现 | 本 VMP 实际实现 | 所在子函数 |
| :--- | :--- | :--- | :--- |
| **AES S-box** | 仿射常量 `0x63` | 仿射常量 **`0x36`**（`= 0x63 ^ 0x55`），查表后再 **`^ 0x55`** | `vm_sub_10ec6c.c`、`vm_sub_111db0.c` |
| **AES 轮密钥** | 明文轮密钥 | 轮密钥以 `rk ^ 0x55` 存储，异或状态时 **`^ 0x55`** | `vm_sub_111898.c` |
| **AES 轮数** | 10 / 12 / 14 轮 | **14 轮（AES-256）**：循环 `0xd`（13 轮）+ 首尾轮 | `vm_sub_110b38.c`、`vm_sub_113fd4.c` |
| **SHA-256 IV** | `0x6a09e667...` | **`IV[i] ^ 0xcccccccc`**，压缩前异或 `0xcccccccc` 还原 | `vm_sub_11567c.c`、`vm_sub_1228a8.c` |
| **SHA-256 K 表** | `0x428a2f98...` | **`K[i] ^ 0xaaaaaaaa`**，压缩前异或 `0xaaaaaaaa` 还原 | `vm_sub_11567c.c`、`vm_sub_1228a8.c` |
| **HMAC opad** | `key ^ 0x5c5c5c5c` | 对已异或 `0x36363636` 的密钥再 **`^ 0x6a6a6a6a`** | `vm_sub_11dc6c.c` |
| **签名位折叠** | 无 | 256-bit 摘要经 `vm_sub_11cbc8` 16-bit 奇偶折叠 + `0x3e` 槽位重排 | `vm_sub_10b13c.c`、`vm_sub_11cbc8.c` |

---

## 5. 28 个还原出的虚拟子函数速查表

所有去虚拟化后的 C 文件位于 `samples/nsign/output/`（汇总文件为 `all_vm_subroutines.c`）：

- **运行时与内存搬运**：`vm_main.c`（入口解包）、`vm_alloc.c`（线性堆分配）、`vm_sub_104948.c`（字节级 `memcpy`）、`vm_sub_109b20.c`（字级 `memcmp`）、`vm_sub_101f80.c` / `vm_sub_102780.c`（切片压/出栈）、`vm_sub_103430.c`（`bswap32`）、`vm_sub_1021c4.c`（半字交换）、`vm_rotr32.c`（32 位循环右移）、`vm_sub_112290.c`（8 位循环左移）、`vm_sub_100f38.c` / `vm_sub_1030c4.c` / `vm_sub_103408.c`（帧与 I/O 封装）
- **AES-256-CBC**：`vm_sub_1110a0.c`（`xtime` `0x1b`）、`vm_sub_10ec6c.c`（动态 S-box `^ 0x36`）、`vm_sub_111db0.c`（`SubBytes ^ 0x55`）、`vm_sub_10d8f8.c`（`ShiftRows`）、`vm_sub_10c518.c`（`MixColumns`）、`vm_sub_111898.c`（`AddRoundKey ^ 0x55`）、`vm_sub_10a080.c`（CBC IV 异或）、`vm_sub_110b38.c`（单块 14 轮加密）、`vm_sub_113fd4.c`（CBC 多块主循环）
- **SHA-256 / HMAC**：`vm_sub_11567c.c`（SHA-256 #1）、`vm_sub_1228a8.c`（SHA-256 #2）、`vm_sub_11dc6c.c`（HMAC-SHA256）
- **填充与最终编码**：`vm_sub_1089a4.c`（PKCS#7 填充与报文拼装）、`vm_sub_10b13c.c` + `vm_sub_11cbc8.c`（位掩码奇偶折叠与最终输出编码）

---

## 6. 复现命令

```powershell
# 确保已编译 pyxdec（cmake -B build -DXDEC_BUILD_PYTHON=ON && cmake --build build --target pyxdec）
$env:PYTHONPATH = "D:\funtune\xdec\build\bin"
python samples\nsign\devirt_nsign.py
```
