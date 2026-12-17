// Lifts a Dalvik method into a standard `xdec::il::Function` (Arch::Dalvik)
// plus a `DexMethodContext` side-table holding managed descriptors and
// exception metadata (zero pollution of native machine-level `il::OpCode`s).
#pragma once

#include <cstdint>
#include <memory>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include "xdec/dex/dex_decode.h"
#include "xdec/dex/dex_image.h"
#include "xdec/il/function.h"
#include "xdec/support/result.h"

namespace xdec::dex {

struct DexParamInfo {
  uint16_t regIndex = 0;  // virtual register index `vN`
  bool isWide = false;
  std::string name;        // "this", "p0", "p1", ...
  std::string descriptor;  // Dalvik descriptor, e.g. "I", "Ljava/lang/String;"
};

struct DexTryRegionMeta {
  uint32_t tryId = 0;
  uint32_t startPc = 0;
  uint32_t endPc = 0;
  struct Handler {
    uint32_t typeIdx = kNoIndex;  // kNoIndex => catch-all
    std::string exceptionType;    // Java type name ("Exception", "" for catch-all)
    uint32_t handlerPc = 0;
    il::BlockId handlerBlock;
  };
  std::vector<Handler> handlers;
};

struct DexMethodContext {
  const DexView* view = nullptr;
  uint32_t methodIdx = 0;
  uint32_t accessFlags = 0;
  uint16_t registersSize = 0;
  uint16_t insSize = 0;
  bool isStatic = false;
  std::string classDescriptor;
  std::string methodName;
  std::string returnDescriptor;
  std::string protoDescriptor;

  std::vector<DexParamInfo> params;
  std::vector<il::RegId> vRegs;  // vRegs[i] = RegId for v_i
  il::RegId retReg;              // dex_ret (64-bit)
  il::RegId excReg;              // dex_exc (32-bit)

  std::vector<DexTryRegionMeta> tryRegions;
  std::unordered_map<uint32_t, FillArrayDataPayload> arrayPayloads;
  /// External field & method references encountered during lift (for AI navigation).
  std::vector<std::string> memberReferences;
};

struct LiftedDexMethod {
  std::unique_ptr<il::Function> function;
  DexMethodContext context;
};

/// Lifts a single Dalvik method body into a verified `Lifted`-maturity
/// `il::Function` + `DexMethodContext`.
[[nodiscard]] Result<LiftedDexMethod> liftDexMethod(const DexView& view, uint32_t methodIdx,
                                                    uint32_t accessFlags, const DexCodeItem& code);

}  // namespace xdec::dex
