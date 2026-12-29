#include "common.h"

#include <pybind11/functional.h>
#include <pybind11/stl.h>

#include <filesystem>
#include <memory>
#include <optional>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/devirt/memory.h"
#include "xdec/devirt/oracle.h"
#include "xdec/devirt/specializer.h"
#include "xdec/devirt/verifier.h"

namespace xdec::pybind {

void bindDevirt(py::module_& m) {
  py::enum_<xdec::devirt::RegionKind>(m, "RegionKind")
      .value("ImmutableData", xdec::devirt::RegionKind::ImmutableData)
      .value("PrivateRegFile", xdec::devirt::RegionKind::PrivateRegFile)
      .value("PrivateStack", xdec::devirt::RegionKind::PrivateStack)
      .value("ExternalMemory", xdec::devirt::RegionKind::ExternalMemory);

  py::class_<xdec::devirt::MemoryRegion>(m, "MemoryRegion")
      .def(py::init([](std::string name, xdec::devirt::RegionKind kind,
                       std::optional<uint64_t> fixedBase,
                       std::optional<xdec::il::RegId> baseReg, uint64_t size,
                       bool callClobbered) {
             return xdec::devirt::MemoryRegion{std::move(name), kind, fixedBase, baseReg, size,
                                               callClobbered};
           }),
           py::arg("name"), py::arg("kind"), py::arg("fixed_base") = std::nullopt,
           py::arg("base_reg") = std::nullopt, py::arg("size") = 0,
           py::arg("call_clobbered") = false)
      .def_readwrite("name", &xdec::devirt::MemoryRegion::name)
      .def_readwrite("kind", &xdec::devirt::MemoryRegion::kind)
      .def_readwrite("fixed_base", &xdec::devirt::MemoryRegion::fixedBase)
      .def_readwrite("base_reg", &xdec::devirt::MemoryRegion::baseReg)
      .def_readwrite("size", &xdec::devirt::MemoryRegion::size)
      .def_readwrite("call_clobbered", &xdec::devirt::MemoryRegion::callClobbered);

  py::class_<PyLayeredMemory, std::shared_ptr<PyLayeredMemory>>(m, "LayeredMemory")
      .def(py::init<>())
      .def(py::init([](const std::shared_ptr<PyImage>& img) {
             return img ? img->makeLayeredMemory() : std::make_shared<PyLayeredMemory>();
           }),
           py::arg("image") = nullptr)
      .def("add_overlay", &PyLayeredMemory::addOverlay, py::arg("base_va"), py::arg("data"),
           py::arg("immutable") = true)
      .def("read_bytes", &PyLayeredMemory::readBytes, py::arg("va"), py::arg("size"))
      .def("is_immutable", &PyLayeredMemory::isImmutable, py::arg("va"), py::arg("size"));

  py::class_<xdec::devirt::SpecializerState>(m, "SpecializerState")
      .def(py::init<>())
      .def("get", &xdec::devirt::SpecializerState::get)
      .def("set", &xdec::devirt::SpecializerState::set)
      .def("clear", &xdec::devirt::SpecializerState::clear);

  m.def(
      "specialize",
      [](const std::shared_ptr<PyFunctionBox>& fnBox,
         const std::unordered_map<uint32_t, uint64_t>& initialRegs,
         const std::vector<xdec::il::RegId>& stateRegs,
         std::optional<std::function<std::string(uint64_t, const xdec::devirt::SpecializerState&)>>
             stateKeyFn,
         const std::shared_ptr<PyLayeredMemory>& memory, std::size_t maxNodes,
         const std::vector<std::pair<xdec::il::RegId, int64_t>>& stateSlots)
          -> std::shared_ptr<PyFunctionBox> {
        if (!fnBox || !fnBox->fn) {
          throw std::runtime_error("specialize: function is null or already consumed");
        }
        xdec::devirt::SpecializerOptions opts;
        for (const auto& [regIdx, val] : initialRegs) {
          opts.initialState.set(xdec::il::RegId{regIdx}, val);
        }
        opts.stateRegs = stateRegs;
        for (const auto& [baseReg, offset] : stateSlots) {
          opts.stateSlots.push_back(xdec::devirt::StateSlot{baseReg, offset});
        }
        if (stateKeyFn.has_value()) {
          opts.stateKeyFn = *stateKeyFn;
        }
        if (memory) {
          opts.memory = &memory->native();
        }
        opts.maxNodes = maxNodes;
        auto out = std::make_shared<PyFunctionBox>();
        out->fn = unwrap(xdec::devirt::Specializer::run(fnBox->ref(), opts));
        return out;
      },
      py::arg("function"), py::arg("initial_regs") = std::unordered_map<uint32_t, uint64_t>{},
      py::arg("state_regs") = std::vector<xdec::il::RegId>{},
      py::arg("state_key_fn") = std::nullopt, py::arg("memory") = nullptr,
      py::arg("max_nodes") = 4096,
      py::arg("state_slots") = std::vector<std::pair<xdec::il::RegId, int64_t>>{});

  py::class_<xdec::devirt::DiffVector>(m, "DiffVector")
      .def(py::init([](std::vector<uint64_t> args, uint64_t stackTop,
                       std::optional<uint64_t> expectedReturn) {
             return xdec::devirt::DiffVector{std::move(args), stackTop, expectedReturn};
           }),
           py::arg("args") = std::vector<uint64_t>{}, py::arg("stack_top") = 0,
           py::arg("expected_return") = std::nullopt)
      .def_readwrite("args", &xdec::devirt::DiffVector::args)
      .def_readwrite("stack_top", &xdec::devirt::DiffVector::stackTop)
      .def_readwrite("expected_return", &xdec::devirt::DiffVector::expectedReturn);

  py::class_<xdec::devirt::DiffReport>(m, "DiffReport")
      .def_readonly("vectors_checked", &xdec::devirt::DiffReport::vectorsChecked)
      .def_readonly("matched", &xdec::devirt::DiffReport::matched)
      .def_readonly("detail", &xdec::devirt::DiffReport::detail);

  m.def(
      "diff_verify",
      [](const std::shared_ptr<PyFunctionBox>& baseline,
         const std::shared_ptr<PyFunctionBox>& candidate,
         const std::vector<xdec::devirt::DiffVector>& vectors,
         const std::shared_ptr<PyLayeredMemory>& memory,
         std::optional<xdec::analysis::AbiSpec> abi, uint64_t returnSentinelVa) {
        if (!baseline || !baseline->fn || !candidate || !candidate->fn) {
          throw std::runtime_error("diff_verify: baseline or candidate function is null");
        }
        return unwrap(xdec::devirt::DiffVerifier::verify(
            baseline->ref(), candidate->ref(), vectors, memory ? &memory->native() : nullptr,
            abi.has_value() ? &*abi : nullptr, returnSentinelVa));
      },
      py::arg("baseline"), py::arg("candidate"), py::arg("vectors"), py::arg("memory") = nullptr,
      py::arg("abi") = std::nullopt, py::arg("return_sentinel_va") = 0);

  m.def(
      "observed_trace_targets",
      [](const std::string& tracedbDir, uint64_t sourcePc) {
        return unwrap(xdec::devirt::RuntimeOracle::observedTargets(
            std::filesystem::path{tracedbDir}, sourcePc));
      },
      py::arg("tracedb_dir"), py::arg("source_pc"));
}

}  // namespace xdec::pybind
