#include "dex_ast_lower.h"

#include <bit>
#include <format>
#include <unordered_map>
#include <unordered_set>

#include "dex_java_simplify.h"

namespace xdec::dex {

namespace {

using namespace xdec::il;
using namespace xdec::emit;

[[nodiscard]] std::string simpleClassName(std::string_view desc) {
  const std::string full = DexView::formatJavaType(desc);
  if (const auto dot = full.rfind('.'); dot != std::string::npos) {
    return full.substr(dot + 1);
  }
  return full;
}

class DexAstLowerer {
 public:
  DexAstLowerer(const Function& fn, const DexMethodContext& ctx, const DexTypeMap& types,
                const StructuredFunction& structured)
      : fn_(fn), ctx_(ctx), types_(types), structured_(structured) {
    for (const auto& p : ctx_.params) {
      if (p.regIndex < ctx_.vRegs.size()) {
        paramNames_[ctx_.vRegs[p.regIndex].index()] = p.name;
        if (p.isWide && static_cast<std::size_t>(p.regIndex) + 1 < ctx_.vRegs.size()) {
          const uint64_t key =
              (static_cast<uint64_t>(ctx_.vRegs[p.regIndex + 1].index()) << 32) |
              ctx_.vRegs[p.regIndex].index();
          wideParamPairs_[key] = p.name;
        }
      }
    }
    countUses();
  }

  [[nodiscard]] DexLoweredMethod lower() {
    auto root = lowerStmt(*structured_.root);
    flattenSequences(*root);
    rewriteManagedControlFlow(*root);
    foldConstructors(*root, /*isRoot=*/true);

    DexLoweredMethod out;
    out.body = std::move(root);
    for (const auto& [vid, name] : materializedVars_) {
      const auto tit = types_.valueTypes.find(vid);
      std::string ty = tit != types_.valueTypes.end() ? tit->second.toJavaName() : "int";
      out.localDecls.emplace_back(std::move(ty), name);
    }
    simplifyJavaMethodAst(*out.body, out.localDecls);
    return out;
  }

 private:
  void countUses() {
    auto walkExpr = [&](auto&& self, ExprId eid, unsigned depth) -> void {
      if (!eid.valid() || depth > 64) return;
      const Expr& e = fn_.expr(eid);
      if (e.op == ExprOp::Value) {
        ++valueUses_[static_cast<uint32_t>(e.immediate)];
        return;
      }
      for (unsigned i = 0; i < e.operandCount; ++i) {
        self(self, e.operands[i], depth + 1);
      }
    };
    for (const BlockId bid : fn_.blockHandles()) {
      for (const OpId opId : fn_.block(bid).ops) {
        const Op& op = fn_.op(opId);
        for (const ExprId arg : fn_.operands(op)) {
          walkExpr(walkExpr, arg, 0);
        }
      }
    }
  }

  [[nodiscard]] std::string varNameFor(ValueId vid) {
    if (const auto it = varNames_.find(vid.index()); it != varNames_.end()) {
      return it->second;
    }
    const std::string name = std::format("v{}", nextVarId_++);
    varNames_[vid.index()] = name;
    materializedVars_.emplace_back(vid.index(), name);
    return name;
  }

  [[nodiscard]] HlExprPtr lowerConst(uint64_t val, const DexType& hint) {
    if (hint.kind == DexType::Kind::Boolean) {
      return HlExpr::makeVar(val != 0 ? "true" : "false");
    }
    if (hint.kind == DexType::Kind::Null ||
        (hint.kind == DexType::Kind::Reference && val == 0)) {
      return HlExpr::makeVar("null");
    }
    if (hint.kind == DexType::Kind::Float) {
      const float fv = std::bit_cast<float>(static_cast<uint32_t>(val));
      return HlExpr::makeFloatLit(std::format("{:g}f", fv), static_cast<double>(fv), 32);
    }
    if (hint.kind == DexType::Kind::Double) {
      const double dv = std::bit_cast<double>(val);
      return HlExpr::makeFloatLit(std::format("{:g}d", dv), dv, 64);
    }
    if (hint.kind == DexType::Kind::Long) {
      const int64_t sv = static_cast<int64_t>(val);
      if (sv >= -9999 && sv <= 9999) {
        return HlExpr::makeVar(std::format("{}L", sv));
      }
      return HlExpr::makeVar(std::format("0x{:x}L", val));
    }
    const int32_t sv32 = static_cast<int32_t>(static_cast<uint32_t>(val));
    if (sv32 >= -9999 && sv32 <= 9999) {
      return HlExpr::makeVar(std::format("{}", sv32));
    }
    return HlExpr::makeConst(val);
  }

  [[nodiscard]] HlExprPtr lowerExpr(ExprId eid, const DexType& hint = {}, unsigned depth = 0) {
    if (!eid.valid() || depth > 64) {
      return HlExpr::makeVar("0");
    }
    const Expr& e = fn_.expr(eid);
    switch (e.op) {
      case ExprOp::Const:
        return lowerConst(e.immediate, hint);
      case ExprOp::EntryReg: {
        const uint32_t rid = static_cast<uint32_t>(e.immediate);
        if (const auto it = paramNames_.find(rid); it != paramNames_.end()) {
          return HlExpr::makeVar(it->second);
        }
        return HlExpr::makeVar(std::string(fn_.registers().nameOf(RegId{rid})));
      }
      case ExprOp::Value: {
        const ValueId vid{static_cast<uint32_t>(e.immediate)};
        if (const auto it = inlinedExprs_.find(vid.index()); it != inlinedExprs_.end()) {
          return cloneExpr(*it->second);
        }
        return HlExpr::makeVar(varNameFor(vid));
      }
      case ExprOp::Neg: {
        const DexType numHint = hint.kind == DexType::Kind::Boolean ? DexType{} : hint;
        return HlExpr::makeUnary("-", lowerExpr(e.operands[0], numHint, depth + 1));
      }
      case ExprOp::Not: {
        const DexType subHint = e.type.isBoolean() ? DexType{DexType::Kind::Boolean, {}} : DexType{};
        return HlExpr::makeUnary(e.type.isBoolean() ? "!" : "~",
                                 lowerExpr(e.operands[0], subHint, depth + 1));
      }
      case ExprOp::Trunc:
        if (e.type.bits() == 8) return HlExpr::makeCast("byte", lowerExpr(e.operands[0], {}, depth + 1));
        if (e.type.bits() == 16) return HlExpr::makeCast("short", lowerExpr(e.operands[0], {}, depth + 1));
        if (e.type.bits() == 32 && fn_.expr(e.operands[0]).type.bits() == 64) {
          return HlExpr::makeCast("int", lowerExpr(e.operands[0], {}, depth + 1));
        }
        return lowerExpr(e.operands[0],
                         (e.type.isBoolean() ? hint : (hint.kind == DexType::Kind::Boolean ? DexType{} : hint)),
                         depth + 1);
      case ExprOp::SExt:
      case ExprOp::ZExt:
        if (e.type.bits() == 64 && fn_.expr(e.operands[0]).type.bits() == 32) {
          return HlExpr::makeCast("long", lowerExpr(e.operands[0], {}, depth + 1));
        }
        return lowerExpr(e.operands[0],
                         hint.kind == DexType::Kind::Boolean ? DexType{} : hint,
                         depth + 1);
      case ExprOp::Bitcast:
        return lowerExpr(e.operands[0],
                         hint.kind == DexType::Kind::Boolean ? DexType{} : hint,
                         depth + 1);
      case ExprOp::Concat: {
        const Expr& hiE = fn_.expr(e.operands[0]);
        const Expr& loE = fn_.expr(e.operands[1]);
        // Recognize wide 64-bit parameter pair `(EntryReg(v_{k+1}), EntryReg(v_k))` -> `pK`.
        if (hiE.op == ExprOp::EntryReg && loE.op == ExprOp::EntryReg) {
          const uint64_t key =
              (static_cast<uint64_t>(static_cast<uint32_t>(hiE.immediate)) << 32) |
              static_cast<uint32_t>(loE.immediate);
          if (const auto it = wideParamPairs_.find(key); it != wideParamPairs_.end()) {
            return HlExpr::makeVar(it->second);
          }
        }
        // Fallback collapse for `Concat(Trunc32(ShrU(x, 32)), Trunc32(x))` -> `x`.
        if (loE.op == ExprOp::Trunc && loE.operandCount == 1 &&
            hiE.op == ExprOp::Trunc && hiE.operandCount == 1) {
          const Expr& hiSrc = fn_.expr(hiE.operands[0]);
          uint64_t sh = 0;
          if ((hiSrc.op == ExprOp::ShrU || hiSrc.op == ExprOp::ShrS) &&
              hiSrc.operandCount == 2 && hiSrc.operands[0] == loE.operands[0] &&
              fn_.asConstant(hiSrc.operands[1], sh) && sh == 32) {
            return lowerExpr(loE.operands[0], hint, depth + 1);
          }
        }
        return HlExpr::makeBinary("|",
                                  HlExpr::makeBinary("<<",
                                                     HlExpr::makeCast("long", lowerExpr(e.operands[0], {}, depth + 1)),
                                                     HlExpr::makeVar("32")),
                                  HlExpr::makeBinary("&",
                                                     HlExpr::makeCast("long", lowerExpr(e.operands[1], {}, depth + 1)),
                                                     HlExpr::makeVar("0xffffffffL")));
      }
      case ExprOp::Select:
        return HlExpr::makeSelect(lowerExpr(e.operands[0], {DexType::Kind::Boolean, {}}, depth + 1),
                                  lowerExpr(e.operands[1], hint, depth + 1),
                                  lowerExpr(e.operands[2], hint, depth + 1));
      default:
        break;
    }

    auto binOp = [](ExprOp op) noexcept -> std::string_view {
      switch (op) {
        case ExprOp::Add: return "+";
        case ExprOp::Sub: return "-";
        case ExprOp::Mul: return "*";
        case ExprOp::DivS: case ExprOp::DivU: return "/";
        case ExprOp::RemS: case ExprOp::RemU: return "%";
        case ExprOp::And: return "&";
        case ExprOp::Or: return "|";
        case ExprOp::Xor: return "^";
        case ExprOp::Shl: return "<<";
        case ExprOp::ShrS: return ">>";
        case ExprOp::ShrU: return ">>>";
        case ExprOp::CmpEq: return "==";
        case ExprOp::CmpNe: return "!=";
        case ExprOp::CmpLtS: case ExprOp::CmpLtU: return "<";
        case ExprOp::CmpLeS: case ExprOp::CmpLeU: return "<=";
        default: return {};
      }
    };
    const std::string_view opStr = binOp(e.op);
    if (!opStr.empty() && e.operandCount == 2) {
      // Never propagate a `Boolean` outer hint (e.g. from `if (...)`) down into
      // arithmetic, integer bitwise, shift, or ordered comparison operands.
      const bool isComparison =
          e.op == ExprOp::CmpEq || e.op == ExprOp::CmpNe || e.op == ExprOp::CmpLtS ||
          e.op == ExprOp::CmpLtU || e.op == ExprOp::CmpLeS || e.op == ExprOp::CmpLeU;
      const bool isBoolLogic =
          e.type.isBoolean() && (e.op == ExprOp::And || e.op == ExprOp::Or || e.op == ExprOp::Xor);
      DexType lhsHint;
      DexType rhsHint;
      if (isBoolLogic) {
        lhsHint = {DexType::Kind::Boolean, {}};
        rhsHint = {DexType::Kind::Boolean, {}};
      } else if (!isComparison && hint.kind != DexType::Kind::Boolean) {
        lhsHint = hint;
        rhsHint = hint;
      }
      // Infer comparison hint from the sibling operand (e.g. `obj == null` or `flag == false`).
      if (e.op == ExprOp::CmpEq || e.op == ExprOp::CmpNe) {
        const auto getValType = [&](ExprId id) -> DexType {
          const Expr& sub = fn_.expr(id);
          if (sub.op == ExprOp::Value) {
            const auto it = types_.valueTypes.find(static_cast<uint32_t>(sub.immediate));
            if (it != types_.valueTypes.end()) return it->second;
          }
          if (sub.op == ExprOp::EntryReg) {
            for (const auto& p : ctx_.params) {
              if (p.regIndex < ctx_.vRegs.size() &&
                  ctx_.vRegs[p.regIndex].index() == static_cast<uint32_t>(sub.immediate)) {
                return DexType::fromDescriptor(p.descriptor);
              }
            }
          }
          return {};
        };
        const DexType lt = getValType(e.operands[0]);
        const DexType rt = getValType(e.operands[1]);
        if (lt.kind != DexType::Kind::Unknown) rhsHint = lt;
        if (rt.kind != DexType::Kind::Unknown) lhsHint = rt;
      } else if (isComparison) {
        // Ordered comparisons (`<`, `<=`) are strictly numeric; preserve `long`
        // formatting when comparing 64-bit values, never `boolean`.
        const unsigned opBits = fn_.expr(e.operands[0]).type.bits();
        if (opBits == 64) {
          lhsHint = {DexType::Kind::Long, {}};
          rhsHint = {DexType::Kind::Long, {}};
        }
      }
      return HlExpr::makeBinary(std::string(opStr), lowerExpr(e.operands[0], lhsHint, depth + 1),
                                lowerExpr(e.operands[1], rhsHint, depth + 1));
    }
    return HlExpr::makeRaw("/* expr */0");
  }

  [[nodiscard]] static HlExprPtr cloneExpr(const HlExpr& src) {
    auto e = std::make_unique<HlExpr>();
    e->kind = src.kind;
    e->text = src.text;
    e->extra = src.extra;
    e->constant = src.constant;
    e->fconstant = src.fconstant;
    e->widthBits = src.widthBits;
    e->isDirectCall = src.isDirectCall;
    e->isTailCall = src.isTailCall;
    e->isNoreturn = src.isNoreturn;
    e->importedName = src.importedName;
    e->callSuffix = src.callSuffix;
    e->callNote = src.callNote;
    if (src.cond) e->cond = cloneExpr(*src.cond);
    if (src.lhs) e->lhs = cloneExpr(*src.lhs);
    if (src.rhs) e->rhs = cloneExpr(*src.rhs);
    for (const auto& a : src.args) {
      e->args.push_back(a ? cloneExpr(*a) : nullptr);
    }
    return e;
  }

  [[nodiscard]] HlExprPtr buildIntrinsicExpr(const Op& op) {
    const std::string_view name = fn_.nameOf(op.payload);
    const auto args = fn_.operands(op);
    uint64_t poolIdx = 0;

    if (name == "dex.const_string" && !args.empty() && fn_.asConstant(args[0], poolIdx) &&
        ctx_.view != nullptr) {
      auto s = ctx_.view->string(static_cast<uint32_t>(poolIdx));
      return HlExpr::makeStringLit(s.hasValue() ? *s : "<bad-string>");
    }
    if (name == "dex.const_class" && !args.empty() && fn_.asConstant(args[0], poolIdx) &&
        ctx_.view != nullptr) {
      auto td = ctx_.view->typeDescriptor(static_cast<uint32_t>(poolIdx));
      return HlExpr::makeVar((td.hasValue() ? simpleClassName(*td) : "Object") + ".class");
    }
    if (name == "dex.new_instance" && !args.empty() && fn_.asConstant(args[0], poolIdx) &&
        ctx_.view != nullptr) {
      auto td = ctx_.view->typeDescriptor(static_cast<uint32_t>(poolIdx));
      return HlExpr::makeNewObj(td.hasValue() ? simpleClassName(*td) : "Object", {});
    }
    if (name == "dex.new_array" && args.size() >= 2 && fn_.asConstant(args[0], poolIdx) &&
        ctx_.view != nullptr) {
      auto td = ctx_.view->typeDescriptor(static_cast<uint32_t>(poolIdx));
      std::string elem = "Object";
      if (td.hasValue() && td->size() > 1 && (*td)[0] == '[') {
        elem = simpleClassName(std::string_view(*td).substr(1));
      }
      std::vector<HlExprPtr> a;
      a.push_back(lowerExpr(args[1]));
      return HlExpr::makeNewObj(std::move(elem), std::move(a), /*isArray=*/true);
    }
    if (name == "dex.array_length" && !args.empty()) {
      return HlExpr::makeMember(lowerExpr(args[0]), "length");
    }
    if ((name == "dex.aget" || name == "dex.aget_wide") && args.size() >= 2) {
      return HlExpr::makeIndex(lowerExpr(args[0]), lowerExpr(args[1]));
    }
    if ((name == "dex.iget" || name == "dex.iget_wide") && args.size() >= 2 &&
        fn_.asConstant(args[1], poolIdx) && ctx_.view != nullptr) {
      std::string fname = "field";
      if (auto f = ctx_.view->fieldId(static_cast<uint32_t>(poolIdx)); f.hasValue()) {
        if (auto n = ctx_.view->string(f->nameIdx); n.hasValue()) fname = *n;
      }
      return HlExpr::makeMember(lowerExpr(args[0]), std::move(fname));
    }
    if ((name == "dex.sget" || name == "dex.sget_wide") && !args.empty() &&
        fn_.asConstant(args[0], poolIdx) && ctx_.view != nullptr) {
      std::string cname = "Cls", fname = "field";
      if (auto f = ctx_.view->fieldId(static_cast<uint32_t>(poolIdx)); f.hasValue()) {
        if (auto c = ctx_.view->typeDescriptor(f->classIdx); c.hasValue()) cname = simpleClassName(*c);
        if (auto n = ctx_.view->string(f->nameIdx); n.hasValue()) fname = *n;
      }
      return HlExpr::makeMember(HlExpr::makeVar(std::move(cname)), std::move(fname));
    }
    if (name == "dex.check_cast" && args.size() >= 2 && fn_.asConstant(args[1], poolIdx) &&
        ctx_.view != nullptr) {
      auto td = ctx_.view->typeDescriptor(static_cast<uint32_t>(poolIdx));
      return HlExpr::makeCast(td.hasValue() ? simpleClassName(*td) : "Object", lowerExpr(args[0]));
    }
    if (name == "dex.instance_of" && args.size() >= 2 && fn_.asConstant(args[1], poolIdx) &&
        ctx_.view != nullptr) {
      auto td = ctx_.view->typeDescriptor(static_cast<uint32_t>(poolIdx));
      return HlExpr::makeInstanceOf(lowerExpr(args[0]), td.hasValue() ? simpleClassName(*td) : "Object");
    }
    if (name == "dex.move_exception") {
      return HlExpr::makeVar("ex");
    }
    if (name == "dex.may_throw" && args.size() >= 2) {
      uint64_t tid = 0, hid = 0;
      (void)fn_.asConstant(args[0], tid);
      (void)fn_.asConstant(args[1], hid);
      auto call = HlExpr::makeCall(HlExpr::makeVar("__dex_may_throw"),
                                   {});
      call->isDirectCall = true;
      call->args.push_back(HlExpr::makeConst(tid));
      call->args.push_back(HlExpr::makeConst(hid));
      return call;
    }
    if (name.starts_with("dex.invoke_") && !args.empty() && fn_.asConstant(args[0], poolIdx) &&
        ctx_.view != nullptr) {
      const bool isStatic = (name == "dex.invoke_static");
      const bool isSuper = (name == "dex.invoke_super");
      std::string cname = "Cls", mname = "call";
      std::vector<DexType> paramHints;
      if (auto m = ctx_.view->methodId(static_cast<uint32_t>(poolIdx)); m.hasValue()) {
        if (auto c = ctx_.view->typeDescriptor(m->classIdx); c.hasValue()) cname = simpleClassName(*c);
        if (auto n = ctx_.view->string(m->nameIdx); n.hasValue()) mname = *n;
        if (auto p = ctx_.view->protoId(m->protoIdx); p.hasValue()) {
          if (auto pts = ctx_.view->protoParamTypeIds(*p); pts.hasValue()) {
            for (const uint16_t pt : *pts) {
              auto td = ctx_.view->typeDescriptor(pt);
              paramHints.push_back(td.hasValue() ? DexType::fromDescriptor(*td) : DexType{});
            }
          }
        }
      }
      HlExprPtr callee;
      std::size_t argStart = 1;
      bool isCtorCall = (mname == "<init>" && !isStatic);
      if (isStatic) {
        callee = HlExpr::makeMember(HlExpr::makeVar(cname), mname);
      } else {
        HlExprPtr recv = isSuper ? HlExpr::makeVar("super")
                                 : (args.size() > 1 ? lowerExpr(args[1]) : HlExpr::makeVar("this"));
        // Inside a constructor, `this.<init>(...)` targeting a superclass is `super(...)`,
        // and targeting the same class is `this(...)`.
        if (isCtorCall && recv->kind == HlExprKind::Var && recv->text == "this" &&
            ctx_.methodName == "<init>") {
          const std::string curSimple = simpleClassName(ctx_.classDescriptor);
          callee = HlExpr::makeVar(cname == curSimple ? "this" : "super");
        } else {
          callee = HlExpr::makeMember(std::move(recv), mname);
        }
        argStart = 2;
      }
      std::vector<HlExprPtr> callArgs;
      for (std::size_t i = argStart; i < args.size(); ++i) {
        const std::size_t pIdx = i - argStart;
        const DexType hint = pIdx < paramHints.size() ? paramHints[pIdx] : DexType{};
        callArgs.push_back(lowerExpr(args[i], hint));
      }
      auto call = HlExpr::makeCall(std::move(callee), std::move(callArgs));
      call->isDirectCall = true;
      call->extra = cname;  // carry declaring class name for `<init>` constructor folding
      return call;
    }

    if (name == "dex.filled_new_array" && !args.empty() && fn_.asConstant(args[0], poolIdx) &&
        ctx_.view != nullptr) {
      auto td = ctx_.view->typeDescriptor(static_cast<uint32_t>(poolIdx));
      std::string elem = "Object";
      DexType elemHint;
      if (td.hasValue() && td->size() > 1 && (*td)[0] == '[') {
        const std::string_view elemDesc = std::string_view(*td).substr(1);
        elem = simpleClassName(elemDesc);
        elemHint = DexType::fromDescriptor(elemDesc);
      }
      std::string items;
      for (std::size_t i = 1; i < args.size(); ++i) {
        if (i > 1) items += ", ";
        // Render element via temporary CBackend? Even simpler: keep structured when possible.
        const HlExprPtr el = lowerExpr(args[i], elemHint);
        if (el->kind == HlExprKind::Var || el->kind == HlExprKind::Raw) {
          items += el->text;
        } else if (el->kind == HlExprKind::Const) {
          items += std::format("0x{:x}", el->constant);
        } else if (el->kind == HlExprKind::StringLit) {
          items += std::format("\"{}\"", el->text);
        } else {
          items += std::format("/*arg{}*/", i - 1);
        }
      }
      return HlExpr::makeRaw(std::format("new {}[]{{{}}}", elem, items));
    }
    // Floating-point binary operators (`add/sub/mul/div/rem-float/double`).
    if (args.size() == 2) {
      const bool isFloatOp = name.ends_with("-float");
      const bool isDoubleOp = name.ends_with("-double");
      if (isFloatOp || isDoubleOp) {
        const DexType fpHint{isFloatOp ? DexType::Kind::Float : DexType::Kind::Double, {}};
        std::string opStr;
        if (name.starts_with("add-")) opStr = "+";
        else if (name.starts_with("sub-")) opStr = "-";
        else if (name.starts_with("mul-")) opStr = "*";
        else if (name.starts_with("div-")) opStr = "/";
        else if (name.starts_with("rem-")) opStr = "%";
        if (!opStr.empty()) {
          return HlExpr::makeBinary(std::move(opStr), lowerExpr(args[0], fpHint),
                                    lowerExpr(args[1], fpHint));
        }
      }
    }
    // Floating-point unary negation and numeric casts (`*-to-*`).
    if (args.size() == 1) {
      if (name == "neg-float") return HlExpr::makeUnary("-", lowerExpr(args[0], {DexType::Kind::Float, {}}));
      if (name == "neg-double") return HlExpr::makeUnary("-", lowerExpr(args[0], {DexType::Kind::Double, {}}));
      if (name == "int-to-float" || name == "long-to-float" || name == "double-to-float") {
        const DexType srcHint = name.starts_with("double") ? DexType{DexType::Kind::Double, {}}
                                : name.starts_with("long") ? DexType{DexType::Kind::Long, {}}
                                                           : DexType{DexType::Kind::Int, {}};
        return HlExpr::makeCast("float", lowerExpr(args[0], srcHint));
      }
      if (name == "int-to-double" || name == "long-to-double" || name == "float-to-double") {
        const DexType srcHint = name.starts_with("float") ? DexType{DexType::Kind::Float, {}}
                                : name.starts_with("long") ? DexType{DexType::Kind::Long, {}}
                                                           : DexType{DexType::Kind::Int, {}};
        return HlExpr::makeCast("double", lowerExpr(args[0], srcHint));
      }
      if (name == "float-to-int" || name == "double-to-int") {
        const DexType srcHint =
            name.starts_with("float") ? DexType{DexType::Kind::Float, {}}
                                      : DexType{DexType::Kind::Double, {}};
        return HlExpr::makeCast("int", lowerExpr(args[0], srcHint));
      }
      if (name == "float-to-long" || name == "double-to-long") {
        const DexType srcHint =
            name.starts_with("float") ? DexType{DexType::Kind::Float, {}}
                                      : DexType{DexType::Kind::Double, {}};
        return HlExpr::makeCast("long", lowerExpr(args[0], srcHint));
      }
    }

    // Fallback generic intrinsic call.
    std::vector<HlExprPtr> cArgs;
    for (const ExprId a : args) cArgs.push_back(lowerExpr(a));
    auto call = HlExpr::makeCall(HlExpr::makeVar(std::string(name)), std::move(cArgs));
    call->isDirectCall = true;
    return call;
  }

  void lowerBlockOps(BlockId bid, std::vector<HlStmtPtr>& out) {
    const Block& blk = fn_.block(bid);
    bool emittedReturnWithValue = false;
    for (const OpId opId : blk.ops) {
      const Op& op = fn_.op(opId);
      const auto args = fn_.operands(op);
      switch (op.code) {
        case OpCode::Phi:
        case OpCode::Nop:
        case OpCode::Branch:
        case OpCode::CondBranch:
        case OpCode::IndirectBranch:
        case OpCode::WriteReg:
        case OpCode::ReadReg:
          break;
        case OpCode::Return:
          if (!emittedReturnWithValue) {
            out.push_back(HlStmt::makeReturn());
          }
          break;
        case OpCode::Unreachable:
          break;
        case OpCode::Unimplemented:
          out.push_back(
              HlStmt::makeSimple(HlStmtKind::Unimplemented, std::string(fn_.nameOf(op.payload))));
          break;
        case OpCode::Intrinsic: {
          const std::string_view name = fn_.nameOf(op.payload);
          uint64_t poolIdx = 0;
          if ((name == "dex.return" || name == "dex.return_wide") && !args.empty()) {
            const DexType retHint = DexType::fromDescriptor(ctx_.returnDescriptor);
            out.push_back(HlStmt::makeReturn(lowerExpr(args[0], retHint)));
            emittedReturnWithValue = true;
          } else if (name == "dex.throw" && !args.empty()) {
            auto s = std::make_unique<HlStmt>();
            s->kind = HlStmtKind::Throw;
            s->lhs = lowerExpr(args[0]);
            out.push_back(std::move(s));
          } else if (name == "dex.iput" && args.size() >= 3 && fn_.asConstant(args[2], poolIdx) &&
                     ctx_.view != nullptr) {
            std::string fname = "field";
            DexType ftype;
            if (auto f = ctx_.view->fieldId(static_cast<uint32_t>(poolIdx)); f.hasValue()) {
              if (auto n = ctx_.view->string(f->nameIdx); n.hasValue()) fname = *n;
              if (auto td = ctx_.view->typeDescriptor(f->typeIdx); td.hasValue()) {
                ftype = DexType::fromDescriptor(*td);
              }
            }
            out.push_back(HlStmt::makeAssign(HlExpr::makeMember(lowerExpr(args[0]), fname),
                                             lowerExpr(args[1], ftype)));
          } else if (name == "dex.sput" && args.size() >= 2 && fn_.asConstant(args[1], poolIdx) &&
                     ctx_.view != nullptr) {
            std::string cname = "Cls", fname = "field";
            DexType ftype;
            if (auto f = ctx_.view->fieldId(static_cast<uint32_t>(poolIdx)); f.hasValue()) {
              if (auto c = ctx_.view->typeDescriptor(f->classIdx); c.hasValue()) {
                cname = simpleClassName(*c);
              }
              if (auto n = ctx_.view->string(f->nameIdx); n.hasValue()) fname = *n;
              if (auto td = ctx_.view->typeDescriptor(f->typeIdx); td.hasValue()) {
                ftype = DexType::fromDescriptor(*td);
              }
            }
            out.push_back(HlStmt::makeAssign(
                HlExpr::makeMember(HlExpr::makeVar(cname), fname), lowerExpr(args[0], ftype)));
          } else if (name == "dex.aput" && args.size() >= 3) {
            out.push_back(HlStmt::makeAssign(HlExpr::makeIndex(lowerExpr(args[0]), lowerExpr(args[1])),
                                             lowerExpr(args[2])));
          } else if (name == "dex.monitor_enter" && !args.empty()) {
            auto call = HlExpr::makeCall(HlExpr::makeVar("__monitor_enter"), {});
            call->isDirectCall = true;
            call->args.push_back(lowerExpr(args[0]));
            out.push_back(HlStmt::makeExprStmt(std::move(call)));
          } else if (name == "dex.monitor_exit" && !args.empty()) {
            auto call = HlExpr::makeCall(HlExpr::makeVar("__monitor_exit"), {});
            call->isDirectCall = true;
            call->args.push_back(lowerExpr(args[0]));
            out.push_back(HlStmt::makeExprStmt(std::move(call)));
          } else if (name == "dex.fill_array_data" && args.size() >= 2 &&
                     fn_.asConstant(args[1], poolIdx)) {
            const auto it = ctx_.arrayPayloads.find(static_cast<uint32_t>(poolIdx));
            std::string elems;
            if (it != ctx_.arrayPayloads.end()) {
              const auto& p = it->second;
              const std::size_t show = std::min<uint32_t>(p.elementCount, 32u);
              for (std::size_t i = 0; i < show; ++i) {
                if (i > 0) elems += ", ";
                uint64_t val = 0;
                for (uint16_t b = 0; b < p.elementWidth && i * p.elementWidth + b < p.data.size();
                     ++b) {
                  val |= static_cast<uint64_t>(p.data[i * p.elementWidth + b]) << (8u * b);
                }
                elems += std::format("0x{:x}", val);
              }
              if (p.elementCount > show) elems += ", ...";
            }
            out.push_back(HlStmt::makeAssign(lowerExpr(args[0]),
                                             HlExpr::makeRaw(std::format("new array{{{}}}", elems))));
          } else if (name == "dex.may_throw") {
            if (op.result.valid()) {
              inlinedExprs_[op.result.index()] = buildIntrinsicExpr(op);
            }
          } else if (op.result.valid()) {
            HlExprPtr rhs = buildIntrinsicExpr(op);
            const uint32_t uses = valueUses_[op.result.index()];
            const bool pureInlineable =
                (name == "dex.const_string" || name == "dex.const_class" ||
                 name == "dex.array_length" || name == "dex.instance_of" ||
                 name == "dex.check_cast" || name == "dex.move_exception") &&
                uses <= 1;
            if (pureInlineable) {
              inlinedExprs_[op.result.index()] = std::move(rhs);
            } else if (uses == 0 && name.starts_with("dex.invoke_")) {
              out.push_back(HlStmt::makeExprStmt(std::move(rhs)));
            } else if (uses > 0 || name.starts_with("dex.invoke_") || name == "dex.new_instance") {
              out.push_back(HlStmt::makeAssign(HlExpr::makeVar(varNameFor(op.result)), std::move(rhs)));
            }
          } else {
            out.push_back(HlStmt::makeExprStmt(buildIntrinsicExpr(op)));
          }
          break;
        }
        default:
          break;
      }
    }

    // Emit incoming Phi assignments for outgoing single-edge successors when needed.
    const OpId termId = blk.terminator();
    if (termId.valid()) {
      const Op& term = fn_.op(termId);
      if (term.code == OpCode::Branch && !blk.successors.empty()) {
        emitPhiCopies(bid, blk.successors[0], out);
      }
    }
  }

  void emitPhiCopies(BlockId from, BlockId to, std::vector<HlStmtPtr>& out) {
    const Block& dst = fn_.block(to);
    std::size_t predIdx = 0;
    bool found = false;
    for (std::size_t i = 0; i < dst.predecessors.size(); ++i) {
      if (dst.predecessors[i] == from) {
        predIdx = i;
        found = true;
        break;
      }
    }
    if (!found) return;
    for (const OpId opId : dst.ops) {
      const Op& op = fn_.op(opId);
      if (op.code != OpCode::Phi) break;
      const auto ops = fn_.operands(op);
      if (predIdx >= ops.size() || !op.result.valid() || valueUses_[op.result.index()] == 0) {
        continue;
      }
      const auto tit = types_.valueTypes.find(op.result.index());
      const DexType hint = tit != types_.valueTypes.end() ? tit->second : DexType{};
      out.push_back(HlStmt::makeAssign(HlExpr::makeVar(varNameFor(op.result)),
                                       lowerExpr(ops[predIdx], hint)));
    }
  }

  [[nodiscard]] HlStmtPtr lowerStmt(const emit::Stmt& stmt) {
    switch (stmt.kind) {
      case StmtKind::Sequence: {
        auto seq = HlStmt::makeSequence();
        for (const auto& item : stmt.items) {
          if (item) seq->items.push_back(lowerStmt(*item));
        }
        return seq;
      }
      case StmtKind::Block: {
        auto seq = HlStmt::makeSequence();
        if (structured_.isLabeled(stmt.block)) {
          seq->items.push_back(HlStmt::makeLabel(std::format("L_0x{:x}", fn_.block(stmt.block).va)));
        }
        lowerBlockOps(stmt.block, seq->items);
        return seq;
      }
      case StmtKind::If: {
        HlExprPtr cond = lowerExpr(stmt.cond, {DexType::Kind::Boolean, {}});
        if (stmt.invertCond) cond = HlExpr::makeUnary("!", std::move(cond));
        auto thenBody = stmt.thenArm ? lowerStmt(*stmt.thenArm) : HlStmt::makeSequence();
        auto elseBody = stmt.elseArm ? lowerStmt(*stmt.elseArm) : nullptr;
        auto ifStmt = HlStmt::makeIf(std::move(cond), std::move(thenBody), std::move(elseBody));
        if (stmt.epilogue) {
          auto seq = HlStmt::makeSequence();
          seq->items.push_back(std::move(ifStmt));
          seq->items.push_back(lowerStmt(*stmt.epilogue));
          return seq;
        }
        return ifStmt;
      }
      case StmtKind::While: {
        HlExprPtr cond = stmt.cond.valid()
                             ? lowerExpr(stmt.cond, {DexType::Kind::Boolean, {}})
                             : nullptr;
        if (cond && stmt.invertCond) cond = HlExpr::makeUnary("!", std::move(cond));
        auto s = std::make_unique<HlStmt>();
        s->kind = HlStmtKind::While;
        s->cond = std::move(cond);
        s->thenArm = stmt.body ? lowerStmt(*stmt.body) : HlStmt::makeSequence();
        return s;
      }
      case StmtKind::DoWhile: {
        HlExprPtr cond = lowerExpr(stmt.cond, {DexType::Kind::Boolean, {}});
        if (stmt.invertCond) cond = HlExpr::makeUnary("!", std::move(cond));
        auto s = std::make_unique<HlStmt>();
        s->kind = HlStmtKind::DoWhile;
        s->cond = std::move(cond);
        s->thenArm = stmt.body ? lowerStmt(*stmt.body) : HlStmt::makeSequence();
        return s;
      }
      case StmtKind::Switch: {
        auto s = std::make_unique<HlStmt>();
        s->kind = HlStmtKind::Switch;
        s->cond = lowerExpr(stmt.cond);
        for (std::size_t ci = 0; ci < stmt.cases.size(); ++ci) {
          HlSwitchCase hc;
          hc.isDefault = false;
          hc.value = ci < stmt.caseValues.size() ? stmt.caseValues[ci] : ci;
          if (ci < stmt.caseBodies.size() && stmt.caseBodies[ci]) {
            hc.body = lowerStmt(*stmt.caseBodies[ci]);
          } else {
            auto g = std::make_unique<HlStmt>();
            g->kind = HlStmtKind::Goto;
            g->text = std::format("L_0x{:x}", fn_.block(stmt.cases[ci]).va);
            hc.body = std::move(g);
          }
          s->cases.push_back(std::move(hc));
        }
        if (stmt.defaultBody || stmt.defaultCase.valid()) {
          HlSwitchCase dc;
          dc.isDefault = true;
          if (stmt.defaultBody) {
            dc.body = lowerStmt(*stmt.defaultBody);
          } else {
            auto g = std::make_unique<HlStmt>();
            g->kind = HlStmtKind::Goto;
            g->text = std::format("L_0x{:x}", fn_.block(stmt.defaultCase).va);
            dc.body = std::move(g);
          }
          s->cases.push_back(std::move(dc));
        }
        if (stmt.epilogue) {
          s->elseArm = lowerStmt(*stmt.epilogue);
        }
        return s;
      }
      case StmtKind::Goto: {
        auto s = std::make_unique<HlStmt>();
        s->kind = HlStmtKind::Goto;
        s->text = std::format("L_0x{:x}", fn_.block(stmt.block).va);
        return s;
      }
      case StmtKind::Break:
        return HlStmt::makeSimple(HlStmtKind::Break);
      case StmtKind::Continue:
        return HlStmt::makeSimple(HlStmtKind::Continue);
    }
    return HlStmt::makeSequence();
  }

  static void flattenSequences(HlStmt& stmt) {
    if (stmt.thenArm) flattenSequences(*stmt.thenArm);
    if (stmt.elseArm) flattenSequences(*stmt.elseArm);
    for (auto& c : stmt.cases) {
      if (c.body) flattenSequences(*c.body);
    }
    for (auto& cc : stmt.catches) {
      if (cc.body) flattenSequences(*cc.body);
    }
    if (stmt.kind != HlStmtKind::Sequence) return;
    std::vector<HlStmtPtr> flat;
    auto pushFlat = [&](auto&& self, HlStmtPtr s) -> void {
      if (!s) return;
      if (s->kind == HlStmtKind::Sequence) {
        for (auto& sub : s->items) self(self, std::move(sub));
      } else {
        flattenSequences(*s);
        flat.push_back(std::move(s));
      }
    };
    for (auto& item : stmt.items) pushFlat(pushFlat, std::move(item));
    stmt.items = std::move(flat);
  }

  // Rewrites synthetic `if (__dex_may_throw(tryId, hIdx)) { catch } else { try }`
  // into structured Java `try { ... } catch (ExType ex) { ... }` / `finally`,
  // and pairs `__monitor_enter(lock)` ... `__monitor_exit(lock)` into `synchronized (lock)`.
  void rewriteManagedControlFlow(HlStmt& stmt) {
    if (stmt.thenArm) rewriteManagedControlFlow(*stmt.thenArm);
    if (stmt.elseArm) rewriteManagedControlFlow(*stmt.elseArm);
    for (auto& item : stmt.items) {
      if (item) rewriteManagedControlFlow(*item);
    }
    for (auto& c : stmt.cases) {
      if (c.body) rewriteManagedControlFlow(*c.body);
    }
    for (auto& cc : stmt.catches) {
      if (cc.body) rewriteManagedControlFlow(*cc.body);
    }

    auto extractMayThrow = [](const HlExpr* cond, uint32_t& tryIdOut,
                              uint32_t& hIdxOut, bool& inverted) -> bool {
      if (cond == nullptr) return false;
      inverted = false;
      const HlExpr* cur = cond;
      if (cur->kind == HlExprKind::Unary && cur->text == "!" && cur->lhs) {
        inverted = true;
        cur = cur->lhs.get();
      }
      if (cur->kind == HlExprKind::Call && cur->lhs && cur->lhs->kind == HlExprKind::Var &&
          cur->lhs->text == "__dex_may_throw" && cur->args.size() == 2 &&
          cur->args[0]->kind == HlExprKind::Const && cur->args[1]->kind == HlExprKind::Const) {
        tryIdOut = static_cast<uint32_t>(cur->args[0]->constant);
        hIdxOut = static_cast<uint32_t>(cur->args[1]->constant);
        return true;
      }
      return false;
    };

    if (stmt.kind == HlStmtKind::If) {
      uint32_t tryId = 0, hIdx = 0;
      bool inv = false;
      if (extractMayThrow(stmt.cond.get(), tryId, hIdx, inv) && tryId < ctx_.tryRegions.size()) {
        HlStmtPtr catchBody = inv ? std::move(stmt.elseArm) : std::move(stmt.thenArm);
        HlStmtPtr tryBody = inv ? std::move(stmt.thenArm) : std::move(stmt.elseArm);
        const auto& meta = ctx_.tryRegions[tryId];
        const std::string exType =
            hIdx < meta.handlers.size() ? meta.handlers[hIdx].exceptionType : "Throwable";

        // Flatten nested chained catch clauses for the same tryId.
        stmt.kind = HlStmtKind::TryCatch;
        stmt.cond.reset();
        stmt.catches.clear();
        if (tryBody && tryBody->kind == HlStmtKind::TryCatch) {
          stmt.thenArm = std::move(tryBody->thenArm);
          stmt.catches = std::move(tryBody->catches);
          stmt.elseArm = std::move(tryBody->elseArm);
        } else {
          stmt.thenArm = std::move(tryBody);
          stmt.elseArm.reset();
        }
        if (exType.empty()) {
          // Dalvik `catchall` handlers bind `move-exception` (`ex`), so emit as
          // `catch (Throwable ex)` (not bare `finally`, which has no `ex` binding).
          stmt.catches.insert(stmt.catches.begin(),
                              HlCatchClause{"Throwable", "ex", std::move(catchBody)});
        } else {
          stmt.catches.insert(stmt.catches.begin(),
                              HlCatchClause{exType, "ex", std::move(catchBody)});
        }
      }
    }

    // Fold `__monitor_enter(lock); try { body; __monitor_exit(lock); } catch/finally { __monitor_exit(lock); throw ex; }`
    // into `synchronized (lock)`.
    if (stmt.kind == HlStmtKind::Sequence && stmt.items.size() >= 2) {
      auto isMatchingMonitorExit = [](const HlStmt* s, const HlExpr* lock) -> bool {
        if (s == nullptr || lock == nullptr || s->kind != HlStmtKind::ExprStmt || !s->lhs ||
            s->lhs->kind != HlExprKind::Call || !s->lhs->lhs ||
            s->lhs->lhs->kind != HlExprKind::Var || s->lhs->lhs->text != "__monitor_exit" ||
            s->lhs->args.empty() || !s->lhs->args[0]) {
          return false;
        }
        return lock->kind == HlExprKind::Var && s->lhs->args[0]->kind == HlExprKind::Var &&
               s->lhs->args[0]->text == lock->text;
      };
      auto stripMonitorExits = [&](auto&& self, HlStmt* s, const HlExpr* lock) -> void {
        if (s == nullptr) return;
        if (s->kind == HlStmtKind::Sequence) {
          std::vector<HlStmtPtr> kept;
          kept.reserve(s->items.size());
          for (std::size_t k = 0; k < s->items.size(); ++k) {
            if (isMatchingMonitorExit(s->items[k].get(), lock)) {
              const bool atEnd = (k + 1 == s->items.size());
              const bool beforeReturn =
                  (k + 1 < s->items.size() && s->items[k + 1] &&
                   (s->items[k + 1]->kind == HlStmtKind::Return ||
                    s->items[k + 1]->kind == HlStmtKind::Throw));
              if (atEnd || beforeReturn) {
                continue;
              }
            }
            self(self, s->items[k].get(), lock);
            kept.push_back(std::move(s->items[k]));
          }
          s->items = std::move(kept);
        } else {
          self(self, s->thenArm.get(), lock);
          self(self, s->elseArm.get(), lock);
        }
      };

      std::vector<HlStmtPtr> rebuilt;
      rebuilt.reserve(stmt.items.size());
      for (std::size_t i = 0; i < stmt.items.size(); ++i) {
        auto& cur = stmt.items[i];
        if (cur && cur->kind == HlStmtKind::ExprStmt && cur->lhs &&
            cur->lhs->kind == HlExprKind::Call && cur->lhs->lhs &&
            cur->lhs->lhs->kind == HlExprKind::Var && cur->lhs->lhs->text == "__monitor_enter" &&
            !cur->lhs->args.empty() && i + 1 < stmt.items.size() && stmt.items[i + 1] &&
            stmt.items[i + 1]->kind == HlStmtKind::TryCatch) {
          auto sync = std::make_unique<HlStmt>();
          sync->kind = HlStmtKind::Synchronized;
          sync->cond = cloneExpr(*cur->lhs->args[0]);
          sync->thenArm = std::move(stmt.items[i + 1]->thenArm);
          stripMonitorExits(stripMonitorExits, sync->thenArm.get(), sync->cond.get());
          rebuilt.push_back(std::move(sync));
          ++i;
          // If the try/catch's exception-cleanup arm was emitted after the TryCatch
          // (because the try body exited via return), consume the matching
          // `[__monitor_exit(lock);] throw ex;` cleanup statements.
          std::size_t k = i + 1;
          while (k < stmt.items.size() &&
                 isMatchingMonitorExit(stmt.items[k].get(), cur->lhs->args[0].get())) {
            ++k;
          }
          if (k < stmt.items.size() && stmt.items[k] &&
              stmt.items[k]->kind == HlStmtKind::Throw && stmt.items[k]->lhs &&
              stmt.items[k]->lhs->kind == HlExprKind::Var && stmt.items[k]->lhs->text == "ex") {
            i = k;
          }
          continue;
        }
        rebuilt.push_back(std::move(cur));
      }
      stmt.items = std::move(rebuilt);
    }
  }

  // Folds adjacent `vN = new Cls(); vN.<init>(args...);` into `vN = new Cls(args...);`.
  void foldConstructors(HlStmt& stmt, bool isRoot = false) {
    if (stmt.thenArm) foldConstructors(*stmt.thenArm, false);
    if (stmt.elseArm) foldConstructors(*stmt.elseArm, false);
    for (auto& c : stmt.cases) {
      if (c.body) foldConstructors(*c.body, false);
    }
    for (auto& cc : stmt.catches) {
      if (cc.body) foldConstructors(*cc.body, false);
    }
    if (stmt.kind != HlStmtKind::Sequence) {
      return;
    }
    for (auto& item : stmt.items) {
      if (item) foldConstructors(*item, false);
    }
    std::vector<HlStmtPtr> flat;
    auto flattenInto = [&](auto&& self, HlStmtPtr s) -> void {
      if (!s) return;
      if (s->kind == HlStmtKind::Sequence) {
        for (auto& sub : s->items) self(self, std::move(sub));
      } else {
        flat.push_back(std::move(s));
      }
    };
    for (auto& item : stmt.items) flattenInto(flattenInto, std::move(item));

    auto exprMentionsVar = [](auto&& self, const HlExpr* e, std::string_view vname) -> bool {
      if (e == nullptr) return false;
      if (e->kind == HlExprKind::Var && e->text == vname) return true;
      if (self(self, e->cond.get(), vname) || self(self, e->lhs.get(), vname) ||
          self(self, e->rhs.get(), vname)) {
        return true;
      }
      for (const auto& a : e->args) {
        if (self(self, a.get(), vname)) return true;
      }
      return false;
    };
    auto stmtMentionsVar = [&](auto&& self, const HlStmt* s, std::string_view vname) -> bool {
      if (s == nullptr) return false;
      if (exprMentionsVar(exprMentionsVar, s->cond.get(), vname) ||
          exprMentionsVar(exprMentionsVar, s->lhs.get(), vname) ||
          exprMentionsVar(exprMentionsVar, s->rhs.get(), vname)) {
        return true;
      }
      if (self(self, s->thenArm.get(), vname) || self(self, s->elseArm.get(), vname)) return true;
      for (const auto& it : s->items) {
        if (self(self, it.get(), vname)) return true;
      }
      return false;
    };

    // Fold `vN = new Cls(); [arg-eval stmts not using vN...]; vN.<init>(args...);`
    // into `[arg-eval stmts...]; vN = new Cls(args...);`.
    for (std::size_t i = 0; i < flat.size(); ++i) {
      auto& cur = flat[i];
      if (!cur || cur->kind != HlStmtKind::Assign || !cur->lhs ||
          cur->lhs->kind != HlExprKind::Var || !cur->rhs ||
          cur->rhs->kind != HlExprKind::NewObj || !cur->rhs->extra.empty() ||
          !cur->rhs->args.empty()) {
        continue;
      }
      const std::string vname = cur->lhs->text;
      for (std::size_t j = i + 1; j < flat.size(); ++j) {
        auto& cand = flat[j];
        if (!cand) continue;
        if (cand->kind == HlStmtKind::ExprStmt && cand->lhs &&
            cand->lhs->kind == HlExprKind::Call && cand->lhs->lhs &&
            cand->lhs->lhs->kind == HlExprKind::Member && cand->lhs->lhs->text == "<init>" &&
            cand->lhs->lhs->lhs && cand->lhs->lhs->lhs->kind == HlExprKind::Var &&
            cand->lhs->lhs->lhs->text == vname) {
          cur->rhs->args = std::move(cand->lhs->args);
          cand = std::move(cur);
          break;
        }
        if (stmtMentionsVar(stmtMentionsVar, cand.get(), vname)) {
          break;
        }
      }
    }

    std::vector<HlStmtPtr> out;
    out.reserve(flat.size());
    for (auto& item : flat) {
      if (item) out.push_back(std::move(item));
    }
    // Strip redundant trailing `return;` ONLY at the top-level void method body
    // (never inside nested `if`/`try`/`while` arms where `return;` is an early exit).
    if (isRoot && ctx_.returnDescriptor == "V" && !out.empty() && out.back() &&
        out.back()->kind == HlStmtKind::Return && !out.back()->lhs) {
      out.pop_back();
    }
    stmt.items = std::move(out);
  }

  const Function& fn_;
  const DexMethodContext& ctx_;
  const DexTypeMap& types_;
  const StructuredFunction& structured_;
  std::unordered_map<uint32_t, std::string> paramNames_;
  std::unordered_map<uint64_t, std::string> wideParamPairs_;
  std::unordered_map<uint32_t, uint32_t> valueUses_;
  std::unordered_map<uint32_t, std::string> varNames_;
  std::unordered_map<uint32_t, HlExprPtr> inlinedExprs_;
  std::vector<std::pair<uint32_t, std::string>> materializedVars_;
  unsigned nextVarId_ = 0;
};

}  // namespace

DexLoweredMethod lowerDexToJavaAst(const il::Function& fn, const DexMethodContext& ctx,
                                   const DexTypeMap& types,
                                   const emit::StructuredFunction& structured) {
  return DexAstLowerer(fn, ctx, types, structured).lower();
}

}  // namespace xdec::dex
