// Fixpoint multi-pass transform driver, VMP switch summarizer & targeted function slicer.
function transform(codeOrAst, plugins = [], opts = {}) {
  const maxRounds = opts.maxRounds || 6;
  const ast = typeof codeOrAst === "string"
    ? acorn.parse(codeOrAst, { ecmaVersion: "latest", allowReturnOutsideFunction: true, allowHashBang: true, ...(opts.parseOpts || {}) })
    : codeOrAst;
  if (!ast || typeof ast !== "object" || typeof ast.type !== "string") {
    throw new TypeError("xdec.js.transform: expected JavaScript source string or ESTree AST node with string 'type'");
  }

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

function deobfSlice(src, fnNames, extraPasses = [], opts = {}) {
  const names = Array.isArray(fnNames) ? fnNames : [fnNames];
  const parts = [];
  for (const n of names) {
    const hit = _nativeExtractFn ? _nativeExtractFn(src, String(n)) : null;
    if (hit && hit.code) parts.push(hit.code);
  }
  const combined = parts.join("\n");
  const defaultPasses = [
    ...(extraPasses || []),
    passes.propertyNormalize(),
    passes.constantFold({ signedConst: true }),
    passes.inlineLocalArraySlots(),
    passes.inlineConstants(),
    passes.inlineProxyFunctions(),
  ];
  return transform(combined, defaultPasses, { maxRounds: opts.maxRounds || 6, ...opts });
}
