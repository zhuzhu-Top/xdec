// Control-flow unflattening passes: order-array & multi-var state-machine dispatchers.
// Pass: Generic `"3|0|2|1".split("|")` & `charCodeAt(idx++)` order-array CFF unflattening
registerPass("unflattenOrder", function() {
  function extractStringLitFromInit(node) {
    if (!node) return null;
    if (t.isStringLiteral(node)) return node.value;
    if (node.type === "TemplateLiteral" && node.expressions.length === 0) return node.quasis[0].value.cooked;
    if (node.type === "AssignmentExpression" && node.operator === "=") return extractStringLitFromInit(node.right);
    if (node.type === "LogicalExpression" && node.operator === "||") return extractStringLitFromInit(node.right);
    return null;
  }
  return {
    name: "unflattenOrder",
    visitor: {
      // Pattern B: `for (ord = "ὗὓ...", idx = 0; true;) { switch (ord.charCodeAt(idx++)) { case 8018: ... continue; } break; }`
      ForStatement(path) {
        const n = path.node;
        if (!n.test || !t.isBooleanLiteral(n.test) || n.test.value !== true || n.update !== null) return;
        const bodyStmts = n.body.type === "BlockStatement" ? n.body.body : [n.body];
        const sw = bodyStmts.find(x => x.type === "SwitchStatement");
        if (!sw || sw.discriminant.type !== "CallExpression") return;
        const callee = sw.discriminant.callee;
        if (callee.type !== "MemberExpression") return;
        const isCharCodeAt = (!callee.computed && t.isIdentifier(callee.property) && callee.property.name === "charCodeAt") ||
                             (callee.computed && t.isStringLiteral(callee.property) && callee.property.value === "charCodeAt") ||
                             (callee.computed && t.isIdentifier(callee.property));
        if (!isCharCodeAt || !n.init) return;
        // Find the order string in `n.init` (SequenceExpression or VariableDeclaration)
        let orderStr = null;
        if (n.init.type === "SequenceExpression") {
          for (const ex of n.init.expressions) {
            const s = extractStringLitFromInit(ex);
            if (s !== null && s.length > 0) { orderStr = s; break; }
          }
        } else if (n.init.type === "VariableDeclaration") {
          for (const d of n.init.declarations) {
            const s = extractStringLitFromInit(d.init);
            if (s !== null && s.length > 0) { orderStr = s; break; }
          }
        }
        if (!orderStr) return;
        const cmap = new Map();
        for (const c of sw.cases) {
          if (c.test && t.isNumericLiteral(c.test)) {
            cmap.set(c.test.value, c.consequent.filter(x => x.type !== "BreakStatement" && x.type !== "ContinueStatement"));
          }
        }
        if (cmap.size === 0) return;
        const unpacked = [];
        for (let i = 0; i < orderStr.length; i++) {
          const blk = cmap.get(orderStr.charCodeAt(i));
          if (!blk) return; // Incomplete match, bail out safely
          for (const st of blk) unpacked.push(t.cloneNode(st));
        }
        if (unpacked.length > 0) {
          if (path.inList) path.replaceWithMultiple(unpacked);
          else path.replaceWith(t.blockStatement(unpacked));
        }
      },
      // Pattern A: `var _ord = "3|0|2|1".split("|"); var _idx = 0; while (true) { switch (_ord[_idx++]) { ... } break; }`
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
});

// Pass: Generic single-var & multi-var state-machine CFF unflattening
registerPass("unflattenStateMachine", function(opts = {}) {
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
});
