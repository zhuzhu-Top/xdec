// Lightweight LLVM-style declarative expression pattern matchers for xdec IL.
//
// Keeps structural idioms (rotates, sign-extends, bit-splits, concat/extract
// folds) concise, self-documenting, and commutative-safe without deeply nested
// manual `expr.op == ... && expr.operandCount == 2` boilerplate.
#pragma once

#include <cstdint>

#include "xdec/il/function.h"

namespace xdec::passes::pat {

template <typename Matcher>
[[nodiscard]] inline bool match(const il::Function& fn, il::ExprId id, const Matcher& m) {
  return id.valid() && m(fn, id);
}

struct AnyMatcher {
  il::ExprId& out;
  bool operator()(const il::Function& /*fn*/, il::ExprId id) const noexcept {
    out = id;
    return true;
  }
};
[[nodiscard]] inline AnyMatcher m_Any(il::ExprId& out) noexcept { return AnyMatcher{out}; }

struct SpecificMatcher {
  il::ExprId expected;
  bool operator()(const il::Function& /*fn*/, il::ExprId id) const noexcept {
    return id == expected;
  }
};
[[nodiscard]] inline SpecificMatcher m_Specific(il::ExprId expected) noexcept {
  return SpecificMatcher{expected};
}

struct ConstMatcher {
  uint64_t& out;
  bool operator()(const il::Function& fn, il::ExprId id) const {
    return fn.asConstant(id, out);
  }
};
[[nodiscard]] inline ConstMatcher m_Const(uint64_t& out) noexcept { return ConstMatcher{out}; }

struct SpecificConstMatcher {
  uint64_t expected;
  bool operator()(const il::Function& fn, il::ExprId id) const {
    uint64_t v = 0;
    return fn.asConstant(id, v) && v == expected;
  }
};
[[nodiscard]] inline SpecificConstMatcher m_SpecificConst(uint64_t expected) noexcept {
  return SpecificConstMatcher{expected};
}

template <typename Inner>
struct UnaryMatcher {
  il::ExprOp op;
  Inner inner;
  bool operator()(const il::Function& fn, il::ExprId id) const {
    const il::Expr& e = fn.expr(id);
    return e.op == op && e.operandCount == 1 && match(fn, e.operands[0], inner);
  }
};

template <typename Inner>
[[nodiscard]] inline UnaryMatcher<Inner> m_Un(il::ExprOp op, Inner inner) {
  return UnaryMatcher<Inner>{op, inner};
}

template <typename Inner>
[[nodiscard]] inline auto m_Not(Inner inner) {
  return m_Un(il::ExprOp::Not, inner);
}
template <typename Inner>
[[nodiscard]] inline auto m_Neg(Inner inner) {
  return m_Un(il::ExprOp::Neg, inner);
}
template <typename Inner>
[[nodiscard]] inline auto m_Trunc(Inner inner) {
  return m_Un(il::ExprOp::Trunc, inner);
}
template <typename Inner>
[[nodiscard]] inline auto m_ZExt(Inner inner) {
  return m_Un(il::ExprOp::ZExt, inner);
}
template <typename Inner>
[[nodiscard]] inline auto m_SExt(Inner inner) {
  return m_Un(il::ExprOp::SExt, inner);
}
template <typename Inner>
[[nodiscard]] inline auto m_Bitcast(Inner inner) {
  return m_Un(il::ExprOp::Bitcast, inner);
}

template <typename Lhs, typename Rhs, bool Commutative>
struct BinaryMatcher {
  il::ExprOp op;
  Lhs lhs;
  Rhs rhs;
  bool operator()(const il::Function& fn, il::ExprId id) const {
    const il::Expr& e = fn.expr(id);
    if (e.op != op || e.operandCount != 2) {
      return false;
    }
    if (match(fn, e.operands[0], lhs) && match(fn, e.operands[1], rhs)) {
      return true;
    }
    if constexpr (Commutative) {
      return match(fn, e.operands[1], lhs) && match(fn, e.operands[0], rhs);
    }
    return false;
  }
};

template <typename L, typename R>
[[nodiscard]] inline BinaryMatcher<L, R, false> m_Bin(il::ExprOp op, L l, R r) {
  return BinaryMatcher<L, R, false>{op, l, r};
}
template <typename L, typename R>
[[nodiscard]] inline BinaryMatcher<L, R, true> m_CommBin(il::ExprOp op, L l, R r) {
  return BinaryMatcher<L, R, true>{op, l, r};
}

template <typename L, typename R>
[[nodiscard]] inline auto m_Add(L l, R r) {
  return m_CommBin(il::ExprOp::Add, l, r);
}
template <typename L, typename R>
[[nodiscard]] inline auto m_Sub(L l, R r) {
  return m_Bin(il::ExprOp::Sub, l, r);
}
template <typename L, typename R>
[[nodiscard]] inline auto m_Mul(L l, R r) {
  return m_CommBin(il::ExprOp::Mul, l, r);
}
template <typename L, typename R>
[[nodiscard]] inline auto m_And(L l, R r) {
  return m_CommBin(il::ExprOp::And, l, r);
}
template <typename L, typename R>
[[nodiscard]] inline auto m_Or(L l, R r) {
  return m_CommBin(il::ExprOp::Or, l, r);
}
template <typename L, typename R>
[[nodiscard]] inline auto m_Xor(L l, R r) {
  return m_CommBin(il::ExprOp::Xor, l, r);
}
template <typename L, typename R>
[[nodiscard]] inline auto m_Shl(L l, R r) {
  return m_Bin(il::ExprOp::Shl, l, r);
}
template <typename L, typename R>
[[nodiscard]] inline auto m_ShrU(L l, R r) {
  return m_Bin(il::ExprOp::ShrU, l, r);
}
template <typename L, typename R>
[[nodiscard]] inline auto m_ShrS(L l, R r) {
  return m_Bin(il::ExprOp::ShrS, l, r);
}

}  // namespace xdec::passes::pat
