#include "common.h"

#include <pybind11/stl.h>

#include <string>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/analysis/callsite_facts.h"
#include "xdec/analysis/effect_summary.h"
#include "xdec/il/printer.h"

namespace xdec::pybind {

void bindAnalysis(py::module_& m) {
  auto m_analysis = m.def_submodule("analysis", "Generic IL analyses and effect summarization");

  py::class_<xdec::analysis::IndexedSlotRef>(m_analysis, "IndexedSlotRef")
      .def_readonly("raw_address", &xdec::analysis::IndexedSlotRef::rawAddress)
      .def_readonly("base", &xdec::analysis::IndexedSlotRef::base)
      .def_readonly("index", &xdec::analysis::IndexedSlotRef::index)
      .def_readonly("scale", &xdec::analysis::IndexedSlotRef::scale)
      .def_readonly("offset", &xdec::analysis::IndexedSlotRef::offset)
      .def_property_readonly("valid", &xdec::analysis::IndexedSlotRef::valid)
      .def_property_readonly("is_indexed", &xdec::analysis::IndexedSlotRef::isIndexed);

  py::class_<xdec::analysis::ExprRootSummary>(m_analysis, "ExprRootSummary")
      .def_readonly("raw_expr", &xdec::analysis::ExprRootSummary::rawExpr)
      .def_readonly("core_expr", &xdec::analysis::ExprRootSummary::coreExpr)
      .def_readonly("root_op", &xdec::analysis::ExprRootSummary::rootOp)
      .def_readonly("result_bits", &xdec::analysis::ExprRootSummary::resultBits)
      .def_readonly("sign_extended", &xdec::analysis::ExprRootSummary::signExtended)
      .def_readonly("zero_extended", &xdec::analysis::ExprRootSummary::zeroExtended)
      .def_readonly("lhs", &xdec::analysis::ExprRootSummary::lhs)
      .def_readonly("rhs", &xdec::analysis::ExprRootSummary::rhs)
      .def_readonly("cond", &xdec::analysis::ExprRootSummary::cond)
      .def_readonly("is_memory_load", &xdec::analysis::ExprRootSummary::isMemoryLoad)
      .def_readonly("load_op", &xdec::analysis::ExprRootSummary::loadOp)
      .def_readonly("load_slot", &xdec::analysis::ExprRootSummary::loadSlot)
      .def_readonly("load_bits", &xdec::analysis::ExprRootSummary::loadBits);

  py::class_<xdec::analysis::SlotWriteEffect>(m_analysis, "SlotWriteEffect")
      .def_readonly("op", &xdec::analysis::SlotWriteEffect::op)
      .def_readonly("va", &xdec::analysis::SlotWriteEffect::va)
      .def_readonly("width_bits", &xdec::analysis::SlotWriteEffect::widthBits)
      .def_readonly("target", &xdec::analysis::SlotWriteEffect::target)
      .def_readonly("value", &xdec::analysis::SlotWriteEffect::value);

  py::class_<xdec::analysis::SlotReadEffect>(m_analysis, "SlotReadEffect")
      .def_readonly("op", &xdec::analysis::SlotReadEffect::op)
      .def_readonly("va", &xdec::analysis::SlotReadEffect::va)
      .def_readonly("width_bits", &xdec::analysis::SlotReadEffect::widthBits)
      .def_readonly("source", &xdec::analysis::SlotReadEffect::source);

  py::class_<xdec::analysis::RegWriteEffect>(m_analysis, "RegWriteEffect")
      .def_readonly("op", &xdec::analysis::RegWriteEffect::op)
      .def_readonly("va", &xdec::analysis::RegWriteEffect::va)
      .def_readonly("reg", &xdec::analysis::RegWriteEffect::reg)
      .def_readonly("value", &xdec::analysis::RegWriteEffect::value);

  py::class_<xdec::analysis::CallEffect>(m_analysis, "CallEffect")
      .def_readonly("op", &xdec::analysis::CallEffect::op)
      .def_readonly("va", &xdec::analysis::CallEffect::va)
      .def_readonly("target", &xdec::analysis::CallEffect::target)
      .def_readonly("constant_target", &xdec::analysis::CallEffect::constantTarget);

  py::class_<xdec::analysis::CondBranchEffect>(m_analysis, "CondBranchEffect")
      .def_readonly("op", &xdec::analysis::CondBranchEffect::op)
      .def_readonly("va", &xdec::analysis::CondBranchEffect::va)
      .def_readonly("condition", &xdec::analysis::CondBranchEffect::condition)
      .def_readonly("cond_op", &xdec::analysis::CondBranchEffect::condOp)
      .def_readonly("true_target", &xdec::analysis::CondBranchEffect::trueTarget)
      .def_readonly("false_target", &xdec::analysis::CondBranchEffect::falseTarget);

  py::class_<xdec::analysis::CaseEffectSummary>(m_analysis, "CaseEffectSummary")
      .def_readonly("blocks", &xdec::analysis::CaseEffectSummary::blocks)
      .def_readonly("stores", &xdec::analysis::CaseEffectSummary::stores)
      .def_readonly("loads", &xdec::analysis::CaseEffectSummary::loads)
      .def_readonly("reg_writes", &xdec::analysis::CaseEffectSummary::regWrites)
      .def_readonly("calls", &xdec::analysis::CaseEffectSummary::calls)
      .def_readonly("cond_branches", &xdec::analysis::CaseEffectSummary::condBranches)
      .def_readonly("returns", &xdec::analysis::CaseEffectSummary::returns)
      .def_readonly("indirect_branches", &xdec::analysis::CaseEffectSummary::indirectBranches);

  m_analysis.def("decompose_indexed_slot", [](const PyFunctionBox& fn, xdec::il::ExprId addr) {
    return xdec::analysis::decomposeIndexedSlot(fn.ref(), addr);
  });
  m_analysis.def("summarize_expr_root", [](const PyFunctionBox& fn, xdec::il::ExprId expr) {
    return xdec::analysis::summarizeExprRoot(fn.ref(), expr);
  });
  m_analysis.def("summarize_case_effects",
                 [](const PyFunctionBox& fn, const std::vector<xdec::il::BlockId>& blocks) {
                   return xdec::analysis::summarizeCaseEffects(fn.ref(), blocks);
                 });

  py::class_<xdec::analysis::CallSiteFacts, std::shared_ptr<xdec::analysis::CallSiteFacts>>(
      m_analysis, "CallSiteFacts")
      .def_property_readonly("empty", &xdec::analysis::CallSiteFacts::empty)
      .def_property_readonly("mem_fact_count",
                             [](const xdec::analysis::CallSiteFacts& f) {
                               return f.memFacts().size();
                             })
      .def_property_readonly("reg_fact_count",
                             [](const xdec::analysis::CallSiteFacts& f) {
                               return f.regFacts().size();
                             })
      .def("describe", [](const xdec::analysis::CallSiteFacts& f) {
        std::vector<std::string> lines;
        for (const auto& rf : f.regFacts()) {
          lines.push_back(rf.argRegName + " = " + xdec::il::printExpr(f.arena(), rf.expr));
        }
        for (const auto& mf : f.memFacts()) {
          const std::string addr =
              mf.derefOffset.has_value()
                  ? ("*(*(" + mf.argRegName + " + " + std::to_string(*mf.derefOffset) + ") + " +
                     std::to_string(mf.offset) + ")")
                  : ("*(" + mf.argRegName + " + " + std::to_string(mf.offset) + ")");
          lines.push_back(addr + "[" + std::to_string(mf.widthBits) + "b] = " +
                          xdec::il::printExpr(f.arena(), mf.expr));
        }
        return lines;
      });

  m_analysis.def(
      "extract_callsite_facts",
      [](const PyFunctionBox& caller, uint64_t callVa) {
        return std::make_shared<xdec::analysis::CallSiteFacts>(
            xdec::analysis::extractCallSiteFacts(caller.ref(), callVa));
      },
      py::arg("caller"), py::arg("call_va"));
  m_analysis.def(
      "extract_callsite_facts_for_callee",
      [](const PyFunctionBox& caller, uint64_t calleeVa) {
        return std::make_shared<xdec::analysis::CallSiteFacts>(
            xdec::analysis::extractCallSiteFactsForCallee(caller.ref(), calleeVa));
      },
      py::arg("caller"), py::arg("callee_va"));

  py::class_<xdec::analysis::AbiSpec>(m, "AbiSpec")
      .def(py::init([](std::string name, xdec::il::RegId stackPointer,
                       xdec::il::RegId framePointer, xdec::il::RegId linkRegister,
                       std::vector<xdec::il::RegId> intArgRegs,
                       std::vector<xdec::il::RegId> intRetRegs,
                       std::vector<xdec::il::RegId> calleeSavedRegs,
                       std::vector<xdec::il::RegId> callerSavedRegs,
                       int64_t stackGrowthDir, unsigned pointerBits) {
             xdec::analysis::AbiSpec spec;
             spec.name = std::move(name);
             spec.stackPointer = stackPointer;
             spec.framePointer = framePointer;
             spec.linkRegister = linkRegister;
             spec.intArgRegs = std::move(intArgRegs);
             spec.intRetRegs = std::move(intRetRegs);
             spec.calleeSavedRegs = std::move(calleeSavedRegs);
             spec.callerSavedRegs = std::move(callerSavedRegs);
             spec.stackGrowthDir = stackGrowthDir;
             spec.pointerBits = pointerBits;
             return spec;
           }),
           py::arg("name") = "", py::arg("stack_pointer") = xdec::il::RegId{},
           py::arg("frame_pointer") = xdec::il::RegId{},
           py::arg("link_register") = xdec::il::RegId{},
           py::arg("int_arg_regs") = std::vector<xdec::il::RegId>{},
           py::arg("int_ret_regs") = std::vector<xdec::il::RegId>{},
           py::arg("callee_saved_regs") = std::vector<xdec::il::RegId>{},
           py::arg("caller_saved_regs") = std::vector<xdec::il::RegId>{},
           py::arg("stack_growth_dir") = -1, py::arg("pointer_bits") = 64)
      .def_static("aarch64", &xdec::analysis::AbiSpec::aarch64)
      .def_readwrite("name", &xdec::analysis::AbiSpec::name)
      .def_readwrite("stack_pointer", &xdec::analysis::AbiSpec::stackPointer)
      .def_readwrite("int_arg_regs", &xdec::analysis::AbiSpec::intArgRegs)
      .def_readwrite("int_ret_regs", &xdec::analysis::AbiSpec::intRetRegs);
}

}  // namespace xdec::pybind
