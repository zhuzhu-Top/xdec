// Internal semantic types, builtin lookup & Checker class shared across `check*.cpp`.
#pragma once

#include "xdec/spec/check.h"

#include <cstdint>
#include <memory>
#include <string>
#include <string_view>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include "xdec/il/register_file.h"
#include "xdec/spec/encoding.h"
#include "xdec/spec/symint.h"
#include "xdec/support/bits.h"


// name, minimum arity, maximum arity (0xFF for variadic)
//
// The signatures below are the IL's op signatures. Keeping them in one table is
// what makes "the spec type-checks" mean "the spec cannot build malformed IL".
#define XDEC_SPEC_BUILTINS(X)                     \
  /* casts and bit surgery */                     \
  X(ZExt, "zext", 2, 2)                           \
  X(SExt, "sext", 2, 2)                           \
  X(Trunc, "trunc", 2, 2)                         \
  X(BitcastInt, "bitcast_int", 2, 2)              \
  X(BitcastFloat, "bitcast_float", 2, 2)          \
  X(Extract, "extract", 3, 3)                     \
  X(Concat, "concat", 2, 2)                       \
  /* arithmetic that has no operator spelling */  \
  X(Select, "select", 3, 3)                       \
  X(Clz, "clz", 1, 1)                             \
  X(Ctz, "ctz", 1, 1)                             \
  X(PopCount, "popcount", 1, 1)                   \
  X(ByteSwap, "bswap", 1, 1)                      \
  X(BitReverse, "brev", 1, 1)                     \
  X(RotR, "rotr", 2, 2)                           \
  X(RotL, "rotl", 2, 2)                           \
  X(MulHiU, "mulhi_u", 2, 2)                      \
  X(MulHiS, "mulhi_s", 2, 2)                      \
  /* lazy flags */                                \
  X(FlagDefAdd, "flagdef_add", 2, 2)              \
  X(FlagDefSub, "flagdef_sub", 2, 2)              \
  X(FlagDefAdc, "flagdef_adc", 3, 3)              \
  X(FlagDefSbc, "flagdef_sbc", 3, 3)              \
  X(FlagDefLogic, "flagdef_logic", 1, 1)          \
  X(FlagConst, "flagconst", 1, 1)                 \
  X(SelectFlags, "select_flags", 3, 3)            \
  X(Cond, "cond", 2, 2)                           \
  X(FlagBit, "flagbit", 2, 2)                     \
  /* constants, memory and unknown values */      \
  X(Imm, "imm", 2, 2)                             \
  X(Undef, "undef", 1, 1)                         \
  X(Load, "load", 2, 2)                           \
  /* floating point */                            \
  X(FAdd, "fadd", 2, 2)                           \
  X(FSub, "fsub", 2, 2)                           \
  X(FMul, "fmul", 2, 2)                           \
  X(FDiv, "fdiv", 2, 2)                           \
  X(FMulAdd, "fmuladd", 3, 3)                     \
  X(FNeg, "fneg", 1, 1)                           \
  X(FAbs, "fabs", 1, 1)                           \
  X(FSqrt, "fsqrt", 1, 1)                         \
  X(FCeil, "fceil", 1, 1)                         \
  X(FCmpEq, "fcmp_eq", 2, 2)                      \
  X(FCmpLt, "fcmp_lt", 2, 2)                      \
  X(FCmpLe, "fcmp_le", 2, 2)                      \
  X(FCmpUno, "fcmp_uno", 2, 2)                    \
  X(IntToFpS, "inttofp_s", 2, 2)                  \
  X(IntToFpU, "inttofp_u", 2, 2)                  \
  X(FpToIntS, "fptoint_s", 2, 2)                  \
  X(FpToIntU, "fptoint_u", 2, 2)                  \
  X(FpConvert, "fpconvert", 2, 2)                 \
  /* compile-time integer helpers */              \
  X(SExtInt, "sextint", 2, 2)                     \
  X(OnesInt, "ones_int", 1, 1)                    \
  X(HighestBitInt, "highestbit_int", 1, 1)        \
  X(RorInt, "ror_int", 3, 3)                      \
  X(ReplicateInt, "replicate_int", 3, 3)          \
  /* effects */                                   \
  X(Store, "store", 2, 2)                         \
  X(Branch, "branch", 1, 1)                       \
  X(CondBranch, "cbranch", 3, 3)                  \
  X(IndirectBranch, "brind", 1, 1)                \
  X(Call, "call", 1, 1)                           \
  X(IndirectCall, "callind", 1, 1)                \
  X(Return, "ret", 0, 0)                          \
  X(Nop, "nop", 0, 0)                             \
  X(Unreachable, "unreachable", 0, 0)             \
  X(Intrinsic, "intrinsic", 1, 0xFF)              \
  X(IntrinsicValue, "intrinsic_value", 2, 0xFF)   \
  X(PureIntrinsic, "pure_intrinsic", 2, 0xFF)     \
  X(Unimplemented, "unimplemented", 1, 1)

namespace xdec::spec::check_detail {

enum class Builtin : uint8_t {
#define XDEC_SPEC_BUILTIN_ENUM(name, text, minArity, maxArity) name,
  XDEC_SPEC_BUILTINS(XDEC_SPEC_BUILTIN_ENUM)
#undef XDEC_SPEC_BUILTIN_ENUM
      Count
};

struct BuiltinInfo {
  std::string_view text;
  uint8_t minArity;
  uint8_t maxArity;
};

const BuiltinInfo& builtinInfo(Builtin builtin);
bool lookupBuiltin(std::string_view name, Builtin& out);
const std::vector<std::string>& allBuiltinNames();

enum class SemKind : uint8_t {
  /// A compile-time integer.
  Int,
  /// An IL integer expression of a symbolic width.
  Bits,
  /// An IL float expression.
  Float,
  /// An IL lazy flag bundle.
  Flags,
  /// No value.
  Void,
  /// A string literal, legal only where a builtin names something.
  Str,
  /// Already reported. Compatible with everything, so one mistake produces one
  /// error rather than a cascade.
  Error,
};

struct SemType {
  SemKind kind = SemKind::Void;
  SymId width;

  [[nodiscard]] static SemType integer() { return SemType{SemKind::Int, SymId::invalid()}; }
  [[nodiscard]] static SemType bits(SymId width) { return SemType{SemKind::Bits, width}; }
  [[nodiscard]] static SemType floating(SymId width) { return SemType{SemKind::Float, width}; }
  [[nodiscard]] static SemType flags() { return SemType{SemKind::Flags, SymId::invalid()}; }
  [[nodiscard]] static SemType voidType() { return SemType{SemKind::Void, SymId::invalid()}; }
  [[nodiscard]] static SemType str() { return SemType{SemKind::Str, SymId::invalid()}; }
  [[nodiscard]] static SemType error() { return SemType{SemKind::Error, SymId::invalid()}; }

  [[nodiscard]] bool isError() const noexcept { return kind == SemKind::Error; }
  [[nodiscard]] bool isSized() const noexcept {
    return kind == SemKind::Bits || kind == SemKind::Float;
  }
};

struct Binding {
  SemType type;
  /// The symbolic value, for Int bindings.
  SymId value;
  /// Known bound on an Int binding: from a decoded field's width, or from an
  /// `int(lo..hi)` parameter declaration.
  bool hasRange = false;
  uint64_t rangeLow = 0;
  uint64_t rangeHigh = 0;
};

using Env = std::unordered_map<std::string, Binding>;


il::RegClass toRegClass(RegRole role);

class Checker {
 public:
  explicit Checker(const Module& module) : module_(module) {
    checked_ = std::make_unique<CheckedModule>();
    checked_->ast = &module;
  }

  CheckResult run();

 private:
  // Core diagnostics, declarations & decoder (`check.cpp`)
  void error(SourceLoc loc, std::string message);
  void warn(SourceLoc loc, std::string message);
  [[nodiscard]] std::string describe(const SemType& type) const;
  void buildRegisters();
  void collectFunctions();
  void checkForRecursion();
  void visitForRecursion(const FnDecl& function, std::unordered_map<std::string, unsigned>& state);
  void collectCalls(const Stmt* statement, std::vector<std::string>& out);
  void collectCalls(const Expr* expr, std::vector<std::string>& out);
  void checkFunction(const FnDecl& function);
  [[nodiscard]] static bool bodyAlwaysReturns(const std::vector<StmtPtr>& body);
  void checkInstruction(uint32_t index, const InsnDecl& insn);
  void checkAsmTemplate(const AsmTemplate& tmpl, Env& env);
  void checkAsmPiece(const AsmPiece& piece, Env& env);
  void requirePointerWidth(SourceLoc loc, const SemType& type, std::string_view what);
  void buildDecoder();
  static const std::unordered_set<std::string>& reservedNames();
  static const std::unordered_set<std::string>& asmStyles();

  // Statement, target, refinement & range checking (`check_stmt.cpp`)
  void checkBody(const std::vector<StmtPtr>& body, Env& env);
  void checkStmt(const Stmt& statement, Env& env);
  void checkAssignTarget(const Expr& target, const SemType& valueType, Env& env);
  bool resolveRegFileAccess(const Expr& expr, Env& env, SymId& width);
  void applyRefinement(const Expr& condition, bool positive, Env& env);
  void substituteEnv(Env& env, std::string_view symbolName, uint64_t value);
  bool rangeOf(const Expr& expr, Env& env, uint64_t& low, uint64_t& high);
  static bool binaryRange(BinaryOp op, uint64_t leftLow, uint64_t leftHigh,
                          uint64_t rightLow, uint64_t rightHigh, uint64_t& low, uint64_t& high);

  // Type evaluation, symbolic ints & expression checking (`check_expr.cpp`)
  SemType evalType(const TypeExpr& type, Env& env);
  void requireAssignable(SourceLoc loc, const SemType& expected, const SemType& actual,
                         std::string_view context);
  SymId intValueOf(const Expr& expr, Env& env);
  [[nodiscard]] static SymOp toSymOp(BinaryOp op) noexcept;
  SemType checkExpr(const Expr& expr, Env& env);
  [[nodiscard]] bool isOneBit(SymId width) const;
  SemType checkBinary(const Expr& expr, Env& env);
  SemType checkCall(const Expr& expr, Env& env);

  // Builtin call semantic checking (`check_builtins.cpp`)
  SemType checkBuiltinCall(Builtin builtin, const Expr& expr, Env& env);

  const Module& module_;
  std::unique_ptr<CheckedModule> checked_;
  CheckReport report_;
  SymPool syms_;
  std::unordered_map<std::string, const FnDecl*> functions_;
  std::unordered_set<std::string> insnNames_;
  std::unordered_map<std::string, unsigned> fieldBits_;
  const FnDecl* currentFunction_ = nullptr;
  const TypeExpr* currentReturn_ = nullptr;
};

}  // namespace xdec::spec::check_detail
