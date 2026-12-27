#include "common.h"

namespace xdec::pybind {

void registerXdecModule(py::module_& m) {
  m.doc() = "xdec: programmable decompilation, IR lifting, AST inspection, APK/DEX/JNI, and IL execution";

  py::enum_<xdec::Arch>(m, "Arch")
      .value("Unknown", xdec::Arch::Unknown)
      .value("AArch64", xdec::Arch::AArch64)
      .value("Arm32", xdec::Arch::Arm32)
      .value("Thumb", xdec::Arch::Thumb)
      .value("X86", xdec::Arch::X86)
      .value("X86_64", xdec::Arch::X86_64)
      .value("RiscV32", xdec::Arch::RiscV32)
      .value("RiscV64", xdec::Arch::RiscV64)
      .value("Dalvik", xdec::Arch::Dalvik)
      .value("Wasm32", xdec::Arch::Wasm32)
      .value("Custom32", xdec::Arch::Custom32)
      .value("Custom64", xdec::Arch::Custom64);

  // Registration order keeps cross-domain parameter types (RegId, AbiSpec,
  // LayeredMemory, Image) registered before dependent functions/constructors.
  bindIl(m);
  bindAst(m);
  bindAnalysis(m);
  bindDevirt(m);
  bindImage(m);
  bindDex(m);
  bindWasm(m);
  bindExec(m);
  bindHelp(m);
}

}  // namespace xdec::pybind
