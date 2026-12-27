#include "xdec/wasm/wasm_lift.h"

#include <algorithm>
#include <array>
#include <cstring>
#include <format>
#include <unordered_map>
#include <unordered_set>

#include "xdec/il/expr.h"
#include "xdec/il/op.h"

namespace xdec::wasm {

namespace {

class Cursor {
 public:
  explicit Cursor(std::span<const uint8_t> data) noexcept : data_(data) {}

  [[nodiscard]] bool eof() const noexcept { return pos_ >= data_.size(); }
  [[nodiscard]] std::size_t pos() const noexcept { return pos_; }
  [[nodiscard]] std::size_t remaining() const noexcept {
    return pos_ < data_.size() ? data_.size() - pos_ : 0;
  }

  [[nodiscard]] Result<uint8_t> u8() {
    if (pos_ >= data_.size()) {
      return err(DiagCode::BadFormat, "unexpected end of wasm stream");
    }
    return data_[pos_++];
  }

  [[nodiscard]] Result<uint32_t> u32le() {
    XDEC_TRY(const auto s, slice(4));
    uint32_t v = 0;
    std::memcpy(&v, s.data(), 4);
    return v;
  }

  [[nodiscard]] Result<uint64_t> u64le() {
    XDEC_TRY(const auto s, slice(8));
    uint64_t v = 0;
    std::memcpy(&v, s.data(), 8);
    return v;
  }

  [[nodiscard]] Result<std::span<const uint8_t>> slice(std::size_t n) {
    if (n > remaining()) {
      return err(DiagCode::BadFormat, "truncated wasm section");
    }
    auto s = data_.subspan(pos_, n);
    pos_ += n;
    return s;
  }

  [[nodiscard]] Result<void> skip(std::size_t n) {
    if (n > remaining()) {
      return err(DiagCode::BadFormat, "truncated wasm stream");
    }
    pos_ += n;
    return ok();
  }

  [[nodiscard]] Result<uint32_t> uleb32() {
    uint32_t result = 0;
    unsigned shift = 0;
    for (unsigned i = 0; i < 5; ++i) {
      XDEC_TRY(const uint8_t b, u8());
      result |= static_cast<uint32_t>(b & 0x7Fu) << shift;
      if ((b & 0x80u) == 0) {
        return result;
      }
      shift += 7;
    }
    return err(DiagCode::BadFormat, "invalid uleb32");
  }

  [[nodiscard]] Result<int64_t> sleb64() {
    int64_t result = 0;
    unsigned shift = 0;
    uint8_t b = 0;
    for (unsigned i = 0; i < 10; ++i) {
      XDEC_TRY(b, u8());
      result |= static_cast<int64_t>(b & 0x7Fu) << shift;
      shift += 7;
      if ((b & 0x80u) == 0) {
        if (shift < 64 && (b & 0x40u) != 0) {
          result |= (~int64_t{0}) << shift;
        }
        return result;
      }
    }
    return err(DiagCode::BadFormat, "invalid sleb64");
  }

  [[nodiscard]] Result<std::string> readString() {
    XDEC_TRY(const uint32_t len, uleb32());
    XDEC_TRY(const auto bytes, slice(len));
    return std::string(reinterpret_cast<const char*>(bytes.data()), bytes.size());
  }

 private:
  std::span<const uint8_t> data_;
  std::size_t pos_ = 0;
};

[[nodiscard]] il::Type toIlType(ValType vt) noexcept {
  switch (vt) {
    case ValType::I32: return il::Type::integer(32);
    case ValType::I64: return il::Type::integer(64);
    case ValType::F32: return il::Type::floating(32);
    case ValType::F64: return il::Type::floating(64);
    case ValType::V128: return il::Type::integer(128);
    case ValType::FuncRef:
    case ValType::ExternRef: return il::Type::integer(64);
  }
  return il::Type::integer(64);
}

[[nodiscard]] unsigned bitsOf(ValType vt) noexcept {
  return toIlType(vt).bits();
}

[[nodiscard]] il::RegClass regClassOf(ValType vt) noexcept {
  return (vt == ValType::F32 || vt == ValType::F64) ? il::RegClass::Float
                                                     : il::RegClass::General;
}

[[nodiscard]] Result<void> skipLimits(Cursor& cur) {
  XDEC_TRY(const uint8_t flags, cur.u8());
  XDEC_TRY(const uint32_t minVal, cur.uleb32());
  (void)minVal;
  if ((flags & 0x01u) != 0) {
    XDEC_TRY(const uint32_t maxVal, cur.uleb32());
    (void)maxVal;
  }
  return ok();
}

struct InitExprResult {
  uint64_t value = 0;
  bool hasValue = false;
};

[[nodiscard]] Result<InitExprResult> evalInitExpr(Cursor& cur) {
  InitExprResult res;
  while (true) {
    XDEC_TRY(const uint8_t op, cur.u8());
    if (op == 0x0B) {  // end
      return res;
    }
    switch (op) {
      case 0x41: {  // i32.const
        XDEC_TRY(const int64_t v, cur.sleb64());
        res.value = static_cast<uint32_t>(v);
        res.hasValue = true;
        break;
      }
      case 0x42: {  // i64.const
        XDEC_TRY(const int64_t v, cur.sleb64());
        res.value = static_cast<uint64_t>(v);
        res.hasValue = true;
        break;
      }
      case 0x43: {  // f32.const
        XDEC_TRY(const uint32_t v, cur.u32le());
        res.value = v;
        res.hasValue = true;
        break;
      }
      case 0x44: {  // f64.const
        XDEC_TRY(const uint64_t v, cur.u64le());
        res.value = v;
        res.hasValue = true;
        break;
      }
      case 0x23: {  // global.get
        XDEC_TRY(const uint32_t idx, cur.uleb32());
        (void)idx;
        res.hasValue = false;
        break;
      }
      case 0xD0: {  // ref.null
        XDEC_TRY(const uint8_t rt, cur.u8());
        (void)rt;
        res.value = 0;
        res.hasValue = true;
        break;
      }
      case 0xD2: {  // ref.func
        XDEC_TRY(const uint32_t idx, cur.uleb32());
        res.value = idx;
        res.hasValue = true;
        break;
      }
      default:
        return err(DiagCode::BadFormat,
                   std::format("unsupported opcode 0x{:02x} in wasm init expr", op));
    }
  }
}

[[nodiscard]] std::string sanitizeName(std::string_view s) {
  std::string out;
  out.reserve(s.size());
  for (const char c : s) {
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9') ||
        c == '_') {
      out.push_back(c);
    } else {
      out.push_back('_');
    }
  }
  return out.empty() ? std::string("wasm_sym") : out;
}

[[nodiscard]] uint64_t funcVaForGlobalIndex(uint32_t globalFuncIdx) noexcept {
  return 0x100000ULL + static_cast<uint64_t>(globalFuncIdx) * 0x100000ULL;
}

}  // namespace

const FuncType* WasmModule::funcTypeForGlobalIndex(uint32_t globalFuncIdx) const noexcept {
  if (globalFuncIdx < numImportedFuncs) {
    uint32_t seen = 0;
    for (const auto& imp : imports) {
      if (imp.kind == 0x00) {
        if (seen == globalFuncIdx) {
          return imp.typeIndex < types.size() ? &types[imp.typeIndex] : nullptr;
        }
        ++seen;
      }
    }
    return nullptr;
  }
  const uint32_t codeIdx = globalFuncIdx - numImportedFuncs;
  if (codeIdx >= functionTypeIndices.size()) {
    return nullptr;
  }
  const uint32_t typeIdx = functionTypeIndices[codeIdx];
  return typeIdx < types.size() ? &types[typeIdx] : nullptr;
}

std::string WasmModule::funcName(uint32_t globalFuncIdx) const {
  if (globalFuncIdx < numImportedFuncs) {
    uint32_t seen = 0;
    for (const auto& imp : imports) {
      if (imp.kind == 0x00) {
        if (seen == globalFuncIdx) {
          return std::format("wasm_import_{}__{}", sanitizeName(imp.module),
                             sanitizeName(imp.name));
        }
        ++seen;
      }
    }
    return std::format("wasm_import_func_{}", globalFuncIdx);
  }
  const uint32_t codeIdx = globalFuncIdx - numImportedFuncs;
  if (codeIdx < functions.size()) {
    const auto& fn = functions[codeIdx];
    if (!fn.exportName.empty()) {
      return fn.exportName;
    }
    if (!fn.debugName.empty()) {
      return fn.debugName;
    }
  }
  return std::format("wasm_func_{}", globalFuncIdx);
}

const WasmFunctionBody* WasmModule::findFunction(uint32_t globalFuncIdx) const noexcept {
  if (globalFuncIdx < numImportedFuncs) {
    return nullptr;
  }
  const uint32_t codeIdx = globalFuncIdx - numImportedFuncs;
  return codeIdx < functions.size() ? &functions[codeIdx] : nullptr;
}

std::optional<std::size_t> WasmModule::findCodeIndexByName(std::string_view name) const noexcept {
  for (std::size_t i = 0; i < functions.size(); ++i) {
    if (functions[i].exportName == name || functions[i].debugName == name) {
      return i;
    }
  }
  // Also match synthetic `wasm_func_<funcIndex>` names produced by `funcName()`.
  constexpr std::string_view kPrefix = "wasm_func_";
  if (name.starts_with(kPrefix) && name.size() > kPrefix.size()) {
    uint64_t parsed = 0;
    bool ok = true;
    for (const char c : name.substr(kPrefix.size())) {
      if (c < '0' || c > '9') {
        ok = false;
        break;
      }
      parsed = parsed * 10 + static_cast<uint64_t>(c - '0');
    }
    if (ok && parsed >= numImportedFuncs) {
      const uint64_t codeIdx = parsed - numImportedFuncs;
      if (codeIdx < functions.size()) {
        return static_cast<std::size_t>(codeIdx);
      }
    }
  }
  return std::nullopt;
}

std::optional<uint32_t> WasmModule::findGlobalFuncIndexByName(std::string_view name) const noexcept {
  if (const auto codeIdx = findCodeIndexByName(name)) {
    return functions[*codeIdx].funcIndex;
  }
  uint32_t seen = 0;
  for (const auto& imp : imports) {
    if (imp.kind == 0x00) {
      const std::string dot = imp.module + "." + imp.name;
      if (dot == name || funcName(seen) == name) {
        return seen;
      }
      ++seen;
    }
  }
  return std::nullopt;
}

Result<WasmModule> parseModule(std::span<const std::byte> bytes) {
  if (bytes.size() < 8) {
    return err(DiagCode::BadFormat, "wasm module smaller than 8-byte header");
  }
  const auto* raw = reinterpret_cast<const uint8_t*>(bytes.data());
  if (raw[0] != 0x00 || raw[1] != 0x61 || raw[2] != 0x73 || raw[3] != 0x6D) {
    return err(DiagCode::BadFormat, "invalid wasm magic");
  }
  uint32_t version = 0;
  std::memcpy(&version, raw + 4, 4);
  if (version != 1) {
    return err(DiagCode::BadFormat, std::format("unsupported wasm version {}", version));
  }

  WasmModule mod;
  std::unordered_map<uint32_t, std::string> funcExports;
  std::unordered_map<uint32_t, std::string> customFuncNames;
  Cursor cur(std::span<const uint8_t>{raw + 8, bytes.size() - 8});

  while (!cur.eof()) {
    XDEC_TRY(const uint8_t secId, cur.u8());
    XDEC_TRY(const uint32_t secSize, cur.uleb32());
    XDEC_TRY(const auto secBytes, cur.slice(secSize));
    Cursor sc(secBytes);

    if (secId == 0) {  // Custom section
      XDEC_TRY(const std::string secName, sc.readString());
      if (secName == "name") {
        while (!sc.eof()) {
          XDEC_TRY(const uint8_t subId, sc.u8());
          XDEC_TRY(const uint32_t subSize, sc.uleb32());
          XDEC_TRY(const auto subBytes, sc.slice(subSize));
          if (subId == 1) {  // Function names subsection
            Cursor nc(subBytes);
            XDEC_TRY(const uint32_t count, nc.uleb32());
            for (uint32_t i = 0; i < count; ++i) {
              XDEC_TRY(const uint32_t idx, nc.uleb32());
              XDEC_TRY(std::string fname, nc.readString());
              customFuncNames[idx] = std::move(fname);
            }
          }
        }
      }
    } else if (secId == 1) {  // Type section
      XDEC_TRY(const uint32_t count, sc.uleb32());
      mod.types.reserve(count);
      for (uint32_t i = 0; i < count; ++i) {
        XDEC_TRY(const uint8_t tag, sc.u8());
        if (tag != 0x60) {
          return err(DiagCode::BadFormat, "expected 0x60 functype tag");
        }
        FuncType ft;
        XDEC_TRY(const uint32_t np, sc.uleb32());
        for (uint32_t p = 0; p < np; ++p) {
          XDEC_TRY(const uint8_t t, sc.u8());
          ft.params.push_back(static_cast<ValType>(t));
        }
        XDEC_TRY(const uint32_t nr, sc.uleb32());
        for (uint32_t r = 0; r < nr; ++r) {
          XDEC_TRY(const uint8_t t, sc.u8());
          ft.results.push_back(static_cast<ValType>(t));
        }
        mod.types.push_back(std::move(ft));
      }
    } else if (secId == 2) {  // Import section
      XDEC_TRY(const uint32_t count, sc.uleb32());
      mod.imports.reserve(count);
      for (uint32_t i = 0; i < count; ++i) {
        WasmImport imp;
        XDEC_TRY(imp.module, sc.readString());
        XDEC_TRY(imp.name, sc.readString());
        XDEC_TRY(imp.kind, sc.u8());
        if (imp.kind == 0x00) {
          XDEC_TRY(imp.typeIndex, sc.uleb32());
          ++mod.numImportedFuncs;
        } else if (imp.kind == 0x01) {
          XDEC_TRY(const uint8_t elemType, sc.u8());
          (void)elemType;
          XDEC_TRY_VOID(skipLimits(sc));
        } else if (imp.kind == 0x02) {
          XDEC_TRY_VOID(skipLimits(sc));
        } else if (imp.kind == 0x03) {
          XDEC_TRY(const uint8_t vt, sc.u8());
          XDEC_TRY(const uint8_t mut, sc.u8());
          imp.globalType = static_cast<ValType>(vt);
          imp.globalMutable = mut != 0;
          ++mod.numImportedGlobals;
        } else {
          return err(DiagCode::BadFormat, std::format("unknown wasm import kind {}", imp.kind));
        }
        mod.imports.push_back(std::move(imp));
      }
    } else if (secId == 3) {  // Function section
      XDEC_TRY(const uint32_t count, sc.uleb32());
      mod.functionTypeIndices.reserve(count);
      for (uint32_t i = 0; i < count; ++i) {
        XDEC_TRY(const uint32_t typeIdx, sc.uleb32());
        mod.functionTypeIndices.push_back(typeIdx);
      }
    } else if (secId == 5) {  // Memory section
      XDEC_TRY(const uint32_t count, sc.uleb32());
      for (uint32_t i = 0; i < count; ++i) {
        XDEC_TRY(const uint8_t flags, sc.u8());
        XDEC_TRY(const uint32_t minPages, sc.uleb32());
        if (i == 0) {
          mod.initialMemoryPages = minPages;
        }
        if ((flags & 0x01u) != 0) {
          XDEC_TRY(const uint32_t maxPages, sc.uleb32());
          (void)maxPages;
        }
      }
    } else if (secId == 6) {  // Global section
      XDEC_TRY(const uint32_t count, sc.uleb32());
      mod.globals.reserve(count);
      for (uint32_t i = 0; i < count; ++i) {
        XDEC_TRY(const uint8_t vt, sc.u8());
        XDEC_TRY(const uint8_t mut, sc.u8());
        XDEC_TRY(const InitExprResult init, evalInitExpr(sc));
        WasmGlobal g;
        g.type = static_cast<ValType>(vt);
        g.isMutable = mut != 0;
        g.initValue = init.value;
        g.hasInitValue = init.hasValue;
        mod.globals.push_back(g);
      }
    } else if (secId == 7) {  // Export section
      XDEC_TRY(const uint32_t count, sc.uleb32());
      mod.exports.reserve(count);
      for (uint32_t i = 0; i < count; ++i) {
        XDEC_TRY(std::string expName, sc.readString());
        XDEC_TRY(const uint8_t kind, sc.u8());
        XDEC_TRY(const uint32_t idx, sc.uleb32());
        if (kind == 0x00) {  // func export
          funcExports[idx] = expName;
        }
        mod.exports.push_back(WasmExport{std::move(expName), kind, idx});
      }
    } else if (secId == 8) {  // Start section
      XDEC_TRY(const uint32_t startIdx, sc.uleb32());
      mod.startFuncIndex = startIdx;
    } else if (secId == 9) {  // Element section
      XDEC_TRY(const uint32_t count, sc.uleb32());
      for (uint32_t i = 0; i < count; ++i) {
        XDEC_TRY(const uint32_t mode, sc.uleb32());
        WasmTableElement elem;
        if (mode == 0) {
          XDEC_TRY(const InitExprResult offset, evalInitExpr(sc));
          elem.offset = static_cast<uint32_t>(offset.value);
          XDEC_TRY(const uint32_t nFuncs, sc.uleb32());
          for (uint32_t j = 0; j < nFuncs; ++j) {
            XDEC_TRY(const uint32_t fidx, sc.uleb32());
            elem.funcIndices.push_back(fidx);
          }
          mod.elements.push_back(std::move(elem));
        } else {
          // Non-zero element segment modes (bulk-memory / table-64); skip rest of section safely.
          break;
        }
      }
    } else if (secId == 10) {  // Code section
      XDEC_TRY(const uint32_t count, sc.uleb32());
      mod.functions.reserve(count);
      for (uint32_t i = 0; i < count; ++i) {
        XDEC_TRY(const uint32_t bodySize, sc.uleb32());
        XDEC_TRY(const auto bodyBytes, sc.slice(bodySize));
        Cursor bc(bodyBytes);
        WasmFunctionBody fb;
        fb.codeIndex = i;
        fb.funcIndex = mod.numImportedFuncs + i;
        fb.typeIndex = i < mod.functionTypeIndices.size() ? mod.functionTypeIndices[i] : 0;
        if (const auto it = funcExports.find(fb.funcIndex); it != funcExports.end()) {
          fb.exportName = it->second;
        }
        XDEC_TRY(const uint32_t localGroups, bc.uleb32());
        for (uint32_t g = 0; g < localGroups; ++g) {
          XDEC_TRY(const uint32_t n, bc.uleb32());
          XDEC_TRY(const uint8_t vt, bc.u8());
          for (uint32_t k = 0; k < n; ++k) {
            fb.extraLocals.push_back(static_cast<ValType>(vt));
          }
        }
        XDEC_TRY(const auto codeBytes, bc.slice(bc.remaining()));
        fb.code.assign(codeBytes.begin(), codeBytes.end());
        mod.functions.push_back(std::move(fb));
      }
    } else if (secId == 11) {  // Data section
      XDEC_TRY(const uint32_t count, sc.uleb32());
      mod.dataSegments.reserve(count);
      for (uint32_t i = 0; i < count; ++i) {
        XDEC_TRY(const uint32_t mode, sc.uleb32());
        WasmDataSegment seg;
        if (mode == 0) {
          XDEC_TRY(const InitExprResult offset, evalInitExpr(sc));
          seg.offset = offset.value;
        } else if (mode == 1) {
          seg.passive = true;
        } else if (mode == 2) {
          XDEC_TRY(seg.memIndex, sc.uleb32());
          XDEC_TRY(const InitExprResult offset, evalInitExpr(sc));
          seg.offset = offset.value;
        } else {
          return err(DiagCode::BadFormat, std::format("unsupported wasm data mode {}", mode));
        }
        XDEC_TRY(const uint32_t dataLen, sc.uleb32());
        XDEC_TRY(const auto dataBytes, sc.slice(dataLen));
        seg.data.assign(dataBytes.begin(), dataBytes.end());
        mod.dataSegments.push_back(std::move(seg));
      }
    }
  }

  // Apply custom "name" section debug names after Code section is parsed
  // (since Custom sections often appear at the end of the module).
  for (auto& fn : mod.functions) {
    if (const auto it = customFuncNames.find(fn.funcIndex); it != customFuncNames.end()) {
      fn.debugName = it->second;
    }
  }
  return mod;
}

WasmMemoryLayout buildMemory(const WasmModule& module, uint64_t memBaseVa, bool immutableData) {
  WasmMemoryLayout layout;
  layout.memBaseVa = memBaseVa;

  uint64_t maxEnd = static_cast<uint64_t>(module.initialMemoryPages) * 65536ULL;
  for (const auto& seg : module.dataSegments) {
    if (!seg.passive && !seg.data.empty()) {
      layout.layeredMemory.addOverlay(memBaseVa + seg.offset, seg.data, immutableData);
      maxEnd = std::max(maxEnd, seg.offset + seg.data.size());
    }
  }

  if (maxEnd > 0) {
    devirt::MemoryRegion memRegion;
    memRegion.name = "wasm_linear_mem";
    memRegion.kind =
        immutableData ? devirt::RegionKind::ImmutableData : devirt::RegionKind::ExternalMemory;
    memRegion.fixedBase = memBaseVa;
    memRegion.size = maxEnd;
    layout.regions.add(std::move(memRegion));
  }
  return layout;
}

std::string resolveFuncName(const WasmModule& module, uint32_t globalFuncIdx,
                            const std::unordered_map<std::string, std::string>& customNames) {
  if (!customNames.empty() && globalFuncIdx < module.numImportedFuncs) {
    uint32_t seen = 0;
    for (const auto& imp : module.imports) {
      if (imp.kind == 0x00) {
        if (seen == globalFuncIdx) {
          const std::string dotKey = std::format("{}.{}", imp.module, imp.name);
          if (const auto it = customNames.find(dotKey); it != customNames.end()) {
            return it->second;
          }
          break;
        }
        ++seen;
      }
    }
  }
  const std::string defName = module.funcName(globalFuncIdx);
  if (const auto it = customNames.find(defName); it != customNames.end()) {
    return it->second;
  }
  return defName;
}

types::TypeDatabase buildTypeDatabase(
    const WasmModule& module, const std::unordered_map<std::string, std::string>& customNames) {
  types::TypeDatabase db;
  const uint32_t totalFuncs =
      module.numImportedFuncs + static_cast<uint32_t>(module.functions.size());
  const types::TypeId u64Ty = db.intType(64, false);
  for (uint32_t gidx = 0; gidx < totalFuncs; ++gidx) {
    const FuncType* ft = module.funcTypeForGlobalIndex(gidx);
    if (ft == nullptr) continue;
    // Return and argument slots in lifted WASM IL are uniformly 64-bit so
    // `apply-types` trims exact arity without altering `call:i64` result width.
    const types::TypeId retTy = ft->results.empty() ? db.voidType() : u64Ty;
    std::vector<types::FunctionParam> params;
    params.reserve(ft->params.size());
    for (std::size_t i = 0; i < ft->params.size(); ++i) {
      params.push_back(types::FunctionParam{std::format("arg{}", i + 1), u64Ty});
    }
    const types::TypeId fnTy = db.functionType(retTy, std::move(params), false);
    (void)db.declareFunction(resolveFuncName(module, gidx, customNames), fnTy, "wasm");
  }
  return db;
}

pass::NameAt makeSymbolResolver(
    const WasmModule& module,
    const std::unordered_map<std::string, std::string>& customNames) {
  return [&module, customNames](uint64_t va) {
    pass::SymbolName s;
    const uint64_t totalGlobals =
        static_cast<uint64_t>(module.numImportedGlobals) + module.globals.size();
    if (va >= kWasmGlobalsBaseVa &&
        va < kWasmGlobalsBaseVa + totalGlobals * kWasmGlobalSlotStride &&
        (va - kWasmGlobalsBaseVa) % kWasmGlobalSlotStride == 0) {
      const uint32_t gidx =
          static_cast<uint32_t>((va - kWasmGlobalsBaseVa) / kWasmGlobalSlotStride);
      s.name = std::format("wasm_global_{}", gidx);
      for (const auto& exp : module.exports) {
        if (exp.kind == 0x03 && exp.index == gidx) {
          s.name = sanitizeName(exp.name);
          break;
        }
      }
      s.isFunction = false;
      return s;
    }
    if (va < kWasmFuncVaStride || (va - kWasmFuncVaStride) % kWasmFuncVaStride != 0) {
      return s;
    }
    const uint64_t gidx = (va - kWasmFuncVaStride) / kWasmFuncVaStride;
    if (gidx < module.numImportedFuncs + module.functions.size()) {
      s.name = resolveFuncName(module, static_cast<uint32_t>(gidx), customNames);
      s.isFunction = true;
    }
    return s;
  };
}

std::string annotateHostImports(const WasmModule& module, std::string cSource,
                                const std::unordered_map<std::string, std::string>& customNames) {
  auto isIdentChar = [](char c) noexcept {
    return std::isalnum(static_cast<unsigned char>(c)) != 0 || c == '_';
  };
  auto hasCallSiteToken = [&](std::string_view src, std::string_view sym) noexcept {
    if (sym.empty()) return false;
    std::string needle;
    needle.reserve(sym.size() + 1);
    needle.append(sym);
    needle.push_back('(');
    std::size_t pos = 0;
    while ((pos = src.find(needle, pos)) != std::string_view::npos) {
      if (pos == 0 || !isIdentChar(src[pos - 1])) {
        return true;
      }
      pos += 1;
    }
    return false;
  };
  auto cTypeSpelling = [](ValType vt) -> std::string_view {
    switch (vt) {
      case ValType::I32: return "uint32_t";
      case ValType::I64: return "uint64_t";
      case ValType::F32: return "float";
      case ValType::F64: return "double";
      case ValType::V128: return "uint128_t";
      case ValType::FuncRef:
      case ValType::ExternRef: return "uint64_t";
    }
    return "uint64_t";
  };

  std::string decls;
  uint32_t funcIdx = 0;
  for (const auto& imp : module.imports) {
    if (imp.kind != 0x00) continue;
    const uint32_t gidx = funcIdx++;
    const std::string sym = resolveFuncName(module, gidx, customNames);
    // Match whole-identifier call-site token `sym(` to include only referenced imports.
    if (!hasCallSiteToken(cSource, sym)) {
      continue;
    }
    const FuncType* ft = module.funcTypeForGlobalIndex(gidx);
    const std::string_view retStr =
        (ft == nullptr || ft->results.empty()) ? "void" : cTypeSpelling(ft->results[0]);
    std::string paramStr;
    if (ft == nullptr || ft->params.empty()) {
      paramStr = "void";
    } else {
      for (std::size_t i = 0; i < ft->params.size(); ++i) {
        if (i > 0) paramStr += ", ";
        paramStr += std::format("{} arg{}", cTypeSpelling(ft->params[i]), i + 1);
      }
    }
    decls += std::format("extern {} {}({});  // wasm host import \"{}.{}\" (func_index={})\n",
                         retStr, sym, paramStr, imp.module, imp.name, gidx);
  }
  if (decls.empty()) {
    return cSource;
  }

  const std::string header = "/* WASM Host Imports (JS / Embedder) */\n" + decls + "\n";
  // Insert right after the last `#include` line for valid C ordering.
  std::size_t insertPos = 0;
  std::size_t searchPos = 0;
  while (true) {
    const std::size_t inc = cSource.find("#include", searchPos);
    if (inc == std::string::npos) break;
    const std::size_t nl = cSource.find('\n', inc);
    if (nl == std::string::npos) {
      insertPos = cSource.size();
      break;
    }
    insertPos = nl + 1;
    searchPos = insertPos;
  }
  cSource.insert(insertPos, header);
  return cSource;
}

Result<WasmLiftedFunction> liftFunctionByGlobalIndex(const WasmModule& module,
                                                     uint32_t globalFuncIndex,
                                                     uint64_t memBaseVa) {
  if (globalFuncIndex < module.numImportedFuncs) {
    return err(DiagCode::BadFormat, "cannot lift imported wasm function");
  }
  return liftFunction(module, static_cast<std::size_t>(globalFuncIndex - module.numImportedFuncs),
                      memBaseVa);
}

namespace {

[[nodiscard]] Result<void> skipDeadImmediate(Cursor& cur, uint8_t op) {
  switch (op) {
    case 0x0C:  // br
    case 0x0D:  // br_if
    case 0x10:  // call
    case 0x20: case 0x21: case 0x22:  // local.*
    case 0x23: case 0x24:             // global.*
    case 0x3F: case 0x40:             // memory.size / grow
    case 0xD2:                        // ref.func
      return cur.uleb32().hasValue() ? ok() : err(DiagCode::BadFormat, "invalid uleb32 in dead code");
    case 0x0E: {  // br_table
      XDEC_TRY(const uint32_t n, cur.uleb32());
      for (uint32_t i = 0; i <= n; ++i) {
        XDEC_TRY(const uint32_t d, cur.uleb32());
        (void)d;
      }
      return ok();
    }
    case 0x11: {  // call_indirect
      XDEC_TRY(const uint32_t a, cur.uleb32());
      XDEC_TRY(const uint32_t b, cur.uleb32());
      (void)a;
      (void)b;
      return ok();
    }
    case 0x1C: {  // select t*
      XDEC_TRY(const uint32_t n, cur.uleb32());
      return cur.skip(n);
    }
    case 0x28: case 0x29: case 0x2A: case 0x2B: case 0x2C: case 0x2D: case 0x2E: case 0x2F:
    case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37:
    case 0x38: case 0x39: case 0x3A: case 0x3B: case 0x3C: case 0x3D: case 0x3E: {
      XDEC_TRY(const uint32_t align, cur.uleb32());
      XDEC_TRY(const uint32_t offset, cur.uleb32());
      (void)align;
      (void)offset;
      return ok();
    }
    case 0x41:  // i32.const
    case 0x42:  // i64.const
      return cur.sleb64().hasValue() ? ok() : err(DiagCode::BadFormat, "invalid sleb64 in dead code");
    case 0x43:  // f32.const
      return cur.skip(4);
    case 0x44:  // f64.const
      return cur.skip(8);
    case 0xD0:  // ref.null
      return cur.skip(1);
    case 0xFC: {
      XDEC_TRY(const uint32_t sub, cur.uleb32());
      if (sub == 8 || sub == 10 || sub == 12 || sub == 14) {
        XDEC_TRY(const uint32_t a, cur.uleb32());
        XDEC_TRY(const uint32_t b, cur.uleb32());
        (void)a;
        (void)b;
      } else if (sub == 9 || sub == 11 || sub == 13 || sub == 15 || sub == 16 || sub == 17) {
        XDEC_TRY(const uint32_t a, cur.uleb32());
        (void)a;
      }
      return ok();
    }
    case 0xFD: {
      XDEC_TRY(const uint32_t simdOp, cur.uleb32());
      if (simdOp <= 11 || simdOp == 92 || simdOp == 93) {
        XDEC_TRY(const uint32_t align, cur.uleb32());
        XDEC_TRY(const uint32_t offset, cur.uleb32());
        (void)align;
        (void)offset;
      } else if (simdOp == 12 || simdOp == 13) {
        return cur.skip(16);
      } else if (simdOp >= 84 && simdOp <= 91) {
        XDEC_TRY(const uint32_t align, cur.uleb32());
        XDEC_TRY(const uint32_t offset, cur.uleb32());
        (void)align;
        (void)offset;
        return cur.skip(1);
      } else if ((simdOp >= 21 && simdOp <= 34)) {
        return cur.skip(1);
      }
      return ok();
    }
    default:
      return ok();
  }
}

}  // namespace

Result<WasmLiftedFunction> liftFunction(const WasmModule& module, std::size_t functionIndex,
                                        uint64_t memBaseVa) {
  if (functionIndex >= module.functions.size()) {
    return err(DiagCode::BadFormat, "wasm function index out of range");
  }
  const WasmFunctionBody& body = module.functions[functionIndex];
  if (body.typeIndex >= module.types.size()) {
    return err(DiagCode::BadFormat, "wasm function type index out of range");
  }
  const FuncType& sig = module.types[body.typeIndex];

  auto rfPtr = std::make_unique<il::RegisterFile>();
  il::RegisterFile& rf = *rfPtr;

  // ABI argument registers (`p0..pN`) are kept separate from private WASM
  // parameter locals (`loc_p0..loc_pN`) and uniformly typed as 64-bit slots so
  // outgoing `call` ops never clobber caller locals or clash in bit-width.
  std::vector<il::RegId> abiArgRegs;
  std::vector<il::RegId> localRegs;
  std::vector<ValType> localTypes;
  for (std::size_t i = 0; i < sig.params.size(); ++i) {
    localTypes.push_back(sig.params[i]);
    abiArgRegs.push_back(rf.add(std::format("p{}", i), 64, il::RegClass::General));
    localRegs.push_back(
        rf.add(std::format("loc_p{}", i), bitsOf(sig.params[i]), regClassOf(sig.params[i])));
  }
  for (std::size_t i = 0; i < body.extraLocals.size(); ++i) {
    localTypes.push_back(body.extraLocals[i]);
    localRegs.push_back(
        rf.add(std::format("l{}", i), bitsOf(body.extraLocals[i]), regClassOf(body.extraLocals[i])));
  }

  std::vector<il::RegId> globalRegs;
  std::vector<ValType> globalTypes;
  std::vector<bool> globalMutable;
  for (const auto& imp : module.imports) {
    if (imp.kind == 0x03) {
      const std::size_t gIdx = globalRegs.size();
      globalTypes.push_back(imp.globalType);
      globalMutable.push_back(imp.globalMutable);
      globalRegs.push_back(
          rf.add(std::format("g{}", gIdx), bitsOf(imp.globalType), regClassOf(imp.globalType)));
    }
  }
  for (std::size_t i = 0; i < module.globals.size(); ++i) {
    const std::size_t gIdx = globalRegs.size();
    globalTypes.push_back(module.globals[i].type);
    globalMutable.push_back(module.globals[i].isMutable);
    globalRegs.push_back(rf.add(std::format("g{}", gIdx), bitsOf(module.globals[i].type),
                                regClassOf(module.globals[i].type)));
  }

  std::vector<il::RegId> retRegs;
  for (std::size_t i = 0; i < sig.results.size(); ++i) {
    retRegs.push_back(rf.add(std::format("ret{}", i), 64, il::RegClass::General));
  }
  const il::RegId memBase = rf.add("mem_base", 64, il::RegClass::General);

  // Outgoing call argument registers share `abiArgRegs` (`p0..pN`, plus `argK` on demand).
  std::vector<il::RegId> callArgRegs = abiArgRegs;

  const uint64_t baseVa = funcVaForGlobalIndex(body.funcIndex);
  auto fn = std::make_unique<il::Function>(Arch::Wasm32, rf, baseVa);
  fn->setMaturity(il::Maturity::Cfg);

  il::BlockId curBlk = fn->createBlock(baseVa);
  fn->setEntryBlock(curBlk);

  // Copy incoming 64-bit ABI argument registers into private WASM parameter locals.
  for (std::size_t i = 0; i < sig.params.size(); ++i) {
    il::ExprId rawArg = fn->valueRef(fn->appendReadReg(curBlk, baseVa, abiArgRegs[i]));
    const ValType vt = sig.params[i];
    if (vt == ValType::I32 || vt == ValType::F32) {
      rawArg = fn->cast(il::ExprOp::Trunc, il::Type::integer(32), rawArg);
    } else if (vt == ValType::V128) {
      rawArg = fn->cast(il::ExprOp::ZExt, il::Type::integer(128), rawArg);
    }
    fn->appendWriteReg(curBlk, baseVa, localRegs[i], rawArg);
  }

  // Bind mem_base to memBaseVa so constant-folding and LayeredByteReader resolve static offsets.
  fn->appendWriteReg(curBlk, baseVa, memBase, fn->constant(il::Type::integer(64), memBaseVa));

  // Zero-initialize declared non-parameter locals per WASM semantics.
  // Register storage is integer-typed in RegisterFile; float locals bitcast on read/write.
  for (std::size_t i = sig.params.size(); i < localRegs.size(); ++i) {
    const il::Type ty = il::Type::integer(bitsOf(localTypes[i]));
    fn->appendWriteReg(curBlk, baseVa, localRegs[i], fn->constant(ty, 0));
  }

  // Pre-scan outgoing call arity or initialize extra call argument registers on demand
  // so SSA never treats unused high-index call slots as caller function parameters.
  std::size_t maxOutgoingArgs = sig.params.size();
  {
    Cursor scan(body.code);
    while (!scan.eof()) {
      const auto sop = scan.u8();
      if (!sop) break;
      if (*sop == 0x10) {
        if (const auto cidx = scan.uleb32()) {
          if (const FuncType* ft = module.funcTypeForGlobalIndex(*cidx)) {
            maxOutgoingArgs = std::max(maxOutgoingArgs, ft->params.size());
          }
        }
      } else if (*sop == 0x11) {
        if (const auto tidx = scan.uleb32()) {
          (void)scan.uleb32();
          if (*tidx < module.types.size()) {
            maxOutgoingArgs = std::max(maxOutgoingArgs, module.types[*tidx].params.size());
          }
        }
      } else if (*sop == 0x02 || *sop == 0x03 || *sop == 0x04) {
        (void)scan.sleb64();
      } else if (*sop != 0x05 && *sop != 0x0B && *sop != 0x00 && *sop != 0x01 && *sop != 0x0F &&
                 *sop != 0x1A && *sop != 0x1B) {
        if (!skipDeadImmediate(scan, *sop)) break;
      }
    }
  }
  for (std::size_t i = sig.params.size(); i < maxOutgoingArgs; ++i) {
    const il::RegId reg = rf.add(std::format("arg{}", i), 64, il::RegClass::General);
    callArgRegs.push_back(reg);
    fn->appendWriteReg(curBlk, baseVa, reg, fn->constant(il::Type::integer(64), 0));
  }

  // Initialize immutable defined globals with known constant initializers.
  for (std::size_t i = 0; i < module.globals.size(); ++i) {
    const auto& g = module.globals[i];
    if (!g.isMutable && g.hasInitValue) {
      const il::RegId reg = globalRegs[module.numImportedGlobals + i];
      fn->appendWriteReg(curBlk, baseVa, reg,
                         fn->constant(il::Type::integer(bitsOf(g.type)), g.initValue));
    }
  }

  struct SavedSlot {
    il::RegId reg;
    ValType type = ValType::I32;
  };

  struct ControlFrame {
    enum class Kind { Func, Block, Loop, If } kind = Kind::Block;
    il::BlockId headerBlk;
    il::BlockId elseBlk;
    il::BlockId exitBlk;
    bool hasElse = false;
    std::size_t stackHeight = 0;
    std::vector<ValType> resultTypes;
    std::vector<il::RegId> resultRegs;
    std::vector<SavedSlot> savedStack;
  };

  const il::BlockId funcExit = fn->createBlock(baseVa + 0xFFFF0ULL);
  std::vector<ControlFrame> ctrl;
  ctrl.push_back(ControlFrame{ControlFrame::Kind::Func, curBlk, {}, funcExit, false, 0,
                              sig.results, {}, {}});

  std::vector<il::ExprId> stack;
  bool unreachable = false;
  uint64_t nextSynthVa = baseVa + 0x800;
  uint32_t nextTempIdx = 0;

  const auto decodeBlockType = [&](int64_t bt) -> Result<std::vector<ValType>> {
    if (bt == -64) {  // 0x40 void
      return std::vector<ValType>{};
    }
    if (bt < 0) {
      return std::vector<ValType>{static_cast<ValType>(bt & 0x7F)};
    }
    const auto tidx = static_cast<uint32_t>(bt);
    if (tidx >= module.types.size()) {
      return err(DiagCode::BadFormat, "wasm blocktype index out of range");
    }
    return module.types[tidx].results;
  };

  const auto allocResultRegs = [&](const std::vector<ValType>& resTypes) {
    std::vector<il::RegId> regs;
    regs.reserve(resTypes.size());
    for (const ValType vt : resTypes) {
      regs.push_back(
          rf.add(std::format("blk_{}", nextTempIdx++), bitsOf(vt), regClassOf(vt)));
    }
    return regs;
  };

  const auto pop = [&]() -> Result<il::ExprId> {
    if (stack.empty()) {
      return err(DiagCode::LiftFailure, "wasm operand stack underflow");
    }
    const il::ExprId e = stack.back();
    stack.pop_back();
    return e;
  };

  const auto ensureTerminated = [&](il::BlockId blk, uint64_t va, il::BlockId target) {
    const il::Block& b = fn->block(blk);
    if (b.ops.empty() || !fn->op(b.ops.back()).isTerminator()) {
      fn->appendBranch(blk, va, target);
    }
  };

  const auto writeTypedReg = [&](il::BlockId blk, uint64_t va, il::RegId reg, il::ExprId val) {
    const il::Type ty = fn->expr(val).type;
    if (ty.kind() == il::TypeKind::Float) {
      val = fn->cast(il::ExprOp::Bitcast, il::Type::integer(ty.bits()), val);
    }
    fn->appendWriteReg(blk, va, reg, val);
  };

  const auto readTypedReg = [&](il::BlockId blk, uint64_t va, il::RegId reg, ValType vt) {
    il::ExprId v = fn->valueRef(fn->appendReadReg(blk, va, reg));
    if (vt == ValType::F32 || vt == ValType::F64) {
      v = fn->cast(il::ExprOp::Bitcast, toIlType(vt), v);
    }
    return v;
  };

  const auto valTypeOfIl = [](il::Type ty) noexcept -> ValType {
    if (ty.kind() == il::TypeKind::Float) {
      return ty.bits() == 32 ? ValType::F32 : ValType::F64;
    }
    if (ty.bits() == 128) return ValType::V128;
    return ty.bits() == 64 ? ValType::I64 : ValType::I32;
  };

  const auto spillStack = [&](uint64_t va) -> std::vector<SavedSlot> {
    std::vector<SavedSlot> slots;
    slots.reserve(stack.size());
    for (const il::ExprId e : stack) {
      if (fn->expr(e).op == il::ExprOp::Const) {
        slots.push_back(SavedSlot{il::RegId{}, valTypeOfIl(fn->expr(e).type)});
        continue;
      }
      const ValType vt = valTypeOfIl(fn->expr(e).type);
      const il::RegId reg =
          rf.add(std::format("stk_{}", nextTempIdx++), bitsOf(vt), regClassOf(vt));
      writeTypedReg(curBlk, va, reg, e);
      slots.push_back(SavedSlot{reg, vt});
    }
    return slots;
  };

  const auto reloadStack = [&](uint64_t va, const std::vector<SavedSlot>& slots) {
    for (std::size_t i = 0; i < slots.size() && i < stack.size(); ++i) {
      if (slots[i].reg.valid()) {
        stack[i] = readTypedReg(curBlk, va, slots[i].reg, slots[i].type);
      }
    }
  };

  // Copies top `frame.resultRegs.size()` values into `frame.resultRegs` (without popping if `peek`).
  const auto emitBranchResults = [&](const ControlFrame& tgt, uint64_t va, bool peek) -> Result<void> {
    if (tgt.kind == ControlFrame::Kind::Loop) {
      return ok();
    }
    if (tgt.kind == ControlFrame::Kind::Func) {
      const std::size_t n = retRegs.size();
      if (n > 0 && stack.size() >= n) {
        const std::size_t base = stack.size() - n;
        for (std::size_t i = 0; i < n; ++i) {
          il::ExprId rv = stack[base + i];
          const il::Type rty = fn->expr(rv).type;
          if (rty.kind() == il::TypeKind::Float) {
            rv = fn->cast(il::ExprOp::Bitcast, il::Type::integer(rty.bits()), rv);
          }
          if (fn->expr(rv).type.bits() < 64) {
            rv = fn->cast(il::ExprOp::ZExt, il::Type::integer(64), rv);
          } else if (fn->expr(rv).type.bits() > 64) {
            rv = fn->cast(il::ExprOp::Trunc, il::Type::integer(64), rv);
          }
          fn->appendWriteReg(curBlk, va, retRegs[i], rv);
        }
        if (!peek) {
          stack.resize(base);
        }
      }
      return ok();
    }
    const std::size_t n = tgt.resultRegs.size();
    if (n == 0) {
      return ok();
    }
    if (stack.size() < n) {
      return err(DiagCode::LiftFailure, "wasm stack underflow on branch result");
    }
    const std::size_t base = stack.size() - n;
    for (std::size_t i = 0; i < n; ++i) {
      writeTypedReg(curBlk, va, tgt.resultRegs[i], stack[base + i]);
    }
    if (!peek) {
      stack.resize(base);
    }
    return ok();
  };

  const auto makeAddr = [&](uint64_t va, il::ExprId idx, uint32_t offset) {
    const il::ExprId base = fn->valueRef(fn->appendReadReg(curBlk, va, memBase));
    const il::ExprId idx64 =
        fn->expr(idx).type.bits() == 64 ? idx : fn->cast(il::ExprOp::ZExt, il::Type::integer(64), idx);
    const il::ExprId sum = fn->binary(il::ExprOp::Add, base, idx64);
    return offset == 0 ? sum
                       : fn->binary(il::ExprOp::Add, sum,
                                    fn->constant(il::Type::integer(64), offset));
  };

  const auto getCallArgReg = [&](std::size_t idx) -> il::RegId {
    while (callArgRegs.size() <= idx) {
      callArgRegs.push_back(
          rf.add(std::format("arg{}", callArgRegs.size()), 64, il::RegClass::General));
    }
    return callArgRegs[idx];
  };

  const auto writeCallArg = [&](uint64_t va, std::size_t idx, il::ExprId val) {
    const il::Type ty = fn->expr(val).type;
    if (ty.kind() == il::TypeKind::Float) {
      val = fn->cast(il::ExprOp::Bitcast, il::Type::integer(ty.bits()), val);
    }
    if (fn->expr(val).type.bits() < 64) {
      val = fn->cast(il::ExprOp::ZExt, il::Type::integer(64), val);
    } else if (fn->expr(val).type.bits() > 64) {
      val = fn->cast(il::ExprOp::Trunc, il::Type::integer(64), val);
    }
    fn->appendWriteReg(curBlk, va, getCallArgReg(idx), val);
  };

  Cursor cur(body.code);
  while (!cur.eof()) {
    const uint64_t va = baseVa + cur.pos();
    XDEC_TRY(const uint8_t op, cur.u8());

    if (op == 0x0B) {  // end
      if (ctrl.empty()) {
        return err(DiagCode::BadFormat, "unexpected wasm end opcode");
      }
      const ControlFrame frame = ctrl.back();
      ctrl.pop_back();
      if (frame.kind == ControlFrame::Kind::Func) {
        if (!unreachable) {
          XDEC_TRY_VOID(emitBranchResults(frame, va, false));
          ensureTerminated(curBlk, va, funcExit);
        }
        curBlk = funcExit;
        fn->appendReturn(funcExit, va);
        break;
      }
      if (!unreachable) {
        XDEC_TRY_VOID(emitBranchResults(frame, va, false));
        ensureTerminated(curBlk, va, frame.exitBlk);
      }
      if (frame.kind == ControlFrame::Kind::If && !frame.hasElse) {
        ensureTerminated(frame.elseBlk, va, frame.exitBlk);
      }
      curBlk = frame.exitBlk;
      stack.resize(frame.stackHeight);
      reloadStack(va, frame.savedStack);
      for (std::size_t i = 0; i < frame.resultRegs.size(); ++i) {
        stack.push_back(readTypedReg(curBlk, va, frame.resultRegs[i], frame.resultTypes[i]));
      }
      unreachable = false;
      continue;
    }

    if (op == 0x05) {  // else
      if (ctrl.empty() || ctrl.back().kind != ControlFrame::Kind::If) {
        return err(DiagCode::BadFormat, "wasm else without matching if");
      }
      ControlFrame& frame = ctrl.back();
      if (!unreachable) {
        XDEC_TRY_VOID(emitBranchResults(frame, va, false));
        ensureTerminated(curBlk, va, frame.exitBlk);
      }
      frame.hasElse = true;
      curBlk = frame.elseBlk;
      stack.resize(frame.stackHeight);
      reloadStack(va, frame.savedStack);
      unreachable = false;
      continue;
    }

    if (unreachable) {
      if (op == 0x02 || op == 0x03 || op == 0x04) {
        XDEC_TRY(const int64_t bt, cur.sleb64());
        (void)bt;
        const il::BlockId exitB = fn->createBlock(nextSynthVa++);
        ctrl.push_back(ControlFrame{ControlFrame::Kind::Block, exitB, {}, exitB, false,
                                    stack.size(), {}, {}, {}});
      } else {
        XDEC_TRY_VOID(skipDeadImmediate(cur, op));
      }
      continue;
    }

    switch (op) {
      case 0x00:  // unreachable
        fn->appendUnreachable(curBlk, va);
        unreachable = true;
        break;
      case 0x01:  // nop
        break;
      case 0x02:    // block
      case 0x03: {  // loop
        XDEC_TRY(const int64_t bt, cur.sleb64());
        XDEC_TRY(auto resTypes, decodeBlockType(bt));
        auto resRegs = allocResultRegs(resTypes);
        auto saved = spillStack(va);
        const il::BlockId bodyB = fn->createBlock(nextSynthVa++);
        const il::BlockId exitB = fn->createBlock(nextSynthVa++);
        ensureTerminated(curBlk, va, bodyB);
        curBlk = bodyB;
        reloadStack(va, saved);
        ctrl.push_back(ControlFrame{
            op == 0x03 ? ControlFrame::Kind::Loop : ControlFrame::Kind::Block,
            bodyB, {}, exitB, false, stack.size(), std::move(resTypes), std::move(resRegs),
            std::move(saved)});
        break;
      }
      case 0x04: {  // if
        XDEC_TRY(const int64_t bt, cur.sleb64());
        XDEC_TRY(auto resTypes, decodeBlockType(bt));
        auto resRegs = allocResultRegs(resTypes);
        XDEC_TRY(const il::ExprId cond, pop());
        const il::ExprId cond1 =
            fn->binary(il::ExprOp::CmpNe, cond, fn->constant(fn->expr(cond).type, 0));
        auto saved = spillStack(va);
        const il::BlockId thenB = fn->createBlock(nextSynthVa++);
        const il::BlockId elseB = fn->createBlock(nextSynthVa++);
        const il::BlockId exitB = fn->createBlock(nextSynthVa++);
        fn->appendCondBranch(curBlk, va, cond1, thenB, elseB);
        curBlk = thenB;
        reloadStack(va, saved);
        ctrl.push_back(ControlFrame{ControlFrame::Kind::If, thenB, elseB, exitB, false,
                                    stack.size(), std::move(resTypes), std::move(resRegs),
                                    std::move(saved)});
        break;
      }
      case 0x0C: {  // br depth
        XDEC_TRY(const uint32_t depth, cur.uleb32());
        if (depth >= ctrl.size()) {
          return err(DiagCode::BadFormat, "wasm br depth out of range");
        }
        const ControlFrame& tgt = ctrl[ctrl.size() - 1 - depth];
        XDEC_TRY_VOID(emitBranchResults(tgt, va, false));
        const il::BlockId dest =
            tgt.kind == ControlFrame::Kind::Loop ? tgt.headerBlk : tgt.exitBlk;
        fn->appendBranch(curBlk, va, dest);
        unreachable = true;
        break;
      }
      case 0x0D: {  // br_if depth
        XDEC_TRY(const uint32_t depth, cur.uleb32());
        if (depth >= ctrl.size()) {
          return err(DiagCode::BadFormat, "wasm br_if depth out of range");
        }
        XDEC_TRY(const il::ExprId cond, pop());
        const il::ExprId cond1 =
            fn->binary(il::ExprOp::CmpNe, cond, fn->constant(fn->expr(cond).type, 0));
        const ControlFrame& tgt = ctrl[ctrl.size() - 1 - depth];
        XDEC_TRY_VOID(emitBranchResults(tgt, va, true));
        auto saved = spillStack(va);
        const il::BlockId taken =
            tgt.kind == ControlFrame::Kind::Loop ? tgt.headerBlk : tgt.exitBlk;
        const il::BlockId fall = fn->createBlock(nextSynthVa++);
        fn->appendCondBranch(curBlk, va, cond1, taken, fall);
        curBlk = fall;
        reloadStack(va, saved);
        break;
      }
      case 0x0E: {  // br_table
        XDEC_TRY(const uint32_t count, cur.uleb32());
        std::vector<uint32_t> depths;
        depths.reserve(count + 1);
        for (uint32_t i = 0; i <= count; ++i) {
          XDEC_TRY(const uint32_t d, cur.uleb32());
          if (d >= ctrl.size()) {
            return err(DiagCode::BadFormat, "wasm br_table depth out of range");
          }
          depths.push_back(d);
        }
        XDEC_TRY(const il::ExprId idx, pop());
        const ControlFrame& defTgt = ctrl[ctrl.size() - 1 - depths.back()];
        XDEC_TRY_VOID(emitBranchResults(defTgt, va, true));
        const il::BlockId defDest =
            defTgt.kind == ControlFrame::Kind::Loop ? defTgt.headerBlk : defTgt.exitBlk;

        // Filter out cases that jump to the same block as `defDest` to avoid
        // redundant compare blocks in large VM dispatchers.
        std::vector<std::pair<uint32_t, il::BlockId>> nonDefaultCases;
        nonDefaultCases.reserve(count);
        for (uint32_t i = 0; i < count; ++i) {
          const ControlFrame& tgt = ctrl[ctrl.size() - 1 - depths[i]];
          const il::BlockId taken =
              tgt.kind == ControlFrame::Kind::Loop ? tgt.headerBlk : tgt.exitBlk;
          if (taken != defDest) {
            nonDefaultCases.emplace_back(i, taken);
          }
        }

        if (nonDefaultCases.empty()) {
          fn->appendBranch(curBlk, va, defDest);
          unreachable = true;
          break;
        }

        il::RegId idxReg{};
        if (nonDefaultCases.size() > 1) {
          if (fn->expr(idx).op == il::ExprOp::Value) {
            const il::ValueId vid{static_cast<uint32_t>(fn->expr(idx).immediate)};
            if (fn->hasValue(vid)) {
              const il::OpId defId = fn->value(vid).definition;
              if (defId.valid() && fn->op(defId).code == il::OpCode::ReadReg) {
                idxReg = fn->op(defId).reg();
              }
            }
          }
          if (!idxReg.valid()) {
            idxReg = rf.add(std::format("blk_{}", nextTempIdx++), 32, il::RegClass::General);
            fn->appendWriteReg(curBlk, va, idxReg, idx);
          }
        }

        // Emit a balanced binary search tree (depth O(log N)) so both
        // `decompileFromIL` and `devirt::Specializer` scale cleanly to
        // large 500+ case WASM `br_table` dispatchers.
        auto emitDispatchTree = [&](auto&& self, il::BlockId blk, std::size_t lo, std::size_t hi,
                                    bool firstNode) -> void {
          const il::ExprId curIdx = (firstNode || !idxReg.valid())
                                        ? idx
                                        : fn->valueRef(fn->appendReadReg(blk, va, idxReg));
          if (hi - lo == 1) {
            const auto [caseVal, taken] = nonDefaultCases[lo];
            const il::ExprId cmp = fn->binary(il::ExprOp::CmpEq, curIdx,
                                              fn->constant(il::Type::integer(32), caseVal));
            fn->appendCondBranch(blk, va, cmp, taken, defDest);
            return;
          }
          const std::size_t mid = lo + (hi - lo) / 2;
          const uint32_t pivot = nonDefaultCases[mid].first;
          const il::BlockId leftBlk = fn->createBlock(nextSynthVa++);
          const il::BlockId rightBlk = fn->createBlock(nextSynthVa++);
          const il::ExprId cmp =
              fn->binary(il::ExprOp::CmpLtU, curIdx, fn->constant(il::Type::integer(32), pivot));
          fn->appendCondBranch(blk, va, cmp, leftBlk, rightBlk);
          self(self, leftBlk, lo, mid, false);
          self(self, rightBlk, mid, hi, false);
        };
        emitDispatchTree(emitDispatchTree, curBlk, 0, nonDefaultCases.size(), true);
        unreachable = true;
        break;
      }
      case 0x0F: {  // return
        XDEC_TRY_VOID(emitBranchResults(ctrl[0], va, false));
        fn->appendBranch(curBlk, va, funcExit);
        unreachable = true;
        break;
      }
      case 0x10: {  // call funcIdx
        XDEC_TRY(const uint32_t calleeIdx, cur.uleb32());
        const FuncType* calleeSig = module.funcTypeForGlobalIndex(calleeIdx);
        if (calleeSig == nullptr) {
          return err(DiagCode::BadFormat,
                     std::format("wasm call target {} has no type", calleeIdx));
        }
        std::vector<il::ExprId> args(calleeSig->params.size());
        for (std::size_t i = calleeSig->params.size(); i > 0; --i) {
          XDEC_TRY(args[i - 1], pop());
        }
        for (std::size_t i = 0; i < args.size(); ++i) {
          writeCallArg(va, i, args[i]);
        }
        const il::Type callRetTy =
            calleeSig->results.empty() ? il::Type::voidType() : il::Type::integer(64);
        const il::OpId callId = fn->appendCall(
            curBlk, va, fn->constant(il::Type::integer(64), funcVaForGlobalIndex(calleeIdx)),
            callRetTy);
        if (!calleeSig->results.empty()) {
          il::ExprId rv = fn->valueRef(fn->resultOf(callId));
          const ValType rvt = calleeSig->results[0];
          if (rvt == ValType::I32) {
            rv = fn->cast(il::ExprOp::Trunc, il::Type::integer(32), rv);
          } else if (rvt == ValType::F32) {
            rv = fn->cast(il::ExprOp::Bitcast, il::Type::floating(32),
                          fn->cast(il::ExprOp::Trunc, il::Type::integer(32), rv));
          } else if (rvt == ValType::F64) {
            rv = fn->cast(il::ExprOp::Bitcast, il::Type::floating(64), rv);
          } else if (rvt == ValType::V128) {
            rv = fn->cast(il::ExprOp::ZExt, il::Type::integer(128), rv);
          }
          stack.push_back(rv);
        }
        break;
      }
      case 0x11: {  // call_indirect typeIdx, tableIdx
        XDEC_TRY(const uint32_t typeIdx, cur.uleb32());
        XDEC_TRY(const uint32_t tableIdx, cur.uleb32());
        if (typeIdx >= module.types.size()) {
          return err(DiagCode::BadFormat, "wasm call_indirect typeIdx out of range");
        }
        const FuncType& calleeSig = module.types[typeIdx];
        XDEC_TRY(const il::ExprId tableSlot, pop());
        std::vector<il::ExprId> args(calleeSig.params.size());
        for (std::size_t i = calleeSig.params.size(); i > 0; --i) {
          XDEC_TRY(args[i - 1], pop());
        }
        const il::Type resTy =
            calleeSig.results.empty() ? il::Type::voidType() : toIlType(calleeSig.results[0]);

        std::optional<uint32_t> resolvedFuncIdx;
        if (fn->expr(tableSlot).op == il::ExprOp::Const) {
          const uint64_t slot = fn->expr(tableSlot).immediate;
          for (const auto& elem : module.elements) {
            if (elem.tableIndex == tableIdx && slot >= elem.offset &&
                slot - elem.offset < elem.funcIndices.size()) {
              resolvedFuncIdx = elem.funcIndices[slot - elem.offset];
              break;
            }
          }
        }

        if (resolvedFuncIdx.has_value()) {
          const uint32_t calleeIdx = *resolvedFuncIdx;
          for (std::size_t i = 0; i < args.size(); ++i) {
            writeCallArg(va, i, args[i]);
          }
          const il::Type callRetTy =
              calleeSig.results.empty() ? il::Type::voidType() : il::Type::integer(64);
          const il::OpId callId = fn->appendCall(
              curBlk, va, fn->constant(il::Type::integer(64), funcVaForGlobalIndex(calleeIdx)),
              callRetTy);
          if (!calleeSig.results.empty()) {
            il::ExprId rv = fn->valueRef(fn->resultOf(callId));
            const ValType rvt = calleeSig.results[0];
            if (rvt == ValType::I32) {
              rv = fn->cast(il::ExprOp::Trunc, il::Type::integer(32), rv);
            } else if (rvt == ValType::F32) {
              rv = fn->cast(il::ExprOp::Bitcast, il::Type::floating(32),
                            fn->cast(il::ExprOp::Trunc, il::Type::integer(32), rv));
            } else if (rvt == ValType::F64) {
              rv = fn->cast(il::ExprOp::Bitcast, il::Type::floating(64), rv);
            } else if (rvt == ValType::V128) {
              rv = fn->cast(il::ExprOp::ZExt, il::Type::integer(128), rv);
            }
            stack.push_back(rv);
          }
        } else {
          args.insert(args.begin(), tableSlot);
          const il::OpId opId = fn->appendIntrinsic(curBlk, va, "wasm_call_indirect", resTy, args);
          if (!calleeSig.results.empty()) {
            stack.push_back(fn->valueRef(fn->resultOf(opId)));
          }
        }
        break;
      }
      case 0x1A: {  // drop
        XDEC_TRY(const auto dropped, pop());
        (void)dropped;
        break;
      }
      case 0x1B:  // select
      case 0x1C: {  // select t*
        if (op == 0x1C) {
          XDEC_TRY(const uint32_t n, cur.uleb32());
          XDEC_TRY_VOID(cur.skip(n));
        }
        XDEC_TRY(const il::ExprId c, pop());
        XDEC_TRY(const il::ExprId v2, pop());
        XDEC_TRY(const il::ExprId v1, pop());
        const il::ExprId cond1 = fn->binary(il::ExprOp::CmpNe, c, fn->constant(fn->expr(c).type, 0));
        stack.push_back(fn->select(cond1, v1, v2));
        break;
      }
      case 0x20: {  // local.get
        XDEC_TRY(const uint32_t idx, cur.uleb32());
        if (idx >= localRegs.size()) {
          return err(DiagCode::BadFormat, "wasm local.get out of range");
        }
        stack.push_back(readTypedReg(curBlk, va, localRegs[idx], localTypes[idx]));
        break;
      }
      case 0x21: {  // local.set
        XDEC_TRY(const uint32_t idx, cur.uleb32());
        if (idx >= localRegs.size()) {
          return err(DiagCode::BadFormat, "wasm local.set out of range");
        }
        XDEC_TRY(const il::ExprId v, pop());
        writeTypedReg(curBlk, va, localRegs[idx], v);
        break;
      }
      case 0x22: {  // local.tee
        XDEC_TRY(const uint32_t idx, cur.uleb32());
        if (idx >= localRegs.size()) {
          return err(DiagCode::BadFormat, "wasm local.tee out of range");
        }
        XDEC_TRY(const il::ExprId v, pop());
        writeTypedReg(curBlk, va, localRegs[idx], v);
        stack.push_back(v);
        break;
      }
      case 0x23: {  // global.get
        XDEC_TRY(const uint32_t idx, cur.uleb32());
        if (idx >= globalRegs.size()) {
          return err(DiagCode::BadFormat, "wasm global.get out of range");
        }
        if (globalMutable[idx]) {
          const il::ExprId gAddr = fn->constant(
              il::Type::integer(64),
              kWasmGlobalsBaseVa + static_cast<uint64_t>(idx) * kWasmGlobalSlotStride);
          stack.push_back(fn->valueRef(fn->appendLoad(curBlk, va, toIlType(globalTypes[idx]), gAddr)));
        } else {
          stack.push_back(readTypedReg(curBlk, va, globalRegs[idx], globalTypes[idx]));
        }
        break;
      }
      case 0x24: {  // global.set
        XDEC_TRY(const uint32_t idx, cur.uleb32());
        if (idx >= globalRegs.size()) {
          return err(DiagCode::BadFormat, "wasm global.set out of range");
        }
        XDEC_TRY(const il::ExprId v, pop());
        if (globalMutable[idx]) {
          const il::ExprId gAddr = fn->constant(
              il::Type::integer(64),
              kWasmGlobalsBaseVa + static_cast<uint64_t>(idx) * kWasmGlobalSlotStride);
          fn->appendStore(curBlk, va, toIlType(globalTypes[idx]), gAddr, v);
        } else {
          writeTypedReg(curBlk, va, globalRegs[idx], v);
        }
        break;
      }
      // Loads: 0x28..0x35
      case 0x28: case 0x29: case 0x2A: case 0x2B:
      case 0x2C: case 0x2D: case 0x2E: case 0x2F:
      case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: {
        XDEC_TRY(const uint32_t align, cur.uleb32());
        XDEC_TRY(const uint32_t offset, cur.uleb32());
        (void)align;
        XDEC_TRY(const il::ExprId idx, pop());
        const il::ExprId addr = makeAddr(va, idx, offset);
        il::Type memTy = il::Type::integer(32);
        il::Type resTy = il::Type::integer(32);
        bool signExt = false;
        switch (op) {
          case 0x28: memTy = il::Type::integer(32); resTy = memTy; break;
          case 0x29: memTy = il::Type::integer(64); resTy = memTy; break;
          case 0x2A: memTy = il::Type::floating(32); resTy = memTy; break;
          case 0x2B: memTy = il::Type::floating(64); resTy = memTy; break;
          case 0x2C: memTy = il::Type::integer(8); resTy = il::Type::integer(32); signExt = true; break;
          case 0x2D: memTy = il::Type::integer(8); resTy = il::Type::integer(32); break;
          case 0x2E: memTy = il::Type::integer(16); resTy = il::Type::integer(32); signExt = true; break;
          case 0x2F: memTy = il::Type::integer(16); resTy = il::Type::integer(32); break;
          case 0x30: memTy = il::Type::integer(8); resTy = il::Type::integer(64); signExt = true; break;
          case 0x31: memTy = il::Type::integer(8); resTy = il::Type::integer(64); break;
          case 0x32: memTy = il::Type::integer(16); resTy = il::Type::integer(64); signExt = true; break;
          case 0x33: memTy = il::Type::integer(16); resTy = il::Type::integer(64); break;
          case 0x34: memTy = il::Type::integer(32); resTy = il::Type::integer(64); signExt = true; break;
          case 0x35: memTy = il::Type::integer(32); resTy = il::Type::integer(64); break;
        }
        il::ExprId val = fn->valueRef(fn->appendLoad(curBlk, va, memTy, addr));
        if (memTy.bits() < resTy.bits()) {
          val = fn->cast(signExt ? il::ExprOp::SExt : il::ExprOp::ZExt, resTy, val);
        }
        stack.push_back(val);
        break;
      }
      // Stores: 0x36..0x3E
      case 0x36: case 0x37: case 0x38: case 0x39:
      case 0x3A: case 0x3B: case 0x3C: case 0x3D: case 0x3E: {
        XDEC_TRY(const uint32_t align, cur.uleb32());
        XDEC_TRY(const uint32_t offset, cur.uleb32());
        (void)align;
        XDEC_TRY(const il::ExprId rawVal, pop());
        XDEC_TRY(const il::ExprId idx, pop());
        const il::ExprId addr = makeAddr(va, idx, offset);
        unsigned storeBits = 32;
        il::Type storeTy = il::Type::integer(32);
        switch (op) {
          case 0x36: storeBits = 32; storeTy = il::Type::integer(32); break;
          case 0x37: storeBits = 64; storeTy = il::Type::integer(64); break;
          case 0x38: storeBits = 32; storeTy = il::Type::floating(32); break;
          case 0x39: storeBits = 64; storeTy = il::Type::floating(64); break;
          case 0x3A: case 0x3C: storeBits = 8; storeTy = il::Type::integer(8); break;
          case 0x3B: case 0x3D: storeBits = 16; storeTy = il::Type::integer(16); break;
          case 0x3E: storeBits = 32; storeTy = il::Type::integer(32); break;
        }
        const il::ExprId val =
            fn->expr(rawVal).type.bits() > storeBits
                ? fn->cast(il::ExprOp::Trunc, storeTy, rawVal)
                : rawVal;
        fn->appendStore(curBlk, va, storeTy, addr, val);
        break;
      }
      case 0x3F: {  // memory.size
        XDEC_TRY(const uint32_t memIdx, cur.uleb32());
        (void)memIdx;
        const il::OpId id =
            fn->appendIntrinsic(curBlk, va, "wasm_memory_size", il::Type::integer(32), {});
        stack.push_back(fn->valueRef(fn->resultOf(id)));
        break;
      }
      case 0x40: {  // memory.grow
        XDEC_TRY(const uint32_t memIdx, cur.uleb32());
        (void)memIdx;
        XDEC_TRY(const il::ExprId delta, pop());
        const il::OpId id = fn->appendIntrinsic(
            curBlk, va, "wasm_memory_grow", il::Type::integer(32), std::array{delta});
        stack.push_back(fn->valueRef(fn->resultOf(id)));
        break;
      }
      case 0x41: {  // i32.const
        XDEC_TRY(const int64_t imm, cur.sleb64());
        stack.push_back(fn->constant(il::Type::integer(32), static_cast<uint32_t>(imm)));
        break;
      }
      case 0x42: {  // i64.const
        XDEC_TRY(const int64_t imm, cur.sleb64());
        stack.push_back(fn->constant(il::Type::integer(64), static_cast<uint64_t>(imm)));
        break;
      }
      case 0x43: {  // f32.const
        XDEC_TRY(const uint32_t bits, cur.u32le());
        stack.push_back(fn->constant(il::Type::floating(32), bits));
        break;
      }
      case 0x44: {  // f64.const
        XDEC_TRY(const uint64_t bits, cur.u64le());
        stack.push_back(fn->constant(il::Type::floating(64), bits));
        break;
      }
      case 0x45:  // i32.eqz
      case 0x50: {  // i64.eqz
        XDEC_TRY(const il::ExprId a, pop());
        const il::ExprId eq = fn->binary(il::ExprOp::CmpEq, a, fn->constant(fn->expr(a).type, 0));
        stack.push_back(fn->cast(il::ExprOp::ZExt, il::Type::integer(32), eq));
        break;
      }
      // i32 & i64 comparisons -> i32 boolean
      case 0x46: case 0x47: case 0x48: case 0x49: case 0x4A: case 0x4B:
      case 0x4C: case 0x4D: case 0x4E: case 0x4F:
      case 0x51: case 0x52: case 0x53: case 0x54: case 0x55: case 0x56:
      case 0x57: case 0x58: case 0x59: case 0x5A: {
        XDEC_TRY(const il::ExprId b, pop());
        XDEC_TRY(const il::ExprId a, pop());
        const uint8_t kind = op >= 0x51 ? static_cast<uint8_t>(op - 0x51)
                                        : static_cast<uint8_t>(op - 0x46);
        il::ExprId cmp{};
        switch (kind) {
          case 0: cmp = fn->binary(il::ExprOp::CmpEq, a, b); break;
          case 1: cmp = fn->binary(il::ExprOp::CmpNe, a, b); break;
          case 2: cmp = fn->binary(il::ExprOp::CmpLtS, a, b); break;
          case 3: cmp = fn->binary(il::ExprOp::CmpLtU, a, b); break;
          case 4: cmp = fn->binary(il::ExprOp::CmpLtS, b, a); break;  // gt_s
          case 5: cmp = fn->binary(il::ExprOp::CmpLtU, b, a); break;  // gt_u
          case 6: cmp = fn->binary(il::ExprOp::CmpLeS, a, b); break;
          case 7: cmp = fn->binary(il::ExprOp::CmpLeU, a, b); break;
          case 8: cmp = fn->binary(il::ExprOp::CmpLeS, b, a); break;  // ge_s
          default: cmp = fn->binary(il::ExprOp::CmpLeU, b, a); break;  // ge_u
        }
        stack.push_back(fn->cast(il::ExprOp::ZExt, il::Type::integer(32), cmp));
        break;
      }
      // f32 & f64 comparisons -> i32 boolean
      case 0x5B: case 0x5C: case 0x5D: case 0x5E: case 0x5F: case 0x60:
      case 0x61: case 0x62: case 0x63: case 0x64: case 0x65: case 0x66: {
        XDEC_TRY(const il::ExprId b, pop());
        XDEC_TRY(const il::ExprId a, pop());
        const uint8_t kind = op >= 0x61 ? static_cast<uint8_t>(op - 0x61)
                                        : static_cast<uint8_t>(op - 0x5B);
        il::ExprId cmp{};
        switch (kind) {
          case 0: cmp = fn->binary(il::ExprOp::FCmpEq, a, b); break;
          case 1:
            cmp = fn->unary(il::ExprOp::Not, fn->binary(il::ExprOp::FCmpEq, a, b));
            break;
          case 2: cmp = fn->binary(il::ExprOp::FCmpLt, a, b); break;
          case 3: cmp = fn->binary(il::ExprOp::FCmpLt, b, a); break;
          case 4: cmp = fn->binary(il::ExprOp::FCmpLe, a, b); break;
          default: cmp = fn->binary(il::ExprOp::FCmpLe, b, a); break;
        }
        stack.push_back(fn->cast(il::ExprOp::ZExt, il::Type::integer(32), cmp));
        break;
      }
      // i32/i64 unary bitcount
      case 0x67: case 0x79: {  // clz
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->unary(il::ExprOp::Clz, a));
        break;
      }
      case 0x68: case 0x7A: {  // ctz
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->unary(il::ExprOp::Ctz, a));
        break;
      }
      case 0x69: case 0x7B: {  // popcnt
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->unary(il::ExprOp::PopCount, a));
        break;
      }
      // i32 & i64 binary arithmetic/bitwise/shift
      case 0x6A: case 0x6B: case 0x6C: case 0x6D: case 0x6E: case 0x6F: case 0x70:
      case 0x71: case 0x72: case 0x73: case 0x74: case 0x75: case 0x76: case 0x77: case 0x78:
      case 0x7C: case 0x7D: case 0x7E: case 0x7F: case 0x80: case 0x81: case 0x82:
      case 0x83: case 0x84: case 0x85: case 0x86: case 0x87: case 0x88: case 0x89: case 0x8A: {
        XDEC_TRY(const il::ExprId b, pop());
        XDEC_TRY(const il::ExprId a, pop());
        const uint8_t kind = op >= 0x7C ? static_cast<uint8_t>(op - 0x7C)
                                        : static_cast<uint8_t>(op - 0x6A);
        static constexpr il::ExprOp kBinOps[] = {
            il::ExprOp::Add,  il::ExprOp::Sub,  il::ExprOp::Mul,  il::ExprOp::DivS,
            il::ExprOp::DivU, il::ExprOp::RemS, il::ExprOp::RemU, il::ExprOp::And,
            il::ExprOp::Or,   il::ExprOp::Xor,  il::ExprOp::Shl,  il::ExprOp::ShrS,
            il::ExprOp::ShrU, il::ExprOp::RotL, il::ExprOp::RotR};
        stack.push_back(fn->binary(kBinOps[kind], a, b));
        break;
      }
      // f32 & f64 unary
      case 0x8B: case 0x99: {  // abs
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->unary(il::ExprOp::FAbs, a));
        break;
      }
      case 0x8C: case 0x9A: {  // neg
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->unary(il::ExprOp::FNeg, a));
        break;
      }
      case 0x8D: case 0x9B: {  // ceil
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->unary(il::ExprOp::FCeil, a));
        break;
      }
      case 0x91: case 0x9F: {  // sqrt
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->unary(il::ExprOp::FSqrt, a));
        break;
      }
      case 0x8E: case 0x8F: case 0x90: case 0x9C: case 0x9D: case 0x9E: {
        XDEC_TRY(const il::ExprId a, pop());
        const char* name = "wasm_fp_unary";
        switch (op) {
          case 0x8E: name = "wasm_f32_floor"; break;
          case 0x8F: name = "wasm_f32_trunc"; break;
          case 0x90: name = "wasm_f32_nearest"; break;
          case 0x9C: name = "wasm_f64_floor"; break;
          case 0x9D: name = "wasm_f64_trunc"; break;
          case 0x9E: name = "wasm_f64_nearest"; break;
        }
        const il::OpId id = fn->appendPureIntrinsic(
            curBlk, va, name, fn->expr(a).type, std::array{a});
        stack.push_back(fn->valueRef(fn->resultOf(id)));
        break;
      }
      // f32 & f64 binary
      case 0x92: case 0xA0: {  // add
        XDEC_TRY(const il::ExprId b, pop());
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->binary(il::ExprOp::FAdd, a, b));
        break;
      }
      case 0x93: case 0xA1: {  // sub
        XDEC_TRY(const il::ExprId b, pop());
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->binary(il::ExprOp::FSub, a, b));
        break;
      }
      case 0x94: case 0xA2: {  // mul
        XDEC_TRY(const il::ExprId b, pop());
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->binary(il::ExprOp::FMul, a, b));
        break;
      }
      case 0x95: case 0xA3: {  // div
        XDEC_TRY(const il::ExprId b, pop());
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->binary(il::ExprOp::FDiv, a, b));
        break;
      }
      case 0x96: case 0x97: case 0x98: case 0xA4: case 0xA5: case 0xA6: {
        XDEC_TRY(const il::ExprId b, pop());
        XDEC_TRY(const il::ExprId a, pop());
        const char* name = "wasm_fp_bin";
        switch (op) {
          case 0x96: name = "wasm_f32_min"; break;
          case 0x97: name = "wasm_f32_max"; break;
          case 0x98: name = "wasm_f32_copysign"; break;
          case 0xA4: name = "wasm_f64_min"; break;
          case 0xA5: name = "wasm_f64_max"; break;
          case 0xA6: name = "wasm_f64_copysign"; break;
        }
        const il::OpId id = fn->appendPureIntrinsic(
            curBlk, va, name, fn->expr(a).type, std::array{a, b});
        stack.push_back(fn->valueRef(fn->resultOf(id)));
        break;
      }
      case 0xA7: {  // i32.wrap_i64
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::Trunc, il::Type::integer(32), a));
        break;
      }
      case 0xA8: case 0xAA: {  // i32.trunc_f32_s / i32.trunc_f64_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::FpToIntS, il::Type::integer(32), a));
        break;
      }
      case 0xA9: case 0xAB: {  // i32.trunc_f32_u / i32.trunc_f64_u
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::FpToIntU, il::Type::integer(32), a));
        break;
      }
      case 0xAC: {  // i64.extend_i32_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::SExt, il::Type::integer(64), a));
        break;
      }
      case 0xAD: {  // i64.extend_i32_u
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::ZExt, il::Type::integer(64), a));
        break;
      }
      case 0xAE: case 0xB0: {  // i64.trunc_f32_s / i64.trunc_f64_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::FpToIntS, il::Type::integer(64), a));
        break;
      }
      case 0xAF: case 0xB1: {  // i64.trunc_f32_u / i64.trunc_f64_u
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::FpToIntU, il::Type::integer(64), a));
        break;
      }
      case 0xB2: case 0xB4: {  // f32.convert_i32_s / f32.convert_i64_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::IntToFpS, il::Type::floating(32), a));
        break;
      }
      case 0xB3: case 0xB5: {  // f32.convert_i32_u / f32.convert_i64_u
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::IntToFpU, il::Type::floating(32), a));
        break;
      }
      case 0xB6: {  // f32.demote_f64
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::FpConvert, il::Type::floating(32), a));
        break;
      }
      case 0xB7: case 0xB9: {  // f64.convert_i32_s / f64.convert_i64_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::IntToFpS, il::Type::floating(64), a));
        break;
      }
      case 0xB8: case 0xBA: {  // f64.convert_i32_u / f64.convert_i64_u
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::IntToFpU, il::Type::floating(64), a));
        break;
      }
      case 0xBB: {  // f64.promote_f32
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::FpConvert, il::Type::floating(64), a));
        break;
      }
      case 0xBC: {  // i32.reinterpret_f32
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::Bitcast, il::Type::integer(32), a));
        break;
      }
      case 0xBD: {  // i64.reinterpret_f64
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::Bitcast, il::Type::integer(64), a));
        break;
      }
      case 0xBE: {  // f32.reinterpret_i32
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::Bitcast, il::Type::floating(32), a));
        break;
      }
      case 0xBF: {  // f64.reinterpret_i64
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::Bitcast, il::Type::floating(64), a));
        break;
      }
      case 0xC0: {  // i32.extend8_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::SExt, il::Type::integer(32),
                                 fn->cast(il::ExprOp::Trunc, il::Type::integer(8), a)));
        break;
      }
      case 0xC1: {  // i32.extend16_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::SExt, il::Type::integer(32),
                                 fn->cast(il::ExprOp::Trunc, il::Type::integer(16), a)));
        break;
      }
      case 0xC2: {  // i64.extend8_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::SExt, il::Type::integer(64),
                                 fn->cast(il::ExprOp::Trunc, il::Type::integer(8), a)));
        break;
      }
      case 0xC3: {  // i64.extend16_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::SExt, il::Type::integer(64),
                                 fn->cast(il::ExprOp::Trunc, il::Type::integer(16), a)));
        break;
      }
      case 0xC4: {  // i64.extend32_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::SExt, il::Type::integer(64),
                                 fn->cast(il::ExprOp::Trunc, il::Type::integer(32), a)));
        break;
      }
      case 0xFC: {  // Bulk memory & saturating truncations
        XDEC_TRY(const uint32_t sub, cur.uleb32());
        if (sub <= 7) {
          XDEC_TRY(const il::ExprId a, pop());
          const bool to64 = (sub >= 4);
          const bool isUnsigned = (sub & 1u) != 0;
          stack.push_back(fn->cast(isUnsigned ? il::ExprOp::FpToIntU : il::ExprOp::FpToIntS,
                                   il::Type::integer(to64 ? 64 : 32), a));
        } else if (sub == 10) {  // memory.copy
          XDEC_TRY(const uint32_t d, cur.uleb32());
          XDEC_TRY(const uint32_t s, cur.uleb32());
          (void)d;
          (void)s;
          XDEC_TRY(const il::ExprId len, pop());
          XDEC_TRY(const il::ExprId src, pop());
          XDEC_TRY(const il::ExprId dst, pop());
          const std::array args{makeAddr(va, dst, 0), makeAddr(va, src, 0), len};
          fn->appendIntrinsic(curBlk, va, "wasm_memory_copy", il::Type::voidType(), args);
        } else if (sub == 11) {  // memory.fill
          XDEC_TRY(const uint32_t d, cur.uleb32());
          (void)d;
          XDEC_TRY(const il::ExprId len, pop());
          XDEC_TRY(const il::ExprId val, pop());
          XDEC_TRY(const il::ExprId dst, pop());
          const std::array args{makeAddr(va, dst, 0), val, len};
          fn->appendIntrinsic(curBlk, va, "wasm_memory_fill", il::Type::voidType(), args);
        } else {
          if (sub == 8 || sub == 12 || sub == 14) {
            XDEC_TRY(const uint32_t a, cur.uleb32());
            XDEC_TRY(const uint32_t b, cur.uleb32());
            (void)a;
            (void)b;
          } else if (sub == 9 || sub == 13 || sub == 15 || sub == 16 || sub == 17) {
            XDEC_TRY(const uint32_t a, cur.uleb32());
            (void)a;
          }
          fn->appendIntrinsic(curBlk, va, std::format("wasm_fc_{}", sub), il::Type::voidType(), {});
        }
        break;
      }
      case 0xFD: {  // SIMD prefix -> stack-accurate PureIntrinsic / store fallback
        XDEC_TRY(const uint32_t simdOp, cur.uleb32());
        if (simdOp <= 11 || simdOp == 92 || simdOp == 93) {
          XDEC_TRY(const uint32_t align, cur.uleb32());
          XDEC_TRY(const uint32_t offset, cur.uleb32());
          (void)align;
          (void)offset;
        } else if (simdOp == 12 || simdOp == 13) {
          XDEC_TRY_VOID(cur.skip(16));
        } else if (simdOp >= 84 && simdOp <= 91) {
          XDEC_TRY(const uint32_t align, cur.uleb32());
          XDEC_TRY(const uint32_t offset, cur.uleb32());
          (void)align;
          (void)offset;
          XDEC_TRY_VOID(cur.skip(1));
        } else if (simdOp >= 21 && simdOp <= 34) {
          XDEC_TRY_VOID(cur.skip(1));
        }

        unsigned pops = 2;
        bool pushes = true;
        il::Type resTy = il::Type::integer(128);
        if (simdOp == 12) {  // v128.const
          pops = 0;
        } else if (simdOp <= 10 || simdOp == 92 || simdOp == 93) {  // v128.load*
          pops = 1;
        } else if (simdOp == 11 || (simdOp >= 88 && simdOp <= 91)) {  // v128.store*
          pops = 2;
          pushes = false;
        } else if (simdOp == 82) {  // v128.bitselect
          pops = 3;
        } else if (simdOp == 83 || simdOp == 98 || simdOp == 100 || simdOp == 130 ||
                   simdOp == 132 || simdOp == 162 || simdOp == 164 || simdOp == 194 ||
                   simdOp == 196) {  // any_true / all_true / bitmask -> i32
          pops = 1;
          resTy = il::Type::integer(32);
        } else if (simdOp >= 15 && simdOp <= 20) {  // splat
          pops = 1;
        } else if (simdOp == 21 || simdOp == 22 || simdOp == 24 || simdOp == 25 ||
                   simdOp == 27) {  // i8x16/i16x8/i32x4 extract_lane
          pops = 1;
          resTy = il::Type::integer(32);
        } else if (simdOp == 29) {  // i64x2.extract_lane
          pops = 1;
          resTy = il::Type::integer(64);
        } else if (simdOp == 31) {  // f32x4.extract_lane
          pops = 1;
          resTy = il::Type::floating(32);
        } else if (simdOp == 33) {  // f64x2.extract_lane
          pops = 1;
          resTy = il::Type::floating(64);
        } else if (simdOp == 77 || (simdOp >= 94 && simdOp <= 97) ||
                   (simdOp >= 128 && simdOp <= 129) || (simdOp >= 156 && simdOp <= 161) ||
                   (simdOp >= 188 && simdOp <= 193) || (simdOp >= 224 && simdOp <= 255)) {
          pops = 1;
        }

        std::vector<il::ExprId> args(pops);
        for (unsigned i = pops; i > 0; --i) {
          XDEC_TRY(args[i - 1], pop());
        }
        if (pushes) {
          const il::OpId id = fn->appendPureIntrinsic(
              curBlk, va, std::format("wasm.simd_{:x}", simdOp), resTy, args);
          stack.push_back(fn->valueRef(fn->resultOf(id)));
        } else {
          fn->appendIntrinsic(curBlk, va, std::format("wasm.simd_{:x}", simdOp),
                              il::Type::voidType(), args);
        }
        break;
      }
      default:
        fn->appendUnimplemented(curBlk, va, std::format("wasm.op_{:02x}", op));
        unreachable = true;
        break;
    }
  }

  fn->rebuildEdges();

  analysis::AbiSpec abi;
  abi.name = "wasm32";
  abi.pointerBits = 64;
  abi.intArgRegs = std::move(callArgRegs);
  for (std::size_t i = 0; i < retRegs.size(); ++i) {
    abi.intRetRegs.push_back(retRegs[i]);
  }
  // WASM locals, globals, and mem_base are never clobbered by outgoing calls.
  abi.calleeSavedRegs = localRegs;
  abi.calleeSavedRegs.insert(abi.calleeSavedRegs.end(), globalRegs.begin(), globalRegs.end());
  abi.calleeSavedRegs.push_back(memBase);

  WasmLiftedFunction out;
  out.registers = std::move(rfPtr);
  out.function = std::move(fn);
  out.abi = std::move(abi);
  out.name = module.funcName(body.funcIndex);
  out.memBaseVa = memBaseVa;
  return out;
}

std::vector<WasmCallSite> scanCallSites(const WasmModule& module, std::size_t codeIndex) {
  std::vector<WasmCallSite> out;
  if (codeIndex >= module.functions.size()) return out;
  const auto& body = module.functions[codeIndex];
  Cursor cur(body.code);
  while (!cur.eof()) {
    const uint32_t off = static_cast<uint32_t>(cur.pos());
    const auto opRes = cur.u8();
    if (!opRes) break;
    const uint8_t op = *opRes;
    if (op == 0x10) {  // call
      const auto callee = cur.uleb32();
      if (!callee) break;
      out.push_back(WasmCallSite{body.funcIndex, body.codeIndex, *callee, 0, off, false});
    } else if (op == 0x11) {  // call_indirect
      const auto tidx = cur.uleb32();
      const auto tbl = cur.uleb32();
      if (!tidx || !tbl) break;
      out.push_back(WasmCallSite{body.funcIndex, body.codeIndex, 0, *tidx, off, true});
    } else if (op == 0x02 || op == 0x03 || op == 0x04) {
      if (!cur.sleb64()) break;
    } else if (op != 0x05 && op != 0x0B && op != 0x00 && op != 0x01 && op != 0x0F &&
               op != 0x1A && op != 0x1B) {
      if (!skipDeadImmediate(cur, op)) break;
    }
  }
  return out;
}

std::vector<WasmCallSite> findCallers(const WasmModule& module, uint32_t targetGlobalFuncIdx,
                                      std::size_t limit) {
  std::vector<WasmCallSite> out;
  for (std::size_t i = 0; i < module.functions.size(); ++i) {
    const auto sites = scanCallSites(module, i);
    for (const auto& s : sites) {
      if (!s.isIndirect && s.calleeFuncIndex == targetGlobalFuncIdx) {
        out.push_back(s);
        if (limit > 0 && out.size() >= limit) return out;
      }
    }
  }
  return out;
}

std::vector<WasmConstRef> findConstXrefs(const WasmModule& module, uint64_t rangeStart,
                                         uint64_t rangeEnd, std::size_t limit) {
  std::vector<WasmConstRef> out;
  if (rangeEnd < rangeStart) rangeEnd = rangeStart;
  for (std::size_t i = 0; i < module.functions.size(); ++i) {
    const auto& body = module.functions[i];
    Cursor cur(body.code);
    while (!cur.eof()) {
      const uint32_t off = static_cast<uint32_t>(cur.pos());
      const auto opRes = cur.u8();
      if (!opRes) break;
      const uint8_t op = *opRes;
      if (op == 0x41) {  // i32.const
        const auto v = cur.sleb64();
        if (!v) break;
        const uint64_t uv = static_cast<uint32_t>(*v);
        if (uv >= rangeStart && uv <= rangeEnd) {
          out.push_back(WasmConstRef{body.funcIndex, body.codeIndex, off, uv, false});
          if (limit > 0 && out.size() >= limit) return out;
        }
      } else if (op == 0x42) {  // i64.const
        const auto v = cur.sleb64();
        if (!v) break;
        const uint64_t uv = static_cast<uint64_t>(*v);
        if (uv >= rangeStart && uv <= rangeEnd) {
          out.push_back(WasmConstRef{body.funcIndex, body.codeIndex, off, uv, false});
          if (limit > 0 && out.size() >= limit) return out;
        }
      } else if (op >= 0x28 && op <= 0x3E) {  // loads / stores
        const auto align = cur.uleb32();
        const auto memOff = cur.uleb32();
        if (!align || !memOff) break;
        const uint64_t uv = *memOff;
        if (uv >= rangeStart && uv <= rangeEnd) {
          out.push_back(WasmConstRef{body.funcIndex, body.codeIndex, off, uv, true});
          if (limit > 0 && out.size() >= limit) return out;
        }
      } else if (op == 0x02 || op == 0x03 || op == 0x04) {
        if (!cur.sleb64()) break;
      } else if (op != 0x05 && op != 0x0B && op != 0x00 && op != 0x01 && op != 0x0F &&
                 op != 0x1A && op != 0x1B) {
        if (!skipDeadImmediate(cur, op)) break;
      }
    }
  }
  return out;
}

std::vector<il::RegId> detectCffStateRegs(const il::Function& fn, std::size_t minDistinct) {
  std::unordered_map<uint32_t, std::unordered_set<uint32_t>> distinctVals;
  std::unordered_map<uint32_t, std::size_t> writeCounts;
  const auto& rf = fn.registers();
  for (const il::BlockId bid : fn.blockHandles()) {
    const auto& blk = fn.block(bid);
    for (const il::OpId oid : blk.ops) {
      const auto& op = fn.op(oid);
      if (op.code != il::OpCode::WriteReg) continue;
      const il::RegId reg = op.reg();
      const auto ops = fn.operands(op);
      if (!reg.valid() || ops.empty()) continue;
      const std::string_view rname = rf.nameOf(reg);
      if (!rname.starts_with("l") && !rname.starts_with("loc_p")) continue;
      const auto& expr = fn.expr(ops[0]);
      if (expr.op == il::ExprOp::Const && expr.type.isInteger() && expr.type.bits() == 32 &&
          expr.immediate != 0) {
        distinctVals[reg.index()].insert(static_cast<uint32_t>(expr.immediate));
        writeCounts[reg.index()]++;
      }
    }
  }
  std::vector<std::pair<std::size_t, il::RegId>> ranked;
  for (const auto& [ridx, vals] : distinctVals) {
    if (vals.size() >= minDistinct) {
      ranked.emplace_back(vals.size(), il::RegId{ridx});
    }
  }
  std::sort(ranked.begin(), ranked.end(), [&](const auto& a, const auto& b) {
    if (a.first != b.first) return a.first > b.first;
    return writeCounts[a.second.index()] > writeCounts[b.second.index()];
  });
  std::vector<il::RegId> out;
  if (!ranked.empty()) {
    out.push_back(ranked[0].second);
  }
  return out;
}

}  // namespace xdec::wasm
