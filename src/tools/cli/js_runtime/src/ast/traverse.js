// ESTree AST walker (`xdec.js.traverse`).
const kChildKeys = {
  Program: ["body"],
  BlockStatement: ["body"],
  ExpressionStatement: ["expression"],
  ReturnStatement: ["argument"],
  ThrowStatement: ["argument"],
  IfStatement: ["test", "consequent", "alternate"],
  WhileStatement: ["test", "body"],
  DoWhileStatement: ["body", "test"],
  ForStatement: ["init", "test", "update", "body"],
  ForInStatement: ["left", "right", "body"],
  ForOfStatement: ["left", "right", "body"],
  SwitchStatement: ["discriminant", "cases"],
  SwitchCase: ["test", "consequent"],
  TryStatement: ["block", "handler", "finalizer"],
  CatchClause: ["param", "body"],
  LabeledStatement: ["label", "body"],
  WithStatement: ["object", "body"],
  VariableDeclaration: ["declarations"],
  VariableDeclarator: ["id", "init"],
  FunctionDeclaration: ["id", "params", "body"],
  FunctionExpression: ["id", "params", "body"],
  ArrowFunctionExpression: ["params", "body"],
  ClassDeclaration: ["id", "superClass", "body"],
  ClassExpression: ["id", "superClass", "body"],
  ClassBody: ["body"],
  MethodDefinition: ["key", "value"],
  PropertyDefinition: ["key", "value"],
  BinaryExpression: ["left", "right"],
  LogicalExpression: ["left", "right"],
  AssignmentExpression: ["left", "right"],
  ConditionalExpression: ["test", "consequent", "alternate"],
  SequenceExpression: ["expressions"],
  UnaryExpression: ["argument"],
  UpdateExpression: ["argument"],
  MemberExpression: ["object", "property"],
  ChainExpression: ["expression"],
  CallExpression: ["callee", "arguments"],
  NewExpression: ["callee", "arguments"],
  ArrayExpression: ["elements"],
  ObjectExpression: ["properties"],
  Property: ["key", "value"],
  SpreadElement: ["argument"],
  RestElement: ["argument"],
  ArrayPattern: ["elements"],
  ObjectPattern: ["properties"],
  AssignmentPattern: ["left", "right"],
  TemplateLiteral: ["expressions", "quasis"],
  TaggedTemplateExpression: ["tag", "quasi"],
  AwaitExpression: ["argument"],
  YieldExpression: ["argument"],
  Identifier: [],
  Literal: [],
  ThisExpression: [],
  Super: [],
  EmptyStatement: [],
  BreakStatement: ["label"],
  ContinueStatement: ["label"],
  DebuggerStatement: [],
};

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
    const keys = kChildKeys[cur.type] || Object.keys(cur);
    for (let ki = 0; ki < keys.length; ki++) {
      const k = keys[ki];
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
