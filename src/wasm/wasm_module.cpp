// WebAssembly module binary parsing, memory/type/symbol builders & static xrefs/CFF analysis.
#include "wasm_internal.h"

#include <algorithm>
#include <cctype>
#include <cstring>
#include <format>
#include <regex>
#include <unordered_map>
#include <unordered_set>

namespace xdec::wasm {

namespace detail {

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

}  // namespace detail

using namespace detail;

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
