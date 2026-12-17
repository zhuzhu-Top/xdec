// Cross-layer DEX <-> Native ELF (.so) JNI bridge resolver:
//   1. Exact static registration matching (`Java_<pkg>_<cls>_<method>[__<sig>]`)
//   2. Relocated `JNINativeMethod { name, signature, fnPtr }` triplet discovery
//      in `.data.rel.ro` / `.data` / `.rodata` of `.so` images with `JNI_OnLoad`.
#pragma once

#include <cstdint>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "xdec/binary/image.h"
#include "xdec/dex/dex_workspace.h"
#include "xdec/support/result.h"

namespace xdec::dex {

struct JniBinding {
  std::string classDescriptor;
  std::string methodName;
  std::string protoDescriptor;
  std::string javaDescriptor;
  /// "exact_export" | "register_natives_table" | "unresolved"
  std::string resolutionKind;
  std::string soName;
  std::string nativeSymbol;
  uint64_t nativeVa = 0;
  uint64_t tableSlotVa = 0;  // non-zero for register_natives_table evidence
};

/// Encodes a Dalvik `(classDescriptor, methodName, protoDescriptor)` according
/// to the JNI static registration naming specification (`_1`, `_2`, `_3`).
[[nodiscard]] std::string mangleJniStaticName(std::string_view classDescriptor,
                                              std::string_view methodName,
                                              std::string_view protoDescriptor = {},
                                              bool includeOverloadSig = false);

/// Resolves all `ACC_NATIVE` methods in `workspace` (optionally filtered by
/// `classFilter`) against the provided loaded `.so` `BinaryImage`s.
[[nodiscard]] Result<std::vector<JniBinding>> resolveJniBridges(
    DexWorkspace& workspace,
    const std::vector<std::pair<std::string, const binary::BinaryImage*>>& nativeLibs,
    std::string_view classFilter = {});

}  // namespace xdec::dex
