# 29 — Android APK / DEX 反编译与统一 MCP 架构指南

`xdec` 的 Android DEX 支持采用**「双前端 + 共享去混淆核心 + 统一常驻 MCP 底座」**架构，严格遵守 `docs/00-core-vs-plugin-prompt.md`，不把 Dalvik 塞进 AArch64 `.xspec`，也不向原生 `il::OpCode` 或机器级 pass（`StackProp`/`Mem2Reg`/`ResolveIndirect`）引入任何 Java 特判。

---

## 一、五层模块划分

| 层级 | 核心文件 | 职责 |
|---|---|---|
| 第 1 层：极致 I/O 与格式 | `src/dex/apk_zip.cpp`、`axml_decoder.cpp`、`dex_loader.cpp` | 零外部依赖 mmap APK ZIP + RFC 1951 Inflate（支持全量与前缀流式解压）、二进制 `AndroidManifest.xml`（AXML）解码、DEX 035–041 与 Android 15+ DEX 041 多逻辑容器展开 |
| 第 2 层：零全局索引极速 Xref | `src/dex/dex_findrefs.cpp`、`dex_workspace.cpp` | 常量池短路（物理乱序兼容字符串二分）+ 偶数偏移 8 KB 位图直扫 `code_item` + 16 字节密集分桶 O(1) 定位 + `verifyInstructionBoundary` 二次边界校验（0 漏报 0 误报）；`extends`/`impl` 短路扫描 `class_defs` |
| 第 3 层：Dalvik Lifter 与自适应管线 | `src/dex/dex_decode.cpp`、`dex_lift.cpp`、`dex_decompile.cpp` | `Arch::Dalvik` 256 指令与 payload 解码；标量/控制流/`switch` 直通标准 `il::Function`（自动复用 `SSA`/`SiMBA`/`mba_poly2`/`KnownBits`/`SCCP`/插件）；托管对象走 `OpCode::Intrinsic`（`dex.*`）+ `DexMethodContext` 旁表；`ObfuscationProfile` 驱动 Fast/Deep 分流 |
| 第 4 层：类型、异常与 `JavaBackend` | `src/dex/dex_type_infer.cpp`、`dex_ast_lower.cpp`、`src/emit/backend_java.cpp` | SSA 不动点 Dalvik LCA 类型推导；`new-instance + <init>` 构造函数折叠；基于 `dex.may_throw` 支配安全守卫的 `try/catch/finally` 与 `synchronized` 结构化；`JavaBackend` 继承 `CBackend` 输出单方法或整类 Java |
| 第 5 层：CLI、JNI 桥接与统一 MCP | `src/dex/jni_bridge.cpp`、`src/tools/cli/cmd_dex.cpp`、`cmd_serve_apk.cpp`、`bindings/python/bind_dex.cpp` | 静态 `Java_*` 导出与动态 `JNINativeMethod` 重定位表桥接；`xdec serve app.apk --mcp` 懒加载多镜像会话，同一会话内无缝从 Java 切到 Native AArch64 `.so` 反编译 |

---

## 二、快速上手命令

### CLI 常用命令

```powershell
# 查看 APK 内的 DEX 单元、Native .so 列表与 Manifest 状态
.\build\bin\xdec.exe dex info app.apk

# 解码二进制 AndroidManifest.xml
.\build\bin\xdec.exe dex manifest app.apk

# 列出所有含 native 方法的类
.\build\bin\xdec.exe dex classes app.apk --native

# 毫秒级跨多 DEX 并行交叉引用（string / type / method / field / extends / impl）
.\build\bin\xdec.exe dex xrefs app.apk string "https://"
.\build\bin\xdec.exe dex xrefs app.apk extends android.app.Activity
.\build\bin\xdec.exe dex xrefs app.apk method sign --class Crypto --fuzzy-class

# 反编译整类或单方法为 Java（混淆方法自动触发或显式开启 --deep，可加 --dump-il 查看 SSA IR）
.\build\bin\xdec.exe dex decompile app.apk com.example.CryptoBox
.\build\bin\xdec.exe dex decompile app.apk com.example.CryptoBox unmask --deep

# 自动建立 Java native 方法 <-> .so 导出符号 / RegisterNatives 表映射
.\build\bin\xdec.exe dex jni app.apk --abi arm64-v8a
```

### AI / MCP 统一常驻服务

```powershell
.\build\bin\xdec.exe serve app.apk --mcp
```

启动仅做 mmap 与 ZIP Central Directory 探查，单会话内提供 10 个联动工具：
- `xdec_apk_info`、`xdec_apk_manifest`
- `xdec_dex_classes`、`xdec_dex_methods`、`xdec_dex_strings`、`xdec_dex_xrefs`
- `xdec_dex_disasm`、`xdec_dex_decompile`
- `xdec_jni_bridge`（Java `native` 方法 → `.so` VA）→ `xdec_so_decompile`（直接反编译对应 AArch64 函数）

---

## 三、测试与回归门禁

- `tests/dex/dex_fixture.h`：合成 DEX 035/041、ZIP（Stored/Deflate）与 AXML 构造器，零外部二进制污染仓库。
- `tests/dex/test_dex_intrinsic_ssa.cpp`：`Arch::Dalvik` + 值返回 `Intrinsic` + `SiMBA` 闭环验证。
- `tests/dex/test_dex_phase1.cpp`：ZIP 前缀解压、AXML 解码、DEX 041 容器，以及 `findRefsInDex` 与暴力参考解码器的对抗等价性验证（乱序字符串、共享 16B 桶、伪造 `const-wide`/payload 字节碰撞）。
- `tests/dex/test_dex_decompile.cpp`：MBA 算术混淆还原、构造函数折叠、`try/catch` 结构化与整类输出验证。
- `tests/dex/test_dex_jni.cpp`：JNI 规范命名编码与桥接解析测试。
