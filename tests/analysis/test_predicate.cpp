#include <catch2/catch_test_macros.hpp>

#include "il/il_test_support.h"
#include "xdec/analysis/predicate.h"
#include "xdec/il/function.h"

#include "../../src/passes/algebra/algebra.h"
#include "../../src/passes/algebra/algebra_bool_select.h"

namespace {

using xdec::Arch;
using xdec::analysis::areComplementaryPredicates;
using xdec::analysis::collectImpliedPredicateFacts;
using xdec::analysis::negatePredicate;
using xdec::il::ExprId;
using xdec::il::ExprOp;
using xdec::il::Function;
using xdec::il::Type;

TEST_CASE("predicate theory canonicalizes negations, complements, and adjacent bounds",
          "[analysis][predicate]") {
  Function f(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const Type u32 = Type::integer(32);
  const ExprId x = f.cast(ExprOp::Trunc, u32, f.entryReg(f.registers().find("x0")));

  const ExprId eq0 = f.binary(ExprOp::CmpEq, x, f.constant(u32, 0));
  const ExprId ne0 = f.binary(ExprOp::CmpNe, x, f.constant(u32, 0));
  CHECK(negatePredicate(f, eq0) == ne0);
  CHECK(negatePredicate(f, ne0) == eq0);
  CHECK(areComplementaryPredicates(f, eq0, ne0));

  const ExprId lt29 = f.binary(ExprOp::CmpLtU, x, f.constant(u32, 0x29));
  const ExprId gt28 = f.binary(ExprOp::CmpLtU, f.constant(u32, 0x28), x);
  const ExprId le28 = f.binary(ExprOp::CmpLeU, x, f.constant(u32, 0x28));
  CHECK(areComplementaryPredicates(f, lt29, gt28));
  CHECK(areComplementaryPredicates(f, le28, gt28));
  CHECK(negatePredicate(f, le28) == gt28);

  std::unordered_map<uint32_t, ExprId> facts;
  collectImpliedPredicateFacts(f, le28, true, facts);
  uint64_t val = 99;
  REQUIRE(facts.contains(lt29.index()));
  REQUIRE(f.asConstant(facts[lt29.index()], val));
  CHECK(val == 1);
  REQUIRE(facts.contains(gt28.index()));
  REQUIRE(f.asConstant(facts[gt28.index()], val));
  CHECK(val == 0);
}

TEST_CASE("closed BoolVal algebra folds arbitrary single-predicate integer expressions",
          "[passes][algebra][bool_select]") {
  Function f(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const Type u32 = Type::integer(32);
  const ExprId x = f.cast(ExprOp::Trunc, u32, f.entryReg(f.registers().find("x0")));
  const ExprId ne = f.binary(ExprOp::CmpNe, x, f.constant(u32, 0));
  const ExprId z = f.cast(ExprOp::ZExt, u32, ne);

  // Novel compiler variant: `((zext(b) * 5) ^ 0x12) + 3` -> `select(b, 26, 21)` without any ad-hoc rule!
  const ExprId compound = f.binary(
      ExprOp::Add,
      f.binary(ExprOp::Xor, f.binary(ExprOp::Mul, z, f.constant(u32, 5)), f.constant(u32, 0x12)),
      f.constant(u32, 3));
  const ExprId simplified = xdec::passes::simplifyAlgebra(f, compound);
  CHECK(simplified == f.select(ne, f.constant(u32, (5 ^ 0x12) + 3), f.constant(u32, 0x12 + 3)));

  // Constant collapse: `(zext(b) * 7 + zext(!b) * 7)` -> `Const(7)`.
  const ExprId eq = f.binary(ExprOp::CmpEq, x, f.constant(u32, 0));
  const ExprId constSum = f.binary(
      ExprOp::Add, f.binary(ExprOp::Mul, z, f.constant(u32, 7)),
      f.binary(ExprOp::Mul, f.cast(ExprOp::ZExt, u32, eq), f.constant(u32, 7)));
  CHECK(xdec::passes::simplifyAlgebra(f, constSum) == f.constant(u32, 7));
}

TEST_CASE("predicate theory derives sign-bit facts and bitwise algebra simplifies shr.u(~x, w-1)",
          "[analysis][predicate][algebra]") {
  Function f(Arch::AArch64, xdec::test::arm64Registers(), 0x1000);
  const Type u32 = Type::integer(32);
  const ExprId x = f.cast(ExprOp::Trunc, u32, f.entryReg(f.registers().find("x0")));
  const ExprId zero = f.constant(u32, 0);
  const ExprId ltZero = f.binary(ExprOp::CmpLtS, x, zero);
  const ExprId msbU = f.binary(ExprOp::ShrU, x, f.constant(u32, 31));
  const ExprId invMsbU = f.binary(ExprOp::ShrU, f.unary(ExprOp::Not, x), f.constant(u32, 31));

  // When `x <s 0` is false (`x >=s 0`), msb(x) == 0 and msb(~x) == 1.
  std::unordered_map<uint32_t, ExprId> facts;
  collectImpliedPredicateFacts(f, ltZero, false, facts);
  uint64_t val = 99;
  REQUIRE(facts.contains(msbU.index()));
  REQUIRE(f.asConstant(facts[msbU.index()], val));
  CHECK(val == 0);
  REQUIRE(facts.contains(invMsbU.index()));
  REQUIRE(f.asConstant(facts[invMsbU.index()], val));
  CHECK(val == 1);

  // Bitwise algebra rewrites `shr.u(~x, 31)` -> `xor(shr.u(x, 31), 1)`.
  const ExprId simplified = xdec::passes::simplifyAlgebra(f, invMsbU);
  CHECK(simplified == f.binary(ExprOp::Xor, msbU, f.constant(u32, 1)));

  // Shifted sign-bit extraction: `(~x >> 30) & 2` -> `((x >> 31) ^ 1) << 1`.
  const ExprId shiftedInvMsb = f.binary(
      ExprOp::And, f.binary(ExprOp::ShrU, f.unary(ExprOp::Not, x), f.constant(u32, 30)),
      f.constant(u32, 2));
  const ExprId expectedShifted = f.binary(
      ExprOp::Shl, f.binary(ExprOp::Xor, msbU, f.constant(u32, 1)), f.constant(u32, 1));
  CHECK(xdec::passes::simplifyAlgebra(f, shiftedInvMsb) == expectedShifted);

  // Lift boolean connectives out of ZExt + compound And/Or implied facts.
  const ExprId y64 = f.entryReg(f.registers().find("x1"));
  const ExprId p1 = f.binary(ExprOp::CmpLtU, f.constant(u32, 0x2d), x);
  const ExprId p2 = f.binary(ExprOp::CmpEq, y64, f.constant(Type::integer(64), 2));
  const ExprId zAnd = f.binary(ExprOp::And, f.cast(ExprOp::ZExt, u32, p1),
                               f.cast(ExprOp::ZExt, u32, p2));
  const ExprId lifted = xdec::passes::simplifyAlgebra(f, zAnd);
  const ExprId conj = f.binary(ExprOp::And, p1, p2);
  CHECK(lifted == f.cast(ExprOp::ZExt, u32, conj));

  std::unordered_map<uint32_t, ExprId> conjFacts;
  collectImpliedPredicateFacts(f, conj, true, conjFacts);
  REQUIRE(conjFacts.contains(p1.index()));
  REQUIRE(conjFacts.contains(p2.index()));
  REQUIRE(conjFacts.contains(y64.index()));
  REQUIRE(f.asConstant(conjFacts[y64.index()], val));
  CHECK(val == 2);

  // Adjacent unsigned constant boundaries: `4 <=u x` implies `3 <u x == true`
  // and `x <=u 3 == false`.
  const ExprId ge4 = f.binary(ExprOp::CmpLeU, f.constant(u32, 4), x);
  const ExprId gt3 = f.binary(ExprOp::CmpLtU, f.constant(u32, 3), x);
  const ExprId le3 = f.binary(ExprOp::CmpLeU, x, f.constant(u32, 3));
  std::unordered_map<uint32_t, ExprId> adjFacts;
  collectImpliedPredicateFacts(f, ge4, true, adjFacts);
  REQUIRE(adjFacts.contains(gt3.index()));
  REQUIRE(f.asConstant(adjFacts[gt3.index()], val));
  CHECK(val == 1);
  REQUIRE(adjFacts.contains(le3.index()));
  REQUIRE(f.asConstant(adjFacts[le3.index()], val));
  CHECK(val == 0);
}

}  // namespace
