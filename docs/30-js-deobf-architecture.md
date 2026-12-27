# 30 — Built-in Babel-Style JS AST & Anti-OLLVM / Anti-VMP Architecture (`xdec.js`)

> **定位**：本文档定义 `xdec` 内置的 JavaScript ESTree AST、作用域分析（`Scope`/`Binding`）、通用去混淆 Pass 库（`xdec.js.passes`）与面向样本二次开发的反 OLLVM / 反 VMP 扩展体系。
>
> **边界约束**：严格遵守 [`00-core-vs-plugin-prompt.md`](./00-core-vs-plugin-prompt.md) 与 [`27-devirt-library-architecture.md`](./27-devirt-library-architecture.md)——`xdec.js` 核心只内置架构无关、样本无关的 ES2023 AST 引擎与通用去混淆 Pass；针对具体混淆器或 VMP 的字符串表解密与字节码提升均作为外部 Visitor 插件或二次开发脚本编排。

---

## 1. 设计目标

1. **零外部依赖、零启动开销**：内嵌 MIT 协议的 `acorn`（ES2023 ESTree Parser）与自研 ESTree 代码生成器、Babel 风格 `traverse`/`NodePath`/`Scope`/`Binding` 运行时，打包为只读字节数组嵌入 `xdec` 单二进制，**首次访问 `xdec.js` 时懒加载**，原生 ELF/Mach-O/WASM/DEX 会话零额外开销。
2. **类 Babel 编程模型**：提供与 Babel 高度一致的 `parse` / `generate` / `traverse` / `transform` / `types` (`t`) / `NodePath` / `Scope` / `Binding` API，降低逆向工程师二次开发成本。
3. **深度融合 `xdec` C++ 底层原语**：
   - `path.evaluate()` 与 `passes.constantFold()` 直接调用 C++ **`xdec.simplifyExpr`**（Poly2 mod-$2^k$ + KnownBits + MBA 代数化简，`signed_const: true`）；
   - `passes.unflattenStateMachine()` 与自定义字符串解密插件直接调用 C++ 隔离沙箱 **`xdec.sandboxEval`**；
   - 自定义 JS VMP 经 `xdec.js.summarizeSwitchHandlers` 识别 Handler 后，直接通过 **`xdec.createILBuilder`** 提升至 `xdec::il`，复用 C++ `devirt::Specializer`、`decompileFromIL` 与 `il::Interpreter` 做 Bit-Exact 差分验证。

---

## 2. 核心 API 速查（`xdec.js`）

```js
const {
  version,                 // { acorn: "8.8.2", runtime: "1.0.0" }
  parse,                   // parse(code, opts?) -> ESTree Program
  parseExpression,         // parseExpression(code, opts?) -> ESTree Expr
  generate,                // generate(ast, { indent?, compact? }) -> JS string
  traverse,                // traverse(ast, visitor, { noScope? })
  transform,               // transform(codeOrAst, plugins, { maxRounds? }) -> { ast, code, rounds }
  types, t,                // ESTree 节点构造器 + isXxx() 断言 + cloneNode()
  passes,                  // 内置通用去混淆 Pass 库
  summarizeSwitchHandlers, // VMP/CFF switch handler 静态摘要提取
} = xdec.js;
```

### `NodePath` / `Scope` / `Binding`
- `path.node`、`path.parent`、`path.parentPath`、`path.inList`、`path.get("arguments.0")`
- `path.replaceWith(node)`、`path.replaceWithMultiple(nodes)`、`path.remove()`、`path.insertBefore(node)`、`path.insertAfter(node)`、`path.skip()`、`path.stop()`
- `path.evaluate()` → `{ confident, value }`（支持字面量、常量 `Scope` 绑定与 `xdec.simplifyExpr` MBA 常量折叠）
- `path.scope.getBinding(name)` → `{ name, kind, identifier, path, scope, constant, referencePaths, constantViolations }`
- `path.scope.rename(oldName, newName)`、`path.scope.generateUid(base)`

### 内置通用去混淆 Pass（`xdec.js.passes`）
| Pass | 作用 |
|---|---|
| `passes.propertyNormalize()` | `obj["foo"] -> obj.foo`、`!0 -> true`、`!1 -> false`、`void 0 -> undefined` |
| `passes.sequenceSplit()` | 拆分语句级逗号表达式 `a(), b();` 并规范单语句 `if` 块 |
| `passes.inlineConstants()` | 基于 `Scope/Binding` 安全内联不可变字面量并删除死声明 |
| `passes.constantFold({ bits, signedConst })` | 字面量折叠 + `xdec.simplifyExpr` MBA/不透明谓词化简 + 死分支消除 |
| `passes.unflattenOrder()` | 通用 `"3|0|2|1".split("\|")` 序列表 CFF 反平坦化 |
| `passes.unflattenStateMachine({ maxSteps, seedState })` | 通用单变量 `while (st !== END) switch (st)` 与多变量 `for (var s=K;;) switch (expr(s1..sk))` CFF 反平坦化 |

---

## 3. 源码与资源维护

- 可编辑源码：`src/tools/cli/js_runtime/xdec_js_runtime.js`
- 资源生成脚本：`src/tools/cli/js_runtime/gen_inc.py`（修改 `xdec_js_runtime.js` 后运行 `python src/tools/cli/js_runtime/gen_inc.py` 即可重新生成 `xdec_js_runtime.inc`）
- 绑定入口：`src/tools/cli/js_bind_toolkit.cpp`（通过 `Object.defineProperty(xdec, "js", { get })` 懒加载）
- 参考示例：[`samples/js/js_deobf.js`](../samples/js/js_deobf.js)（含 `checkToken` 与真实 1.78 MB `hsw.js` 50-case 3-var CFF `awq` 完整反 OLLVM 与 Bit-Exact 等价性验证）
