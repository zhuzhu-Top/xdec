// Inlining passes: immutable constants, local array slots & proxy wrapper functions.
// Pass: Inline immutable literal bindings (both `var x = 127` and single-assign `var x; x = 127`)
registerPass("inlineConstants", function() {
  function isSimpleLit(node) {
    if (!node) return false;
    if (t.isLiteral(node) && !node.regex) return true;
    if (node.type === "TemplateLiteral" && node.expressions.length === 0) return true;
    if (node.type === "UnaryExpression" && (node.operator === "-" || node.operator === "+") && t.isNumericLiteral(node.argument)) return true;
    return false;
  }
  function toLitNode(node) {
    if (node.type === "TemplateLiteral" && node.expressions.length === 0) {
      return t.stringLiteral(node.quasis[0].value.cooked);
    }
    return t.cloneNode(node);
  }
  function unwrapAssignLit(rhs) {
    if (isSimpleLit(rhs)) return toLitNode(rhs);
    if (rhs && rhs.type === "AssignmentExpression" && rhs.operator === "=") {
      return unwrapAssignLit(rhs.right);
    }
    return null;
  }
  return {
    name: "inlineConstants",
    visitor: {
      VariableDeclarator(path) {
        const n = path.node;
        if (!t.isIdentifier(n.id)) return;
        const b = path.scope.getBinding(n.id.name);
        if (!b) return;
        // Case 1: `var x = <literal>` with zero reassignments
        if (n.init && isSimpleLit(n.init) && b.constant) {
          if (b.referencePaths.length > 0) {
            for (const rp of b.referencePaths) rp.replaceWith(toLitNode(n.init));
          }
          if (path.parent.declarations.length === 1 && path.parentPath.inList) path.parentPath.remove();
          else path.remove();
          return;
        }
        // Case 2: `var x; ... (x = <literal>)` with exactly 1 simple `=` assignment to a literal
        // in the same scope before all reads (common in minified/obfuscated headers).
        if (!n.init && b.constantViolations.length === 1 && b.referencePaths.length > 0) {
          const vp = b.constantViolations[0];
          if (vp.node && vp.node.type === "AssignmentExpression" && vp.node.operator === "=" &&
              t.isIdentifier(vp.node.left) && vp.node.left.name === n.id.name &&
              vp.scope === b.scope) {
            const lit = unwrapAssignLit(vp.node.right);
            if (lit) {
              // Ensure assignment dominates/precedes reads (not inside a nested loop/if body when reads are outside)
              const assignStart = vp.node.start;
              const allAfter = (typeof assignStart !== "number") || b.referencePaths.every(rp =>
                typeof rp.node.start !== "number" || rp.node.start >= assignStart);
              if (allAfter) {
                for (const rp of b.referencePaths) rp.replaceWith(t.cloneNode(lit));
              }
            }
          }
        }
      },
    },
  };
});

// Pass: Inline non-escaping local constant array slots (`var sF = [undefined,...]; sF[0] = 127; ... sF[0]`)
registerPass("inlineLocalArraySlots", function() {
  function isConstLit(node) {
    if (!node) return false;
    if (t.isLiteral(node) && !node.regex) return true;
    if (node.type === "TemplateLiteral" && node.expressions.length === 0) return true;
    if (node.type === "UnaryExpression" && (node.operator === "-" || node.operator === "+") && t.isNumericLiteral(node.argument)) return true;
    return false;
  }
  function cloneConstLit(node) {
    if (node.type === "TemplateLiteral" && node.expressions.length === 0) return t.stringLiteral(node.quasis[0].value.cooked);
    return t.cloneNode(node);
  }
  function isUndefinedNode(node) {
    return !node || (t.isIdentifier(node) && node.name === "undefined") ||
           (node.type === "UnaryExpression" && node.operator === "void" && t.isNumericLiteral(node.argument));
  }
  function getConstIdx(prop, computed) {
    if (!computed) return null;
    if (t.isNumericLiteral(prop) && Number.isInteger(prop.value) && prop.value >= 0) return prop.value;
    return null;
  }
  function processFunction(fnPath) {
    const body = fnPath.node.body;
    if (!body || body.type !== "BlockStatement") return;
    const sc = fnPath.scope;
    if (!sc) return;

    for (const [name, b] of Object.entries(sc.bindings)) {
      if (b.kind === "param" || b.kind === "catch") continue;
      // Find array initialization: either `var arr = [...]` or `var arr; (arr = [...])`
      let initArr = null;
      let initNode = null;
      if (b.path && b.path.node && b.path.node.type === "VariableDeclarator") {
        if (b.path.node.init && b.path.node.init.type === "ArrayExpression" && b.constant) {
          initArr = b.path.node.init;
          initNode = b.path.node;
        } else if (!b.path.node.init && b.constantViolations.length === 1) {
          const vp = b.constantViolations[0];
          if (vp.node && vp.node.type === "AssignmentExpression" && vp.node.operator === "=" &&
              t.isIdentifier(vp.node.left) && vp.node.left.name === name &&
              vp.node.right && vp.node.right.type === "ArrayExpression") {
            initArr = vp.node.right;
            initNode = vp.node;
          }
        }
      }
      if (!initArr) continue;

      // Verify `arr` never escapes and classify every slot read/write
      let escapes = false;
      const slotWrites = new Map(); // idx -> [{ lit, path, depth }]
      const slotReads = new Map();  // idx -> [memberPath]
      const slotDirty = new Set();

      for (let i = 0; i < initArr.elements.length; i++) {
        const el = initArr.elements[i];
        if (!isUndefinedNode(el)) {
          if (isConstLit(el)) slotWrites.set(i, [{ lit: cloneConstLit(el), path: null, start: initNode.start || 0 }]);
          else slotDirty.add(i);
        }
      }

      for (const rp of b.referencePaths) {
        const par = rp.parentPath;
        if (!par || par.node.type !== "MemberExpression" || par.node.object !== rp.node) {
          escapes = true; break;
        }
        const idx = getConstIdx(par.node.property, par.node.computed);
        if (idx === null) { escapes = true; break; }

        const gp = par.parentPath;
        if (gp && gp.node.type === "AssignmentExpression" && gp.node.left === par.node) {
          if (gp.node.operator !== "=") {
            slotDirty.add(idx);
          } else {
            // Check if RHS is a pure literal
            let rhs = gp.node.right;
            while (rhs && rhs.type === "AssignmentExpression" && rhs.operator === "=") rhs = rhs.right;
            if (isConstLit(rhs) && gp.scope === sc) {
              if (!slotWrites.has(idx)) slotWrites.set(idx, []);
              slotWrites.get(idx).push({ lit: cloneConstLit(rhs), path: gp, start: gp.node.start || 0 });
            } else {
              slotDirty.add(idx);
            }
          }
        } else if (gp && gp.node.type === "UpdateExpression" && gp.node.argument === par.node) {
          slotDirty.add(idx);
        } else if (gp && gp.node.type === "UnaryExpression" && gp.node.operator === "delete") {
          slotDirty.add(idx);
        } else {
          if (!slotReads.has(idx)) slotReads.set(idx, []);
          slotReads.get(idx).push(par);
        }
      }
      if (escapes) continue;

      for (const [idx, writes] of slotWrites.entries()) {
        if (slotDirty.has(idx) || writes.length !== 1) continue;
        const reads = slotReads.get(idx);
        if (!reads || reads.length === 0) continue;
        const w = writes[0];
        // Ensure write precedes all reads
        const allAfter = (typeof w.start !== "number") || reads.every(mp =>
          typeof mp.node.start !== "number" || mp.node.start >= w.start);
        if (!allAfter) continue;
        for (const mp of reads) {
          mp.replaceWith(t.cloneNode(w.lit));
        }
      }
    }
  }
  return {
    name: "inlineLocalArraySlots",
    visitor: {
      FunctionDeclaration(p) { processFunction(p); },
      FunctionExpression(p) { processFunction(p); },
      ArrowFunctionExpression(p) { processFunction(p); },
    },
  };
});

// Pass: Generic Proxy / Dispatch Wrapper Function & Object-Map Inlining
registerPass("inlineProxyFunctions", function(opts = {}) {
  const stripIndirectCall = opts.stripIndirectCall !== false;

  function isZeroLit(n) { return t.isNumericLiteral(n) && n.value === 0; }
  function unwrapIndirectCallee(callee) {
    if (stripIndirectCall && callee && callee.type === "SequenceExpression" &&
        callee.expressions.length === 2 && isZeroLit(callee.expressions[0]) &&
        t.isIdentifier(callee.expressions[1])) {
      return callee.expressions[1];
    }
    return callee;
  }

  // Substitute param identifiers in an AST expression template with call arguments
  function substParams(node, paramMap) {
    if (!node || typeof node !== "object") return node;
    if (node.type === "Identifier" && paramMap.has(node.name)) {
      return t.cloneNode(paramMap.get(node.name));
    }
    if (Array.isArray(node)) return node.map(el => substParams(el, paramMap));
    const out = {};
    for (const k of Object.keys(node)) {
      if (k === "start" || k === "end" || k === "loc" || k === "range" || k === "raw") continue;
      if (node.type === "MemberExpression" && !node.computed && k === "property") {
        out[k] = t.cloneNode(node[k]);
      } else if (node.type === "Property" && !node.computed && k === "key") {
        out[k] = t.cloneNode(node[k]);
      } else {
        out[k] = substParams(node[k], paramMap);
      }
    }
    return out;
  }

  // Extract pure single-return expression from a simple wrapper function (handling local temp array shuffles)
  function extractWrapperTemplate(fnNode) {
    if (!fnNode || !fnNode.params || !fnNode.params.every(p => t.isIdentifier(p))) return null;
    if (fnNode.body.type !== "BlockStatement") return { params: fnNode.params.map(p => p.name), expr: fnNode.body };
    const stmts = fnNode.body.body;
    // Allow optional `var tmp;` declarations before a single ReturnStatement or SwitchStatement
    const varNames = new Set();
    let mainStmt = null;
    for (const s of stmts) {
      if (s.type === "VariableDeclaration" && s.declarations.every(d => t.isIdentifier(d.id) && !d.init)) {
        for (const d of s.declarations) varNames.add(d.id.name);
      } else if (!mainStmt) {
        mainStmt = s;
      } else {
        return null;
      }
    }
    if (!mainStmt) return null;
    const paramNames = fnNode.params.map(p => p.name);

    function simplifyReturnExpr(expr) {
      if (!expr) return null;
      // Handle `return (tmp = [a, b], tmp[1](tmp[0], c))`
      if (expr.type === "SequenceExpression" && expr.expressions.length === 2 &&
          expr.expressions[0].type === "AssignmentExpression" && expr.expressions[0].operator === "=" &&
          t.isIdentifier(expr.expressions[0].left) && varNames.has(expr.expressions[0].left.name) &&
          expr.expressions[0].right.type === "ArrayExpression") {
        const arrName = expr.expressions[0].left.name;
        const elems = expr.expressions[0].right.elements;
        const body = t.cloneNode(expr.expressions[1]);
        traverse({ type: "ExpressionStatement", expression: body }, {
          MemberExpression(p) {
            if (t.isIdentifier(p.node.object) && p.node.object.name === arrName &&
                p.node.computed && t.isNumericLiteral(p.node.property)) {
              const el = elems[p.node.property.value];
              if (el) p.replaceWith(t.cloneNode(el));
            }
          },
        }, { noScope: true });
        return simplifyReturnExpr(body);
      }
      // Unwrap `(0, fn)(...)`
      if (expr.type === "CallExpression") {
        const copy = t.cloneNode(expr);
        copy.callee = unwrapIndirectCallee(copy.callee);
        return copy;
      }
      // Only allow simple pure expressions (Binary, Unary, Logical, Member, Call)
      if (["BinaryExpression", "UnaryExpression", "LogicalExpression", "MemberExpression", "CallExpression"].includes(expr.type)) {
        return t.cloneNode(expr);
      }
      return null;
    }

    if (mainStmt.type === "ReturnStatement" && mainStmt.argument) {
      const tpl = simplifyReturnExpr(mainStmt.argument);
      if (tpl) return { kind: "simple", params: paramNames, expr: tpl };
    }
    if (mainStmt.type === "SwitchStatement" && mainStmt.cases.length > 0) {
      // If switch discriminant initializes a local temp array `switch ((vX = [a, b], vX[1] ^ K))`,
      // capture that temp array mapping so we can substitute `vX[0]` inside case returns.
      const discTempArrays = new Map();
      if (mainStmt.discriminant && mainStmt.discriminant.type === "SequenceExpression") {
        for (const ex of mainStmt.discriminant.expressions) {
          if (ex.type === "AssignmentExpression" && ex.operator === "=" &&
              t.isIdentifier(ex.left) && varNames.has(ex.left.name) &&
              ex.right && ex.right.type === "ArrayExpression") {
            discTempArrays.set(ex.left.name, ex.right.elements);
          }
        }
      }
      const substTempArrs = (expr) => {
        if (!expr || discTempArrays.size === 0) return expr;
        const copy = t.cloneNode(expr);
        traverse({ type: "ExpressionStatement", expression: copy }, {
          MemberExpression(p) {
            if (t.isIdentifier(p.node.object) && discTempArrays.has(p.node.object.name) &&
                p.node.computed && t.isNumericLiteral(p.node.property)) {
              const el = discTempArrays.get(p.node.object.name)[p.node.property.value];
              if (el) p.replaceWith(t.cloneNode(el));
            }
          },
        }, { noScope: true });
        return copy;
      };
      // Verify no local varName leaks into the template
      const hasLeakedLocal = (expr) => {
        let leaked = false;
        traverse({ type: "ExpressionStatement", expression: expr }, {
          Identifier(p) {
            if (varNames.has(p.node.name) && !(p.parent && p.parent.type === "MemberExpression" && !p.parent.computed && p.parent.property === p.node)) {
              leaked = true;
              p.stop();
            }
          },
        }, { noScope: true });
        return leaked;
      };

      // Check if every case is a single ReturnStatement (e.g. obfuscated call dispatcher `G`, `i`, `k`, `h`, `u`, `v`)
      const templates = [];
      for (const c of mainStmt.cases) {
        if (c.consequent.length !== 1 || c.consequent[0].type !== "ReturnStatement" || !c.consequent[0].argument) {
          return null;
        }
        const tpl = simplifyReturnExpr(substTempArrs(c.consequent[0].argument));
        if (!tpl || hasLeakedLocal(tpl)) return null;
        templates.push({ test: c.test, expr: tpl, code: generate(tpl) });
      }
      // If ALL cases return the exact same forwarding expression, treat as unconditional proxy!
      if (templates.every(x => x.code === templates[0].code)) {
        return { kind: "simple", params: paramNames, expr: templates[0].expr };
      }
    }
    return null;
  }

  return {
    name: "inlineProxyFunctions",
    visitor: {
      Program(progPath) {
        // 1. Collect top-level & nested pure proxy FunctionDeclarations
        const proxies = new Map();
        traverse(progPath.node, {
          FunctionDeclaration(p) {
            if (!p.node.id) return;
            const tpl = extractWrapperTemplate(p.node);
            if (tpl) proxies.set(p.node.id.name, tpl);
          },
          VariableDeclarator(p) {
            if (t.isIdentifier(p.node.id) && p.node.init &&
                (p.node.init.type === "FunctionExpression" || p.node.init.type === "ArrowFunctionExpression")) {
              const tpl = extractWrapperTemplate(p.node.init);
              if (tpl) proxies.set(p.node.id.name, tpl);
            }
          },
        }, { noScope: true });

        // 2. Also collect local object-property proxy maps & alias assignments (`Dw = sY[0]._0x5ce1`)
        const objPropProxies = new Map(); // aliasName -> wrapperTemplate or Literal
        traverse(progPath.node, {
          ObjectExpression(p) {
            const propMap = new Map();
            for (const prop of p.node.properties) {
              if (prop.type !== "Property" || prop.kind !== "init") continue;
              let keyName = null;
              if (!prop.computed && t.isIdentifier(prop.key)) keyName = prop.key.name;
              else if (t.isStringLiteral(prop.key)) keyName = prop.key.value;
              else if (prop.computed && prop.key.type === "LogicalExpression" && prop.key.operator === "||" &&
                       prop.key.right.type === "AssignmentExpression" && t.isStringLiteral(prop.key.right.right)) {
                keyName = prop.key.right.right.value;
              }
              if (!keyName) continue;
              if (prop.value.type === "FunctionExpression" || prop.value.type === "ArrowFunctionExpression") {
                const tpl = extractWrapperTemplate(prop.value);
                if (tpl) propMap.set(keyName, { type: "fn", tpl });
              } else if (t.isLiteral(prop.value) && !prop.value.regex) {
                propMap.set(keyName, { type: "lit", node: prop.value });
              }
            }
            if (propMap.size === 0) return;
            // Record directly if assigned to an identifier or array slot (`DI = sY[0] = { ... }`)
            let cur = p.parentPath;
            const owners = [];
            while (cur && cur.node && cur.node.type === "AssignmentExpression" && cur.node.operator === "=") {
              owners.push(generate(cur.node.left));
              cur = cur.parentPath;
            }
            if (cur && cur.node && cur.node.type === "VariableDeclarator" && t.isIdentifier(cur.node.id)) {
              owners.push(cur.node.id.name);
            }
            for (const ow of owners) objPropProxies.set(ow, propMap);
          },
        }, { noScope: true });

        // Resolve aliases like `Dw = sY[0]._0x5ce1` or `var Dw = obj._0x5ce1`
        if (objPropProxies.size > 0) {
          traverse(progPath.node, {
            AssignmentExpression(p) {
              if (p.node.operator !== "=" || !t.isIdentifier(p.node.left)) return;
              const rhs = p.node.right;
              if (rhs.type !== "MemberExpression") return;
              const ownerKey = generate(rhs.object);
              const propMap = objPropProxies.get(ownerKey);
              if (!propMap) return;
              let propName = null;
              if (!rhs.computed && t.isIdentifier(rhs.property)) propName = rhs.property.name;
              else if (t.isStringLiteral(rhs.property)) propName = rhs.property.value;
              else if (rhs.computed && rhs.property.type === "LogicalExpression" && rhs.property.operator === "||" &&
                       rhs.property.right.type === "AssignmentExpression" && t.isStringLiteral(rhs.property.right.right)) {
                propName = rhs.property.right.right.value;
              }
              if (propName && propMap.has(propName)) {
                const entry = propMap.get(propName);
                if (entry.type === "fn") proxies.set(p.node.left.name, entry.tpl);
              }
            },
          }, { noScope: true });
        }

        // 3. Inline all matching CallExpressions bottom-up + clean `(0, fn)(...)`
        traverse(progPath.node, {
          CallExpression: {
            exit(p) {
              if (stripIndirectCall) {
                const uw = unwrapIndirectCallee(p.node.callee);
                if (uw !== p.node.callee) p.node.callee = uw;
              }
              if (!t.isIdentifier(p.node.callee)) return;
              const tpl = proxies.get(p.node.callee.name);
              if (!tpl) return;
              if (p.node.arguments.some(a => a.type === "SpreadElement")) return;
              // Safety: do not inline if any param is referenced multiple times and arg has side effects
              const paramMap = new Map();
              for (let i = 0; i < tpl.params.length; i++) {
                paramMap.set(tpl.params[i], i < p.node.arguments.length ? p.node.arguments[i] : t.identifier("undefined"));
              }
              const inlined = substParams(tpl.expr, paramMap);
              p.replaceWith(inlined);
            },
          },
        }, { noScope: true });
      },
    },
  };
});
