#include "common.h"

#include <pybind11/stl.h>

#include <memory>
#include <vector>

#include "xdec/emit/ast.h"

namespace xdec::pybind {

namespace {

void collectStmtsByKind(const xdec::emit::HlStmt& stmt, xdec::emit::HlStmtKind kind,
                        std::vector<const xdec::emit::HlStmt*>& out) {
  if (stmt.kind == kind) {
    out.push_back(&stmt);
  }
  for (const auto& item : stmt.items) {
    if (item) {
      collectStmtsByKind(*item, kind, out);
    }
  }
  if (stmt.thenArm) {
    collectStmtsByKind(*stmt.thenArm, kind, out);
  }
  if (stmt.elseArm) {
    collectStmtsByKind(*stmt.elseArm, kind, out);
  }
  for (const auto& c : stmt.cases) {
    if (c.body) {
      collectStmtsByKind(*c.body, kind, out);
    }
  }
}

}  // namespace

void bindAst(py::module_& m) {
  auto m_ast = m.def_submodule("ast", "Dual-View high-level structured AST");

  py::enum_<xdec::emit::HlExprKind>(m_ast, "ExprKind")
      .value("Raw", xdec::emit::HlExprKind::Raw)
      .value("Var", xdec::emit::HlExprKind::Var)
      .value("Const", xdec::emit::HlExprKind::Const)
      .value("FloatLit", xdec::emit::HlExprKind::FloatLit)
      .value("StringLit", xdec::emit::HlExprKind::StringLit)
      .value("CFStringLit", xdec::emit::HlExprKind::CFStringLit)
      .value("Unary", xdec::emit::HlExprKind::Unary)
      .value("Binary", xdec::emit::HlExprKind::Binary)
      .value("Cast", xdec::emit::HlExprKind::Cast)
      .value("Deref", xdec::emit::HlExprKind::Deref)
      .value("AddressOf", xdec::emit::HlExprKind::AddressOf)
      .value("Index", xdec::emit::HlExprKind::Index)
      .value("Member", xdec::emit::HlExprKind::Member)
      .value("Select", xdec::emit::HlExprKind::Select)
      .value("Call", xdec::emit::HlExprKind::Call)
      .value("ObjcMsg", xdec::emit::HlExprKind::ObjcMsg)
      .value("NewObj", xdec::emit::HlExprKind::NewObj)
      .value("InstanceOf", xdec::emit::HlExprKind::InstanceOf);

  py::enum_<xdec::emit::HlStmtKind>(m_ast, "StmtKind")
      .value("Sequence", xdec::emit::HlStmtKind::Sequence)
      .value("Scope", xdec::emit::HlStmtKind::Scope)
      .value("Label", xdec::emit::HlStmtKind::Label)
      .value("Comment", xdec::emit::HlStmtKind::Comment)
      .value("VarDecl", xdec::emit::HlStmtKind::VarDecl)
      .value("Assign", xdec::emit::HlStmtKind::Assign)
      .value("MultiAssign", xdec::emit::HlStmtKind::MultiAssign)
      .value("ExprStmt", xdec::emit::HlStmtKind::ExprStmt)
      .value("If", xdec::emit::HlStmtKind::If)
      .value("While", xdec::emit::HlStmtKind::While)
      .value("DoWhile", xdec::emit::HlStmtKind::DoWhile)
      .value("Switch", xdec::emit::HlStmtKind::Switch)
      .value("Return", xdec::emit::HlStmtKind::Return)
      .value("Goto", xdec::emit::HlStmtKind::Goto)
      .value("Break", xdec::emit::HlStmtKind::Break)
      .value("Continue", xdec::emit::HlStmtKind::Continue)
      .value("Throw", xdec::emit::HlStmtKind::Throw)
      .value("TryCatch", xdec::emit::HlStmtKind::TryCatch)
      .value("Synchronized", xdec::emit::HlStmtKind::Synchronized)
      .value("Unimplemented", xdec::emit::HlStmtKind::Unimplemented)
      .value("Unreachable", xdec::emit::HlStmtKind::Unreachable);

  py::class_<xdec::emit::HlExpr>(m_ast, "HlExpr")
      .def_readonly("kind", &xdec::emit::HlExpr::kind)
      .def_readonly("text", &xdec::emit::HlExpr::text)
      .def_readonly("extra", &xdec::emit::HlExpr::extra)
      .def_readonly("constant", &xdec::emit::HlExpr::constant)
      .def_readonly("fconstant", &xdec::emit::HlExpr::fconstant)
      .def_readonly("width_bits", &xdec::emit::HlExpr::widthBits)
      .def_readonly("il_expr", &xdec::emit::HlExpr::ilExpr)
      .def_readonly("il_op", &xdec::emit::HlExpr::ilOp)
      .def_property_readonly(
          "cond", [](const xdec::emit::HlExpr& e) { return e.cond.get(); },
          py::return_value_policy::reference_internal)
      .def_property_readonly(
          "lhs", [](const xdec::emit::HlExpr& e) { return e.lhs.get(); },
          py::return_value_policy::reference_internal)
      .def_property_readonly(
          "rhs", [](const xdec::emit::HlExpr& e) { return e.rhs.get(); },
          py::return_value_policy::reference_internal)
      .def_property_readonly(
          "args",
          [](const xdec::emit::HlExpr& e) {
            std::vector<const xdec::emit::HlExpr*> out;
            out.reserve(e.args.size());
            for (const auto& a : e.args) {
              out.push_back(a.get());
            }
            return out;
          },
          py::return_value_policy::reference_internal);

  py::class_<xdec::emit::HlSwitchCase>(m_ast, "HlSwitchCase")
      .def_readonly("is_default", &xdec::emit::HlSwitchCase::isDefault)
      .def_readonly("value", &xdec::emit::HlSwitchCase::value)
      .def_readonly("comment", &xdec::emit::HlSwitchCase::comment)
      .def_readonly("il_blocks", &xdec::emit::HlSwitchCase::ilBlocks)
      .def_property_readonly(
          "body", [](const xdec::emit::HlSwitchCase& c) { return c.body.get(); },
          py::return_value_policy::reference_internal);

  py::class_<xdec::emit::HlStmt>(m_ast, "HlStmt")
      .def_readonly("kind", &xdec::emit::HlStmt::kind)
      .def_readonly("text", &xdec::emit::HlStmt::text)
      .def_readonly("type_text", &xdec::emit::HlStmt::typeText)
      .def_readonly("il_block", &xdec::emit::HlStmt::ilBlock)
      .def_readonly("il_op", &xdec::emit::HlStmt::ilOp)
      .def_readonly("va", &xdec::emit::HlStmt::va)
      .def_readonly("names", &xdec::emit::HlStmt::names)
      .def_property_readonly(
          "cond", [](const xdec::emit::HlStmt& s) { return s.cond.get(); },
          py::return_value_policy::reference_internal)
      .def_property_readonly(
          "lhs", [](const xdec::emit::HlStmt& s) { return s.lhs.get(); },
          py::return_value_policy::reference_internal)
      .def_property_readonly(
          "rhs", [](const xdec::emit::HlStmt& s) { return s.rhs.get(); },
          py::return_value_policy::reference_internal)
      .def_property_readonly(
          "then_arm", [](const xdec::emit::HlStmt& s) { return s.thenArm.get(); },
          py::return_value_policy::reference_internal)
      .def_property_readonly(
          "else_arm", [](const xdec::emit::HlStmt& s) { return s.elseArm.get(); },
          py::return_value_policy::reference_internal)
      .def_property_readonly(
          "items",
          [](const xdec::emit::HlStmt& s) {
            std::vector<const xdec::emit::HlStmt*> out;
            out.reserve(s.items.size());
            for (const auto& item : s.items) {
              out.push_back(item.get());
            }
            return out;
          },
          py::return_value_policy::reference_internal)
      .def_readonly("cases", &xdec::emit::HlStmt::cases)
      .def(
          "find_all",
          [](const xdec::emit::HlStmt& s, xdec::emit::HlStmtKind kind) {
            std::vector<const xdec::emit::HlStmt*> out;
            collectStmtsByKind(s, kind, out);
            return out;
          },
          py::return_value_policy::reference_internal)
      .def("collect_il_blocks", [](const xdec::emit::HlStmt& s) {
        std::vector<xdec::il::BlockId> out;
        xdec::emit::collectIlBlocks(s, out);
        return out;
      });

  py::class_<xdec::emit::HlFunction, std::shared_ptr<xdec::emit::HlFunction>>(m_ast, "HlFunction")
      .def_readonly("name", &xdec::emit::HlFunction::name)
      .def_property_readonly(
          "body", [](const xdec::emit::HlFunction& f) { return f.body.get(); },
          py::return_value_policy::reference_internal)
      .def(
          "find_all",
          [](const xdec::emit::HlFunction& f, xdec::emit::HlStmtKind kind) {
            std::vector<const xdec::emit::HlStmt*> out;
            if (f.body) {
              collectStmtsByKind(*f.body, kind, out);
            }
            return out;
          },
          py::return_value_policy::reference_internal);
}

}  // namespace xdec::pybind
