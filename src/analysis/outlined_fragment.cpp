#include "xdec/analysis/outlined_fragment.h"

#include <array>
#include <cstddef>
#include <memory>
#include <unordered_set>

#include "xdec/il/function.h"
#include "xdec/spec/abstract_eval.h"
#include "xdec/spec/engine.h"

namespace xdec::analysis {

namespace {

constexpr std::size_t kMaxOutlinedBodyInsns = 20;

/// Walks an expression tree to collect every register read via `ExprOp::Reg`.
/// Note: in Lifted IL, register reads appear as `OpCode::ReadReg` (not inside
/// expressions), so checking `ReadReg`/`WriteReg` ops covers all register I/O.
struct RegisterEffectSummary {
  bool readsX30 = false;
  bool writesX30 = false;
  bool hasForbiddenOp = false;
  bool readsLiveInScratch = false;   // x8..x15 read before written
  bool writesDeadScratchOnReturn = false;  // x8..x15 written and never read before return
  bool touchesCalleeSaved = false;   // x19..x29 read or written
  bool readsSpWithoutFrame = false;  // sp read prior to any frame allocation (not by sub/add sp)
  unsigned spWriteCount = 0;         // == 1 means unbalanced sp modification
  bool writesNzcv = false;           // nzcv written
  bool writesArg0 = false;           // x0 written
  bool writesExtraArgRegs = false;   // x1..x7 written
};

[[nodiscard]] RegisterEffectSummary summarizeScratchBody(const il::Function& scratch,
                                                         il::BlockId blockId,
                                                         bool allowCalls,
                                                         uint64_t lrSaveVa,
                                                         uint64_t lrRestoreVa) {
  RegisterEffectSummary summary;
  const il::RegisterFile& regs = scratch.registers();

  // Pre-classify each canonical root register ID once.
  const auto idOf = [&](std::string_view name) -> uint32_t {
    const il::RegId id = regs.find(name);
    return id.valid() ? regs.rootOf(id).index() : UINT32_MAX;
  };
  const auto rootIndex = [&](uint32_t payload) -> uint32_t {
    const il::RegId id{payload};
    return regs.contains(id) ? regs.rootOf(id).index() : UINT32_MAX;
  };

  const uint32_t x0Id = idOf("x0");
  const uint32_t x30Id = idOf("x30");
  const uint32_t spId = idOf("sp");
  const uint32_t nzcvId = idOf("nzcv");

  std::unordered_set<uint32_t> scratchIds;
  for (unsigned r = 8; r <= 15; ++r) {
    if (const uint32_t id = idOf("x" + std::to_string(r)); id != UINT32_MAX) {
      scratchIds.insert(id);
    }
  }
  std::unordered_set<uint32_t> calleeSavedIds;
  for (unsigned r = 19; r <= 29; ++r) {
    if (const uint32_t id = idOf("x" + std::to_string(r)); id != UINT32_MAX) {
      calleeSavedIds.insert(id);
    }
  }
  std::unordered_set<uint32_t> extraArgIds;
  for (unsigned r = 1; r <= 7; ++r) {
    if (const uint32_t id = idOf("x" + std::to_string(r)); id != UINT32_MAX) {
      extraArgIds.insert(id);
    }
  }

  // Group ops by instruction VA so `sub sp, sp, #N` (which reads then writes
  // sp within the same instruction) is distinguished from reading caller's sp
  // without allocating a frame.
  const auto& ops = scratch.block(blockId).ops;
  std::unordered_set<uint32_t> written;
  std::unordered_set<uint32_t> unreadScratchWrites;
  std::size_t idx = 0;
  while (idx < ops.size()) {
    const uint64_t insnVa = scratch.op(ops[idx]).va;
    std::size_t end = idx + 1;
    while (end < ops.size() && scratch.op(ops[end]).va == insnVa) {
      ++end;
    }

    const bool isLrWrapperInsn = allowCalls && (insnVa == lrSaveVa || insnVa == lrRestoreVa);
    bool insnWritesSp = false;
    bool insnHasCall = false;
    for (std::size_t j = idx; j < end; ++j) {
      const il::Op& op = scratch.op(ops[j]);
      if (op.code == il::OpCode::WriteReg && rootIndex(op.payload) == spId) {
        insnWritesSp = true;
      }
      if (op.code == il::OpCode::Call) {
        insnHasCall = true;
      }
    }

    for (std::size_t j = idx; j < end; ++j) {
      const il::Op& op = scratch.op(ops[j]);
      if (op.code == il::OpCode::Unimplemented || op.code == il::OpCode::Unreachable ||
          (!allowCalls && op.code == il::OpCode::Call) || op.code == il::OpCode::Branch ||
          op.code == il::OpCode::CondBranch || op.code == il::OpCode::IndirectBranch ||
          op.code == il::OpCode::Return) {
        summary.hasForbiddenOp = true;
        return summary;
      }

      if (op.code == il::OpCode::ReadReg) {
        const uint32_t cid = rootIndex(op.payload);
        if (cid == x30Id && !isLrWrapperInsn) {
          summary.readsX30 = true;
        }
        if (calleeSavedIds.contains(cid)) {
          summary.touchesCalleeSaved = true;
        }
        if (scratchIds.contains(cid)) {
          if (!written.contains(cid)) {
            summary.readsLiveInScratch = true;
          }
          unreadScratchWrites.erase(cid);
        }
        if (cid == spId && !written.contains(cid) && !insnWritesSp) {
          summary.readsSpWithoutFrame = true;
        }
      } else if (op.code == il::OpCode::WriteReg) {
        const uint32_t cid = rootIndex(op.payload);
        written.insert(cid);
        if (scratchIds.contains(cid)) {
          unreadScratchWrites.insert(cid);
        }
        if (cid == x30Id && !isLrWrapperInsn && !insnHasCall) {
          summary.writesX30 = true;
        }
        if (calleeSavedIds.contains(cid)) {
          summary.touchesCalleeSaved = true;
        }
        if (cid == spId) {
          ++summary.spWriteCount;
        }
        if (cid == nzcvId) {
          summary.writesNzcv = true;
        }
        if (cid == x0Id) {
          summary.writesArg0 = true;
        }
        if (extraArgIds.contains(cid)) {
          summary.writesExtraArgRegs = true;
        }
      }
    }
    idx = end;
  }
  summary.writesDeadScratchOnReturn = !unreadScratchWrites.empty();
  return summary;
}

[[nodiscard]] bool isStackLrSaveOrRestore(const spec::SpecEngine& engine,
                                          const spec::DecodedInsn& insn, bool expectStore) {
  const auto& rf = engine.program().registers;
  const il::RegId sp = rf.find("sp");
  const il::RegId lr = rf.find("x30");
  if (!sp.valid() || !lr.valid()) return false;
  const il::RegId spRoot = rf.rootOf(sp);
  const il::RegId lrRoot = rf.rootOf(lr);

  spec::AbstractState st(rf);
  constexpr uint64_t kFakeSp = 0x100000ULL;
  constexpr uint64_t kFakeLr = 0x200000ULL;
  st.write(sp, spec::AbstractVal::constant(kFakeSp, 64));
  st.write(lr, spec::AbstractVal::constant(kFakeLr, 64));

  bool sawMem = false;
  bool memOk = false;
  spec::AbstractHooks hooks;
  hooks.onStore = [&](uint64_t, const spec::AbstractVal& addr, const spec::AbstractVal& val,
                      unsigned bytes) {
    sawMem = true;
    if (expectStore && bytes == 8 && addr.isConst() && addr.values[0] == kFakeSp - 16 &&
        val.isConst() && val.values[0] == kFakeLr) {
      memOk = true;
    }
  };
  hooks.onLoad = [&](uint64_t, const spec::AbstractVal& addr, unsigned bytes) {
    sawMem = true;
    if (!expectStore && bytes == 8 && addr.isConst() && addr.values[0] == kFakeSp) {
      memOk = true;
    }
  };
  bool wroteLr = false;
  hooks.onWriteReg = [&](uint64_t, il::RegId reg, const spec::AbstractVal&) {
    if (rf.contains(reg) && rf.rootOf(reg) == lrRoot) wroteLr = true;
  };
  (void)spec::stepAbstract(engine, insn, st, hooks);
  const spec::AbstractVal spAfter = st.read(spRoot);
  if (!sawMem || !memOk || !spAfter.isConst()) return false;
  if (expectStore) {
    return spAfter.values[0] == kFakeSp - 16;
  }
  return wroteLr && spAfter.values[0] == kFakeSp + 16;
}

/// Proves that a straight-line leaf body ending in `ret` leaves `sp` balanced
/// and mutates `x30` (rather than saving `x30` to the stack and restoring the
/// exact original return address before returning).
[[nodiscard]] bool isReturnRedirectBody(
    const spec::SpecEngine& engine,
    const std::vector<std::pair<uint64_t, spec::DecodedInsn>>& body) {
  const auto& rf = engine.program().registers;
  const il::RegId sp = rf.find("sp");
  const il::RegId lr = rf.find("x30");
  if (!sp.valid() || !lr.valid()) {
    return false;
  }
  const il::RegId spRoot = rf.rootOf(sp);
  const il::RegId lrRoot = rf.rootOf(lr);

  spec::AbstractState st(rf);
  constexpr uint64_t kFakeSp = 0x10000000ULL;
  constexpr uint64_t kFakeLr = 0x20000000ULL;
  st.write(sp, spec::AbstractVal::constant(kFakeSp, 64));
  st.write(lr, spec::AbstractVal::constant(kFakeLr, 64));

  std::unordered_map<uint64_t, uint8_t> stackBytes;
  bool hadUnknownStore = false;
  spec::AbstractHooks hooks;
  hooks.onStore = [&](uint64_t, const spec::AbstractVal& addr, const spec::AbstractVal& val,
                      unsigned bytes) {
    if (bytes == 0 || bytes > 8) {
      hadUnknownStore = true;
      stackBytes.clear();
      return;
    }
    if (!addr.isConst()) {
      hadUnknownStore = true;
      stackBytes.clear();
      return;
    }
    const uint64_t base = addr.values[0];
    if (val.isConst()) {
      const uint64_t raw = val.values[0];
      for (unsigned i = 0; i < bytes; ++i) {
        stackBytes[base + i] = static_cast<uint8_t>((raw >> (i * 8u)) & 0xffu);
      }
    } else {
      for (unsigned i = 0; i < bytes; ++i) {
        stackBytes.erase(base + i);
      }
    }
  };
  hooks.readImmutable = [&](uint64_t va, unsigned bytes, uint64_t& out) -> bool {
    if (bytes == 0 || bytes > 8) {
      return false;
    }
    uint64_t v = 0;
    for (unsigned i = 0; i < bytes; ++i) {
      const auto it = stackBytes.find(va + i);
      if (it == stackBytes.end()) {
        return false;
      }
      v |= static_cast<uint64_t>(it->second) << (i * 8u);
    }
    out = v;
    return true;
  };

  spec::AbstractScratch scratch;
  for (const auto& [va, insn] : body) {
    (void)va;
    (void)spec::stepAbstract(engine, insn, st, hooks, &scratch);
  }

  const spec::AbstractVal spAfter = st.read(spRoot);
  if (!spAfter.isConst() || spAfter.values[0] != kFakeSp) {
    return false;
  }
  const spec::AbstractVal lrAfter = st.read(lrRoot);
  if (lrAfter.isConst() && lrAfter.values[0] == kFakeLr) {
    return false;
  }
  // If an unknown-address store invalidated our local stack model and `x30`
  // became symbolic (Top), we cannot distinguish a real LR mutation from a
  // normal `stp/ldp x29, x30` save/restore — stay conservative.
  if (hadUnknownStore && !lrAfter.isConst()) {
    return false;
  }
  return true;
}

[[nodiscard]] OutlinedFragment analyzeImpl(const spec::SpecEngine& engine, uint64_t target,
                                           const ByteReader& reader, const MemoryFacts& facts) {
  OutlinedFragment none;
  if (engine.program().arch != Arch::AArch64 || engine.program().insnWidth != 32 || !reader) {
    return none;
  }

  std::vector<std::pair<uint64_t, spec::DecodedInsn>> body;
  body.reserve(kMaxOutlinedBodyInsns);

  uint64_t at = target;
  OutlinedFragment::Kind kind = OutlinedFragment::Kind::None;
  uint64_t tailTarget = 0;
  bool saveLrForm = false;
  bool hasInnerCall = false;

  for (std::size_t step = 0; step <= kMaxOutlinedBodyInsns; ++step) {
    if (facts.executable && !facts.executable(at)) {
      return none;
    }
    std::array<std::byte, 4> bytes{};
    if (!reader(at, bytes).hasValue()) {
      return none;
    }
    const spec::DecodedInsn insn = engine.decode(bytes, at);
    if (!insn.valid) {
      return none;
    }
    if (step == 0) {
      if (spec::isStandaloneEntryPad(engine, reader, at)) {
        return none;
      }
      saveLrForm = isStackLrSaveOrRestore(engine, insn, /*expectStore=*/true);
    }

    const spec::InsnFlow flow = engine.probe(insn);

    if (flow.calls) {
      if (!saveLrForm) {
        return none;
      }
      hasInnerCall = true;
    }
    if (!flow.terminates()) {
      if (step == kMaxOutlinedBodyInsns) {
        return none;
      }
      body.emplace_back(at, insn);
      at += 4;
      continue;
    }

    if (body.empty()) {
      // Bare `ret` or bare `b dest` trampoline — not an outlined body.
      return none;
    }
    if (flow.kind == spec::FlowKind::Return && engine.disassemble(insn) == "ret") {
      kind = OutlinedFragment::Kind::LeafReturn;
      break;
    }
    if (flow.kind == spec::FlowKind::Branch && flow.target != 0 && flow.target != target) {
      kind = OutlinedFragment::Kind::TailBranch;
      tailTarget = flow.target;
      break;
    }
    return none;
  }

  if (kind == OutlinedFragment::Kind::None || body.empty()) {
    return none;
  }
  if (saveLrForm) {
    // Require exact symmetric `str x30, [sp, #-16]!` .. `ldr x30, [sp], #16`
    // wrapper with at least one inner instruction.
    if (body.size() < 3 ||
        !isStackLrSaveOrRestore(engine, body.back().second, /*expectStore=*/false)) {
      return none;
    }
  } else if (hasInnerCall) {
    return none;
  }

  // Lift the body into a tiny scratch function to prove exact register effects
  // directly from the ISA spec's IL (zero ad-hoc opcode decoding).
  il::Function scratch(engine.program().arch, engine.program().registers, target);
  scratch.setMaturity(il::Maturity::Lifted);
  const il::BlockId block = scratch.createBlock(target);
  scratch.setEntryBlock(block);

  spec::LiftSite site;
  site.function = &scratch;
  site.block = block;
  site.blockAt = [](uint64_t) { return il::BlockId{}; };

  for (const auto& [va, insn] : body) {
    site.address = va;
    if (!engine.elaborate(insn, site).hasValue()) {
      return none;
    }
  }

  const uint64_t lrSaveVa = saveLrForm ? body.front().first : 0;
  const uint64_t lrRestoreVa = saveLrForm ? body.back().first : 0;
  const RegisterEffectSummary eff =
      summarizeScratchBody(scratch, block, saveLrForm, lrSaveVa, lrRestoreVa);
  if (eff.hasForbiddenOp) {
    return none;
  }

  if (eff.readsX30 || eff.writesX30) {
    // A straight-line leaf ending in `ret` that reads `x30` (the call-site
    // return address), mutates `x30` to a computed target, and leaves `sp`
    // balanced is an LR-redirecting thunk (e.g. inline jump-table dispatcher).
    if (!saveLrForm && !hasInnerCall && kind == OutlinedFragment::Kind::LeafReturn &&
        eff.readsX30 && eff.writesX30 && isReturnRedirectBody(engine, body)) {
      OutlinedFragment result;
      result.kind = OutlinedFragment::Kind::ReturnRedirect;
      result.bodyInsns.reserve(body.size());
      for (const auto& [va, insn] : body) {
        (void)insn;
        result.bodyInsns.push_back(va);
      }
      return result;
    }
    return none;
  }

  // Require an exact proof that the fragment violates the AAPCS64 callee
  // contract so compliant standalone C functions are never inlined.
  // For `SaveLR` fragments (`str x30, [sp, #-16]!` .. `ldr x30, [sp], #16`),
  // `sp` is written exactly twice by the wrapper itself, so require callee-saved
  // register mutation/use or live-in scratch use (all SaveLR outlined fragments
  // in LLVM either clobber/read caller's x19..x29 or read caller's x8..x15).
  bool violatesAapcs64 = eff.readsLiveInScratch || eff.touchesCalleeSaved;
  if (kind == OutlinedFragment::Kind::LeafReturn) {
    violatesAapcs64 = violatesAapcs64 || eff.writesDeadScratchOnReturn;
  }
  if (!saveLrForm) {
    violatesAapcs64 = violatesAapcs64 || eff.spWriteCount == 1 || eff.readsSpWithoutFrame;
    if (kind == OutlinedFragment::Kind::LeafReturn) {
      violatesAapcs64 = violatesAapcs64 || eff.writesNzcv || eff.writesExtraArgRegs;
    } else if (kind == OutlinedFragment::Kind::TailBranch &&
               (eff.writesExtraArgRegs || eff.writesArg0)) {
      // Under ARMv8.5-A BTI, every standalone function begins with `BTI c`.
      // A non-BTI straight-line stub that populates argument registers and
      // tail-branches to a `BTI c` function entry is architecturally an
      // outlined argument-packing stub (`mov w2, #k; b callee`).
      if (spec::isCallOnlyLandingPad(engine, reader, tailTarget)) {
        violatesAapcs64 = true;
      }
    }
  }
  if (!violatesAapcs64) {
    return none;
  }

  OutlinedFragment result;
  result.kind = kind;
  result.tailTarget = tailTarget;
  result.bodyInsns.reserve(body.size());
  for (const auto& [va, insn] : body) {
    (void)insn;
    result.bodyInsns.push_back(va);
  }
  return result;
}

}  // namespace

OutlinedFragment analyzeOutlinedFragment(const spec::SpecEngine& engine, uint64_t target,
                                         const ByteReader& reader, const MemoryFacts& facts,
                                         OutlinedFragmentCache* cache) {
  if (cache != nullptr) {
    if (const auto found = cache->results.find(target); found != cache->results.end()) {
      return found->second;
    }
  }
  OutlinedFragment result = analyzeImpl(engine, target, reader, facts);
  if (cache != nullptr) {
    cache->results.emplace(target, result);
  }
  return result;
}

}  // namespace xdec::analysis
