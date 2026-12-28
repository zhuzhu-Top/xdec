// Spec DSL Checker: builtin intrinsic semantic validation.
#include "check_internal.h"

#include <algorithm>
#include <format>

namespace xdec::spec::check_detail {

SemType Checker::checkBuiltinCall(Builtin builtin, const Expr& expr, Env& env) {
  const BuiltinInfo& info = builtinInfo(builtin);
  const std::size_t count = expr.args.size();
  if (count < info.minArity || (info.maxArity != 0xFF && count > info.maxArity)) {
    if (info.maxArity == 0xFF) {
      error(expr.loc, std::format("'{}' takes at least {} arguments but got {}", info.text,
                                  info.minArity, count));
    } else {
      error(expr.loc, std::format("'{}' takes {} arguments but got {}", info.text,
                                  info.minArity, count));
    }
    return SemType::error();
  }

  std::vector<SemType> types;
  types.reserve(count);
  for (const ExprPtr& argument : expr.args) {
    types.push_back(checkExpr(*argument, env));
  }
  for (const SemType& type : types) {
    if (type.isError()) {
      return SemType::error();
    }
  }

  const auto requireKind = [&](std::size_t index, SemKind kind, std::string_view what) {
    if (types[index].kind != kind) {
      error(expr.args[index]->loc,
            std::format("argument {} of '{}' must be {} but is {}", index + 1, info.text,
                        what, describe(types[index])));
      return false;
    }
    return true;
  };
  const auto requireInt = [&](std::size_t index) {
    return requireKind(index, SemKind::Int, "a compile-time integer");
  };
  const auto requireBits = [&](std::size_t index) {
    return requireKind(index, SemKind::Bits, "a bits value");
  };
  const auto requireFloat = [&](std::size_t index) {
    return requireKind(index, SemKind::Float, "a float value");
  };
  const auto requireFlags = [&](std::size_t index) {
    return requireKind(index, SemKind::Flags, "a flags value");
  };
  const auto requireStr = [&](std::size_t index) {
    return requireKind(index, SemKind::Str, "a string literal");
  };
  const auto requireOneBit = [&](std::size_t index) {
    if (!requireBits(index)) {
      return false;
    }
    if (!isOneBit(types[index].width)) {
      error(expr.args[index]->loc,
            std::format("argument {} of '{}' must be bits(1) but is {}", index + 1,
                        info.text, describe(types[index])));
      return false;
    }
    return true;
  };
  const auto sameWidth = [&](std::size_t a, std::size_t b) {
    if (!syms_.provablyEqual(types[a].width, types[b].width)) {
      error(expr.loc, std::format("'{}' needs operands of one width but got {} and {}",
                                  info.text, describe(types[a]), describe(types[b])));
      return false;
    }
    return true;
  };
  /// The declared width argument, plus a range check when it is a literal.
  const auto widthArgument = [&](std::size_t index) {
    const SymId width = intValueOf(*expr.args[index], env);
    uint64_t literal = 0;
    if (syms_.asConstant(width, literal) && (literal == 0 || literal > 2048)) {
      error(expr.args[index]->loc, std::format("width {} is out of range", literal));
    }
    return width;
  };
  /// Rejects a resize that goes the wrong way, when both widths are literal.
  const auto checkResize = [&](std::size_t from, SymId to, bool widening) {
    uint64_t source = 0;
    uint64_t target = 0;
    if (!syms_.asConstant(types[from].width, source) || !syms_.asConstant(to, target)) {
      return;
    }
    if (widening && target < source) {
      error(expr.loc, std::format("'{}' cannot narrow {} bits to {}", info.text, source,
                                  target));
    }
    if (!widening && target > source) {
      error(expr.loc, std::format("'{}' cannot widen {} bits to {}", info.text, source,
                                  target));
    }
  };

  switch (builtin) {
    case Builtin::ZExt:
    case Builtin::SExt: {
      if (!requireBits(0) || !requireInt(1)) {
        return SemType::error();
      }
      const SymId width = widthArgument(1);
      checkResize(0, width, /*widening=*/true);
      return SemType::bits(width);
    }
    case Builtin::Trunc: {
      if (!requireBits(0) || !requireInt(1)) {
        return SemType::error();
      }
      const SymId width = widthArgument(1);
      checkResize(0, width, /*widening=*/false);
      return SemType::bits(width);
    }
    case Builtin::BitcastInt: {
      if (types[0].kind != SemKind::Bits && types[0].kind != SemKind::Float) {
        error(expr.loc, "bitcast_int needs a bits or float value");
        return SemType::error();
      }
      if (!requireInt(1)) {
        return SemType::error();
      }
      return SemType::bits(widthArgument(1));
    }
    case Builtin::BitcastFloat: {
      if (types[0].kind != SemKind::Bits && types[0].kind != SemKind::Float) {
        error(expr.loc, "bitcast_float needs a bits or float value");
        return SemType::error();
      }
      if (!requireInt(1)) {
        return SemType::error();
      }
      return SemType::floating(widthArgument(1));
    }
    case Builtin::Extract: {
      if (!requireBits(0) || !requireInt(1) || !requireInt(2)) {
        return SemType::error();
      }
      const SymId low = intValueOf(*expr.args[1], env);
      const SymId width = widthArgument(2);
      uint64_t lowValue = 0;
      uint64_t widthValue = 0;
      uint64_t sourceValue = 0;
      if (syms_.asConstant(low, lowValue) && syms_.asConstant(width, widthValue) &&
          syms_.asConstant(types[0].width, sourceValue) &&
          lowValue + widthValue > sourceValue) {
        error(expr.loc, std::format("extract reads bits {}..{} of a {} bit value", lowValue,
                                    lowValue + widthValue - 1, sourceValue));
      }
      return SemType::bits(width);
    }
    case Builtin::Concat: {
      if (!requireBits(0) || !requireBits(1)) {
        return SemType::error();
      }
      return SemType::bits(syms_.binary(SymOp::Add, types[0].width, types[1].width));
    }
    case Builtin::Select: {
      if (!requireOneBit(0) || !requireBits(1) || !requireBits(2) || !sameWidth(1, 2)) {
        return SemType::error();
      }
      return types[1];
    }
    case Builtin::SelectFlags: {
      // Separate from Select because a flag bundle has no width, so the
      // width-agreement check that makes Select safe cannot be applied to it.
      if (!requireOneBit(0) || !requireFlags(1) || !requireFlags(2)) {
        return SemType::error();
      }
      return SemType::flags();
    }
    case Builtin::Clz:
    case Builtin::Ctz:
    case Builtin::PopCount:
    case Builtin::ByteSwap:
    case Builtin::BitReverse: {
      if (!requireBits(0)) {
        return SemType::error();
      }
      return types[0];
    }
    case Builtin::RotR:
    case Builtin::RotL:
    case Builtin::MulHiU:
    case Builtin::MulHiS: {
      if (!requireBits(0) || !requireBits(1) || !sameWidth(0, 1)) {
        return SemType::error();
      }
      return types[0];
    }
    case Builtin::FlagDefAdd:
    case Builtin::FlagDefSub: {
      if (!requireBits(0) || !requireBits(1) || !sameWidth(0, 1)) {
        return SemType::error();
      }
      return SemType::flags();
    }
    case Builtin::FlagDefAdc:
    case Builtin::FlagDefSbc: {
      if (!requireBits(0) || !requireBits(1) || !sameWidth(0, 1) || !requireOneBit(2)) {
        return SemType::error();
      }
      return SemType::flags();
    }
    case Builtin::FlagConst:
    case Builtin::FlagDefLogic: {
      if (!requireBits(0)) {
        return SemType::error();
      }
      return SemType::flags();
    }
    case Builtin::Cond: {
      if (!requireFlags(0) || !requireInt(1)) {
        return SemType::error();
      }
      // A condition code must be known when the instruction is decoded: the IL
      // stores it in the node, not as an operand.
      const SymId code = intValueOf(*expr.args[1], env);
      uint64_t value = 0;
      if (!syms_.asConstant(code, value)) {
        if (syms_.isUnknown(code)) {
          error(expr.args[1]->loc,
                "a condition code must be computable from the decoded fields");
        }
      } else if (value >= static_cast<uint64_t>(il::ConditionCode::Count)) {
        error(expr.args[1]->loc, std::format("condition code {} is out of range", value));
      }
      return SemType::bits(syms_.constant(1));
    }
    case Builtin::FlagBit: {
      if (!requireFlags(0) || !requireInt(1)) {
        return SemType::error();
      }
      const SymId bit = intValueOf(*expr.args[1], env);
      uint64_t value = 0;
      if (syms_.asConstant(bit, value) &&
          value >= static_cast<uint64_t>(il::FlagBitIndex::Count)) {
        error(expr.args[1]->loc, std::format("flag bit {} is out of range", value));
      }
      return SemType::bits(syms_.constant(1));
    }
    case Builtin::Imm: {
      if (!requireInt(0) || !requireInt(1)) {
        return SemType::error();
      }
      const SymId width = widthArgument(1);
      // A literal that does not fit the width it is given is a spec bug: the
      // IL would silently truncate it.
      uint64_t value = 0;
      uint64_t widthValue = 0;
      if (syms_.asConstant(intValueOf(*expr.args[0], env), value) &&
          syms_.asConstant(width, widthValue) && widthValue < 64 &&
          value > lowMask(static_cast<unsigned>(widthValue))) {
        error(expr.loc, std::format("{} does not fit in {} bits", value, widthValue));
      }
      return SemType::bits(width);
    }
    case Builtin::Undef: {
      if (!requireInt(0)) {
        return SemType::error();
      }
      return SemType::bits(widthArgument(0));
    }
    case Builtin::Load: {
      if (!requireBits(0) || !requireInt(1)) {
        return SemType::error();
      }
      requirePointerWidth(expr.args[0]->loc, types[0], "a load address");
      return SemType::bits(widthArgument(1));
    }
    case Builtin::FAdd:
    case Builtin::FSub:
    case Builtin::FMul:
    case Builtin::FDiv: {
      if (!requireFloat(0) || !requireFloat(1) || !sameWidth(0, 1)) {
        return SemType::error();
      }
      return types[0];
    }
    case Builtin::FMulAdd: {
      if (!requireFloat(0) || !requireFloat(1) || !requireFloat(2) || !sameWidth(0, 1) ||
          !sameWidth(0, 2)) {
        return SemType::error();
      }
      return types[0];
    }
    case Builtin::FNeg:
    case Builtin::FAbs:
    case Builtin::FSqrt:
    case Builtin::FCeil: {
      if (!requireFloat(0)) {
        return SemType::error();
      }
      return types[0];
    }
    case Builtin::FCmpEq:
    case Builtin::FCmpLt:
    case Builtin::FCmpLe:
    case Builtin::FCmpUno: {
      if (!requireFloat(0) || !requireFloat(1) || !sameWidth(0, 1)) {
        return SemType::error();
      }
      return SemType::bits(syms_.constant(1));
    }
    case Builtin::IntToFpS:
    case Builtin::IntToFpU: {
      if (!requireBits(0) || !requireInt(1)) {
        return SemType::error();
      }
      return SemType::floating(widthArgument(1));
    }
    case Builtin::FpToIntS:
    case Builtin::FpToIntU: {
      if (!requireFloat(0) || !requireInt(1)) {
        return SemType::error();
      }
      return SemType::bits(widthArgument(1));
    }
    case Builtin::FpConvert: {
      if (!requireFloat(0) || !requireInt(1)) {
        return SemType::error();
      }
      return SemType::floating(widthArgument(1));
    }
    case Builtin::SExtInt:
    case Builtin::HighestBitInt:
    case Builtin::OnesInt: {
      for (std::size_t index = 0; index < count; ++index) {
        if (!requireInt(index)) {
          return SemType::error();
        }
      }
      return SemType::integer();
    }
    case Builtin::RorInt:
    case Builtin::ReplicateInt: {
      for (std::size_t index = 0; index < count; ++index) {
        if (!requireInt(index)) {
          return SemType::error();
        }
      }
      return SemType::integer();
    }
    case Builtin::Store: {
      if (!requireBits(0)) {
        return SemType::error();
      }
      requirePointerWidth(expr.args[0]->loc, types[0], "a store address");
      if (types[1].kind != SemKind::Bits && types[1].kind != SemKind::Float) {
        error(expr.args[1]->loc, "a store value must be a bits or float value");
        return SemType::error();
      }
      return SemType::voidType();
    }
    case Builtin::Branch:
    case Builtin::Call: {
      if (!requireInt(0)) {
        return SemType::error();
      }
      return SemType::voidType();
    }
    case Builtin::CondBranch: {
      if (!requireOneBit(0) || !requireInt(1) || !requireInt(2)) {
        return SemType::error();
      }
      return SemType::voidType();
    }
    case Builtin::IndirectBranch:
    case Builtin::IndirectCall: {
      if (!requireBits(0)) {
        return SemType::error();
      }
      requirePointerWidth(expr.args[0]->loc, types[0], "a computed target");
      return SemType::voidType();
    }
    case Builtin::Return:
    case Builtin::Nop:
    case Builtin::Unreachable:
      return SemType::voidType();
    case Builtin::Intrinsic: {
      if (!requireStr(0)) {
        return SemType::error();
      }
      for (std::size_t index = 1; index < count; ++index) {
        if (types[index].kind == SemKind::Str || types[index].kind == SemKind::Void) {
          error(expr.args[index]->loc, "an intrinsic argument must be a value");
          return SemType::error();
        }
      }
      return SemType::voidType();
    }
    case Builtin::IntrinsicValue:
    case Builtin::PureIntrinsic: {
      if (!requireStr(0) || !requireInt(1)) {
        return SemType::error();
      }
      for (std::size_t index = 2; index < count; ++index) {
        if (types[index].kind == SemKind::Str || types[index].kind == SemKind::Void) {
          error(expr.args[index]->loc, "an intrinsic argument must be a value");
          return SemType::error();
        }
      }
      return SemType::bits(widthArgument(1));
    }
    case Builtin::Unimplemented: {
      if (!requireStr(0)) {
        return SemType::error();
      }
      return SemType::voidType();
    }
    case Builtin::Count:
      break;
  }
  return SemType::error();
}

}  // namespace xdec::spec::check_detail
