// What one function's code proves about another's signature, end to end: results
// settled by what callers read, facts found behind a library's own PLT stubs,
// and pointers that are only handed on. Every function here is compiler output.
#include <catch2/catch_test_macros.hpp>
#include <catch2/generators/catch_generators.hpp>

#include <algorithm>
#include <cstdint>
#include <initializer_list>
#include <map>
#include <string>
#include <string_view>
#include <vector>

#include "../fixture/pipeline_fixture.h"
#include "xdec/analysis/call_sites.h"
#include "xdec/analysis/plt_stub.h"

namespace {

constexpr uint64_t kText = 0x1000;
constexpr uint64_t kTextSize = 0x200;
constexpr uint32_t kRet = 0xd65f03c0;
constexpr uint32_t kPushFrame = 0xa9bf7bfd;  // stp x29, x30, [sp, #-0x10]!
constexpr uint32_t kSetFrame = 0x910003fd;   // mov x29, sp
constexpr uint32_t kPopFrame = 0xa8c17bfd;   // ldp x29, x30, [sp], #0x10

/// `bl target`, placed at `va`.
[[nodiscard]] constexpr uint32_t bl(uint64_t va, uint64_t target) {
  return 0x94000000u | (static_cast<uint32_t>((target - va) >> 2) & 0x03ffffffu);
}

/// One page of code at kText and one of GOT at 0x2000.
class Library {
 public:
  Library() : text_(kTextSize) {}

  void put(uint64_t va, std::initializer_list<uint32_t> words) {
    for (const uint32_t word : words) {
      for (unsigned i = 0; i < 4; ++i) {
        text_.at(va - kText + i) = static_cast<std::byte>((word >> (i * 8)) & 0xff);
      }
      va += 4;
    }
  }

  /// A PLT stub at `va` for `definition`, through the GOT's `index`th slot.
  void putStub(uint64_t va, unsigned index, uint64_t definition) {
    put(va, {0xb0000010,                  // adrp x16, 0x2000
             0xf9400211 | (index << 10),  // ldr x17, [x16, #index * 8]
             0x91000210,                  // add x16, x16, #0
             0xd61f0220});                // br x17
    got_[0x2000 + index * 8] = definition;
  }

  [[nodiscard]] xdec::ByteReader reader() const {
    return [this](uint64_t va, std::span<std::byte> out) -> xdec::Result<void> {
      if (va < kText || va + out.size() > kText + text_.size()) {
        return xdec::err(xdec::DiagCode::BadFormat, "unmapped");
      }
      std::copy_n(text_.begin() + static_cast<std::ptrdiff_t>(va - kText), out.size(),
                  out.begin());
      return xdec::ok();
    };
  }

  [[nodiscard]] xdec::MemoryFacts facts(bool withCallers = true) const {
    xdec::MemoryFacts facts;
    facts.executable = [](uint64_t va) { return va >= kText && va < kText + kTextSize; };
    facts.loader = [this](uint64_t va) {
      xdec::LoaderValue out;
      if (const auto slot = got_.find(va); slot != got_.end()) {
        out.address = slot->second;
        out.hasAddress = true;
        out.importName = "exported";  // the slot of an own function has its name too
      }
      return out;
    };
    if (withCallers) {
      const xdec::analysis::CodeSpan code{kText, text_};
      const auto index = xdec::analysis::CallSiteIndex::build(
          xdec::testing::arm64Engine(), {&code, 1}, [&](uint64_t target) {
            return xdec::analysis::definitionBehind(target, reader(), facts);
          });
      facts.returnSites = [index](uint64_t callee) { return index.returnAddressesOf(callee); };
    }
    return facts;
  }

  [[nodiscard]] std::string decompile(uint64_t entry, bool withCallers = true) const {
    xdec::decompile::DecompileToCOptions options;
    options.driver.memory = facts(withCallers);
    auto result = xdec::testing::decompileToCFromBinary(reader(), entry, options);
    REQUIRE(result);
    return result->cSource;
  }

 private:
  std::vector<std::byte> text_;
  std::map<uint64_t, uint64_t> got_;
};

[[nodiscard]] bool contains(const std::string& text, std::string_view needle) {
  return text.find(needle) != std::string::npos;
}

}  // namespace

TEST_CASE("a caller's reads prove a result register the callee also uses itself",
          "[decompile][abi]") {
  // struct { float v[4]; } f(float a, float b) { return {a + b, a - b, a * b, b}; }
  // `b` waits in s3 while s1 is overwritten, so s3 is read as well as returned.
  constexpr uint64_t kCallee = 0x1000;
  constexpr uint64_t kCaller = 0x1040;
  constexpr uint64_t kStub = 0x1100;
  const bool throughStub = GENERATE(false, true);
  CAPTURE(throughStub);
  Library library;
  library.putStub(kStub, 0, kCallee);
  library.put(kCallee, {0x1e204023, 0x1e212804, 0x1e213801, 0x1e230802, 0x1e204080, kRet});
  // return (r.v[0] - r.v[1]) * (r.v[2] - r.v[3]);
  library.put(kCaller, {kPushFrame, kSetFrame, bl(kCaller + 8, throughStub ? kStub : kCallee),
                        0x1e213800, 0x1e233841, 0x1e210800, kPopFrame, kRet});

  const std::string callee = library.decompile(kCallee);
  INFO(callee);
  CHECK(contains(callee, "xdec_hfa4_f32 sub_1000(float farg1, float farg2)"));

  const std::string alone = library.decompile(kCallee, /*withCallers=*/false);
  INFO(alone);
  CHECK(contains(alone, "xdec_hfa3_f32 sub_1000("));

  const std::string caller = library.decompile(kCaller);
  INFO(caller);
  CHECK(contains(caller, "xdec_hfa4_f32 t0;"));
  CHECK(contains(caller, "t0.v[0x3]"));
  CHECK(contains(caller, "(farg1, farg2)"));
}

TEST_CASE("a function that never returns is recognised behind its own PLT stub",
          "[decompile][noreturn]") {
  constexpr uint64_t kGuard = 0x1000;
  constexpr uint64_t kPanic = 0x1040;
  constexpr uint64_t kStub = 0x1100;
  Library library;
  library.putStub(kStub, 1, kPanic);
  library.put(kPanic, {0x14000000});  // b .
  library.put(kGuard, {0x34000040, kRet, bl(kGuard + 8, kStub),  // cbz w0, +8
                       0xf9000001, kRet});  // the next function: str x1, [x0]

  const std::string text = library.decompile(kGuard);
  INFO(text);
  CHECK(contains(text, "__builtin_unreachable();"));
  CHECK(contains(text, "sub_1000(uint32_t arg1)"));
  CHECK(contains(text, "sub_1100();"));
}

TEST_CASE("an argument is a pointer when something it is handed to dereferences it",
          "[decompile][types]") {
  constexpr uint64_t kCallee = 0x1000;
  constexpr uint64_t kCaller = 0x1040;
  constexpr uint64_t kIndexed = 0x1080;
  Library library;
  // void store(double* out, float x) { *out = 2.0 * x; }
  library.put(kCallee, {0x1e22c000, 0x1e602800, 0xfd000000, kRet});
  library.put(kCaller, {kPushFrame, kSetFrame, bl(kCaller + 8, kCallee), kPopFrame, kRet});
  // uint32_t at(uint32_t* p, uint64_t i) { return p[i]; }
  library.put(kIndexed, {0xb8617800, kRet});

  const std::string handedOn = library.decompile(kCaller);
  INFO(handedOn);
  CHECK(contains(handedOn, "sub_1040(uint64_t* arg1, float farg1)"));
  CHECK(contains(handedOn, "sub_1000(arg1, farg1)"));

  const std::string indexed = library.decompile(kIndexed);
  INFO(indexed);
  CHECK(contains(indexed, "sub_1080(void* arg1, uint64_t arg2)"));
}

TEST_CASE("variadic q0..q7 prologue saves do not synthesize HFA returns or FP params in callers",
          "[decompile][abi]") {
  constexpr uint64_t kVariadic = 0x1000;
  constexpr uint64_t kHelper = 0x1060;
  constexpr uint64_t kCaller = 0x1080;
  Library library;
  // AArch64 variadic prologue: save q0..q7 at 128 bits, return 0.
  library.put(kVariadic,
              {0xd10243ff,  // sub sp, sp, #0x90
               0xad0007e0,  // stp q0, q1, [sp]
               0xad010fe2,  // stp q2, q3, [sp, #0x20]
               0xad0217e4,  // stp q4, q5, [sp, #0x40]
               0xad031fe6,  // stp q6, q7, [sp, #0x60]
               0x52800000,  // mov w0, #0
               0x910243ff,  // add sp, sp, #0x90
               kRet});
  // Simple integer helper returning x0 + 1.
  library.put(kHelper, {0x91000400, kRet});
  // Caller calls helper(x0), then calls variadic(x0) and returns w0.
  library.put(kCaller,
              {kPushFrame, kSetFrame,
               bl(kCaller + 8, kHelper),
               bl(kCaller + 12, kVariadic),
               kPopFrame, kRet});

  const std::string caller = library.decompile(kCaller);
  INFO(caller);
  CHECK_FALSE(contains(caller, "xdec_hfa"));
  CHECK_FALSE(contains(caller, "farg1"));
}

TEST_CASE("32-bit w0 returns, void mutators, and clobbered-entry Phis recover clean signatures",
          "[decompile][abi]") {
  constexpr uint64_t kSetter = 0x1000;
  constexpr uint64_t kStatus = 0x1020;
  constexpr uint64_t kLoopCaller = 0x1050;
  Library library;
  // void set_field(uint64_t* p, uint64_t v) { *p = v; }
  library.put(kSetter, {0xf9000001, kRet});  // str x1, [x0]; ret
  // uint32_t status(int x) { return x ? 0 : -1; }
  library.put(kStatus,
              {0x34000060,  // cbz w0, +12
               0x52800000,  // mov w0, #0
               kRet,
               0x12800000,  // mov w0, #-1
               kRet});
  // Caller loops calling an indirect function pointer with 2 args; x2..x7
  // merge EntryReg with Undef across the loop and must not pollute the signature.
  library.put(kLoopCaller,
              {kPushFrame, kSetFrame,
               0xaa0003f3,  // mov x19, x0 (fn ptr)
               0xaa0103f4,  // mov x20, x1 (count)
               // loop @ +16:
               0xaa1403e0,  // mov x0, x20
               0x52800021,  // mov w1, #1
               0xd63f0260,  // blr x19
               0xd1000694,  // sub x20, x20, #1
               0xb5ffff94,  // cbnz x20, loop (-16)
               0x52800000,  // mov w0, #0
               kPopFrame, kRet});

  const std::string setter = library.decompile(kSetter);
  INFO(setter);
  CHECK(contains(setter, "void sub_1000(uint64_t* arg1, uint64_t arg2)"));

  const std::string status = library.decompile(kStatus);
  INFO(status);
  CHECK(contains(status, "uint32_t sub_1020(uint32_t arg1)"));

  const std::string loopCaller = library.decompile(kLoopCaller);
  INFO(loopCaller);
  CHECK(contains(loopCaller, "uint32_t sub_1050(uint64_t arg1, uint64_t arg2)"));
  CHECK_FALSE(contains(loopCaller, "arg3"));
  CHECK_FALSE(contains(loopCaller, "never set up"));
}
