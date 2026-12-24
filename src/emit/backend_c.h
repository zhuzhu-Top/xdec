// Renders a lowered `HlFunction` / `HlStmt` AST into C-family source text.
//
// `CBackend` is the shared base for C-family dialects (C, Objective-C, ...):
// dialect backends override only dialect-specific expression hooks
// (`renderCFString`, `renderObjcMsg`, `callTrailingNote`) and inherit the full
// C precedence table, parenthesization rules, and statement emitter.
#pragma once

#include <span>
#include <string>
#include <string_view>

#include "xdec/emit/ast.h"

namespace xdec::emit {

class CBackend {
 public:
  explicit CBackend(unsigned baseIndent = 1) : indent_(baseIndent) {}
  virtual ~CBackend() = default;

  [[nodiscard]] std::string render(const HlStmt& root);

 protected:
  enum class Prec : int {
    Lowest = 0,
    Select = 1,
    LogOr = 2,
    LogAnd = 3,
    BitOr = 4,
    BitXor = 5,
    BitAnd = 6,
    Equality = 7,
    Rel = 8,
    Shift = 9,
    AddSub = 10,
    MulDiv = 11,
    Unary = 12,
    Primary = 13,
  };

  [[nodiscard]] std::string renderExpr(const HlExpr& expr) const;

  [[nodiscard]] virtual std::string renderCFString(const HlExpr& expr) const;
  [[nodiscard]] virtual std::string formatObjcMsg(const HlExpr& expr,
                                                  std::string_view receiver,
                                                  std::span<const std::string> args) const;
  [[nodiscard]] virtual std::string callTrailingNote(const HlExpr& expr) const;

 private:
  void line(std::string& out, std::string_view text) const;
  void emitStmt(const HlStmt& root, std::string& out);

  [[nodiscard]] static std::string wrapRenderedChild(const HlExpr& child, std::string rendered,
                                                     Prec parentPrec, std::string_view parentOp,
                                                     bool isRightChild);
  [[nodiscard]] static Prec binaryPrec(std::string_view op) noexcept;
  [[nodiscard]] static bool isAssociativeOp(std::string_view op) noexcept;
  [[nodiscard]] static bool rawNeedsUnaryParens(std::string_view text) noexcept;
  [[nodiscard]] static bool needsClarityParens(std::string_view parentOp,
                                               std::string_view childOp) noexcept;
  [[nodiscard]] static Prec exprPrec(const HlExpr& expr) noexcept;

  unsigned indent_ = 1;
};

[[nodiscard]] std::string renderCBody(const HlStmt& root, unsigned baseIndent = 1);

}  // namespace xdec::emit
