// Which registers a function takes its arguments in and hands its result back
// in, decided the same way for the function being decompiled and for the ones it
// calls.
//
// Machine code has no return type. `x0` always holds something at a `ret`, and
// so does `d0`; what separates a result from a leftover is what the code did
// with it. The evidence, per return register and strongest first:
//
//   Demanded   written, and a caller reads it after the call before writing it:
//              what it reads can only be what this function left there.
//   Fresh      written, and nothing in this function ever reads it: only the
//              caller can be the reason for computing it.
//   Read       written and also used here. A result often is, a temporary
//              always is.
//   ByProduct  the last write merely stepped the register: a writeback address,
//              a counter whose flags the loop wanted.
//   Untouched  still what the caller passed in.
//   None       a call left it undefined on some path to a `ret`.
//
// Paths are combined by their weakest evidence, with untouched ones abstaining:
// `if (c) x = 0; return x;` leaves x0 alone on one path and is still a return of
// x0, while a value that is dead on one path and used on another is a temporary.
//
// A call is where one function's answer becomes another's evidence. What the
// caller reads after it settles which registers carried the result; failing
// that, the callee's own contract does (its header's prototype, or this same
// analysis run on its body); failing that the call may have returned in x0 or in
// d0, and the function's other paths decide.
//
// Returning a leftover is harmless where returning nothing is not: a caller that
// ignores the result cannot tell. So the analysis prefers naming a register it
// cannot rule out, and a `void` function that computes a float only to store it
// is reported as returning it (`str d0, [x0]; ret` is the code of both).
#pragma once

#include <algorithm>
#include <array>
#include <cstdint>
#include <functional>
#include <optional>
#include <string>
#include <unordered_map>

#include "xdec/analysis/abi.h"
#include "xdec/analysis/call_abi.h"
#include "xdec/analysis/pointer_use.h"
#include "xdec/il/function.h"
#include "xdec/types/binder.h"

namespace xdec::analysis {

/// Ordered: a higher value is stronger evidence.
enum class ReturnEvidence : uint8_t { None, Untouched, ByProduct, Read, Fresh, Demanded };

struct ReturnShape {
  enum class Kind : uint8_t {
    /// No register carries a result.
    None,
    /// `intRetRegs[0 .. registers)`.
    Integer,
    /// `fpRetRegs[0 .. registers)`, a float of `bits` in each: a scalar, or the
    /// members of a homogeneous aggregate. A lone register of 128 bits is a
    /// call result its caller only ever read whole.
    Float,
  };
  Kind kind = Kind::None;
  unsigned registers = 0;
  unsigned bits = 64;

  friend bool operator==(const ReturnShape&, const ReturnShape&) = default;
};

/// What a register's incoming value is for.
struct ArgumentUse {
  /// Narrowest read of the incoming value in bits; 0 when nothing reads it. The
  /// narrowest, because a register is often copied or cleared whole on behalf
  /// of the scalar in its low bits, and never the other way round.
  unsigned bits = 0;
  /// It reaches, unchanged, a call or an exit nothing is known about, which may
  /// therefore read it.
  bool mayForward = false;
};

struct AbiContract {
  ReturnShape returns;
  ReturnEvidence evidence = ReturnEvidence::Fresh;
  /// False when some exit of the function could not be seen, which leaves
  /// `returns` describing only the ones that could.
  bool returnsKnown = true;
  /// True when this contract came from an imported C header prototype rather
  /// than inference from machine code.
  bool fromPrototype = false;
  std::array<ArgumentUse, kAbiArgumentSlots> intArgs{};
  std::array<ArgumentUse, kAbiArgumentSlots> fpArgs{};
  /// The integer arguments that are addresses.
  PointerUses pointers{};
};

/// The contract a declared prototype states, or nothing when it passes or
/// returns something these registers do not describe (a 128-bit float).
[[nodiscard]] std::optional<AbiContract> contractFromPrototype(
    const types::TypeDatabase& database, const types::TypeEntry& prototype);

/// How many result registers of each bank are read, counted to the last one that
/// is: a result fills its registers from the first.
struct ResultDemand {
  unsigned integers = 0;
  unsigned floats = 0;

  [[nodiscard]] ResultDemand joinedWith(const ResultDemand& other) const noexcept {
    return {std::max(integers, other.integers), std::max(floats, other.floats)};
  }
};

/// What the rest of the image says about its functions, by entry address.
class CalleeContracts {
 public:
  virtual ~CalleeContracts() = default;
  /// Null when nothing can be said. The pointer stays valid as long as the
  /// source does.
  [[nodiscard]] virtual const AbiContract* at(uint64_t va) = 0;
  /// The result registers callers of `va` are seen to read. A lower bound.
  [[nodiscard]] virtual ResultDemand demandedByCallers(uint64_t va) = 0;
};

/// Everything outside the function the analysis may consult. All optional.
struct ContractInputs {
  CalleeContracts* callees = nullptr;
  const types::TypeBinder* binder = nullptr;
  MemoryFacts memory;
  /// For recognising the helpers that preserve registers (see call_abi.h).
  CallNameSources names;
};

struct CallContract {
  /// The registers the call's result arrives in.
  ReturnShape result;
  /// The callee's own contract, when there is one.
  std::optional<AbiContract> callee;
};

struct FunctionContract {
  AbiContract own;
  std::unordered_map<il::OpId, CallContract> calls;
  /// Set when a 128-bit vector register is written, never read, and live at
  /// every `ret`: a NEON result, which `ReturnShape` cannot express.
  bool mayReturnVector = false;
};

/// Records il::Function::WriteTrait for every register write. Has to run before
/// reads are forwarded inside their blocks, which is why local simplification
/// calls it; running it again later adds nothing false.
void recordWriteTraits(il::Function& function);

/// Runs on register ops, so on a function at Cfg maturity or below.
[[nodiscard]] FunctionContract analyzeAbiContract(const il::Function& function,
                                                  const AbiSpec& abi,
                                                  const ContractInputs& inputs = {});

/// The result registers `code` reads before writing them, where `code` is what
/// follows a call. Anything it calls or leaves to counts as reading none.
[[nodiscard]] ResultDemand resultsReadBy(const il::Function& code, const AbiSpec& abi);

}  // namespace xdec::analysis
