// Spec DSL Checker: type evaluation, symbolic integer values, expressions, binary ops & calls.
#include "check_internal.h"

#include <algorithm>
#include <format>
#include <limits>

namespace xdec::spec::check_detail {

SemType Checker::evalType(const TypeExpr& type, Env& env) {
  switch (type.kind) {
    case TypeKind::Int:
      return SemType::integer();
    case TypeKind::Flags:
      return SemType::flags();
    case TypeKind::Void:
      return SemType::voidType();
    case TypeKind::Bits:
    case TypeKind::Float:
      break;
  }
  if (type.width == nullptr) {
    error(type.loc, "a sized type needs a width");
    return SemType::error();
  }
  const SemType widthType = checkExpr(*type.width, env);
  if (widthType.isError()) {
    return SemType::error();
  }
  if (widthType.kind != SemKind::Int) {
    error(type.loc, std::format("a width must be a compile-time integer but is {}",
                                describe(widthType)));
    return SemType::error();
  }
  const SymId width = intValueOf(*type.width, env);
  uint64_t literal = 0;
  if (syms_.asConstant(width, literal) && (literal == 0 || literal > 2048)) {
    error(type.loc, std::format("width {} is out of range", literal));
    return SemType::error();
  }
  return type.kind == TypeKind::Bits ? SemType::bits(width) : SemType::floating(width);
}

void Checker::requireAssignable(SourceLoc loc, const SemType& expected, const SemType& actual,
                       std::string_view what) {
  if (expected.isError() || actual.isError()) {
    return;
  }
  if (expected.kind != actual.kind) {
    error(loc, std::format("{} expects {} but got {}", what, describe(expected),
                           describe(actual)));
    return;
  }
  if (!expected.isSized()) {
    return;
  }
  if (syms_.provablyEqual(expected.width, actual.width)) {
    return;
  }
  // Two widths that are both concrete and different is a definite error. When
  // either is symbolic, the mismatch is reported all the same: an unprovable
  // width is exactly the case where a silent truncation would hide.
  error(loc, std::format("{} expects {} but got {}", what, describe(expected),
                         describe(actual)));
}

// -- expressions ----------------------------------------------------------

/// The symbolic value of a compile-time integer expression. Only meaningful
/// when checkExpr said the expression is an Int.
SymId Checker::intValueOf(const Expr& expr, Env& env) {
  switch (expr.kind) {
    case ExprKind::Integer:
      return syms_.constant(expr.integer);
    case ExprKind::Name: {
      const auto it = env.find(expr.name);
      if (it != env.end() && it->second.value.valid()) {
        return it->second.value;
      }
      return syms_.unknown();
    }
    case ExprKind::Unary: {
      const SymId operand = intValueOf(*expr.args[0], env);
      switch (expr.unaryOp) {
        case UnaryOp::Negate:
          return syms_.unary(SymOp::Negate, operand);
        case UnaryOp::BitNot:
          return syms_.unary(SymOp::Not, operand);
        case UnaryOp::LogicalNot:
          return syms_.binary(SymOp::Equal, operand, syms_.constant(0));
      }
      return syms_.unknown();
    }
    case ExprKind::Binary: {
      const SymId lhs = intValueOf(*expr.args[0], env);
      const SymId rhs = intValueOf(*expr.args[1], env);
      return syms_.binary(toSymOp(expr.binaryOp), lhs, rhs);
    }
    case ExprKind::Conditional:
      return syms_.select(intValueOf(*expr.args[0], env), intValueOf(*expr.args[1], env),
                          intValueOf(*expr.args[2], env));
    case ExprKind::Call:
      // A helper's return value is computed at lift time; the checker only
      // knows its type.
      return syms_.unknown();
    default:
      return syms_.unknown();
  }
}

[[nodiscard]] SymOp Checker::toSymOp(BinaryOp op) noexcept {
  switch (op) {
    case BinaryOp::Add:
      return SymOp::Add;
    case BinaryOp::Sub:
      return SymOp::Sub;
    case BinaryOp::Mul:
      return SymOp::Mul;
    case BinaryOp::DivU:
      return SymOp::DivU;
    case BinaryOp::RemU:
      return SymOp::RemU;
    case BinaryOp::And:
      return SymOp::And;
    case BinaryOp::Or:
      return SymOp::Or;
    case BinaryOp::Xor:
      return SymOp::Xor;
    case BinaryOp::Shl:
      return SymOp::Shl;
    case BinaryOp::ShrU:
      return SymOp::ShrU;
    case BinaryOp::ShrS:
      return SymOp::ShrS;
    case BinaryOp::Equal:
      return SymOp::Equal;
    case BinaryOp::NotEqual:
      return SymOp::NotEqual;
    case BinaryOp::LessU:
      return SymOp::LessU;
    case BinaryOp::LessS:
      return SymOp::LessS;
    default:
      // The remaining comparisons and the logical connectives are modelled as
      // unknown rather than approximated: a wrong fold here would silently
      // change a width.
      return SymOp::Add;
  }
}

SemType Checker::checkExpr(const Expr& expr, Env& env) {
  switch (expr.kind) {
    case ExprKind::Integer:
      return SemType::integer();

    case ExprKind::String:
      return SemType::str();

    case ExprKind::Name: {
      const auto local = env.find(expr.name);
      if (local != env.end()) {
        return local->second.type;
      }
      const auto named = checked_->namedRegs.find(expr.name);
      if (named != checked_->namedRegs.end()) {
        const il::RegisterInfo& info = checked_->registers[named->second];
        return info.regClass == il::RegClass::Flags
                   ? SemType::flags()
                   : SemType::bits(syms_.constant(info.bits));
      }
      error(expr.loc, std::format("unknown name '{}'", expr.name));
      return SemType::error();
    }

    case ExprKind::Unary: {
      const SemType operand = checkExpr(*expr.args[0], env);
      if (operand.isError()) {
        return operand;
      }
      if (expr.unaryOp == UnaryOp::LogicalNot) {
        if (operand.kind == SemKind::Int) {
          return SemType::integer();
        }
        if (operand.kind == SemKind::Bits && isOneBit(operand.width)) {
          return operand;
        }
        error(expr.loc, std::format("'!' needs a compile-time integer or bits(1) but got {}",
                                    describe(operand)));
        return SemType::error();
      }
      if (operand.kind != SemKind::Int && operand.kind != SemKind::Bits) {
        error(expr.loc, std::format("'{}' needs an integer but got {}",
                                    toString(expr.unaryOp), describe(operand)));
        return SemType::error();
      }
      return operand;
    }

    case ExprKind::Binary:
      return checkBinary(expr, env);

    case ExprKind::Conditional: {
      const SemType condition = checkExpr(*expr.args[0], env);
      if (!condition.isError() && condition.kind != SemKind::Int) {
        error(expr.loc,
              std::format("'? :' decides at lift time and needs a compile-time condition, but "
                          "this is {}; use `select` to choose between two runtime values",
                          describe(condition)));
      }
      const SemType ifTrue = checkExpr(*expr.args[1], env);
      const SemType ifFalse = checkExpr(*expr.args[2], env);
      if (ifTrue.isError() || ifFalse.isError()) {
        return SemType::error();
      }
      if (ifTrue.kind != ifFalse.kind) {
        error(expr.loc, std::format("the arms of '? :' are {} and {}", describe(ifTrue),
                                    describe(ifFalse)));
        return SemType::error();
      }
      if (!ifTrue.isSized()) {
        return ifTrue;
      }
      // The chosen width follows the condition, which is known at lift time.
      const SymId width = syms_.select(intValueOf(*expr.args[0], env), ifTrue.width,
                                       ifFalse.width);
      return ifTrue.kind == SemKind::Bits ? SemType::bits(width) : SemType::floating(width);
    }

    case ExprKind::Index:
    case ExprKind::Member: {
      SymId width;
      if (!resolveRegFileAccess(expr, env, width)) {
        return SemType::error();
      }
      return SemType::bits(width);
    }

    case ExprKind::Call:
      return checkCall(expr, env);

    case ExprKind::ForLanes: {
      const SemType loTy = checkExpr(*expr.args[0], env);
      const SemType hiTy = checkExpr(*expr.args[1], env);
      if (loTy.isError() || hiTy.isError()) {
        return SemType::error();
      }
      if (loTy.kind != SemKind::Int || hiTy.kind != SemKind::Int) {
        error(expr.loc, "'for' bounds must be compile-time integers");
        return SemType::error();
      }
      uint64_t lo = 0;
      uint64_t hi = 0;
      if (!syms_.asConstant(intValueOf(*expr.args[0], env), lo) ||
          !syms_.asConstant(intValueOf(*expr.args[1], env), hi)) {
        error(expr.loc, "'for' bounds must be constant compile-time integers");
        return SemType::error();
      }
      if (lo >= hi || hi - lo > 64) {
        error(expr.loc,
              std::format("'for' range {}..{} must have 1..64 iterations", lo, hi));
        return SemType::error();
      }
      const auto saved = env.find(expr.name);
      const bool hadSaved = saved != env.end();
      const Binding savedBinding = hadSaved ? saved->second : Binding{};

      SymId laneWidth;
      bool hasLaneWidth = false;
      bool ok = true;
      for (uint64_t k = lo; k < hi; ++k) {
        Binding iter;
        iter.type = SemType::integer();
        iter.value = syms_.constant(k);
        iter.hasRange = true;
        iter.rangeLow = k;
        iter.rangeHigh = k;
        env[expr.name] = iter;

        const SemType bodyTy = checkExpr(*expr.args[2], env);
        if (bodyTy.isError()) {
          ok = false;
          break;
        }
        if (bodyTy.kind != SemKind::Bits) {
          error(expr.args[2]->loc,
                std::format("'for' lane body must produce bits(...) but got {}",
                            describe(bodyTy)));
          ok = false;
          break;
        }
        if (!hasLaneWidth) {
          laneWidth = bodyTy.width;
          hasLaneWidth = true;
        } else if (!syms_.provablyEqual(laneWidth, bodyTy.width)) {
          error(expr.args[2]->loc, "'for' lane iterations produced different bit widths");
          ok = false;
          break;
        }
      }
      if (hadSaved) {
        env[expr.name] = savedBinding;
      } else {
        env.erase(expr.name);
      }
      if (!ok || !hasLaneWidth) {
        return SemType::error();
      }
      return SemType::bits(syms_.binary(SymOp::Mul, syms_.constant(hi - lo), laneWidth));
    }
  }
  return SemType::error();
}

[[nodiscard]] bool Checker::isOneBit(SymId width) const {
  uint64_t value = 0;
  return syms_.asConstant(width, value) && value == 1;
}

SemType Checker::checkBinary(const Expr& expr, Env& env) {
  const SemType lhs = checkExpr(*expr.args[0], env);
  const SemType rhs = checkExpr(*expr.args[1], env);
  if (lhs.isError() || rhs.isError()) {
    return SemType::error();
  }

  const BinaryOp op = expr.binaryOp;
  const bool isComparison =
      op == BinaryOp::Equal || op == BinaryOp::NotEqual || op == BinaryOp::LessU ||
      op == BinaryOp::LessEqualU || op == BinaryOp::LessS || op == BinaryOp::LessEqualS ||
      op == BinaryOp::GreaterU || op == BinaryOp::GreaterEqualU || op == BinaryOp::GreaterS ||
      op == BinaryOp::GreaterEqualS;
  const bool isLogical = op == BinaryOp::LogicalAnd || op == BinaryOp::LogicalOr;

  if (isLogical) {
    // Short-circuit connectives have no IL equivalent, so they are compile-time
    // only. A runtime conjunction is `a & b` on two bits(1) values.
    if (lhs.kind != SemKind::Int || rhs.kind != SemKind::Int) {
      error(expr.loc,
            std::format("'{}' is compile-time only; use '&' or '|' on bits(1) for a runtime "
                        "condition",
                        toString(op)));
      return SemType::error();
    }
    return SemType::integer();
  }

  if (lhs.kind == SemKind::Int && rhs.kind == SemKind::Int) {
    return SemType::integer();
  }

  if (lhs.kind == SemKind::Float || rhs.kind == SemKind::Float) {
    // Float arithmetic has explicit builtins so that rounding is never
    // implied by an operator.
    error(expr.loc,
          std::format("'{}' does not apply to floats; use fadd, fsub, fmul, fdiv or the fcmp "
                      "builtins",
                      toString(op)));
    return SemType::error();
  }

  if (lhs.kind != SemKind::Bits || rhs.kind != SemKind::Bits) {
    error(expr.loc, std::format("'{}' cannot combine {} with {}", toString(op),
                                describe(lhs), describe(rhs)));
    return SemType::error();
  }

  // A shift amount is allowed to be a compile-time integer; everything else
  // must agree in width. Mixing widths silently is how a 32-bit value ends up
  // in a 64-bit register with the top half undefined.
  const bool isShift =
      op == BinaryOp::Shl || op == BinaryOp::ShrU || op == BinaryOp::ShrS;
  if (!syms_.provablyEqual(lhs.width, rhs.width)) {
    error(expr.loc,
          std::format("'{}' needs operands of one width but got {} and {}", toString(op),
                      describe(lhs), describe(rhs)));
    return SemType::error();
  }
  (void)isShift;

  return isComparison ? SemType::bits(syms_.constant(1)) : lhs;
}

// -- calls ----------------------------------------------------------------

SemType Checker::checkCall(const Expr& expr, Env& env) {
  Builtin builtin = Builtin::Count;
  if (lookupBuiltin(expr.name, builtin)) {
    return checkBuiltinCall(builtin, expr, env);
  }

  const auto it = functions_.find(expr.name);
  if (it == functions_.end()) {
    error(expr.loc, std::format("unknown function '{}'", expr.name));
    return SemType::error();
  }
  const FnDecl& callee = *it->second;
  if (expr.args.size() != callee.params.size()) {
    error(expr.loc, std::format("'{}' takes {} arguments but got {}", callee.name,
                                callee.params.size(), expr.args.size()));
    return SemType::error();
  }

  // Dependent parameter types are resolved by evaluating the callee's declared
  // types in an environment bound to the actual arguments, which is what makes
  // `fn write_gpr(n: int, sf: int, v: bits(32 << sf))` work.
  Env callEnv;
  for (std::size_t index = 0; index < callee.params.size(); ++index) {
    const ParamDecl& param = callee.params[index];
    const SemType actual = checkExpr(*expr.args[index], env);
    Binding binding;
    binding.type = actual;
    if (actual.kind == SemKind::Int) {
      binding.value = intValueOf(*expr.args[index], env);
      binding.hasRange =
          rangeOf(*expr.args[index], env, binding.rangeLow, binding.rangeHigh);
    }
    callEnv[param.name] = binding;

    const SemType expected = evalType(param.type, callEnv);
    requireAssignable(expr.args[index]->loc, expected, actual,
                      std::format("argument '{}' of '{}'", param.name, callee.name));

    // A declared bound is a promise the callee's body relies on, so it is
    // checked here rather than trusted.
    if (param.type.hasRange && actual.kind == SemKind::Int) {
      if (!binding.hasRange) {
        warn(expr.args[index]->loc,
             std::format("cannot show that argument '{}' of '{}' stays within {}..{}",
                         param.name, callee.name, param.type.rangeLow, param.type.rangeHigh));
      } else if (binding.rangeLow < param.type.rangeLow ||
                 binding.rangeHigh > param.type.rangeHigh) {
        error(expr.args[index]->loc,
              std::format("argument '{}' of '{}' ranges over {}..{} but the parameter accepts "
                          "{}..{}",
                          param.name, callee.name, binding.rangeLow, binding.rangeHigh,
                          param.type.rangeLow, param.type.rangeHigh));
      }
    }
  }
  return evalType(callee.result, callEnv);
}

}  // namespace xdec::spec::check_detail
