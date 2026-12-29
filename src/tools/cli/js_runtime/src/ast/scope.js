// Babel-compatible Scope, Binding, NodePath, constant evaluator & scope builder.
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
    if (node.operator === "void") {
      const arg = node.argument;
      if (arg && (arg.type === "Literal" || arg.type === "Identifier" || evaluateNode(arg, scope, depth + 1).confident)) {
        return { confident: true, value: undefined };
      }
      return { confident: false, value: undefined };
    }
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
    // Fallback: only evaluate provably 32-bit bitwise-coerced opaque predicates
    // via C++ xdec.simplifyExpr (never arbitrary JS float/53-bit/`>>>` arithmetic).
    if (canEvalOpaqueInt32Predicate(node)) {
      try {
        const res = xdec.simplifyExpr(generate(node), { bits: 32, signed_const: true });
        if (res && res.is_const && typeof res.value === "boolean") {
          return { confident: true, value: res.value };
        }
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

const kInt32BitwiseBinOps = new Set(["&", "|", "^", "<<", ">>"]);
const kInt32MbaBinOps = new Set(["+", "-", "*", "&", "|", "^", "<<", ">>"]);
const kNonIntIdents = new Set(["undefined", "NaN", "Infinity"]);

function isInt32Literal(e) {
  return Boolean(
    e && e.type === "Literal" && typeof e.value === "number" &&
    Number.isInteger(e.value) && !Object.is(e.value, -0) &&
    e.value >= -0x80000000 && e.value <= 0xffffffff
  );
}

function isSignedInt32Const(e) {
  if (isInt32Literal(e)) return true;
  return Boolean(
    e && e.type === "UnaryExpression" && e.operator === "-" &&
    isInt32Literal(e.argument) && e.argument.value <= 0x80000000
  );
}

function isSafeInt32Ident(e) {
  return Boolean(e && e.type === "Identifier" && !kNonIntIdents.has(e.name));
}

function isBitwiseRoot(e) {
  if (!e) return false;
  if (e.type === "UnaryExpression") return e.operator === "~";
  if (e.type === "BinaryExpression") return kInt32BitwiseBinOps.has(e.operator);
  return false;
}

function isSafeInt32Subtree(e, depth = 0) {
  if (!e || depth > 24) return false;
  if (isInt32Literal(e)) return true;
  if (isSafeInt32Ident(e)) return true;
  if (e.type === "UnaryExpression") {
    return (e.operator === "-" || e.operator === "~") && isSafeInt32Subtree(e.argument, depth + 1);
  }
  if (e.type === "BinaryExpression") {
    return kInt32MbaBinOps.has(e.operator) &&
           isSafeInt32Subtree(e.left, depth + 1) &&
           isSafeInt32Subtree(e.right, depth + 1);
  }
  return false;
}

function isGuaranteedInt32Expr(e, depth = 0) {
  if (!e || depth > 24) return false;
  if (isInt32Literal(e)) return true;
  if (isBitwiseRoot(e)) return isSafeInt32Subtree(e, depth);
  if (e.type === "UnaryExpression" && e.operator === "-") {
    return isGuaranteedInt32Expr(e.argument, depth + 1);
  }
  if (e.type === "BinaryExpression" && (e.operator === "+" || e.operator === "-" || e.operator === "*")) {
    return isGuaranteedInt32Expr(e.left, depth + 1) && isGuaranteedInt32Expr(e.right, depth + 1);
  }
  return false;
}

function countInt32Ops(e, stats, depth = 0) {
  if (!e || depth > 24) return;
  if (e.type === "UnaryExpression") {
    stats.total++;
    if (e.operator === "~") stats.bitwise++;
    countInt32Ops(e.argument, stats, depth + 1);
  } else if (e.type === "BinaryExpression") {
    stats.total++;
    if (kInt32BitwiseBinOps.has(e.operator)) stats.bitwise++;
    countInt32Ops(e.left, stats, depth + 1);
    countInt32Ops(e.right, stats, depth + 1);
  }
}

function canEvalOpaqueInt32Predicate(node) {
  if (!node || node.type !== "BinaryExpression") return false;
  const op = node.operator;
  const isEq = op === "==" || op === "===" || op === "!=" || op === "!==";
  const isRel = op === "<" || op === "<=" || op === ">" || op === ">=";
  if (!isEq && !isRel) return false;
  if (!isSafeInt32Subtree(node.left) || !isSafeInt32Subtree(node.right)) return false;
  const leftCoerced = isBitwiseRoot(node.left) || isSignedInt32Const(node.left);
  const rightCoerced = isBitwiseRoot(node.right) || isSignedInt32Const(node.right);
  // Both sides must already be guaranteed 32-bit integers (with at least one
  // bitwise coercion so we don't touch pure literal or non-bitwise JS compares).
  return leftCoerced && rightCoerced && (isBitwiseRoot(node.left) || isBitwiseRoot(node.right));
}

function canSimplifyJsMba(node) {
  if (!node || node.type !== "BinaryExpression" || !kInt32MbaBinOps.has(node.operator)) return false;
  if (!isSafeInt32Subtree(node)) return false;
  const stats = { total: 0, bitwise: 0 };
  countInt32Ops(node, stats);
  // Require at least one bitwise op and >= 2 ops total so single-op JS idioms
  // like `x | 0`, `x >> 0`, `x << 0`, `x ^ 0`, `x & -1`, `x + 0`, `x * 1` are never touched.
  return stats.bitwise >= 1 && stats.total >= 2;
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

    const keys = kChildKeys[node.type] || Object.keys(node);
    for (let ki = 0; ki < keys.length; ki++) {
      const k = keys[ki];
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
