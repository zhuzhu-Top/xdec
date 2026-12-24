#include "address_render.h"

#include <utility>

#include "c_context.h"

namespace xdec::emit {

std::optional<AddressRenderResult> AddressRenderer::render(il::ExprId expr, AddressRole role,
                                                           uint32_t width) const {
  const analysis::AddressInfo info = ctx_.frame.classify(expr);
  switch (info.kind) {
    case analysis::AddressKind::StackSlot:
      return renderStackSlot(info.delta, role, width);
    case analysis::AddressKind::Global:
      return renderGlobal(info.address, role, width);
    case analysis::AddressKind::Other:
      if (const std::optional<analysis::AddressExpr> address =
              ctx_.addressExpressions.classify(expr)) {
        return renderPointerOffset(*address, role, width);
      }
      return std::nullopt;
  }
  return std::nullopt;
}

std::optional<AddressRenderResult> AddressRenderer::renderStackSlot(int64_t delta, AddressRole role,
                                                                    uint32_t width) const {
  if (role == AddressRole::MemoryLvalue) {
    HlExprPtr lvalue = ctx_.stackSlotLvalueHl(delta, width);
    if (!lvalue) {
      return std::nullopt;
    }
    return AddressRenderResult{std::move(lvalue), false};
  }
  const analysis::Variable* local = ctx_.variables.localAt(delta);
  if (local == nullptr) {
    return std::nullopt;
  }
  return AddressRenderResult{HlExpr::makeAddressOf(HlExpr::makeVar(local->name)), true};
}

std::optional<AddressRenderResult> AddressRenderer::renderGlobal(uint64_t va, AddressRole role,
                                                                 uint32_t width) const {
  const std::string* name = ctx_.globalName(va);
  if (name == nullptr) {
    return std::nullopt;
  }
  if (role == AddressRole::MemoryLvalue) {
    const types::TypeBinder* binder = ctx_.binder();
    const bool headerTyped = binder != nullptr && binder->at(va).valid();
    if (width == 8 && !headerTyped) {
      return AddressRenderResult{
          HlExpr::makeIndex(HlExpr::makeVar(*name), HlExpr::makeConst(0)), false};
    }
    return AddressRenderResult{HlExpr::makeDeref(intType(width), HlExpr::makeVar(*name)), false};
  }
  return AddressRenderResult{HlExpr::makeVar(*name), true};
}

std::optional<AddressRenderResult> AddressRenderer::renderPointerOffset(
    const analysis::AddressExpr& address, AddressRole role, uint32_t width) const {
  if (address.kind != analysis::AddressBaseKind::Argument &&
      address.kind != analysis::AddressBaseKind::Value) {
    return std::nullopt;
  }

  const il::Expr& baseExpression = ctx_.function.expr(address.base);
  std::string base;
  if (baseExpression.op == il::ExprOp::EntryReg) {
    const analysis::Variable* argument = ctx_.variables.argumentFor(
        il::RegId{static_cast<uint32_t>(baseExpression.immediate)});
    if (argument == nullptr) {
      return std::nullopt;
    }
    base = ctx_.argumentName(*argument);
  } else if (baseExpression.op == il::ExprOp::Value) {
    const il::ValueId value{static_cast<uint32_t>(baseExpression.immediate)};
    if (const std::string* temporary = ctx_.tempFor(value)) {
      base = *temporary;
    } else if (const analysis::Variable* variable = ctx_.variables.tempFor(value)) {
      base = variable->name;
    } else {
      return std::nullopt;
    }
  } else {
    return std::nullopt;
  }

  HlExprPtr pointer = HlExpr::makeVar(std::move(base));
  if (address.byteOffset != 0) {
    const uint64_t mag = address.byteOffset > 0
                             ? static_cast<uint64_t>(address.byteOffset)
                             : static_cast<uint64_t>(-address.byteOffset);
    if (const HlType type = ctx_.hlTypes.of(*pointer); type.isPointer() && !type.countsBytes()) {
      pointer = HlExpr::makeCast("uint8_t*", std::move(pointer));
    }
    pointer = HlExpr::makeBinary(address.byteOffset > 0 ? "+" : "-",
                                 std::move(pointer), HlExpr::makeConst(mag));
  }
  if (role == AddressRole::MemoryLvalue) {
    return AddressRenderResult{HlExpr::makeDeref(intType(width), std::move(pointer)), false};
  }
  if (role == AddressRole::PointerValue && address.byteOffset != 0 &&
      width != 0 && width != 8) {
    return AddressRenderResult{
        HlExpr::makeCast(intType(width) + "*", std::move(pointer)), true};
  }
  return AddressRenderResult{std::move(pointer), true};
}

}  // namespace xdec::emit
