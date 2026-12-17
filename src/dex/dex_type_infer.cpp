#include "xdec/dex/dex_decompile.h"

#include <unordered_set>

namespace xdec::dex {

namespace {

using namespace xdec::il;

[[nodiscard]] std::string shortJavaName(std::string_view javaName) {
  if (javaName.starts_with("java.lang.")) {
    const std::string_view rest = javaName.substr(10);
    if (rest.find('.') == std::string_view::npos) {
      return std::string(rest);
    }
  }
  return std::string(javaName);
}

[[nodiscard]] std::vector<std::string> superChain(std::string_view desc, const DexView* view,
                                                  const DexWorkspace* ws) {
  std::vector<std::string> chain;
  std::unordered_set<std::string> visited;
  std::string cur(desc);
  for (unsigned depth = 0; depth < 32 && !cur.empty(); ++depth) {
    if (!visited.insert(cur).second) break;
    chain.push_back(cur);
    if (cur == "Ljava/lang/Object;") break;
    std::string next;
    auto lookupIn = [&](const DexView& v) -> bool {
      const auto ci = v.findClassDef(cur);
      if (!ci.has_value()) return false;
      auto def = v.classDef(*ci);
      if (!def.hasValue() || def->superClassIdx == kNoIndex) return false;
      auto sd = v.typeDescriptor(def->superClassIdx);
      if (!sd.hasValue()) return false;
      next = *sd;
      return true;
    };
    bool found = (view != nullptr && lookupIn(*view));
    if (!found && ws != nullptr) {
      for (std::size_t ui = 0; ui < ws->unitCount(); ++ui) {
        if (lookupIn(ws->unitView(ui))) {
          found = true;
          break;
        }
      }
    }
    if (!found) {
      if (cur != "Ljava/lang/Object;") chain.push_back("Ljava/lang/Object;");
      break;
    }
    cur = std::move(next);
  }
  return chain;
}

[[nodiscard]] DexType joinTypes(const DexType& a, const DexType& b, const DexView* view,
                                const DexWorkspace* ws) {
  if (a.kind == DexType::Kind::Unknown) return b;
  if (b.kind == DexType::Kind::Unknown) return a;
  if (a == b) return a;
  if (a.kind == DexType::Kind::Null && b.kind == DexType::Kind::Reference) return b;
  if (b.kind == DexType::Kind::Null && a.kind == DexType::Kind::Reference) return a;
  if (a.kind == DexType::Kind::Reference && b.kind == DexType::Kind::Reference) {
    const auto chainA = superChain(a.descriptor, view, ws);
    const auto chainB = superChain(b.descriptor, view, ws);
    const std::unordered_set<std::string> setB(chainB.begin(), chainB.end());
    for (const auto& candidate : chainA) {
      if (setB.contains(candidate)) {
        return DexType{DexType::Kind::Reference, candidate};
      }
    }
    return DexType{DexType::Kind::Reference, "Ljava/lang/Object;"};
  }
  // Numeric promotions (boolean/byte/short/char -> int).
  auto isSubInt = [](DexType::Kind k) noexcept {
    return k == DexType::Kind::Boolean || k == DexType::Kind::Byte || k == DexType::Kind::Short ||
           k == DexType::Kind::Char || k == DexType::Kind::Int;
  };
  if (isSubInt(a.kind) && isSubInt(b.kind)) {
    return DexType{DexType::Kind::Int, {}};
  }
  return a;
}

}  // namespace

std::string DexType::toJavaName() const {
  switch (kind) {
    case Kind::Void: return "void";
    case Kind::Boolean: return "boolean";
    case Kind::Byte: return "byte";
    case Kind::Short: return "short";
    case Kind::Char: return "char";
    case Kind::Int: return "int";
    case Kind::Long: return "long";
    case Kind::Float: return "float";
    case Kind::Double: return "double";
    case Kind::Null: return "Object";
    case Kind::Reference: return shortJavaName(DexView::formatJavaType(descriptor));
    case Kind::Unknown: return "int";
  }
  return "int";
}

DexType DexType::fromDescriptor(std::string_view desc) {
  if (desc == "V") return {Kind::Void, {}};
  if (desc == "Z") return {Kind::Boolean, {}};
  if (desc == "B") return {Kind::Byte, {}};
  if (desc == "S") return {Kind::Short, {}};
  if (desc == "C") return {Kind::Char, {}};
  if (desc == "I") return {Kind::Int, {}};
  if (desc == "J") return {Kind::Long, {}};
  if (desc == "F") return {Kind::Float, {}};
  if (desc == "D") return {Kind::Double, {}};
  if (!desc.empty() && (desc[0] == 'L' || desc[0] == '[')) {
    return {Kind::Reference, std::string(desc)};
  }
  return {Kind::Unknown, {}};
}

DexTypeMap inferDexTypes(const il::Function& fn, const DexMethodContext& ctx,
                         const DexWorkspace* workspace) {
  DexTypeMap out;
  out.regTypes.resize(ctx.vRegs.size());

  // Seed parameter register types from method signature.
  std::unordered_map<uint32_t, DexType> regIdToType;
  for (const auto& p : ctx.params) {
    const DexType t = DexType::fromDescriptor(p.descriptor);
    if (p.regIndex < out.regTypes.size()) {
      out.regTypes[p.regIndex] = t;
      regIdToType[ctx.vRegs[p.regIndex].index()] = t;
    }
  }

  auto inferExpr = [&](const auto& self, ExprId eid, unsigned depth) -> DexType {
    if (!eid.valid() || depth > 16) return {};
    const Expr& e = fn.expr(eid);
    switch (e.op) {
      case ExprOp::EntryReg: {
        const auto it = regIdToType.find(static_cast<uint32_t>(e.immediate));
        return it != regIdToType.end() ? it->second : DexType{};
      }
      case ExprOp::Value: {
        const auto it = out.valueTypes.find(static_cast<uint32_t>(e.immediate));
        return it != out.valueTypes.end() ? it->second : DexType{};
      }
      case ExprOp::Const:
        if (e.type.isBoolean()) return {DexType::Kind::Boolean, {}};
        if (e.type.bits() == 64) return {DexType::Kind::Long, {}};
        return {DexType::Kind::Int, {}};
      case ExprOp::Concat:
        return {DexType::Kind::Long, {}};
      case ExprOp::Add: case ExprOp::Sub: case ExprOp::Mul: case ExprOp::DivS:
      case ExprOp::RemS: case ExprOp::And: case ExprOp::Or: case ExprOp::Xor:
      case ExprOp::Shl: case ExprOp::ShrS: case ExprOp::ShrU: case ExprOp::Neg:
      case ExprOp::Not:
        return e.type.bits() == 64 ? DexType{DexType::Kind::Long, {}}
                                   : DexType{DexType::Kind::Int, {}};
      case ExprOp::CmpEq: case ExprOp::CmpNe: case ExprOp::CmpLtS: case ExprOp::CmpLeS:
      case ExprOp::CmpLtU: case ExprOp::CmpLeU:
        return {DexType::Kind::Boolean, {}};
      case ExprOp::Select: {
        const DexType t1 = self(self, e.operands[1], depth + 1);
        const DexType t2 = self(self, e.operands[2], depth + 1);
        return joinTypes(t1, t2, ctx.view, workspace);
      }
      case ExprOp::Bitcast:
        if (e.type.isFloat()) {
          return e.type.bits() == 64 ? DexType{DexType::Kind::Double, {}}
                                     : DexType{DexType::Kind::Float, {}};
        }
        return self(self, e.operands[0], depth + 1);
      default:
        return {};
    }
  };

  auto updateVal = [&](ValueId vid, const DexType& ty) -> bool {
    if (!vid.valid() || ty.kind == DexType::Kind::Unknown) return false;
    const auto it = out.valueTypes.find(vid.index());
    const DexType joined =
        it == out.valueTypes.end() ? ty : joinTypes(it->second, ty, ctx.view, workspace);
    if (it != out.valueTypes.end() && it->second == joined) {
      return false;
    }
    out.valueTypes[vid.index()] = joined;
    return true;
  };

  // Fixed-point constraint propagation across SSA ops and Phis (bounded <= 16 iterations).
  for (unsigned iter = 0; iter < 16; ++iter) {
    bool changed = false;
    for (const BlockId bid : fn.blockHandles()) {
      for (const OpId opId : fn.block(bid).ops) {
        const Op& op = fn.op(opId);
        const auto args = fn.operands(op);
        if (op.code == OpCode::Phi && op.result.valid()) {
          DexType merged;
          for (const ExprId a : args) {
            merged = joinTypes(merged, inferExpr(inferExpr, a, 0), ctx.view, workspace);
          }
          changed |= updateVal(op.result, merged);
        } else if (op.code == OpCode::ReadReg && op.result.valid()) {
          if (const auto it = regIdToType.find(op.reg().index()); it != regIdToType.end()) {
            changed |= updateVal(op.result, it->second);
          }
        } else if (op.code == OpCode::Intrinsic && op.result.valid() && ctx.view != nullptr) {
          const std::string_view name = fn.nameOf(op.payload);
          uint64_t poolIdx = 0;
          if (name == "dex.const_string") {
            changed |= updateVal(op.result, DexType::fromDescriptor("Ljava/lang/String;"));
          } else if (name == "dex.const_class") {
            changed |= updateVal(op.result, DexType::fromDescriptor("Ljava/lang/Class;"));
          } else if ((name == "dex.new_instance" || name == "dex.new_array" ||
                      name == "dex.filled_new_array") &&
                     !args.empty() && fn.asConstant(args[0], poolIdx)) {
            if (auto td = ctx.view->typeDescriptor(static_cast<uint32_t>(poolIdx)); td.hasValue()) {
              changed |= updateVal(op.result, DexType::fromDescriptor(*td));
            }
          } else if (name == "dex.check_cast" && args.size() >= 2 &&
                     fn.asConstant(args[1], poolIdx)) {
            if (auto td = ctx.view->typeDescriptor(static_cast<uint32_t>(poolIdx)); td.hasValue()) {
              changed |= updateVal(op.result, DexType::fromDescriptor(*td));
            }
          } else if (name == "dex.instance_of") {
            changed |= updateVal(op.result, {DexType::Kind::Boolean, {}});
          } else if (name == "dex.array_length") {
            changed |= updateVal(op.result, {DexType::Kind::Int, {}});
          } else if ((name == "dex.iget" || name == "dex.iget_wide") && args.size() >= 2 &&
                     fn.asConstant(args[1], poolIdx)) {
            if (auto f = ctx.view->fieldId(static_cast<uint32_t>(poolIdx)); f.hasValue()) {
              if (auto td = ctx.view->typeDescriptor(f->typeIdx); td.hasValue()) {
                changed |= updateVal(op.result, DexType::fromDescriptor(*td));
              }
            }
          } else if ((name == "dex.sget" || name == "dex.sget_wide") && !args.empty() &&
                     fn.asConstant(args[0], poolIdx)) {
            if (auto f = ctx.view->fieldId(static_cast<uint32_t>(poolIdx)); f.hasValue()) {
              if (auto td = ctx.view->typeDescriptor(f->typeIdx); td.hasValue()) {
                changed |= updateVal(op.result, DexType::fromDescriptor(*td));
              }
            }
          } else if (name.starts_with("dex.invoke_") && !args.empty() &&
                     fn.asConstant(args[0], poolIdx)) {
            if (auto m = ctx.view->methodId(static_cast<uint32_t>(poolIdx)); m.hasValue()) {
              if (auto p = ctx.view->protoId(m->protoIdx); p.hasValue()) {
                if (auto rt = ctx.view->typeDescriptor(p->returnTypeIdx); rt.hasValue()) {
                  changed |= updateVal(op.result, DexType::fromDescriptor(*rt));
                }
              }
            }
          } else if (name == "dex.move_exception") {
            changed |= updateVal(op.result, DexType::fromDescriptor("Ljava/lang/Throwable;"));
          } else if (name == "dex.aget" || name == "dex.aget_wide") {
            if (!args.empty()) {
              const DexType arrT = inferExpr(inferExpr, args[0], 0);
              if (arrT.kind == DexType::Kind::Reference && arrT.descriptor.size() > 1 &&
                  arrT.descriptor[0] == '[') {
                changed |= updateVal(op.result, DexType::fromDescriptor(arrT.descriptor.substr(1)));
              }
            }
          }
        }
      }
    }
    if (!changed) break;
  }

  return out;
}

}  // namespace xdec::dex
