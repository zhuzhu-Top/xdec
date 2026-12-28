// QuickJS-ng Abstract CFG Structurizer Binding Module: `xdec.structureCFG`.
#include "js/js_bind_internal.h"
#include "js/js_binding_module.h"

#include <cstdint>
#include <memory>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "xdec/analysis/cfg_structurize.h"

namespace xdec::cli::js {
namespace {

// ============================================================================
// 2b. xdec.structureCFG(graph) — Language-Agnostic Abstract CFG Structurizer
// ============================================================================

JSValue regionToJs(JSContext* ctx, const xdec::analysis::CfgRegion* r) {
  if (!r) return JS_NULL;
  using K = xdec::analysis::CfgRegionKind;
  JSValue obj = JS_NewObject(ctx);
  switch (r->kind) {
    case K::Block:
      JS_SetPropertyStr(ctx, obj, "type", makeString(ctx, "block"));
      JS_SetPropertyStr(ctx, obj, "id", JS_NewUint32(ctx, r->blockId));
      break;
    case K::Seq: {
      JS_SetPropertyStr(ctx, obj, "type", makeString(ctx, "seq"));
      JSValue arr = JS_NewArray(ctx);
      for (std::size_t i = 0; i < r->items.size(); ++i) {
        JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), regionToJs(ctx, r->items[i].get()));
      }
      JS_SetPropertyStr(ctx, obj, "items", arr);
      break;
    }
    case K::If:
      JS_SetPropertyStr(ctx, obj, "type", makeString(ctx, "if"));
      JS_SetPropertyStr(ctx, obj, "condBlock", JS_NewUint32(ctx, r->blockId));
      JS_SetPropertyStr(ctx, obj, "negate", JS_NewBool(ctx, r->negate));
      JS_SetPropertyStr(ctx, obj, "then", regionToJs(ctx, r->thenRegion.get()));
      if (r->elseRegion) {
        JS_SetPropertyStr(ctx, obj, "else", regionToJs(ctx, r->elseRegion.get()));
      }
      break;
    case K::While:
      JS_SetPropertyStr(ctx, obj, "type", makeString(ctx, "while"));
      JS_SetPropertyStr(ctx, obj, "headerBlock", JS_NewUint32(ctx, r->blockId));
      JS_SetPropertyStr(ctx, obj, "condInHeader", JS_NewBool(ctx, r->condInHeader));
      JS_SetPropertyStr(ctx, obj, "negate", JS_NewBool(ctx, r->negate));
      JS_SetPropertyStr(ctx, obj, "body", regionToJs(ctx, r->bodyRegion.get()));
      break;
    case K::Switch: {
      JS_SetPropertyStr(ctx, obj, "type", makeString(ctx, "switch"));
      JS_SetPropertyStr(ctx, obj, "condBlock", JS_NewUint32(ctx, r->blockId));
      JSValue cases = JS_NewArray(ctx);
      for (std::size_t i = 0; i < r->switchCases.size(); ++i) {
        JSValue c = JS_NewObject(ctx);
        JS_SetPropertyStr(ctx, c, "value", JS_NewInt64(ctx, r->switchCases[i].first));
        JS_SetPropertyStr(ctx, c, "body", regionToJs(ctx, r->switchCases[i].second.get()));
        JS_SetPropertyUint32(ctx, cases, static_cast<uint32_t>(i), c);
      }
      JS_SetPropertyStr(ctx, obj, "cases", cases);
      if (r->defaultRegion) {
        JS_SetPropertyStr(ctx, obj, "default", regionToJs(ctx, r->defaultRegion.get()));
      }
      break;
    }
    case K::Try:
      JS_SetPropertyStr(ctx, obj, "type", makeString(ctx, "try"));
      JS_SetPropertyStr(ctx, obj, "catchBlock", JS_NewUint32(ctx, r->blockId));
      JS_SetPropertyStr(ctx, obj, "tryRegion", regionToJs(ctx, r->bodyRegion.get()));
      JS_SetPropertyStr(ctx, obj, "catchRegion", regionToJs(ctx, r->catchRegion.get()));
      break;
    case K::SwitchFallback: {
      JS_SetPropertyStr(ctx, obj, "type", makeString(ctx, "switch_fallback"));
      JS_SetPropertyStr(ctx, obj, "entry", JS_NewUint32(ctx, r->blockId));
      JSValue arr = JS_NewArray(ctx);
      for (std::size_t i = 0; i < r->fallbackBlocks.size(); ++i) {
        JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i),
                             JS_NewUint32(ctx, r->fallbackBlocks[i]));
      }
      JS_SetPropertyStr(ctx, obj, "blocks", arr);
      break;
    }
    case K::Break:
      JS_SetPropertyStr(ctx, obj, "type", makeString(ctx, "break"));
      break;
    case K::Continue:
      JS_SetPropertyStr(ctx, obj, "type", makeString(ctx, "continue"));
      break;
  }
  return obj;
}

JSValue jsStructureCFG(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  if (argc < 1 || !JS_IsObject(argv[0]) || JS_IsNull(argv[0])) {
    return throwError(ctx, "structureCFG(graph) requires { entry, blocks }");
  }
  xdec::analysis::AbstractCfgGraph graph;
  JSValue entryVal = JS_GetPropertyStr(ctx, argv[0], "entry");
  uint64_t entryU64 = 0;
  if (!toUint64(ctx, entryVal, entryU64)) {
    JS_FreeValue(ctx, entryVal);
    return throwError(ctx, "structureCFG: missing numeric 'entry'");
  }
  JS_FreeValue(ctx, entryVal);
  graph.entry = static_cast<uint32_t>(entryU64);

  JSValue blocksVal = JS_GetPropertyStr(ctx, argv[0], "blocks");
  if (!JS_IsArray(blocksVal)) {
    JS_FreeValue(ctx, blocksVal);
    return throwError(ctx, "structureCFG: 'blocks' must be an array");
  }
  JSValue lenVal = JS_GetPropertyStr(ctx, blocksVal, "length");
  uint64_t len = 0;
  (void)toUint64(ctx, lenVal, len);
  JS_FreeValue(ctx, lenVal);

  graph.blocks.reserve(static_cast<std::size_t>(len));
  for (uint64_t i = 0; i < len; ++i) {
    JSValue bObj = JS_GetPropertyUint32(ctx, blocksVal, static_cast<uint32_t>(i));
    if (!JS_IsObject(bObj) || JS_IsNull(bObj)) {
      JS_FreeValue(ctx, bObj);
      continue;
    }
    xdec::analysis::AbstractCfgBlock blk;
    JSValue idV = JS_GetPropertyStr(ctx, bObj, "id");
    uint64_t idU = 0;
    (void)toUint64(ctx, idV, idU);
    JS_FreeValue(ctx, idV);
    blk.id = static_cast<uint32_t>(idU);

    JSValue kindV = JS_GetPropertyStr(ctx, bObj, "kind");
    const std::string kindStr = JS_IsString(kindV) ? toStdString(ctx, kindV) : std::string{"fallthrough"};
    JS_FreeValue(ctx, kindV);

    if (kindStr == "jump") {
      blk.kind = xdec::analysis::AbstractTermKind::Jump;
      JSValue tV = JS_GetPropertyStr(ctx, bObj, "target");
      uint64_t tU = 0;
      (void)toUint64(ctx, tV, tU);
      JS_FreeValue(ctx, tV);
      blk.target = static_cast<uint32_t>(tU);
    } else if (kindStr == "branch") {
      blk.kind = xdec::analysis::AbstractTermKind::Branch;
      JSValue ttV = JS_GetPropertyStr(ctx, bObj, "trueTarget");
      JSValue ftV = JS_GetPropertyStr(ctx, bObj, "falseTarget");
      uint64_t ttU = 0, ftU = 0;
      (void)toUint64(ctx, ttV, ttU);
      (void)toUint64(ctx, ftV, ftU);
      JS_FreeValue(ctx, ttV);
      JS_FreeValue(ctx, ftV);
      blk.trueTarget = static_cast<uint32_t>(ttU);
      blk.falseTarget = static_cast<uint32_t>(ftU);
    } else if (kindStr == "switch") {
      blk.kind = xdec::analysis::AbstractTermKind::Switch;
      JSValue casesV = JS_GetPropertyStr(ctx, bObj, "cases");
      if (JS_IsArray(casesV)) {
        JSValue clenV = JS_GetPropertyStr(ctx, casesV, "length");
        uint64_t clen = 0;
        (void)toUint64(ctx, clenV, clen);
        JS_FreeValue(ctx, clenV);
        for (uint64_t ci = 0; ci < clen; ++ci) {
          JSValue cItem = JS_GetPropertyUint32(ctx, casesV, static_cast<uint32_t>(ci));
          if (JS_IsObject(cItem) && !JS_IsNull(cItem)) {
            int64_t cv = 0;
            uint64_t ct = 0;
            JSValue vV = JS_GetPropertyStr(ctx, cItem, "value");
            JSValue tV = JS_GetPropertyStr(ctx, cItem, "target");
            JS_ToInt64(ctx, &cv, vV);
            (void)toUint64(ctx, tV, ct);
            JS_FreeValue(ctx, vV);
            JS_FreeValue(ctx, tV);
            blk.switchCases.emplace_back(cv, static_cast<uint32_t>(ct));
          }
          JS_FreeValue(ctx, cItem);
        }
      }
      JS_FreeValue(ctx, casesV);
      JSValue defV = JS_GetPropertyStr(ctx, bObj, "defaultTarget");
      if (!JS_IsUndefined(defV) && !JS_IsNull(defV)) {
        uint64_t dU = 0;
        if (toUint64(ctx, defV, dU)) blk.switchDefault = static_cast<uint32_t>(dU);
      }
      JS_FreeValue(ctx, defV);
    } else if (kindStr == "return") {
      blk.kind = xdec::analysis::AbstractTermKind::Return;
    } else if (kindStr == "throw") {
      blk.kind = xdec::analysis::AbstractTermKind::Throw;
    } else {
      blk.kind = xdec::analysis::AbstractTermKind::Fallthrough;
      blk.target = 0xFFFFFFFFu;
      JSValue tV = JS_GetPropertyStr(ctx, bObj, "target");
      if (!JS_IsUndefined(tV) && !JS_IsNull(tV)) {
        uint64_t tU = 0;
        if (toUint64(ctx, tV, tU)) blk.target = static_cast<uint32_t>(tU);
      }
      JS_FreeValue(ctx, tV);
    }

    JSValue tcV = JS_GetPropertyStr(ctx, bObj, "tryCatch");
    if (!JS_IsUndefined(tcV) && !JS_IsNull(tcV)) {
      uint64_t tcU = 0;
      if (toUint64(ctx, tcV, tcU)) blk.tryCatch = static_cast<uint32_t>(tcU);
    }
    JS_FreeValue(ctx, tcV);

    JS_FreeValue(ctx, bObj);
    graph.blocks.push_back(std::move(blk));
  }
  JS_FreeValue(ctx, blocksVal);

  const auto result = xdec::analysis::structureAbstractCFG(graph);
  JSValue out = JS_NewObject(ctx);
  JS_SetPropertyStr(ctx, out, "root", regionToJs(ctx, result.root.get()));
  JS_SetPropertyStr(ctx, out, "usedFallback", JS_NewBool(ctx, result.usedFallback));
  JS_SetPropertyStr(ctx, out, "blockCount", JS_NewUint32(ctx, result.blockCount));
  JS_SetPropertyStr(ctx, out, "loopCount", JS_NewUint32(ctx, result.loopCount));
  JS_SetPropertyStr(ctx, out, "tryCount", JS_NewUint32(ctx, result.tryCount));
  return out;
}

class CfgBindingModule final : public IJsBindingModule {
 public:
  std::string_view name() const noexcept override { return "cfg"; }
  void registerInto(JSContext* ctx, JSValue xdecObj) override {
    JS_SetPropertyStr(ctx, xdecObj, "structureCFG",
                      JS_NewCFunction(ctx, jsStructureCFG, "structureCFG", 1));
  }
};

}  // namespace

std::unique_ptr<IJsBindingModule> makeCfgBindingModule() {
  return std::make_unique<CfgBindingModule>();
}

}  // namespace xdec::cli::js
