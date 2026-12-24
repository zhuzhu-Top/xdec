// Variable and type recovery: the bridge from SSA values to named C locals.
//
// Three variable kinds are recovered:
//   * Arguments — the EntryReg leaves of the calling-convention registers
//     (x0..x7 on AArch64), already distinct per register in the IL.
//   * Locals — stack slots, enumerated by classifying every memory access
//     through analysis::StackFrame; one variable per slot delta.
//   * Temps — phi values, which outlive their block and therefore cannot be
//     inlined by the emitter; one variable per phi, in block order.
//
// Types stay deliberately minimal: machine-width integers plus one level of
// pointer, with signedness inferred from signed operations and defaulting by
// width. There is no struct recovery, no float tracking, no inter-procedural
// propagation — the honest small lattice is documented at each step.
#pragma once

#include <cstdint>
#include <map>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/analysis/stack_frame.h"
#include "xdec/il/function.h"
#include "xdec/types/binder.h"

namespace xdec::analysis {

class TypedVariables;

enum class VarKind : uint8_t { Argument, Local, Temp };

/// Minimal C type: an integer of `width` bits, `pointerDepth` levels of
/// pointer above it. `pointeeWidth` records the widest observed access
/// through the pointer (0: pointee unknown, print as void). Signedness
/// starts as a width default and is promoted by observed signed operations.
struct CType {
  uint32_t width = 64;
  uint32_t pointerDepth = 0;
  uint32_t pointeeWidth = 0;
  bool isSigned = false;
  bool isFloat = false;
  /// More than one: a struct of that many floats of `width` bits, which is how a
  /// function returning several vector registers has to be written in C.
  uint32_t lanes = 1;

  /// The C type that holds an IL value: a float, a struct of floats, or an
  /// unsigned integer of the same width.
  [[nodiscard]] static CType of(il::Type type);
  /// The struct of floats `format` spells as `name`, or nothing for any other name.
  [[nodiscard]] static std::optional<CType> floatStructNamed(std::string_view name);

  [[nodiscard]] std::string format() const;
};

struct Variable {
  VarKind kind = VarKind::Temp;
  std::string name;
  CType type;
  /// Argument: the argument-register root this leaf belongs to.
  il::RegId argRoot{};
  /// True when this argument arrives in a floating-point / vector argument
  /// register (`d0..d7` / `s0..s7` on AAPCS64, `xmm0..xmm7` on SysV AMD64).
  bool isFpArg = false;
  /// 0-based FP argument register slot when `isFpArg` is true (-1 otherwise).
  int fpArgSlot = -1;
  /// Local: displacement from the entry stack pointer.
  int64_t stackDelta = 0;
  /// True when this stack slot sits in the caller's outgoing stack-argument
  /// area (`delta >= 0` on link-register ABIs like AArch64; `delta >= ptrBytes`
  /// on stack-return-address ABIs like x86_64) and should be emitted as a
  /// function parameter rather than an uninitialised local variable.
  bool isStackParam = false;
  /// Temp: the phi value backing this variable.
  il::ValueId value{};
  /// What a call or syscall this variable was passed to (or, for a temp, was
  /// assigned from) said its type was — see TypedVariables. Unset is the
  /// default and the common case: most variables have no such evidence, and
  /// `type` above is everything there is to say about them. Set only through
  /// applyImportedTypes, and only where it does not contradict `type` (see
  /// types::TypeBinder::consistent).
  std::optional<types::TypeId> importedType;

  /// Local only: this slot is one field of the struct promoted at
  /// `*aliasBase` (another Local's stackDelta), named `aliasField` --
  /// `var_50.tv_usec` rather than a second, disconnected `var_48`. Set only
  /// when applyImportedTypes finds an *exact* offset-and-width field match, so
  /// an aliased local is never a guess about which field a read landed on. An
  /// aliased local is never declared on its own (see c_printer.cpp's
  /// declarations) and every access to it resolves through the base instead.
  std::optional<int64_t> aliasBase;
  std::string aliasField;
  /// When non-zero, this local backs a contiguous escaped stack region (e.g.
  /// an indexed local array) of `arrayBytes` bytes declared as `uint8_t name[N]`.
  uint32_t arrayBytes = 0;
};

class VariableTable {
 public:
  /// Recovers the three variable kinds from a function at Ssa maturity or
  /// beyond (EntryReg leaves and stack-slot shapes must already exist).
  [[nodiscard]] static VariableTable recover(const il::Function& function,
                                             const StackFrame& frame,
                                             const AbiSpec* abi = nullptr);

  /// Layers TypedVariables evidence over the CType-inferred variables: an
  /// argument, local or temp with type evidence from a call/syscall site (see
  /// analysis::TypedVariables) is annotated with the imported TypeId,
  /// filtered through `binder.consistent` for arguments and temps so that
  /// contradicting machine evidence is never overridden. A stack local goes
  /// through a size check instead of `consistent` (see the .cpp): its `type`
  /// is the widest single access, which is honest for a scalar but not
  /// comparable to a struct's size the way a scalar's own inferred width is.
  void applyImportedTypes(const TypedVariables& typed, const types::TypeBinder& binder);

  [[nodiscard]] const Variable* argumentFor(il::RegId root) const;
  [[nodiscard]] const Variable* localAt(int64_t delta) const;
  [[nodiscard]] const Variable* tempFor(il::ValueId value) const;

  [[nodiscard]] std::span<const Variable> arguments() const noexcept { return args_; }
  [[nodiscard]] std::span<const Variable> locals() const noexcept { return locals_; }
  [[nodiscard]] std::span<const Variable> temps() const noexcept { return temps_; }

  /// The type of the value the function returns, or unset when no `ret` carries
  /// one — which is the only evidence there is that a function returns `void`.
  [[nodiscard]] const std::optional<CType>& returnType() const noexcept {
    return returnType_;
  }

 private:
  std::vector<Variable> args_;
  std::vector<Variable> locals_;
  std::vector<Variable> temps_;
  std::vector<std::vector<il::ValueId>> tempValues_;
  std::optional<CType> returnType_;
  std::map<uint32_t, uint32_t> argByRoot_;
  std::map<int64_t, uint32_t> localByDelta_;
  std::map<uint32_t, uint32_t> tempByValue_;
};

}  // namespace xdec::analysis
