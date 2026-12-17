// IL expressions lowered to a single unified structured HlExpr AST.
//
// Two semantic rules govern everything here:
//   1. IL arithmetic is exact at its declared width, so sub-32-bit operations
//      carry explicit width casts, and 1-bit Extract/Trunc emit bit-mask tests
//      (`(x & mask) != 0`) rather than C's `(bool)` cast.
//   2. C's usual arithmetic conversions are not the IL's: a signed operation
//      must have BOTH operands in a signed type (either by their declared
//      signed variable type or via an explicit signed cast).
#pragma once

#include <optional>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include "c_context.h"
#include "xdec/emit/ast.h"

namespace xdec::emit {

struct PendingCseDecl {
  std::string name;
  HlExprPtr ast;
};

class ExprPrinter {
 public:
  explicit ExprPrinter(CContext& context) : ctx_(context) {}

  /// Lowers `id` into an `HlExpr` AST node.
  [[nodiscard]] HlExprPtr toHlExpr(il::ExprId id);

  /// Lowers `id` in an integer-arithmetic context: a pointer-typed variable is
  /// cast to `uint64_t` first.
  [[nodiscard]] HlExprPtr integerToHlExpr(il::ExprId id);

  /// Lowers `id` as a pointer to `width` bits (for dereferences and atomic/call
  /// pointer arguments). Uses IDA-style byte-offset syntax (`base + 0x50`)
  /// without noisy `(uint8_t*)` intermediate casts.
  [[nodiscard]] HlExprPtr pointerToHlExpr(il::ExprId id, uint32_t width);

  /// Statement-level root lowering (assignments, returns, truth tests): drops a
  /// redundant top-level unsigned ZExt that the conversion already performs.
  [[nodiscard]] HlExprPtr rootToHlExpr(il::ExprId id);
  [[nodiscard]] HlExprPtr rootIntegerToHlExpr(il::ExprId id);

  /// Lowers a branch condition, optionally inverted by flipping comparisons and
  /// bit-test polarity directly instead of wrapping in `!`.
  [[nodiscard]] HlExprPtr conditionToHlExpr(il::ExprId id, bool invert);

  // -- subexpression sharing (per-scope CSE) --------------------------------

  void beginScope(const std::vector<il::ExprId>& roots);
  void extendScope(const std::vector<il::ExprId>& moreRoots);
  [[nodiscard]] std::vector<PendingCseDecl> takePendingHlDecls();

  /// If `id` is shared and not yet materialized in this scope, binds it under
  /// `preferredName` (e.g. a local variable being stored to) and returns its
  /// initializer AST directly so the caller avoids an extra `_cseN` copy.
  [[nodiscard]] HlExprPtr materializeAsHl(il::ExprId id, const std::string& preferredName);

  [[nodiscard]] CContext& context() noexcept { return ctx_; }

 private:
  struct HlNode {
    HlExprPtr expr;
    bool pointer = false;
  };

  struct MaterializedEntry {
    std::string name;
    bool pointer = false;
  };

  [[nodiscard]] HlNode hlValue(il::ExprId id);
  [[nodiscard]] HlNode hlMaterialized(il::ExprId id);
  [[nodiscard]] HlExprPtr hlInner(il::ExprId id);
  [[nodiscard]] HlExprPtr hlInfix(il::ExprId id, std::string_view op, bool sign);
  [[nodiscard]] HlExprPtr hlShift(il::ExprId id, std::string_view op);
  [[nodiscard]] HlExprPtr hlCompare(il::ExprId id, std::string_view op, bool sign);
  [[nodiscard]] HlExprPtr hlSignExtend(il::ExprId id);
  [[nodiscard]] HlExprPtr hlSignedOperand(il::ExprId id, uint32_t width);
  [[nodiscard]] HlExprPtr hlEqualityOperand(il::ExprId id,
                                            std::optional<uint64_t> comparedConstant);
  [[nodiscard]] HlExprPtr hlWidthWrap(const il::Expr& expr, HlExprPtr node, bool sign);
  [[nodiscard]] HlExprPtr hlStamp(il::ExprId id, HlExprPtr node) const;

  [[nodiscard]] bool isRedundantRootZext(const il::Expr& expr) const;
  void countReferences(il::ExprId root);
  [[nodiscard]] bool isShared(il::ExprId id, const il::Expr& expr) const;

  static constexpr unsigned kMaxExprDepth = 256;
  static constexpr unsigned kMaxInlineExprCost = 40;

  CContext& ctx_;
  unsigned cseCounter_ = 0;
  unsigned exprDepth_ = 0;
  std::unordered_map<uint32_t, unsigned> referenceCounts_;
  std::unordered_set<uint32_t> heavyHoist_;
  std::unordered_map<uint32_t, MaterializedEntry> materialized_;
  std::vector<PendingCseDecl> pendingDecls_;
};

}  // namespace xdec::emit
