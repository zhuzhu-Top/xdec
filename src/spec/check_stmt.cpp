// Spec DSL Checker: statements, assignment targets, register-file access, refinement & ranges.
#include "check_internal.h"

#include <algorithm>
#include <format>
#include <limits>

namespace xdec::spec::check_detail {

void Checker::checkBody(const std::vector<StmtPtr>& body, Env& env) {
  for (const StmtPtr& statement : body) {
    checkStmt(*statement, env);
  }
}

void Checker::checkStmt(const Stmt& statement, Env& env) {
  switch (statement.kind) {
    case StmtKind::Let: {
      const SemType type = checkExpr(*statement.value, env);
      if (type.kind == SemKind::Void) {
        error(statement.loc, "cannot bind the result of something that produces no value");
      }
      if (reservedNames().contains(statement.name)) {
        error(statement.loc, std::format("'{}' is a reserved name", statement.name));
      }
      Binding binding;
      binding.type = type;
      if (type.kind == SemKind::Int) {
        binding.value = intValueOf(*statement.value, env);
      }
      // Shadowing is allowed and useful (`let a = ...; let a = trunc(a, 32);`)
      // but a rebind of a decoded field would silently change what the asm
      // template prints, so that is refused.
      if (fieldBits_.contains(statement.name)) {
        error(statement.loc,
              std::format("'{}' is a decoded field and cannot be rebound", statement.name));
      }
      env[statement.name] = binding;
      break;
    }

    case StmtKind::Assign: {
      const SemType valueType = checkExpr(*statement.value, env);
      checkAssignTarget(*statement.target, valueType, env);
      break;
    }

    case StmtKind::Effect: {
      if (statement.value->kind != ExprKind::Call) {
        error(statement.loc, "a statement must be an assignment, a let, or a call");
        break;
      }
      const SemType type = checkExpr(*statement.value, env);
      if (!type.isError() && type.kind != SemKind::Void) {
        // Discarding a value silently is how a semantics rule ends up doing
        // nothing at all.
        warn(statement.loc,
             std::format("the result of '{}' is discarded", statement.value->name));
      }
      break;
    }

    case StmtKind::If: {
      const SemType conditionType = checkExpr(*statement.value, env);
      if (!conditionType.isError() && conditionType.kind != SemKind::Int) {
        error(statement.loc,
              std::format("`if` decides at lift time and needs a compile-time condition, but "
                          "this is {}; use `select` for a value or `cbranch` for control flow",
                          describe(conditionType)));
      }

      // Refining the environment inside the branches is what lets a rule
      // declare `bits(32 << sf)` and still return a concrete `bits(64)` under
      // `if sf == 1`.
      Env thenEnv = env;
      Env elseEnv = env;
      applyRefinement(*statement.value, /*positive=*/true, thenEnv);
      applyRefinement(*statement.value, /*positive=*/false, elseEnv);
      checkBody(statement.thenBody, thenEnv);
      checkBody(statement.elseBody, elseEnv);
      break;
    }

    case StmtKind::Return: {
      if (currentReturn_ == nullptr) {
        error(statement.loc, "`return` outside a function");
        break;
      }
      const bool wantsValue = currentReturn_->kind != TypeKind::Void;
      if (!wantsValue) {
        if (statement.value != nullptr) {
          error(statement.loc, "this function returns nothing");
        }
        break;
      }
      if (statement.value == nullptr) {
        error(statement.loc, "expected a return value");
        break;
      }
      const SemType actual = checkExpr(*statement.value, env);
      // Re-evaluated here rather than once per function: under a refined
      // environment `bits(32 << sf)` may have become `bits(64)`.
      const SemType expected = evalType(*currentReturn_, env);
      requireAssignable(statement.loc, expected, actual, "return value");
      break;
    }
  }
}

void Checker::checkAssignTarget(const Expr& target, const SemType& valueType, Env& env) {
  switch (target.kind) {
    case ExprKind::Name: {
      const auto named = checked_->namedRegs.find(target.name);
      if (named == checked_->namedRegs.end()) {
        if (env.contains(target.name)) {
          error(target.loc,
                std::format("'{}' is a value, not a register; only registers and memory can "
                            "be assigned",
                            target.name));
        } else {
          error(target.loc, std::format("unknown register '{}'", target.name));
        }
        return;
      }
      const il::RegisterInfo& info = checked_->registers[named->second];
      const SemType expected = info.regClass == il::RegClass::Flags
                                   ? SemType::flags()
                                   : SemType::bits(syms_.constant(info.bits));
      requireAssignable(target.loc, expected, valueType,
                        std::format("write to '{}'", target.name));
      return;
    }

    case ExprKind::Index:
    case ExprKind::Member: {
      SymId width;
      if (!resolveRegFileAccess(target, env, width)) {
        return;
      }
      requireAssignable(target.loc, SemType::bits(width), valueType, "register write");
      return;
    }

    default:
      error(target.loc, "only a register or a register file element can be assigned");
      return;
  }
}

/// Resolves `file[index]` and `file[index].view` and yields the accessed width.
bool Checker::resolveRegFileAccess(const Expr& expr, Env& env, SymId& width) {
  const Expr* indexExpr = &expr;
  const RegViewDecl* view = nullptr;
  std::string viewName;

  if (expr.kind == ExprKind::Member) {
    viewName = expr.name;
    indexExpr = expr.args[0].get();
  }
  if (indexExpr->kind != ExprKind::Index) {
    error(expr.loc, "expected a register file element such as `gpr[n]`");
    return false;
  }
  const Expr& base = *indexExpr->args[0];
  if (base.kind != ExprKind::Name) {
    error(base.loc, "expected a register file name");
    return false;
  }

  const RegFileDecl* file = nullptr;
  for (const RegFileDecl& candidate : module_.arch.regFiles) {
    if (candidate.name == base.name) {
      file = &candidate;
      break;
    }
  }
  if (file == nullptr) {
    error(base.loc, std::format("unknown register file '{}'", base.name));
    return false;
  }

  const SemType indexType = checkExpr(*indexExpr->args[1], env);
  if (!indexType.isError() && indexType.kind != SemKind::Int) {
    error(indexExpr->args[1]->loc,
          std::format("a register index must be a compile-time integer but is {}",
                      describe(indexType)));
  } else if (indexType.kind == SemKind::Int) {
    // An index that can reach past the end of the file is a spec bug, not a
    // runtime condition, so it is caught here. A 5-bit field indexing a
    // 32-register file is provably in range and passes silently.
    uint64_t low = 0;
    uint64_t high = 0;
    if (rangeOf(*indexExpr->args[1], env, low, high)) {
      if (high >= file->count) {
        error(indexExpr->args[1]->loc,
              std::format("register index ranges over {}..{} but '{}' has {} registers", low,
                          high, file->name, file->count));
      }
    } else {
      warn(indexExpr->args[1]->loc,
           std::format("cannot show that this index stays inside '{}'; declare the parameter "
                       "as int(0..{})",
                       file->name, file->count - 1));
    }
  }

  if (viewName.empty()) {
    width = syms_.constant(file->bits);
    return true;
  }
  for (const RegViewDecl& candidate : file->views) {
    if (candidate.name == viewName) {
      view = &candidate;
      break;
    }
  }
  if (view == nullptr) {
    error(expr.loc,
          std::format("register file '{}' has no view '{}'", file->name, viewName));
    return false;
  }
  width = syms_.constant(view->bits);
  return true;
}

/// Refines `env` by any `name == literal` fact the condition implies.
void Checker::applyRefinement(const Expr& condition, bool positive, Env& env) {
  if (condition.kind != ExprKind::Binary) {
    return;
  }
  const BinaryOp op = condition.binaryOp;
  const bool isEqual = op == BinaryOp::Equal;
  const bool isNotEqual = op == BinaryOp::NotEqual;
  if (!isEqual && !isNotEqual) {
    return;
  }
  // The fact we can use is "the name equals the literal", which the positive
  // branch of `==` and the negative branch of `!=` both give.
  const bool asserts = positive == isEqual;

  const Expr* nameSide = condition.args[0].get();
  const Expr* literalSide = condition.args[1].get();
  if (nameSide->kind != ExprKind::Name) {
    std::swap(nameSide, literalSide);
  }
  if (nameSide->kind != ExprKind::Name || literalSide->kind != ExprKind::Integer) {
    return;
  }

  const auto it = env.find(nameSide->name);
  if (it == env.end() || it->second.type.kind != SemKind::Int) {
    return;
  }
  // Only refine a name bound directly to a symbol; substituting into a derived
  // expression would need to solve for the symbol.
  const SymId bound = it->second.value;
  if (!bound.valid() || syms_.node(bound).op != SymOp::Symbol) {
    return;
  }
  const std::string symbolName{syms_.symbolName(syms_.node(bound).symbol)};

  uint64_t value = literalSide->integer;
  if (!asserts) {
    // "not this value" pins the name down only when the name has exactly two
    // possible values, which a one-bit field or an `int(0..1)` parameter does.
    const Binding& binding = it->second;
    if (!binding.hasRange || binding.rangeHigh - binding.rangeLow != 1) {
      return;
    }
    if (value == binding.rangeLow) {
      value = binding.rangeHigh;
    } else if (value == binding.rangeHigh) {
      value = binding.rangeLow;
    } else {
      return;
    }
  }

  substituteEnv(env, symbolName, value);
}

void Checker::substituteEnv(Env& env, std::string_view symbolName, uint64_t value) {
  for (auto& [name, binding] : env) {
    if (binding.value.valid()) {
      binding.value = syms_.substitute(binding.value, symbolName, value);
      uint64_t folded = 0;
      if (syms_.asConstant(binding.value, folded)) {
        binding.hasRange = true;
        binding.rangeLow = folded;
        binding.rangeHigh = folded;
      }
    }
    if (binding.type.isSized() && binding.type.width.valid()) {
      binding.type.width = syms_.substitute(binding.type.width, symbolName, value);
    }
  }
}

/// The values an integer expression can take, when that is known.
///
/// Arithmetic is followed through, because a lane index or a shift amount is
/// almost never a bare field: it is assembled from two or three of them.
/// Without this, every such argument would have to give up its declared
/// bound, and a declared bound the checker cannot verify is worse than none
/// at all.
bool Checker::rangeOf(const Expr& expr, Env& env, uint64_t& low, uint64_t& high) {
  if (expr.kind == ExprKind::Integer) {
    low = expr.integer;
    high = expr.integer;
    return true;
  }
  if (expr.kind == ExprKind::Name) {
    const auto it = env.find(expr.name);
    if (it != env.end() && it->second.hasRange) {
      low = it->second.rangeLow;
      high = it->second.rangeHigh;
      return true;
    }
  }
  uint64_t constant = 0;
  if (syms_.asConstant(intValueOf(expr, env), constant)) {
    low = constant;
    high = constant;
    return true;
  }
  if (expr.kind == ExprKind::Conditional) {
    // The condition is compile-time, but it need not be decided yet. Either
    // arm is reachable, so the bound has to cover both.
    uint64_t thenLow = 0;
    uint64_t thenHigh = 0;
    uint64_t elseLow = 0;
    uint64_t elseHigh = 0;
    if (rangeOf(*expr.args[1], env, thenLow, thenHigh) &&
        rangeOf(*expr.args[2], env, elseLow, elseHigh)) {
      low = std::min(thenLow, elseLow);
      high = std::max(thenHigh, elseHigh);
      return true;
    }
    return false;
  }
  if (expr.kind != ExprKind::Binary) return false;
  uint64_t leftLow = 0;
  uint64_t leftHigh = 0;
  uint64_t rightLow = 0;
  uint64_t rightHigh = 0;
  if (!rangeOf(*expr.args[0], env, leftLow, leftHigh) ||
      !rangeOf(*expr.args[1], env, rightLow, rightHigh)) {
    return false;
  }
  return binaryRange(expr.binaryOp, leftLow, leftHigh, rightLow, rightHigh,
                     low, high);
}

/// Every case here must refuse rather than wrap: a bound derived from an
/// overflowed product would be a false proof, which is the one outcome worse
/// than reporting that nothing could be proved.
bool Checker::binaryRange(BinaryOp op, uint64_t leftLow, uint64_t leftHigh,
                        uint64_t rightLow, uint64_t rightHigh, uint64_t& low,
                        uint64_t& high) {
  switch (op) {
    case BinaryOp::Add:
      if (leftHigh > UINT64_MAX - rightHigh) return false;
      low = leftLow + rightLow;
      high = leftHigh + rightHigh;
      return true;
    case BinaryOp::Sub:
      // Only provable when the result cannot go negative, since these are
      // unsigned quantities and a wrapped bound would be nonsense.
      if (leftLow < rightHigh) return false;
      low = leftLow - rightHigh;
      high = leftHigh - rightLow;
      return true;
    case BinaryOp::Mul:
      if (rightHigh != 0 && leftHigh > UINT64_MAX / rightHigh) return false;
      low = leftLow * rightLow;
      high = leftHigh * rightHigh;
      return true;
    case BinaryOp::Shl:
      if (rightHigh >= 64) return false;
      if (leftHigh > (UINT64_MAX >> rightHigh)) return false;
      low = leftLow << rightLow;
      high = leftHigh << rightHigh;
      return true;
    case BinaryOp::ShrU:
      low = leftLow >> std::min<uint64_t>(rightHigh, 63);
      high = leftHigh >> std::min<uint64_t>(rightLow, 63);
      return true;
    case BinaryOp::DivU:
      if (rightLow == 0) return false;
      low = leftLow / rightHigh;
      high = leftHigh / rightLow;
      return true;
    case BinaryOp::RemU:
      if (rightLow == 0) return false;
      low = 0;
      high = rightHigh - 1;
      return true;
    case BinaryOp::And:
      // A bitwise AND cannot exceed either operand, whatever the bits are.
      low = 0;
      high = std::min(leftHigh, rightHigh);
      return true;
    case BinaryOp::Or:
    case BinaryOp::Xor: {
      // Bounded by the next power of two above the larger operand, which is
      // exact when the operands occupy disjoint bit positions and safe when
      // they do not.
      const uint64_t larger = std::max(leftHigh, rightHigh);
      if (larger == UINT64_MAX) return false;
      uint64_t saturated = larger;
      saturated |= saturated >> 1;
      saturated |= saturated >> 2;
      saturated |= saturated >> 4;
      saturated |= saturated >> 8;
      saturated |= saturated >> 16;
      saturated |= saturated >> 32;
      low = 0;
      high = saturated;
      return true;
    }
    case BinaryOp::Equal:
    case BinaryOp::NotEqual:
    case BinaryOp::LessU:
    case BinaryOp::LessEqualU:
    case BinaryOp::LessS:
    case BinaryOp::LessEqualS:
    case BinaryOp::GreaterU:
    case BinaryOp::GreaterEqualU:
    case BinaryOp::GreaterS:
    case BinaryOp::GreaterEqualS:
    case BinaryOp::LogicalAnd:
    case BinaryOp::LogicalOr:
      low = 0;
      high = 1;
      return true;
    default:
      return false;
  }
}

// -- types ----------------------------------------------------------------

}  // namespace xdec::spec::check_detail
