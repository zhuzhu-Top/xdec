// xdec.js — Built-in Babel-style JS AST, Scope/Binding, Codegen & Generic Anti-OLLVM/VMP Runtime.
// Loaded lazily on first access to `xdec.js` inside QuickJS-ng (zero startup cost).
(function(globalObj, acorn) {
  "use strict";

  // ============================================================================
  // 1. ESTree Types & Builders (`xdec.js.types` / `xdec.js.t`)
  // ============================================================================
  const t = {
    cloneNode(node) {
      if (node === null || typeof node !== "object") return node;
      if (Array.isArray(node)) return node.map(t.cloneNode);
      const out = {};
      for (const k of Object.keys(node)) {
        if (k === "start" || k === "end" || k === "loc" || k === "range" || k === "raw") continue;
        out[k] = t.cloneNode(node[k]);
      }
      return out;
    },
    identifier(name) { return { type: "Identifier", name: String(name) }; },
    literal(value) { return { type: "Literal", value }; },
    numericLiteral(value) { return { type: "Literal", value: Number(value) }; },
    stringLiteral(value) { return { type: "Literal", value: String(value) }; },
    booleanLiteral(value) { return { type: "Literal", value: Boolean(value) }; },
    nullLiteral() { return { type: "Literal", value: null }; },
    unaryExpression(operator, argument, prefix = true) {
      return { type: "UnaryExpression", operator, argument, prefix };
    },
    binaryExpression(operator, left, right) {
      return { type: "BinaryExpression", operator, left, right };
    },
    logicalExpression(operator, left, right) {
      return { type: "LogicalExpression", operator, left, right };
    },
    assignmentExpression(operator, left, right) {
      return { type: "AssignmentExpression", operator, left, right };
    },
    conditionalExpression(test, consequent, alternate) {
      return { type: "ConditionalExpression", test, consequent, alternate };
    },
    sequenceExpression(expressions) {
      return { type: "SequenceExpression", expressions };
    },
    memberExpression(object, property, computed = false, optional = false) {
      return { type: "MemberExpression", object, property, computed, optional };
    },
    callExpression(callee, args = [], optional = false) {
      return { type: "CallExpression", callee, arguments: args, optional };
    },
    newExpression(callee, args = []) {
      return { type: "NewExpression", callee, arguments: args };
    },
    arrayExpression(elements = []) { return { type: "ArrayExpression", elements }; },
    objectExpression(properties = []) { return { type: "ObjectExpression", properties }; },
    property(key, value, computed = false, shorthand = false) {
      return { type: "Property", key, value, kind: "init", method: false, shorthand, computed };
    },
    expressionStatement(expression) { return { type: "ExpressionStatement", expression }; },
    blockStatement(body = []) { return { type: "BlockStatement", body }; },
    emptyStatement() { return { type: "EmptyStatement" }; },
    returnStatement(argument = null) { return { type: "ReturnStatement", argument }; },
    breakStatement(label = null) { return { type: "BreakStatement", label }; },
    continueStatement(label = null) { return { type: "ContinueStatement", label }; },
    ifStatement(test, consequent, alternate = null) {
      return { type: "IfStatement", test, consequent, alternate };
    },
    whileStatement(test, body) { return { type: "WhileStatement", test, body }; },
    forStatement(init, test, update, body) {
      return { type: "ForStatement", init, test, update, body };
    },
    switchStatement(discriminant, cases = []) {
      return { type: "SwitchStatement", discriminant, cases };
    },
    switchCase(test, consequent = []) { return { type: "SwitchCase", test, consequent }; },
    variableDeclarator(id, init = null) { return { type: "VariableDeclarator", id, init }; },
    variableDeclaration(kind, declarations) {
      return { type: "VariableDeclaration", kind, declarations };
    },
    functionDeclaration(id, params, body, async = false, generator = false) {
      return { type: "FunctionDeclaration", id, params, body, async, generator, expression: false };
    },
    functionExpression(id, params, body, async = false, generator = false) {
      return { type: "FunctionExpression", id, params, body, async, generator, expression: false };
    },
  };

  const kNodeTypes = [
    "Program", "Identifier", "Literal", "ThisExpression", "Super",
    "ArrayExpression", "ObjectExpression", "Property", "FunctionExpression",
    "ArrowFunctionExpression", "UnaryExpression", "UpdateExpression",
    "BinaryExpression", "LogicalExpression", "AssignmentExpression",
    "ConditionalExpression", "SequenceExpression", "MemberExpression",
    "CallExpression", "NewExpression", "ChainExpression", "TemplateLiteral",
    "TaggedTemplateExpression", "SpreadElement", "RestElement",
    "ArrayPattern", "ObjectPattern", "AssignmentPattern",
    "AwaitExpression", "YieldExpression", "ClassExpression", "ClassDeclaration",
    "ClassBody", "MethodDefinition", "PropertyDefinition",
    "BlockStatement", "EmptyStatement", "ExpressionStatement", "IfStatement",
    "SwitchStatement", "SwitchCase", "WhileStatement", "DoWhileStatement",
    "ForStatement", "ForInStatement", "ForOfStatement", "BreakStatement",
    "ContinueStatement", "ReturnStatement", "ThrowStatement", "TryStatement",
    "CatchClause", "LabeledStatement", "WithStatement", "DebuggerStatement",
    "VariableDeclaration", "VariableDeclarator", "FunctionDeclaration",
    "ImportDeclaration", "ExportNamedDeclaration", "ExportDefaultDeclaration",
    "ExportAllDeclaration"
  ];
  for (const ty of kNodeTypes) {
    t["is" + ty] = (node) => Boolean(node && node.type === ty);
  }
  t.isNumericLiteral = (n) => Boolean(n && n.type === "Literal" && typeof n.value === "number");
  t.isStringLiteral = (n) => Boolean(n && n.type === "Literal" && typeof n.value === "string");
  t.isBooleanLiteral = (n) => Boolean(n && n.type === "Literal" && typeof n.value === "boolean");
  t.isNullLiteral = (n) => Boolean(n && n.type === "Literal" && n.value === null && !n.regex);
  t.isFunction = (n) => Boolean(n && (n.type === "FunctionDeclaration" || n.type === "FunctionExpression" || n.type === "ArrowFunctionExpression"));
  t.isLoop = (n) => Boolean(n && (n.type === "WhileStatement" || n.type === "DoWhileStatement" || n.type === "ForStatement" || n.type === "ForInStatement" || n.type === "ForOfStatement"));

  // ============================================================================
  // 2. Full ES2023 ESTree -> JS Code Generator (`xdec.js.generate`)
  // ============================================================================
  const kValidIdentRe = /^[A-Za-z_$][A-Za-z0-9_$]*$/;
  const kReservedWords = new Set([
    "break","case","catch","class","const","continue","debugger","default","delete","do",
    "else","enum","export","extends","false","finally","for","function","if","import","in",
    "instanceof","new","null","return","super","switch","this","throw","true","try",
    "typeof","var","void","while","with","yield","let","static","await"
  ]);

  function isValidIdentifierName(s) {
    return typeof s === "string" && kValidIdentRe.test(s) && !kReservedWords.has(s);
  }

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
          const cons = s.consequent.type === "BlockStatement"
            ? genStmt(s.consequent, ind)
            : `${nl}${genStmt(s.consequent, ind2)}`;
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

    return node.type === "Program" || node.type.endsWith("Statement") || node.type.endsWith("Declaration")
      ? genStmt(node, "")
      : genExpr(node);
  }

  // ============================================================================
  // 3. Babel-Compatible `Scope`, `Binding`, `NodePath` & `traverse`
  // ============================================================================
  const kSkipKeys = new Set(["type", "start", "end", "loc", "range", "raw", "comments"]);

  function collectPatternIdents(pat, out) {
    if (!pat) return;
    if (pat.type === "Identifier") out.push(pat);
    else if (pat.type === "RestElement") collectPatternIdents(pat.argument, out);
    else if (pat.type === "AssignmentPattern") collectPatternIdents(pat.left, out);
    else if (pat.type === "ArrayPattern") pat.elements.forEach(e => collectPatternIdents(e, out));
    else if (pat.type === "ObjectPattern") pat.properties.forEach(p => {
      if (p.type === "RestElement") collectPatternIdents(p.argument, out);
      else collectPatternIdents(p.value, out);
    });
  }

  class Binding {
    constructor(name, kind, identifier, path, scope) {
      this.name = name;
      this.kind = kind; // "var" | "let" | "const" | "param" | "hoisted" | "catch"
      this.identifier = identifier;
      this.path = path;
      this.scope = scope;
      this.constant = true;
      this.referencePaths = [];
      this.constantViolations = [];
    }
  }

  class Scope {
    constructor(path, parent = null) {
      this.path = path;
      this.block = path.node;
      this.parent = parent;
      this.bindings = Object.create(null);
      this.uids = new Set();
    }
    isFunctionScope() {
      const ty = this.block.type;
      return ty === "Program" || ty === "FunctionDeclaration" || ty === "FunctionExpression" || ty === "ArrowFunctionExpression";
    }
    getFunctionParent() {
      let s = this;
      while (s && !s.isFunctionScope()) s = s.parent;
      return s || this;
    }
    registerBinding(name, kind, identifier, declPath) {
      const target = (kind === "var" || kind === "hoisted") ? this.getFunctionParent() : this;
      if (!target.bindings[name]) {
        target.bindings[name] = new Binding(name, kind, identifier, declPath, target);
      }
      return target.bindings[name];
    }
    getBinding(name) {
      let s = this;
      while (s) {
        if (s.bindings[name]) return s.bindings[name];
        s = s.parent;
      }
      return undefined;
    }
    hasBinding(name) { return this.getBinding(name) !== undefined; }
    generateUid(base = "tmp") {
      let idx = 0;
      while (true) {
        const cand = idx === 0 ? `_${base}` : `_${base}${idx}`;
        if (!this.hasBinding(cand) && !this.uids.has(cand)) {
          this.uids.add(cand);
          return cand;
        }
        idx++;
      }
    }
    rename(oldName, newName) {
      const b = this.getBinding(oldName);
      if (!b || oldName === newName) return false;
      b.identifier.name = newName;
      for (const rp of b.referencePaths) {
        if (rp.node && rp.node.type === "Identifier") rp.node.name = newName;
      }
      for (const vp of b.constantViolations) {
        if (vp.node && vp.node.type === "Identifier") vp.node.name = newName;
        else if (vp.node && vp.node.left && vp.node.left.type === "Identifier" && vp.node.left.name === oldName) {
          vp.node.left.name = newName;
        } else if (vp.node && vp.node.argument && vp.node.argument.type === "Identifier" && vp.node.argument.name === oldName) {
          vp.node.argument.name = newName;
        }
      }
      delete b.scope.bindings[oldName];
      b.name = newName;
      b.scope.bindings[newName] = b;
      return true;
    }
  }

  class NodePath {
    constructor(node, parentPath, key, listKey = null) {
      this.node = node;
      this.parentPath = parentPath;
      this.parent = parentPath ? parentPath.node : null;
      this.key = key;
      this.listKey = listKey;
      this.inList = listKey !== null;
      this.scope = parentPath ? parentPath.scope : null;
      this.removed = false;
      this._shouldSkip = false;
      this._shouldStop = false;
      this._replacedWith = null; // null | array of replacement nodes
    }
    get type() { return this.node ? this.node.type : null; }
    skip() { this._shouldSkip = true; }
    stop() { this._shouldStop = true; }
    findParent(pred) {
      let p = this.parentPath;
      while (p) { if (pred(p)) return p; p = p.parentPath; }
      return null;
    }
    get(dotted) {
      const parts = String(dotted).split(".");
      let cur = this;
      for (const part of parts) {
        if (!cur || !cur.node) return null;
        if (Array.isArray(cur.node[part])) {
          // Return array helper wrapper or wait for index in next part
          const arrKey = part;
          const idxStr = parts[parts.indexOf(part) + 1];
          if (idxStr !== undefined && /^\d+$/.test(idxStr)) {
            const idx = Number(idxStr);
            const child = cur.node[arrKey][idx];
            if (!child) return null;
            const np = new NodePath(child, cur, idx, arrKey);
            np.scope = cur.scope;
            return np;
          }
          return cur.node[arrKey].map((ch, idx) => {
            const np = new NodePath(ch, cur, idx, arrKey);
            np.scope = cur.scope;
            return np;
          });
        }
        const child = cur.node[part];
        if (!child || typeof child !== "object") return null;
        const np = new NodePath(child, cur, part, null);
        np.scope = cur.scope;
        cur = np;
      }
      return cur;
    }
    replaceWith(newNode) {
      if (!this.parent) return;
      if (this.inList) {
        this.parent[this.listKey][this.key] = newNode;
        this._replacedWith = [newNode];
      } else {
        this.parent[this.key] = newNode;
      }
      this.node = newNode;
    }
    replaceWithMultiple(nodes) {
      if (!this.parent || !this.inList) {
        if (nodes.length === 1) this.replaceWith(nodes[0]);
        else if (this.parent) this.replaceWith(t.blockStatement(nodes));
        return;
      }
      this._replacedWith = nodes;
      this.node = nodes[0] || null;
      if (nodes.length === 0) this.removed = true;
    }
    remove() {
      if (!this.parent) return;
      this.removed = true;
      if (this.inList) {
        this._replacedWith = [];
      } else {
        this.parent[this.key] = null;
      }
      this.node = null;
    }
    insertBefore(nodes) {
      const arr = Array.isArray(nodes) ? nodes : [nodes];
      if (!this.parent || !this.inList) return;
      this._replacedWith = [...arr, this.node];
    }
    insertAfter(nodes) {
      const arr = Array.isArray(nodes) ? nodes : [nodes];
      if (!this.parent || !this.inList) return;
      this._replacedWith = [this.node, ...arr];
    }
    evaluate() {
      return evaluateNode(this.node, this.scope);
    }
  }

  function evaluateNode(node, scope, depth = 0) {
    if (!node || depth > 24) return { confident: false, value: undefined };
    if (node.type === "Literal") {
      if (node.regex) return { confident: false, value: undefined };
      return { confident: true, value: node.value };
    }
    if (node.type === "Identifier") {
      if (node.name === "undefined") return { confident: true, value: undefined };
      if (scope) {
        const b = scope.getBinding(node.name);
        if (b && b.constant && b.path && b.path.node && b.path.node.type === "VariableDeclarator" && b.path.node.init) {
          return evaluateNode(b.path.node.init, b.scope, depth + 1);
        }
      }
      return { confident: false, value: undefined };
    }
    if (node.type === "UnaryExpression") {
      if (node.operator === "void") return { confident: true, value: undefined };
      const a = evaluateNode(node.argument, scope, depth + 1);
      if (!a.confident) return { confident: false, value: undefined };
      switch (node.operator) {
        case "-": return { confident: true, value: -a.value };
        case "+": return { confident: true, value: +a.value };
        case "!": return { confident: true, value: !a.value };
        case "~": return { confident: true, value: ~a.value };
        case "typeof": return { confident: true, value: typeof a.value };
      }
      return { confident: false, value: undefined };
    }
    if (node.type === "BinaryExpression" || node.type === "LogicalExpression") {
      const l = evaluateNode(node.left, scope, depth + 1);
      const r = evaluateNode(node.right, scope, depth + 1);
      if (l.confident && r.confident) {
        const lv = l.value, rv = r.value;
        switch (node.operator) {
          case "+": return { confident: true, value: lv + rv };
          case "-": return { confident: true, value: lv - rv };
          case "*": return { confident: true, value: lv * rv };
          case "/": return rv !== 0 ? { confident: true, value: lv / rv } : { confident: false, value: undefined };
          case "%": return rv !== 0 ? { confident: true, value: lv % rv } : { confident: false, value: undefined };
          case "&": return { confident: true, value: lv & rv };
          case "|": return { confident: true, value: lv | rv };
          case "^": return { confident: true, value: lv ^ rv };
          case "<<": return { confident: true, value: lv << rv };
          case ">>": return { confident: true, value: lv >> rv };
          case ">>>": return { confident: true, value: lv >>> rv };
          case "==": return { confident: true, value: lv == rv };
          case "!=": return { confident: true, value: lv != rv };
          case "===": return { confident: true, value: lv === rv };
          case "!==": return { confident: true, value: lv !== rv };
          case "<": return { confident: true, value: lv < rv };
          case "<=": return { confident: true, value: lv <= rv };
          case ">": return { confident: true, value: lv > rv };
          case ">=": return { confident: true, value: lv >= rv };
          case "&&": return { confident: true, value: lv && rv };
          case "||": return { confident: true, value: lv || rv };
        }
      }
      // Fallback: if pure integer MBA/opaque predicate, ask xdec.simplifyExpr!
      if (isPureIntNode(node)) {
        try {
          const res = xdec.simplifyExpr(generate(node), { bits: 32, signed_const: true });
          if (res && res.is_const) return { confident: true, value: res.value };
        } catch (_) {}
      }
      return { confident: false, value: undefined };
    }
    if (node.type === "ConditionalExpression") {
      const tst = evaluateNode(node.test, scope, depth + 1);
      if (tst.confident) {
        return evaluateNode(tst.value ? node.consequent : node.alternate, scope, depth + 1);
      }
    }
    return { confident: false, value: undefined };
  }

  function isPureIntNode(e) {
    if (!e) return false;
    if (e.type === "Literal") return typeof e.value === "number" || typeof e.value === "boolean";
    if (e.type === "Identifier") return true;
    if (e.type === "UnaryExpression") return ["-", "+", "~", "!"].includes(e.operator) && isPureIntNode(e.argument);
    if (e.type === "BinaryExpression" || e.type === "LogicalExpression") {
      const ok = ["+","-","*","/","%","&","|","^","<<",">>",">>>","==","===","!=","!==","<","<=",">",">=","&&","||"];
      return ok.includes(e.operator) && isPureIntNode(e.left) && isPureIntNode(e.right);
    }
    return false;
  }

  function isIdentifierReference(path) {
    const p = path.parent;
    if (!p) return false;
    if (p.type === "VariableDeclarator" && path.key === "id") return false;
    if ((p.type === "FunctionDeclaration" || p.type === "FunctionExpression" || p.type === "ClassDeclaration" || p.type === "ClassExpression") && path.key === "id") return false;
    if ((p.type === "FunctionDeclaration" || p.type === "FunctionExpression" || p.type === "ArrowFunctionExpression") && path.listKey === "params") return false;
    if (p.type === "MemberExpression" && !p.computed && path.key === "property") return false;
    if (p.type === "Property" && !p.computed && path.key === "key") return false;
    if (p.type === "MethodDefinition" && !p.computed && path.key === "key") return false;
    if (p.type === "CatchClause" && path.key === "param") return false;
    if ((p.type === "LabeledStatement" || p.type === "BreakStatement" || p.type === "ContinueStatement") && path.key === "label") return false;
    if (p.type === "AssignmentExpression" && path.key === "left") return false;
    if (p.type === "UpdateExpression" && path.key === "argument") return false;
    return true;
  }

  function createsScope(node, parent) {
    const ty = node.type;
    if (ty === "BlockStatement" && parent && t.isFunction(parent)) return false;
    return ty === "Program" || ty === "FunctionDeclaration" || ty === "FunctionExpression" ||
           ty === "ArrowFunctionExpression" || ty === "BlockStatement" ||
           ty === "ForStatement" || ty === "ForInStatement" || ty === "ForOfStatement" ||
           ty === "CatchClause";
  }

  // Two-pass Scope + Binding builder (pass 1: collect declarations, pass 2: collect refs & violations)
  function buildScopes(rootAst) {
    const scopeMap = new WeakMap();
    const rootPath = new NodePath(rootAst, null, null, null);
    const rootScope = new Scope(rootPath, null);
    rootPath.scope = rootScope;
    scopeMap.set(rootAst, rootScope);

    function collectDecls(node, parentPath, key, listKey, curScope) {
      if (!node || typeof node !== "object") return;
      const p = new NodePath(node, parentPath, key, listKey);
      let sc = curScope;

      if (node.type === "FunctionDeclaration" && node.id) {
        curScope.registerBinding(node.id.name, "hoisted", node.id, p);
      } else if (node.type === "ClassDeclaration" && node.id) {
        curScope.registerBinding(node.id.name, "let", node.id, p);
      } else if (node.type === "VariableDeclaration") {
        for (let i = 0; i < node.declarations.length; i++) {
          const decl = node.declarations[i];
          const dp = new NodePath(decl, p, i, "declarations");
          dp.scope = curScope;
          const ids = [];
          collectPatternIdents(decl.id, ids);
          for (const id of ids) curScope.registerBinding(id.name, node.kind, id, dp);
        }
      }

      if (createsScope(node, parentPath ? parentPath.node : null) && node !== rootAst) {
        sc = new Scope(p, curScope);
        scopeMap.set(node, sc);
        if ((node.type === "FunctionDeclaration" || node.type === "FunctionExpression" || node.type === "ArrowFunctionExpression")) {
          if (node.type === "FunctionExpression" && node.id) {
            sc.registerBinding(node.id.name, "const", node.id, p);
          }
          for (const param of node.params) {
            const ids = [];
            collectPatternIdents(param, ids);
            for (const id of ids) sc.registerBinding(id.name, "param", id, p);
          }
        } else if (node.type === "CatchClause" && node.param) {
          const ids = [];
          collectPatternIdents(node.param, ids);
          for (const id of ids) sc.registerBinding(id.name, "catch", id, p);
        }
      }
      p.scope = sc;

      for (const k of Object.keys(node)) {
        if (kSkipKeys.has(k)) continue;
        const v = node[k];
        if (Array.isArray(v)) {
          for (let i = 0; i < v.length; i++) collectDecls(v[i], p, i, k, sc);
        } else if (v && typeof v === "object" && v.type) {
          collectDecls(v, p, k, null, sc);
        }
      }
    }

    function collectRefs(node, parentPath, key, listKey, curScope) {
      if (!node || typeof node !== "object") return;
      const p = new NodePath(node, parentPath, key, listKey);
      const sc = scopeMap.get(node) || curScope;
      p.scope = sc;

      if (node.type === "AssignmentExpression") {
        const ids = [];
        collectPatternIdents(node.left, ids);
        for (const id of ids) {
          const b = sc.getBinding(id.name);
          if (b) { b.constant = false; b.constantViolations.push(p); }
        }
      } else if (node.type === "UpdateExpression" && node.argument && node.argument.type === "Identifier") {
        const b = sc.getBinding(node.argument.name);
        if (b) { b.constant = false; b.constantViolations.push(p); }
      } else if (node.type === "Identifier" && isIdentifierReference(p)) {
        const b = sc.getBinding(node.name);
        if (b) b.referencePaths.push(p);
      }

      for (const k of Object.keys(node)) {
        if (kSkipKeys.has(k)) continue;
        const v = node[k];
        if (Array.isArray(v)) {
          for (let i = 0; i < v.length; i++) collectRefs(v[i], p, i, k, sc);
        } else if (v && typeof v === "object" && v.type) {
          collectRefs(v, p, k, null, sc);
        }
      }
    }

    collectDecls(rootAst, null, null, null, rootScope);
    collectRefs(rootAst, null, null, null, rootScope);
    return scopeMap;
  }

  function traverse(ast, visitor, opts = {}) {
    const scopeMap = opts.noScope ? new WeakMap() : buildScopes(ast);
    let stopped = false;

    function callHook(nodeType, hookName, path) {
      const h = visitor[nodeType];
      if (typeof h === "function" && hookName === "enter") h(path);
      else if (h && typeof h[hookName] === "function") h[hookName](path);
      if (typeof visitor[hookName] === "function") visitor[hookName](path);
    }

    function visit(node, parentPath, key, listKey, curScope) {
      if (stopped || !node || typeof node !== "object" || !node.type) return null;
      const p = new NodePath(node, parentPath, key, listKey);
      const sc = scopeMap.get(node) || curScope;
      p.scope = sc;

      callHook(node.type, "enter", p);
      if (p._shouldStop) { stopped = true; return p; }
      if (p.removed || p._shouldSkip || !p.node) return p;

      const cur = p.node;
      for (const k of Object.keys(cur)) {
        if (kSkipKeys.has(k)) continue;
        const v = cur[k];
        if (Array.isArray(v)) {
          const nextArr = [];
          let mutated = false;
          for (let i = 0; i < v.length; i++) {
            const elem = v[i];
            if (!elem || typeof elem !== "object" || !elem.type) {
              nextArr.push(elem);
              continue;
            }
            const cp = visit(elem, p, i, k, sc);
            if (cp && cp._replacedWith !== null) {
              mutated = true;
              for (const r of cp._replacedWith) if (r) nextArr.push(r);
            } else if (cp && cp.removed) {
              mutated = true;
            } else {
              nextArr.push(cp ? cp.node : elem);
            }
            if (stopped) {
              for (let j = i + 1; j < v.length; j++) nextArr.push(v[j]);
              break;
            }
          }
          if (mutated) cur[k] = nextArr;
        } else if (v && typeof v === "object" && v.type) {
          visit(v, p, k, null, sc);
        }
        if (stopped) break;
      }

      if (!stopped && !p.removed && p.node) {
        callHook(p.node.type, "exit", p);
        if (p._shouldStop) stopped = true;
      }
      return p;
    }

    visit(ast, null, null, null, scopeMap.get(ast) || null);
  }

  // ============================================================================
  // 4. Built-in Generic Deobfuscation Passes (`xdec.js.passes`)
  // ============================================================================
  const passes = {
    // Pass: Normalize `obj["prop"] -> obj.prop`, `!0 -> true`, `!1 -> false`, `void 0 -> undefined`
    propertyNormalize() {
      return {
        name: "propertyNormalize",
        visitor: {
          MemberExpression(path) {
            const n = path.node;
            if (n.computed && t.isStringLiteral(n.property) && isValidIdentifierName(n.property.value)) {
              n.computed = false;
              n.property = t.identifier(n.property.value);
            }
          },
          UnaryExpression(path) {
            const n = path.node;
            if (n.operator === "!" && t.isNumericLiteral(n.argument)) {
              if (n.argument.value === 0) path.replaceWith(t.booleanLiteral(true));
              else if (n.argument.value === 1) path.replaceWith(t.booleanLiteral(false));
            } else if (n.operator === "void" && t.isNumericLiteral(n.argument) && n.argument.value === 0) {
              path.replaceWith(t.identifier("undefined"));
            }
          },
        },
      };
    },

    // Pass: Split statement-level comma expressions `a(), b();` -> `a(); b();`
    sequenceSplit() {
      return {
        name: "sequenceSplit",
        visitor: {
          ExpressionStatement(path) {
            if (path.inList && path.node.expression && path.node.expression.type === "SequenceExpression") {
              path.replaceWithMultiple(path.node.expression.expressions.map(e => t.expressionStatement(e)));
            }
          },
          IfStatement(path) {
            const n = path.node;
            if (n.consequent && n.consequent.type !== "BlockStatement") {
              n.consequent = t.blockStatement([n.consequent]);
            }
            if (n.alternate && n.alternate.type !== "BlockStatement" && n.alternate.type !== "IfStatement") {
              n.alternate = t.blockStatement([n.alternate]);
            }
          },
        },
      };
    },

    // Pass: Inline immutable literal bindings using Scope/Binding
    inlineConstants() {
      return {
        name: "inlineConstants",
        visitor: {
          VariableDeclarator(path) {
            const n = path.node;
            if (!t.isIdentifier(n.id) || !n.init || !t.isLiteral(n.init) || n.init.regex) return;
            const b = path.scope.getBinding(n.id.name);
            if (!b || !b.constant || b.referencePaths.length === 0) return;
            for (const rp of b.referencePaths) {
              rp.replaceWith(t.cloneNode(n.init));
            }
            if (path.parent.declarations.length === 1 && path.parentPath.inList) {
              path.parentPath.remove();
            } else {
              path.remove();
            }
          },
        },
      };
    },

    // Pass: Literal + MBA/Poly2 (`xdec.simplifyExpr`) + Dead Branch Elimination
    constantFold(opts = {}) {
      const bits = opts.bits || 32;
      const signedConst = opts.signedConst !== false;
      return {
        name: "constantFold",
        visitor: {
          BinaryExpression: {
            exit(path) {
              const ev = path.evaluate();
              if (ev.confident && (typeof ev.value === "number" || typeof ev.value === "boolean" || typeof ev.value === "string")) {
                if (typeof ev.value === "number" && !Number.isFinite(ev.value)) return;
                path.replaceWith(t.literal(ev.value));
                return;
              }
              if (isPureIntNode(path.node)) {
                const txt = generate(path.node);
                try {
                  const r = xdec.simplifyExpr(txt, { bits, signed_const: signedConst });
                  if (r.is_const) {
                    path.replaceWith(t.literal(r.value));
                  } else if (r.changed && r.simplified.length < txt.length) {
                    const rep = acorn.parseExpressionAt(r.simplified, 0, { ecmaVersion: "latest" });
                    path.replaceWith(rep);
                  }
                } catch (_) {}
              }
            },
          },
          ConditionalExpression: {
            exit(path) {
              const ev = path.get("test").evaluate();
              if (ev.confident) {
                path.replaceWith(ev.value ? path.node.consequent : path.node.alternate);
              }
            },
          },
          IfStatement: {
            exit(path) {
              const ev = path.get("test").evaluate();
              if (!ev.confident) return;
              const chosen = ev.value ? path.node.consequent : path.node.alternate;
              if (!chosen) path.remove();
              else if (chosen.type === "BlockStatement" && path.inList) path.replaceWithMultiple(chosen.body);
              else path.replaceWith(chosen);
            },
          },
        },
      };
    },

    // Pass: Generic `"3|0|2|1".split("|")` order-array CFF unflattening
    unflattenOrder() {
      return {
        name: "unflattenOrder",
        visitor: {
          BlockStatement(path) {
            const body = path.node.body;
            let changed = false;
            const out = [];
            for (let i = 0; i < body.length; i++) {
              const s = body[i];
              if (s.type === "VariableDeclaration" && s.declarations.length === 1 &&
                  s.declarations[0].init && s.declarations[0].init.type === "CallExpression" &&
                  s.declarations[0].init.callee.type === "MemberExpression" &&
                  !s.declarations[0].init.callee.computed &&
                  s.declarations[0].init.callee.property.name === "split" &&
                  t.isStringLiteral(s.declarations[0].init.callee.object) &&
                  i + 2 < body.length && body[i + 1].type === "VariableDeclaration" &&
                  body[i + 2].type === "WhileStatement") {
                const orderStr = s.declarations[0].init.callee.object.value;
                const sepArg = s.declarations[0].init.arguments[0];
                const sep = t.isStringLiteral(sepArg) ? sepArg.value : "|";
                const order = orderStr.split(sep);
                const w = body[i + 2];
                const sw = w.body.type === "BlockStatement"
                  ? w.body.body.find(x => x.type === "SwitchStatement")
                  : (w.body.type === "SwitchStatement" ? w.body : null);
                if (sw) {
                  const cmap = new Map();
                  for (const c of sw.cases) {
                    if (c.test && t.isLiteral(c.test)) {
                      cmap.set(String(c.test.value), c.consequent.filter(x => x.type !== "BreakStatement" && x.type !== "ContinueStatement"));
                    }
                  }
                  for (const step of order) {
                    const blk = cmap.get(step);
                    if (blk) out.push(...blk);
                  }
                  changed = true;
                  i += 2;
                  continue;
                }
              }
              out.push(s);
            }
            if (changed) path.node.body = out;
          },
        },
      };
    },

    // Pass: Generic single-var & multi-var state-machine CFF unflattening
    unflattenStateMachine(opts = {}) {
      const maxSteps = opts.maxSteps || 256;
      const seedState = opts.seedState || {};

      function collectIdents(node, out) {
        if (!node || typeof node !== "object") return;
        if (node.type === "Identifier") { out.add(node.name); return; }
        for (const k of Object.keys(node)) {
          if (kSkipKeys.has(k)) continue;
          const v = node[k];
          if (Array.isArray(v)) v.forEach(x => collectIdents(x, out));
          else if (v && typeof v === "object" && v.type) collectIdents(v, out);
        }
      }

      function evalPure(node, st) {
        const decls = Object.entries(st).map(([k, v]) => `var ${k}=${JSON.stringify(v)};`).join("");
        const r = xdec.sandboxEval(`${decls} (${generate(node)})`, { timeout_ms: 100 });
        return r.ok ? r.value : undefined;
      }

      function substExpr(e, st, stateVars) {
        if (!e) return null;
        if (e.type === "Literal") return t.cloneNode(e);
        if (e.type === "Identifier") {
          return stateVars.has(e.name) ? t.literal(st[e.name]) : t.identifier(e.name);
        }
        if (e.type === "AssignmentExpression") {
          if (e.left.type === "Identifier" && stateVars.has(e.left.name)) {
            const rhsSub = substExpr(e.right, st, stateVars);
            const rhsVal = evalPure(rhsSub, st);
            if (typeof rhsVal === "number") {
              const cur = st[e.left.name];
              let nv = rhsVal;
              if (e.operator === "+=") nv = cur + rhsVal;
              else if (e.operator === "-=") nv = cur - rhsVal;
              else if (e.operator === "*=") nv = cur * rhsVal;
              else if (e.operator === "^=") nv = cur ^ rhsVal;
              else if (e.operator === "|=") nv = cur | rhsVal;
              else if (e.operator === "&=") nv = cur & rhsVal;
              st[e.left.name] = nv;
              const lit = t.literal(nv);
              lit._wasStateUpdate = true;
              return lit;
            }
          }
          return t.assignmentExpression(e.operator, substExpr(e.left, st, stateVars), substExpr(e.right, st, stateVars));
        }
        if (e.type === "SequenceExpression") {
          const kept = [];
          for (const sub of e.expressions) {
            const s = substExpr(sub, st, stateVars);
            if (s && !s._wasStateUpdate) kept.push(s);
          }
          if (kept.length === 0) { const z = t.numericLiteral(0); z._wasStateUpdate = true; return z; }
          return kept.length === 1 ? kept[0] : t.sequenceExpression(kept);
        }
        if (e.type === "BinaryExpression" || e.type === "LogicalExpression") {
          const l = substExpr(e.left, st, stateVars);
          const r = substExpr(e.right, st, stateVars);
          const node = e.type === "BinaryExpression"
            ? t.binaryExpression(e.operator, l, r)
            : t.logicalExpression(e.operator, l, r);
          if (t.isLiteral(l) && t.isLiteral(r)) {
            const v = evalPure(node, st);
            if (typeof v === "number" || typeof v === "boolean") return t.literal(v);
          }
          return node;
        }
        if (e.type === "UnaryExpression") {
          const a = substExpr(e.argument, st, stateVars);
          const node = t.unaryExpression(e.operator, a, e.prefix);
          if (t.isLiteral(a) && ["-", "+", "~", "!"].includes(e.operator)) {
            const v = evalPure(node, st);
            if (typeof v === "number" || typeof v === "boolean") return t.literal(v);
          }
          return node;
        }
        if (e.type === "ConditionalExpression") {
          return t.conditionalExpression(substExpr(e.test, st, stateVars), substExpr(e.consequent, st, stateVars), substExpr(e.alternate, st, stateVars));
        }
        if (e.type === "MemberExpression") {
          return t.memberExpression(substExpr(e.object, st, stateVars), e.computed ? substExpr(e.property, st, stateVars) : t.cloneNode(e.property), e.computed, e.optional);
        }
        if (e.type === "CallExpression") {
          return t.callExpression(substExpr(e.callee, st, stateVars), e.arguments.map(a => substExpr(a, st, stateVars)), e.optional);
        }
        if (e.type === "NewExpression") {
          return t.newExpression(substExpr(e.callee, st, stateVars), e.arguments.map(a => substExpr(a, st, stateVars)));
        }
        if (e.type === "ArrayExpression") {
          return t.arrayExpression(e.elements.map(a => a ? substExpr(a, st, stateVars) : null));
        }
        return t.cloneNode(e);
      }

      function substStmt(s, st, stateVars, outList) {
        if (!s || s.type === "BreakStatement" || s.type === "EmptyStatement") return;
        if (s.type === "TryStatement") {
          const blk = [];
          s.block.body.forEach(x => substStmt(x, st, stateVars, blk));
          outList.push({
            type: "TryStatement",
            block: t.blockStatement(blk),
            handler: s.handler ? t.cloneNode(s.handler) : null,
            finalizer: s.finalizer ? t.cloneNode(s.finalizer) : null,
          });
          return;
        }
        if (s.type === "VariableDeclaration") {
          outList.push(t.variableDeclaration(s.kind, s.declarations.map(d =>
            t.variableDeclarator(t.cloneNode(d.id), d.init ? substExpr(d.init, st, stateVars) : null)
          )));
          return;
        }
        if (s.type === "ReturnStatement") {
          outList.push(t.returnStatement(s.argument ? substExpr(s.argument, st, stateVars) : null));
          return;
        }
        if (s.type === "ExpressionStatement") {
          const ex = substExpr(s.expression, st, stateVars);
          if (ex && !ex._wasStateUpdate) {
            if (ex.type === "SequenceExpression") ex.expressions.forEach(x => outList.push(t.expressionStatement(x)));
            else outList.push(t.expressionStatement(ex));
          }
          return;
        }
        outList.push(t.cloneNode(s));
      }

      return {
        name: "unflattenStateMachine",
        visitor: {
          // Pattern 1: `var st = INIT; while (st !== END) { switch (st) { ... } }`
          BlockStatement(path) {
            const body = path.node.body;
            let changed = false;
            const out = [];
            for (let i = 0; i < body.length; i++) {
              const s = body[i];
              if (s.type === "VariableDeclaration" && s.declarations.length === 1 &&
                  t.isIdentifier(s.declarations[0].id) && t.isLiteral(s.declarations[0].init) &&
                  i + 1 < body.length && body[i + 1].type === "WhileStatement") {
                const sv = s.declarations[0].id.name;
                const initVal = s.declarations[0].init.value;
                const w = body[i + 1];
                const endVal = (w.test.type === "BinaryExpression" && (w.test.operator === "!==" || w.test.operator === "!=") &&
                                t.isIdentifier(w.test.left) && w.test.left.name === sv && t.isLiteral(w.test.right))
                                ? w.test.right.value : null;
                const sw = (w.body.type === "BlockStatement" && w.body.body.length === 1 && w.body.body[0].type === "SwitchStatement")
                           ? w.body.body[0] : (w.body.type === "SwitchStatement" ? w.body : null);
                if (endVal !== null && sw && t.isIdentifier(sw.discriminant) && sw.discriminant.name === sv) {
                  const cmap = new Map();
                  for (const c of sw.cases) {
                    if (c.test && t.isLiteral(c.test)) {
                      cmap.set(c.test.value, c.consequent.filter(x => x.type !== "BreakStatement"));
                    }
                  }
                  const reconstruct = (val, depth) => {
                    if (val === endVal || depth > 64) return [];
                    const stmts = cmap.get(val);
                    if (!stmts) return [];
                    const last = stmts[stmts.length - 1];
                    const prefix = stmts.slice(0, -1).map(t.cloneNode);
                    if (last && last.type === "ExpressionStatement" && last.expression.type === "AssignmentExpression" &&
                        t.isIdentifier(last.expression.left) && last.expression.left.name === sv) {
                      const rhs = last.expression.right;
                      if (t.isLiteral(rhs)) return [...prefix, ...reconstruct(rhs.value, depth + 1)];
                      if (rhs.type === "ConditionalExpression" && t.isLiteral(rhs.consequent) && t.isLiteral(rhs.alternate)) {
                        const th = reconstruct(rhs.consequent.value, depth + 1);
                        const el = reconstruct(rhs.alternate.value, depth + 1);
                        return [...prefix, t.ifStatement(t.cloneNode(rhs.test), t.blockStatement(th), el.length ? t.blockStatement(el) : null)];
                      }
                    }
                    return stmts.map(t.cloneNode);
                  };
                  out.push(...reconstruct(initVal, 0));
                  changed = true;
                  i += 1;
                  continue;
                }
              }
              out.push(s);
            }
            if (changed) path.node.body = out;
          },

          // Pattern 2: Multi-var `for (var s=INIT; ; ) switch (expr(s1, s2, ...))`
          ForStatement(path) {
            const n = path.node;
            if (n.test !== null || n.update !== null) return;
            const sw = n.body.type === "SwitchStatement"
              ? n.body
              : (n.body.type === "BlockStatement" && n.body.body.length === 1 && n.body.body[0].type === "SwitchStatement" ? n.body.body[0] : null);
            if (!sw) return;

            const discVars = new Set();
            collectIdents(sw.discriminant, discVars);
            if (discVars.size === 0) return;

            const st = {};
            if (n.init && n.init.type === "VariableDeclaration") {
              for (const d of n.init.declarations) {
                if (t.isIdentifier(d.id) && t.isLiteral(d.init)) st[d.id.name] = d.init.value;
              }
            }
            for (const v of discVars) {
              if (st[v] === undefined && seedState[v] !== undefined) st[v] = seedState[v];
            }
            for (const v of discVars) {
              if (st[v] === undefined) return; // Not all state vars have known entry values
            }

            const cmap = new Map();
            let defCase = null;
            for (const c of sw.cases) {
              if (c.test && t.isLiteral(c.test)) cmap.set(c.test.value, c.consequent);
              else if (!c.test) defCase = c.consequent;
            }

            const outStmts = [];
            const seen = new Set();
            for (let step = 0; step < maxSteps; step++) {
              const dv = evalPure(sw.discriminant, st);
              if (dv === undefined) return;
              const k = cmap.has(dv) ? dv : "__default__";
              if (seen.has(k)) break;
              seen.add(k);
              const body = cmap.has(dv) ? cmap.get(dv) : defCase;
              if (!body) break;
              let hitRet = false;
              for (const stmt of body) {
                if (stmt.type === "ReturnStatement") hitRet = true;
                substStmt(stmt, st, discVars, outStmts);
              }
              if (hitRet) break;
            }
            if (outStmts.length > 0) {
              path.replaceWithMultiple(outStmts);
            }
          },
        },
      };
    },
  };

  // ============================================================================
  // 5. Fixpoint Multi-Pass Transform Driver & VMP Handler Summarizer
  // ============================================================================
  function transform(codeOrAst, plugins = [], opts = {}) {
    const maxRounds = opts.maxRounds || 6;
    const ast = typeof codeOrAst === "string"
      ? acorn.parse(codeOrAst, { ecmaVersion: "latest", allowReturnOutsideFunction: true, allowHashBang: true, ...(opts.parseOpts || {}) })
      : codeOrAst;

    const normalized = plugins.map(p => (typeof p === "function" ? p() : p));
    let rounds = 0;
    let prevCode = generate(ast);

    for (let r = 0; r < maxRounds; r++) {
      rounds = r + 1;
      for (const p of normalized) {
        if (p && p.visitor) traverse(ast, p.visitor, p.opts || {});
      }
      const nextCode = generate(ast);
      if (nextCode === prevCode) break;
      prevCode = nextCode;
    }

    return {
      ast,
      code: opts.generate === false ? null : prevCode,
      rounds,
    };
  }

  function summarizeSwitchHandlers(switchNodeOrPath) {
    const sw = switchNodeOrPath && switchNodeOrPath.node ? switchNodeOrPath.node : switchNodeOrPath;
    if (!sw || sw.type !== "SwitchStatement") return [];
    const out = [];
    for (const c of sw.cases) {
      const binOps = new Set();
      const reads = new Set();
      const writes = new Set();
      let hasCall = false, hasBranch = false, hasReturn = false;
      traverse({ type: "Program", body: c.consequent }, {
        BinaryExpression(p) { binOps.add(p.node.operator); },
        AssignmentExpression(p) {
          if (p.node.left.type === "Identifier") writes.add(p.node.left.name);
          else if (p.node.left.type === "MemberExpression" && p.node.left.object.type === "Identifier") writes.add(p.node.left.object.name + "[]");
        },
        Identifier(p) { reads.add(p.node.name); },
        CallExpression() { hasCall = true; },
        IfStatement() { hasBranch = true; },
        ConditionalExpression() { hasBranch = true; },
        ReturnStatement() { hasReturn = true; },
      }, { noScope: true });
      out.push({
        opcode: c.test ? (c.test.type === "Literal" ? c.test.value : generate(c.test)) : "default",
        stmt_count: c.consequent.length,
        bin_ops: [...binOps],
        writes: [...writes],
        reads: [...reads],
        has_call: hasCall,
        has_branch: hasBranch,
        has_return: hasReturn,
      });
    }
    return out;
  }

  globalObj.__xdec_js_api = {
    version: { acorn: acorn.version, runtime: "1.0.0" },
    parse(code, opts = {}) {
      return acorn.parse(code, {
        ecmaVersion: "latest",
        allowReturnOutsideFunction: true,
        allowHashBang: true,
        ...opts,
      });
    },
    parseExpression(code, opts = {}) {
      return acorn.parseExpressionAt(code, 0, { ecmaVersion: "latest", ...opts });
    },
    generate,
    traverse,
    transform,
    types: t,
    t,
    passes,
    summarizeSwitchHandlers,
  };
})(globalThis, __xdec_acorn);
