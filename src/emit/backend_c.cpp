#include "backend_c.h"

#include <format>
#include <string>
#include <string_view>

#include "c_context.h"
#include "xdec/analysis/image_literals.h"

namespace xdec::emit {

std::string CBackend::render(const HlStmt& root) {
  std::string out;
  emitStmt(root, out, /*depth=*/0);
  return out;
}

void CBackend::line(std::string& out, std::string_view text) const {
  appendLine(out, indent_, text);
}

CBackend::Prec CBackend::binaryPrec(std::string_view op) noexcept {
  if (op == "||") return Prec::LogOr;
  if (op == "&&") return Prec::LogAnd;
  if (op == "|") return Prec::BitOr;
  if (op == "^") return Prec::BitXor;
  if (op == "&") return Prec::BitAnd;
  if (op == "==" || op == "!=") return Prec::Equality;
  if (op == "<" || op == "<=" || op == ">" || op == ">=") return Prec::Rel;
  if (op == "<<" || op == ">>" || op == ">>>") return Prec::Shift;
  if (op == "+" || op == "-") return Prec::AddSub;
  if (op == "*" || op == "/" || op == "%") return Prec::MulDiv;
  return Prec::Lowest;
}

bool CBackend::isAssociativeOp(std::string_view op) noexcept {
  return op == "+" || op == "*" || op == "&" || op == "|" || op == "^" ||
         op == "&&" || op == "||";
}

bool CBackend::rawNeedsUnaryParens(std::string_view text) noexcept {
  if (text.empty()) {
    return false;
  }
  // Already enclosed in balanced outer parens -> no extra wrapping needed.
  if (text.front() == '(' && text.back() == ')') {
    int depth = 0;
    bool closesEarly = false;
    for (std::size_t i = 0; i + 1 < text.size(); ++i) {
      if (text[i] == '(') {
        ++depth;
      } else if (text[i] == ')' && --depth == 0) {
        closesEarly = true;
        break;
      }
    }
    if (!closesEarly && depth == 1) {
      return false;
    }
  }
  return text.find(' ') != std::string_view::npos;
}

bool CBackend::needsClarityParens(std::string_view parentOp,
                                  std::string_view childOp) noexcept {
  // Follow GCC/Clang -Wparentheses clarity rules so mixed logical/bitwise/
  // shift/add expressions never look ambiguous to a human reader.
  if (parentOp == "||" && childOp == "&&") return true;
  if ((parentOp == "|" || parentOp == "^") &&
      (childOp == "&" || childOp == "^" || childOp == "+" || childOp == "-" ||
       childOp == "<<" || childOp == ">>")) {
    return true;
  }
  if (parentOp == "&" &&
      (childOp == "+" || childOp == "-" || childOp == "<<" || childOp == ">>")) {
    return true;
  }
  if ((parentOp == "<<" || parentOp == ">>") && (childOp == "+" || childOp == "-")) {
    return true;
  }
  if ((parentOp == "+" || parentOp == "-") && (childOp == "<<" || childOp == ">>")) {
    return true;
  }
  if ((parentOp == "==" || parentOp == "!=" || parentOp == "<" || parentOp == "<=" ||
       parentOp == ">" || parentOp == ">=") &&
      (childOp == "&" || childOp == "|" || childOp == "^")) {
    return true;
  }
  return false;
}

CBackend::Prec CBackend::exprPrec(const HlExpr& expr) noexcept {
  switch (expr.kind) {
    case HlExprKind::Raw:
    case HlExprKind::Var:
    case HlExprKind::Const:
    case HlExprKind::FloatLit:
    case HlExprKind::StringLit:
    case HlExprKind::CFStringLit:
    case HlExprKind::Call:
    case HlExprKind::ObjcMsg:
    case HlExprKind::NewObj:
    case HlExprKind::Index:
    case HlExprKind::Member:
      return Prec::Primary;
    case HlExprKind::InstanceOf:
      return Prec::Rel;
    case HlExprKind::Unary:
    case HlExprKind::Cast:
    case HlExprKind::Deref:
    case HlExprKind::AddressOf:
      return Prec::Unary;
    case HlExprKind::Binary:
      return binaryPrec(expr.text);
    case HlExprKind::Select:
      return Prec::Select;
  }
  return Prec::Lowest;
}

std::string CBackend::renderChild(const HlExpr& child, Prec parentPrec,
                                  std::string_view parentOp, bool isRightChild,
                                  unsigned depth) const {
  const std::string rendered = renderExpr(child, depth);
  if (child.kind == HlExprKind::Raw) {
    return (parentPrec >= Prec::Unary && rawNeedsUnaryParens(rendered))
               ? std::format("({})", rendered)
               : rendered;
  }
  const Prec childPrec = exprPrec(child);
  bool wrap = childPrec < parentPrec;
  if (!wrap && childPrec == parentPrec) {
    if (child.kind == HlExprKind::Binary && !parentOp.empty()) {
      if (isRightChild && !(parentOp == child.text && isAssociativeOp(parentOp))) {
        wrap = true;
      }
    } else if (child.kind == HlExprKind::Select) {
      wrap = true;
    } else if (child.kind == HlExprKind::Unary && parentOp == "-" && child.text == "-") {
      wrap = true;  // Avoid `--x`.
    }
  }
  if (!wrap && child.kind == HlExprKind::Binary && !parentOp.empty() &&
      needsClarityParens(parentOp, child.text)) {
    wrap = true;
  }
  return wrap ? std::format("({})", rendered) : rendered;
}

std::string CBackend::renderCFString(const HlExpr& expr) const {
  return std::format("{} /* @{} */", expr.extra, analysis::quoteCString(expr.text));
}

std::string CBackend::renderObjcMsg(const HlExpr& expr, unsigned depth) const {
  std::string args;
  for (std::size_t i = 0; i < expr.args.size(); ++i) {
    args += i == 0 ? "" : ", ";
    args += renderExpr(*expr.args[i], depth + 1);
  }
  const std::string_view callee =
      expr.importedName.empty() ? std::string_view{"objc_msgSend"}
                                : std::string_view{expr.importedName};
  return std::format("{}({}, {}{}{})", callee, renderExpr(*expr.lhs, depth + 1),
                     analysis::quoteCString(expr.text), args.empty() ? "" : ", ", args);
}

std::string CBackend::callTrailingNote(const HlExpr& expr) const {
  if (expr.kind != HlExprKind::Call) {
    return {};
  }
  if (expr.isDirectCall) {
    return expr.isNoreturn ? " /* does not return */" : "";
  }
  return expr.callNote;
}

std::string CBackend::renderExpr(const HlExpr& expr, unsigned depth) const {
  if (depth >= kMaxRenderDepth) {
    return "/*expr-depth-limit*/0x0";
  }
  const unsigned next = depth + 1;
  switch (expr.kind) {
    case HlExprKind::Raw:
    case HlExprKind::Var:
    case HlExprKind::FloatLit:
      return expr.text;
    case HlExprKind::Const:
      return std::format("0x{:x}", expr.constant);
    case HlExprKind::StringLit:
      return analysis::quoteCString(expr.text);
    case HlExprKind::CFStringLit:
      return renderCFString(expr);
    case HlExprKind::Unary:
      return std::format("{}{}", expr.text,
                         renderChild(*expr.lhs, Prec::Unary, expr.text, false, next));
    case HlExprKind::Binary: {
      const Prec prec = binaryPrec(expr.text);
      return std::format("{} {} {}",
                         renderChild(*expr.lhs, prec, expr.text, false, next),
                         expr.text,
                         renderChild(*expr.rhs, prec, expr.text, true, next));
    }
    case HlExprKind::Cast: {
      // Collapse redundant identical nested casts: `(T)((T)x)` -> `(T)x`.
      const HlExpr* inner = expr.lhs.get();
      while (inner->kind == HlExprKind::Cast && inner->text == expr.text && inner->lhs) {
        inner = inner->lhs.get();
      }
      return std::format("({}){}", expr.text,
                         renderChild(*inner, Prec::Unary, {}, false, next));
    }
    case HlExprKind::Deref: {
      if (!expr.extra.empty()) {
        // Unwrap duplicate same-type pointer cast: `*(T*)((T*)x)` -> `*(T*)x`.
        const HlExpr* ptr = expr.lhs.get();
        const std::string ptrType = expr.extra + "*";
        if (ptr->kind == HlExprKind::Cast && ptr->text == ptrType && ptr->lhs) {
          ptr = ptr->lhs.get();
        }
        return std::format("*({}*){}", expr.extra,
                           renderChild(*ptr, Prec::Unary, {}, false, next));
      }
      return std::format("*{}", renderChild(*expr.lhs, Prec::Unary, {}, false, next));
    }
    case HlExprKind::AddressOf:
      return std::format("&{}", renderChild(*expr.lhs, Prec::Unary, {}, false, next));
    case HlExprKind::Index:
      return std::format("{}[{}]",
                         renderChild(*expr.lhs, Prec::Primary, {}, false, next),
                         renderExpr(*expr.rhs, next));
    case HlExprKind::Member:
      return std::format("{}{}{}",
                         renderChild(*expr.lhs, Prec::Primary, {}, false, next),
                         expr.extra, expr.text);
    case HlExprKind::Select:
      return std::format("{} ? {} : {}",
                         renderChild(*expr.cond, Prec::LogOr, {}, false, next),
                         renderChild(*expr.lhs, Prec::Select, {}, false, next),
                         renderChild(*expr.rhs, Prec::Select, {}, false, next));
    case HlExprKind::Call: {
      std::string args;
      for (std::size_t i = 0; i < expr.args.size(); ++i) {
        args += i == 0 ? "" : ", ";
        args += renderExpr(*expr.args[i], next);
      }
      if (expr.isDirectCall) {
        return std::format("{}({}){}",
                           renderChild(*expr.lhs, Prec::Primary, {}, false, next), args,
                           expr.callSuffix);
      }
      return std::format("(({}){})({}){}", expr.extra,
                         renderChild(*expr.lhs, Prec::Unary, {}, false, next), args,
                         expr.callSuffix);
    }
    case HlExprKind::ObjcMsg:
      return renderObjcMsg(expr, depth);
    case HlExprKind::NewObj: {
      if (expr.extra == "array") {
        const std::string len = expr.args.empty() ? "0" : renderExpr(*expr.args[0], next);
        return std::format("new {}[{}]", expr.text, len);
      }
      std::string args;
      for (std::size_t i = 0; i < expr.args.size(); ++i) {
        args += i == 0 ? "" : ", ";
        args += renderExpr(*expr.args[i], next);
      }
      return std::format("new {}({})", expr.text, args);
    }
    case HlExprKind::InstanceOf:
      return std::format("{} instanceof {}",
                         renderChild(*expr.lhs, Prec::Rel, {}, false, next), expr.text);
  }
  return {};
}

void CBackend::emitStmt(const HlStmt& stmt, std::string& out, unsigned depth) {
  if (depth >= kMaxRenderDepth) {
    line(out, "/* stmt-depth-limit */");
    return;
  }
  const unsigned next = depth + 1;
  switch (stmt.kind) {
    case HlStmtKind::Sequence:
      for (const HlStmtPtr& item : stmt.items) {
        if (item) {
          emitStmt(*item, out, next);
        }
      }
      break;
    case HlStmtKind::Scope:
      line(out, "{");
      ++indent_;
      for (const HlStmtPtr& item : stmt.items) {
        if (item) {
          emitStmt(*item, out, next);
        }
      }
      --indent_;
      line(out, "}");
      break;
    case HlStmtKind::Label:
      out += std::format("{}:\n", stmt.text);
      break;
    case HlStmtKind::Comment:
      if (stmt.lineComment) {
        line(out, std::format("// {}", stmt.text));
      } else {
        line(out, std::format("/* {} */", stmt.text));
      }
      break;
    case HlStmtKind::VarDecl:
      line(out, std::format("{}{} {} = {};", stmt.isConst ? "const " : "",
                            stmt.typeText, stmt.text, renderExpr(*stmt.lhs)));
      break;
    case HlStmtKind::Assign: {
      const std::string note = callTrailingNote(*stmt.rhs);
      const std::string trail =
          stmt.text.empty() ? note : std::format(" /* {} */", stmt.text);
      line(out, std::format("{} = {};{}", renderExpr(*stmt.lhs),
                            renderExpr(*stmt.rhs), trail));
      break;
    }
    case HlStmtKind::MultiAssign: {
      std::string assignees;
      for (const std::string& n : stmt.names) {
        assignees += n + " = ";
      }
      const std::string trail =
          stmt.text.empty() ? "" : std::format(" /* {} */", stmt.text);
      line(out, std::format("{}{};{}", assignees, renderExpr(*stmt.rhs), trail));
      break;
    }
    case HlStmtKind::ExprStmt: {
      const std::string note = callTrailingNote(*stmt.lhs);
      line(out, std::format("{};{}", renderExpr(*stmt.lhs), note));
      break;
    }
    case HlStmtKind::If:
      emitIfChain(stmt, out, /*isElseIf=*/false, next);
      break;
    case HlStmtKind::While:
      if (!stmt.cond) {
        line(out, "while (true) {");
      } else {
        line(out, std::format("while ({}) {{", renderExpr(*stmt.cond)));
      }
      ++indent_;
      if (stmt.thenArm) {
        emitStmt(*stmt.thenArm, out, next);
      }
      --indent_;
      line(out, "}");
      break;
    case HlStmtKind::DoWhile:
      line(out, "do {");
      ++indent_;
      if (stmt.thenArm) {
        emitStmt(*stmt.thenArm, out, next);
      }
      --indent_;
      line(out, std::format("}} while ({});", renderExpr(*stmt.cond)));
      break;
    case HlStmtKind::Switch:
      line(out, std::format("switch ({}) {{", renderExpr(*stmt.cond)));
      ++indent_;
      for (const HlSwitchCase& c : stmt.cases) {
        if (c.isDefault) {
          line(out, "default:");
        } else if (c.comment.empty()) {
          line(out, std::format("case 0x{:x}:", c.value));
        } else {
          line(out, std::format("case 0x{:x}: /* {} */", c.value, c.comment));
        }
        ++indent_;
        if (c.body) {
          emitStmt(*c.body, out, next);
        }
        --indent_;
      }
      --indent_;
      line(out, "}");
      if (stmt.elseArm) {
        emitStmt(*stmt.elseArm, out, next);
      }
      break;
    case HlStmtKind::Return:
      if (!stmt.lhs) {
        line(out, "return;");
      } else {
        line(out, std::format("return {};", renderExpr(*stmt.lhs)));
      }
      break;
    case HlStmtKind::Goto:
      line(out, std::format("goto {};", stmt.text));
      break;
    case HlStmtKind::Break:
      line(out, "break;");
      break;
    case HlStmtKind::Continue:
      line(out, "continue;");
      break;
    case HlStmtKind::Throw:
      line(out, std::format("throw {};", stmt.lhs ? renderExpr(*stmt.lhs) : "null"));
      break;
    case HlStmtKind::TryCatch: {
      line(out, "try {");
      ++indent_;
      if (stmt.thenArm) {
        emitStmt(*stmt.thenArm, out, next);
      }
      --indent_;
      for (const HlCatchClause& cc : stmt.catches) {
        const std::string exType = cc.exceptionType.empty() ? "Throwable" : cc.exceptionType;
        const std::string var = cc.varName.empty() ? "ex" : cc.varName;
        line(out, std::format("}} catch ({} {}) {{", exType, var));
        ++indent_;
        if (cc.body) {
          emitStmt(*cc.body, out, next);
        }
        --indent_;
      }
      if (stmt.elseArm) {
        line(out, "} finally {");
        ++indent_;
        emitStmt(*stmt.elseArm, out, next);
        --indent_;
      }
      line(out, "}");
      break;
    }
    case HlStmtKind::Synchronized: {
      line(out, std::format("synchronized ({}) {{", stmt.cond ? renderExpr(*stmt.cond) : "this"));
      ++indent_;
      if (stmt.thenArm) {
        emitStmt(*stmt.thenArm, out, next);
      }
      --indent_;
      line(out, "}");
      break;
    }
    case HlStmtKind::Unimplemented:
      line(out, std::format("__xdec_unimplemented(\"{}\");", stmt.text));
      break;
    case HlStmtKind::Unreachable:
      line(out, "__builtin_unreachable();");
      break;
  }
}

void CBackend::emitIfChain(const HlStmt& stmt, std::string& out, bool isElseIf,
                           unsigned depth) {
  line(out, std::format("{}if ({}) {{", isElseIf ? "} else " : "", renderExpr(*stmt.cond)));
  ++indent_;
  if (stmt.thenArm) {
    emitStmt(*stmt.thenArm, out, depth + 1);
  }
  --indent_;
  if (stmt.elseArm) {
    if (stmt.elseArm->kind == HlStmtKind::If) {
      emitIfChain(*stmt.elseArm, out, /*isElseIf=*/true, depth + 1);
      return;
    }
    line(out, "} else {");
    ++indent_;
    emitStmt(*stmt.elseArm, out, depth + 1);
    --indent_;
  }
  line(out, "}");
}

std::string renderCBody(const HlStmt& root, unsigned baseIndent) {
  return CBackend(baseIndent).render(root);
}

}  // namespace xdec::emit
