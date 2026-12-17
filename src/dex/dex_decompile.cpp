#include "xdec/dex/dex_decompile.h"

#include <format>
#include <unordered_set>

#include "dex_ast_lower.h"
#include "dex_java_simplify.h"
#include "emit/backend_java.h"
#include "xdec/analysis/dominators.h"
#include "xdec/analysis/loops.h"
#include "xdec/analysis/profile.h"
#include "xdec/emit/structure.h"
#include "xdec/il/printer.h"
#include "xdec/il/verify.h"
#include "xdec/pass/manager.h"
#include "xdec/passes/cfg_finalize.h"
#include "xdec/passes/local_simplify.h"
#include "xdec/passes/ssa_construct.h"
#include "xdec/passes/ssa_optimize.h"
#include "xdec/passes/trampoline_fold.h"

namespace xdec::dex {

namespace {

[[nodiscard]] std::string formatAccessModifiers(uint32_t flags, bool isClass) {
  std::string out;
  if (flags & kAccPublic) out += "public ";
  else if (flags & kAccPrivate) out += "private ";
  else if (flags & kAccProtected) out += "protected ";
  if (flags & kAccStatic) out += "static ";
  if (flags & kAccFinal) out += "final ";
  if (flags & kAccSynchronized && !isClass) out += "synchronized ";
  if (flags & kAccNative && !isClass) out += "native ";
  if ((flags & kAccAbstract) && !(flags & kAccInterface)) out += "abstract ";
  return out;
}

[[nodiscard]] std::string shortJavaTypeName(std::string_view desc) {
  return DexType::fromDescriptor(desc).toJavaName();
}

}  // namespace

Result<DexDecompileResult> decompileDexMethod(const DexView& view, uint32_t methodIdx,
                                              uint32_t accessFlags, const DexCodeItem& code,
                                              const DexDecompileOptions& options,
                                              const DexWorkspace* workspace) {
  auto liftedRes = liftDexMethod(view, methodIdx, accessFlags, code);
  if (!liftedRes.hasValue()) {
    return err(liftedRes.error());
  }
  il::Function& fn = *liftedRes->function;
  const DexMethodContext& ctx = liftedRes->context;

  // Build only the 6 DEX-relevant passes once (thread-safe static registry).
  static const pass::Registry kDexRegistry = [] {
    pass::Registry reg;
    (void)reg.add(passes::makeLocalSimplifyPass());
    (void)reg.add(passes::makeCfgFinalizePass());
    (void)reg.add(passes::makeTrampolineFoldPass());
    (void)reg.add(passes::makeSsaConstructPass());
    (void)reg.add(passes::makeSsaFastOptimizePass());
    (void)reg.add(passes::makeSsaOptimizePass());
    return reg;
  }();

  auto runNamed = [&](std::initializer_list<std::string_view> names) -> Result<void> {
    std::vector<pass::Pass*> pipe;
    for (const std::string_view n : names) {
      pass::Pass* p = kDexRegistry.find(n);
      if (p == nullptr && options.extraRegistry != nullptr) {
        p = options.extraRegistry->find(n);
      }
      if (p != nullptr) {
        pipe.push_back(p);
      }
    }
    pass::Manager pm;
    auto r = pm.run(fn, pipe);
    if (!r.hasValue()) return err(r.error());
    return {};
  };

  // Phase A: Structural SSA foundation (shared across Fast & Deep paths).
  if (auto r = runNamed({"local-simplify", "cfg-finalize", "trampoline-fold", "ssa-construct"});
      !r.hasValue()) {
    return err(r.error());
  }

  // Adaptive Fast/Deep gate driven by `ObfuscationProfile`.
  const analysis::ObfuscationProfile prof = analysis::profile(fn);
  const bool useDeep =
      options.forceDeep || prof.likelyMba() || prof.likelyFlattened() || prof.mbaExpressions > 0;

  if (useDeep) {
    // Deep Deobfuscation Path: full SiMBA / Poly2 / KnownBits / SCCP fixpoint + plugins.
    if (auto r = runNamed({"ssa-optimize"}); !r.hasValue()) {
      return err(r.error());
    }
    if (options.extraRegistry != nullptr) {
      std::vector<pass::Pass*> extra;
      for (const std::string_view pname : options.extraRegistry->names()) {
        pass::Pass* p = options.extraRegistry->find(pname);
        if (p != nullptr && p->info().level == il::Maturity::Ssa) {
          extra.push_back(p);
        }
      }
      if (!extra.empty()) {
        pass::Manager pm;
        (void)pm.run(fn, extra);
      }
    }
  } else {
    // Fast Path: lightweight single-pass Phi/Algebra/DCE (skips fixpoint SCCP & small-domain).
    if (auto r = runNamed({"ssa-fast-optimize"}); !r.hasValue()) {
      return err(r.error());
    }
  }

  DexDecompileResult res;
  res.usedDeepPath = useDeep;
  res.blocks = fn.blockCount();
  res.memberReferences = ctx.memberReferences;

  if (options.dumpIl) {
    res.source = il::print(fn);
    return res;
  }

  // Dalvik LCA type inference + CFG structuring + Java AST lowering + JavaBackend rendering.
  const DexTypeMap types = inferDexTypes(fn, ctx, workspace);
  const auto dom = analysis::Dominators::compute(fn);
  const auto postDom = analysis::PostDominators::compute(fn);
  const auto loops = analysis::naturalLoops(fn, dom);
  const emit::StructuredFunction structured = emit::structureFunction(fn, dom, postDom, loops);
  const DexLoweredMethod lowered = lowerDexToJavaAst(fn, ctx, types, structured);

  // Format Java method header + local declarations + rendered body.
  std::string out;
  out += "  ";
  out += formatAccessModifiers(accessFlags, false);
  const bool isCtor = (ctx.methodName == "<init>" || ctx.methodName == "<clinit>");
  if (!isCtor) {
    out += shortJavaTypeName(ctx.returnDescriptor);
    out += " ";
    out += ctx.methodName;
  } else if (ctx.methodName == "<clinit>") {
    out = "  static";
  } else {
    const std::string fullCls = DexView::formatJavaType(ctx.classDescriptor);
    const auto dot = fullCls.rfind('.');
    out += (dot != std::string::npos ? fullCls.substr(dot + 1) : fullCls);
  }
  if (ctx.methodName != "<clinit>") {
    out += "(";
    bool first = true;
    for (const auto& p : ctx.params) {
      if (p.name == "this") continue;
      if (!first) out += ", ";
      first = false;
      out += shortJavaTypeName(p.descriptor);
      out += " ";
      out += p.name;
    }
    out += ")";
  }
  out += " {\n";
  for (const auto& [ty, name] : lowered.localDecls) {
    out += std::format("    {} {};\n", ty, name);
  }
  out += emit::renderJavaBody(*lowered.body, /*baseIndent=*/2);
  out += "  }\n";

  res.source = std::move(out);
  return res;
}

Result<DexDecompileResult> decompileDexClass(const DexView& view, uint32_t classDefIdx,
                                             const DexDecompileOptions& options,
                                             const DexWorkspace* workspace) {
  auto defRes = view.classDef(classDefIdx);
  if (!defRes.hasValue()) return err(defRes.error());
  const DexClassDef& def = *defRes;

  auto clsDescRes = view.typeDescriptor(def.classIdx);
  if (!clsDescRes.hasValue()) return err(clsDescRes.error());
  const std::string javaName = DexView::formatJavaType(*clsDescRes);
  const auto lastDot = javaName.rfind('.');
  const std::string pkg = lastDot != std::string::npos ? javaName.substr(0, lastDot) : "";
  const std::string simpleName =
      lastDot != std::string::npos ? javaName.substr(lastDot + 1) : javaName;

  std::string out;
  std::unordered_set<std::string> knownTypeFqns;
  auto recordTypeDesc = [&](std::string_view desc) {
    while (!desc.empty() && desc.front() == '[') desc.remove_prefix(1);
    if (desc.size() >= 3 && desc.front() == 'L' && desc.back() == ';') {
      const std::string fqn = DexView::formatJavaType(desc);
      if (fqn.find('.') != std::string::npos) {
        knownTypeFqns.insert(fqn);
      }
    }
  };
  auto recordTypeName = [&](std::string_view typeName) {
    while (typeName.ends_with("[]")) typeName.remove_suffix(2);
    if (typeName.find('.') != std::string_view::npos) {
      knownTypeFqns.insert(std::string(typeName));
    }
  };

  if (!pkg.empty()) {
    out += std::format("package {};\n\n", pkg);
  }
  out += formatAccessModifiers(def.accessFlags, true);
  out += (def.accessFlags & kAccInterface) ? "interface " : "class ";
  out += simpleName;

  if (def.superClassIdx != kNoIndex) {
    if (auto sd = view.typeDescriptor(def.superClassIdx);
        sd.hasValue() && *sd != "Ljava/lang/Object;") {
      recordTypeDesc(*sd);
      out += " extends ";
      out += DexView::formatJavaType(*sd);
    }
  }
  if (auto ifaces = view.classInterfaces(def); ifaces.hasValue() && !ifaces->empty()) {
    out += (def.accessFlags & kAccInterface) ? " extends " : " implements ";
    for (std::size_t i = 0; i < ifaces->size(); ++i) {
      if (i > 0) out += ", ";
      auto td = view.typeDescriptor((*ifaces)[i]);
      if (td.hasValue()) recordTypeDesc(*td);
      out += td.hasValue() ? DexView::formatJavaType(*td) : "Object";
    }
  }
  out += " {\n";

  DexDecompileResult total;
  std::unordered_set<std::string> seenRefs;

  if (def.classDataOff != 0) {
    auto cdataRes = view.parseClassData(def.classDataOff);
    if (!cdataRes.hasValue()) return err(cdataRes.error());

    auto emitField = [&](const EncodedField& ef) {
      auto f = view.fieldId(ef.fieldIdx);
      if (!f.hasValue()) return;
      auto td = view.typeDescriptor(f->typeIdx);
      auto nm = view.string(f->nameIdx);
      if (!td.hasValue() || !nm.hasValue()) return;
      recordTypeDesc(*td);
      out += std::format("  {}{}{};\n", formatAccessModifiers(ef.accessFlags, false),
                         shortJavaTypeName(*td) + " ", *nm);
    };
    for (const auto& ef : cdataRes->staticFields) emitField(ef);
    for (const auto& ef : cdataRes->instanceFields) emitField(ef);
    if (!cdataRes->staticFields.empty() || !cdataRes->instanceFields.empty()) {
      out += "\n";
    }

    auto emitMethod = [&](const EncodedMethod& em) -> Result<void> {
      if (auto m = view.methodId(em.methodIdx); m.hasValue()) {
        if (auto p = view.protoId(m->protoIdx); p.hasValue()) {
          if (auto rt = view.typeDescriptor(p->returnTypeIdx); rt.hasValue()) recordTypeDesc(*rt);
          if (auto pts = view.protoParamTypeIds(*p); pts.hasValue()) {
            for (const uint16_t pt : *pts) {
              if (auto td = view.typeDescriptor(pt); td.hasValue()) recordTypeDesc(*td);
            }
          }
        }
      }
      if (em.codeOff == 0) {
        auto m = view.methodId(em.methodIdx);
        if (!m.hasValue()) return {};
        auto nm = view.string(m->nameIdx);
        auto p = view.protoId(m->protoIdx);
        if (!nm.hasValue() || !p.hasValue()) return {};
        auto rt = view.typeDescriptor(p->returnTypeIdx);
        auto pts = view.protoParamTypeIds(*p);
        out += std::format("  {}{} {}(", formatAccessModifiers(em.accessFlags, false),
                           rt.hasValue() ? shortJavaTypeName(*rt) : "void", *nm);
        if (pts.hasValue()) {
          for (std::size_t i = 0; i < pts->size(); ++i) {
            if (i > 0) out += ", ";
            auto td = view.typeDescriptor((*pts)[i]);
            out += std::format("{} p{}", td.hasValue() ? shortJavaTypeName(*td) : "Object", i);
          }
        }
        out += ");\n\n";
        return {};
      }
      auto code = view.parseCodeItem(em.codeOff);
      if (!code.hasValue()) return err(code.error());
      for (const auto& t : code->tries) {
        for (const auto& h : t.handlers) {
          if (h.typeIdx != kNoIndex) {
            if (auto td = view.typeDescriptor(h.typeIdx); td.hasValue()) recordTypeDesc(*td);
          }
        }
      }
      auto mRes = decompileDexMethod(view, em.methodIdx, em.accessFlags, *code, options, workspace);
      if (!mRes.hasValue()) {
        out += std::format("  /* dex.decompile_error: {} */\n\n", mRes.error().format());
        return {};
      }
      total.usedDeepPath |= mRes->usedDeepPath;
      total.blocks += mRes->blocks;
      for (auto& ref : mRes->memberReferences) {
        if (seenRefs.insert(ref).second) total.memberReferences.push_back(std::move(ref));
      }
      // Record any local variable FQN types emitted at the top of the method body.
      std::size_t pos = mRes->source.find("{\n");
      if (pos != std::string::npos) {
        pos += 2;
        while (pos < mRes->source.size()) {
          const std::size_t nl = mRes->source.find('\n', pos);
          const std::string_view line =
              nl == std::string::npos ? std::string_view(mRes->source).substr(pos)
                                      : std::string_view(mRes->source).substr(pos, nl - pos);
          if (!line.starts_with("    ")) break;
          const std::string_view trimmed = line.substr(4);
          const std::size_t sp = trimmed.find(' ');
          if (sp == std::string_view::npos || !trimmed.ends_with(';') ||
              trimmed.find('=') != std::string_view::npos ||
              trimmed.find('(') != std::string_view::npos) {
            break;
          }
          recordTypeName(trimmed.substr(0, sp));
          if (nl == std::string::npos) break;
          pos = nl + 1;
        }
      }
      out += mRes->source;
      out += "\n";
      return {};
    };
    for (const auto& em : cdataRes->directMethods) {
      if (auto r = emitMethod(em); !r.hasValue()) return err(r.error());
    }
    for (const auto& em : cdataRes->virtualMethods) {
      if (auto r = emitMethod(em); !r.hasValue()) return err(r.error());
    }
  }

  out += "}\n";
  total.source = applyJavaImports(pkg, out, &knownTypeFqns);
  return total;
}

}  // namespace xdec::dex
