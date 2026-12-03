// calleeThroughImportSlot / resolveCallee (see the header for why these are
// shared rather than restated per caller).
#include "xdec/analysis/import_callee.h"

namespace xdec::analysis {

namespace {

[[nodiscard]] std::string aliasOf(const std::string& name, const binary::TargetProfile* profile) {
  if (profile == nullptr) {
    return name;
  }
  const auto found = profile->symbolAliases.find(name);
  return found == profile->symbolAliases.end() ? name : found->second;
}

}  // namespace

int calleeArgumentIndex(const il::Function& function, il::RegId root) {
  const std::string_view name = function.registers().nameOf(root);
  if (name.size() == 2 && name[0] == 'x' && name[1] >= '0' && name[1] <= '7') {
    return name[1] - '0';
  }
  return -1;
}

std::optional<std::pair<uint64_t, int64_t>> importSlotFromTarget(const il::Function& function,
                                                                 il::ExprId target) {
  il::ExprId inner = target;
  int64_t bias = 0;
  const il::Expr& top = function.expr(target);
  if ((top.op == il::ExprOp::Add || top.op == il::ExprOp::Sub) && top.operandCount == 2) {
    uint64_t c = 0;
    if (function.asConstant(top.operands[1], c)) {
      inner = top.operands[0];
      bias = top.op == il::ExprOp::Add ? static_cast<int64_t>(c)
                                       : static_cast<int64_t>(0ULL - c);
    } else if (top.op == il::ExprOp::Add && function.asConstant(top.operands[0], c)) {
      inner = top.operands[1];
      bias = static_cast<int64_t>(c);
    }
  }
  const il::Expr& expr = function.expr(inner);
  if (expr.op != il::ExprOp::Value) {
    return std::nullopt;
  }
  const il::ValueId value{static_cast<uint32_t>(expr.immediate)};
  if (!function.hasValue(value)) {
    return std::nullopt;
  }
  const il::OpId definition = function.value(value).definition;
  if (!definition.valid() || function.op(definition).code != il::OpCode::Load) {
    return std::nullopt;
  }
  const auto address = function.operands(function.op(definition));
  uint64_t slot = 0;
  if (address.empty() || !function.asConstantThroughCasts(address[0], slot)) {
    return std::nullopt;
  }
  return std::pair{slot, bias};
}

std::optional<std::string> importNameThroughSlot(const il::Function& function,
                                                  const MemoryFacts& memory, il::ExprId target,
                                                  const binary::TargetProfile* profile) {
  const auto slotInfo = importSlotFromTarget(function, target);
  if (!slotInfo.has_value()) {
    return std::nullopt;
  }
  const auto [slot, bias] = *slotInfo;
  const LoaderValue bound = memory.loaderValueAt(slot);
  if (bound.importName.empty()) {
    return std::nullopt;
  }
  if (static_cast<uint64_t>(bound.addend) + static_cast<uint64_t>(bias) != 0ULL) {
    return std::nullopt;
  }
  return aliasOf(bound.importName, profile);
}

const types::TypeEntry* calleeThroughImportSlot(const il::Function& function,
                                                const types::TypeBinder& binder,
                                                const MemoryFacts& memory, il::ExprId target,
                                                const binary::TargetProfile* profile) {
  const std::optional<std::string> name = importNameThroughSlot(function, memory, target, profile);
  if (!name.has_value()) {
    return nullptr;
  }
  return binder.prototypeFor(binder.forName(*name));
}

const types::TypeEntry* resolveCallee(const il::Function& function, const types::TypeBinder& binder,
                                      const types::TypeEntry* self, const MemoryFacts& memory,
                                      il::ExprId target, const binary::TargetProfile* profile) {
  uint64_t address = 0;
  if (function.asConstantThroughCasts(target, address)) {
    return binder.prototypeAt(address);
  }
  if (const types::TypeEntry* imported =
          calleeThroughImportSlot(function, binder, memory, target, profile);
      imported != nullptr) {
    return imported;
  }
  if (self == nullptr) {
    return nullptr;
  }
  const il::Expr& expr = function.expr(target);
  if (expr.op != il::ExprOp::EntryReg) {
    return nullptr;
  }
  const int index = calleeArgumentIndex(function, il::RegId{static_cast<uint32_t>(expr.immediate)});
  if (index < 0 || static_cast<std::size_t>(index) >= self->params.size()) {
    return nullptr;
  }
  return binder.pointeeFunction(self->params[static_cast<std::size_t>(index)].type);
}

}  // namespace xdec::analysis
