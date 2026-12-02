#include "common.h"

#include <pybind11/stl.h>

#include <format>
#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/il/builder.h"
#include "xdec/il/interp.h"
#include "xdec/il/printer.h"

namespace xdec::pybind {

namespace {

struct PyInterpreter {
  std::shared_ptr<PyFunctionBox> fnBox;
  std::shared_ptr<xdec::il::ExecMemory> mem;
  std::unique_ptr<xdec::il::Interpreter> interp;

  PyInterpreter(std::shared_ptr<PyFunctionBox> box,
                std::shared_ptr<xdec::il::ExecMemory> memory,
                std::shared_ptr<PyLayeredMemory> layered)
      : fnBox(std::move(box)),
        mem(memory ? std::move(memory) : std::make_shared<xdec::il::ExecMemory>()) {
    if (layered) {
      for (const auto& ov : layered->native().overlays()) {
        mem->seed(ov.baseVa,
                  std::span<const std::byte>(
                      reinterpret_cast<const std::byte*>(ov.data.data()), ov.data.size()));
      }
    }
    interp = std::make_unique<xdec::il::Interpreter>(fnBox->ref(), mem.get());
  }
};

}  // namespace

void bindIl(py::module_& m) {
  auto m_il = m.def_submodule("il", "Multi-level SSA IL, RegisterFile, FunctionBuilder, and Interpreter");

  bindHandle<xdec::il::RegId>(m_il, "RegId");
  bindHandle<xdec::il::BlockId>(m_il, "BlockId");
  bindHandle<xdec::il::OpId>(m_il, "OpId");
  bindHandle<xdec::il::ExprId>(m_il, "ExprId");
  bindHandle<xdec::il::ValueId>(m_il, "ValueId");

  py::enum_<xdec::il::RegClass>(m_il, "RegClass")
      .value("General", xdec::il::RegClass::General)
      .value("Float", xdec::il::RegClass::Float)
      .value("Vector", xdec::il::RegClass::Vector)
      .value("Flags", xdec::il::RegClass::Flags)
      .value("StackPointer", xdec::il::RegClass::StackPointer)
      .value("ProgramCounter", xdec::il::RegClass::ProgramCounter)
      .value("Zero", xdec::il::RegClass::Zero)
      .value("Special", xdec::il::RegClass::Special);

  py::enum_<xdec::il::Maturity>(m_il, "Maturity")
      .value("Lifted", xdec::il::Maturity::Lifted)
      .value("Cfg", xdec::il::Maturity::Cfg)
      .value("Ssa", xdec::il::Maturity::Ssa)
      .value("Resolved", xdec::il::Maturity::Resolved)
      .value("Vars", xdec::il::Maturity::Vars);

  auto exprOpEnum = py::enum_<xdec::il::ExprOp>(m_il, "ExprOp");
#define XDEC_BIND_EXPR_OP(name, text, minA, maxA, cat, rule) \
  exprOpEnum.value(#name, xdec::il::ExprOp::name);
  XDEC_EXPR_OPS(XDEC_BIND_EXPR_OP)
#undef XDEC_BIND_EXPR_OP

  py::enum_<xdec::il::OpCode>(m_il, "OpCode")
      .value("ReadReg", xdec::il::OpCode::ReadReg)
      .value("WriteReg", xdec::il::OpCode::WriteReg)
      .value("Load", xdec::il::OpCode::Load)
      .value("Store", xdec::il::OpCode::Store)
      .value("Branch", xdec::il::OpCode::Branch)
      .value("CondBranch", xdec::il::OpCode::CondBranch)
      .value("IndirectBranch", xdec::il::OpCode::IndirectBranch)
      .value("Call", xdec::il::OpCode::Call)
      .value("Return", xdec::il::OpCode::Return)
      .value("Unreachable", xdec::il::OpCode::Unreachable)
      .value("Unimplemented", xdec::il::OpCode::Unimplemented)
      .value("Phi", xdec::il::OpCode::Phi)
      .value("Nop", xdec::il::OpCode::Nop)
      .value("Intrinsic", xdec::il::OpCode::Intrinsic);

  py::class_<xdec::il::Type>(m_il, "Type")
      .def(py::init<>())
      .def_static("integer", &xdec::il::Type::integer)
      .def_static("floating", &xdec::il::Type::floating)
      .def_static("boolean", &xdec::il::Type::boolean)
      .def_static("flags", &xdec::il::Type::flags)
      .def_property_readonly("bits", &xdec::il::Type::bits)
      .def_property_readonly("is_float", &xdec::il::Type::isFloat)
      .def_property_readonly("is_scalar_integer", &xdec::il::Type::isScalarInteger)
      .def("to_string", &xdec::il::Type::toString)
      .def("__repr__", &xdec::il::Type::toString);

  py::class_<xdec::il::RegisterFile, std::shared_ptr<xdec::il::RegisterFile>>(m_il, "RegisterFile")
      .def(py::init<>())
      .def("add", &xdec::il::RegisterFile::add)
      .def("add_sub_register", &xdec::il::RegisterFile::addSubRegister)
      .def("find", &xdec::il::RegisterFile::find)
      .def("root_of", &xdec::il::RegisterFile::rootOf)
      .def("name_of", &xdec::il::RegisterFile::nameOf)
      .def_property_readonly("size", &xdec::il::RegisterFile::size);

  py::class_<xdec::il::Expr>(m_il, "Expr")
      .def_readonly("op", &xdec::il::Expr::op)
      .def_readonly("type", &xdec::il::Expr::type)
      .def_readonly("operand_count", &xdec::il::Expr::operandCount)
      .def_readonly("immediate", &xdec::il::Expr::immediate)
      .def("operand", &xdec::il::Expr::operand);

  py::class_<xdec::il::Op>(m_il, "Op")
      .def_readonly("code", &xdec::il::Op::code)
      .def_readonly("va", &xdec::il::Op::va)
      .def_readonly("type", &xdec::il::Op::type)
      .def_readonly("result", &xdec::il::Op::result);

  py::class_<xdec::il::Block>(m_il, "Block")
      .def_readonly("va", &xdec::il::Block::va)
      .def_readonly("ops", &xdec::il::Block::ops)
      .def_readonly("predecessors", &xdec::il::Block::predecessors)
      .def_readonly("successors", &xdec::il::Block::successors);

  py::class_<PyFunctionBox, std::shared_ptr<PyFunctionBox>>(m_il, "Function")
      .def_property_readonly("entry_va", [](const PyFunctionBox& b) { return b.ref().entryVa(); })
      .def_property_readonly("name", [](const PyFunctionBox& b) { return b.ref().name(); })
      .def_property_readonly("maturity", [](const PyFunctionBox& b) { return b.ref().maturity(); })
      .def_property_readonly("entry_block",
                             [](const PyFunctionBox& b) { return b.ref().entryBlock(); })
      .def_property_readonly(
          "registers",
          [](const PyFunctionBox& b) -> const xdec::il::RegisterFile& {
            return b.ref().registers();
          },
          py::return_value_policy::reference_internal)
      .def_property_readonly("blocks",
                             [](const PyFunctionBox& b) {
                               std::vector<xdec::il::BlockId> out;
                               for (const auto id : b.ref().blockHandles()) {
                                 out.push_back(id);
                               }
                               return out;
                             })
      .def("block_at", [](const PyFunctionBox& b, uint64_t va) { return b.ref().blockAt(va); })
      .def(
          "block",
          [](const PyFunctionBox& b, xdec::il::BlockId id) -> const xdec::il::Block& {
            return b.ref().block(id);
          },
          py::return_value_policy::reference_internal)
      .def(
          "op",
          [](const PyFunctionBox& b, xdec::il::OpId id) -> const xdec::il::Op& {
            return b.ref().op(id);
          },
          py::return_value_policy::reference_internal)
      .def(
          "expr",
          [](const PyFunctionBox& b, xdec::il::ExprId id) -> const xdec::il::Expr& {
            return b.ref().expr(id);
          },
          py::return_value_policy::reference_internal)
      .def("operands",
           [](const PyFunctionBox& b, xdec::il::OpId id) {
             const auto s = b.ref().operands(b.ref().op(id));
             return std::vector<xdec::il::ExprId>(s.begin(), s.end());
           })
      .def("targets",
           [](const PyFunctionBox& b, xdec::il::OpId id) {
             const auto s = b.ref().targets(b.ref().op(id));
             return std::vector<xdec::il::BlockId>(s.begin(), s.end());
           })
      .def("as_constant",
           [](const PyFunctionBox& b, xdec::il::ExprId id) -> std::optional<uint64_t> {
             uint64_t out = 0;
             if (b.ref().asConstant(id, out)) {
               return out;
             }
             return std::nullopt;
           })
      .def("has_value",
           [](const PyFunctionBox& b, xdec::il::ValueId id) { return b.ref().hasValue(id); })
      .def("has_op", [](const PyFunctionBox& b, xdec::il::OpId id) { return b.ref().hasOp(id); })
      .def("value_def",
           [](const PyFunctionBox& b, xdec::il::ValueId id) {
             return b.ref().value(id).definition;
           })
      .def("value_block",
           [](const PyFunctionBox& b, xdec::il::ValueId id) { return b.ref().value(id).block; })
      .def("value_type",
           [](const PyFunctionBox& b, xdec::il::ValueId id) { return b.ref().value(id).type; })
      .def("print_il", [](const PyFunctionBox& b) { return xdec::il::print(b.ref()); });

  py::class_<xdec::il::FunctionBuilder>(m_il, "FunctionBuilder")
      .def(py::init([](xdec::Arch arch, const xdec::il::RegisterFile& rf, uint64_t entryVa,
                       std::string name) {
             return std::make_unique<xdec::il::FunctionBuilder>(arch, rf, entryVa, std::move(name));
           }),
           py::arg("arch"), py::arg("registers"), py::arg("entry_va"), py::arg("name") = "")
      .def("create_block", &xdec::il::FunctionBuilder::createBlock, py::arg("va"))
      .def("set_insert_point", &xdec::il::FunctionBuilder::setInsertPoint, py::arg("block"))
      .def("set_current_va", &xdec::il::FunctionBuilder::setCurrentVa, py::arg("va"))
      .def("const", &xdec::il::FunctionBuilder::constant, py::arg("bits"), py::arg("value"))
      .def("boolean", &xdec::il::FunctionBuilder::boolean, py::arg("value"))
      .def("i8", &xdec::il::FunctionBuilder::i8)
      .def("i16", &xdec::il::FunctionBuilder::i16)
      .def("i32", &xdec::il::FunctionBuilder::i32)
      .def("i64", &xdec::il::FunctionBuilder::i64)
      .def("undef", &xdec::il::FunctionBuilder::undef)
      .def("entry_reg", &xdec::il::FunctionBuilder::entryReg)
      .def("unary", &xdec::il::FunctionBuilder::unary)
      .def("binary", &xdec::il::FunctionBuilder::binary)
      .def("add", &xdec::il::FunctionBuilder::add)
      .def("sub", &xdec::il::FunctionBuilder::sub)
      .def("mul", &xdec::il::FunctionBuilder::mul)
      .def("and_", &xdec::il::FunctionBuilder::and_)
      .def("or_", &xdec::il::FunctionBuilder::or_)
      .def("xor_", &xdec::il::FunctionBuilder::xor_)
      .def("shl", &xdec::il::FunctionBuilder::shl)
      .def("lshr", &xdec::il::FunctionBuilder::lshr)
      .def("ashr", &xdec::il::FunctionBuilder::ashr)
      .def("rotr", &xdec::il::FunctionBuilder::rotr)
      .def("rotl", &xdec::il::FunctionBuilder::rotl)
      .def("cmp", &xdec::il::FunctionBuilder::cmp)
      .def("zext", &xdec::il::FunctionBuilder::zext)
      .def("sext", &xdec::il::FunctionBuilder::sext)
      .def("trunc", &xdec::il::FunctionBuilder::trunc)
      .def("bitcast", &xdec::il::FunctionBuilder::bitcast)
      .def("extract", &xdec::il::FunctionBuilder::extract)
      .def("concat", &xdec::il::FunctionBuilder::concat)
      .def("select", &xdec::il::FunctionBuilder::select)
      .def("read_reg", &xdec::il::FunctionBuilder::readReg)
      .def("write_reg", &xdec::il::FunctionBuilder::writeReg)
      .def("load", &xdec::il::FunctionBuilder::load, py::arg("width_bits"), py::arg("address"))
      .def("store", &xdec::il::FunctionBuilder::store, py::arg("width_bits"), py::arg("address"),
           py::arg("value"))
      .def("branch", &xdec::il::FunctionBuilder::branch)
      .def("cond_branch", &xdec::il::FunctionBuilder::condBranch)
      .def("indirect_branch",
           [](xdec::il::FunctionBuilder& b, xdec::il::ExprId target,
              const std::vector<xdec::il::BlockId>& targets) {
             return b.indirectBranch(target, targets);
           },
           py::arg("target"), py::arg("targets") = std::vector<xdec::il::BlockId>{})
      .def("call",
           [](xdec::il::FunctionBuilder& b, xdec::il::ExprId target,
              const std::vector<xdec::il::ExprId>& args, xdec::il::Type retType) {
             return b.call(target, args, retType);
           },
           py::arg("target"), py::arg("args") = std::vector<xdec::il::ExprId>{},
           py::arg("result_type") = xdec::il::Type::integer(64))
      .def("call_void",
           [](xdec::il::FunctionBuilder& b, xdec::il::ExprId target,
              const std::vector<xdec::il::ExprId>& args) {
             return b.callVoid(target, args);
           },
           py::arg("target"), py::arg("args") = std::vector<xdec::il::ExprId>{})
      .def("ret", &xdec::il::FunctionBuilder::ret, py::arg("value") = xdec::il::ExprId{})
      .def(
          "finalize",
          [](xdec::il::FunctionBuilder& b, xdec::il::Maturity m) {
            auto box = std::make_shared<PyFunctionBox>();
            box->fn = unwrap(b.finalize(m));
            return box;
          },
          py::arg("maturity") = xdec::il::Maturity::Cfg);

  py::enum_<xdec::il::ExecStop>(m_il, "ExecStop")
      .value("Branch", xdec::il::ExecStop::Branch)
      .value("CondBranch", xdec::il::ExecStop::CondBranch)
      .value("IndirectBranch", xdec::il::ExecStop::IndirectBranch)
      .value("Call", xdec::il::ExecStop::Call)
      .value("Return", xdec::il::ExecStop::Return)
      .value("Unreachable", xdec::il::ExecStop::Unreachable)
      .value("Unimplemented", xdec::il::ExecStop::Unimplemented)
      .value("Intrinsic", xdec::il::ExecStop::Intrinsic)
      .value("Interrupted", xdec::il::ExecStop::Interrupted)
      .value("Error", xdec::il::ExecStop::Error);

  py::class_<xdec::il::ConcreteValue>(m_il, "ConcreteValue")
      .def(py::init<>())
      .def(py::init([](uint64_t lo, uint64_t hi) { return xdec::il::ConcreteValue{lo, hi}; }),
           py::arg("lo"), py::arg("hi") = 0)
      .def_readwrite("lo", &xdec::il::ConcreteValue::lo)
      .def_readwrite("hi", &xdec::il::ConcreteValue::hi);

  py::class_<xdec::il::ExecOutcome>(m_il, "ExecOutcome")
      .def_readonly("stop", &xdec::il::ExecOutcome::stop)
      .def_readonly("va", &xdec::il::ExecOutcome::va)
      .def_readonly("target", &xdec::il::ExecOutcome::target)
      .def_readonly("fallthrough", &xdec::il::ExecOutcome::fallthrough)
      .def_readonly("condition", &xdec::il::ExecOutcome::condition)
      .def_readonly("return_value", &xdec::il::ExecOutcome::returnValue)
      .def_readonly("detail", &xdec::il::ExecOutcome::detail);

  py::class_<xdec::il::ExecMemory, std::shared_ptr<xdec::il::ExecMemory>>(m_il, "ExecMemory")
      .def(py::init<>())
      .def("seed",
           [](xdec::il::ExecMemory& mem, uint64_t addr, const py::bytes& data) {
             const std::string raw = data;
             mem.seed(addr, std::span<const std::byte>(
                                reinterpret_cast<const std::byte*>(raw.data()), raw.size()));
           })
      .def("read",
           [](const xdec::il::ExecMemory& mem, uint64_t addr, unsigned bytes) {
             return unwrap(mem.read(addr, bytes)).lo;
           })
      .def("write",
           [](xdec::il::ExecMemory& mem, uint64_t addr, unsigned bytes, uint64_t value) {
             unwrapVoid(mem.write(addr, bytes, xdec::il::ConcreteValue{value, 0}));
           })
      .def("clear_delta", &xdec::il::ExecMemory::clearDelta);

  py::class_<PyInterpreter>(m_il, "Interpreter")
      .def(py::init<std::shared_ptr<PyFunctionBox>, std::shared_ptr<xdec::il::ExecMemory>,
                    std::shared_ptr<PyLayeredMemory>>(),
           py::arg("function"), py::arg("exec_memory") = nullptr, py::arg("memory") = nullptr)
      .def_property_readonly("memory", [](const PyInterpreter& pi) { return pi.mem; })
      .def("write_register",
           [](PyInterpreter& pi, xdec::il::RegId reg, uint64_t val) {
             pi.interp->writeRegister(reg, xdec::il::ConcreteValue{val, 0});
           })
      .def("read_register",
           [](const PyInterpreter& pi, xdec::il::RegId reg) {
             return pi.interp->readRegister(reg).lo;
           })
      .def("run_block",
           [](PyInterpreter& pi, xdec::il::BlockId block) { return pi.interp->runBlock(block); })
      .def("run_function",
           [](PyInterpreter& pi, std::optional<xdec::il::BlockId> entry,
              uint64_t returnSentinelVa, std::size_t maxSteps) {
             const xdec::il::BlockId b =
                 entry.has_value() ? *entry : pi.fnBox->ref().entryBlock();
             return pi.interp->runFunction(b, {}, returnSentinelVa, maxSteps);
           },
           py::arg("entry") = std::nullopt, py::arg("return_sentinel_va") = 0,
           py::arg("max_steps") = 1'000'000)
      .def("call",
           [](PyInterpreter& pi, const std::vector<uint64_t>& args,
              std::optional<uint64_t> stackTop, std::optional<xdec::analysis::AbiSpec> abi,
              uint64_t returnSentinelVa, std::size_t maxSteps,
              std::unordered_map<uint64_t, std::shared_ptr<PyFunctionBox>> subfunctions)
               -> uint64_t {
             const xdec::il::Function& fn = pi.fnBox->ref();
             const auto& rf = fn.registers();
             const auto seedArgs = [&](xdec::il::Interpreter& interp,
                                       const xdec::il::Function& targetFn,
                                       const std::vector<uint64_t>& callArgs,
                                       std::optional<uint64_t> spVal) {
               const auto& trf = targetFn.registers();
               if (abi.has_value()) {
                 for (std::size_t i = 0; i < callArgs.size() && i < abi->intArgRegs.size(); ++i) {
                   if (trf.contains(abi->intArgRegs[i])) {
                     interp.writeRegister(abi->intArgRegs[i],
                                          xdec::il::ConcreteValue{callArgs[i], 0});
                   }
                 }
                 if (spVal.has_value() && abi->stackPointer.valid() &&
                     trf.contains(abi->stackPointer)) {
                   interp.writeRegister(abi->stackPointer,
                                        xdec::il::ConcreteValue{*spVal, 0});
                 }
               } else {
                 for (std::size_t i = 0; i < callArgs.size() && i < 8; ++i) {
                   xdec::il::RegId r = trf.find(std::format("x{}", i));
                   if (!r.valid()) {
                     r = trf.find(std::format("r{}", i));
                   }
                   if (r.valid()) {
                     interp.writeRegister(r, xdec::il::ConcreteValue{callArgs[i], 0});
                   }
                 }
                 if (spVal.has_value()) {
                   for (xdec::il::RegId id{0}; id.asSize() < trf.size();
                        id = xdec::il::RegId{id.index() + 1}) {
                     if (trf[id].regClass == xdec::il::RegClass::StackPointer &&
                         !trf[id].isSubRegister()) {
                       interp.writeRegister(id, xdec::il::ConcreteValue{*spVal, 0});
                       break;
                     }
                   }
                 }
               }
             };

             seedArgs(*pi.interp, fn, args, stackTop);

             xdec::il::Interpreter::CallHook hook;
             if (!subfunctions.empty()) {
               uint64_t nestedSp = stackTop.value_or(0x20080000ULL) - 0x10000ULL;
               hook = [&](uint64_t targetVa,
                          std::span<const xdec::il::ConcreteValue> callArgs,
                          xdec::il::ConcreteValue& result) -> bool {
                 const auto it = subfunctions.find(targetVa);
                 if (it == subfunctions.end() || !it->second) {
                   return false;
                 }
                 const xdec::il::Function& callee = it->second->ref();
                 xdec::il::Interpreter subInterp(callee, pi.mem.get());
                 if (callArgs.empty()) {
                   const auto& crf = callee.registers();
                   for (xdec::il::RegId id{0}; id.asSize() < crf.size();
                        id = xdec::il::RegId{id.index() + 1}) {
                     if (!crf[id].isSubRegister() && rf.contains(id)) {
                       subInterp.writeRegister(id, pi.interp->readRegister(id));
                     }
                   }
                 } else {
                   std::vector<uint64_t> vals;
                   vals.reserve(callArgs.size());
                   for (const auto& v : callArgs) {
                     vals.push_back(v.lo);
                   }
                   nestedSp -= 0x1000ULL;
                   seedArgs(subInterp, callee, vals, nestedSp);
                 }
                 const xdec::il::ExecOutcome subOut =
                     subInterp.runFunction(callee.entryBlock(), hook, returnSentinelVa, maxSteps);
                 if (subOut.stop != xdec::il::ExecStop::Return) {
                   return false;
                 }
                 if (callArgs.empty()) {
                   const auto& crf = callee.registers();
                   for (xdec::il::RegId id{0}; id.asSize() < crf.size();
                        id = xdec::il::RegId{id.index() + 1}) {
                     if (!crf[id].isSubRegister() && rf.contains(id) &&
                         (!abi.has_value() || !abi->isCalleeSaved(id))) {
                       pi.interp->writeRegister(id, subInterp.readRegister(id));
                     }
                   }
                 }
                 if (subOut.returnValue.has_value()) {
                   result = *subOut.returnValue;
                 } else if (abi.has_value() && !abi->intRetRegs.empty()) {
                   result = subInterp.readRegister(abi->intRetRegs.front());
                 } else if (const auto r0 = callee.registers().find("r0"); r0.valid()) {
                   result = subInterp.readRegister(r0);
                 } else if (const auto x0 = callee.registers().find("x0"); x0.valid()) {
                   result = subInterp.readRegister(x0);
                 }
                 return true;
               };
             }

             const xdec::il::ExecOutcome out =
                 pi.interp->runFunction(fn.entryBlock(), hook, returnSentinelVa, maxSteps);
             if (out.stop != xdec::il::ExecStop::Return) {
               throw std::runtime_error(
                   std::format("Interpreter.call stopped with {} at {:#x}: {}",
                               static_cast<int>(out.stop), out.va, out.detail));
             }
             if (out.returnValue.has_value()) {
               return out.returnValue->lo;
             }
             if (abi.has_value() && !abi->intRetRegs.empty()) {
               return pi.interp->readRegister(abi->intRetRegs.front()).lo;
             }
             if (const auto x0 = rf.find("x0"); x0.valid()) {
               return pi.interp->readRegister(x0).lo;
             }
             if (const auto r0 = rf.find("r0"); r0.valid()) {
               return pi.interp->readRegister(r0).lo;
             }
             return 0;
           },
           py::arg("args") = std::vector<uint64_t>{}, py::arg("stack_top") = std::nullopt,
           py::arg("abi") = std::nullopt, py::arg("return_sentinel_va") = 0,
           py::arg("max_steps") = 1'000'000,
           py::arg("subfunctions") =
               std::unordered_map<uint64_t, std::shared_ptr<PyFunctionBox>>{});
}

}  // namespace xdec::pybind
