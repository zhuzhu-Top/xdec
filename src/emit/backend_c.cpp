#include "backend_c.h"

#include <format>
#include <span>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "c_context.h"
#include "xdec/analysis/image_literals.h"
#include "xdec/obs/job.h"

namespace xdec::emit {

std::string CBackend::render(const HlStmt& root) {
  std::string out;
  emitStmt(root, out);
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
    case HlExprKind::Aggregate:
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

std::string CBackend::wrapRenderedChild(const HlExpr& child, std::string rendered,
                                        Prec parentPrec, std::string_view parentOp,
                                        bool isRightChild) {
  if (child.kind == HlExprKind::Raw) {
    return (parentPrec >= Prec::Unary && rawNeedsUnaryParens(rendered))
               ? std::format("({})", rendered)
               : rendered;
  }
  const Prec childPrec = exprPrec(child);
  bool wrap = childPrec < parentPrec;
  if (!wrap && childPrec == parentPrec) {
    if (child.kind == HlExprKind::Binary && !parentOp.empty()) {
      if (isRightChild && (child.keepsGrouping || parentOp != child.text ||
                           !isAssociativeOp(parentOp))) {
        wrap = true;
      }
    } else if (child.kind == HlExprKind::Select) {
      wrap = true;
    } else if (child.kind == HlExprKind::Unary && parentOp == "-" && child.text == "-") {
      wrap = true;  // Avoid `--x`.
    }
  }
  if (parentPrec == Prec::Unary && parentOp == "-" && rendered.starts_with('-')) {
    wrap = true;  // A negative literal.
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

std::string CBackend::formatObjcMsg(const HlExpr& expr, std::string_view receiver,
                                    std::span<const std::string> argStrings) const {
  std::string args;
  for (std::size_t i = 0; i < argStrings.size(); ++i) {
    args += i == 0 ? "" : ", ";
    args += argStrings[i];
  }
  const std::string_view callee =
      expr.importedName.empty() ? std::string_view{"objc_msgSend"}
                                : std::string_view{expr.importedName};
  return std::format("{}({}, {}{}{})", callee, receiver,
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

std::string CBackend::renderExpr(const HlExpr& rootExpr) const {
  struct ChildSpec {
    const HlExpr* expr = nullptr;
    Prec parentPrec = Prec::Lowest;
    std::string_view parentOp;
    bool isRightChild = false;
    bool wrap = false;
  };
  struct Frame {
    const HlExpr* expr = nullptr;
    Prec parentPrec = Prec::Lowest;
    std::string_view parentOp;
    bool isRightChild = false;
    bool wrap = false;
    std::size_t nextChild = 0;
    std::vector<ChildSpec> children;
    std::vector<std::string> parts;
  };

  const auto makeFrame = [](const HlExpr* expr, Prec parentPrec, std::string_view parentOp,
                            bool isRightChild, bool wrap) -> Frame {
    Frame f;
    f.expr = expr;
    f.parentPrec = parentPrec;
    f.parentOp = parentOp;
    f.isRightChild = isRightChild;
    f.wrap = wrap;
    switch (expr->kind) {
      case HlExprKind::Raw:
      case HlExprKind::Var:
      case HlExprKind::FloatLit:
      case HlExprKind::Const:
      case HlExprKind::StringLit:
      case HlExprKind::CFStringLit:
        break;
      case HlExprKind::Unary:
        f.children.push_back({expr->lhs.get(), Prec::Unary, expr->text, false, true});
        break;
      case HlExprKind::Binary: {
        const Prec prec = binaryPrec(expr->text);
        f.children.push_back({expr->lhs.get(), prec, expr->text, false, true});
        f.children.push_back({expr->rhs.get(), prec, expr->text, true, true});
        break;
      }
      case HlExprKind::Cast: {
        // Collapse redundant identical nested casts: `(T)((T)x)` -> `(T)x`.
        const HlExpr* inner = expr->lhs.get();
        while (inner->kind == HlExprKind::Cast && inner->text == expr->text && inner->lhs) {
          inner = inner->lhs.get();
        }
        f.children.push_back({inner, Prec::Unary, {}, false, true});
        break;
      }
      case HlExprKind::Deref: {
        const HlExpr* ptr = expr->lhs.get();
        if (!expr->extra.empty()) {
          // Unwrap duplicate same-type pointer cast: `*(T*)((T*)x)` -> `*(T*)x`.
          const std::string ptrType = expr->extra + "*";
          if (ptr->kind == HlExprKind::Cast && ptr->text == ptrType && ptr->lhs) {
            ptr = ptr->lhs.get();
          }
        }
        f.children.push_back({ptr, Prec::Unary, {}, false, true});
        break;
      }
      case HlExprKind::AddressOf:
        f.children.push_back({expr->lhs.get(), Prec::Unary, {}, false, true});
        break;
      case HlExprKind::Index:
        f.children.push_back({expr->lhs.get(), Prec::Primary, {}, false, true});
        f.children.push_back({expr->rhs.get(), Prec::Lowest, {}, false, false});
        break;
      case HlExprKind::Member:
        f.children.push_back({expr->lhs.get(), Prec::Primary, {}, false, true});
        break;
      case HlExprKind::Select:
        f.children.push_back({expr->cond.get(), Prec::LogOr, {}, false, true});
        f.children.push_back({expr->lhs.get(), Prec::Select, {}, false, true});
        f.children.push_back({expr->rhs.get(), Prec::Select, {}, false, true});
        break;
      case HlExprKind::Aggregate:
        for (const HlExprPtr& arg : expr->args) {
          f.children.push_back({arg.get(), Prec::Lowest, {}, false, false});
        }
        break;
      case HlExprKind::Call:
        f.children.push_back(
            {expr->lhs.get(), expr->isDirectCall ? Prec::Primary : Prec::Unary, {}, false, true});
        for (const HlExprPtr& arg : expr->args) {
          f.children.push_back({arg.get(), Prec::Lowest, {}, false, false});
        }
        break;
      case HlExprKind::ObjcMsg:
        f.children.push_back({expr->lhs.get(), Prec::Lowest, {}, false, false});
        for (const HlExprPtr& arg : expr->args) {
          f.children.push_back({arg.get(), Prec::Lowest, {}, false, false});
        }
        break;
      case HlExprKind::NewObj:
        if (expr->extra == "array") {
          if (!expr->args.empty()) {
            f.children.push_back({expr->args[0].get(), Prec::Lowest, {}, false, false});
          }
        } else {
          for (const HlExprPtr& arg : expr->args) {
            f.children.push_back({arg.get(), Prec::Lowest, {}, false, false});
          }
        }
        break;
      case HlExprKind::InstanceOf:
        f.children.push_back({expr->lhs.get(), Prec::Rel, {}, false, true});
        break;
    }
    f.parts.reserve(f.children.size());
    return f;
  };

  std::vector<Frame> stack;
  stack.push_back(makeFrame(&rootExpr, Prec::Lowest, {}, false, false));

  while (!stack.empty()) {
    Frame& top = stack.back();
    if (top.nextChild < top.children.size()) {
      const ChildSpec spec = top.children[top.nextChild++];
      stack.push_back(
          makeFrame(spec.expr, spec.parentPrec, spec.parentOp, spec.isRightChild, spec.wrap));
      continue;
    }

    const HlExpr& expr = *top.expr;
    std::string rendered;
    switch (expr.kind) {
      case HlExprKind::Raw:
      case HlExprKind::Var:
      case HlExprKind::FloatLit:
        rendered = expr.text;
        break;
      case HlExprKind::Const:
        rendered = std::format("0x{:x}", expr.constant);
        break;
      case HlExprKind::StringLit:
        rendered = analysis::quoteCString(expr.text);
        break;
      case HlExprKind::CFStringLit:
        rendered = renderCFString(expr);
        break;
      case HlExprKind::Unary:
        rendered = std::format("{}{}", expr.text, top.parts[0]);
        break;
      case HlExprKind::Binary:
        rendered = std::format("{} {} {}", top.parts[0], expr.text, top.parts[1]);
        break;
      case HlExprKind::Cast:
        rendered = std::format("({}){}", expr.text, top.parts[0]);
        break;
      case HlExprKind::Deref:
        rendered = expr.extra.empty()
                       ? std::format("*{}", top.parts[0])
                       : std::format("*({}*){}", expr.extra, top.parts[0]);
        break;
      case HlExprKind::AddressOf:
        rendered = std::format("&{}", top.parts[0]);
        break;
      case HlExprKind::Index:
        rendered = std::format("{}[{}]", top.parts[0], top.parts[1]);
        break;
      case HlExprKind::Member:
        rendered = std::format("{}{}{}", top.parts[0], expr.extra, expr.text);
        break;
      case HlExprKind::Select:
        rendered = std::format("{} ? {} : {}", top.parts[0], top.parts[1], top.parts[2]);
        break;
      case HlExprKind::Aggregate: {
        std::string elements;
        for (std::size_t i = 0; i < top.parts.size(); ++i) {
          elements += i == 0 ? "" : ", ";
          elements += top.parts[i];
        }
        rendered = std::format("({}){{{{{}}}}}", expr.text, elements);
        break;
      }
      case HlExprKind::Call: {
        std::string args;
        for (std::size_t i = 1; i < top.parts.size(); ++i) {
          args += i == 1 ? "" : ", ";
          args += top.parts[i];
        }
        if (expr.isDirectCall) {
          rendered = std::format("{}({}){}", top.parts[0], args, expr.callSuffix);
        } else {
          rendered =
              std::format("(({}){})({}){}", expr.extra, top.parts[0], args, expr.callSuffix);
        }
        break;
      }
      case HlExprKind::ObjcMsg:
        rendered = formatObjcMsg(expr, top.parts[0],
                                 std::span<const std::string>(top.parts).subspan(1));
        break;
      case HlExprKind::NewObj:
        if (expr.extra == "array") {
          const std::string_view len =
              top.parts.empty() ? std::string_view{"0"} : std::string_view{top.parts[0]};
          rendered = std::format("new {}[{}]", expr.text, len);
        } else {
          std::string args;
          for (std::size_t i = 0; i < top.parts.size(); ++i) {
            args += i == 0 ? "" : ", ";
            args += top.parts[i];
          }
          rendered = std::format("new {}({})", expr.text, args);
        }
        break;
      case HlExprKind::InstanceOf:
        rendered = std::format("{} instanceof {}", top.parts[0], expr.text);
        break;
    }

    if (top.wrap) {
      rendered = wrapRenderedChild(expr, std::move(rendered), top.parentPrec, top.parentOp,
                                   top.isRightChild);
    }
    stack.pop_back();
    if (stack.empty()) {
      return rendered;
    }
    stack.back().parts.push_back(std::move(rendered));
  }
  return {};
}

void CBackend::emitStmt(const HlStmt& root, std::string& out) {
  enum class TaskKind : uint8_t {
    VisitStmt,
    VisitElseIf,
    EmitLine,
    IndentInc,
    IndentDec,
  };
  struct Task {
    TaskKind kind = TaskKind::VisitStmt;
    const HlStmt* stmt = nullptr;
    std::string text;
  };

  std::vector<Task> work;
  work.push_back({TaskKind::VisitStmt, &root, {}});

  const auto pushLine = [&](std::string text) {
    work.push_back({TaskKind::EmitLine, nullptr, std::move(text)});
  };
  const auto pushStmt = [&](const HlStmt* s) {
    if (s != nullptr) {
      work.push_back({TaskKind::VisitStmt, s, {}});
    }
  };

  std::size_t stmtSteps = 0;
  while (!work.empty()) {
    if ((stmtSteps++ & 255u) == 0) {
      obs::checkpoint("print");
    }
    Task task = std::move(work.back());
    work.pop_back();

    if (task.kind == TaskKind::EmitLine) {
      line(out, task.text);
      continue;
    }
    if (task.kind == TaskKind::IndentInc) {
      ++indent_;
      continue;
    }
    if (task.kind == TaskKind::IndentDec) {
      --indent_;
      continue;
    }

    const HlStmt& stmt = *task.stmt;
    if (task.kind == TaskKind::VisitElseIf || stmt.kind == HlStmtKind::If) {
      const bool isElseIf = (task.kind == TaskKind::VisitElseIf);
      line(out, std::format("{}if ({}) {{", isElseIf ? "} else " : "", renderExpr(*stmt.cond)));
      if (stmt.elseArm) {
        if (stmt.elseArm->kind == HlStmtKind::If) {
          work.push_back({TaskKind::VisitElseIf, stmt.elseArm.get(), {}});
        } else {
          pushLine("}");
          work.push_back({TaskKind::IndentDec, nullptr, {}});
          pushStmt(stmt.elseArm.get());
          work.push_back({TaskKind::IndentInc, nullptr, {}});
          pushLine("} else {");
        }
      } else {
        pushLine("}");
      }
      work.push_back({TaskKind::IndentDec, nullptr, {}});
      pushStmt(stmt.thenArm.get());
      work.push_back({TaskKind::IndentInc, nullptr, {}});
      continue;
    }

    switch (stmt.kind) {
      case HlStmtKind::Sequence:
        for (auto it = stmt.items.rbegin(); it != stmt.items.rend(); ++it) {
          pushStmt(it->get());
        }
        break;
      case HlStmtKind::Scope:
        line(out, "{");
        pushLine("}");
        work.push_back({TaskKind::IndentDec, nullptr, {}});
        for (auto it = stmt.items.rbegin(); it != stmt.items.rend(); ++it) {
          pushStmt(it->get());
        }
        work.push_back({TaskKind::IndentInc, nullptr, {}});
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
        break;
      case HlStmtKind::While:
        if (!stmt.cond) {
          line(out, "while (true) {");
        } else {
          line(out, std::format("while ({}) {{", renderExpr(*stmt.cond)));
        }
        pushLine("}");
        work.push_back({TaskKind::IndentDec, nullptr, {}});
        pushStmt(stmt.thenArm.get());
        work.push_back({TaskKind::IndentInc, nullptr, {}});
        break;
      case HlStmtKind::DoWhile:
        line(out, "do {");
        pushLine(std::format("}} while ({});", renderExpr(*stmt.cond)));
        work.push_back({TaskKind::IndentDec, nullptr, {}});
        pushStmt(stmt.thenArm.get());
        work.push_back({TaskKind::IndentInc, nullptr, {}});
        break;
      case HlStmtKind::Switch:
        line(out, std::format("switch ({}) {{", renderExpr(*stmt.cond)));
        pushStmt(stmt.elseArm.get());
        pushLine("}");
        work.push_back({TaskKind::IndentDec, nullptr, {}});
        for (auto it = stmt.cases.rbegin(); it != stmt.cases.rend(); ++it) {
          const HlSwitchCase& c = *it;
          work.push_back({TaskKind::IndentDec, nullptr, {}});
          pushStmt(c.body.get());
          work.push_back({TaskKind::IndentInc, nullptr, {}});
          std::vector<std::string> labels;
          std::string label = c.isDefault ? "default:" : std::format("case 0x{:x}:", c.value);
          for (const uint64_t alias : c.aliases) {
            labels.push_back(std::move(label));
            label = std::format("case 0x{:x}:", alias);
          }
          labels.push_back(c.isDefault || c.comment.empty()
                               ? std::move(label)
                               : std::format("{} /* {} */", label, c.comment));
          for (auto lit = labels.rbegin(); lit != labels.rend(); ++lit) {
            pushLine(std::move(*lit));
          }
        }
        work.push_back({TaskKind::IndentInc, nullptr, {}});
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
        pushLine("}");
        if (stmt.elseArm) {
          work.push_back({TaskKind::IndentDec, nullptr, {}});
          pushStmt(stmt.elseArm.get());
          work.push_back({TaskKind::IndentInc, nullptr, {}});
          pushLine("} finally {");
        }
        for (auto it = stmt.catches.rbegin(); it != stmt.catches.rend(); ++it) {
          const HlCatchClause& cc = *it;
          const std::string exType = cc.exceptionType.empty() ? "Throwable" : cc.exceptionType;
          const std::string var = cc.varName.empty() ? "ex" : cc.varName;
          work.push_back({TaskKind::IndentDec, nullptr, {}});
          pushStmt(cc.body.get());
          work.push_back({TaskKind::IndentInc, nullptr, {}});
          pushLine(std::format("}} catch ({} {}) {{", exType, var));
        }
        work.push_back({TaskKind::IndentDec, nullptr, {}});
        pushStmt(stmt.thenArm.get());
        work.push_back({TaskKind::IndentInc, nullptr, {}});
        break;
      }
      case HlStmtKind::Synchronized:
        line(out,
             std::format("synchronized ({}) {{", stmt.cond ? renderExpr(*stmt.cond) : "this"));
        pushLine("}");
        work.push_back({TaskKind::IndentDec, nullptr, {}});
        pushStmt(stmt.thenArm.get());
        work.push_back({TaskKind::IndentInc, nullptr, {}});
        break;
      case HlStmtKind::Unimplemented:
        line(out, std::format("__xdec_unimplemented({});", analysis::quoteCString(stmt.text)));
        break;
      case HlStmtKind::Unreachable:
        line(out, "__builtin_unreachable();");
        break;
    }
  }
}

std::string renderCBody(const HlStmt& root, unsigned baseIndent) {
  return CBackend(baseIndent).render(root);
}

}  // namespace xdec::emit
