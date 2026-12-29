// Constant & MBA/Poly2 folding pass (backed by C++ xdec.simplifyExpr / simplifyExprBatch).
// Pass: Literal + JS-safe 32-bit MBA/Poly2 (`xdec.simplifyExpr`) + Dead Branch Elimination
registerPass("constantFold", function(opts = {}) {
  const bits = opts.bits || 32;
  const signedConst = opts.signedConst !== false;
  const enableMba = opts.mba !== false;

  function parseStrictExpr(code) {
    const s = String(code);
    const node = acorn.parseExpressionAt(s, 0, { ecmaVersion: "latest" });
    if (s.slice(node.end).trim().length > 0) return null;
    return node;
  }

  function isFoldableValue(v) {
    if (typeof v === "boolean" || typeof v === "string") return true;
    if (typeof v === "number") return Number.isFinite(v) && !Object.is(v, -0);
    return false;
  }

  return {
    name: "constantFold",
    visitor: {
      UnaryExpression: {
        exit(path) {
          const n = path.node;
          // Preserve canonical negative numeric literals `-N` instead of cycling.
          if (n.operator === "-" && n.argument && n.argument.type === "Literal" &&
              typeof n.argument.value === "number" && n.argument.value >= 0) {
            return;
          }
          const ev = path.evaluate();
          if (ev.confident && isFoldableValue(ev.value)) {
            path.replaceWith(t.valueToNode(ev.value));
          }
        },
      },
      BinaryExpression: {
        exit(path) {
          const ev = path.evaluate();
          if (ev.confident && isFoldableValue(ev.value)) {
            path.replaceWith(t.valueToNode(ev.value));
            return;
          }
          if (!enableMba || bits !== 32) return;

          if (canEvalOpaqueInt32Predicate(path.node)) {
            const txt = generate(path.node);
            try {
              const r = xdec.simplifyExpr(txt, { bits: 32, signed_const: signedConst });
              if (r && r.is_const && typeof r.value === "boolean") {
                path.replaceWith(t.booleanLiteral(r.value));
              }
            } catch (_) {}
            return;
          }

          if (canSimplifyJsMba(path.node)) {
            const txt = generate(path.node);
            try {
              const r = xdec.simplifyExpr(txt, { bits: 32, signed_const: signedConst });
              if (!r) return;
              if (r.is_const) {
                if (typeof r.value === "number" && Number.isFinite(r.value) &&
                    isGuaranteedInt32Expr(path.node)) {
                  path.replaceWith(t.valueToNode(r.value));
                }
              } else if (r.changed && r.simplified.length < txt.length) {
                const rep = parseStrictExpr(r.simplified);
                if (!rep) return;
                // Do not strip ToInt32 / string-concat coercion by collapsing a
                // bitwise-rooted or `+`-rooted expression down to a bare Identifier.
                if (rep.type === "Identifier" &&
                    (isBitwiseRoot(path.node) || path.node.operator === "+")) {
                  return;
                }
                path.replaceWith(rep);
              }
            } catch (_) {}
          }
        },
      },
      ConditionalExpression: {
        exit(path) {
          const testPath = path.get("test");
          if (!testPath) return;
          const ev = testPath.evaluate();
          if (ev.confident) {
            path.replaceWith(ev.value ? path.node.consequent : path.node.alternate);
          }
        },
      },
      IfStatement: {
        exit(path) {
          const testPath = path.get("test");
          if (!testPath) return;
          const ev = testPath.evaluate();
          if (!ev.confident) return;
          const chosen = ev.value ? path.node.consequent : path.node.alternate;
          if (!chosen) {
            if (path.inList || path.key === "alternate") path.remove();
            else path.replaceWith(t.emptyStatement());
          } else if (chosen.type === "BlockStatement" && path.inList && Array.isArray(chosen.body)) {
            path.replaceWithMultiple(chosen.body);
          } else {
            path.replaceWith(chosen);
          }
        },
      },
    },
  };
});
