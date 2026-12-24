// makeApplyTypesPass: trims call argument lists to what an imported header
// says the callee takes (see the header for why arity is the one part of type
// import that cannot wait for the emitter).
#include "xdec/passes/apply_types.h"

#include <algorithm>
#include <format>
#include <string>
#include <vector>

#include "common/call_names.h"
#include "ssa/ssa_internal.h"
#include "xdec/analysis/callee_arity.h"
#include "xdec/analysis/import_callee.h"
#include "xdec/il/function.h"
#include "xdec/types/binder.h"
#include "xdec/types/database.h"

namespace xdec::passes {

namespace {

/// Operand zero of a Call is its target; the rest are the calling convention's
/// argument registers (see the Call case in il/verify.cpp).
constexpr std::size_t kCallTargetOperand = 0;
constexpr std::size_t kCallFirstArgOperand = 1;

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
      for (const il::OpId opId : function.block(blockId).ops) {
        if (function.op(opId).code != il::OpCode::Call) {
          continue;
        }
        changed |= applyOne(function, binder ? &*binder : nullptr, self, image,
                            context.memoryFacts(), &arityCache, opId);
      }
    }
    if (changed) {
      (void)ssaDce(function);
    }
    return changed;
  }

 private:
  static bool applyOne(il::Function& function, const types::TypeBinder* binder,
                       const types::TypeEntry* self, const ByteReader* image,
                       const MemoryFacts& memory, analysis::CalleeArityCache* arityCache,
                       il::OpId opId) {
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

    // No imported prototype: for direct in-image AArch64 calls, prove a sound
    // upper bound on which of x0..x7 the callee can ever read before writing.
    // Never trim past 8 (stack-passed arguments beyond x7 are already explicit).
    if (function.arch() == Arch::AArch64 && image != nullptr &&
        operands.size() <= kCallFirstArgOperand + 8) {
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

std::unique_ptr<pass::Pass> makeApplyTypesPass() {
  return std::make_unique<ApplyTypes>();
}

}  // namespace xdec::passes
