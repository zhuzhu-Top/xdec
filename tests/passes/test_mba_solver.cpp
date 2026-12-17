// General MBA solver (Layer 1 Linear MBA / SiMBA + Layer 2 Degree-2 Polynomial
// MBA): structural simplification tests, adversarial soundness tests, and
// randomized bit-exact oracle verification across i8/i16/i32/i64.
#include <catch2/catch_test_macros.hpp>

#include <array>
#include <cstdint>
#include <unordered_map>
#include <vector>

#include "il/il_test_support.h"
#include "xdec/il/ceval.h"
#include "xdec/il/function.h"
#include "xdec/support/bits.h"

#include "../../src/passes/algebra/algebra.h"
#include "../../src/passes/algebra/mba_solver.h"

namespace il = xdec::il;
using xdec::Arch;
using xdec::il::ExprId;
using xdec::il::ExprOp;
using xdec::il::Function;
using xdec::il::Type;

namespace {

struct Rng {
  uint64_t state = 0x9E3779B97F4A7C15ULL;
  uint64_t next() {
    uint64_t z = (state += 0x9E3779B97F4A7C15ULL);
    z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ULL;
    z = (z ^ (z >> 27)) * 0x94D049BB133111EBULL;
    return z ^ (z >> 31);
  }
};

struct MbaFixture {
  MbaFixture() : fn(Arch::AArch64, xdec::test::arm64Registers(), 0x1000) {}

  ExprId reg(std::string_view name, unsigned bits = 64) {
    ExprId r = fn.entryReg(fn.registers().find(name));
    if (bits < 64) {
      r = fn.cast(ExprOp::Trunc, Type::integer(bits), r);
    }
    return r;
  }

  ExprId k(uint64_t v, unsigned bits = 64) { return fn.constant(Type::integer(bits), v); }
  ExprId add(ExprId a, ExprId b) { return fn.binary(ExprOp::Add, a, b); }
  ExprId sub(ExprId a, ExprId b) { return fn.binary(ExprOp::Sub, a, b); }
  ExprId mul(ExprId a, ExprId b) { return fn.binary(ExprOp::Mul, a, b); }
  ExprId shl(ExprId a, ExprId b) { return fn.binary(ExprOp::Shl, a, b); }
  ExprId band(ExprId a, ExprId b) { return fn.binary(ExprOp::And, a, b); }
  ExprId bor(ExprId a, ExprId b) { return fn.binary(ExprOp::Or, a, b); }
  ExprId bxor(ExprId a, ExprId b) { return fn.binary(ExprOp::Xor, a, b); }
  ExprId bnot(ExprId a) { return fn.unary(ExprOp::Not, a); }
  ExprId neg(ExprId a) { return fn.unary(ExprOp::Neg, a); }

  /// Evaluates `expr` by substituting each entry-reg leaf `vars[i]` with `vals[i]`.
  uint64_t evalWith(ExprId root, const std::vector<ExprId>& vars,
                    const std::vector<uint64_t>& vals) {
    std::unordered_map<uint32_t, ExprId> bind;
    for (std::size_t i = 0; i < vars.size(); ++i) {
      bind[vars[i].index()] = fn.constant(fn.expr(vars[i]).type, vals[i]);
    }
    std::unordered_map<uint32_t, ExprId> memo;
    auto subst = [&](auto& self, ExprId id) -> ExprId {
      if (const auto it = bind.find(id.index()); it != bind.end()) {
        return it->second;
      }
      if (const auto it = memo.find(id.index()); it != memo.end()) {
        return it->second;
      }
      const il::Expr e = fn.expr(id);
      if (e.operandCount == 0) {
        return id;
      }
      il::Expr rebuilt = e;
      for (unsigned i = 0; i < e.operandCount; ++i) {
        rebuilt.operands[i] = self(self, e.operands[i]);
      }
      const ExprId out = fn.intern(rebuilt);
      memo.emplace(id.index(), out);
      return out;
    };
    const ExprId concrete = subst(subst, root);
    il::ConcreteValue cv{};
    REQUIRE(il::tryEvalConst(fn, concrete, cv));
    return cv.lo;
  }

  void assertBitExact(ExprId before, ExprId after, const std::vector<ExprId>& vars,
                      unsigned samples = 48) {
    static constexpr std::array<uint64_t, 6> kEdges{
        0ULL, 1ULL, 2ULL, 0x7fffffffULL, 0x80000000ULL, ~uint64_t{0}};
    Rng rng;
    for (unsigned s = 0; s < samples; ++s) {
      std::vector<uint64_t> vals(vars.size());
      for (std::size_t i = 0; i < vars.size(); ++i) {
        const unsigned bits = fn.expr(vars[i]).type.bits();
        const uint64_t raw = s < kEdges.size() ? kEdges[(s + i) % kEdges.size()] : rng.next();
        vals[i] = bits >= 64 ? raw : xdec::zeroExtend(raw, bits);
      }
      const uint64_t vBefore = evalWith(before, vars, vals);
      const uint64_t vAfter = evalWith(after, vars, vals);
      REQUIRE(vBefore == vAfter);
    }
  }

  Function fn;
};

}  // namespace

TEST_CASE("Layer 1 SiMBA solves multi-variable linear MBA and opaque constants without hand rules",
          "[passes][mba]") {
  MbaFixture f;
  const ExprId x = f.reg("x0");
  const ExprId y = f.reg("x1");
  const ExprId z = f.reg("x2");
  const ExprId w = f.reg("x3");

  SECTION("3*(x | y) - 2*(x & y) - (x ^ y) -> 2*x + 2*y (non-standard linear combination)") {
    const ExprId mba =
        f.sub(f.sub(f.mul(f.bor(x, y), f.k(3)), f.mul(f.band(x, y), f.k(2))), f.bxor(x, y));
    const ExprId out = xdec::passes::simplifyLinearMba(f.fn, mba);
    CHECK(out != mba);
    f.assertBitExact(mba, out, {x, y});
  }

  SECTION("(~x & y) + (x & ~y) + 2*(x & y) -> x + y") {
    const ExprId mba = f.add(f.add(f.band(f.bnot(x), y), f.band(x, f.bnot(y))),
                             f.shl(f.band(x, y), f.k(1)));
    const ExprId out = xdec::passes::simplifyLinearMba(f.fn, mba);
    CHECK(f.fn.expr(out).op == ExprOp::Add);
    f.assertBitExact(mba, out, {x, y});
  }

  SECTION("opaque zero: (x ^ y) + 2*(x & y) - (x | y) - (x & y) -> 0") {
    const ExprId mba = f.sub(f.sub(f.add(f.bxor(x, y), f.mul(f.band(x, y), f.k(2))),
                                   f.bor(x, y)),
                             f.band(x, y));
    const ExprId out = xdec::passes::simplifyLinearMba(f.fn, mba);
    uint64_t c = 1;
    REQUIRE(f.fn.asConstant(out, c));
    CHECK(c == 0);
  }

  SECTION("opaque constant: (x ^ y) + 2*(x & y) - x - y + 0x1337 -> 0x1337") {
    const ExprId mba = f.add(
        f.sub(f.sub(f.add(f.bxor(x, y), f.shl(f.band(x, y), f.k(1))), x), y), f.k(0x1337));
    const ExprId out = xdec::passes::simplifyLinearMba(f.fn, mba);
    uint64_t c = 0;
    REQUIRE(f.fn.asConstant(out, c));
    CHECK(c == 0x1337);
  }

  SECTION("3-variable linear + XOR mix: 2*x + 3*((y | z) - (y & z)) -> 2*x + 3*(y ^ z)") {
    const ExprId mba = f.add(f.mul(x, f.k(2)), f.mul(f.sub(f.bor(y, z), f.band(y, z)), f.k(3)));
    const ExprId out = xdec::passes::simplifyLinearMba(f.fn, mba);
    CHECK(out != mba);
    f.assertBitExact(mba, out, {x, y, z});
  }

  SECTION("4-variable nested OLLVM-style MBA collapses cleanly") {
    // mba_add(x, y) + mba_xor(z, w) - (x + y) -> z ^ w
    const ExprId mbaAddXY = f.add(f.bxor(x, y), f.mul(f.band(x, y), f.k(2)));
    const ExprId mbaXorZW = f.sub(f.bor(z, w), f.band(z, w));
    const ExprId mba = f.sub(f.add(mbaAddXY, mbaXorZW), f.add(x, y));
    const ExprId out = xdec::passes::simplifyLinearMba(f.fn, mba);
    CHECK(f.fn.expr(out).op == ExprOp::Xor);
    f.assertBitExact(mba, out, {x, y, z, w});
  }

  SECTION("De Morgan & consensus Boolean tautologies collapse") {
    // (~x) & (~y) -> ~(x | y)  (cost 3 -> 2)
    const ExprId dm = f.band(f.bnot(x), f.bnot(y));
    const ExprId dmOut = xdec::passes::simplifyLinearMba(f.fn, dm);
    CHECK(f.fn.expr(dmOut).op == ExprOp::Not);
    f.assertBitExact(dm, dmOut, {x, y});

    // Consensus: (x & y) | (~x & z) | (y & z) -> (x & y) | (~x & z)
    const ExprId cons = f.bor(f.bor(f.band(x, y), f.band(f.bnot(x), z)), f.band(y, z));
    const ExprId consOut = xdec::passes::simplifyLinearMba(f.fn, cons);
    CHECK(consOut != cons);
    f.assertBitExact(cons, consOut, {x, y, z});
  }

  SECTION("non-uniform bitwise constant treated as leaf: (x & 0xff) + (x | 0xff) - 0xff -> x") {
    const ExprId m = f.k(0xff);
    const ExprId expr = f.sub(f.add(f.band(x, m), f.bor(x, m)), m);
    const ExprId out = xdec::passes::simplifyLinearMba(f.fn, expr);
    CHECK(out == x);
  }

  SECTION("shift-factored constant MBA (MSB=0 and MSB=1): (x+C) - (2C & (x<<1)) -> x^C, (x^C) + (2C & (x<<1)) -> x+C") {
    const ExprId x32 = f.reg("x0", 32);
    const ExprId y32 = f.reg("x1", 32);
    for (const uint32_t cVal : {0x3385c93du, 0xf79ceee7u, 0x27d63d9du}) {
      const uint32_t c2Val = cVal << 1;
      const ExprId c = f.k(cVal, 32);
      const ExprId c2 = f.k(c2Val, 32);
      const ExprId shiftedAnd = f.band(c2, f.shl(x32, f.k(1, 32)));

      const ExprId xorViaAdd = f.sub(f.add(x32, c), shiftedAnd);
      const ExprId xorOut = xdec::passes::simplifyAlgebra(f.fn, xorViaAdd);
      REQUIRE(f.fn.expr(xorOut).op == ExprOp::Xor);
      f.assertBitExact(xorViaAdd, xorOut, {x32});

      const ExprId addViaXor = f.add(f.bxor(x32, c), shiftedAnd);
      const ExprId addOut = xdec::passes::simplifyAlgebra(f.fn, addViaXor);
      REQUIRE(f.fn.expr(addOut).op == ExprOp::Add);
      f.assertBitExact(addViaXor, addOut, {x32});
    }

    // Two-variable shifted AND factoring: (x + y) - ((x << 1) & (y << 1)) -> x ^ y
    const ExprId varShiftMba =
        f.sub(f.add(x32, y32), f.band(f.shl(x32, f.k(1, 32)), f.shl(y32, f.k(1, 32))));
    const ExprId varOut = xdec::passes::simplifyAlgebra(f.fn, varShiftMba);
    REQUIRE(f.fn.expr(varOut).op == ExprOp::Xor);
    f.assertBitExact(varShiftMba, varOut, {x32, y32});
  }
}

TEST_CASE("Layer 1 soundness: arithmetic inside binary bitwise ops and non-uniform masks are never mis-folded",
          "[passes][mba]") {
  MbaFixture f;
  const ExprId x = f.reg("x0");
  const ExprId y = f.reg("x1");

  // (x + 1) & y has carry propagation from bit 0 to bit 1: MUST NOT fold to `y - (x & y)`!
  const ExprId carryBit = f.band(f.add(x, f.k(1)), y);
  const ExprId carryOut = xdec::passes::simplifyLinearMba(f.fn, carryBit);
  f.assertBitExact(carryBit, carryOut, {x, y});
  CHECK(carryOut == carryBit);

  // (x & 0xff) | (x & 0x0f) -> cannot drop 0xff!
  const ExprId maskMix = f.bor(f.band(x, f.k(0xff)), f.band(x, f.k(0x0f)));
  const ExprId maskOut = xdec::passes::simplifyLinearMba(f.fn, maskMix);
  f.assertBitExact(maskMix, maskOut, {x});
}

TEST_CASE("Layer 2 Poly2 MBA solves degree-2 polynomial MBA in the symbolic Mobius ring",
          "[passes][mba]") {
  MbaFixture f;
  const ExprId x = f.reg("x0");
  const ExprId y = f.reg("x1");
  const ExprId z = f.reg("x2");

  SECTION("classic quadratic MBA: (x & y)*(x | y) + (x & ~y)*(~x & y) -> x * y") {
    const ExprId mba = f.add(f.mul(f.band(x, y), f.bor(x, y)),
                             f.mul(f.band(x, f.bnot(y)), f.band(f.bnot(x), y)));
    const ExprId out = xdec::passes::simplifyPoly2Mba(f.fn, mba);
    REQUIRE(f.fn.expr(out).op == ExprOp::Mul);
    f.assertBitExact(mba, out, {x, y});
  }

  SECTION("nested linear-in-quadratic MBA: ((x^y)+2*(x&y)) * ((x^y)-2*(~x&y)) + y*y -> x * x") {
    const ExprId f1 = f.add(f.bxor(x, y), f.mul(f.band(x, y), f.k(2)));
    const ExprId f2 = f.sub(f.bxor(x, y), f.mul(f.band(f.bnot(x), y), f.k(2)));
    const ExprId mba = f.add(f.mul(f1, f2), f.mul(y, y));
    const ExprId out = xdec::passes::simplifyPoly2Mba(f.fn, mba);
    REQUIRE(f.fn.expr(out).op == ExprOp::Mul);
    f.assertBitExact(mba, out, {x, y});
  }

  SECTION("difference of squares: (x + y)*(x + y) - (x - y)*(x - y) -> 4 * x * y") {
    const ExprId mba = f.sub(f.mul(f.add(x, y), f.add(x, y)), f.mul(f.sub(x, y), f.sub(x, y)));
    const ExprId out = xdec::passes::simplifyPoly2Mba(f.fn, mba);
    CHECK(out != mba);
    f.assertBitExact(mba, out, {x, y});
  }

  SECTION("bitwise-NOT quadratic opaque constant: (~x)*(~y) - x*y - x - y -> 1") {
    const ExprId mba = f.sub(f.sub(f.sub(f.mul(f.bnot(x), f.bnot(y)), f.mul(x, y)), x), y);
    const ExprId out = xdec::passes::simplifyPoly2Mba(f.fn, mba);
    uint64_t c = 0;
    REQUIRE(f.fn.asConstant(out, c));
    CHECK(c == 1);
  }

  SECTION("3-variable quadratic cancellation: ((x&y)*(x|y) + (x&~y)*(~x&y)) + x*(z - y) -> x * z") {
    const ExprId qxy = f.add(f.mul(f.band(x, y), f.bor(x, y)),
                             f.mul(f.band(x, f.bnot(y)), f.band(f.bnot(x), y)));
    const ExprId mba = f.add(qxy, f.mul(x, f.sub(z, y)));
    const ExprId out = xdec::passes::simplifyPoly2Mba(f.fn, mba);
    REQUIRE(f.fn.expr(out).op == ExprOp::Mul);
    f.assertBitExact(mba, out, {x, y, z});
  }

  SECTION("honest C (x + y)*(x + y) is never expanded into x*x + 2*x*y + y*y") {
    const ExprId honest = f.mul(f.add(x, y), f.add(x, y));
    const ExprId out = xdec::passes::simplifyPoly2Mba(f.fn, honest);
    CHECK(out == honest);
  }
}

TEST_CASE("randomized Linear and Poly2 MBA fuzz oracle across i8/i16/i32/i64",
          "[passes][mba]") {
  Rng rng;
  for (const unsigned bits : {8u, 16u, 32u, 64u}) {
    MbaFixture f;
    const ExprId x = f.reg("x0", bits);
    const ExprId y = f.reg("x1", bits);
    const ExprId z = f.reg("x2", bits);
    const std::vector<ExprId> vars{x, y, z};

    auto makeRandBitwise = [&](unsigned depth) {
      std::vector<ExprId> pool = vars;
      for (unsigned d = 0; d < depth; ++d) {
        const ExprId a = pool[rng.next() % pool.size()];
        const ExprId b = pool[rng.next() % pool.size()];
        switch (rng.next() % 4) {
          case 0: pool.push_back(f.band(a, b)); break;
          case 1: pool.push_back(f.bor(a, b)); break;
          case 2: pool.push_back(f.bxor(a, b)); break;
          default: pool.push_back(f.bnot(a)); break;
        }
      }
      return pool.back();
    };

    for (unsigned trial = 0; trial < 30; ++trial) {
      // Build a random linear MBA expression combining 3-5 bitwise terms + random consts.
      ExprId expr = f.k(rng.next(), bits);
      const unsigned nTerms = 3 + static_cast<unsigned>(rng.next() % 3);
      for (unsigned t = 0; t < nTerms; ++t) {
        const ExprId bt = makeRandBitwise(3);
        const int64_t coeff = static_cast<int64_t>(rng.next() % 9) - 4;
        const ExprId scaled =
            coeff == 1 ? bt : f.mul(bt, f.k(static_cast<uint64_t>(coeff), bits));
        expr = (rng.next() & 1) ? f.add(expr, scaled) : f.sub(expr, scaled);
      }

      const ExprId linOut = xdec::passes::simplifyMba(f.fn, expr);
      f.assertBitExact(expr, linOut, vars, 16);

      // Also test through the full simplifyAlgebra driver!
      const ExprId algOut = xdec::passes::simplifyAlgebra(f.fn, expr);
      f.assertBitExact(expr, algOut, vars, 16);

      // Build a random degree-2 polynomial MBA from two random linear terms.
      const ExprId p1 = f.add(makeRandBitwise(2), makeRandBitwise(2));
      const ExprId p2 = f.sub(makeRandBitwise(2), makeRandBitwise(2));
      const ExprId poly = f.add(f.mul(p1, p2), expr);
      const ExprId polyOut = xdec::passes::simplifyMba(f.fn, poly);
      f.assertBitExact(poly, polyOut, vars, 16);
    }
  }
}

TEST_CASE("complementary-mask and shifted-mask linear MBAs simplify to a single XOR",
          "[passes][algebra][mba]") {
  MbaFixture f;
  // 1. (~x & M) | (x & ~M) -> x ^ M (32-bit)
  const ExprId x32 = f.reg("x0", 32);
  constexpr uint32_t kM32 = 0x83c7ba96u;
  const ExprId c1 = f.bor(f.band(f.bnot(x32), f.k(kM32, 32)), f.band(x32, f.k(~kM32, 32)));
  const ExprId r1 = xdec::passes::simplifyAlgebra(f.fn, c1);
  CHECK(r1 == f.bxor(x32, f.k(kM32, 32)));

  // 2. (0xfffffffe - ((x | M) + (~x | ~M))) ^ K -> x ^ (~M ^ K) (32-bit)
  constexpr uint32_t kM2 = 0x4e019049u;
  constexpr uint32_t kK2 = 0x048596cbu;
  const ExprId c2 = f.bxor(
      f.sub(f.k(0xfffffffeu, 32), f.add(f.bor(x32, f.k(kM2, 32)), f.bor(f.bnot(x32), f.k(~kM2, 32)))),
      f.k(kK2, 32));
  const ExprId r2 = xdec::passes::simplifyAlgebra(f.fn, c2);
  CHECK(r2 == f.bxor(x32, f.k((~kM2) ^ kK2, 32)));

  // 3. (((x & (M & low63)) << 1) - x + ~M) ^ K -> x ^ (~M ^ K) (64-bit)
  const ExprId x64 = f.reg("x0", 64);
  constexpr uint64_t kInv64 = 0x0c6dc7c79f931af1ULL;
  constexpr uint64_t kMask63 = (~kInv64) & 0x7fffffffffffffffULL;
  constexpr uint64_t kK64 = 0x17f5b8d8f5076360ULL;
  const ExprId c3 = f.bxor(
      f.add(f.sub(f.shl(f.band(x64, f.k(kMask63, 64)), f.k(1, 64)), x64), f.k(kInv64, 64)),
      f.k(kK64, 64));
  const ExprId r3 = xdec::passes::simplifyAlgebra(f.fn, c3);
  CHECK(r3 == f.bxor(x64, f.k(kInv64 ^ kK64, 64)));
}

TEST_CASE("general affine-leaf normalization solves arbitrary affine linear MBAs safely",
          "[passes][algebra][mba]") {
  MbaFixture f;
  const ExprId base = f.reg("x0", 64);
  constexpr uint64_t kD = 0xffffffffffffff58ULL;
  constexpr uint64_t kC = 0x1828428c13470346ULL;
  const ExprId leaf = f.add(base, f.k(kD, 64));

  // (base + (D + C)) - ((base + D) | C)  ===  (base + D) & C
  const ExprId affineOr = f.sub(f.add(base, f.k(kD + kC, 64)), f.bor(leaf, f.k(kC, 64)));
  CHECK(xdec::passes::simplifyLinearMba(f.fn, affineOr) == f.band(leaf, f.k(kC, 64)));

  // Negative cost-gate check: base + ((base + D) & C) must NOT be rewritten to
  // a more expensive form `(L - D) + (L & C)`.
  const ExprId nonMba = f.add(base, f.band(leaf, f.k(kC, 64)));
  CHECK(xdec::passes::simplifyLinearMba(f.fn, nonMba) == nonMba);
}
