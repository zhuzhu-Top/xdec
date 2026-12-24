// C types of lowered expressions.
//
// The IL is exact about width and sign at every node; C is not. An `int32_t`
// variable widened to 64 bits sign-extends whatever the IL asked for, `p + 4`
// moves by four *elements*, and a pointer does not assign to an integer. Every
// decision about whether a conversion has to be spelled out therefore needs to
// know what type C itself gives the text already built, which is what this
// environment answers: names map to what the declarations print, and
// everything else follows C's own conversion rules.
#pragma once

#include <cstdint>
#include <string>
#include <string_view>
#include <unordered_map>

#include "xdec/analysis/variables.h"
#include "xdec/emit/ast.h"
#include "xdec/types/type.h"

namespace xdec::emit {

class CContext;

struct HlType {
  enum class Kind : uint8_t { Unknown, Void, Int, Float, Pointer, Record };

  Kind kind = Kind::Unknown;
  uint32_t bits = 0;
  bool isSigned = false;
  /// Pointer (or decayed array): bytes `p + 1` advances, zero when unknown.
  uint64_t stride = 0;
  bool isArray = false;
  std::string spelling;
  types::TypeId imported{};

  [[nodiscard]] bool isInt() const noexcept { return kind == Kind::Int; }
  [[nodiscard]] bool isFloat() const noexcept { return kind == Kind::Float; }
  [[nodiscard]] bool isPointer() const noexcept { return kind == Kind::Pointer; }
  /// Whether C arithmetic on this pointer already counts in bytes.
  [[nodiscard]] bool countsBytes() const noexcept { return isPointer() && stride == 1; }

  [[nodiscard]] static HlType integer(uint32_t bits, bool isSigned);
};

class HlTypeEnv {
 public:
  explicit HlTypeEnv(const CContext& context) : ctx_(context) {}

  /// Records what the declarations will say about every named variable. Called
  /// once names are assigned and before anything is lowered.
  void declareVariables();
  void declare(std::string name, HlType type);

  [[nodiscard]] HlType of(const HlExpr& expr) const;
  /// The type a declared name, cast or dereference is spelled with.
  [[nodiscard]] HlType parse(std::string_view spelling) const;
  [[nodiscard]] HlType fromImported(types::TypeId id) const;
  [[nodiscard]] HlType fromInferred(const analysis::CType& type) const;
  /// What the emitted signature returns.
  [[nodiscard]] HlType returnType() const;

  /// Whether `expr` has an unsigned C type, or a signed one whose value is
  /// provably not negative: either way widening it cannot sign-extend.
  [[nodiscard]] bool widensAsUnsigned(const HlExpr& expr) const;

 private:
  [[nodiscard]] HlType ofBinary(const HlExpr& expr) const;
  [[nodiscard]] HlType ofMember(const HlExpr& expr) const;
  [[nodiscard]] HlType ofIndex(const HlExpr& expr) const;
  [[nodiscard]] HlType ofAddress(const HlExpr& operand) const;
  [[nodiscard]] HlType ofCall(const HlExpr& expr) const;

  const CContext& ctx_;
  std::unordered_map<std::string, HlType> names_;
};

}  // namespace xdec::emit
