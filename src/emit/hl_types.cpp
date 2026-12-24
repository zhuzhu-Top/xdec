#include "hl_types.h"

#include <algorithm>
#include <array>
#include <format>
#include <optional>
#include <utility>

#include "c_context.h"

namespace xdec::emit {

namespace {

struct ScalarName {
  std::string_view name;
  uint32_t bits;
  bool isSigned;
};

constexpr std::array kScalarNames{
    ScalarName{"uint8_t", 8, false},     ScalarName{"int8_t", 8, true},
    ScalarName{"uint16_t", 16, false},   ScalarName{"int16_t", 16, true},
    ScalarName{"uint32_t", 32, false},   ScalarName{"int32_t", 32, true},
    ScalarName{"uint64_t", 64, false},   ScalarName{"int64_t", 64, true},
    ScalarName{"uint128_t", 128, false}, ScalarName{"int128_t", 128, true},
    ScalarName{"bool", 1, false},        ScalarName{"char", 8, true},
};

[[nodiscard]] std::string_view trimmed(std::string_view text) {
  while (!text.empty() && text.front() == ' ') {
    text.remove_prefix(1);
  }
  while (!text.empty() && text.back() == ' ') {
    text.remove_suffix(1);
  }
  return text;
}

[[nodiscard]] bool isTruthOp(std::string_view op) noexcept {
  return op == "==" || op == "!=" || op == "<" || op == "<=" || op == ">" || op == ">=" ||
         op == "&&" || op == "||";
}

/// C's integer promotion: anything narrower than `int` becomes `int`.
[[nodiscard]] HlType promoted(const HlType& type) {
  return type.isInt() && type.bits < 32 ? HlType::integer(32, true) : type;
}

/// C's usual arithmetic conversions.
[[nodiscard]] HlType balanced(const HlType& lhs, const HlType& rhs) {
  if (lhs.kind == HlType::Kind::Float || rhs.kind == HlType::Kind::Float) {
    return lhs.kind != HlType::Kind::Float   ? rhs
           : rhs.kind != HlType::Kind::Float ? lhs
           : lhs.bits >= rhs.bits            ? lhs
                                             : rhs;
  }
  const HlType left = promoted(lhs);
  const HlType right = promoted(rhs);
  if (!left.isInt() || !right.isInt()) {
    return {};
  }
  if (left.bits != right.bits) {
    return left.bits > right.bits ? left : right;
  }
  return left.isSigned ? right : left;
}

}  // namespace

HlType HlType::integer(uint32_t bits, bool isSigned) {
  HlType type;
  type.kind = Kind::Int;
  type.bits = bits;
  type.isSigned = isSigned;
  type.spelling = bits == 1 ? "bool" : intType(bits, isSigned);
  return type;
}

void HlTypeEnv::declare(std::string name, HlType type) {
  names_.insert_or_assign(std::move(name), std::move(type));
}

void HlTypeEnv::declareVariables() {
  const types::TypeEntry* proto = ctx_.prototype();
  for (const analysis::Variable& arg : ctx_.variables.arguments()) {
    const int position = CContext::argumentPosition(arg);
    const types::TypeId declared = ctx_.argumentType(arg);
    const bool byValueRecord = proto != nullptr && !declared.valid() && position >= 0 &&
                               static_cast<std::size_t>(position) < proto->params.size();
    declare(ctx_.argumentName(arg), declared.valid() ? fromImported(declared)
                                    : byValueRecord  ? HlType::integer(64, false)
                                                     : fromInferred(arg.type));
  }
  for (const analysis::Variable& local : ctx_.variables.locals()) {
    if (!local.aliasBase.has_value()) {
      if (local.importedType.has_value()) {
        declare(local.name, fromImported(*local.importedType));
      } else if (local.arrayBytes > 0) {
        HlType arr = parse("uint8_t*");
        arr.isArray = true;
        declare(local.name, std::move(arr));
      } else {
        declare(local.name, fromInferred(local.type));
      }
    }
  }
  for (const analysis::Variable& temp : ctx_.variables.temps()) {
    declare(temp.name, fromInferred(temp.type));
  }
  for (const auto& [valueIndex, name] : ctx_.tempNames) {
    const il::ValueId value{valueIndex};
    const types::TypeId declared = ctx_.typeOfValue(value);
    declare(name, declared.valid()
                      ? fromImported(declared)
                      : fromInferred(analysis::CType::of(ctx_.function.value(value).type)));
  }
  for (const analysis::DynamicStackAlloc& alloc : ctx_.dynamicAllocs.all()) {
    declare(alloc.name, parse("void*"));
  }
  declare("_sret", parse("void*"));
}

HlType HlTypeEnv::parse(std::string_view spelling) const {
  spelling = trimmed(spelling);
  HlType type;
  type.spelling = std::string{spelling};
  if (spelling.find("(*)") != std::string_view::npos) {
    type.kind = HlType::Kind::Pointer;
    type.bits = 64;
    return type;
  }
  if (spelling.ends_with('*')) {
    type.kind = HlType::Kind::Pointer;
    type.bits = 64;
    std::string_view pointee = trimmed(spelling.substr(0, spelling.size() - 1));
    if (pointee.starts_with("const ")) {
      pointee = trimmed(pointee.substr(6));
    }
    const HlType element = parse(pointee);
    if (element.kind == HlType::Kind::Void) {
      type.stride = 1;
    } else if (element.kind == HlType::Kind::Record) {
      type.stride = element.bits / 8;
    } else {
      type.stride = (element.bits + 7) / 8;
    }
    return type;
  }
  if (spelling == "void") {
    type.kind = HlType::Kind::Void;
    return type;
  }
  if (spelling == "float" || spelling == "double") {
    type.kind = HlType::Kind::Float;
    type.bits = spelling == "float" ? 32 : 64;
    return type;
  }
  if (const auto floats = analysis::CType::floatStructNamed(spelling)) {
    type.kind = HlType::Kind::Record;
    type.bits = floats->width * floats->lanes;
    return type;
  }
  for (const ScalarName& scalar : kScalarNames) {
    if (scalar.name == spelling) {
      return HlType::integer(scalar.bits, scalar.isSigned);
    }
  }
  if (ctx_.options.types != nullptr) {
    const std::size_t space = spelling.find(' ');
    const std::string_view keyword = spelling.substr(0, space);
    const bool tagged = keyword == "struct" || keyword == "union" || keyword == "enum";
    const types::TypeId named =
        tagged ? ctx_.options.types->lookup(trimmed(spelling.substr(space)), types::NameSpace::Tag)
               : ctx_.options.types->lookup(spelling);
    if (named.valid()) {
      return fromImported(named);
    }
  }
  return type;
}

HlType HlTypeEnv::fromImported(types::TypeId id) const {
  const types::TypeDatabase& database = *ctx_.options.types;
  const types::TypeEntry* entry = database.get(database.resolveTypedef(id));
  HlType type;
  if (entry == nullptr) {
    return type;
  }
  type.imported = id;
  type.spelling = database.format(id);
  type.bits = static_cast<uint32_t>(database.sizeOf(id).value_or(0) * 8);
  switch (entry->kind) {
    case types::TypeKind::Void:
      type.kind = HlType::Kind::Void;
      break;
    case types::TypeKind::Bool:
      type.kind = HlType::Kind::Int;
      type.bits = 1;
      break;
    case types::TypeKind::Int:
      type.kind = HlType::Kind::Int;
      type.isSigned = entry->isSigned;
      break;
    case types::TypeKind::Enum:
      // The compiler picks the representation; assume the one that needs care.
      type.kind = HlType::Kind::Int;
      type.isSigned = true;
      break;
    case types::TypeKind::Float:
      type.kind = HlType::Kind::Float;
      break;
    case types::TypeKind::Pointer:
    case types::TypeKind::Array: {
      type.kind = HlType::Kind::Pointer;
      type.isArray = entry->kind == types::TypeKind::Array;
      const types::TypeEntry* element = database.get(database.resolveTypedef(entry->element));
      const bool toVoid = element != nullptr && element->kind == types::TypeKind::Void;
      type.stride = toVoid ? 1 : database.sizeOf(entry->element).value_or(0);
      break;
    }
    case types::TypeKind::Struct:
    case types::TypeKind::Union:
      type.kind = HlType::Kind::Record;
      break;
    case types::TypeKind::Typedef:
    case types::TypeKind::Function:
      break;
  }
  return type;
}

HlType HlTypeEnv::fromInferred(const analysis::CType& type) const {
  return parse(type.format());
}

HlType HlTypeEnv::returnType() const {
  if (ctx_.hasSret) {
    return parse("void");
  }
  const std::optional<analysis::CType>& inferred = ctx_.variables.returnType();
  types::TypeId declared = ctx_.functionReturnType();
  if (const types::TypeEntry* proto = ctx_.prototype();
      proto != nullptr && ctx_.binder()->registerShaped(proto->returnType)) {
    declared = proto->returnType;
  }
  if (declared.valid()) {
    return fromImported(declared);
  }
  return inferred.has_value() ? fromInferred(*inferred) : parse("void");
}

HlType HlTypeEnv::of(const HlExpr& expr) const {
  switch (expr.kind) {
    case HlExprKind::Var: {
      const auto found = names_.find(expr.text);
      return found == names_.end() ? HlType{} : found->second;
    }
    case HlExprKind::Const:
      // A hexadecimal literal takes the first of int, unsigned, long, unsigned
      // long that holds it.
      return HlType::integer(expr.constant <= UINT32_MAX ? 32 : 64,
                             expr.constant <= INT32_MAX ||
                                 (expr.constant > UINT32_MAX && expr.constant <= INT64_MAX));
    case HlExprKind::FloatLit:
      return parse(expr.widthBits == 32 ? "float" : "double");
    case HlExprKind::StringLit:
      return parse("char*");
    case HlExprKind::Unary:
      if (expr.text == "!") {
        return HlType::integer(32, true);
      }
      return expr.text == "*" ? HlType{} : promoted(of(*expr.lhs));
    case HlExprKind::Binary:
      return ofBinary(expr);
    case HlExprKind::Cast:
      return parse(expr.text);
    case HlExprKind::Deref:
      return parse(expr.extra);
    case HlExprKind::AddressOf:
      return ofAddress(*expr.lhs);
    case HlExprKind::Index:
      return ofIndex(expr);
    case HlExprKind::Member:
      return ofMember(expr);
    case HlExprKind::Select: {
      const HlType taken = of(*expr.lhs);
      const HlType other = of(*expr.rhs);
      if (taken.isPointer() || other.isPointer()) {
        return taken.isPointer() ? taken : other;
      }
      return balanced(taken, other);
    }
    case HlExprKind::Aggregate:
      return parse(expr.text);
    case HlExprKind::Call:
      return ofCall(expr);
    case HlExprKind::Raw:
    case HlExprKind::CFStringLit:
    case HlExprKind::ObjcMsg:
    case HlExprKind::NewObj:
    case HlExprKind::InstanceOf:
      return {};
  }
  return {};
}

HlType HlTypeEnv::ofBinary(const HlExpr& expr) const {
  if (isTruthOp(expr.text)) {
    return HlType::integer(32, true);
  }
  const HlType lhs = of(*expr.lhs);
  if (expr.text == "<<" || expr.text == ">>") {
    return promoted(lhs);
  }
  const HlType rhs = of(*expr.rhs);
  if (lhs.isPointer() && rhs.isPointer()) {
    return HlType::integer(64, true);
  }
  if (lhs.isPointer() || rhs.isPointer()) {
    return lhs.isPointer() ? lhs : rhs;
  }
  return balanced(lhs, rhs);
}

HlType HlTypeEnv::ofAddress(const HlExpr& operand) const {
  const HlType pointee = of(operand);
  HlType type;
  type.kind = HlType::Kind::Pointer;
  type.bits = 64;
  type.stride = (pointee.bits + 7) / 8;
  if (pointee.kind != HlType::Kind::Unknown) {
    type.spelling = pointee.spelling + "*";
  }
  return type;
}

HlType HlTypeEnv::ofMember(const HlExpr& expr) const {
  const HlType base = of(*expr.lhs);
  if (!base.imported.valid()) {
    const auto floats = analysis::CType::floatStructNamed(base.spelling);
    return floats.has_value() ? parse(floats->width == 32 ? "float*" : "double*") : HlType{};
  }
  const types::TypeDatabase& database = *ctx_.options.types;
  const types::TypeEntry* record = database.get(database.resolveTypedef(base.imported));
  if (record != nullptr && expr.extra == "->") {
    record = database.get(database.resolveTypedef(record->element));
  }
  if (record == nullptr) {
    return {};
  }
  const auto field = std::find_if(record->fields.begin(), record->fields.end(),
                                  [&](const auto& entry) { return entry.name == expr.text; });
  return field == record->fields.end() ? HlType{} : fromImported(field->type);
}

HlType HlTypeEnv::ofIndex(const HlExpr& expr) const {
  const HlType base = of(*expr.lhs);
  if (base.imported.valid()) {
    const types::TypeDatabase& database = *ctx_.options.types;
    const types::TypeEntry* entry = database.get(database.resolveTypedef(base.imported));
    return entry != nullptr && entry->element.valid() ? fromImported(entry->element) : HlType{};
  }
  if (!base.isPointer() || !base.spelling.ends_with('*')) {
    return {};
  }
  return parse(std::string_view{base.spelling}.substr(0, base.spelling.size() - 1));
}

HlType HlTypeEnv::ofCall(const HlExpr& expr) const {
  if (!expr.isDirectCall && !expr.extra.empty()) {
    return parse(std::string_view{expr.extra}.substr(0, expr.extra.find("(*)")));
  }
  if (expr.isDirectCall && expr.lhs->kind == HlExprKind::Var) {
    // A function this output declares itself is entered under the type it returns.
    if (const auto declared = names_.find(expr.lhs->text); declared != names_.end()) {
      return declared->second;
    }
  }
  if (expr.ilOp.valid()) {
    const il::Op& op = ctx_.function.op(expr.ilOp);
    if (op.code == il::OpCode::Call) {
      const types::TypeEntry* callee = ctx_.calleeType(ctx_.function.operands(op)[0]);
      if (callee != nullptr && ctx_.binder()->registerShaped(callee->returnType)) {
        return fromImported(callee->returnType);
      }
      return fromInferred(analysis::CType::of(op.type));
    }
  }
  return expr.widthBits != 0 ? HlType::integer(expr.widthBits, false) : HlType{};
}

bool HlTypeEnv::widensAsUnsigned(const HlExpr& expr) const {
  switch (expr.kind) {
    case HlExprKind::Const:
      return true;
    case HlExprKind::Unary:
      if (expr.text == "!") {
        return true;
      }
      break;
    case HlExprKind::Binary:
      if (isTruthOp(expr.text)) {
        return true;
      }
      if (expr.text == "&") {
        // Masking with something not negative clears the sign.
        return widensAsUnsigned(*expr.lhs) || widensAsUnsigned(*expr.rhs);
      }
      break;
    case HlExprKind::Select:
      return widensAsUnsigned(*expr.lhs) && widensAsUnsigned(*expr.rhs);
    default:
      break;
  }
  const HlType type = of(expr);
  return !type.isInt() || !type.isSigned;
}

}  // namespace xdec::emit
