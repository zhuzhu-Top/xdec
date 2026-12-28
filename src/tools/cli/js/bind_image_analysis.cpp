// QuickJS-ng Image Analysis & Decompilation bindings (objc, xrefs, callers/callees, disasm, data, coverage, analyzeProgram, decompile).
#include "js/bind_image_internal.h"
#include "js/js_binding_module.h"

#include <algorithm>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <format>
#include <memory>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/analysis/entry_reg.h"
#include "xdec/analysis/image_write_free.h"
#include "xdec/analysis/lazy_table.h"
#include "xdec/analysis/plt_stub.h"
#include "xdec/analysis/xrefs.h"
#include "xdec/api.h"
#include "xdec/binary/macho_metadata.h"
#include "xdec/decompile/program_analyzer.h"
#include "xdec/emit/ast.h"
#include "xdec/passes/builtin.h"
#include "xdec/spec/engine.h"
#include "xdec/spec/lift.h"
#include "xdec/support/stop.h"

namespace xdec::cli::js {
namespace img_detail {

JSValue jsImgObjc(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    const std::string clsFilter =
        (argc >= 1 && JS_IsString(argv[0])) ? toStdString(ctx, argv[0]) : "";
    const std::string selFilter =
        (argc >= 2 && JS_IsString(argv[1])) ? toStdString(ctx, argv[1]) : "";
    uint64_t limit = 200;
    if (argc >= 3 && !JS_IsUndefined(argv[2])) (void)toUint64(ctx, argv[2], limit);

    JSValue arr = JS_NewArray(ctx);
    const auto* machoMeta =
        dynamic_cast<const xdec::binary::MachOMetadata*>(d->image->formatMetadata());
    if (machoMeta == nullptr) return arr;

    uint32_t idx = 0;
    std::size_t scanned = 0;
    for (const auto& cls : machoMeta->objcClasses(*d->image)) {
      if ((scanned++ & 255u) == 0) xdec::obs::checkpoint("objc");
      if (!globMatchCI(clsFilter, cls.name)) continue;
      JSValue methods = JS_NewArray(ctx);
      uint32_t mIdx = 0;
      for (const auto& m : cls.methods) {
        if (!globMatchCI(selFilter, m.selector)) continue;
        JSValue mo = JS_NewObject(ctx);
        JS_SetPropertyStr(ctx, mo, "kind", makeString(ctx, std::string(1, m.kind)));
        JS_SetPropertyStr(ctx, mo, "selector", makeString(ctx, m.selector));
        JS_SetPropertyStr(ctx, mo, "imp", fromUint64Addr(ctx, m.impVa));
        JS_SetPropertyStr(ctx, mo, "type", makeString(ctx, m.typeEncoding));
        JS_SetPropertyUint32(ctx, methods, mIdx++, mo);
      }
      if (!selFilter.empty() && mIdx == 0) {
        JS_FreeValue(ctx, methods);
        continue;
      }
      JSValue ivars = JS_NewArray(ctx);
      for (std::size_t i = 0; i < cls.ivars.size(); ++i) {
        JSValue io = JS_NewObject(ctx);
        JS_SetPropertyStr(ctx, io, "name", makeString(ctx, cls.ivars[i].name));
        JS_SetPropertyStr(ctx, io, "type", makeString(ctx, cls.ivars[i].typeEncoding));
        JS_SetPropertyStr(ctx, io, "offset", JS_NewInt32(ctx, cls.ivars[i].offset));
        JS_SetPropertyUint32(ctx, ivars, static_cast<uint32_t>(i), io);
      }
      JSValue o = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, o, "name", makeString(ctx, cls.name));
      JS_SetPropertyStr(ctx, o, "super", makeString(ctx, cls.superName));
      JS_SetPropertyStr(ctx, o, "va", fromUint64Addr(ctx, cls.classVa));
      JS_SetPropertyStr(ctx, o, "instance_size", JS_NewUint32(ctx, cls.instanceSize));
      JS_SetPropertyStr(ctx, o, "ivars", ivars);
      JS_SetPropertyStr(ctx, o, "methods", methods);
      JS_SetPropertyUint32(ctx, arr, idx++, o);
      if (limit != 0 && idx >= limit) break;
    }
    return arr;
  });
}

JSValue jsImgXrefs(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    uint64_t targetVa = 0;
    if (argc < 1 || !toUint64(ctx, argv[0], targetVa)) {
      return JS_ThrowTypeError(ctx, "xrefs(targetVa, optsOrLimit?) requires an address");
    }

    uint64_t limit = 200;
    bool followStubs = true;
    CodeScanFilter filter;

    if (argc >= 2 && !JS_IsUndefined(argv[1]) && !JS_IsNull(argv[1])) {
      if (JS_IsObject(argv[1]) && !JS_IsArray(argv[1])) {
        std::string filterErr;
        if (!parseCodeScanFilter(ctx, argv[1], filter, filterErr)) {
          return JS_ThrowRangeError(ctx, "xrefs: %s", filterErr.c_str());
        }
        JSValue limV = JS_GetPropertyStr(ctx, argv[1], "limit");
        if (!JS_IsUndefined(limV) && !JS_IsNull(limV)) (void)toUint64(ctx, limV, limit);
        JS_FreeValue(ctx, limV);
        JSValue fsV = JS_GetPropertyStr(ctx, argv[1], "follow_stubs");
        if (JS_IsBool(fsV)) followStubs = (JS_ToBool(ctx, fsV) != 0);
        JS_FreeValue(ctx, fsV);
      } else {
        (void)toUint64(ctx, argv[1], limit);
      }
    }

    std::vector<xdec::analysis::CodeSpan> code;
    std::string spanErr;
    if (!collectCodeSpans(*d->image, filter, "xrefs", code, spanErr)) {
      return JS_ThrowRangeError(ctx, "%s", spanErr.c_str());
    }

    const uint64_t targets[] = {targetVa};
    const auto reader = [img = d->image](uint64_t va, std::span<std::byte> b) {
      return img->read(va, b);
    };
    xdec::analysis::XrefScanOptions opt;
    opt.limit = static_cast<std::size_t>(limit);
    opt.followStubs = followStubs;
    const auto hits = xdec::analysis::scanAarch64Xrefs(code, targets, reader, opt);

    JSValue arr = JS_NewArray(ctx);
    for (std::size_t i = 0; i < hits.size(); ++i) {
      JSValue o = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, o, "from_va", fromUint64Addr(ctx, hits[i].insnVa));
      JS_SetPropertyStr(ctx, o, "target_va", fromUint64Addr(ctx, hits[i].targetVa));
      JS_SetPropertyStr(ctx, o, "via_stub_va", fromUint64Addr(ctx, hits[i].viaStubVa));
      JS_SetPropertyStr(ctx, o, "kind", makeString(ctx, xdec::analysis::toString(hits[i].kind)));
      const auto [fVa, fName] = enclosingFunctionOf(*d->image, hits[i].insnVa);
      JS_SetPropertyStr(ctx, o, "func_va", fVa != 0 ? fromUint64Addr(ctx, fVa) : JS_NULL);
      JS_SetPropertyStr(ctx, o, "func_name", fVa != 0 ? makeString(ctx, fName) : JS_NULL);
      JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), o);
    }
    return arr;
  });
}

JSValue jsImgCallers(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    uint64_t targetVa = 0;
    if (argc < 1 || !toUint64(ctx, argv[0], targetVa)) {
      return JS_ThrowTypeError(ctx, "callers(targetVa, depthOrOpts?, limit?) requires an address");
    }

    uint64_t depth = 1;
    uint64_t limit = 100;
    CodeScanFilter filter;

    if (argc >= 2 && JS_IsObject(argv[1]) && !JS_IsNull(argv[1]) && !JS_IsArray(argv[1])) {
      std::string filterErr;
      if (!parseCodeScanFilter(ctx, argv[1], filter, filterErr)) {
        return JS_ThrowRangeError(ctx, "callers: %s", filterErr.c_str());
      }
      JSValue dV = JS_GetPropertyStr(ctx, argv[1], "depth");
      if (!JS_IsUndefined(dV) && !JS_IsNull(dV)) (void)toUint64(ctx, dV, depth);
      JS_FreeValue(ctx, dV);
      JSValue lV = JS_GetPropertyStr(ctx, argv[1], "limit");
      if (!JS_IsUndefined(lV) && !JS_IsNull(lV)) (void)toUint64(ctx, lV, limit);
      JS_FreeValue(ctx, lV);
    } else {
      if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], depth);
      if (argc >= 3 && !JS_IsUndefined(argv[2])) (void)toUint64(ctx, argv[2], limit);
    }

    std::vector<xdec::analysis::CodeSpan> code;
    std::string spanErr;
    if (!collectCodeSpans(*d->image, filter, "callers", code, spanErr)) {
      return JS_ThrowRangeError(ctx, "%s", spanErr.c_str());
    }

    const auto reader = [img = d->image](uint64_t va, std::span<std::byte> b) {
      return img->read(va, b);
    };

    JSValue arr = JS_NewArray(ctx);
    uint32_t idx = 0;
    std::vector<std::pair<uint64_t, uint64_t>> queue{{targetVa, 1}};
    std::unordered_map<uint64_t, bool> visited{{targetVa, true}};
    for (std::size_t qi = 0; qi < queue.size(); ++qi) {
      xdec::obs::checkpoint("callers");
      const auto [tgt, lvl] = queue[qi];
      if (lvl > depth) continue;
      const uint64_t tgts[] = {tgt};
      xdec::analysis::XrefScanOptions opt;
      opt.limit = static_cast<std::size_t>(limit);
      for (const auto& h : xdec::analysis::scanAarch64Xrefs(code, tgts, reader, opt)) {
        if (h.kind != xdec::analysis::XrefKind::Call && h.kind != xdec::analysis::XrefKind::Branch)
          continue;
        const auto [fVa, fName] = enclosingFunctionOf(*d->image, h.insnVa);
        JSValue o = JS_NewObject(ctx);
        JS_SetPropertyStr(ctx, o, "call_va", fromUint64Addr(ctx, h.insnVa));
        JS_SetPropertyStr(ctx, o, "target_va", fromUint64Addr(ctx, tgt));
        JS_SetPropertyStr(ctx, o, "func_va", fVa != 0 ? fromUint64Addr(ctx, fVa) : JS_NULL);
        JS_SetPropertyStr(ctx, o, "func_name", fVa != 0 ? makeString(ctx, fName) : JS_NULL);
        JS_SetPropertyStr(ctx, o, "depth", JS_NewUint32(ctx, static_cast<uint32_t>(lvl)));
        JS_SetPropertyUint32(ctx, arr, idx++, o);
        if (limit != 0 && idx >= limit) return arr;
        if (fVa != 0 && lvl < depth && !visited.contains(fVa)) {
          visited.emplace(fVa, true);
          queue.emplace_back(fVa, lvl + 1);
        }
      }
    }
    return arr;
  });
}

JSValue jsImgCallees(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    uint64_t funcVa = 0;
    if (argc < 1 || !toUint64(ctx, argv[0], funcVa)) {
      return JS_ThrowTypeError(ctx, "callees(funcVa) requires an address");
    }
    auto engRes = d->ensureEngine();
    if (!engRes) return throwError(ctx, engRes.error().format());
    const auto reader = [img = d->image](uint64_t va, std::span<std::byte> b) {
      return img->read(va, b);
    };
    xdec::MemoryFacts facts;
    facts.immutable = [img = d->image](uint64_t va, uint64_t sz) {
      return img->isImmutable(va, sz);
    };
    facts.executable = [img = d->image](uint64_t va) { return img->isExecutable(va); };
    xdec::spec::LiftRange fence{};
    const FunctionBounds bounds = resolveFunctionBounds(*d->image, funcVa);
    if (bounds.end > funcVa) {
      fence = {funcVa, bounds.end};
    }
    auto lifted = xdec::spec::liftFunction(**engRes, reader, funcVa, facts, nullptr, fence);
    if (!lifted) return throwError(ctx, lifted.error().format());

    JSValue arr = JS_NewArray(ctx);
    uint32_t idx = 0;
    for (const auto bid : lifted->function->blockHandles()) {
      for (const auto oid : lifted->function->block(bid).ops) {
        const auto& op = lifted->function->op(oid);
        if (op.code != xdec::il::OpCode::Call) continue;
        const auto ops = lifted->function->operands(op);
        uint64_t tgt = 0;
        if (!ops.empty() && lifted->function->asConstant(ops[0], tgt)) {
          JSValue o = JS_NewObject(ctx);
          JS_SetPropertyStr(ctx, o, "call_va", fromUint64Addr(ctx, op.va));
          JS_SetPropertyStr(ctx, o, "target_va", fromUint64Addr(ctx, tgt));
          std::string name;
          if (const auto* sym = d->image->symbolAt(tgt))
            name = sym->name;
          else if (const auto imp = d->image->importNameAt(tgt))
            name = std::string{*imp};
          else
            name = std::format("sub_{:x}", tgt);
          JS_SetPropertyStr(ctx, o, "name", makeString(ctx, name));
          JS_SetPropertyUint32(ctx, arr, idx++, o);
        }
      }
    }
    return arr;
  });
}

JSValue jsImgDisasm(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    uint64_t va = 0;
    if (argc < 1 || !toUint64(ctx, argv[0], va)) {
      return JS_ThrowTypeError(ctx, "disasm(va, count?) requires an address");
    }
    uint64_t count = 20;
    if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], count);
    auto engRes = d->ensureEngine();
    if (!engRes) return throwError(ctx, engRes.error().format());
    const auto& eng = **engRes;
    const unsigned width = std::max(1u, eng.program().insnWidth / 8u);

    JSValue arr = JS_NewArray(ctx);
    for (uint64_t i = 0; i < count; ++i) {
      if ((i & 4095u) == 0) xdec::obs::checkpoint("disasm");
      const uint64_t at = va + i * width;
      std::array<std::byte, 16> raw{};
      if (!d->image->read(at, std::span<std::byte>{raw}.first(width)).hasValue()) break;
      const auto insn = eng.decode(std::span<const std::byte>{raw}.first(width), at);
      JSValue o = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, o, "va", fromUint64Addr(ctx, at));
      JS_SetPropertyStr(ctx, o, "word", fromUint64Addr(ctx, insn.word));
      JS_SetPropertyStr(ctx, o, "text",
                        makeString(ctx, insn.valid ? eng.disassemble(insn)
                                                   : std::format(".word 0x{:08x}", insn.word)));
      JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), o);
    }
    return arr;
  });
}

JSValue jsImgData(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    uint64_t va = 0;
    if (argc < 1 || !toUint64(ctx, argv[0], va)) {
      return JS_ThrowTypeError(ctx, "data(va, count?) requires an address");
    }
    uint64_t count = 16;
    if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], count);
    const unsigned stride = (d->image->pointerBits() / 8u) == 4 ? 4u : 8u;

    JSValue arr = JS_NewArray(ctx);
    for (uint64_t i = 0; i < count; ++i) {
      if ((i & 4095u) == 0) xdec::obs::checkpoint("data");
      const uint64_t slotVa = va + i * stride;
      std::array<std::byte, 8> raw{};
      if (!d->image->read(slotVa, std::span<std::byte>{raw}.first(stride)).hasValue()) break;
      uint64_t val = 0;
      for (unsigned b = 0; b < stride; ++b) {
        val |= static_cast<uint64_t>(std::to_integer<uint8_t>(raw[b])) << (b * 8u);
      }
      JSValue o = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, o, "va", fromUint64Addr(ctx, slotVa));
      JS_SetPropertyStr(ctx, o, "value", fromUint64Addr(ctx, val));
      if (const auto imp = d->image->importNameAt(slotVa)) {
        JS_SetPropertyStr(ctx, o, "import", makeString(ctx, *imp));
      } else if (const auto* sym = d->image->symbolAt(val)) {
        JS_SetPropertyStr(ctx, o, "symbol", makeString(ctx, sym->name));
      }
      JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), o);
    }
    return arr;
  });
}

JSValue jsImgCoverage(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    uint64_t limit = 20;
    CodeScanFilter filter;

    if (argc >= 1 && !JS_IsUndefined(argv[0]) && !JS_IsNull(argv[0])) {
      if (JS_IsObject(argv[0]) && !JS_IsArray(argv[0])) {
        std::string filterErr;
        if (!parseCodeScanFilter(ctx, argv[0], filter, filterErr)) {
          return JS_ThrowRangeError(ctx, "coverage: %s", filterErr.c_str());
        }
        JSValue lV = JS_GetPropertyStr(ctx, argv[0], "limit");
        if (!JS_IsUndefined(lV) && !JS_IsNull(lV)) (void)toUint64(ctx, lV, limit);
        JS_FreeValue(ctx, lV);
      } else {
        (void)toUint64(ctx, argv[0], limit);
      }
    }

    std::vector<xdec::analysis::CodeSpan> code;
    std::string spanErr;
    if (!collectCodeSpans(*d->image, filter, "coverage", code, spanErr)) {
      return JS_ThrowRangeError(ctx, "%s", spanErr.c_str());
    }

    auto engRes = d->ensureEngine();
    if (!engRes) return throwError(ctx, engRes.error().format());
    const auto& eng = **engRes;
    const unsigned width = std::max(1u, eng.program().insnWidth / 8u);

    xdec::obs::reportProgress("coverage", "decoding executable instructions for spec coverage");
    uint64_t total = 0, covered = 0;
    std::unordered_map<uint32_t, uint64_t> counts;
    for (const auto& span : code) {
      const std::span<const std::byte> bytes = span.bytes;
      for (std::size_t off = 0; off + width <= bytes.size(); off += width) {
        if ((total & 4095u) == 0) xdec::obs::checkpoint("coverage");
        ++total;
        const auto dec = eng.decode(bytes.subspan(off, width), span.va + off);
        if (dec.valid) {
          ++covered;
          ++counts[dec.instruction];
        }
      }
    }
    std::vector<std::pair<uint64_t, std::string>> ranked;
    for (const auto& [k, v] : counts) ranked.emplace_back(v, eng.program().instructions[k].name);
    std::sort(ranked.begin(), ranked.end(),
              [](const auto& a, const auto& b) { return a.first > b.first; });

    JSValue top = JS_NewArray(ctx);
    for (std::size_t i = 0; i < ranked.size() && (limit == 0 || i < limit); ++i) {
      JSValue item = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, item, "rule", makeString(ctx, ranked[i].second));
      JS_SetPropertyStr(ctx, item, "count", fromUint64Addr(ctx, ranked[i].first));
      JS_SetPropertyUint32(ctx, top, static_cast<uint32_t>(i), item);
    }
    JSValue res = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, res, "covered", fromUint64Addr(ctx, covered));
    JS_SetPropertyStr(ctx, res, "total", fromUint64Addr(ctx, total));
    JS_SetPropertyStr(
        ctx, res, "pct",
        JS_NewFloat64(ctx, total == 0 ? 100.0
                                      : (100.0 * static_cast<double>(covered) /
                                         static_cast<double>(total))));
    JS_SetPropertyStr(ctx, res, "top_rules", top);
    return res;
  });
}

JSValue jsImgAnalyzeProgram(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;

    const auto& img = *d->image;
    std::vector<uint64_t> roots;
    JSValueConst optsVal = JS_UNDEFINED;

    if (argc >= 1 && !JS_IsUndefined(argv[0]) && !JS_IsNull(argv[0])) {
      if (JS_IsArray(argv[0])) {
        JSValue lenV = JS_GetPropertyStr(ctx, argv[0], "length");
        uint64_t n = 0;
        (void)toUint64(ctx, lenV, n);
        JS_FreeValue(ctx, lenV);
        for (uint64_t i = 0; i < n; ++i) {
          JSValue el = JS_GetPropertyUint32(ctx, argv[0], static_cast<uint32_t>(i));
          uint64_t va = 0;
          if (toUint64(ctx, el, va) && va != 0) {
            roots.push_back(va);
          } else if (JS_IsString(el)) {
            const std::string name = toStdString(ctx, el);
            for (const auto& sym : img.symbols()) {
              if (sym.defined && sym.name == name) {
                roots.push_back(sym.va);
                break;
              }
            }
          }
          JS_FreeValue(ctx, el);
        }
        if (argc >= 2) optsVal = argv[1];
      } else if (JS_IsObject(argv[0])) {
        optsVal = argv[0];
      } else {
        uint64_t singleVa = 0;
        if (toUint64(ctx, argv[0], singleVa) && singleVa != 0) {
          roots.push_back(singleVa);
        }
        if (argc >= 2) optsVal = argv[1];
      }
    }

    uint64_t maxFunctions = 128;
    uint64_t maxDepth = 6;
    uint64_t perFuncRounds = 4;
    uint64_t maxRevisits = 3;
    uint64_t maxBlocksPerFunc = 0;
    if (JS_IsObject(optsVal) && !JS_IsNull(optsVal) && !JS_IsArray(optsVal)) {
      auto readU64 = [&](const char* k, uint64_t& dst) {
        JSValue v = JS_GetPropertyStr(ctx, optsVal, k);
        if (!JS_IsUndefined(v) && !JS_IsNull(v)) (void)toUint64(ctx, v, dst);
        JS_FreeValue(ctx, v);
      };
      readU64("max_functions", maxFunctions);
      readU64("max_depth", maxDepth);
      readU64("per_function_rounds", perFuncRounds);
      readU64("max_revisits", maxRevisits);
      readU64("max_blocks_per_func", maxBlocksPerFunc);
    }

    // Auto-discover top-level entry roots when caller omitted `roots`.
    if (roots.empty()) {
      std::unordered_map<uint64_t, bool> seen;
      auto addRoot = [&](uint64_t va) {
        if (va != 0 && img.isExecutable(va) && seen.emplace(va, true).second) {
          roots.push_back(va);
        }
      };
      if (img.hasEntryPoint()) addRoot(img.entryPoint());
      if (const auto* machoMeta =
              dynamic_cast<const xdec::binary::MachOMetadata*>(img.formatMetadata())) {
        if (machoMeta->functionStarts().size() <= 512) {
          for (const uint64_t va : machoMeta->discoverEntryRoots(img)) {
            addRoot(va);
            if (roots.size() >= maxFunctions) break;
          }
        }
      }
      for (const auto& sym : img.symbols()) {
        if (roots.size() >= maxFunctions) break;
        if (sym.defined && sym.exported && sym.kind == xdec::binary::SymbolKind::Function) {
          addRoot(sym.va);
        }
      }
    }

    auto engRes = d->ensureEngine();
    if (!engRes) return throwError(ctx, engRes.error().format());

    const xdec::binary::TargetProfile& profile = d->ensureProfile();
    const xdec::types::TypeDatabase* typeDb = d->ensureTypes();
    const xdec::ByteReader reader = xdec::cli::imageReaderOf(img, d->lazyTables);
    xdec::MemoryFacts facts = xdec::cli::memoryFactsOf(img, d->lazyTables);

    xdec::pass::Registry localRegistry;
    xdec::pass::Registry* activeRegistry = &localRegistry;
    if (auto* bundle = d->ensurePlugins(); bundle != nullptr) {
      activeRegistry = &bundle->registry;
    } else {
      xdec::passes::registerBuiltinPasses(localRegistry);
    }

    xdec::decompile::ProgramAnalysisOptions opts;
    opts.maxFunctions = static_cast<std::size_t>(maxFunctions);
    opts.maxDepth = static_cast<unsigned>(maxDepth);
    opts.perFunctionRounds = static_cast<unsigned>(perFuncRounds);
    opts.maxRevisitsPerFunction = static_cast<unsigned>(maxRevisits);
    opts.driver.memory = facts;
    opts.driver.types = typeDb;
    opts.driver.names = xdec::cli::nameResolverOf(img, reader, facts, profile, d->lazyTables);
    opts.driver.sealUnresolvedBranches = true;
    opts.fenceFor = [&img, maxBlocksPerFunc](uint64_t va) -> xdec::decompile::FunctionFence {
      const FunctionBounds b = resolveFunctionBounds(img, va);
      xdec::decompile::FunctionFence f;
      if (b.end > va) {
        f.start = va;
        f.end = b.end;
      }
      f.maxBlocks = static_cast<std::size_t>(maxBlocksPerFunc);
      return f;
    };

    auto wpaRes = xdec::decompile::analyzeProgram(**engRes, reader, *activeRegistry, roots, opts);
    if (!wpaRes) return throwError(ctx, wpaRes.error().format());
    d->programAnalysis = std::move(*wpaRes);
    const auto& res = *d->programAnalysis;

    JSValue out = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, out, "iterations", fromUint64Addr(ctx, res.iterations));
    JS_SetPropertyStr(ctx, out, "function_count",
                      JS_NewUint32(ctx, static_cast<uint32_t>(res.functions.size())));
    JS_SetPropertyStr(ctx, out, "edge_count",
                      JS_NewUint32(ctx, static_cast<uint32_t>(res.edges.size())));

    JSValue fnArr = JS_NewArray(ctx);
    uint32_t fIdx = 0;
    uint32_t factsCount = 0;
    for (const auto& [va, sum] : res.functions) {
      const bool hasFacts = sum.incomingFacts != nullptr && !sum.incomingFacts->empty();
      if (hasFacts) ++factsCount;
      JSValue fo = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, fo, "va", fromUint64Addr(ctx, va));
      JS_SetPropertyStr(ctx, fo, "depth", JS_NewUint32(ctx, sum.minDepth));
      JS_SetPropertyStr(ctx, fo, "blocks",
                        JS_NewUint32(ctx, static_cast<uint32_t>(sum.blockCount)));
      JS_SetPropertyStr(ctx, fo, "unresolved",
                        JS_NewUint32(ctx, static_cast<uint32_t>(sum.unresolvedBranches)));
      JS_SetPropertyStr(ctx, fo, "converged", JS_NewBool(ctx, sum.converged));
      JS_SetPropertyStr(ctx, fo, "has_facts", JS_NewBool(ctx, hasFacts));
      JS_SetPropertyStr(ctx, fo, "outgoing_calls",
                        JS_NewUint32(ctx, static_cast<uint32_t>(sum.outgoingCalls.size())));
      JSValue imps = JS_NewArray(ctx);
      for (std::size_t i = 0; i < sum.importedCalls.size(); ++i) {
        JS_SetPropertyUint32(ctx, imps, static_cast<uint32_t>(i),
                             makeString(ctx, sum.importedCalls[i]));
      }
      JS_SetPropertyStr(ctx, fo, "imports", imps);
      JS_SetPropertyUint32(ctx, fnArr, fIdx++, fo);
    }
    JS_SetPropertyStr(ctx, out, "facts_count", JS_NewUint32(ctx, factsCount));
    JS_SetPropertyStr(ctx, out, "functions", fnArr);

    JSValue edgeArr = JS_NewArray(ctx);
    for (std::size_t i = 0; i < res.edges.size(); ++i) {
      JSValue eo = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, eo, "caller", fromUint64Addr(ctx, res.edges[i].callerVa));
      JS_SetPropertyStr(ctx, eo, "call_site", fromUint64Addr(ctx, res.edges[i].callSiteVa));
      JS_SetPropertyStr(ctx, eo, "callee", fromUint64Addr(ctx, res.edges[i].calleeVa));
      JS_SetPropertyUint32(ctx, edgeArr, static_cast<uint32_t>(i), eo);
    }
    JS_SetPropertyStr(ctx, out, "edges", edgeArr);
    return out;
  });
}

JSValue jsImgDecompile(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    if (argc < 1) {
      return JS_ThrowTypeError(ctx, "decompile(entry, opts?) requires an address or symbol");
    }

    uint64_t entryVa = 0;
    if (!toUint64(ctx, argv[0], entryVa)) {
      if (JS_IsString(argv[0])) {
        const std::string name = toStdString(ctx, argv[0]);
        bool found = false;
        for (const auto& sym : d->image->symbols()) {
          if (sym.defined && sym.name == name) {
            entryVa = sym.va;
            found = true;
            break;
          }
        }
        if (!found) {
          if (const auto* machoMeta =
                  dynamic_cast<const xdec::binary::MachOMetadata*>(d->image->formatMetadata())) {
            for (const auto& cls : machoMeta->objcClasses(*d->image)) {
              for (const auto& m : cls.methods) {
                const std::string full = std::format("{}[{} {}]", m.kind, cls.name, m.selector);
                if (full == name || m.selector == name) {
                  entryVa = m.impVa;
                  found = true;
                  break;
                }
              }
              if (found) break;
            }
          }
        }
        if (!found) {
          return JS_ThrowReferenceError(ctx, "symbol or ObjC method not found: %s", name.c_str());
        }
      } else {
        return JS_ThrowTypeError(ctx, "entry must be a Number/BigInt VA or symbol string");
      }
    }

    bool allowUnresolved = true;
    bool useReturnSites = false;
    bool resolveEnclosing = false;
    bool useTypes = true;
    bool usePlugins = true;
    bool useProgramFacts = true;
    bool captureAst = true;
    uint64_t maxRounds = 8;
    uint64_t maxSpan = 0;
    uint64_t maxBlocks = 0;
    std::string lang = "c";
    xdec::analysis::EntryRegFacts seededRegs;

    if (argc >= 2 && JS_IsObject(argv[1])) {
      JSValue opt = argv[1];
      auto getBoolOpt = [&](const char* k, bool& dst) {
        JSValue v = JS_GetPropertyStr(ctx, opt, k);
        if (JS_IsBool(v)) dst = (JS_ToBool(ctx, v) != 0);
        JS_FreeValue(ctx, v);
      };
      auto getUintOpt = [&](const char* k, uint64_t& dst) {
        JSValue v = JS_GetPropertyStr(ctx, opt, k);
        if (!JS_IsUndefined(v) && !JS_IsNull(v)) (void)toUint64(ctx, v, dst);
        JS_FreeValue(ctx, v);
      };
      getBoolOpt("allow_unresolved", allowUnresolved);
      getBoolOpt("return_sites", useReturnSites);
      getBoolOpt("resolve_enclosing", resolveEnclosing);
      getBoolOpt("use_types", useTypes);
      getBoolOpt("use_plugins", usePlugins);
      getBoolOpt("use_program_facts", useProgramFacts);
      getBoolOpt("capture_ast", captureAst);
      getUintOpt("max_rounds", maxRounds);
      getUintOpt("max_span", maxSpan);
      getUintOpt("max_blocks", maxBlocks);
      JSValue lv = JS_GetPropertyStr(ctx, opt, "lang");
      if (JS_IsString(lv)) lang = toStdString(ctx, lv);
      JS_FreeValue(ctx, lv);

      JSValue srV = JS_GetPropertyStr(ctx, opt, "seed_regs");
      if (JS_IsObject(srV) && !JS_IsNull(srV) && !JS_IsArray(srV)) {
        JSPropertyEnum* props = nullptr;
        uint32_t propCount = 0;
        if (JS_GetOwnPropertyNames(ctx, &props, &propCount, srV,
                                   JS_GPN_STRING_MASK | JS_GPN_ENUM_ONLY) == 0) {
          for (uint32_t i = 0; i < propCount; ++i) {
            const char* rname = JS_AtomToCString(ctx, props[i].atom);
            JSValue rv = JS_GetProperty(ctx, srV, props[i].atom);
            uint64_t val = 0;
            if (rname != nullptr && toUint64(ctx, rv, val)) {
              seededRegs.setBinding(rname, xdec::analysis::EntryRegBinding::fromLiteral(val));
            }
            if (rname != nullptr) JS_FreeCString(ctx, rname);
            JS_FreeValue(ctx, rv);
          }
          JS_FreePropertyEnum(ctx, props, propCount);
        }
      }
      JS_FreeValue(ctx, srV);
    }

    auto engRes = d->ensureEngine();
    if (!engRes) return throwError(ctx, engRes.error().format());

    const auto& lt = d->lazyTables;

    const auto& img = *d->image;
    const auto* machoMeta =
        dynamic_cast<const xdec::binary::MachOMetadata*>(img.formatMetadata());
    FunctionBounds bounds = resolveFunctionBounds(img, entryVa);
    if (resolveEnclosing && bounds.start != 0 && bounds.start < entryVa) {
      entryVa = bounds.start;
      bounds = resolveFunctionBounds(img, entryVa);
    }

    const xdec::binary::TargetProfile& profile = d->ensureProfile();
    const xdec::types::TypeDatabase* typeDb = useTypes ? d->ensureTypes() : nullptr;
    const xdec::ByteReader reader = xdec::cli::imageReaderOf(img, lt);
    xdec::MemoryFacts facts = xdec::cli::memoryFactsOf(img, lt);
    if (useReturnSites) {
      facts.returnSites = d->ensureReturnSites(**engRes, facts);
    }

    xdec::pass::Registry localRegistry;
    xdec::pass::Registry* activeRegistry = &localRegistry;
    xdec::DecompileOptions opts;
    if (usePlugins) {
      if (auto* bundle = d->ensurePlugins(); bundle != nullptr) {
        activeRegistry = &bundle->registry;
        opts.structure.astTransforms = bundle->astTransforms;
        opts.emit.hlTransforms = bundle->hlTransforms;
      }
    }
    if (activeRegistry == &localRegistry) {
      xdec::passes::registerBuiltinPasses(localRegistry);
    }

    opts.profile = &profile;
    opts.driver.types = typeDb;
    opts.driver.target = xdec::il::Maturity::Vars;
    opts.driver.maxRounds = static_cast<unsigned>(maxRounds);
    opts.driver.sealUnresolvedBranches = allowUnresolved;
    if (maxSpan != 0) {
      opts.driver.fence = {entryVa, entryVa + maxSpan, /*enforce=*/true,
                           static_cast<std::size_t>(maxBlocks)};
    } else if (bounds.end > entryVa) {
      opts.driver.fence = {entryVa, bounds.end, /*enforce=*/false,
                           static_cast<std::size_t>(maxBlocks)};
    } else if (maxBlocks != 0) {
      opts.driver.fence = {0, 0, /*enforce=*/false, static_cast<std::size_t>(maxBlocks)};
    }
    if (!seededRegs.empty()) {
      opts.driver.entryRegs = &seededRegs;
      opts.emit.entryRegs = &seededRegs;
    }
    if (useProgramFacts && d->programAnalysis.has_value()) {
      if (const auto* factsForEntry = d->programAnalysis->factsFor(entryVa);
          factsForEntry != nullptr && !factsForEntry->empty()) {
        opts.driver.callSiteFacts = factsForEntry;
      }
    }
    opts.driver.isTailCall = [&img, machoMeta, &reader, entryVa](uint64_t /*branchVa*/,
                                                                 uint64_t target) -> bool {
      if (target == entryVa) return false;
      if (xdec::analysis::pltGotSlot(reader, target).has_value()) return true;

      uint64_t dest = target;
      for (unsigned hop = 0; hop < 4; ++hop) {
        std::array<std::byte, 4> bytes{};
        if (!reader(dest, std::span<std::byte>{bytes})) break;
        const uint32_t w = static_cast<uint32_t>(static_cast<uint8_t>(bytes[0])) |
                           (static_cast<uint32_t>(static_cast<uint8_t>(bytes[1])) << 8) |
                           (static_cast<uint32_t>(static_cast<uint8_t>(bytes[2])) << 16) |
                           (static_cast<uint32_t>(static_cast<uint8_t>(bytes[3])) << 24);
        if ((w & 0xfc000000u) != 0x14000000u) break;
        const uint32_t imm26 = w & 0x03ffffffu;
        const int32_t sext = static_cast<int32_t>(imm26 << 6) >> 6;
        dest = dest + static_cast<uint64_t>(static_cast<int64_t>(sext) << 2);
      }
      if (dest == entryVa) return false;
      if (const auto* sym = img.symbolAt(dest);
          sym != nullptr && sym->kind == xdec::binary::SymbolKind::Function) {
        return true;
      }
      if (machoMeta != nullptr) {
        const auto& starts = machoMeta->functionStarts();
        if (!starts.empty() && std::binary_search(starts.begin(), starts.end(), dest)) {
          return true;
        }
        if (const auto b = machoMeta->functionBoundsAt(img, dest);
            b.has_value() && b->first == dest) {
          return true;
        }
      }
      return false;
    };
    opts.driver.memory = facts;
    opts.driver.names = xdec::cli::nameResolverOf(img, reader, facts, profile, lt);
    opts.captureAst = captureAst;
    if (lang == "objc") opts.emit.language = xdec::emit::EmitLanguage::Objc;
    opts.emit.imageReader = reader;
    opts.emit.symbols = xdec::cli::symbolResolverOf(img, lt);
    opts.emit.addresses = xdec::cli::addressDescriberOf(img);

    auto res = xdec::decompileToC(**engRes, reader, entryVa, *activeRegistry, opts);
    if (!res) return throwError(ctx, res.error().format());

    JSValue outObj = JS_NewObjectClass(ctx, gDecompClassId);
    auto* holder = new JsDecompData{std::move(res->function), d->image};
    JS_SetOpaque(outObj, holder);
    JS_SetPropertyStr(ctx, outObj, "entry_va", fromUint64Addr(ctx, entryVa));
    if (bounds.start != 0) {
      JSValue bObj = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, bObj, "start", fromUint64Addr(ctx, bounds.start));
      JS_SetPropertyStr(ctx, bObj, "end",
                        bounds.end != 0 ? fromUint64Addr(ctx, bounds.end) : JS_NULL);
      JS_SetPropertyStr(
          ctx, bObj, "size",
          fromUint64Addr(ctx, bounds.end > bounds.start ? (bounds.end - bounds.start) : 0));
      JS_SetPropertyStr(ctx, bObj, "source", makeString(ctx, bounds.source));
      JS_SetPropertyStr(ctx, outObj, "bounds", bObj);
    } else {
      JS_SetPropertyStr(ctx, outObj, "bounds", JS_NULL);
    }
    JS_SetPropertyStr(ctx, outObj, "c_text", makeString(ctx, res->cSource));
    JS_SetPropertyStr(ctx, outObj, "labeled_blocks",
                      JS_NewUint32(ctx, static_cast<uint32_t>(res->report.labeledBlockCount)));

    if (res->ast.has_value()) {
      JSValue astObj = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, astObj, "name", makeString(ctx, res->ast->name));
      JSValue switches = JS_NewArray(ctx);
      uint32_t swIdx = 0;
      if (res->ast->body) {
        JS_SetPropertyStr(ctx, astObj, "body",
                          hlStmtToJs(ctx, *res->ast->body, switches, swIdx));
      } else {
        JS_SetPropertyStr(ctx, astObj, "body", JS_NULL);
      }
      JS_SetPropertyStr(ctx, astObj, "switches", switches);
      JS_SetPropertyStr(ctx, outObj, "ast", astObj);
    } else {
      JS_SetPropertyStr(ctx, outObj, "ast", JS_NULL);
    }
    return outObj;
  });
}

void imageFinalizer(JSRuntime*, JSValue val) {
  auto* d = static_cast<JsImageData*>(JS_GetOpaque(val, gImageClassId));
  delete d;
}

const JSCFunctionListEntry kImageFuncs[] = {
    JS_CFUNC_DEF("info", 0, jsImgInfo),
    JS_CFUNC_DEF("sections", 0, jsImgSections),
    JS_CFUNC_DEF("sectionAt", 1, jsImgSectionAt),
    JS_CFUNC_DEF("functionAt", 1, jsImgFunctionAt),
    JS_CFUNC_DEF("symbols", 3, jsImgSymbols),
    JS_CFUNC_DEF("functions", 2, jsImgFunctions),
    JS_CFUNC_DEF("strings", 3, jsImgStrings),
    JS_CFUNC_DEF("findBytes", 2, jsImgFindBytes),
    JS_CFUNC_DEF("objc", 3, jsImgObjc),
    JS_CFUNC_DEF("xrefs", 2, jsImgXrefs),
    JS_CFUNC_DEF("callers", 3, jsImgCallers),
    JS_CFUNC_DEF("callees", 1, jsImgCallees),
    JS_CFUNC_DEF("disasm", 2, jsImgDisasm),
    JS_CFUNC_DEF("data", 2, jsImgData),
    JS_CFUNC_DEF("coverage", 1, jsImgCoverage),
    JS_CFUNC_DEF("readBytes", 2, jsImgReadBytes),
    JS_CFUNC_MAGIC_DEF("readU8", 1, jsImgReadInt, 0),
    JS_CFUNC_MAGIC_DEF("readU16", 1, jsImgReadInt, 1),
    JS_CFUNC_MAGIC_DEF("readU32", 1, jsImgReadInt, 2),
    JS_CFUNC_MAGIC_DEF("readU64", 1, jsImgReadInt, 3),
    JS_CFUNC_MAGIC_DEF("readPtr", 1, jsImgReadInt, 4),
    JS_CFUNC_DEF("readCString", 2, jsImgReadCString),
    JS_CFUNC_DEF("symbolAt", 1, jsImgSymbolAt),
    JS_CFUNC_DEF("findSymbol", 1, jsImgFindSymbol),
    JS_CFUNC_DEF("analyzeProgram", 2, jsImgAnalyzeProgram),
    JS_CFUNC_DEF("decompile", 2, jsImgDecompile),
};

const JSCFunctionListEntry kDecompFuncs[] = {
    JS_CFUNC_DEF("exec", 1, jsDecompExec),
};

const JSCFunctionListEntry kExecResFuncs[] = {
    JS_CFUNC_DEF("readBytes", 2, jsExecResReadBytes),
};

}  // namespace img_detail

namespace {

class ImageBindingModule final : public IJsBindingModule {
 public:
  std::string_view name() const noexcept override { return "image"; }
  void registerInto(JSContext* ctx, JSValue) override {
    using namespace img_detail;
    JSRuntime* rt = JS_GetRuntime(ctx);
    if (gImageClassId == 0) JS_NewClassID(rt, &gImageClassId);
    if (gDecompClassId == 0) JS_NewClassID(rt, &gDecompClassId);
    if (gExecResClassId == 0) JS_NewClassID(rt, &gExecResClassId);

    JSClassDef imgDef{"Image", imageFinalizer, nullptr, nullptr, nullptr};
    JS_NewClass(rt, gImageClassId, &imgDef);
    JSValue imgProto = JS_NewObject(ctx);
    JS_SetPropertyFunctionList(ctx, imgProto, kImageFuncs,
                               static_cast<int>(std::size(kImageFuncs)));
    JS_SetClassProto(ctx, gImageClassId, imgProto);

    JSClassDef decDef{"DecompileResult", decompFinalizer, nullptr, nullptr, nullptr};
    JS_NewClass(rt, gDecompClassId, &decDef);
    JSValue decProto = JS_NewObject(ctx);
    JS_SetPropertyFunctionList(ctx, decProto, kDecompFuncs,
                               static_cast<int>(std::size(kDecompFuncs)));
    JS_SetClassProto(ctx, gDecompClassId, decProto);

    JSClassDef execDef{"ExecResult", execResFinalizer, nullptr, nullptr, nullptr};
    JS_NewClass(rt, gExecResClassId, &execDef);
    JSValue execProto = JS_NewObject(ctx);
    JS_SetPropertyFunctionList(ctx, execProto, kExecResFuncs,
                               static_cast<int>(std::size(kExecResFuncs)));
    JS_SetClassProto(ctx, gExecResClassId, execProto);
  }
};

}  // namespace

std::unique_ptr<IJsBindingModule> makeImageBindingModule() {
  return std::make_unique<ImageBindingModule>();
}

JSValue wrapBinaryImage(JSContext* ctx, std::shared_ptr<xdec::binary::BinaryImage> image) {
  JSValue obj = JS_NewObjectClass(ctx, img_detail::gImageClassId);
  if (JS_IsException(obj)) return obj;
  auto* d = new img_detail::JsImageData();
  d->image = std::move(image);
  JS_SetOpaque(obj, d);
  return obj;
}

JSValue openImageJs(JSContext* ctx, std::string_view path) {
  return img_detail::runChecked(ctx, [&] {
    auto opened = xdec::binary::openBinary(std::filesystem::path{path});
    if (!opened) {
      return JS_ThrowReferenceError(ctx, "%s", opened.error().format().c_str());
    }
    return wrapBinaryImage(ctx, std::shared_ptr<xdec::binary::BinaryImage>(std::move(*opened)));
  });
}

}  // namespace xdec::cli::js
