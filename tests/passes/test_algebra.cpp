// The algebra/MBA rule tiers. Every rule is tested two ways: structurally
// (the rewrite fires and yields the promised shape) and semantically (both
// sides, bound to random constants, evaluate identically through the shared
// evaluator — the same one the Unicorn differential validates).
#include <catch2/catch_test_macros.hpp>

#include <cstdint>
#include <format>
#include <vector>

#include "il/il_test_support.h"
#include "xdec/il/ceval.h"
#include "xdec/il/function.h"

#include "../../src/passes/algebra/algebra.h"

namespace il = xdec::il;
using xdec::Arch;
using xdec::il::ExprId;
using xdec::il::ExprOp;
using xdec::il::Function;
using xdec::il::Type;

namespace {

/// SplitMix64, as in the differential drivers: cheap and deterministic.
struct Rng {
  uint64_t state = 0x243F6A8885A308D3ull;
  uint64_t next() {
    uint64_t z = (state += 0x9E3779B97F4A7C15ull);
    z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ull;
    z = (z ^ (z >> 27)) * 0x94D049BB133111EBull;
    return z ^ (z >> 31);
  }
};

struct Fixture {
  Fixture() : function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000) {}

  ExprId constant(uint64_t value, unsigned width = 64) {
    return function.constant(Type::integer(width), zeroExtendFor(width, value));
  }

  static uint64_t zeroExtendFor(unsigned width, uint64_t value) {
    return width >= 64 ? value : value & ((uint64_t{1} << width) - 1);
  }

  Function function;
};

/// Both sides of a rule, built over the same random leaves, must evaluate to
/// the same value. The builders receive the bound constants and return trees.
template <class BuildA, class BuildB>
void checkEquivalent(Fixture& f, BuildA original, BuildB rewritten, unsigned width,
                     unsigned trials = 256) {
  Rng rng;
  for (unsigned trial = 0; trial < trials; ++trial) {
    const uint64_t x = Fixture::zeroExtendFor(width, rng.next());
    const uint64_t y = Fixture::zeroExtendFor(width, rng.next());
    il::ConcreteValue a;
    il::ConcreteValue b;
    INFO(std::format("x = 0x{:x} y = 0x{:x} width = {}", x, y, width));
    REQUIRE(il::tryEvalConst(f.function, original(f.function, x, y), a));
    REQUIRE(il::tryEvalConst(f.function, rewritten(f.function, x, y), b));
    CHECK(a == b);
  }
}

TEST_CASE("algebra tier: identities at 32 and 64 bits", "[passes][algebra]") {
  Fixture f;
  for (const unsigned width : {32u, 64u}) {
    const Type t = Type::integer(width);
    const uint64_t ones = width == 64 ? ~uint64_t{0} : (uint64_t{1} << width) - 1;

    SECTION("and with zero, or with zero, xor self") {
      checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t) {
        return fn.binary(ExprOp::And, fn.constant(t, x), fn.constant(t, 0));
      }, [&](Function& fn, uint64_t, uint64_t) { return fn.constant(t, 0); }, width);
      checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t) {
        return fn.binary(ExprOp::Or, fn.constant(t, x), fn.constant(t, 0));
      }, [&](Function& fn, uint64_t x, uint64_t) { return fn.constant(t, x); }, width);
      checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t) {
        return fn.binary(ExprOp::Xor, fn.constant(t, x), fn.constant(t, x));
      }, [&](Function& fn, uint64_t, uint64_t) { return fn.constant(t, 0); }, width);
    }

    SECTION("xor with all ones is a not") {
      checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t) {
        return fn.binary(ExprOp::Xor, fn.constant(t, x), fn.constant(t, ones));
      }, [&](Function& fn, uint64_t x, uint64_t) {
        return fn.unary(ExprOp::Not, fn.constant(t, x));
      }, width);
    }

    SECTION("shift and multiply filler") {
      checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t) {
        return fn.binary(ExprOp::Shl, fn.constant(t, x), fn.constant(t, 0));
      }, [&](Function& fn, uint64_t x, uint64_t) { return fn.constant(t, x); }, width);
      checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t) {
        return fn.binary(ExprOp::Mul, fn.constant(t, x), fn.constant(t, 0));
      }, [&](Function& fn, uint64_t, uint64_t) { return fn.constant(t, 0); }, width);
    }

    SECTION("not(x) + 1 is neg(x)") {
      checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t) {
        return fn.binary(ExprOp::Add, fn.unary(ExprOp::Not, fn.constant(t, x)),
                         fn.constant(t, 1));
      }, [&](Function& fn, uint64_t x, uint64_t) {
        return fn.unary(ExprOp::Neg, fn.constant(t, x));
      }, width);
    }
  }
}

TEST_CASE("MBA tier: the xor-and sum and the or-minus-and xor", "[passes][algebra]") {
  Fixture f;
  for (const unsigned width : {32u, 64u}) {
    const Type t = Type::integer(width);

    // (x^y) + 2·(x&y) ≡ x + y
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t y) {
      const ExprId xv = fn.constant(t, x);
      const ExprId yv = fn.constant(t, y);
      return fn.binary(ExprOp::Add, fn.binary(ExprOp::Xor, xv, yv),
                       fn.binary(ExprOp::Mul, fn.binary(ExprOp::And, xv, yv),
                                 fn.constant(t, 2)));
    }, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Add, fn.constant(t, x), fn.constant(t, y));
    }, width);

    // (x|y) - (x&y) ≡ x^y
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t y) {
      const ExprId xv = fn.constant(t, x);
      const ExprId yv = fn.constant(t, y);
      return fn.binary(ExprOp::Sub, fn.binary(ExprOp::Or, xv, yv),
                       fn.binary(ExprOp::And, xv, yv));
    }, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Xor, fn.constant(t, x), fn.constant(t, y));
    }, width);

    // (x^y) + (x&y)<<1 ≡ x + y: the same xor-and sum, but with the doubling
    // spelled as a shift rather than a multiply.
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t y) {
      const ExprId xv = fn.constant(t, x);
      const ExprId yv = fn.constant(t, y);
      return fn.binary(ExprOp::Add, fn.binary(ExprOp::Xor, xv, yv),
                       fn.binary(ExprOp::Shl, fn.binary(ExprOp::And, xv, yv),
                                 fn.constant(t, 1)));
    }, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Add, fn.constant(t, x), fn.constant(t, y));
    }, width);

    // (x|y) + (x&y) ≡ x + y: the or-and sibling of the xor-and sum.
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t y) {
      const ExprId xv = fn.constant(t, x);
      const ExprId yv = fn.constant(t, y);
      return fn.binary(ExprOp::Add, fn.binary(ExprOp::Or, xv, yv),
                       fn.binary(ExprOp::And, xv, yv));
    }, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Add, fn.constant(t, x), fn.constant(t, y));
    }, width);
  }
}

TEST_CASE("idiom tier: the identities behind the new rules hold", "[passes][algebra]") {
  Fixture f;
  for (const unsigned width : {32u, 64u}) {
    const Type t = Type::integer(width);

    // ~(-x) ≡ x - 1, and -(~x) ≡ x + 1.
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t) {
      return fn.unary(ExprOp::Not, fn.unary(ExprOp::Neg, fn.constant(t, x)));
    }, [&](Function& fn, uint64_t x, uint64_t) {
      return fn.binary(ExprOp::Sub, fn.constant(t, x), fn.constant(t, 1));
    }, width);
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t) {
      return fn.unary(ExprOp::Neg, fn.unary(ExprOp::Not, fn.constant(t, x)));
    }, [&](Function& fn, uint64_t x, uint64_t) {
      return fn.binary(ExprOp::Add, fn.constant(t, x), fn.constant(t, 1));
    }, width);

    // (-x) + y ≡ y - x, and x - (-y) ≡ x + y.
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Add, fn.unary(ExprOp::Neg, fn.constant(t, x)),
                       fn.constant(t, y));
    }, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Sub, fn.constant(t, y), fn.constant(t, x));
    }, width);
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Sub, fn.constant(t, x),
                       fn.unary(ExprOp::Neg, fn.constant(t, y)));
    }, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Add, fn.constant(t, x), fn.constant(t, y));
    }, width);

    // The constant-on-the-left subtractions: (k1 - x) - k2 ≡ (k1-k2) - x,
    // k1 - (x - k2) ≡ (k1+k2) - x, k1 - (x + k2) ≡ (k1-k2) - x, and
    // (k1 - x) + k2 ≡ (k1+k2) - x. `y` binds k1 so the seed varies too.
    const uint64_t k2 = Fixture::zeroExtendFor(width, 0x37);
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Sub,
                       fn.binary(ExprOp::Sub, fn.constant(t, y), fn.constant(t, x)),
                       fn.constant(t, k2));
    }, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Sub, fn.constant(t, y - k2), fn.constant(t, x));
    }, width);
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Sub, fn.constant(t, y),
                       fn.binary(ExprOp::Sub, fn.constant(t, x), fn.constant(t, k2)));
    }, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Sub, fn.constant(t, y + k2), fn.constant(t, x));
    }, width);
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Sub, fn.constant(t, y),
                       fn.binary(ExprOp::Add, fn.constant(t, x), fn.constant(t, k2)));
    }, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Sub, fn.constant(t, y - k2), fn.constant(t, x));
    }, width);
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Add,
                       fn.binary(ExprOp::Sub, fn.constant(t, y), fn.constant(t, x)),
                       fn.constant(t, k2));
    }, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Sub, fn.constant(t, y + k2), fn.constant(t, x));
    }, width);

    // (v<<1|2) - (v^1) ≡ v+1: the obfuscated increment. `v<<1` always clears
    // bit 0, and ORing in 2 forces bit 1 on unconditionally, while `v^1`
    // merely flips `v`'s own bit 0 -- two spellings of "add one" that only
    // agree once the arithmetic is worked out, which is exactly what makes it
    // useful as an opaque predicate's building block.
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t) {
      const ExprId v = fn.constant(t, x);
      const ExprId doubled = fn.binary(ExprOp::Shl, v, fn.constant(t, 1));
      return fn.binary(ExprOp::Sub, fn.binary(ExprOp::Or, doubled, fn.constant(t, 2)),
                       fn.binary(ExprOp::Xor, v, fn.constant(t, 1)));
    }, [&](Function& fn, uint64_t x, uint64_t) {
      return fn.binary(ExprOp::Add, fn.constant(t, x), fn.constant(t, 1));
    }, width);

    // 2·(x|y) - (x^y) ≡ x + y: the third MBA spelling of an addition.
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t y) {
      const ExprId xv = fn.constant(t, x);
      const ExprId yv = fn.constant(t, y);
      return fn.binary(ExprOp::Sub,
                       fn.binary(ExprOp::Shl, fn.binary(ExprOp::Or, xv, yv),
                                 fn.constant(t, 1)),
                       fn.binary(ExprOp::Xor, xv, yv));
    }, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Add, fn.constant(t, x), fn.constant(t, y));
    }, width);

    // The disjoint-halves family: (x&y) + (x^y) ≡ x|y, (x&y) | (x^y) ≡ x|y,
    // and (x|y) ^ (x&y) ≡ x^y.
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t y) {
      const ExprId xv = fn.constant(t, x);
      const ExprId yv = fn.constant(t, y);
      return fn.binary(ExprOp::Add, fn.binary(ExprOp::And, xv, yv),
                       fn.binary(ExprOp::Xor, xv, yv));
    }, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Or, fn.constant(t, x), fn.constant(t, y));
    }, width);
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t y) {
      const ExprId xv = fn.constant(t, x);
      const ExprId yv = fn.constant(t, y);
      return fn.binary(ExprOp::Or, fn.binary(ExprOp::And, xv, yv),
                       fn.binary(ExprOp::Xor, xv, yv));
    }, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Or, fn.constant(t, x), fn.constant(t, y));
    }, width);
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t y) {
      const ExprId xv = fn.constant(t, x);
      const ExprId yv = fn.constant(t, y);
      return fn.binary(ExprOp::Xor, fn.binary(ExprOp::Or, xv, yv),
                       fn.binary(ExprOp::And, xv, yv));
    }, [&](Function& fn, uint64_t x, uint64_t y) {
      return fn.binary(ExprOp::Xor, fn.constant(t, x), fn.constant(t, y));
    }, width);

    // The one-bit case of the same sign-extension closed form: spreading bit
    // zero across the word is negating it.
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t) {
      const ExprId xv = fn.constant(t, x);
      const ExprId bit = fn.extract(Type::boolean(), xv, 0);
      return fn.binary(ExprOp::Or,
                       fn.binary(ExprOp::And, fn.cast(ExprOp::SExt, t, bit),
                                 fn.constant(t, ~uint64_t{1})),
                       fn.binary(ExprOp::And, xv, fn.constant(t, 1)));
    }, [&](Function& fn, uint64_t x, uint64_t) {
      return fn.unary(ExprOp::Neg,
                      fn.binary(ExprOp::And, fn.constant(t, x), fn.constant(t, 1)));
    }, width);

    // A rotate masked down to one half is the corresponding shift. At width w
    // and rotate amount k, `rotr(v,k) & ~lowMask(w-k)` ≡ `v << (w-k)` and
    // `rotr(v,k) & lowMask(w-k)` ≡ `v >> k`.
    const unsigned k = width / 4;  // 8 at 32 bits, 16 at 64
    const uint64_t low = Fixture::zeroExtendFor(width, (uint64_t{1} << (width - k)) - 1);
    const uint64_t high = Fixture::zeroExtendFor(width, ~low);
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t) {
      return fn.binary(ExprOp::And,
                       fn.binary(ExprOp::RotR, fn.constant(t, x), fn.constant(t, k)),
                       fn.constant(t, high));
    }, [&](Function& fn, uint64_t x, uint64_t) {
      return fn.binary(ExprOp::Shl, fn.constant(t, x), fn.constant(t, width - k));
    }, width);
    checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t) {
      return fn.binary(ExprOp::And,
                       fn.binary(ExprOp::RotR, fn.constant(t, x), fn.constant(t, k)),
                       fn.constant(t, low));
    }, [&](Function& fn, uint64_t x, uint64_t) {
      return fn.binary(ExprOp::ShrU, fn.constant(t, x), fn.constant(t, k));
    }, width);
  }

  // The sign-extension idiom, at every field width it fires for: the sbfm
  // closed form against the sext it means. Only checked at 64 bits because the
  // field has to be strictly narrower than the result.
  {
    const Type t64 = Type::integer(64);
    for (const unsigned field : {8u, 16u, 32u}) {
      const uint64_t lowMask = (uint64_t{1} << field) - 1;
      checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t) {
        const ExprId xv = fn.constant(t64, x);
        const ExprId bit = fn.extract(Type::boolean(), xv, field - 1);
        return fn.binary(
            ExprOp::Or,
            fn.binary(ExprOp::And, fn.cast(ExprOp::SExt, t64, bit),
                      fn.constant(t64, ~lowMask)),
            fn.binary(ExprOp::And, xv, fn.constant(t64, lowMask)));
      }, [&](Function& fn, uint64_t x, uint64_t) {
        return fn.cast(ExprOp::SExt, t64,
                       fn.cast(ExprOp::Trunc, Type::integer(field), fn.constant(t64, x)));
      }, 64);
    }
  }

  // The shifted comparison, at every amount that leaves a legal width, in all
  // six flavours: `(x << k) cmp (y << k)` against the comparison of the bits
  // that survived. The signed cases are the point -- a shift moves the sign bit
  // and the claim is that it moves it to exactly where the narrow comparison
  // reads it.
  {
    const Type t64 = Type::integer(64);
    for (const unsigned amount : {32u, 48u, 56u}) {
      const Type narrow = Type::integer(64 - amount);
      for (const ExprOp op : {ExprOp::CmpEq, ExprOp::CmpNe, ExprOp::CmpLtU,
                              ExprOp::CmpLeU, ExprOp::CmpLtS, ExprOp::CmpLeS}) {
        checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t y) {
          const ExprId shift = fn.constant(t64, amount);
          return fn.binary(op, fn.binary(ExprOp::Shl, fn.constant(t64, x), shift),
                           fn.binary(ExprOp::Shl, fn.constant(t64, y), shift));
        }, [&](Function& fn, uint64_t x, uint64_t y) {
          return fn.binary(op, fn.cast(ExprOp::Trunc, narrow, fn.constant(t64, x)),
                           fn.cast(ExprOp::Trunc, narrow, fn.constant(t64, y)));
        }, 64);
      }
      // And with a constant on the right, which is the form the errno check
      // takes: the constant's low bits are clear, so the shift undoes exactly.
      const uint64_t raw = 0xfffff001ull << amount;
      for (const ExprOp op : {ExprOp::CmpNe, ExprOp::CmpLtU, ExprOp::CmpLtS}) {
        checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t) {
          return fn.binary(op,
                           fn.binary(ExprOp::Shl, fn.constant(t64, x),
                                     fn.constant(t64, amount)),
                           fn.constant(t64, raw));
        }, [&](Function& fn, uint64_t x, uint64_t) {
          return fn.binary(op, fn.cast(ExprOp::Trunc, narrow, fn.constant(t64, x)),
                           fn.constant(narrow, Fixture::zeroExtendFor(64 - amount,
                                                                     raw >> amount)));
        }, 64);
      }
    }
  }
}

TEST_CASE("algebra tier: the cmn/cset errno idiom (carry-compare folding)",
          "[passes][algebra]") {
  Fixture f;
  // What fold.cpp's `rewriteAdd` leaves behind for `cset hi`/`cset ls` after a
  // `cmn a, #C`: an And/Or of two comparisons against the same recomputed
  // sum. `matchCarryCompare`/`matchCarryCompareOr` collapse each back to the
  // one comparison a `cmp`-based reader would have written. Checked at both
  // widths the syscall-error check actually occurs at (32-bit registers, and
  // the rare 64-bit one), and at a handful of additive constants — including
  // 1, which puts the bound at all-ones and exercises the wraparound.
  for (const unsigned width : {32u, 64u}) {
    const Type t = Type::integer(width);
    for (const uint64_t added : {uint64_t{1}, uint64_t{0x1000}, uint64_t{0xff}}) {
      const uint64_t bound = Fixture::zeroExtendFor(width, 0 - added);
      INFO(std::format("width = {} added = 0x{:x} bound = 0x{:x}", width, added, bound));

      // hi: (a+C <u a) & (a+C != 0)  ==  bound <u a
      checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t) {
        const ExprId a = fn.constant(t, x);
        const ExprId sum = fn.binary(ExprOp::Add, a, fn.constant(t, added));
        return fn.binary(ExprOp::And, fn.binary(ExprOp::CmpLtU, sum, a),
                         fn.binary(ExprOp::CmpNe, sum, fn.constant(t, 0)));
      }, [&](Function& fn, uint64_t x, uint64_t) {
        return fn.binary(ExprOp::CmpLtU, fn.constant(t, bound), fn.constant(t, x));
      }, width);

      // ls: (a <=u a+C) | (a+C == 0)  ==  a <=u bound
      checkEquivalent(f, [&](Function& fn, uint64_t x, uint64_t) {
        const ExprId a = fn.constant(t, x);
        const ExprId sum = fn.binary(ExprOp::Add, a, fn.constant(t, added));
        return fn.binary(ExprOp::Or, fn.binary(ExprOp::CmpLeU, a, sum),
                         fn.binary(ExprOp::CmpEq, sum, fn.constant(t, 0)));
      }, [&](Function& fn, uint64_t x, uint64_t) {
        return fn.binary(ExprOp::CmpLeU, fn.constant(t, x), fn.constant(t, bound));
      }, width);
    }
  }
}

TEST_CASE("algebra tier: a shared subtrahend cancels out of an equality",
          "[passes][algebra]") {
  Fixture f;
  // `(a + (k1 - x)) == (k2 - x)` is `a == (k2 - k1)`, whatever `x` is: an
  // opaque predicate's favourite way to hide a fixed comparison behind an
  // in-flight value nobody expects to cancel. Checked with `x` genuinely
  // random (not just the two constants) since the whole claim is that its
  // value never matters.
  for (const unsigned width : {32u, 64u}) {
    const Type t = Type::integer(width);
    for (const auto& [k1, k2] :
        {std::pair{uint64_t{0x898048e0df683786}, uint64_t{0x898048e0df6837a1}},
         std::pair{uint64_t{0}, uint64_t{5}}, std::pair{uint64_t{5}, uint64_t{0}}}) {
      INFO(std::format("width = {} k1 = 0x{:x} k2 = 0x{:x}", width, k1, k2));
      const uint64_t bound = Fixture::zeroExtendFor(width, k2 - k1);

      // x binds the second random leaf; a binds the first.
      checkEquivalent(f, [&](Function& fn, uint64_t a, uint64_t x) {
        const ExprId sub = fn.binary(ExprOp::Sub, fn.constant(t, k1), fn.constant(t, x));
        const ExprId sum = fn.binary(ExprOp::Add, fn.constant(t, a), sub);
        const ExprId rhs = fn.binary(ExprOp::Sub, fn.constant(t, k2), fn.constant(t, x));
        return fn.binary(ExprOp::CmpEq, sum, rhs);
      }, [&](Function& fn, uint64_t a, uint64_t) {
        return fn.binary(ExprOp::CmpEq, fn.constant(t, a), fn.constant(t, bound));
      }, width);

      // The operand order the obfuscator actually emits (sub first in the
      // add) collapses the same way, and so does `!=`.
      checkEquivalent(f, [&](Function& fn, uint64_t a, uint64_t x) {
        const ExprId sub = fn.binary(ExprOp::Sub, fn.constant(t, k1), fn.constant(t, x));
        const ExprId sum = fn.binary(ExprOp::Add, sub, fn.constant(t, a));
        const ExprId rhs = fn.binary(ExprOp::Sub, fn.constant(t, k2), fn.constant(t, x));
        return fn.binary(ExprOp::CmpNe, sum, rhs);
      }, [&](Function& fn, uint64_t a, uint64_t) {
        return fn.binary(ExprOp::CmpNe, fn.constant(t, a), fn.constant(t, bound));
      }, width);
    }
  }

  // Structural: with `a` and `x` both left as unanalysable entry leaves (not
  // constants an earlier fold could have collapsed on its own), the pass
  // still reduces the whole comparison to `a == (k2 - k1)` -- proving the
  // rule fires on the shape itself, not merely on the values it happened to
  // be checked with above.
  SECTION("fires with both sides symbolic, not just constant-folded away") {
    const Type t = Type::integer(64);
    const ExprId a = f.function.entryReg(f.function.registers().find("x0"));
    const ExprId x = f.function.entryReg(f.function.registers().find("x1"));
    const ExprId sum = f.function.binary(
        ExprOp::Add, a, f.function.binary(ExprOp::Sub, f.function.constant(t, 0x30), x));
    const ExprId rhs = f.function.binary(ExprOp::Sub, f.function.constant(t, 0x1b), x);
    const ExprId id = f.function.binary(ExprOp::CmpEq, sum, rhs);
    const ExprId out = xdec::passes::simplifyAlgebra(f.function, id);
    const il::Expr& expr = f.function.expr(out);
    REQUIRE(expr.op == ExprOp::CmpEq);
    CHECK(expr.operands[0] == a);
    uint64_t bound = 0;
    REQUIRE(f.function.asConstant(expr.operands[1], bound));
    // 0x1b - 0x30, wrapped to 64 bits.
    CHECK(bound == Fixture::zeroExtendFor(64, uint64_t{0x1b} - uint64_t{0x30}));
  }
}

// The evaluator every rule above is checked against, on the one family whose
// operands are wider than its result. A comparison is a boolean, so folding it
// by its own width compares bit zero of each side and calls 4 == 6 true --
// which would have made the oracle bless rules that are not identities, and
// would have folded real branches the wrong way.
TEST_CASE("the constant evaluator compares whole operands, not result widths",
          "[il][ceval]") {
  Fixture f;
  for (const unsigned width : {8u, 32u, 64u}) {
    const auto fold = [&](ExprOp op, uint64_t a, uint64_t b) {
      il::ConcreteValue out;
      const ExprId id = f.function.binary(op, f.constant(a, width), f.constant(b, width));
      REQUIRE(il::tryEvalConst(f.function, id, out));
      return out.lo != 0;
    };
    INFO(std::format("width = {}", width));
    // Differ only above bit zero: the case masking by the result width gets
    // wrong in both directions.
    CHECK(!fold(ExprOp::CmpEq, 4, 6));
    CHECK(fold(ExprOp::CmpNe, 4, 6));
    CHECK(fold(ExprOp::CmpLtU, 4, 6));
    CHECK(!fold(ExprOp::CmpLtU, 6, 4));
    // And the sign has to be read at the operand's width, not at one bit.
    const uint64_t negativeOne = Fixture::zeroExtendFor(width, ~uint64_t{0});
    CHECK(fold(ExprOp::CmpLtS, negativeOne, 2));
    CHECK(!fold(ExprOp::CmpLtU, negativeOne, 2));
  }
}

TEST_CASE("structural: the rewrite produces the promised shape", "[passes][algebra]") {
  Fixture f;
  const Type t = Type::integer(64);
  // Use entry leaves as the free variables: unanalysable, so anything that
  // still fires is a structural rule, not a constant fold.
  const ExprId x = f.function.entryReg(f.function.registers().find("x0"));
  const ExprId y = f.function.entryReg(f.function.registers().find("x1"));

  SECTION("commutative normalisation moves constants right") {
    const ExprId id = f.function.binary(ExprOp::Add, f.function.constant(t, 5), x);
    const ExprId out = xdec::passes::simplifyAlgebra(f.function, id);
    const il::Expr& expr = f.function.expr(out);
    REQUIRE(expr.op == ExprOp::Add);
    CHECK(expr.operands[0] == x);
  }

  SECTION("constant reassociation collapses to one add") {
    const ExprId id = f.function.binary(
        ExprOp::Add, f.function.binary(ExprOp::Add, x, f.function.constant(t, 7)),
        f.function.constant(t, 9));
    const ExprId out = xdec::passes::simplifyAlgebra(f.function, id);
    const il::Expr& expr = f.function.expr(out);
    REQUIRE(expr.op == ExprOp::Add);
    CHECK(expr.operands[0] == x);
    uint64_t k = 0;
    REQUIRE(f.function.asConstant(expr.operands[1], k));
    CHECK(k == 16);
  }

  SECTION("the MBA sum becomes a plain add") {
    const ExprId id = f.function.binary(
        ExprOp::Add, f.function.binary(ExprOp::Xor, x, y),
        f.function.binary(ExprOp::Mul, f.function.binary(ExprOp::And, x, y),
                          f.function.constant(t, 2)));
    const ExprId out = xdec::passes::simplifyAlgebra(f.function, id);
    const il::Expr& expr = f.function.expr(out);
    REQUIRE(expr.op == ExprOp::Add);
    CHECK(expr.operands[0] == x);
    CHECK(expr.operands[1] == y);
  }

  SECTION("the MBA sum still fires when the doubling is a shift") {
    const ExprId id = f.function.binary(
        ExprOp::Add, f.function.binary(ExprOp::Xor, x, y),
        f.function.binary(ExprOp::Shl, f.function.binary(ExprOp::And, x, y),
                          f.function.constant(t, 1)));
    const ExprId out = xdec::passes::simplifyAlgebra(f.function, id);
    const il::Expr& expr = f.function.expr(out);
    REQUIRE(expr.op == ExprOp::Add);
    CHECK(expr.operands[0] == x);
    CHECK(expr.operands[1] == y);
  }

  SECTION("the or-and sum becomes a plain add") {
    const ExprId id = f.function.binary(ExprOp::Add,
                                        f.function.binary(ExprOp::Or, x, y),
                                        f.function.binary(ExprOp::And, x, y));
    const ExprId out = xdec::passes::simplifyAlgebra(f.function, id);
    const il::Expr& expr = f.function.expr(out);
    REQUIRE(expr.op == ExprOp::Add);
    CHECK(expr.operands[0] == x);
    CHECK(expr.operands[1] == y);
  }

  SECTION("the or-and sum fires with the pair reversed on either side") {
    const ExprId id = f.function.binary(ExprOp::Add,
                                        f.function.binary(ExprOp::And, y, x),
                                        f.function.binary(ExprOp::Or, x, y));
    const ExprId out = xdec::passes::simplifyAlgebra(f.function, id);
    const il::Expr& expr = f.function.expr(out);
    REQUIRE(expr.op == ExprOp::Add);
    CHECK(((expr.operands[0] == x && expr.operands[1] == y) ||
          (expr.operands[0] == y && expr.operands[1] == x)));
  }

  SECTION("trunc(zext(x)) round-trips to x") {
    const ExprId x32 = f.function.cast(ExprOp::Trunc, Type::integer(32), x);
    const ExprId id =
        f.function.cast(ExprOp::Trunc, Type::integer(32),
                        f.function.cast(ExprOp::ZExt, Type::integer(64), x32));
    const ExprId out = xdec::passes::simplifyAlgebra(f.function, id);
    CHECK(out == x32);
  }

  SECTION("shift filler and nested-not strip structurally") {
    const ExprId shl = f.function.binary(ExprOp::ShrU, x, f.function.constant(t, 0));
    CHECK(xdec::passes::simplifyAlgebra(f.function, shl) == x);
    const ExprId nn = f.function.unary(ExprOp::Not, f.function.unary(ExprOp::Not, x));
    CHECK(xdec::passes::simplifyAlgebra(f.function, nn) == x);
  }

  SECTION("opaque fuel: (x*(x-1)) & 1 is always zero, either association") {
    const Type t32 = Type::integer(32);
    const ExprId x32 = f.function.cast(ExprOp::Trunc, t32, x);
    const ExprId minus =
        f.function.binary(ExprOp::Mul, f.function.binary(ExprOp::Sub, x32,
                                                         f.function.constant(t32, 1)),
                          x32);
    const ExprId plus =
        f.function.binary(ExprOp::Mul, x32,
                          f.function.binary(ExprOp::Add, x32,
                                            f.function.constant(t32, 1)));
    for (const ExprId product : {minus, plus}) {
      const ExprId id =
          f.function.binary(ExprOp::And, product, f.function.constant(t32, 1));
      const ExprId out = xdec::passes::simplifyAlgebra(f.function, id);
      uint64_t k = 1;
      REQUIRE(f.function.asConstant(out, k));
      CHECK(k == 0);
    }
  }

  SECTION("opaque fuel: (x*~x) & 1 is always zero, either association") {
    const Type t32 = Type::integer(32);
    const ExprId x32 = f.function.cast(ExprOp::Trunc, t32, x);
    const ExprId notX = f.function.unary(ExprOp::Not, x32);
    for (const ExprId product : {f.function.binary(ExprOp::Mul, x32, notX),
                                 f.function.binary(ExprOp::Mul, notX, x32)}) {
      const ExprId id =
          f.function.binary(ExprOp::And, product, f.function.constant(t32, 1));
      const ExprId out = xdec::passes::simplifyAlgebra(f.function, id);
      uint64_t k = 1;
      REQUIRE(f.function.asConstant(out, k));
      CHECK(k == 0);
    }
  }

  SECTION("the obfuscated increment collapses to a plain add") {
    const ExprId doubled = f.function.binary(ExprOp::Shl, x, f.function.constant(t, 1));
    const ExprId id = f.function.binary(
        ExprOp::Sub, f.function.binary(ExprOp::Or, doubled, f.function.constant(t, 2)),
        f.function.binary(ExprOp::Xor, x, f.function.constant(t, 1)));
    const il::Expr& out = f.function.expr(xdec::passes::simplifyAlgebra(f.function, id));
    REQUIRE(out.op == ExprOp::Add);
    CHECK(out.operands[0] == x);
    uint64_t k = 0;
    REQUIRE(f.function.asConstant(out.operands[1], k));
    CHECK(k == 1);
  }

  SECTION("the sbfm sign-extension closed form becomes a sext of a trunc") {
    const ExprId bit = f.function.extract(Type::boolean(), x, 31);
    const ExprId id = f.function.binary(
        ExprOp::Or,
        f.function.binary(ExprOp::And, f.function.cast(ExprOp::SExt, t, bit),
                          f.function.constant(t, 0xffffffff00000000ull)),
        f.function.binary(ExprOp::And, x, f.function.constant(t, 0xffffffffull)));
    const il::Expr& out = f.function.expr(xdec::passes::simplifyAlgebra(f.function, id));
    REQUIRE(out.op == ExprOp::SExt);
    const il::Expr& inner = f.function.expr(out.operands[0]);
    REQUIRE(inner.op == ExprOp::Trunc);
    CHECK(inner.type == Type::integer(32));
    CHECK(inner.operands[0] == x);
  }

  SECTION("a field width C cannot name is left as it was") {
    // Same shape at a 5-bit field: provably a sign extension, but `sext(trunc(x,
    // 5))` would print as a type nobody wrote, so the rule declines.
    const ExprId bit = f.function.extract(Type::boolean(), x, 4);
    const ExprId id = f.function.binary(
        ExprOp::Or,
        f.function.binary(ExprOp::And, f.function.cast(ExprOp::SExt, t, bit),
                          f.function.constant(t, ~uint64_t{0x1f})),
        f.function.binary(ExprOp::And, x, f.function.constant(t, 0x1f)));
    CHECK(f.function.expr(xdec::passes::simplifyAlgebra(f.function, id)).op == ExprOp::Or);
  }

  SECTION("a masked rotate collapses all the way to a bare shift") {
    // rotr(x, 0x38) & 0xffffff00 at 64 bits: the mask keeps only what the
    // left half contributed, and then covers all of it, so both the rotate and
    // the mask go.
    const ExprId id = f.function.binary(
        ExprOp::And, f.function.binary(ExprOp::RotR, x, f.function.constant(t, 0x38)),
        f.function.constant(t, ~uint64_t{0xff}));
    const il::Expr& out = f.function.expr(xdec::passes::simplifyAlgebra(f.function, id));
    REQUIRE(out.op == ExprOp::Shl);
    CHECK(out.operands[0] == x);
    uint64_t amount = 0;
    REQUIRE(f.function.asConstant(out.operands[1], amount));
    CHECK(amount == 8);
  }

  SECTION("a mask that keeps bits from both halves of a rotate stays a rotate") {
    const ExprId id = f.function.binary(
        ExprOp::And, f.function.binary(ExprOp::RotR, x, f.function.constant(t, 0x38)),
        f.function.constant(t, 0xffff));
    CHECK(f.function.expr(xdec::passes::simplifyAlgebra(f.function, id)).op == ExprOp::And);
  }

  SECTION("the doubled-or MBA sum becomes a plain add") {
    const ExprId id = f.function.binary(
        ExprOp::Sub,
        f.function.binary(ExprOp::Shl, f.function.binary(ExprOp::Or, x, y),
                          f.function.constant(t, 1)),
        f.function.binary(ExprOp::Xor, x, y));
    const il::Expr& out = f.function.expr(xdec::passes::simplifyAlgebra(f.function, id));
    REQUIRE(out.op == ExprOp::Add);
    CHECK(((out.operands[0] == x && out.operands[1] == y) ||
           (out.operands[0] == y && out.operands[1] == x)));
  }

  SECTION("the and-or-xor MBA disguise of an or collapses") {
    const ExprId id = f.function.binary(ExprOp::Or,
                                        f.function.binary(ExprOp::And, x, y),
                                        f.function.binary(ExprOp::Xor, x, y));
    const il::Expr& out = f.function.expr(xdec::passes::simplifyAlgebra(f.function, id));
    REQUIRE(out.op == ExprOp::Or);
    CHECK(((out.operands[0] == x && out.operands[1] == y) ||
           (out.operands[0] == y && out.operands[1] == x)));
  }

  SECTION("a one-bit sign extension becomes a negation") {
    const ExprId bit = f.function.extract(Type::boolean(), x, 0);
    const ExprId id = f.function.binary(
        ExprOp::Or,
        f.function.binary(ExprOp::And, f.function.cast(ExprOp::SExt, t, bit),
                          f.function.constant(t, ~uint64_t{1})),
        f.function.binary(ExprOp::And, x, f.function.constant(t, 1)));
    const il::Expr& out = f.function.expr(xdec::passes::simplifyAlgebra(f.function, id));
    REQUIRE(out.op == ExprOp::Neg);
    const il::Expr& masked = f.function.expr(out.operands[0]);
    REQUIRE(masked.op == ExprOp::And);
    CHECK(masked.operands[0] == x);
  }

  SECTION("a negation-and-bias chain collapses to one subtraction") {
    // (0xdf683785 - ~(-x)) - 1, the sample's spelling of 0xdf683785 - x.
    const ExprId inner = f.function.unary(
        ExprOp::Not, f.function.unary(ExprOp::Neg, x));
    const ExprId id = f.function.binary(
        ExprOp::Sub,
        f.function.binary(ExprOp::Sub, f.function.constant(t, 0xdf683785), inner),
        f.function.constant(t, 1));
    const il::Expr& out = f.function.expr(xdec::passes::simplifyAlgebra(f.function, id));
    REQUIRE(out.op == ExprOp::Sub);
    uint64_t seed = 0;
    REQUIRE(f.function.asConstant(out.operands[0], seed));
    CHECK(seed == 0xdf683785);
    CHECK(out.operands[1] == x);
  }

  SECTION("a comparison in the high half narrows to the bits it tests") {
    // The obfuscated errno check: `(x << 32) != 0xfffff00100000000` is a 32-bit
    // test against -4095, done where a reader cannot see it.
    const ExprId id = f.function.binary(
        ExprOp::CmpNe,
        f.function.binary(ExprOp::Shl, x, f.function.constant(t, 32)),
        f.function.constant(t, 0xfffff001ull << 32));
    const il::Expr& out = f.function.expr(xdec::passes::simplifyAlgebra(f.function, id));
    REQUIRE(out.op == ExprOp::CmpNe);
    const il::Expr& narrowed = f.function.expr(out.operands[0]);
    REQUIRE(narrowed.op == ExprOp::Trunc);
    CHECK(narrowed.type.bits() == 32);
    CHECK(narrowed.operands[0] == x);
    uint64_t bound = 0;
    REQUIRE(f.function.asConstant(out.operands[1], bound));
    CHECK(bound == 0xfffff001);
  }

  SECTION("the same comparison with the shifted side on the right") {
    const ExprId id = f.function.binary(
        ExprOp::CmpLtU, f.function.constant(t, 0xfffff001ull << 32),
        f.function.binary(ExprOp::Shl, x, f.function.constant(t, 32)));
    const il::Expr& out = f.function.expr(xdec::passes::simplifyAlgebra(f.function, id));
    REQUIRE(out.op == ExprOp::CmpLtU);
    uint64_t bound = 0;
    REQUIRE(f.function.asConstant(out.operands[0], bound));
    CHECK(bound == 0xfffff001);
    CHECK(f.function.expr(out.operands[1]).op == ExprOp::Trunc);
  }

  SECTION("a constant with bits under the shift is left alone") {
    // 0x...01 can never equal `x << 32`, and narrowing would drop the bit that
    // says so. The rule declines rather than answer a different question.
    const ExprId id = f.function.binary(
        ExprOp::CmpLtU, f.function.binary(ExprOp::Shl, x, f.function.constant(t, 32)),
        f.function.constant(t, (0xfffff001ull << 32) | 1));
    CHECK(f.function.expr(xdec::passes::simplifyAlgebra(f.function, id)).op ==
          ExprOp::CmpLtU);
  }

  SECTION("a shift amount leaving a width C cannot name is left alone") {
    const ExprId id = f.function.binary(
        ExprOp::CmpEq, f.function.binary(ExprOp::Shl, x, f.function.constant(t, 5)),
        f.function.constant(t, uint64_t{0xff} << 5));
    const il::Expr& out = f.function.expr(xdec::passes::simplifyAlgebra(f.function, id));
    REQUIRE(out.op == ExprOp::CmpEq);
    CHECK(f.function.expr(out.operands[0]).op == ExprOp::Shl);
  }

  SECTION("the cmn/cset hi idiom collapses to one unsigned comparison") {
    // sub_199214's own shape once fold.cpp's Add-flag folding has run:
    // (x+0x1000 <u x) & (x+0x1000 != 0), the `cmn w8, #0x1000; cset w8, hi`
    // pair -- must fold to `0xfffff000 <u x`, matching IDA's `x > 0xfffff000`.
    const Type t32 = Type::integer(32);
    const ExprId x32 = f.function.cast(ExprOp::Trunc, t32, x);
    const ExprId sum = f.function.binary(ExprOp::Add, x32, f.function.constant(t32, 0x1000));
    const ExprId id = f.function.binary(
        ExprOp::And, f.function.binary(ExprOp::CmpLtU, sum, x32),
        f.function.binary(ExprOp::CmpNe, sum, f.function.constant(t32, 0)));
    const il::Expr& out = f.function.expr(xdec::passes::simplifyAlgebra(f.function, id));
    REQUIRE(out.op == ExprOp::CmpLtU);
    uint64_t bound = 0;
    REQUIRE(f.function.asConstant(out.operands[0], bound));
    CHECK(bound == 0xfffff000);
    CHECK(out.operands[1] == x32);
  }

  SECTION("the cmn/cset ls idiom collapses to one unsigned comparison") {
    const Type t32 = Type::integer(32);
    const ExprId x32 = f.function.cast(ExprOp::Trunc, t32, x);
    const ExprId sum = f.function.binary(ExprOp::Add, x32, f.function.constant(t32, 0x1000));
    const ExprId id = f.function.binary(
        ExprOp::Or, f.function.binary(ExprOp::CmpLeU, x32, sum),
        f.function.binary(ExprOp::CmpEq, sum, f.function.constant(t32, 0)));
    const il::Expr& out = f.function.expr(xdec::passes::simplifyAlgebra(f.function, id));
    REQUIRE(out.op == ExprOp::CmpLeU);
    CHECK(out.operands[0] == x32);
    uint64_t bound = 0;
    REQUIRE(f.function.asConstant(out.operands[1], bound));
    CHECK(bound == 0xfffff000);
  }

  SECTION("mismatched sums on the two sides do not fire the carry-compare fold") {
    // The two comparisons must share the exact same recomputed sum -- a
    // coincidental pair that merely looks alike (different additive
    // constants, so different hash-consed nodes) is not this idiom and must
    // be left as the And it is.
    const Type t32 = Type::integer(32);
    const ExprId x32 = f.function.cast(ExprOp::Trunc, t32, x);
    const ExprId sum1 = f.function.binary(ExprOp::Add, x32, f.function.constant(t32, 1));
    const ExprId sum2 = f.function.binary(ExprOp::Add, x32, f.function.constant(t32, 2));
    const ExprId id = f.function.binary(
        ExprOp::And, f.function.binary(ExprOp::CmpLtU, sum1, x32),
        f.function.binary(ExprOp::CmpNe, sum2, f.function.constant(t32, 0)));
    CHECK(f.function.expr(xdec::passes::simplifyAlgebra(f.function, id)).op == ExprOp::And);
  }

  SECTION("a flag condition over a literal bundle folds to the boolean") {
    // flagdef:const.4(0x4) is NZCV with only Z set: eq true, ne false.
    const ExprId bundle = f.function.constant(Type::integer(4), 0x4);
    const ExprId def =
        f.function.flagDef(il::FlagOp::Const, 4, std::vector<ExprId>{bundle});
    const ExprId eq = f.function.flagCondition(def, il::ConditionCode::Equal);
    const ExprId ne = f.function.flagCondition(def, il::ConditionCode::NotEqual);
    uint64_t k = 2;
    REQUIRE(f.function.asConstant(xdec::passes::simplifyAlgebra(f.function, eq), k));
    CHECK(k == 1);
    REQUIRE(f.function.asConstant(xdec::passes::simplifyAlgebra(f.function, ne), k));
    CHECK(k == 0);
  }

  SECTION("a logical flag write clears C and V, provably") {
    const ExprId def =
        f.function.flagDef(il::FlagOp::Logical, 64, std::vector<ExprId>{x});
    const ExprId cs = f.function.flagCondition(def, il::ConditionCode::CarrySet);
    const ExprId cc = f.function.flagCondition(def, il::ConditionCode::CarryClear);
    const ExprId mi = f.function.flagCondition(def, il::ConditionCode::Negative);
    uint64_t k = 2;
    REQUIRE(f.function.asConstant(xdec::passes::simplifyAlgebra(f.function, cs), k));
    CHECK(k == 0);
    REQUIRE(f.function.asConstant(xdec::passes::simplifyAlgebra(f.function, cc), k));
    CHECK(k == 1);
    // N depends on the result: must NOT fold.
    CHECK(!f.function.asConstant(xdec::passes::simplifyAlgebra(f.function, mi), k));
  }

  SECTION("MSB-split carry-free addition folds back to plain add") {
    for (const unsigned width : {32u, 64u}) {
      const Type wt = Type::integer(width);
      const uint64_t lowM = (uint64_t{1} << (width - 1)) - 1;
      const uint64_t msb = uint64_t{1} << (width - 1);
      const ExprId lx = f.function.entryReg(f.function.registers().find("x0"));
      const ExprId ly = f.function.entryReg(f.function.registers().find("x1"));
      const ExprId ax = width == 64 ? lx : f.function.cast(ExprOp::Trunc, wt, lx);
      const ExprId ay = width == 64 ? ly : f.function.cast(ExprOp::Trunc, wt, ly);

      const auto buildMsbAdd = [&](Function& fn, ExprId a, ExprId b, ExprOp outerOp) {
        const ExprId lowSum = fn.binary(
            ExprOp::Add, fn.binary(ExprOp::And, a, fn.constant(wt, lowM)),
            fn.binary(ExprOp::And, b, fn.constant(wt, lowM)));
        const ExprId lowHalf = fn.binary(ExprOp::And, lowSum, fn.constant(wt, lowM));
        const ExprId highHalf = fn.binary(
            ExprOp::And,
            fn.binary(ExprOp::Xor, fn.binary(ExprOp::Xor, a, b), lowSum),
            fn.constant(wt, msb));
        return fn.binary(outerOp, lowHalf, highHalf);
      };

      for (const ExprOp outer : {ExprOp::Or, ExprOp::Xor, ExprOp::Add}) {
        const ExprId tree = buildMsbAdd(f.function, ax, ay, outer);
        const il::Expr& out =
            f.function.expr(xdec::passes::simplifyAlgebra(f.function, tree));
        REQUIRE(out.op == ExprOp::Add);
        CHECK(((out.operands[0] == ax && out.operands[1] == ay) ||
               (out.operands[0] == ay && out.operands[1] == ax)));

        checkEquivalent(
            f,
            [&](Function& fn, uint64_t xv, uint64_t yv) {
              return buildMsbAdd(fn, fn.constant(wt, xv), fn.constant(wt, yv), outer);
            },
            [&](Function& fn, uint64_t xv, uint64_t yv) {
              return fn.binary(ExprOp::Add, fn.constant(wt, xv), fn.constant(wt, yv));
            },
            width);
      }

      // Constant-addend variant (including a constant whose MSB is set).
      for (const uint64_t c : {uint64_t{2}, msb | 0x2a}) {
        const ExprId tree = buildMsbAdd(f.function, ax, f.function.constant(wt, c), ExprOp::Or);
        const il::Expr& out =
            f.function.expr(xdec::passes::simplifyAlgebra(f.function, tree));
        REQUIRE(out.op == ExprOp::Add);
        CHECK(out.operands[0] == ax);
        uint64_t k = 0;
        REQUIRE(f.function.asConstant(out.operands[1], k));
        CHECK(k == c);
      }
    }
  }

  SECTION("trunc over sign-extension and nested casts simplify soundly") {
    const Type t16 = Type::integer(16);
    const Type t32 = Type::integer(32);
    const Type t64 = Type::integer(64);
    const ExprId x32 = f.function.cast(ExprOp::Trunc, t32, x);
    const ExprId x16 = f.function.cast(ExprOp::Trunc, t16, x);

    // trunc:i32(sext:i64(x32)) -> x32
    const ExprId roundTrip = f.function.cast(
        ExprOp::Trunc, t32, f.function.cast(ExprOp::SExt, t64, x32));
    CHECK(xdec::passes::simplifyAlgebra(f.function, roundTrip) == x32);

    // trunc:i16(sext:i64(x32)) -> trunc:i16(x32) -> trunc:i16(x)
    const ExprId narrower = f.function.cast(
        ExprOp::Trunc, t16, f.function.cast(ExprOp::SExt, t64, x32));
    const il::Expr& narrowOut =
        f.function.expr(xdec::passes::simplifyAlgebra(f.function, narrower));
    CHECK(narrowOut.op == ExprOp::Trunc);
    CHECK(narrowOut.type == t16);

    // sext:i64(sext:i32(x16)) -> sext:i64(x16)
    const ExprId doubleSext = f.function.cast(
        ExprOp::SExt, t64, f.function.cast(ExprOp::SExt, t32, x16));
    const il::Expr& sextOut =
        f.function.expr(xdec::passes::simplifyAlgebra(f.function, doubleSext));
    REQUIRE(sextOut.op == ExprOp::SExt);
    CHECK(sextOut.type == t64);
    CHECK(sextOut.operands[0] == x16);

    checkEquivalent(
        f,
        [&](Function& fn, uint64_t xv, uint64_t) {
          const ExprId xv32 = fn.constant(t32, xv);
          return fn.cast(ExprOp::Trunc, t32, fn.cast(ExprOp::SExt, t64, xv32));
        },
        [&](Function& fn, uint64_t xv, uint64_t) { return fn.constant(t32, xv); },
        32);
  }
}

TEST_CASE("boolean absorption simplifies a&(a|b) and a|(a&b) to a", "[passes][algebra]") {
  Fixture f;
  const ExprId a = f.function.entryReg(f.function.registers().find("x0"));
  const ExprId b = f.function.entryReg(f.function.registers().find("x1"));

  CHECK(xdec::passes::simplifyAlgebra(
            f.function, f.function.binary(ExprOp::And, a, f.function.binary(ExprOp::Or, a, b))) ==
        a);
  CHECK(xdec::passes::simplifyAlgebra(
            f.function, f.function.binary(ExprOp::And, f.function.binary(ExprOp::Or, b, a), a)) ==
        a);
  CHECK(xdec::passes::simplifyAlgebra(
            f.function, f.function.binary(ExprOp::Or, a, f.function.binary(ExprOp::And, a, b))) ==
        a);
  CHECK(xdec::passes::simplifyAlgebra(
            f.function, f.function.binary(ExprOp::Or, f.function.binary(ExprOp::And, b, a), a)) ==
        a);
}

TEST_CASE("P1-1 algebraic identities: bit-split sub, rotate-pair, split masked-bit shift, KnownBits mask",
          "[passes][algebra]") {
  Fixture f;
  const Type u32 = Type::integer(32);
  const ExprId x32 = f.function.cast(ExprOp::Trunc, u32, f.function.entryReg(f.function.registers().find("x0")));
  const ExprId y32 = f.function.cast(ExprOp::Trunc, u32, f.function.entryReg(f.function.registers().find("x1")));

  SECTION("Bit-split subtraction (C - (x & M)) ^ (x & ~M) -> x ^ C") {
    constexpr uint32_t C = 0xdeadbeefu;
    constexpr uint32_t M = 0x55aa1001u & C;  // subset of bits set in C
    const ExprId part1 = f.function.binary(
        ExprOp::Sub, f.function.constant(u32, C),
        f.function.binary(ExprOp::And, x32, f.function.constant(u32, M)));
    const ExprId part2 = f.function.binary(ExprOp::And, x32, f.function.constant(u32, ~M));
    const ExprId obf = f.function.binary(ExprOp::Xor, part1, part2);
    const ExprId expected = f.function.binary(ExprOp::Xor, x32, f.function.constant(u32, C));
    CHECK(xdec::passes::simplifyAlgebra(f.function, obf) == expected);
  }

  SECTION("Rotate-pair cancellation rotr(rotr(x, k1) ^ C, 32 - k1) -> x ^ rotr(C, 32 - k1)") {
    constexpr uint32_t C = 0x12345678u;
    const ExprId r1 = f.function.binary(ExprOp::RotR, x32, f.function.constant(u32, 13));
    const ExprId xored = f.function.binary(ExprOp::Xor, r1, f.function.constant(u32, C));
    const ExprId r2 = f.function.binary(ExprOp::RotR, xored, f.function.constant(u32, 19));
    const uint32_t rotC = (C >> 19) | (C << 13);
    const ExprId expected = f.function.binary(ExprOp::Xor, x32, f.function.constant(u32, rotC));
    CHECK(xdec::passes::simplifyAlgebra(f.function, r2) == expected);
  }

  SECTION("Split masked-bit constant shift ((x >> (y & 16)) >> ((y & 16) ^ 16)) -> x >> 16") {
    const ExprId s1 = f.function.binary(ExprOp::And, y32, f.function.constant(u32, 16));
    const ExprId s2 = f.function.binary(ExprOp::Xor, s1, f.function.constant(u32, 16));
    const ExprId sh1 = f.function.binary(ExprOp::ShrU, x32, s1);
    const ExprId sh2 = f.function.binary(ExprOp::ShrU, sh1, s2);
    const ExprId expected = f.function.binary(ExprOp::ShrU, x32, f.function.constant(u32, 16));
    CHECK(xdec::passes::simplifyAlgebra(f.function, sh2) == expected);
  }

  SECTION("KnownBits strips redundant mask on shifted value") {
    const ExprId shr = f.function.binary(ExprOp::ShrU, x32, f.function.constant(u32, 24));
    const ExprId masked = f.function.binary(ExprOp::And, shr, f.function.constant(u32, 0xff));
    CHECK(xdec::passes::simplifyAlgebra(f.function, masked) == shr);
  }

  SECTION("Not(Cmp*) canonicalization + complementary boolean weighted sum -> Select") {
    const ExprId eq = f.function.binary(ExprOp::CmpEq, x32, f.function.constant(u32, 0));
    const ExprId ne = f.function.binary(ExprOp::CmpNe, x32, f.function.constant(u32, 0));
    CHECK(xdec::passes::simplifyAlgebra(f.function, f.function.unary(ExprOp::Not, eq)) == ne);
    CHECK(xdec::passes::simplifyAlgebra(f.function, f.function.unary(ExprOp::Not, ne)) == eq);

    // (t != 0 ? !(t == 0) : (t != 0 ? 2 : 1)) -> 1
    const ExprId innerSel =
        f.function.select(ne, f.function.constant(u32, 2), f.function.constant(u32, 1));
    const ExprId outerSel = f.function.select(
        ne, f.function.cast(ExprOp::ZExt, u32, f.function.unary(ExprOp::Not, eq)), innerSel);
    CHECK(xdec::passes::simplifyAlgebra(f.function, outerSel) == f.function.constant(u32, 1));

    // (y32 + zext(!(x == 0)) * 0x10) + zext(!(x != 0)) * 0x20 -> y32 + select(x != 0, 0x10, 0x20)
    const ExprId term1 = f.function.binary(
        ExprOp::Mul, f.function.cast(ExprOp::ZExt, u32, f.function.unary(ExprOp::Not, eq)),
        f.function.constant(u32, 0x10));
    const ExprId term2 = f.function.binary(
        ExprOp::Mul, f.function.cast(ExprOp::ZExt, u32, f.function.unary(ExprOp::Not, ne)),
        f.function.constant(u32, 0x20));
    const ExprId sum = f.function.binary(ExprOp::Add, f.function.binary(ExprOp::Add, y32, term1), term2);
    const ExprId expected = f.function.binary(
        ExprOp::Add, y32,
        f.function.select(ne, f.function.constant(u32, 0x10), f.function.constant(u32, 0x20)));
    CHECK(xdec::passes::simplifyAlgebra(f.function, sum) == expected);

    // Adjacent unsigned bounds: (x <u 0x29) * 6 + (0x28 <u x) * 0x26 -> select(x <u 0x29, 6, 0x26)
    const ExprId lt29 = f.function.binary(ExprOp::CmpLtU, x32, f.function.constant(u32, 0x29));
    const ExprId gt28 = f.function.binary(ExprOp::CmpLtU, f.function.constant(u32, 0x28), x32);
    const ExprId adjSum = f.function.binary(
        ExprOp::Add,
        f.function.binary(ExprOp::Mul, f.function.cast(ExprOp::ZExt, u32, lt29),
                          f.function.constant(u32, 6)),
        f.function.binary(ExprOp::Mul, f.function.cast(ExprOp::ZExt, u32, gt28),
                          f.function.constant(u32, 0x26)));
    CHECK(xdec::passes::simplifyAlgebra(f.function, adjSum) ==
          f.function.select(lt29, f.function.constant(u32, 6), f.function.constant(u32, 0x26)));

    // zext(b) - zext(!b) -> select(b, 1, -1), and shl(select(b, 1, -1), 1) -> select(b, 2, -2)
    const ExprId diff = f.function.binary(
        ExprOp::Sub, f.function.cast(ExprOp::ZExt, u32, ne),
        f.function.cast(ExprOp::ZExt, u32, eq));
    CHECK(xdec::passes::simplifyAlgebra(f.function, diff) ==
          f.function.select(ne, f.function.constant(u32, 1),
                            f.function.constant(u32, 0xffffffffu)));
    const ExprId shlDiff = f.function.binary(ExprOp::Shl, diff, f.function.constant(u32, 1));
    CHECK(xdec::passes::simplifyAlgebra(f.function, shlDiff) ==
          f.function.select(ne, f.function.constant(u32, 2),
                            f.function.constant(u32, 0xfffffffeu)));

    // ARM64 b | (b << 3) -> select(b, 9, 0)
    const ExprId zne = f.function.cast(ExprOp::ZExt, u32, ne);
    const ExprId orShift = f.function.binary(
        ExprOp::Or, zne, f.function.binary(ExprOp::Shl, zne, f.function.constant(u32, 3)));
    CHECK(xdec::passes::simplifyAlgebra(f.function, orShift) ==
          f.function.select(ne, f.function.constant(u32, 9), f.function.constant(u32, 0)));

    // ZExt(i1) boolean pullout + wrap-nonzero identity:
    //   (0x91380b99 <u x) | (0x6ec7f466 <u (x + 0x6ec7f466)) -> x != 0
    const ExprId c1 = f.function.binary(ExprOp::CmpLtU, f.function.constant(u32, 0x91380b99u), x32);
    const ExprId c2 = f.function.binary(
        ExprOp::CmpLtU, f.function.constant(u32, 0x6ec7f466u),
        f.function.binary(ExprOp::Add, x32, f.function.constant(u32, 0x6ec7f466u)));
    const ExprId wrapOr = f.function.binary(
        ExprOp::Or, f.function.cast(ExprOp::ZExt, u32, c1),
        f.function.cast(ExprOp::ZExt, u32, c2));
    CHECK(xdec::passes::simplifyAlgebra(f.function, wrapOr) == zne);
    CHECK(xdec::passes::simplifyAlgebra(
              f.function, f.function.binary(ExprOp::Xor, zne, f.function.constant(u32, 1))) ==
          f.function.cast(ExprOp::ZExt, u32, eq));
    CHECK(xdec::passes::simplifyAlgebra(
              f.function, f.function.binary(ExprOp::CmpNe, zne, f.function.constant(u32, 0))) == ne);
  }
}

TEST_CASE("reassociated and truncated 2*(x&C) MBA forms collapse to XOR", "[passes][algebra]") {
  Fixture f;
  const Type u32 = Type::integer(32);
  const Type u64 = Type::integer(64);
  const ExprId x64 = f.function.entryReg(f.function.registers().find("x0"));
  const ExprId x32 = f.function.cast(ExprOp::Trunc, u32, x64);

  // 1. (x - 2*(x & C)) + C -> x ^ C
  const ExprId c32 = f.function.constant(u32, 0x625dda29u);
  const ExprId mba1 = f.function.binary(
      ExprOp::Add,
      f.function.binary(
          ExprOp::Sub, x32,
          f.function.binary(ExprOp::Shl, f.function.binary(ExprOp::And, x32, c32),
                            f.function.constant(u32, 1))),
      c32);
  CHECK(xdec::passes::simplifyAlgebra(f.function, mba1) ==
        f.function.binary(ExprOp::Xor, x32, c32));

  // 2. trunc(x - 2*(x & C64)) + trunc(C64) -> trunc(x) ^ trunc(C64)
  const uint64_t k64 = 0xbe50ba74e52f0c35ULL;
  const ExprId c64 = f.function.constant(u64, k64);
  const ExprId c64Low = f.function.constant(u32, static_cast<uint32_t>(k64));
  const ExprId mba2 = f.function.binary(
      ExprOp::Add,
      f.function.cast(
          ExprOp::Trunc, u32,
          f.function.binary(
              ExprOp::Sub, x64,
              f.function.binary(ExprOp::Shl, f.function.binary(ExprOp::And, x64, c64),
                                f.function.constant(u64, 1)))),
      c64Low);
  CHECK(xdec::passes::simplifyAlgebra(f.function, mba2) ==
        f.function.binary(ExprOp::Xor, x32, c64Low));

  // 3. (base + (D + C)) - 2*((base + D) & C) -> (base + D) ^ C
  const uint64_t D = 0xffffffffffffff58ULL;  // -0xa8
  const uint64_t C = 0x1828428c13470346ULL;
  const ExprId basePlusD = f.function.binary(ExprOp::Add, x64, f.function.constant(u64, D));
  const ExprId basePlusK = f.function.binary(ExprOp::Add, x64, f.function.constant(u64, D + C));
  const ExprId mba3 = f.function.binary(
      ExprOp::Sub, basePlusK,
      f.function.binary(ExprOp::Shl,
                        f.function.binary(ExprOp::And, basePlusD, f.function.constant(u64, C)),
                        f.function.constant(u64, 1)));
  CHECK(xdec::passes::simplifyAlgebra(f.function, mba3) ==
        f.function.binary(ExprOp::Xor, basePlusD, f.function.constant(u64, C)));
}

TEST_CASE("cmn signed flag lowering, SExt range bounds, and reassociated BoolVal sub",
          "[passes][algebra]") {
  Fixture f;
  const Type u8 = Type::integer(8);
  const Type u32 = Type::integer(32);
  const ExprId x64 = f.function.entryReg(f.function.registers().find("x0"));
  const ExprId x32 = f.function.cast(ExprOp::Trunc, u32, x64);
  const ExprId x8 = f.function.cast(ExprOp::Trunc, u8, x64);
  const ExprId y32 = f.function.cast(ExprOp::Trunc, u32,
                                     f.function.entryReg(f.function.registers().find("x1")));

  // 1. FlagOp::Add (`cmn x32, #0x7f`) SignedLessEqual -> `x32 <=s -0x7f`
  const std::array<ExprId, 2> addOps = {x32, f.function.constant(u32, 0x7fu)};
  const ExprId addFlags = f.function.flagDef(xdec::il::FlagOp::Add, 32, addOps);
  const ExprId cmnLe = f.function.flagCondition(addFlags, xdec::il::ConditionCode::SignedLessEqual);
  CHECK(xdec::passes::simplifyAlgebra(f.function, cmnLe) ==
        f.function.binary(ExprOp::CmpLeS, x32, f.function.constant(u32, 0xffffff81u)));

  // 2. SExt(x:i8) <=s 0x7f is always true; ZExt(x:i8) <=u 0xff is always true.
  const ExprId sext8 = f.function.cast(ExprOp::SExt, u32, x8);
  const ExprId zext8 = f.function.cast(ExprOp::ZExt, u32, x8);
  CHECK(xdec::passes::simplifyAlgebra(
            f.function, f.function.binary(ExprOp::CmpLeS, sext8, f.function.constant(u32, 0x7fu))) ==
        f.function.boolean(true));
  CHECK(xdec::passes::simplifyAlgebra(
            f.function, f.function.binary(ExprOp::CmpLeU, zext8, f.function.constant(u32, 0xffu))) ==
        f.function.boolean(true));

  // 3. Reassociated `(y + (!p * 0x24)) - (p << 3) -> y + select(p, -8, 0x24)`
  const ExprId p = f.function.binary(ExprOp::CmpEq, x32, f.function.constant(u32, 1));
  const ExprId np = f.function.binary(ExprOp::CmpNe, x32, f.function.constant(u32, 1));
  const ExprId lhs = f.function.binary(
      ExprOp::Add, y32,
      f.function.binary(ExprOp::Mul, f.function.cast(ExprOp::ZExt, u32, np),
                        f.function.constant(u32, 0x24u)));
  const ExprId rhs = f.function.binary(ExprOp::Shl, f.function.cast(ExprOp::ZExt, u32, p),
                                       f.function.constant(u32, 3u));
  const ExprId sub = f.function.binary(ExprOp::Sub, lhs, rhs);
  const ExprId simplified = xdec::passes::simplifyAlgebra(f.function, sub);
  const ExprId expected = f.function.binary(
      ExprOp::Add, y32,
      f.function.select(np, f.function.constant(u32, 0x24u), f.function.constant(u32, 0xfffffff8u)));
  CHECK(simplified == expected);

  // 4. Boolean select idempotence: select(c, c, d) -> c | d, select(c, d, c) -> c & d
  const ExprId d = f.function.binary(ExprOp::CmpLtU, y32, f.function.constant(u32, 5));
  CHECK(xdec::passes::simplifyAlgebra(f.function, f.function.select(p, p, d)) ==
        f.function.binary(ExprOp::Or, p, d));
  CHECK(xdec::passes::simplifyAlgebra(f.function, f.function.select(p, d, p)) ==
        f.function.binary(ExprOp::And, p, d));

  // 5. Demanded-bits opaque Mul & Mask constant folding:
  //    ((((x << 3) | 0xa6) & 0xffffffe7) * 0x3f) & 0xb0 === 0x90 for all x.
  const ExprId shl3 = f.function.binary(ExprOp::Shl, x32, f.function.constant(u32, 3));
  const ExprId masked = f.function.binary(
      ExprOp::And, f.function.binary(ExprOp::Or, shl3, f.function.constant(u32, 0xa6u)),
      f.function.constant(u32, 0xffffffe7u));
  const ExprId opaque = f.function.binary(
      ExprOp::And, f.function.binary(ExprOp::Mul, masked, f.function.constant(u32, 0x3fu)),
      f.function.constant(u32, 0xb0u));
  CHECK(xdec::passes::simplifyAlgebra(f.function, opaque) == f.function.constant(u32, 0x90u));

  // 6. Rotated unsigned comparison idiom:
  //    select(xor(a <u C, b <u C), a <u C, b <u a) -> (b - C) <u (a - C)
  const ExprId cRot = f.function.constant(u32, 0x34a3d901u);
  const ExprId aLtC = f.function.binary(ExprOp::CmpLtU, x32, cRot);
  const ExprId bLtC = f.function.binary(ExprOp::CmpLtU, y32, cRot);
  const ExprId bLtA = f.function.binary(ExprOp::CmpLtU, y32, x32);
  const ExprId rotSel = f.function.select(f.function.binary(ExprOp::Xor, aLtC, bLtC), aLtC, bLtA);
  const ExprId rotExpected = f.function.binary(
      ExprOp::CmpLtU, f.function.binary(ExprOp::Sub, y32, cRot),
      f.function.binary(ExprOp::Sub, x32, cRot));
  CHECK(xdec::passes::simplifyAlgebra(f.function, rotSel) == rotExpected);

  // 7. Split-and-rejoin Concat identity: Concat(Trunc32(x64 >> 32), Trunc32(x64)) -> x64
  const ExprId hi32 = f.function.cast(
      ExprOp::Trunc, u32, f.function.binary(ExprOp::ShrU, x64, f.function.constant(Type::integer(64), 32)));
  const ExprId lo32 = f.function.cast(ExprOp::Trunc, u32, x64);
  const ExprId rejoined = f.function.concat(Type::integer(64), hi32, lo32);
  CHECK(xdec::passes::simplifyAlgebra(f.function, rejoined) == x64);

  // 8. Reflexive comparisons: x != x -> false, x == x -> true, x < x -> false, x <= x -> true
  const ExprId scaled = f.function.binary(ExprOp::Mul, x64, f.function.constant(Type::integer(64), 0xfffffffffffffcaau));
  CHECK(xdec::passes::simplifyAlgebra(f.function, f.function.binary(ExprOp::CmpNe, scaled, scaled)) ==
        f.function.boolean(false));
  CHECK(xdec::passes::simplifyAlgebra(f.function, f.function.binary(ExprOp::CmpEq, scaled, scaled)) ==
        f.function.boolean(true));
  CHECK(xdec::passes::simplifyAlgebra(f.function, f.function.binary(ExprOp::CmpLtU, scaled, scaled)) ==
        f.function.boolean(false));
  CHECK(xdec::passes::simplifyAlgebra(f.function, f.function.binary(ExprOp::CmpLeS, scaled, scaled)) ==
        f.function.boolean(true));

  // 9. Constant-multiplier distributivity + additive cancellation in comparisons:
  //    ((x64 - 0x10) * K) == (x64 * K - 0x10 * K) -> true
  const uint64_t kMul = 0x13579bdfULL;
  const ExprId kExpr = f.function.constant(Type::integer(64), kMul);
  const ExprId distLhs = f.function.binary(
      ExprOp::Mul, f.function.binary(ExprOp::Sub, x64, f.function.constant(Type::integer(64), 0x10)), kExpr);
  const ExprId distRhs = f.function.binary(
      ExprOp::Add, f.function.binary(ExprOp::Mul, x64, kExpr),
      f.function.constant(Type::integer(64), 0ULL - 0x10ULL * kMul));
  CHECK(xdec::passes::simplifyAlgebra(f.function, f.function.binary(ExprOp::CmpEq, distLhs, distRhs)) ==
        f.function.boolean(true));

  // 10. Generalized obfuscated increment: ((v << 1) | ((K << 1) mod 2^W)) - (v ^ K) -> v + K
  for (const uint32_t kVal : {0x72u, 0x80000000u, 0xdeadbeefu}) {
    const ExprId lhsOr = f.function.binary(
        ExprOp::Or, f.function.binary(ExprOp::Shl, x32, f.function.constant(u32, 1)),
        f.function.constant(u32, static_cast<uint32_t>(kVal << 1)));
    const ExprId rhsXor = f.function.binary(ExprOp::Xor, x32, f.function.constant(u32, kVal));
    const ExprId obfInc = f.function.binary(ExprOp::Sub, lhsOr, rhsXor);
    CHECK(xdec::passes::simplifyAlgebra(f.function, obfInc) ==
          f.function.binary(ExprOp::Add, x32, f.function.constant(u32, kVal)));
  }

  // 11. 128-bit NEON Boolean-lattice MBA identities:
  //     (a | b) & ~(a & b) -> a ^ b
  //     (a & ~b) | (~a & b) -> a ^ b
  //     ~(~a & ~b) -> a | b
  const Type u128 = Type::integer(128);
  const ExprId v128a = f.function.concat(u128, x64, x64);
  const ExprId v128b = f.function.concat(
      u128, f.function.constant(Type::integer(64), 0x3636363636363636ULL),
      f.function.constant(Type::integer(64), 0x3636363636363636ULL));
  const ExprId xorExpected128 = f.function.binary(ExprOp::Xor, v128a, v128b);
  const ExprId mbaXor1 = f.function.binary(
      ExprOp::And, f.function.binary(ExprOp::Or, v128a, v128b),
      f.function.unary(ExprOp::Not, f.function.binary(ExprOp::And, v128a, v128b)));
  CHECK(xdec::passes::simplifyAlgebra(f.function, mbaXor1) == xorExpected128);
  const ExprId mbaXor2 = f.function.binary(
      ExprOp::Or,
      f.function.binary(ExprOp::And, v128a, f.function.unary(ExprOp::Not, v128b)),
      f.function.binary(ExprOp::And, f.function.unary(ExprOp::Not, v128a), v128b));
  CHECK(xdec::passes::simplifyAlgebra(f.function, mbaXor2) == xorExpected128);
  const ExprId deMorganOr = f.function.unary(
      ExprOp::Not,
      f.function.binary(ExprOp::And, f.function.unary(ExprOp::Not, v128a),
                        f.function.unary(ExprOp::Not, v128b)));
  CHECK(xdec::passes::simplifyAlgebra(f.function, deMorganOr) ==
        f.function.binary(ExprOp::Or, v128a, v128b));
}

TEST_CASE("closed normalizers (AffineSum, BoolNorm, DemandedBits) fold arbitrary compositions",
          "[passes][algebra][normalizers]") {
  Fixture f;
  const Type u64 = Type::integer(64);
  const Type u32 = Type::integer(32);
  const Type u8 = Type::integer(8);
  const ExprId x = f.function.entryReg(f.function.registers().find("x0"));
  const ExprId y = f.function.entryReg(f.function.registers().find("x1"));
  const ExprId z = f.function.entryReg(f.function.registers().find("x2"));

  // 1. AffineSum: Pushan Fig. 6 unconventional SP obfuscation `~(~sp + 0x18) -> sp - 0x18`
  //    and `~(~sp - 0x18) -> sp + 0x18`, plus multi-step ring cancellation.
  const ExprId notSpPlus = f.function.unary(
      ExprOp::Not, f.function.binary(ExprOp::Add, f.function.unary(ExprOp::Not, x),
                                     f.function.constant(u64, 0x18)));
  CHECK(xdec::passes::simplifyAlgebra(f.function, notSpPlus) ==
        f.function.binary(ExprOp::Add, x, f.function.constant(u64, static_cast<uint64_t>(-0x18))));

  const ExprId notSpMinus = f.function.unary(
      ExprOp::Not, f.function.binary(ExprOp::Sub, f.function.unary(ExprOp::Not, x),
                                     f.function.constant(u64, 0x18)));
  CHECK(xdec::passes::simplifyAlgebra(f.function, notSpMinus) ==
        f.function.binary(ExprOp::Add, x, f.function.constant(u64, 0x18)));

  // `~(3 * (x - 4) - 2 * x + ~x) + 1` == `13` (mod 2^64).
  const ExprId nestedRing = f.function.binary(
      ExprOp::Add,
      f.function.unary(
          ExprOp::Not,
          f.function.binary(
              ExprOp::Add,
              f.function.binary(
                  ExprOp::Sub,
                  f.function.binary(ExprOp::Mul,
                                    f.function.binary(ExprOp::Sub, x, f.function.constant(u64, 4)),
                                    f.function.constant(u64, 3)),
                  f.function.binary(ExprOp::Mul, x, f.function.constant(u64, 2))),
              f.function.unary(ExprOp::Not, x))),
      f.function.constant(u64, 1));
  CHECK(xdec::passes::simplifyAlgebra(f.function, nestedRing) == f.function.constant(u64, 13));

  // 2. BoolNorm: 3-variable collapse `(x ^ y) ^ (y ^ z)` -> `x ^ z`,
  //    and `(x ^ 0x1f) & x` -> `x & ~0x1f`.
  const ExprId xorCancel3 = f.function.binary(
      ExprOp::Xor, f.function.binary(ExprOp::Xor, x, y), f.function.binary(ExprOp::Xor, y, z));
  const ExprId simplified3 = xdec::passes::simplifyAlgebra(f.function, xorCancel3);
  CHECK((simplified3 == f.function.binary(ExprOp::Xor, x, z) ||
         simplified3 == f.function.binary(ExprOp::Xor, z, x)));

  const ExprId bitClear = f.function.binary(
      ExprOp::And, f.function.binary(ExprOp::Xor, x, f.function.constant(u64, 0x1f)), x);
  CHECK(xdec::passes::simplifyAlgebra(f.function, bitClear) ==
        f.function.binary(ExprOp::And, x, f.function.constant(u64, ~uint64_t{0x1f})));

  // 3. DemandedBits: `trunc:i8((x | 0xff00) ^ (y << 8))` -> `trunc:i8(x)`.
  const ExprId x32 = f.function.cast(ExprOp::Trunc, u32, x);
  const ExprId y32 = f.function.cast(ExprOp::Trunc, u32, y);
  const ExprId deadHigh = f.function.cast(
      ExprOp::Trunc, u8,
      f.function.binary(ExprOp::Xor,
                        f.function.binary(ExprOp::Or, x32, f.function.constant(u32, 0xff00)),
                        f.function.binary(ExprOp::Shl, y32, f.function.constant(u32, 8))));
  CHECK(xdec::passes::simplifyAlgebra(f.function, deadHigh) ==
        f.function.cast(ExprOp::Trunc, u8, x));
}

TEST_CASE("the sign-fill idiom is an arithmetic shift or a sign-extended field",
          "[passes][algebra]") {
  Fixture f;
  const Type u32 = Type::integer(32);
  // What `asr`/`sbfx` lift to: the field shifted down, and the bits above it
  // filled with copies of the field's own top bit.
  const auto signFilled = [&](Function& fn, ExprId value, unsigned right, unsigned bits) {
    const uint64_t field = (uint64_t{1} << bits) - 1;
    const ExprId sign = fn.extract(Type::integer(1), value, right + bits - 1);
    return fn.binary(
        ExprOp::Or,
        fn.binary(ExprOp::And, fn.cast(ExprOp::SExt, u32, sign),
                  fn.constant(u32, ~field & 0xffffffff)),
        fn.binary(ExprOp::And, fn.binary(ExprOp::ShrU, value, fn.constant(u32, right)),
                  fn.constant(u32, field)));
  };
  const auto shifted = [&](Function& fn, ExprId value, unsigned right) {
    return fn.binary(ExprOp::ShrS, value, fn.constant(u32, right));
  };
  const auto extended = [&](Function& fn, ExprId value, unsigned right, unsigned bits) {
    return fn.cast(ExprOp::SExt, u32,
                   fn.cast(ExprOp::Trunc, Type::integer(bits),
                           fn.binary(ExprOp::ShrU, value, fn.constant(u32, right))));
  };
  const ExprId x = f.function.cast(ExprOp::Trunc, u32,
                                   f.function.entryReg(f.function.registers().find("x0")));

  for (const unsigned right : {1u, 7u, 31u}) {
    CHECK(xdec::passes::simplifyAlgebra(
              f.function, signFilled(f.function, x, right, 32 - right)) ==
          shifted(f.function, x, right));
    checkEquivalent(
        f,
        [&](Function& fn, uint64_t v, uint64_t) {
          return signFilled(fn, fn.constant(u32, v), right, 32 - right);
        },
        [&](Function& fn, uint64_t v, uint64_t) {
          return shifted(fn, fn.constant(u32, v), right);
        },
        32);
  }
  CHECK(f.function.expr(xdec::passes::simplifyAlgebra(f.function,
                                                      signFilled(f.function, x, 4, 8)))
            .op == ExprOp::SExt);
  checkEquivalent(
      f,
      [&](Function& fn, uint64_t v, uint64_t) {
        return signFilled(fn, fn.constant(u32, v), 4, 8);
      },
      [&](Function& fn, uint64_t v, uint64_t) {
        return extended(fn, fn.constant(u32, v), 4, 8);
      },
      32);

  // Filling from a bit that is not the field's top bit is some other function.
  const ExprId wrongBit = f.function.binary(
      ExprOp::Or,
      f.function.binary(
          ExprOp::And,
          f.function.cast(ExprOp::SExt, u32, f.function.extract(Type::integer(1), x, 30)),
          f.function.constant(u32, 0xfe000000)),
      f.function.binary(ExprOp::ShrU, x, f.function.constant(u32, 7)));
  CHECK(f.function.expr(xdec::passes::simplifyAlgebra(f.function, wrongBit)).op !=
        ExprOp::ShrS);
}

TEST_CASE("extracting bits out of a zero-extension folds", "[passes][algebra]") {
  Fixture f;
  const Type u128 = Type::integer(128);
  const Type u64 = Type::integer(64);
  const Type u32 = Type::integer(32);
  const ExprId x = f.function.entryReg(f.function.registers().find("x0"));
  const ExprId wide = f.function.cast(ExprOp::ZExt, u128, x);

  CHECK(xdec::passes::simplifyAlgebra(f.function, f.function.extract(u64, wide, 0)) == x);
  CHECK(xdec::passes::simplifyAlgebra(f.function, f.function.extract(u32, wide, 0)) ==
        f.function.cast(ExprOp::Trunc, u32, x));
  CHECK(xdec::passes::simplifyAlgebra(f.function, f.function.extract(u64, wide, 64)) ==
        f.function.constant(u64, 0));
  CHECK(xdec::passes::simplifyAlgebra(f.function, f.function.extract(u32, wide, 32)) ==
        f.function.extract(u32, x, 32));
}

}  // namespace
