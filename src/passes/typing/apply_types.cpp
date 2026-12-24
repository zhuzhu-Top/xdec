// makeApplyTypesPass: trims call argument lists to what an imported header,
// ABI-encoded symbol signature, or static register-arity proof says the callee
// takes (see the header for why arity is the one part of type import that
// cannot wait for the emitter).
#include "xdec/passes/apply_types.h"

#include <algorithm>
#include <cctype>
#include <format>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

#include "common/call_names.h"
#include "ssa/ssa_internal.h"
#include "xdec/analysis/callee_arity.h"
#include "xdec/analysis/import_callee.h"
#include "xdec/il/function.h"
#include "xdec/obs/job.h"
#include "xdec/types/binder.h"
#include "xdec/types/database.h"

namespace xdec::passes {

namespace {

/// Operand zero of a Call is its target; the rest are the calling convention's
/// argument registers (see the Call case in il/verify.cpp).
constexpr std::size_t kCallTargetOperand = 0;
constexpr std::size_t kCallFirstArgOperand = 1;

/// Returns the exact AAPCS64 integer-argument register count for well-known
/// Objective-C runtime primitives (ABI-fixed across all Darwin releases).
[[nodiscard]] std::optional<std::size_t> objcRuntimeIntArity(std::string_view name) noexcept {
  if (!name.empty() && name.front() == '_') {
    name.remove_prefix(1);
  }
  if (name == "objc_retain" || name == "objc_release" || name == "objc_autorelease" ||
      name == "objc_alloc" || name == "objc_alloc_init" || name == "objc_opt_new" ||
      name == "objc_opt_self" || name == "objc_opt_class" ||
      name == "objc_retainAutorelease" || name == "objc_retainAutoreleasedReturnValue" ||
      name == "objc_autoreleaseReturnValue" ||
      name == "objc_unsafeClaimAutoreleasedReturnValue" ||
      name == "objc_retainAutoreleaseReturnValue" || name == "objc_retainBlock" ||
      name == "objc_destroyWeak" || name == "objc_loadWeakRetained" ||
      name == "objc_loadWeak" || name == "objc_begin_catch" ||
      name == "objc_exception_throw" || name == "objc_sync_enter" || name == "objc_sync_exit") {
    return 1;
  }
  if (name == "objc_storeStrong" || name == "objc_storeWeak" || name == "objc_initWeak" ||
      name == "objc_copyWeak" || name == "objc_moveWeak" || name == "objc_opt_isKindOfClass" ||
      name == "objc_opt_respondsToSelector" || name == "objc_setProperty_atomic" ||
      name == "objc_setProperty_nonatomic") {
    return 2;
  }
  if (name == "objc_autoreleasePoolPush" || name == "objc_end_catch" ||
      name == "objc_exception_rethrow") {
    return 0;
  }
  if (name == "objc_autoreleasePoolPop") {
    return 1;
  }
  return std::nullopt;
}

/// Skips an Itanium C++ ABI `<source-name>` (`<len><chars>`).
[[nodiscard]] bool skipItaniumSourceName(std::string_view s, std::size_t& pos) noexcept {
  if (pos >= s.size() || !std::isdigit(static_cast<unsigned char>(s[pos]))) {
    return false;
  }
  std::size_t len = 0;
  while (pos < s.size() && std::isdigit(static_cast<unsigned char>(s[pos]))) {
    len = len * 10u + static_cast<std::size_t>(s[pos] - '0');
    if (len > s.size() - pos) return false;
    ++pos;
  }
  if (len == 0 || pos + len > s.size()) return false;
  pos += len;
  return true;
}

/// Skips a balanced Itanium template argument list `I...E`.
[[nodiscard]] bool skipItaniumTemplateArgs(std::string_view s, std::size_t& pos,
                                           unsigned depth = 0) noexcept;

/// Skips an Itanium substitution `S_`, `S<seq>_`, `St`, `Sa`, `Sb`, `Ss`, `Si`, `So`, `Sd`.
[[nodiscard]] bool skipItaniumSubstitution(std::string_view s, std::size_t& pos) noexcept {
  if (pos + 1 >= s.size() || s[pos] != 'S') return false;
  const char next = s[pos + 1];
  if (next == 't' || next == 'a' || next == 'b' || next == 's' || next == 'i' || next == 'o' ||
      next == 'd' || next == '_') {
    pos += 2;
    return true;
  }
  std::size_t p = pos + 1;
  while (p < s.size() && std::isalnum(static_cast<unsigned char>(s[p]))) {
    ++p;
  }
  if (p < s.size() && s[p] == '_') {
    pos = p + 1;
    return true;
  }
  return false;
}

/// Skips one simple Itanium type inside a pointer/ref/template target so we
/// can prove a parameter occupies exactly 1 pointer/reference register or 0
/// integer registers. Returns false on any complex/ambiguous encoding.
[[nodiscard]] bool skipItaniumType(std::string_view s, std::size_t& pos,
                                   unsigned depth = 0) noexcept {
  if (pos >= s.size() || depth > 16) return false;
  const char c = s[pos];
  // CV-qualifiers / pointers / references: peel prefix and skip pointee.
  if (c == 'P' || c == 'R' || c == 'O' || c == 'K' || c == 'V' || c == 'r') {
    ++pos;
    return skipItaniumType(s, pos, depth + 1);
  }
  // Builtin scalar / void / float types (1 char).
  switch (c) {
    case 'v': case 'w': case 'b': case 'c': case 'a': case 'h':
    case 's': case 't': case 'i': case 'j': case 'l': case 'm':
    case 'x': case 'y': case 'f': case 'd': case 'e': case 'n': case 'o':
      ++pos;
      return true;
    default:
      break;
  }
  if (c == 'D' && pos + 1 < s.size()) {
    const char d = s[pos + 1];
    if (d == 'n' || d == 'i' || d == 's' || d == 'u' || d == 'h') {
      pos += 2;
      return true;
    }
    return false;
  }
  if (c == 'S') {
    if (!skipItaniumSubstitution(s, pos)) return false;
    if (pos < s.size() && s[pos] == 'I') {
      return skipItaniumTemplateArgs(s, pos, depth + 1);
    }
    return true;
  }
  if (c == 'N') {
    ++pos;
    while (pos < s.size() && s[pos] != 'E') {
      if (s[pos] == 'S') {
        if (!skipItaniumSubstitution(s, pos)) return false;
      } else if (s[pos] == 'I') {
        if (!skipItaniumTemplateArgs(s, pos, depth + 1)) return false;
      } else if (std::isdigit(static_cast<unsigned char>(s[pos]))) {
        if (!skipItaniumSourceName(s, pos)) return false;
      } else {
        return false;
      }
    }
    if (pos >= s.size() || s[pos] != 'E') return false;
    ++pos;
    return true;
  }
  if (std::isdigit(static_cast<unsigned char>(c))) {
    if (!skipItaniumSourceName(s, pos)) return false;
    if (pos < s.size() && s[pos] == 'I') {
      return skipItaniumTemplateArgs(s, pos, depth + 1);
    }
    return true;
  }
  return false;
}

[[nodiscard]] bool skipItaniumTemplateArgs(std::string_view s, std::size_t& pos,
                                           unsigned depth) noexcept {
  if (pos >= s.size() || s[pos] != 'I' || depth > 16) return false;
  ++pos;
  while (pos < s.size() && s[pos] != 'E') {
    if (s[pos] == 'L') {
      // Literal template arg: `L<type><value>E`
      ++pos;
      while (pos < s.size() && s[pos] != 'E') ++pos;
      if (pos >= s.size()) return false;
      ++pos;
      continue;
    }
    if (!skipItaniumType(s, pos, depth + 1)) return false;
  }
  if (pos >= s.size() || s[pos] != 'E') return false;
  ++pos;
  return true;
}

/// Provably sound AAPCS64 integer-argument register count decoded from an
/// Itanium C++ ABI mangled function symbol (`_Z...` / Mach-O `__Z...`).
/// Returns `std::nullopt` whenever the parameter list contains by-value
/// structs/classes, variadics, function pointers, or any ambiguous encoding so
/// a live register argument is NEVER dropped.
[[nodiscard]] std::optional<std::size_t> itaniumMangledIntArity(std::string_view name) noexcept {
  if (name.starts_with("__Z")) {
    name.remove_prefix(1);  // Mach-O leading underscore
  }
  if (!name.starts_with("_Z")) {
    return std::nullopt;
  }
  // Exact global allocation/deallocation operators.
  if (name == "_Znwm" || name == "_Znam" || name == "_ZdlPv" || name == "_ZdaPv") {
    return 1;
  }
  if (name == "_ZdlPvm" || name == "_ZdaPvm" || name == "_ZnwmRKSt9nothrow_t" ||
      name == "_ZnamRKSt9nothrow_t" || name == "_ZnwmSt11align_val_t" ||
      name == "_ZnamSt11align_val_t" || name == "_ZdlPvSt11align_val_t" ||
      name == "_ZdaPvSt11align_val_t") {
    return 2;
  }

  std::size_t pos = 2;
  bool provablyMember = false;
  bool maybeMember = false;
  bool isDtor = false;

  if (pos < name.size() && name[pos] == 'N') {
    ++pos;
    // CV-qualifiers / ref-qualifiers immediately after `N` exist ONLY on
    // non-static member functions in the Itanium ABI.
    while (pos < name.size() &&
           (name[pos] == 'K' || name[pos] == 'V' || name[pos] == 'r' || name[pos] == 'R' ||
            name[pos] == 'O')) {
      provablyMember = true;
      ++pos;
    }
    bool sawAnyComp = false;
    bool lastWasTemplate = false;
    while (pos < name.size() && name[pos] != 'E') {
      if (name[pos] == 'S') {
        if (!skipItaniumSubstitution(name, pos)) return std::nullopt;
        sawAnyComp = true;
        lastWasTemplate = false;
      } else if (name[pos] == 'I') {
        if (!skipItaniumTemplateArgs(name, pos)) return std::nullopt;
        lastWasTemplate = true;
      } else if (std::isdigit(static_cast<unsigned char>(name[pos]))) {
        if (!skipItaniumSourceName(name, pos)) return std::nullopt;
        sawAnyComp = true;
        lastWasTemplate = false;
      } else if (pos + 1 < name.size() &&
                 ((name[pos] == 'D' && (name[pos + 1] == '0' || name[pos + 1] == '1' ||
                                        name[pos + 1] == '2')) ||
                  (name[pos] == 'C' && (name[pos + 1] == '1' || name[pos + 1] == '2' ||
                                        name[pos + 1] == '3')))) {
        provablyMember = true;
        if (name[pos] == 'D') isDtor = true;
        pos += 2;
        sawAnyComp = true;
        lastWasTemplate = false;
      } else {
        return std::nullopt;
      }
    }
    if (!sawAnyComp || pos >= name.size() || name[pos] != 'E') {
      return std::nullopt;
    }
    ++pos;
    if (lastWasTemplate) {
      // Templated member functions encode the return type before parameter types.
      return std::nullopt;
    }
    if (!provablyMember) {
      // Nested name without cv-qual/ctor/dtor could be a non-static member
      // (`this` in x0) OR a static/namespace function (no `this`). Adding 1 as
      // a conservative upper bound is provably sound for `apply-types`.
      maybeMember = true;
    }
  } else if (pos < name.size() && std::isdigit(static_cast<unsigned char>(name[pos]))) {
    if (!skipItaniumSourceName(name, pos)) return std::nullopt;
    if (pos < name.size() && name[pos] == 'I') {
      // Function templates encode the return type before parameter types.
      return std::nullopt;
    }
  } else {
    return std::nullopt;
  }

  if (pos >= name.size()) {
    return std::nullopt;
  }
  if (isDtor && pos + 1 == name.size() && name[pos] == 'v') {
    return 1;  // `this` only
  }

  std::size_t intArgs = (provablyMember || maybeMember) ? 1u : 0u;
  if (pos + 1 == name.size() && name[pos] == 'v') {
    return intArgs;
  }

  while (pos < name.size()) {
    const char c = name[pos];
    if (c == 'P' || c == 'R' || c == 'O') {
      // Pointer / lvalue ref / rvalue ref: always 1 64-bit integer register.
      if (!skipItaniumType(name, pos)) return std::nullopt;
      ++intArgs;
      continue;
    }
    switch (c) {
      case 'w': case 'b': case 'c': case 'a': case 'h':
      case 's': case 't': case 'i': case 'j': case 'l': case 'm':
      case 'x': case 'y':
        ++pos;
        ++intArgs;
        continue;
      case 'f': case 'd': case 'e':
        // Passed in FP/SIMD register v0..v7, consumes 0 integer registers.
        ++pos;
        continue;
      case 'n': case 'o':
        // __int128 / unsigned __int128: consumes 2 integer registers (x_even, x_odd);
        // align to even register if odd.
        ++pos;
        if ((intArgs & 1u) != 0) ++intArgs;
        intArgs += 2;
        continue;
      default:
        // By-value class/struct, variadic `z`, or unknown encoding: bail out
        // conservatively rather than risking under-counting register arguments.
        return std::nullopt;
    }
  }

  if (intArgs > 8) {
    return std::nullopt;
  }
  return intArgs;
}

class ApplyTypes final : public pass::FunctionPass {
 public:
  ApplyTypes()
      : FunctionPass([] {
          pass::PassInfo info;
          info.name = "apply-types";
          info.level = il::Maturity::Ssa;
          info.produces = il::Maturity::Ssa;
          // A direct call is only a constant target once propagation has run,
          // and resolve-call is what turns a proven indirect call into one, so
          // this runs after both and sees the most calls it can.
          info.requirements = {"ssa-optimize", "resolve-call"};
          return info;
        }()) {}

  Result<bool> run(pass::Context& context) override {
    const types::TypeDatabase* database = context.typeDatabase();
    const ByteReader* image = context.image();
    if (database == nullptr && image == nullptr) {
      return false;
    }

    il::Function& function = context.function();
    const std::optional<types::TypeBinder> binder = typeBinder(context);
    const types::TypeEntry* self = nullptr;
    if (binder.has_value()) {
      // This function's own prototype types its parameters, which is what makes
      // a call *through* one of them describable.
      self = binder->prototypeAt(function.block(function.entryBlock()).va);
    }

    analysis::CalleeArityCache arityCache;
    bool changed = false;
    for (const il::BlockId blockId : function.blockHandles()) {
      obs::checkpoint("apply-types");
      for (const il::OpId opId : function.block(blockId).ops) {
        if (function.op(opId).code != il::OpCode::Call) {
          continue;
        }
        changed |= applyOne(context, function, binder ? &*binder : nullptr, self, image,
                            context.memoryFacts(), &arityCache, opId);
      }
    }
    if (changed) {
      (void)ssaDce(function);
    }
    return changed;
  }

 private:
  static std::string resolveDirectCalleeName(const pass::Context& context,
                                             const il::Function& function,
                                             const MemoryFacts& memory, il::ExprId target) {
    uint64_t targetVa = 0;
    if (function.asConstantThroughCasts(target, targetVa)) {
      const pass::SymbolName sym = context.nameAt(targetVa);
      if (!sym.name.empty()) {
        return sym.name;
      }
      const LoaderValue loader = memory.loaderValueAt(targetVa);
      if (!loader.importName.empty()) {
        return loader.importName;
      }
    }
    return {};
  }

  static bool applyOne(const pass::Context& context, il::Function& function,
                       const types::TypeBinder* binder, const types::TypeEntry* self,
                       const ByteReader* image, const MemoryFacts& memory,
                       analysis::CalleeArityCache* arityCache, il::OpId opId) {
    const auto operands = function.operands(function.op(opId));
    if (operands.size() <= kCallFirstArgOperand) {
      return false;  // already trimmed, or lifted without the convention
    }

    if (binder != nullptr) {
      const types::TypeEntry* callee =
          analysis::resolveCallee(function, *binder, self, memory, operands[kCallTargetOperand]);
      if (callee != nullptr) {
        if (callee->variadic) {
          return false;
        }
        // Float parameters travel in registers of their own, which these
        // operands do not include (see il::Function::callFpArg).
        const auto params = static_cast<std::size_t>(std::count_if(
            callee->params.begin(), callee->params.end(),
            [database = &binder->database()](const types::FunctionParam& param) {
              const types::TypeEntry* type = database->get(database->resolveTypedef(param.type));
              return type == nullptr || type->kind != types::TypeKind::Float;
            }));
        const std::size_t keep = kCallFirstArgOperand + params;
        if (operands.size() <= keep) {
          return false;
        }
        annotateOnce(function, opId,
                     std::format("the imported prototype takes {} argument(s); {} "
                                 "further register(s) dropped",
                                 callee->params.size(), operands.size() - keep));
        function.setOperands(opId,
                             std::vector<il::ExprId>(
                                 operands.begin(),
                                 operands.begin() + static_cast<std::ptrdiff_t>(keep)));
        return true;
      }
    }

    // No imported header prototype: on AArch64, check provably sound ABI arity
    // from Objective-C runtime primitives or Itanium C++ mangled signatures,
    // then fall back to static callee register-arity proof for in-image bodies.
    if (function.arch() == Arch::AArch64 && operands.size() <= kCallFirstArgOperand + 8) {
      const std::string calleeName =
          resolveDirectCalleeName(context, function, memory, operands[kCallTargetOperand]);
      if (!calleeName.empty()) {
        std::optional<std::size_t> abiArity = objcRuntimeIntArity(calleeName);
        if (!abiArity.has_value()) {
          abiArity = itaniumMangledIntArity(calleeName);
        }
        if (abiArity.has_value()) {
          const std::size_t keep = kCallFirstArgOperand + *abiArity;
          if (operands.size() > keep) {
            function.setOperands(opId,
                                 std::vector<il::ExprId>(
                                     operands.begin(),
                                     operands.begin() + static_cast<std::ptrdiff_t>(keep)));
            return true;
          }
          return false;
        }
      }

      if (image != nullptr) {
        uint64_t targetVa = 0;
        if (function.asConstantThroughCasts(operands[kCallTargetOperand], targetVa)) {
          if (const std::optional<std::size_t> arity =
                  analysis::proveAArch64CalleeRegisterArity(targetVa, *image, memory, arityCache)) {
            const std::size_t keep = kCallFirstArgOperand + *arity;
            if (operands.size() > keep) {
              function.setOperands(opId,
                                   std::vector<il::ExprId>(
                                       operands.begin(),
                                       operands.begin() + static_cast<std::ptrdiff_t>(keep)));
              return true;
            }
          }
        }
      }
    }
    return false;
  }

  /// Notes accumulate across passes, so a fixpoint re-run must not repeat one.
  static void annotateOnce(il::Function& function, il::OpId opId, std::string note) {
    if (function.noteOn(opId).find(note) != std::string_view::npos) {
      return;
    }
    function.appendNote(opId, note);
  }
};

}  // namespace

std::unique_ptr<pass::Pass> makeApplyTypesPass() { return std::make_unique<ApplyTypes>(); }

}  // namespace xdec::passes
