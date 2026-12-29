// Full ES2023 ESTree -> JavaScript code generator (`xdec.js.generate`).
function generate(node, opts = {}) {
  const indentUnit = opts.compact ? "" : (opts.indent !== undefined ? opts.indent : "  ");
  const nl = opts.compact ? "" : "\n";
  const sp = opts.compact ? "" : " ";

  function genExpr(e) {
    if (!e) return "";
    switch (e.type) {
      case "Identifier": return e.name;
      case "ThisExpression": return "this";
      case "Super": return "super";
      case "Literal":
        if (e.regex) return `/${e.regex.pattern}/${e.regex.flags}`;
        if (typeof e.bigint === "string") return e.bigint + "n";
        if (typeof e.value === "string") return JSON.stringify(e.value);
        if (e.value === null) return "null";
        if (typeof e.value === "number" && Object.is(e.value, -0)) return "-0";
        return String(e.value);
      case "TemplateLiteral": {
        let s = "`";
        for (let i = 0; i < e.quasis.length; i++) {
          s += e.quasis[i].value.raw;
          if (i < e.expressions.length) s += "${" + genExpr(e.expressions[i]) + "}";
        }
        return s + "`";
      }
      case "TaggedTemplateExpression":
        return genExpr(e.tag) + genExpr(e.quasi);
      case "ArrayExpression":
        return "[" + e.elements.map(el => el ? genExpr(el) : "").join("," + sp) + "]";
      case "ObjectExpression": {
        if (e.properties.length === 0) return "{}";
        return "{" + sp + e.properties.map(p => {
          if (p.type === "SpreadElement") return "..." + genExpr(p.argument);
          const k = p.computed ? `[${genExpr(p.key)}]` : genExpr(p.key);
          if (p.kind === "get" || p.kind === "set") {
            const fn = p.value;
            return `${p.kind} ${k}(${fn.params.map(genExpr).join("," + sp)})${sp}${genStmt(fn.body, "")}`;
          }
          if (p.method) {
            const fn = p.value;
            return `${fn.async ? "async " : ""}${fn.generator ? "*" : ""}${k}(${fn.params.map(genExpr).join("," + sp)})${sp}${genStmt(fn.body, "")}`;
          }
          if (p.shorthand) return k;
          return `${k}:${sp}${genExpr(p.value)}`;
        }).join("," + sp) + sp + "}";
      }
      case "SpreadElement": return "..." + genExpr(e.argument);
      case "RestElement": return "..." + genExpr(e.argument);
      case "ArrayPattern":
        return "[" + e.elements.map(el => el ? genExpr(el) : "").join("," + sp) + "]";
      case "ObjectPattern":
        return "{" + sp + e.properties.map(p => {
          if (p.type === "RestElement") return "..." + genExpr(p.argument);
          const k = p.computed ? `[${genExpr(p.key)}]` : genExpr(p.key);
          return p.shorthand ? k : `${k}:${sp}${genExpr(p.value)}`;
        }).join("," + sp) + sp + "}";
      case "AssignmentPattern":
        return `${genExpr(e.left)}${sp}=${sp}${genExpr(e.right)}`;
      case "UnaryExpression": {
        const word = e.operator.length > 1 && /^[a-z]/.test(e.operator);
        return `(${e.operator}${word ? " " : ""}${genExpr(e.argument)})`;
      }
      case "UpdateExpression":
        return e.prefix ? `(${e.operator}${genExpr(e.argument)})` : `(${genExpr(e.argument)}${e.operator})`;
      case "BinaryExpression":
      case "LogicalExpression":
        return `(${genExpr(e.left)}${sp}${e.operator}${sp}${genExpr(e.right)})`;
      case "AssignmentExpression":
        return `(${genExpr(e.left)}${sp}${e.operator}${sp}${genExpr(e.right)})`;
      case "ConditionalExpression":
        return `(${genExpr(e.test)}${sp}?${sp}${genExpr(e.consequent)}${sp}:${sp}${genExpr(e.alternate)})`;
      case "SequenceExpression":
        return `(${e.expressions.map(genExpr).join("," + sp)})`;
      case "MemberExpression": {
        const obj = (e.object.type === "Literal" && typeof e.object.value === "number")
          ? `(${genExpr(e.object)})` : genExpr(e.object);
        const opt = e.optional ? "?." : "";
        return e.computed ? `${obj}${opt}[${genExpr(e.property)}]` : `${obj}${opt || "."}${genExpr(e.property)}`;
      }
      case "ChainExpression": return genExpr(e.expression);
      case "CallExpression": {
        const callee = (e.callee.type === "FunctionExpression" || e.callee.type === "ArrowFunctionExpression")
          ? `(${genExpr(e.callee)})` : genExpr(e.callee);
        return `${callee}${e.optional ? "?." : ""}(${e.arguments.map(genExpr).join("," + sp)})`;
      }
      case "NewExpression":
        return `new ${genExpr(e.callee)}(${e.arguments.map(genExpr).join("," + sp)})`;
      case "AwaitExpression": return `(await ${genExpr(e.argument)})`;
      case "YieldExpression":
        return `(yield${e.delegate ? "*" : ""}${e.argument ? " " + genExpr(e.argument) : ""})`;
      case "FunctionExpression":
        return `${e.async ? "async " : ""}function${e.generator ? "*" : ""}${e.id ? " " + e.id.name : ""}(${e.params.map(genExpr).join("," + sp)})${sp}${genStmt(e.body, "")}`;
      case "ArrowFunctionExpression": {
        const bodyStr = e.body.type === "BlockStatement" ? genStmt(e.body, "") :
          (e.body.type === "ObjectExpression" ? `(${genExpr(e.body)})` : genExpr(e.body));
        return `${e.async ? "async " : ""}(${e.params.map(genExpr).join("," + sp)})${sp}=>${sp}${bodyStr}`;
      }
      case "ClassExpression":
        return `class${e.id ? " " + e.id.name : ""}${e.superClass ? " extends " + genExpr(e.superClass) : ""}${sp}${genClassBody(e.body, "")}`;
      default:
        return `/* unsupported expr: ${e.type} */`;
    }
  }

  function genClassBody(cb, ind) {
    const ind2 = ind + indentUnit;
    const items = cb.body.map(m => {
      if (m.type === "MethodDefinition") {
        const k = m.computed ? `[${genExpr(m.key)}]` : genExpr(m.key);
        const prefix = `${m.static ? "static " : ""}${m.kind === "get" || m.kind === "set" ? m.kind + " " : ""}${m.value.async ? "async " : ""}${m.value.generator ? "*" : ""}`;
        return `${ind2}${prefix}${k}(${m.value.params.map(genExpr).join("," + sp)})${sp}${genStmt(m.value.body, ind2)}`;
      }
      if (m.type === "PropertyDefinition") {
        const k = m.computed ? `[${genExpr(m.key)}]` : genExpr(m.key);
        return `${ind2}${m.static ? "static " : ""}${k}${m.value ? sp + "=" + sp + genExpr(m.value) : ""};`;
      }
      return "";
    }).filter(Boolean).join(nl);
    return `{${nl}${items}${nl}${ind}}`;
  }

  function stripOuterParens(s) {
    if (s.length >= 2 && s[0] === "(" && s[s.length - 1] === ")") {
      let d = 0, inS = false, q = "", esc = false;
      for (let i = 0; i < s.length - 1; i++) {
        const c = s[i];
        if (inS) { if (esc) esc = false; else if (c === "\\") esc = true; else if (c === q) inS = false; continue; }
        if (c === '"' || c === "'" || c === "`") { inS = true; q = c; }
        else if (c === "(") d++;
        else if (c === ")") { d--; if (d === 0) return s; }
      }
      return s.slice(1, -1);
    }
    return s;
  }

  function genStmt(s, ind) {
    if (!s) return "";
    const ind2 = ind + indentUnit;
    switch (s.type) {
      case "Program":
        return s.body.map(st => genStmt(st, ind)).join(nl);
      case "EmptyStatement": return `${ind};`;
      case "DebuggerStatement": return `${ind}debugger;`;
      case "BlockStatement":
        if (s.body.length === 0) return "{}";
        return `{${nl}${s.body.map(st => genStmt(st, ind2)).join(nl)}${nl}${ind}}`;
      case "ExpressionStatement": {
        let es = genExpr(s.expression);
        if (s.expression.type === "AssignmentExpression" || s.expression.type === "BinaryExpression" ||
            s.expression.type === "LogicalExpression" || s.expression.type === "ConditionalExpression" ||
            s.expression.type === "UnaryExpression" || s.expression.type === "UpdateExpression") {
          es = stripOuterParens(es);
        }
        if (es.startsWith("{") || es.startsWith("function ") || es.startsWith("class ")) es = `(${es})`;
        return `${ind}${es};`;
      }
      case "VariableDeclaration":
        return `${ind}${s.kind} ` + s.declarations.map(d => {
          if (!d.init) return genExpr(d.id);
          let iv = genExpr(d.init);
          if (d.init.type !== "SequenceExpression") iv = stripOuterParens(iv);
          return `${genExpr(d.id)}${sp}=${sp}${iv}`;
        }).join("," + sp) + ";";
      case "FunctionDeclaration":
        return `${ind}${s.async ? "async " : ""}function${s.generator ? "*" : ""} ${s.id ? s.id.name : ""}(${s.params.map(genExpr).join("," + sp)})${sp}${genStmt(s.body, ind)}`;
      case "ClassDeclaration":
        return `${ind}class ${s.id ? s.id.name : ""}${s.superClass ? " extends " + genExpr(s.superClass) : ""}${sp}${genClassBody(s.body, ind)}`;
      case "ReturnStatement":
        return s.argument ? `${ind}return ${stripOuterParens(genExpr(s.argument))};` : `${ind}return;`;
      case "ThrowStatement":
        return `${ind}throw ${stripOuterParens(genExpr(s.argument))};`;
      case "BreakStatement":
        return s.label ? `${ind}break ${s.label.name};` : `${ind}break;`;
      case "ContinueStatement":
        return s.label ? `${ind}continue ${s.label.name};` : `${ind}continue;`;
      case "LabeledStatement":
        return `${ind}${s.label.name}:${sp}${genStmt(s.body, ind).trimStart()}`;
      case "IfStatement": {
        const cons = !s.consequent
          ? ";"
          : (s.consequent.type === "BlockStatement"
              ? genStmt(s.consequent, ind)
              : `${nl}${genStmt(s.consequent, ind2)}`);
        let out = `${ind}if (${stripOuterParens(genExpr(s.test))})${sp}${cons}`;
        if (s.alternate) {
          const alt = (s.alternate.type === "BlockStatement" || s.alternate.type === "IfStatement")
            ? genStmt(s.alternate, ind).trimStart()
            : `${nl}${genStmt(s.alternate, ind2)}`;
          out += `${sp}else ${alt}`;
        }
        return out;
      }
      case "WhileStatement":
        return `${ind}while (${stripOuterParens(genExpr(s.test))})${sp}${genStmt(s.body, ind).trimStart()}`;
      case "DoWhileStatement":
        return `${ind}do ${genStmt(s.body, ind).trimStart()}${sp}while (${stripOuterParens(genExpr(s.test))});`;
      case "ForStatement": {
        const initStr = !s.init ? "" : (s.init.type === "VariableDeclaration"
          ? genStmt(s.init, "").replace(/;$/, "")
          : stripOuterParens(genExpr(s.init)));
        const testStr = s.test ? stripOuterParens(genExpr(s.test)) : "";
        const updStr = s.update ? stripOuterParens(genExpr(s.update)) : "";
        return `${ind}for (${initStr};${sp}${testStr};${sp}${updStr})${sp}${genStmt(s.body, ind).trimStart()}`;
      }
      case "ForInStatement":
      case "ForOfStatement": {
        const kw = s.type === "ForOfStatement" ? "of" : "in";
        const leftStr = s.left.type === "VariableDeclaration"
          ? genStmt(s.left, "").replace(/;$/, "") : genExpr(s.left);
        return `${ind}for${s.await ? " await" : ""} (${leftStr} ${kw} ${stripOuterParens(genExpr(s.right))})${sp}${genStmt(s.body, ind).trimStart()}`;
      }
      case "SwitchStatement": {
        const cases = s.cases.map(c => {
          const hdr = c.test ? `${ind2}case ${stripOuterParens(genExpr(c.test))}:` : `${ind2}default:`;
          const body = c.consequent.map(st => genStmt(st, ind2 + indentUnit)).join(nl);
          return body ? `${hdr}${nl}${body}` : hdr;
        }).join(nl);
        return `${ind}switch (${stripOuterParens(genExpr(s.discriminant))})${sp}{${nl}${cases}${nl}${ind}}`;
      }
      case "TryStatement": {
        let out = `${ind}try${sp}${genStmt(s.block, ind)}`;
        if (s.handler) {
          out += `${sp}catch${s.handler.param ? ` (${genExpr(s.handler.param)})` : ""}${sp}${genStmt(s.handler.body, ind)}`;
        }
        if (s.finalizer) out += `${sp}finally${sp}${genStmt(s.finalizer, ind)}`;
        return out;
      }
      case "WithStatement":
        return `${ind}with (${stripOuterParens(genExpr(s.object))})${sp}${genStmt(s.body, ind).trimStart()}`;
      default:
        return `${ind}${genExpr(s)};`;
    }
  }

  if (!node || typeof node !== "object") return "";
  if (typeof node.type !== "string") {
    throw new TypeError("xdec.js.generate: AST node is missing string 'type' property");
  }
  return node.type === "Program" || node.type.endsWith("Statement") || node.type.endsWith("Declaration")
    ? genStmt(node, "")
    : genExpr(node);
}
