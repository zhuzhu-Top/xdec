#include "hl_coerce.h"

#include <algorithm>
#include <string_view>
#include <utility>
#include <vector>

#include "c_context.h"
#include "hl_types.h"

namespace xdec::emit {

namespace {

constexpr unsigned kMaxCoerceDepth = 256;

/// The parameter types inside `R (*)(A, B)`.
[[nodiscard]] std::vector<std::string_view> parameterSpellings(std::string_view prototype) {
  constexpr std::string_view kMarker = "(*)(";
  std::vector<std::string_view> out;
  const std::size_t open = prototype.find(kMarker);
  if (open == std::string_view::npos) {
    return out;
  }
  std::size_t start = open + kMarker.size();
  int depth = 0;
  for (std::size_t at = start; at < prototype.size(); ++at) {
    const char c = prototype[at];
    if (c == '(') {
      ++depth;
    } else if ((c == ',' && depth == 0) || (c == ')' && depth-- == 0)) {
      out.push_back(prototype.substr(start, at - start));
      start = at + 1;
      if (c == ')') {
        break;
      }
    }
  }
  return out;
}

class Coercer {
 public:
  explicit Coercer(CContext& context) : ctx_(context), returns_(context.hlTypes.returnType()) {}

  void visit(HlStmt* stmt, unsigned depth = 0) {
    if (stmt == nullptr || depth >= kMaxCoerceDepth) {
      return;
    }
    visitExpr(stmt->cond.get());
    visitExpr(stmt->lhs.get());
    visitExpr(stmt->rhs.get());
    if (stmt->kind == HlStmtKind::Assign) {
      convert(stmt->rhs, ctx_.hlTypes.of(*stmt->lhs));
    } else if (stmt->kind == HlStmtKind::Return && stmt->lhs) {
      convert(stmt->lhs, returns_);
    }
    for (const HlStmtPtr& item : stmt->items) {
      visit(item.get(), depth + 1);
    }
    visit(stmt->thenArm.get(), depth + 1);
    visit(stmt->elseArm.get(), depth + 1);
    for (const HlSwitchCase& arm : stmt->cases) {
      visit(arm.body.get(), depth + 1);
    }
  }

 private:
  void visitExpr(HlExpr* expr, unsigned depth = 0) {
    if (expr == nullptr || depth >= kMaxCoerceDepth) {
      return;
    }
    visitExpr(expr->cond.get(), depth + 1);
    visitExpr(expr->lhs.get(), depth + 1);
    visitExpr(expr->rhs.get(), depth + 1);
    for (const HlExprPtr& arg : expr->args) {
      visitExpr(arg.get(), depth + 1);
    }
    if (expr->kind == HlExprKind::Call) {
      convertArguments(*expr);
    } else if (expr->kind == HlExprKind::Select) {
      balanceArms(*expr);
    } else if (expr->kind == HlExprKind::Binary) {
      coerceBinary(*expr);
    }
  }

  void convertArguments(HlExpr& call) {
    if (!call.isDirectCall) {
      const std::vector<std::string_view> params = parameterSpellings(call.extra);
      for (std::size_t index = 0; index < call.args.size() && index < params.size(); ++index) {
        convert(call.args[index], ctx_.hlTypes.parse(params[index]));
      }
      return;
    }
    if (!call.ilOp.valid() || ctx_.function.op(call.ilOp).code != il::OpCode::Call) {
      return;
    }
    const auto operands = ctx_.function.operands(ctx_.function.op(call.ilOp));
    const types::TypeEntry* callee = ctx_.calleeType(operands[0]);
    if (callee != nullptr) {
      for (std::size_t index = 0; index < call.args.size() && index < callee->params.size();
           ++index) {
        convert(call.args[index], ctx_.hlTypes.fromImported(callee->params[index].type));
      }
      return;
    }
    // A recursive self-call invokes the function whose own definition is in
    // scope in the same translation unit: coerce its arguments to match the
    // signature emitted for this function, and supply missing trailing args
    // when another path keeps more parameters live.
    const il::Expr& target = ctx_.function.expr(operands[0]);
    if (target.op == il::ExprOp::Const && target.immediate == ctx_.function.entryVa()) {
      const std::vector<HlType> selfParams = selfParameterTypes();
      for (std::size_t index = 0; index < call.args.size() && index < selfParams.size(); ++index) {
        convert(call.args[index], selfParams[index]);
      }
      while (call.args.size() < selfParams.size()) {
        HlExprPtr zero = HlExpr::makeConst(0);
        convert(zero, selfParams[call.args.size()]);
        call.args.push_back(std::move(zero));
      }
    }
  }

  /// Parameter types matching the signature `CPrinter` emits for this function.
  [[nodiscard]] std::vector<HlType> selfParameterTypes() const {
    std::vector<const analysis::Variable*> byIndex;
    std::vector<const analysis::Variable*> fpByIndex;
    for (const analysis::Variable& arg : ctx_.variables.arguments()) {
      if (arg.isFpArg) {
        const int fpIdx = CContext::fpArgumentPosition(arg);
        if (fpIdx >= 0) {
          const auto slot = static_cast<std::size_t>(fpIdx);
          if (slot >= fpByIndex.size()) {
            fpByIndex.resize(slot + 1, nullptr);
          }
          fpByIndex[slot] = &arg;
        }
        continue;
      }
      const int index = CContext::argumentPosition(arg);
      if (index < 0) {
        continue;
      }
      const auto slot = static_cast<std::size_t>(index);
      if (slot >= byIndex.size()) {
        byIndex.resize(slot + 1, nullptr);
      }
      byIndex[slot] = &arg;
    }
    std::vector<HlType> out;
    out.reserve(byIndex.size() + fpByIndex.size());
    for (const analysis::Variable* arg : byIndex) {
      out.push_back(arg != nullptr ? ctx_.hlTypes.fromInferred(arg->type)
                                   : HlType::integer(64, false));
    }
    for (const analysis::Variable* arg : fpByIndex) {
      out.push_back(arg != nullptr ? ctx_.hlTypes.fromInferred(arg->type)
                                   : ctx_.hlTypes.parse("double"));
    }
    std::vector<const analysis::Variable*> stackParams;
    for (const analysis::Variable& local : ctx_.variables.locals()) {
      if (!local.isStackParam || local.aliasBase.has_value() ||
          ctx_.deadLocalStackDeltas.contains(local.stackDelta)) {
        continue;
      }
      stackParams.push_back(&local);
    }
    std::sort(stackParams.begin(), stackParams.end(),
              [](const analysis::Variable* lhs, const analysis::Variable* rhs) {
                return lhs->stackDelta < rhs->stackDelta;
              });
    for (const analysis::Variable* sp : stackParams) {
      out.push_back(sp->importedType.has_value()
                        ? ctx_.hlTypes.fromImported(*sp->importedType)
                        : ctx_.hlTypes.fromInferred(sp->type));
    }
    if (ctx_.hasSret) {
      out.push_back(ctx_.hlTypes.parse("void*"));
    }
    return out;
  }

  /// `c ? p : 0x8` has no common type; as addresses both arms are numbers.
  void balanceArms(HlExpr& select) {
    const bool left = ctx_.hlTypes.of(*select.lhs).isPointer();
    const bool right = ctx_.hlTypes.of(*select.rhs).isPointer();
    if (left != right) {
      const HlType number = HlType::integer(64, false);
      convert(select.lhs, number);
      convert(select.rhs, number);
    }
  }

  /// Arithmetic and bitwise operators cannot mix a pointer operand with an
  /// integer in ways C rejects (e.g. `uint64_t - (c ? ptr1 : ptr2)`).
  void coerceBinary(HlExpr& bin) {
    if (!bin.lhs || !bin.rhs) {
      return;
    }
    const bool leftPtr = ctx_.hlTypes.of(*bin.lhs).isPointer();
    const bool rightPtr = ctx_.hlTypes.of(*bin.rhs).isPointer();
    if (!leftPtr && !rightPtr) {
      return;
    }
    const HlType number = HlType::integer(64, false);
    if (bin.text == "-") {
      if (!leftPtr && rightPtr) {
        convert(bin.rhs, number);
      }
      return;
    }
    if (bin.text == "+") {
      if (leftPtr && rightPtr) {
        convert(bin.lhs, number);
        convert(bin.rhs, number);
      }
      return;
    }
    if (bin.text == "&" || bin.text == "|" || bin.text == "^" || bin.text == "<<" ||
        bin.text == ">>" || bin.text == "*" || bin.text == "/" || bin.text == "%") {
      if (leftPtr) {
        convert(bin.lhs, number);
      }
      if (rightPtr) {
        convert(bin.rhs, number);
      }
    }
  }

  void convert(HlExprPtr& value, const HlType& target) {
    if (target.isPointer()) {
      toPointer(value, target);
    } else if (target.isInt() && ctx_.hlTypes.of(*value).isPointer()) {
      value = HlExpr::makeCast("uint64_t", std::move(value));
    } else if (target.isInt()) {
      dropSignOnlyCast(value, target);
    }
  }

  /// `int32_t x; uint32_t y = (uint32_t)x`: the assignment converts by itself.
  void dropSignOnlyCast(HlExprPtr& value, const HlType& target) const {
    if (value->kind != HlExprKind::Cast || target.bits < 8) {
      return;
    }
    const HlType cast = ctx_.hlTypes.of(*value);
    const HlType source = ctx_.hlTypes.of(*value->lhs);
    if (cast.isInt() && source.isInt() && source.bits == cast.bits && target.bits <= cast.bits) {
      value = std::move(value->lhs);
    }
  }

  void toPointer(HlExprPtr& value, const HlType& target) {
    const bool nullOrText = (value->kind == HlExprKind::Const && value->constant == 0) ||
                            (value->kind == HlExprKind::StringLit && target.countsBytes());
    if (nullOrText) {
      return;
    }
    restoreByteArithmetic(*value);
    const HlType source = ctx_.hlTypes.of(*value);
    const bool converts = source.isPointer() && (source.spelling == target.spelling ||
                                                 isOpaque(source) || isOpaque(target));
    if (converts || (!source.isPointer() && !source.isInt()) || target.spelling.empty()) {
      return;
    }
    if (target.imported.valid()) {
      value = HlExpr::makeCast(ctx_.spell(target.imported), std::move(value));
    } else {
      value = HlExpr::makeCast(target.spelling, std::move(value));
    }
  }

  /// `(uint64_t)p + 0x4` is `p + 0x4` when `p` already counts in bytes.
  void restoreByteArithmetic(HlExpr& value) const {
    if (value.kind == HlExprKind::Binary && (value.text == "+" || value.text == "-") &&
        value.lhs->kind == HlExprKind::Cast && value.lhs->text == "uint64_t" &&
        ctx_.hlTypes.of(*value.lhs->lhs).countsBytes() &&
        ctx_.hlTypes.of(*value.rhs).isInt()) {
      value.lhs = std::move(value.lhs->lhs);
    }
  }

  [[nodiscard]] static bool isOpaque(const HlType& pointer) { return pointer.spelling == "void*"; }

  CContext& ctx_;
  HlType returns_;
};

}  // namespace

void coerceHlAst(HlFunction& fn, CContext& context) {
  Coercer(context).visit(fn.body.get());
}

}  // namespace xdec::emit
