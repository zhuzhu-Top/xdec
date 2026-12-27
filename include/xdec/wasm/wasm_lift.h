// WebAssembly (WASM 1.0 + sign-ext + bulk-memory) binary parser and native
// structured lifter.
//
// Like `src/dex/` (Dalvik), WASM is a typed operand-stack bytecode VM with
// structured control flow (`block`/`loop`/`if`/`else`/`end`) rather than a
// bit-pattern register CPU ISA, so it lifts directly to `xdec::il::Function`
// and feeds straight into `decompileFromIL()`.
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <unordered_map>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/decompile/from_il.h"
#include "xdec/devirt/memory.h"
#include "xdec/il/function.h"
#include "xdec/pass/pass.h"
#include "xdec/support/result.h"
#include "xdec/types/database.h"

namespace xdec::wasm {

enum class ValType : uint8_t {
  I32 = 0x7F,
  I64 = 0x7E,
  F32 = 0x7D,
  F64 = 0x7C,
  V128 = 0x7B,
  FuncRef = 0x70,
  ExternRef = 0x6F,
};

struct FuncType {
  std::vector<ValType> params;
  std::vector<ValType> results;
};

struct WasmImport {
  std::string module;
  std::string name;
  uint8_t kind = 0;  // 0=func, 1=table, 2=mem, 3=global
  uint32_t typeIndex = 0;  // valid when kind == 0
  ValType globalType = ValType::I32;
  bool globalMutable = false;
};

struct WasmGlobal {
  ValType type = ValType::I32;
  bool isMutable = false;
  uint64_t initValue = 0;
  bool hasInitValue = false;
};

struct WasmDataSegment {
  uint32_t memIndex = 0;
  uint64_t offset = 0;
  bool passive = false;
  std::vector<uint8_t> data;
};

struct WasmExport {
  std::string name;
  uint8_t kind = 0;  // 0=func, 1=table, 2=mem, 3=global
  uint32_t index = 0;
};

struct WasmTableElement {
  uint32_t tableIndex = 0;
  uint32_t offset = 0;
  std::vector<uint32_t> funcIndices;
};

struct WasmFunctionBody {
  uint32_t funcIndex = 0;  // global index space (importedFuncs + codeIndex)
  uint32_t codeIndex = 0;  // 0-based index into WasmModule::functions
  uint32_t typeIndex = 0;
  std::string exportName;
  std::string debugName;
  std::vector<ValType> extraLocals;
  std::vector<uint8_t> code;
};

struct WasmModule {
  std::vector<FuncType> types;
  std::vector<WasmImport> imports;
  uint32_t numImportedFuncs = 0;
  uint32_t numImportedGlobals = 0;
  std::vector<uint32_t> functionTypeIndices;
  std::vector<WasmGlobal> globals;
  std::vector<WasmExport> exports;
  std::vector<WasmTableElement> elements;
  std::vector<WasmDataSegment> dataSegments;
  std::optional<uint32_t> startFuncIndex;
  uint32_t initialMemoryPages = 0;
  std::vector<WasmFunctionBody> functions;

  [[nodiscard]] const FuncType* funcTypeForGlobalIndex(uint32_t globalFuncIdx) const noexcept;
  [[nodiscard]] std::string funcName(uint32_t globalFuncIdx) const;
  [[nodiscard]] const WasmFunctionBody* findFunction(uint32_t globalFuncIdx) const noexcept;
  [[nodiscard]] std::optional<std::size_t> findCodeIndexByName(std::string_view name) const noexcept;
  [[nodiscard]] std::optional<uint32_t> findGlobalFuncIndexByName(std::string_view name) const noexcept;
};

struct WasmLiftedFunction {
  std::unique_ptr<il::RegisterFile> registers;
  std::unique_ptr<il::Function> function;
  analysis::AbiSpec abi;
  std::string name;
  uint64_t memBaseVa = 0x10000000ULL;
};

struct WasmMemoryLayout {
  devirt::LayeredByteReader layeredMemory;
  devirt::MemoryRegionMap regions;
  uint64_t memBaseVa = 0x10000000ULL;
};

/// Parses a binary `.wasm` module (magic `\0asm`, version 1).
[[nodiscard]] Result<WasmModule> parseModule(std::span<const std::byte> bytes);

/// Lifts a single function in `module` (by 0-based index into `module.functions`)
/// into `xdec::il::Function` at `Maturity::Cfg`, ready for `decompileFromIL()`.
[[nodiscard]] Result<WasmLiftedFunction> liftFunction(const WasmModule& module,
                                                      std::size_t functionIndex,
                                                      uint64_t memBaseVa = 0x10000000ULL);

/// Lifts a defined function by its WASM global function index (`>= numImportedFuncs`).
[[nodiscard]] Result<WasmLiftedFunction> liftFunctionByGlobalIndex(
    const WasmModule& module, uint32_t globalFuncIndex, uint64_t memBaseVa = 0x10000000ULL);

/// Builds a `LayeredByteReader` + `MemoryRegionMap` populated with active data
/// segments mapped at `memBaseVa + segment.offset`.
[[nodiscard]] WasmMemoryLayout buildMemory(const WasmModule& module,
                                           uint64_t memBaseVa = 0x10000000ULL,
                                           bool immutableData = false);

/// Builds a `TypeDatabase` containing exact function prototypes for every
/// imported and defined function in `module`, enabling `apply-types` to trim
/// call arguments and recover clean signatures. Optional `customNames` maps
/// `"module.name"` or default `funcName()` to a caller-supplied C identifier.
[[nodiscard]] types::TypeDatabase buildTypeDatabase(
    const WasmModule& module,
    const std::unordered_map<std::string, std::string>& customNames = {});

/// Synthetic VA stride allocated per WASM function index during IL lifting.
inline constexpr uint64_t kWasmFuncVaStride = 0x100000ULL;

/// Synthetic linear-memory base VA for mutable WASM globals (`g[i]` at base + i*8).
inline constexpr uint64_t kWasmGlobalsBaseVa = 0x0F000000ULL;
inline constexpr uint64_t kWasmGlobalSlotStride = 8ULL;

struct WasmCallSite {
  uint32_t callerFuncIndex = 0;
  uint32_t callerCodeIndex = 0;
  uint32_t calleeFuncIndex = 0;  // valid when !isIndirect
  uint32_t typeIndex = 0;        // valid when isIndirect
  uint32_t codeOffset = 0;
  bool isIndirect = false;
};

struct WasmConstRef {
  uint32_t funcIndex = 0;
  uint32_t codeIndex = 0;
  uint32_t codeOffset = 0;
  uint64_t value = 0;
  bool isMemOffset = false;
};

/// Fast bytecode scan returning all direct and indirect call sites in a function.
[[nodiscard]] std::vector<WasmCallSite> scanCallSites(const WasmModule& module,
                                                      std::size_t codeIndex);

/// Finds all direct call sites across `module` targeting `targetGlobalFuncIdx`.
[[nodiscard]] std::vector<WasmCallSite> findCallers(const WasmModule& module,
                                                    uint32_t targetGlobalFuncIdx,
                                                    std::size_t limit = 500);

/// Finds all `i32.const` / `i64.const` / memory-offset references in `[rangeStart, rangeEnd]`.
[[nodiscard]] std::vector<WasmConstRef> findConstXrefs(const WasmModule& module,
                                                       uint64_t rangeStart,
                                                       uint64_t rangeEnd,
                                                       std::size_t limit = 500);

/// Generic heuristic detecting candidate OLLVM/CFF state-machine local registers
/// from lifted WASM IL (ranked by distinct non-zero 32-bit constant writes).
[[nodiscard]] std::vector<il::RegId> detectCffStateRegs(const il::Function& fn,
                                                        std::size_t minDistinct = 2);

/// Resolves the display C name for `globalFuncIdx`, applying optional
/// `customNames` overrides (`"module.name"` or default `funcName`).
[[nodiscard]] std::string resolveFuncName(
    const WasmModule& module, uint32_t globalFuncIdx,
    const std::unordered_map<std::string, std::string>& customNames = {});

/// Builds a `pass::NameAt` callback resolving synthetic WASM function VAs back
/// to their C display names (applying `customNames` overrides).
[[nodiscard]] pass::NameAt makeSymbolResolver(
    const WasmModule& module,
    const std::unordered_map<std::string, std::string>& customNames = {});

/// Prepends `extern` declarations and `// wasm import "mod"."name"` provenance
/// comments for any WASM host imports referenced in `cSource`.
[[nodiscard]] std::string annotateHostImports(
    const WasmModule& module, std::string cSource,
    const std::unordered_map<std::string, std::string>& customNames = {});

/// Unified high-level WASM decompilation & anti-OLLVM specialization options,
/// shared by CLI (`xdec decompile`), QuickJS (`js_bind_wasm`), and Python bindings.
struct WasmDecompileOptions {
  bool immutableData = false;
  bool specialize = false;
  bool autoStateRegs = true;
  std::vector<std::string> stateRegNames;
  std::size_t maxNodes = 8192;
  bool captureAst = true;
  uint64_t memBaseVa = 0x10000000ULL;
  std::unordered_map<std::string, std::string> customNames;
};

struct WasmDecompileResult {
  std::string name;
  std::string cSource;
  std::size_t specializedBlocks = 0;
  std::size_t labeledBlocks = 0;
  std::vector<std::string> usedStateRegs;
  std::unique_ptr<il::Function> function;
  std::optional<emit::HlFunction> ast;
};

/// End-to-end WASM function decompilation (lift -> local-simplify -> optional
/// Specializer anti-OLLVM -> decompileFromIL -> annotateHostImports).
[[nodiscard]] Result<WasmDecompileResult> decompileFunction(
    const WasmModule& module, std::size_t codeIndex,
    const WasmDecompileOptions& options = {});

}  // namespace xdec::wasm
