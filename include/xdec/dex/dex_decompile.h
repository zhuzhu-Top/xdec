// End-to-end Android DEX decompilation driver:
//   DexLifter -> Adaptive Fast/Deep ObfuscationProfile pipeline ->
//   Dalvik LCA Type Inference -> Structurizer -> Java AST Lowering
//   (constructor folding + try/catch/finally + synchronized) -> JavaBackend.
#pragma once

#include <cstdint>
#include <string>
#include <unordered_map>
#include <vector>

#include "xdec/dex/dex_image.h"
#include "xdec/dex/dex_lift.h"
#include "xdec/dex/dex_workspace.h"
#include "xdec/pass/registry.h"
#include "xdec/support/result.h"

namespace xdec::dex {

struct DexType {
  enum class Kind : uint8_t {
    Unknown = 0,
    Void,
    Boolean,
    Byte,
    Short,
    Char,
    Int,
    Long,
    Float,
    Double,
    Null,
    Reference,
  };
  Kind kind = Kind::Unknown;
  std::string descriptor;  // populated when kind == Reference (e.g. "Ljava/lang/String;")

  [[nodiscard]] bool operator==(const DexType& o) const noexcept {
    return kind == o.kind && descriptor == o.descriptor;
  }
  [[nodiscard]] std::string toJavaName() const;
  [[nodiscard]] static DexType fromDescriptor(std::string_view desc);
};

struct DexTypeMap {
  /// Inferred Dalvik type for each SSA `ValueId::index()`.
  std::unordered_map<uint32_t, DexType> valueTypes;
  /// Inferred Dalvik type for each virtual register `vN` (for local declarations).
  std::vector<DexType> regTypes;
};

struct DexDecompileOptions {
  /// Force the full Deep Deobfuscation pipeline (SiMBA / Poly2 / KnownBits / SCCP / plugins)
  /// even when `ObfuscationProfile` classifies the method as clean R8/D8 code.
  bool forceDeep = false;
  /// Emit raw post-pass IL instead of Java source (`--dump-il`).
  bool dumpIl = false;
  /// Optional external plugin pass registry (e.g. ollvm_deobf or custom DEX plugins).
  const pass::Registry* extraRegistry = nullptr;
};

struct DexDecompileResult {
  std::string source;
  bool usedDeepPath = false;
  std::size_t blocks = 0;
  std::vector<std::string> memberReferences;
};

/// Runs worklist fixed-point Dalvik type inference with class-hierarchy LCA.
[[nodiscard]] DexTypeMap inferDexTypes(const il::Function& fn, const DexMethodContext& ctx,
                                       const DexWorkspace* workspace = nullptr);

/// Decompiles a single Dalvik method to Java (or IL when `options.dumpIl`).
[[nodiscard]] Result<DexDecompileResult> decompileDexMethod(
    const DexView& view, uint32_t methodIdx, uint32_t accessFlags, const DexCodeItem& code,
    const DexDecompileOptions& options = {}, const DexWorkspace* workspace = nullptr);

/// Decompiles an entire Dalvik class (package, header, fields, all methods) to Java.
[[nodiscard]] Result<DexDecompileResult> decompileDexClass(
    const DexView& view, uint32_t classDefIdx, const DexDecompileOptions& options = {},
    const DexWorkspace* workspace = nullptr);

}  // namespace xdec::dex
