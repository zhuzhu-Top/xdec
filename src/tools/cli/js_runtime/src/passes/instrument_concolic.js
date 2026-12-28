// Selective AST instrumentation pass for Concolic Partial Evaluation.
// Selective AST instrumentation for Concolic Partial Evaluation (First Futamura Projection).
// Instruments ONLY functions in `include` (or all except `exclude`) so pure concrete helpers
// (crypto, base64, string decryption) execute at 100% native speed.
registerPass("instrumentConcolic", function(opts = {}) {
  const rtName = opts.rtName || "__xrt";
  const includeSet = Array.isArray(opts.include) && opts.include.length > 0 ? new Set(opts.include) : null;
  const excludeSet = new Set(opts.exclude || []);

  function shouldInstrumentFn(fnNode) {
    const name = fnNode.id ? fnNode.id.name : null;
    if (name && excludeSet.has(name)) return false;
    if (includeSet) return Boolean(name && includeSet.has(name));
    return true;
  }

  function rtCall(method, args) {
    return t.callExpression(
      t.memberExpression(t.identifier(rtName), t.identifier(method), false),
      args
    );
  }

  function rewriteExpr(node) {
    if (!node || typeof node !== "object") return node;
    if (node.__xdecInstrumented) return node;

    switch (node.type) {
      case "Literal":
      case "Identifier":
      case "ThisExpression":
      case "Super":
        return node;

      case "ArrayExpression":
        node.elements = node.elements.map(el => el ? rewriteExpr(el) : null);
        return node;

      case "ObjectExpression":
        for (const prop of node.properties) {
          if (prop.type === "SpreadElement") prop.argument = rewriteExpr(prop.argument);
          else {
            if (prop.computed) prop.key = rewriteExpr(prop.key);
            prop.value = rewriteExpr(prop.value);
          }
        }
        return node;

      case "SequenceExpression":
        node.expressions = node.expressions.map(rewriteExpr);
        return node;

      case "BinaryExpression": {
        const l = rewriteExpr(node.left);
        const r = rewriteExpr(node.right);
        const c = rtCall("bin", [t.literal(node.operator), l, r]);
        c.__xdecInstrumented = true;
        return c;
      }

      case "UnaryExpression": {
        if (node.operator === "delete") {
          node.argument = rewriteExpr(node.argument);
          return node;
        }
        const a = rewriteExpr(node.argument);
        const c = rtCall("unary", [t.literal(node.operator), a]);
        c.__xdecInstrumented = true;
        return c;
      }

      case "LogicalExpression": {
        // Preserve JS short-circuiting while allowing symbolic condition branching:
        // (a && b) -> __xrt.branch(a) ? b : a (evaluated once via IIFE-free helper or temp)
        const l = rewriteExpr(node.left);
        const r = rewriteExpr(node.right);
        const op = node.operator;
        const c = rtCall(op === "&&" ? "logAnd" : (op === "||" ? "logOr" : "logNullish"), [
          l,
          { type: "ArrowFunctionExpression", id: null, params: [], body: r, expression: true, async: false, generator: false },
        ]);
        c.__xdecInstrumented = true;
        return c;
      }

      case "ConditionalExpression": {
        node.test = rtCall("branch", [rewriteExpr(node.test)]);
        node.test.__xdecInstrumented = true;
        node.consequent = rewriteExpr(node.consequent);
        node.alternate = rewriteExpr(node.alternate);
        return node;
      }

      case "MemberExpression": {
        const obj = rewriteExpr(node.object);
        const prop = node.computed ? rewriteExpr(node.property) : t.literal(node.property.name);
        const c = rtCall("get", [obj, prop]);
        c.__xdecInstrumented = true;
        return c;
      }

      case "AssignmentExpression": {
        if (node.left.type === "MemberExpression") {
          const obj = rewriteExpr(node.left.object);
          const prop = node.left.computed ? rewriteExpr(node.left.property) : t.literal(node.left.property.name);
          const rhs = rewriteExpr(node.right);
          const c = node.operator === "="
            ? rtCall("set", [obj, prop, rhs])
            : rtCall("setOp", [t.literal(node.operator), obj, prop, rhs]);
          c.__xdecInstrumented = true;
          return c;
        }
        if (node.operator !== "=" && node.left.type === "Identifier") {
          const binOp = node.operator.slice(0, -1);
          node.operator = "=";
          node.right = rtCall("bin", [t.literal(binOp), t.identifier(node.left.name), rewriteExpr(node.right)]);
          node.right.__xdecInstrumented = true;
          return node;
        }
        node.right = rewriteExpr(node.right);
        return node;
      }

      case "CallExpression": {
        const args = node.arguments.map(rewriteExpr);
        if (node.callee.type === "MemberExpression") {
          const obj = rewriteExpr(node.callee.object);
          const prop = node.callee.computed ? rewriteExpr(node.callee.property) : t.literal(node.callee.property.name);
          const c = rtCall("callMember", [obj, prop, t.arrayExpression(args)]);
          c.__xdecInstrumented = true;
          return c;
        }
        const callee = rewriteExpr(node.callee);
        const c = rtCall("call", [callee, t.arrayExpression(args)]);
        c.__xdecInstrumented = true;
        return c;
      }

      case "NewExpression": {
        const ctor = rewriteExpr(node.callee);
        const args = node.arguments.map(rewriteExpr);
        const c = rtCall("newCall", [ctor, t.arrayExpression(args)]);
        c.__xdecInstrumented = true;
        return c;
      }

      case "FunctionExpression":
      case "ArrowFunctionExpression":
        if (node.body.type === "BlockStatement") rewriteStmt(node.body);
        else node.body = rewriteExpr(node.body);
        return node;

      default:
        return node;
    }
  }

  function rewriteStmt(node) {
    if (!node || typeof node !== "object") return;
    switch (node.type) {
      case "BlockStatement":
        for (const s of node.body) rewriteStmt(s);
        break;
      case "ExpressionStatement":
        node.expression = rewriteExpr(node.expression);
        break;
      case "VariableDeclaration":
        for (const d of node.declarations) {
          if (d.init) d.init = rewriteExpr(d.init);
        }
        break;
      case "ReturnStatement":
        if (node.argument) node.argument = rewriteExpr(node.argument);
        break;
      case "ThrowStatement":
        if (node.argument) node.argument = rewriteExpr(node.argument);
        break;
      case "IfStatement":
        node.test = rtCall("branch", [rewriteExpr(node.test)]);
        node.test.__xdecInstrumented = true;
        rewriteStmt(node.consequent);
        if (node.alternate) rewriteStmt(node.alternate);
        break;
      case "WhileStatement":
      case "DoWhileStatement":
        node.test = rtCall("branch", [rewriteExpr(node.test)]);
        node.test.__xdecInstrumented = true;
        rewriteStmt(node.body);
        break;
      case "ForStatement":
        if (node.init) {
          if (node.init.type === "VariableDeclaration") rewriteStmt(node.init);
          else node.init = rewriteExpr(node.init);
        }
        if (node.test) {
          node.test = rtCall("branch", [rewriteExpr(node.test)]);
          node.test.__xdecInstrumented = true;
        }
        if (node.update) node.update = rewriteExpr(node.update);
        rewriteStmt(node.body);
        break;
      case "SwitchStatement":
        node.discriminant = rewriteExpr(node.discriminant);
        for (const c of node.cases) {
          if (c.test) c.test = rewriteExpr(c.test);
          for (const s of c.consequent) rewriteStmt(s);
        }
        break;
      case "TryStatement":
        rewriteStmt(node.block);
        if (node.handler) rewriteStmt(node.handler.body);
        if (node.finalizer) rewriteStmt(node.finalizer);
        break;
      case "LabeledStatement":
        rewriteStmt(node.body);
        break;
      case "FunctionDeclaration":
        if (shouldInstrumentFn(node)) rewriteStmt(node.body);
        break;
    }
  }

  return {
    name: "instrumentConcolic",
    opts: { noScope: true },
    visitor: {
      FunctionDeclaration(p) {
        if (!shouldInstrumentFn(p.node)) { p.skip(); return; }
        rewriteStmt(p.node.body);
        p.skip();
      },
    },
  };
});
