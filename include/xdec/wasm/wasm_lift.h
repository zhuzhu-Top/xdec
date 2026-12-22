// Preliminary WebAssembly (WASM 1.0) binary parser and native structured lifter.
//
// Like `src/dex/` (Dalvik), WASM is a typed operand-stack bytecode VM with
// structured control flow (`block`/`loop`/`if`/`else`/`end`) rather than a
// bit-pattern register CPU ISA, so it lifts directly to `xdec::il::Function`
// and feeds straight into `decompileFromIL()`.
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <span>
#include <string>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/il/function.h"
#include "xdec/support/result.h"

namespace xdec::wasm {

enum class ValType : uint8_t {
  I32 = 0x7F,
  I64 = 0x7E,
  F32 = 0x7D,
  F64 = 0x7C,
  V128 = 0x7B,
};

struct FuncType {
  std::vector<ValType> params;
  std::vector<ValType> results;
};

struct WasmFunctionBody {
  uint32_t funcIndex = 0;
  uint32_t typeIndex = 0;
  std::string exportName;
  std::vector<ValType> extraLocals;
  std::vector<uint8_t> code;
};

struct WasmModule {
  std::vector<FuncType> types;
  std::vector<uint32_t> functionTypeIndices;
  std::vector<WasmFunctionBody> functions;
};

struct WasmLiftedFunction {
  std::unique_ptr<il::RegisterFile> registers;
  std::unique_ptr<il::Function> function;
  analysis::AbiSpec abi;
  std::string name;
};

/// Parses a binary `.wasm` module (magic `\0asm`, version 1).
[[nodiscard]] Result<WasmModule> parseModule(std::span<const std::byte> bytes);

/// Lifts a single function in `module` (by index into `module.functions`) into
/// `xdec::il::Function` at `Maturity::Cfg`, ready for `decompileFromIL()`.
[[nodiscard]] Result<WasmLiftedFunction> liftFunction(const WasmModule& module,
                                                      std::size_t functionIndex);

}  // namespace xdec::wasm
