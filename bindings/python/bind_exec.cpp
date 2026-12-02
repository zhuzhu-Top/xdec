#include "common.h"

#include <pybind11/stl.h>

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <optional>
#include <span>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include "xdec/il/interp.h"

namespace xdec::pybind {

namespace {

/// Concrete execution memory combining fast page-backed writable regions,
/// copy-on-write deltas, and on-demand fallback reads from `PyLayeredMemory`.
class PyExecMemory final : public xdec::il::ExecMemoryBackend {
 public:
  explicit PyExecMemory(std::shared_ptr<PyLayeredMemory> layered)
      : layered_(std::move(layered)) {}

  void addWritableRegion(uint64_t base, std::size_t size) {
    if (size == 0) {
      return;
    }
    std::vector<std::byte> zeros(size, std::byte{0});
    local_.seed(base, zeros);
  }

  [[nodiscard]] bool mapped(uint64_t address, uint64_t size) const override {
    if (size == 0) {
      return true;
    }
    if (local_.mapped(address, size)) {
      return true;
    }
    for (uint64_t i = 0; i < size; ++i) {
      const uint64_t va = address + i;
      if (local_.mapped(va, 1) || delta_.contains(va)) {
        continue;
      }
      std::byte probe{};
      if (!layered_ || !layered_->native().read(va, std::span<std::byte>(&probe, 1)).hasValue()) {
        return false;
      }
    }
    return true;
  }

  [[nodiscard]] xdec::Result<xdec::il::ConcreteValue> read(uint64_t address,
                                                           unsigned bytes) const override {
    if (bytes == 0 || bytes > 16) {
      return xdec::err(xdec::DiagCode::Internal, "invalid read width");
    }
    if (local_.mapped(address, bytes)) {
      return local_.read(address, bytes);
    }
    xdec::il::ConcreteValue value{};
    for (unsigned i = 0; i < bytes; ++i) {
      const uint64_t va = address + i;
      std::byte b{};
      if (const auto it = delta_.find(va); it != delta_.end()) {
        b = it->second;
      } else if (local_.mapped(va, 1)) {
        XDEC_TRY(const xdec::il::ConcreteValue localByte, local_.read(va, 1));
        b = static_cast<std::byte>(localByte.lo & 0xffu);
      } else if (layered_ && layered_->native().read(va, std::span<std::byte>(&b, 1)).hasValue()) {
        // read from layered memory
      } else {
        return xdec::err(xdec::Diag{xdec::DiagCode::UnmappedAddress, "read of unmapped bytes"}
                             .at(address));
      }
      const auto u = static_cast<uint64_t>(std::to_integer<uint8_t>(b));
      if (i < 8) {
        value.lo |= u << (i * 8);
      } else {
        value.hi |= u << ((i - 8) * 8);
      }
    }
    return value;
  }

  [[nodiscard]] xdec::Result<void> write(uint64_t address, unsigned bytes,
                                         xdec::il::ConcreteValue value) override {
    if (bytes == 0 || bytes > 16) {
      return xdec::err(xdec::DiagCode::Internal, "invalid write width");
    }
    if (local_.mapped(address, bytes)) {
      return local_.write(address, bytes, value);
    }
    if (!mapped(address, bytes)) {
      return xdec::err(xdec::Diag{xdec::DiagCode::UnmappedAddress, "write of unmapped bytes"}
                           .at(address));
    }
    for (unsigned i = 0; i < bytes; ++i) {
      const uint64_t va = address + i;
      const uint64_t byte =
          i < 8 ? (value.lo >> (i * 8)) & 0xffu : (value.hi >> ((i - 8) * 8)) & 0xffu;
      if (local_.mapped(va, 1)) {
        XDEC_TRY_VOID(local_.write(va, 1, xdec::il::ConcreteValue{byte, 0}));
      } else {
        delta_[va] = static_cast<std::byte>(byte);
      }
    }
    return xdec::ok();
  }

  [[nodiscard]] py::bytes readBytes(uint64_t va, std::size_t size) const {
    std::string out(size, '\0');
    for (std::size_t i = 0; i < size;) {
      const std::size_t chunk = std::min<std::size_t>(8, size - i);
      auto val = read(va + i, static_cast<unsigned>(chunk));
      if (!val) {
        throw std::runtime_error(val.error().format());
      }
      uint64_t lo = val->lo;
      for (std::size_t j = 0; j < chunk; ++j) {
        out[i + j] = static_cast<char>((lo >> (j * 8)) & 0xffu);
      }
      i += chunk;
    }
    return py::bytes(out);
  }

 private:
  std::shared_ptr<PyLayeredMemory> layered_;
  xdec::il::ExecMemory local_;
  std::unordered_map<uint64_t, std::byte> delta_;
};

struct PyExecResult {
  std::string stop;
  uint64_t va = 0;
  uint64_t target = 0;
  std::optional<uint64_t> returnValue;
  std::string detail;
  std::unordered_map<std::string, uint64_t> regs;
  std::shared_ptr<PyExecMemory> memory;

  [[nodiscard]] py::bytes readBytes(uint64_t addr, std::size_t size) const {
    if (!memory) {
      throw std::runtime_error("ExecResult has no memory");
    }
    return memory->readBytes(addr, size);
  }
};

}  // namespace

void bindExec(py::module_& m) {
  py::class_<PyExecResult>(m, "ExecResult")
      .def_readonly("stop", &PyExecResult::stop)
      .def_readonly("va", &PyExecResult::va)
      .def_readonly("target", &PyExecResult::target)
      .def_readonly("return_value", &PyExecResult::returnValue)
      .def_readonly("detail", &PyExecResult::detail)
      .def_readonly("regs", &PyExecResult::regs)
      .def("read_bytes", &PyExecResult::readBytes, py::arg("va"), py::arg("size"));

  m.def(
      "execute",
      [](const std::shared_ptr<PyFunctionBox>& fnBox,
         const std::unordered_map<std::string, uint64_t>& regs,
         const std::shared_ptr<PyLayeredMemory>& memory,
         const std::vector<std::pair<uint64_t, std::size_t>>& writableRegions,
         const std::vector<std::string>& nopIntrinsics, uint64_t returnSentinelVa,
         std::size_t maxSteps) -> PyExecResult {
        const auto& fn = fnBox->ref();
        auto execMem = std::make_shared<PyExecMemory>(memory);
        for (const auto& [base, size] : writableRegions) {
          execMem->addWritableRegion(base, size);
        }

        xdec::il::Interpreter interp(fn, *execMem);
        const auto& rf = fn.registers();
        for (const auto& [name, val] : regs) {
          const xdec::il::RegId rid = rf.find(name);
          if (!rid.valid()) {
            throw std::invalid_argument("execute: unknown register '" + name + "'");
          }
          interp.writeRegister(rid, xdec::il::ConcreteValue{val, 0});
        }
        if (!nopIntrinsics.empty()) {
          std::unordered_set<std::string> allowed(nopIntrinsics.begin(), nopIntrinsics.end());
          interp.setIntrinsicHook(
              [allowed = std::move(allowed)](std::string_view name, xdec::il::Type,
                                             std::span<const xdec::il::ConcreteValue>,
                                             xdec::il::ConcreteValue& result) {
                if (allowed.contains(std::string{name})) {
                  result = xdec::il::ConcreteValue{0, 0};
                  return true;
                }
                return false;
              });
        }

        const xdec::il::ExecOutcome out =
            interp.runFunction(fn.entryBlock(), {}, returnSentinelVa, maxSteps);
        PyExecResult res;
        res.stop = std::string{xdec::il::toString(out.stop)};
        res.va = out.va;
        res.target = out.target;
        if (out.returnValue.has_value()) {
          res.returnValue = out.returnValue->lo;
        }
        res.detail = out.detail;
        res.memory = execMem;
        for (uint32_t i = 0; i < rf.size(); ++i) {
          const xdec::il::RegId rid{i};
          if (!rf[rid].isSubRegister()) {
            res.regs.emplace(std::string{rf.nameOf(rid)}, interp.readRegister(rid).lo);
          }
        }
        return res;
      },
      py::arg("function"), py::arg("regs") = std::unordered_map<std::string, uint64_t>{},
      py::arg("memory") = nullptr,
      py::arg("writable_regions") = std::vector<std::pair<uint64_t, std::size_t>>{},
      py::arg("nop_intrinsics") = std::vector<std::string>{}, py::arg("return_sentinel_va") = 0,
      py::arg("max_steps") = 1'000'000);
}

}  // namespace xdec::pybind
