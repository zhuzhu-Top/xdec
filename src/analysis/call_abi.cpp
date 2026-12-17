// isRegisterPreservingHelper / callTargetName (see the header for which
// contracts are listed and why the list stays short).
#include "xdec/analysis/call_abi.h"

#include <algorithm>
#include <array>
#include <unordered_map>

#include "xdec/analysis/plt_stub.h"
#include "xdec/spec/abstract_eval.h"

namespace xdec::analysis {

namespace {

constexpr std::array<std::string_view, 2> kRegisterPreservingHelpers = {
    "__chkstk_darwin",
    "__chkstk",
};

[[nodiscard]] il::ExprId rewritten(const CallNameSources& sources, il::ExprId id) {
  return sources.rewrite ? sources.rewrite(id) : id;
}

[[nodiscard]] bool foldAddress(const il::Function& function, il::ExprId id, uint64_t& out,
                               unsigned depth) {
  if (depth > 8 || !id.valid()) {
    return false;
  }
  if (function.asConstant(id, out)) {
    return true;
  }
  const il::Expr& expr = function.expr(id);
  switch (expr.op) {
    case il::ExprOp::ZExt:
    case il::ExprOp::SExt:
    case il::ExprOp::Trunc:
    case il::ExprOp::Bitcast:
      return foldAddress(function, expr.operand(0), out, depth + 1);
    case il::ExprOp::Add:
    case il::ExprOp::Sub: {
      uint64_t lhs = 0;
      uint64_t rhs = 0;
      if (!foldAddress(function, expr.operand(0), lhs, depth + 1) ||
          !foldAddress(function, expr.operand(1), rhs, depth + 1)) {
        return false;
      }
      out = expr.op == il::ExprOp::Add ? lhs + rhs : lhs - rhs;
      return true;
    }
    default:
      return false;
  }
}

}  // namespace

bool isRegisterPreservingHelper(std::string_view name) noexcept {
  for (const std::string_view helper : kRegisterPreservingHelpers) {
    if (name == helper || (name.size() == helper.size() + 1 && name.front() == '_' &&
                           name.substr(1) == helper)) {
      return true;
    }
  }
  return false;
}

bool registerPreservingHelperClobbers(std::string_view name) noexcept {
  return name == "x16" || name == "x17" || name == "x30";
}

std::optional<std::string> callTargetName(const il::Function& function, il::ExprId target,
                                          const CallNameSources& sources) {
  const il::ExprId resolved = rewritten(sources, target);
  uint64_t address = 0;
  if (foldAddress(function, resolved, address, 0)) {
    if (sources.symbolAt) {
      if (std::string name = sources.symbolAt(address); !name.empty()) {
        return name;
      }
    }
    if (sources.image != nullptr && sources.memory != nullptr) {
      return importNameForPltStub(address, *sources.image, *sources.memory);
    }
    return std::nullopt;
  }
  if (sources.memory == nullptr) {
    return std::nullopt;
  }
  il::ExprId inner = resolved;
  int64_t bias = 0;
  const il::Expr& top = function.expr(resolved);
  if ((top.op == il::ExprOp::Add || top.op == il::ExprOp::Sub) && top.operandCount == 2) {
    uint64_t c = 0;
    if (foldAddress(function, top.operands[1], c, 0)) {
      inner = top.operands[0];
      bias = top.op == il::ExprOp::Add ? static_cast<int64_t>(c)
                                       : static_cast<int64_t>(0ULL - c);
    } else if (top.op == il::ExprOp::Add && foldAddress(function, top.operands[0], c, 0)) {
      inner = top.operands[1];
      bias = static_cast<int64_t>(c);
    }
  }
  const il::Expr& expr = function.expr(inner);
  if (expr.op != il::ExprOp::Value) {
    return std::nullopt;
  }
  const il::ValueId value{static_cast<uint32_t>(expr.immediate)};
  if (!function.hasValue(value)) {
    return std::nullopt;
  }
  const il::OpId definition = function.value(value).definition;
  if (!definition.valid() || function.op(definition).code != il::OpCode::Load) {
    return std::nullopt;
  }
  const auto operands = function.operands(function.op(definition));
  uint64_t slot = 0;
  if (operands.empty() ||
      !foldAddress(function, rewritten(sources, operands[0]), slot, 0)) {
    return std::nullopt;
  }
  const LoaderValue bound = sources.memory->loaderValueAt(slot);
  if (bound.importName.empty() ||
      static_cast<uint64_t>(bound.addend) + static_cast<uint64_t>(bias) != 0ULL) {
    return std::nullopt;
  }
  return bound.importName;
}

bool RegisterPreservingCall::clobbersRegister(std::string_view name) const noexcept {
  if (name == "nzcv") {
    return clobbersNzcv;
  }
  if (name.size() >= 2 && (name[0] == 'x' || name[0] == 'w')) {
    unsigned num = 0;
    for (std::size_t i = 1; i < name.size(); ++i) {
      if (name[i] < '0' || name[i] > '9') {
        return true;
      }
      num = num * 10 + static_cast<unsigned>(name[i] - '0');
    }
    if (num <= 30) {
      return (clobberedGprMask & (1u << num)) != 0;
    }
  }
  if (name.size() >= 2 && (name[0] == 'q' || name[0] == 'd' || name[0] == 's' ||
                           name[0] == 'h' || name[0] == 'b' || name[0] == 'v')) {
    return false;
  }
  return true;
}

namespace {

[[nodiscard]] RegisterPreservingCall probeAArch64StackProbe(uint64_t entryVa,
                                                            const ByteReader& image) {
  RegisterPreservingCall none;
  const spec::SpecEngine* engine = spec::defaultSpecEngine(Arch::AArch64);
  if (engine == nullptr || !image) {
    return none;
  }
  const unsigned width = engine->program().insnWidth / 8u;
  const auto& rf = engine->program().registers;

  // Map root RegId index -> GPR index (0..30) and detect sp / nzcv.
  std::unordered_map<uint32_t, unsigned> rootToGpr;
  for (unsigned r = 0; r <= 30; ++r) {
    const il::RegId rid = rf.find("x" + std::to_string(r));
    if (rid.valid()) rootToGpr[rf.rootOf(rid).index()] = r;
  }
  const il::RegId spId = rf.find("sp");
  const uint32_t spRoot = spId.valid() ? rf.rootOf(spId).index() : UINT32_MAX;
  const il::RegId nzcvId = rf.find("nzcv");
  const uint32_t nzcvRoot = nzcvId.valid() ? rf.rootOf(nzcvId).index() : UINT32_MAX;

  uint64_t bodyVa = entryVa;
  uint32_t writtenMask = 1u << 30;

  if (spec::isCallOnlyLandingPad(*engine, image, bodyVa)) {
    bodyVa += width;
  }

  // Optional Apple BTI veneer:
  //   adr x16, #target; [nop]; cbnz x16, +8; b body; br x16
  // where `#target` is `bti c; b body`.
  {
    spec::AbstractState veneerState(rf);
    spec::AbstractScratch veneerScratch;
    std::array<std::byte, 16> raw{};
    if (image(bodyVa, std::span<std::byte>{raw}.first(width)).hasValue()) {
      const spec::DecodedInsn i0 =
          engine->decode(std::span<const std::byte>{raw}.first(width), bodyVa);
      (void)spec::stepAbstract(*engine, i0, veneerState, {}, &veneerScratch);
      const il::RegId x16Id = rf.find("x16");
      const spec::AbstractVal x16Val = x16Id.valid() ? veneerState.read(x16Id) : spec::AbstractVal{};
      if (x16Val.isConst()) {
        const uint64_t stubTarget = x16Val.values[0];
        uint64_t cur = bodyVa + width;
        // Skip optional NOP.
        if (image(cur, std::span<std::byte>{raw}.first(width)).hasValue()) {
          const spec::DecodedInsn in =
              engine->decode(std::span<const std::byte>{raw}.first(width), cur);
          if (engine->disassemble(in) == "nop") {
            cur += width;
          }
        }
        // Check `cbnz` -> `b nextBody` -> `br x16`, with `stubTarget` = `bti c; b nextBody`.
        std::array<std::byte, 16> r1{}, r2{}, r3{};
        if (image(cur, std::span<std::byte>{r1}.first(width)).hasValue() &&
            image(cur + width, std::span<std::byte>{r2}.first(width)).hasValue() &&
            image(cur + 2 * width, std::span<std::byte>{r3}.first(width)).hasValue()) {
          const auto f1 = engine->probe(
              engine->decode(std::span<const std::byte>{r1}.first(width), cur));
          const auto f2 = engine->probe(
              engine->decode(std::span<const std::byte>{r2}.first(width), cur + width));
          const auto f3 = engine->probe(
              engine->decode(std::span<const std::byte>{r3}.first(width), cur + 2 * width));
          if (f1.kind == spec::FlowKind::CondBranch && f1.target == cur + 2 * width &&
              f2.kind == spec::FlowKind::Branch && f3.kind == spec::FlowKind::IndirectBranch) {
            const uint64_t nextBody = f2.target;
            std::array<std::byte, 16> sb{};
            if (spec::isCallOnlyLandingPad(*engine, image, stubTarget) &&
                image(stubTarget + width, std::span<std::byte>{sb}.first(width)).hasValue()) {
              const auto fb = engine->probe(engine->decode(
                  std::span<const std::byte>{sb}.first(width), stubTarget + width));
              if (fb.kind == spec::FlowKind::Branch && fb.target == nextBody) {
                writtenMask |= (1u << 16);
                bodyVa = nextBody;
              }
            }
          }
        }
      }
    }
  }

  constexpr std::size_t kMaxProbeInsns = 16;
  bool sawStackProbe = false;
  bool sawRet = false;
  bool clobbersNzcv = false;
  uint64_t maxBranchTarget = bodyVa;
  uint64_t minBranchTarget = bodyVa;

  spec::AbstractState st(rf);
  spec::AbstractScratch scratch;

  for (std::size_t i = 0; i < kMaxProbeInsns; ++i) {
    const uint64_t va = bodyVa + static_cast<uint64_t>(i) * width;
    std::array<std::byte, 16> raw{};
    if (!image(va, std::span<std::byte>{raw}.first(width)).hasValue()) {
      return none;
    }
    const spec::DecodedInsn insn =
        engine->decode(std::span<const std::byte>{raw}.first(width), va);
    if (!insn.valid) {
      return none;
    }

    bool sawStore = false;
    bool sawLoad = false;
    bool wroteNonZeroGpr = false;
    bool wroteSp = false;
    bool forbidden = false;

    spec::AbstractHooks hooks;
    hooks.onLoad = [&](uint64_t, const spec::AbstractVal&, unsigned) { sawLoad = true; };
    hooks.onStore = [&](uint64_t, const spec::AbstractVal&, const spec::AbstractVal&, unsigned) {
      sawStore = true;
    };
    hooks.onWriteReg = [&](uint64_t, il::RegId reg, const spec::AbstractVal&) {
      if (!rf.contains(reg)) return;
      if (rf[reg].regClass == il::RegClass::Zero) return;
      const uint32_t root = rf.rootOf(reg).index();
      if (root == spRoot) {
        wroteSp = true;
      } else if (root == nzcvRoot) {
        clobbersNzcv = true;
      } else if (const auto it = rootToGpr.find(root); it != rootToGpr.end()) {
        writtenMask |= (1u << it->second);
        wroteNonZeroGpr = true;
      } else {
        forbidden = true;
      }
    };
    hooks.onIntrinsic = [&](uint64_t, std::string_view name,
                            std::span<const spec::AbstractVal>, const spec::AbstractState&) {
      if (name != "aarch64.bti" && name != "aarch64.nop") {
        forbidden = true;
      }
    };
    hooks.onUnimplemented = [&](uint64_t, std::string_view, const spec::AbstractState&) {
      forbidden = true;
    };

    st.clear();
    const spec::InsnFlow flow = spec::stepAbstract(*engine, insn, st, hooks, &scratch);
    if (sawStore || wroteSp || forbidden || flow.calls) {
      return none;
    }
    if (sawLoad) {
      if (wroteNonZeroGpr) {
        // Pure stack probe discards loaded value into zero register (e.g. `ldr xzr, [x16]`).
        return none;
      }
      sawStackProbe = true;
      continue;
    }
    if (flow.kind == spec::FlowKind::Return) {
      sawRet = true;
      if (maxBranchTarget <= va) {
        break;
      }
      continue;
    }
    if (flow.kind == spec::FlowKind::CondBranch || flow.kind == spec::FlowKind::Branch) {
      if (flow.target != 0) {
        minBranchTarget = std::min(minBranchTarget, flow.target);
        maxBranchTarget = std::max(maxBranchTarget, flow.target);
      }
      continue;
    }
    if (flow.kind != spec::FlowKind::Fallthrough) {
      return none;
    }
  }

  constexpr uint32_t kForbiddenClobberMask = 0x000000ffu | (0x7ffu << 19);
  if (!sawStackProbe || !sawRet || minBranchTarget < bodyVa ||
      (writtenMask & kForbiddenClobberMask) != 0) {
    return none;
  }
  return RegisterPreservingCall{true, writtenMask, clobbersNzcv};
}

}  // namespace

RegisterPreservingCall analyzeRegisterPreservingCall(const il::Function& function,
                                                     il::ExprId target,
                                                     const CallNameSources& sources) {
  if (const std::optional<std::string> name = callTargetName(function, target, sources);
      name.has_value() && isRegisterPreservingHelper(*name)) {
    return RegisterPreservingCall{true, (1u << 16) | (1u << 17) | (1u << 30), false};
  }
  if (function.arch() == Arch::AArch64 && sources.image != nullptr) {
    const il::ExprId resolved = rewritten(sources, target);
    uint64_t address = 0;
    if (foldAddress(function, resolved, address, 0)) {
      return probeAArch64StackProbe(address, *sources.image);
    }
  }
  return {};
}

}  // namespace xdec::analysis
