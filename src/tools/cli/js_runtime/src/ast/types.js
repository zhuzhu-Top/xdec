// ESTree AST node builders & type predicates (`xdec.js.t` / `xdec.js.types`).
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
  valueToNode(value) {
    if (value === undefined) return { type: "Identifier", name: "undefined" };
    if (value === null) return { type: "Literal", value: null };
    if (typeof value === "number") {
      if (value < 0 || Object.is(value, -0)) {
        return { type: "UnaryExpression", operator: "-", prefix: true, argument: { type: "Literal", value: -value } };
      }
      return { type: "Literal", value };
    }
    return { type: "Literal", value };
  },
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
