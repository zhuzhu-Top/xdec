// AddressRenderer: the single place a StackSlot, Global, or proven
// AddressExpr becomes a structured `HlExprPtr`, whatever role it plays.
//
// Deliberately narrow: recognizes only recovered locals, globals, or proven
// pointer displacements. Returns `std::nullopt` when nothing was recovered so
// the caller emits an ordinary cast dereference / cast pointer.
#pragma once

#include <cstdint>
#include <optional>

#include "xdec/analysis/address_expr.h"
#include "xdec/emit/ast.h"
#include "xdec/il/function.h"

namespace xdec::emit {

class CContext;

enum class AddressRole : uint8_t {
  /// `*(T*)addr`, `local`, `local.field`, or `global[0x0]`: a Load/Store
  /// target or folded-load dereference. `width` is the bits accessed.
  MemoryLvalue,
  /// `(T*)addr` or bare pointer (`&local`, `global`, `arg1 + 0x50`): a call
  /// argument or atomic address operand. `width` is the pointee's bits.
  PointerValue,
  /// `&local`: an explicit request for one recovered local's own address.
  AddressOf,
};

struct AddressRenderResult {
  HlExprPtr expr;
  bool pointer = false;
};

class AddressRenderer {
 public:
  explicit AddressRenderer(CContext& context) : ctx_(context) {}

  [[nodiscard]] std::optional<AddressRenderResult> render(il::ExprId expr, AddressRole role,
                                                          uint32_t width) const;

 private:
  [[nodiscard]] std::optional<AddressRenderResult> renderStackSlot(int64_t delta, AddressRole role,
                                                                   uint32_t width) const;
  [[nodiscard]] std::optional<AddressRenderResult> renderGlobal(uint64_t va, AddressRole role,
                                                                uint32_t width) const;
  [[nodiscard]] std::optional<AddressRenderResult> renderPointerOffset(
      const analysis::AddressExpr& address, AddressRole role, uint32_t width) const;

  CContext& ctx_;
};

}  // namespace xdec::emit
