// Constant & MBA/Poly2 folding pass (backed by C++ xdec.simplifyExpr / simplifyExprBatch).
// Pass: Literal + MBA/Poly2 (`xdec.simplifyExpr`) + Dead Branch Elimination
registerPass("constantFold", function(opts = {}) {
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
});
