// Structural normalization passes: property normalization & comma-sequence splitting.
// Pass: Normalize `obj["prop"] -> obj.prop`, `!0 -> true`, `!1 -> false`, `void 0 -> undefined`
registerPass("propertyNormalize", function() {
  return {
    name: "propertyNormalize",
    visitor: {
      MemberExpression(path) {
        const n = path.node;
        if (n.computed && t.isStringLiteral(n.property) && isValidIdentifierName(n.property.value)) {
          n.computed = false;
          n.property = t.identifier(n.property.value);
        }
      },
      UnaryExpression(path) {
        const n = path.node;
        if (n.operator === "!" && t.isNumericLiteral(n.argument)) {
          if (n.argument.value === 0) path.replaceWith(t.booleanLiteral(true));
          else if (n.argument.value === 1) path.replaceWith(t.booleanLiteral(false));
        } else if (n.operator === "void" && t.isNumericLiteral(n.argument) && n.argument.value === 0) {
          path.replaceWith(t.identifier("undefined"));
        }
      },
    },
  };
});

// Pass: Split statement-level comma expressions `a(), b();` -> `a(); b();`
registerPass("sequenceSplit", function() {
  return {
    name: "sequenceSplit",
    visitor: {
      ExpressionStatement(path) {
        if (path.inList && path.node.expression && path.node.expression.type === "SequenceExpression") {
          path.replaceWithMultiple(path.node.expression.expressions.map(e => t.expressionStatement(e)));
        }
      },
      IfStatement(path) {
        const n = path.node;
        if (n.consequent && n.consequent.type !== "BlockStatement") {
          n.consequent = t.blockStatement([n.consequent]);
        }
        if (n.alternate && n.alternate.type !== "BlockStatement" && n.alternate.type !== "IfStatement") {
          n.alternate = t.blockStatement([n.alternate]);
        }
      },
    },
  };
});
