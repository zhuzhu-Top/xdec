// High-level JS idiom recovery (short-circuit &&/||, ternary ?:, object/array literals).
// Generic high-level JS idiom recovery (short-circuit &&/||, ternary ?:,
// sequential object/array literal aggregation, trailing continue removal,
// and constant typeof/bitwise/negated-cmp cleanup).
registerPass("recoverHighLevelIdioms", function(opts = {}) {
  const collapseTernary = opts.ternary !== false;

  function isSimpleAssignStmt(stmt) {
    return stmt && stmt.type === "ExpressionStatement" &&
      stmt.expression.type === "AssignmentExpression" &&
      stmt.expression.operator === "=" &&
      stmt.expression.left.type === "Identifier";
  }

  function unwrapSingleStmt(node) {
    if (!node) return null;
    if (node.type === "BlockStatement") {
      return node.body.length === 1 ? node.body[0] : null;
    }
    return node;
  }

  function sameIdent(a, b) {
    return a && b && a.type === "Identifier" && b.type === "Identifier" && a.name === b.name;
  }

  function mentionsIdent(node, name) {
    let found = false;
    traverse(node, {
      Identifier(p) {
        if (p.node.name !== name) return;
        if (p.parent && p.parent.type === "MemberExpression" && p.parent.property === p.node && !p.parent.computed) return;
        if (p.parent && p.parent.type === "Property" && p.parent.key === p.node && !p.parent.computed) return;
        found = true;
        p.stop();
      },
    }, { noScope: true });
    return found;
  }

  function isReadAfter(stmts, startIdx, name) {
    for (let k = startIdx; k < stmts.length; k++) {
      const s = stmts[k];
      // If immediately overwritten without reading on RHS, not read!
      if (isSimpleAssignStmt(s) && s.expression.left.name === name) {
        return mentionsIdent(s.expression.right, name);
      }
      if (mentionsIdent(s, name)) return true;
    }
    return false;
  }

  function isShortPureExpr(e) {
    if (!e) return false;
    if (e.type === "Literal" || e.type === "Identifier") return true;
    if (e.type === "ObjectExpression" && e.properties.length === 0) return true;
    if (e.type === "ArrayExpression" && e.elements.length === 0) return true;
    if (e.type === "UnaryExpression") return isShortPureExpr(e.argument);
    if (e.type === "BinaryExpression" || e.type === "LogicalExpression") {
      return isShortPureExpr(e.left) && isShortPureExpr(e.right);
    }
    if (e.type === "MemberExpression") return isShortPureExpr(e.object) && (!e.computed || isShortPureExpr(e.property));
    return false;
  }

  function rewriteStmtList(stmts) {
    if (!Array.isArray(stmts) || stmts.length === 0) return false;
    let changed = false;

    // 1. Fold `if (C) { x = A; } else { x = B; }` -> `&&` / `||` / `?:`
    for (let i = 0; i < stmts.length; i++) {
      const s = stmts[i];
      if (s.type !== "IfStatement" || !s.alternate) continue;
      const th = unwrapSingleStmt(s.consequent);
      const el = unwrapSingleStmt(s.alternate);
      if (!isSimpleAssignStmt(th) || !isSimpleAssignStmt(el)) continue;
      const lhsName = th.expression.left.name;
      if (el.expression.left.name !== lhsName) continue;

      const test = s.test;
      const tRhs = th.expression.right;
      const eRhs = el.expression.right;

      let replacementExpr = null;
      if (sameIdent(test, eRhs)) {
        // if (t) { y = B } else { y = t } -> y = t && B
        replacementExpr = { type: "LogicalExpression", operator: "&&", left: test, right: tRhs };
      } else if (sameIdent(test, tRhs)) {
        // if (t) { y = t } else { y = B } -> y = t || B
        replacementExpr = { type: "LogicalExpression", operator: "||", left: test, right: eRhs };
      } else if (collapseTernary && isShortPureExpr(tRhs) && isShortPureExpr(eRhs)) {
        replacementExpr = { type: "ConditionalExpression", test, consequent: tRhs, alternate: eRhs };
      }

      if (replacementExpr) {
        stmts[i] = t.expressionStatement(t.assignmentExpression("=", t.identifier(lhsName), replacementExpr));
        changed = true;
      }
    }

    // 2. Inline single-use temp assignment `t = expr;` into immediately following statement
    //    (`if (t)`, `y = t && B`, `y = t || B`, `return t`, `x[k] = t`, `obj.prop = t`)
    for (let i = 0; i + 1 < stmts.length; i++) {
      const s1 = stmts[i];
      if (!isSimpleAssignStmt(s1)) continue;
      const tmp = s1.expression.left.name;
      const rhs = s1.expression.right;
      const s2 = stmts[i + 1];

      // Case 2a: `t = expr; if (t) ...` when `t` is NOT read inside or after the if
      if (s2.type === "IfStatement" && sameIdent(s2.test, s1.expression.left)) {
        if (!mentionsIdent(s2.consequent, tmp) && (!s2.alternate || !mentionsIdent(s2.alternate, tmp)) &&
            !isReadAfter(stmts, i + 2, tmp)) {
          s2.test = rhs;
          stmts.splice(i, 1);
          changed = true;
          i--;
          continue;
        }
      }
      // Case 2b: `t = expr; y = t && B;` or `t = expr; y = t || B;` when `t` not read after
      if (isSimpleAssignStmt(s2) && s2.expression.right.type === "LogicalExpression" &&
          sameIdent(s2.expression.right.left, s1.expression.left)) {
        if (!mentionsIdent(s2.expression.right.right, tmp) &&
            (s2.expression.left.name === tmp || !isReadAfter(stmts, i + 2, tmp))) {
          s2.expression.right.left = rhs;
          stmts.splice(i, 1);
          changed = true;
          i--;
          continue;
        }
      }
      // Case 2c: `t = expr; return t;`
      if (s2.type === "ReturnStatement" && sameIdent(s2.argument, s1.expression.left)) {
        s2.argument = rhs;
        stmts.splice(i, 1);
        changed = true;
        i--;
        continue;
      }
      // Case 2d: `t = expr; obj[k] = t;` or `t = expr; obj.p = t;` when `t` not read after
      if (s2.type === "ExpressionStatement" && s2.expression.type === "AssignmentExpression" &&
          s2.expression.operator === "=" && s2.expression.left.type === "MemberExpression" &&
          sameIdent(s2.expression.right, s1.expression.left) &&
          !mentionsIdent(s2.expression.left, tmp) && !isReadAfter(stmts, i + 2, tmp)) {
        s2.expression.right = rhs;
        stmts.splice(i, 1);
        changed = true;
        i--;
        continue;
      }
    }

    // 3. Aggregate sequential object literals: `x = {}; x.a = e1; x.b = e2;` -> `x = { a: e1, b: e2 };`
    //    and sequential array literals: `x = []; x[0] = e0; x[1] = e1;` -> `x = [e0, e1];`
    for (let i = 0; i < stmts.length; i++) {
      const s = stmts[i];
      if (!isSimpleAssignStmt(s)) continue;
      const vName = s.expression.left.name;
      const rhs = s.expression.right;

      if (rhs.type === "ObjectExpression") {
        let j = i + 1;
        let added = 0;
        while (j < stmts.length) {
          const ns = stmts[j];
          if (ns.type === "ExpressionStatement" && ns.expression.type === "AssignmentExpression" &&
              ns.expression.operator === "=" && ns.expression.left.type === "MemberExpression" &&
              ns.expression.left.object.type === "Identifier" && ns.expression.left.object.name === vName &&
              !mentionsIdent(ns.expression.right, vName)) {
            const mem = ns.expression.left;
            if (!mem.computed && mem.property.type === "Identifier") {
              rhs.properties.push({ type: "Property", key: mem.property, value: ns.expression.right, kind: "init", method: false, shorthand: false, computed: false });
              added++;
              j++;
              continue;
            }
            if (mem.computed && mem.property.type === "Literal" && typeof mem.property.value === "string") {
              const keyNode = isValidIdentifierName(mem.property.value) ? t.identifier(mem.property.value) : mem.property;
              rhs.properties.push({ type: "Property", key: keyNode, value: ns.expression.right, kind: "init", method: false, shorthand: false, computed: false });
              added++;
              j++;
              continue;
            }
          }
          break;
        }
        if (added > 0) {
          stmts.splice(i + 1, added);
          changed = true;
        }
      } else if (rhs.type === "ArrayExpression") {
        let j = i + 1;
        let added = 0;
        while (j < stmts.length) {
          const ns = stmts[j];
          if (ns.type === "ExpressionStatement" && ns.expression.type === "AssignmentExpression" &&
              ns.expression.operator === "=" && ns.expression.left.type === "MemberExpression" &&
              ns.expression.left.computed &&
              ns.expression.left.object.type === "Identifier" && ns.expression.left.object.name === vName &&
              ns.expression.left.property.type === "Literal" && ns.expression.left.property.value === rhs.elements.length &&
              !mentionsIdent(ns.expression.right, vName)) {
            rhs.elements.push(ns.expression.right);
            added++;
            j++;
            continue;
          }
          break;
        }
        if (added > 0) {
          stmts.splice(i + 1, added);
          changed = true;
        }
      }
    }

    return changed;
  }

  return {
    name: "recoverHighLevelIdioms",
    opts: { noScope: true },
    visitor: {
      BlockStatement(p) {
        rewriteStmtList(p.node.body);
      },
      Program(p) {
        rewriteStmtList(p.node.body);
      },
      WhileStatement(p) {
        if (p.node.body && p.node.body.type === "BlockStatement") {
          const b = p.node.body.body;
          if (b.length > 0 && b[b.length - 1].type === "ContinueStatement" && !b[b.length - 1].label) {
            b.pop();
          }
        }
      },
      UnaryExpression(p) {
        const n = p.node;
        if (n.operator === "typeof" && n.argument.type === "Literal" && !n.argument.regex) {
          p.replaceWith(t.literal(typeof n.argument.value));
          return;
        }
        if (n.operator === "~" && n.argument.type === "UnaryExpression" && n.argument.operator === "-" &&
            n.argument.argument.type === "Literal" && typeof n.argument.argument.value === "number") {
          p.replaceWith(t.literal(~(-n.argument.argument.value)));
          return;
        }
        if (n.operator === "!" && n.argument.type === "BinaryExpression") {
          const flip = { "==": "!=", "!=": "==", "===": "!==", "!==": "===" };
          const op = flip[n.argument.operator];
          if (op) p.replaceWith(t.binaryExpression(op, n.argument.left, n.argument.right));
        }
      },
      MemberExpression(p) {
        if (!p.node.computed &&
            p.node.object.type === "Identifier" && p.node.object.name === "window" &&
            p.node.property.type === "Identifier" && p.node.property.name === "window") {
          p.replaceWith(t.identifier("window"));
        }
      },
    },
  };
});
