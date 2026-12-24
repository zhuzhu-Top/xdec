// Which values are addresses, judged by what is done with them.
#pragma once

#include <array>
#include <functional>

#include "xdec/analysis/abi.h"
#include "xdec/il/function.h"

namespace xdec::analysis {

inline constexpr std::size_t kAbiArgumentSlots = 8;

using PointerUses = std::array<il::PointerUse, kAbiArgumentSlots>;

/// Peels displacements, scaled indices and casts off an address, down to the
/// expression it is based on: an entry register, a value, or a constant.
[[nodiscard]] il::ExprId addressBase(const il::Function& function, il::ExprId address);

/// The integer arguments `function` uses as addresses, by slot: it loads or
/// stores through them, or passes them to a call that does. `calleeUses` answers
/// the latter, null when nothing is known about the callee.
///
/// Works on register ops, so on a function at Cfg maturity or below. An argument
/// is followed through register copies and dropped where two paths disagree or it
/// is spilled: a slot that comes back unused may still be a pointer.
[[nodiscard]] PointerUses argumentPointers(
    const il::Function& function, const AbiSpec& abi,
    const std::function<const PointerUses*(il::OpId call)>& calleeUses);

}  // namespace xdec::analysis
