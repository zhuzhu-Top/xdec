// liftBasicBlock: the probe-then-elaborate flow over one basic block.
// liftFunction: recursive-descent function discovery on top of it.
// liftBlocksInto: the same discovery, spliced into an existing function.
//
// Both function-level entry points share the Discovery machine below: phase
// one scans block extents by probing only (no IL is built), phase two creates
// blocks and elaborates. The difference is only what the machine starts with:
// liftFunction starts from an empty function, liftBlocksInto pre-seeds it
// with the blocks already lifted, so new scans stop at them and new edges
// resolve to them.
#include "xdec/spec/lift.h"

#include <algorithm>
#include <array>
#include <deque>
#include <map>
#include <set>
#include <unordered_map>

#include "xdec/analysis/noreturn.h"
#include "xdec/analysis/outlined_fragment.h"
#include "xdec/obs/job.h"
#include "xdec/spec/abstract_eval.h"

namespace xdec::spec {

Result<LiftedBlock> liftBasicBlock(const SpecEngine& engine,
                                   std::span<const std::byte> bytes, uint64_t base) {
  const unsigned maxWidth = engine.program().insnWidth / 8;
  unsigned minWidth = maxWidth;
  for (const ProgramInsn& rule : engine.program().instructions) {
    if (rule.widthBytes != 0 && static_cast<unsigned>(rule.widthBytes) < minWidth) {
      minWidth = static_cast<unsigned>(rule.widthBytes);
    }
  }
  if (bytes.empty() || minWidth == 0 || bytes.size() % minWidth != 0) {
    return err(DiagCode::BadFormat, "lift range must be a whole number of instructions");
  }
  const uint64_t end = base + bytes.size();
  const auto inRange = [&](uint64_t va) { return va >= base && va < end; };

  auto function =
      std::make_unique<il::Function>(engine.program().arch, engine.program().registers, base);
  function->setMaturity(il::Maturity::Lifted);

  // Pass one: where blocks begin. Step by per-instruction decoded length so
  // mixed-width encodings (e.g. RISC-V RVC 16/32-bit) work uniformly.
  std::vector<DecodedInsn> insns;
  std::set<uint64_t> leaders{base};
  std::set<uint64_t> external;
  for (std::size_t off = 0; off < bytes.size();) {
    const uint64_t va = base + off;
    const DecodedInsn insn = engine.decode(bytes.subspan(off), va);
    const unsigned step = insn.length != 0 ? insn.length : minWidth;
    if (step == 0 || off + step > bytes.size()) {
      return err(DiagCode::BadFormat, "lift range ends with a truncated instruction");
    }
    const InsnFlow flow = engine.probe(insn);
    insns.push_back(insn);
    off += step;
    if (!flow.terminates()) {
      continue;
    }
    for (const uint64_t target : {flow.target, flow.fallthrough}) {
      if (target == 0) {
        continue;
      }
      (inRange(target) ? leaders : external).insert(target);
    }
    if (off < bytes.size()) {
      leaders.insert(base + off);
    }
  }
  // A fallthrough off the end of the range is an edge to the first unlisted
  // address.
  external.insert(end);

  std::map<uint64_t, il::BlockId> blocks;
  for (const uint64_t leader : leaders) {
    blocks.emplace(leader, function->createBlock(leader));
  }
  for (const uint64_t stub : external) {
    if (blocks.contains(stub)) {
      continue;
    }
    const il::BlockId id = function->createBlock(stub);
    function->block(id).endVa = stub;
    function->block(id).external = true;
    blocks.emplace(stub, id);
  }
  function->setEntryBlock(blocks.at(base));

  LiftSite site;
  site.function = function.get();
  site.blockAt = [&blocks](uint64_t target) {
    const auto found = blocks.find(target);
    return found == blocks.end() ? il::BlockId{} : found->second;
  };

  // Pass two: elaborate, closing each block as the next leader is reached and
  // spelling out the fallthrough edge the engine cannot see.
  auto current = blocks.find(base);
  uint64_t prevVa = base;
  for (const DecodedInsn& insn : insns) {
    const uint64_t va = insn.address;
    if (const auto leader = blocks.find(va);
        leader != blocks.end() && leader != current && inRange(va)) {
      function->block(current->second).endVa = va;
      const il::Block& previous = function->block(current->second);
      if (previous.ops.empty() || !function->op(previous.ops.back()).isTerminator()) {
        function->appendBranch(current->second, prevVa, leader->second);
      }
      current = leader;
    }
    site.block = current->second;
    site.address = va;
    XDEC_TRY_VOID(engine.elaborate(insn, site));
    prevVa = va;
  }
  function->block(current->second).endVa = end;
  {
    const il::Block& last = function->block(current->second);
    if (last.ops.empty() || !function->op(last.ops.back()).isTerminator()) {
      function->appendBranch(current->second, prevVa, blocks.at(end));
    }
  }
  function->rebuildEdges();

  LiftedBlock result;
  result.function = std::move(function);
  result.block = blocks.at(base);
  return result;
}

namespace {

/// The two-phase discovery machine shared by liftFunction and
/// liftBlocksInto (see the file header for the split).
class Discovery {
 public:
  Discovery(const SpecEngine& engine, const ByteReader& reader, il::Function& function,
            const MemoryFacts& facts, const LiftCoverage* coverage, LiftRange fence,
            const TailCallTargetTest& isTailCall)
      : engine_(engine),
        reader_(reader),
        function_(function),
        facts_(facts),
        coverage_(coverage != nullptr && coverage->active() ? coverage : nullptr),
        fence_(fence),
        isTailCall_(isTailCall) {
    const SpecProgram& program = engine_.program();
    width_ = program.insnWidth / 8;
    minWidth_ = width_;
    for (const ProgramInsn& rule : program.instructions) {
      if (rule.widthBytes != 0 && static_cast<unsigned>(rule.widthBytes) < minWidth_) {
        minWidth_ = static_cast<unsigned>(rule.widthBytes);
      }
    }

    // Pre-seed with what is already lifted: existing starts are scan
    // boundaries and edge targets, existing extents are honoured (never
    // rescanned, never split — a mid-block target of an existing block is
    // out of scope for incremental discovery by design).
    for (const il::BlockId id : function_.blockHandles()) {
      const il::Block& block = function_.block(id);
      leaders_.insert(block.va);
      blocks_.emplace(block.va, id);
      existing_.insert(block.va);
      if (!block.external) {
        extents_.emplace(block.va, block.endVa);
      }
    }
  }

  [[nodiscard]] bool valid() const { return width_ != 0 && width_ <= 16; }

  /// Phase one: map extents by probing, depth-first over direct control flow.
  void scan(std::span<const uint64_t> entries) {
    std::deque<uint64_t> worklist;
    for (const uint64_t entry : entries) {
      if (!extents_.contains(entry) && fence_.contains(entry) && readable(entry) &&
          (coverage_ == nullptr || coverage_->contains(entry))) {
        leaders_.insert(entry);
        worklist.push_back(entry);
      }
    }

    // Lightweight spec-driven abstract evaluator to pre-discover intra-function
    // targets of indirect branches that load solely from provably immutable
    // memory slots (e.g. write-free `.data` trampoline chains). Still leaves the
    // `IndirectBranch` unresolved so `resolve-indirect` verifies and attaches
    // every CFG edge on Round 1 instead of spending one Driver round per hop.
    const bool trackImmutableBranches = (coverage_ == nullptr && static_cast<bool>(facts_.immutable));
    AbstractState blockState(engine_.program().registers);
    const std::vector<uint32_t> calleeSavedSlots =
        trackImmutableBranches ? calleeSavedRootSlots(engine_.program(), blockState)
                               : std::vector<uint32_t>{};
    std::unordered_map<uint64_t, AbstractState> entryStates;
    AbstractScratch abstractScratch;
    std::vector<uint64_t> immutableIndirectTargets;
    AbstractHooks abstractHooks;
    if (trackImmutableBranches) {
      abstractHooks.readImmutable = [this](uint64_t va, unsigned bytes, uint64_t& out) -> bool {
        if (bytes == 0 || bytes > 8 || !facts_.immutable(va, bytes)) {
          return false;
        }
        std::array<std::byte, 8> raw{};
        if (!reader_(va, std::span<std::byte>{raw}.first(bytes)).hasValue()) {
          return false;
        }
        uint64_t v = 0;
        for (unsigned i = 0; i < bytes; ++i) {
          v |= static_cast<uint64_t>(std::to_integer<uint8_t>(raw[i])) << (i * 8u);
        }
        out = v;
        return true;
      };
      abstractHooks.onIndirectBranch = [&](uint64_t, const AbstractVal& target) {
        if (!target.isFinite()) {
          return;
        }
        for (const uint64_t va : target.finiteValues()) {
          immutableIndirectTargets.push_back(va);
        }
      };
    }

    auto propagateEntryState = [&](uint64_t targetVa, const AbstractState& outState) {
      if (!trackImmutableBranches) return;
      auto [it, inserted] = entryStates.try_emplace(targetVa, outState);
      if (!inserted) {
        (void)it->second.meetFrom(outState);
      }
    };

    std::size_t scannedInsns = 0;
    while (!worklist.empty()) {
      obs::checkpoint("lift");
      const uint64_t start = worklist.front();
      worklist.pop_front();
      if (extents_.contains(start) || !fence_.contains(start)) {
        continue;
      }
      if (fence_.maxBlocks != 0 && extents_.size() >= fence_.maxBlocks) {
        external_.insert(start);
        continue;
      }
      tailCalls_.erase(start);
      if (trackImmutableBranches) {
        if (const auto sit = entryStates.find(start); sit != entryStates.end()) {
          blockState = sit->second;
        } else {
          blockState.clear();
        }
      }

      uint64_t at = start;
      uint64_t prevVa = start;
      while (true) {
        if ((scannedInsns++ & 1023u) == 0) {
          obs::checkpoint("lift");
        }
        // Ran into a leader discovered by an earlier scan: this block ends
        // just short of it, with a fall-through edge spelled out in phase two.
        if (at != start && leaders_.contains(at)) {
          break;
        }
        if (fence_.active() && at >= fence_.end) {
          external_.insert(at);
          break;
        }
        if (coverage_ != nullptr && !coverage_->contains(at)) {
          break;
        }
        std::array<std::byte, 16> storage{};
        const std::size_t got = readWindow(at, storage);
        if (got < minWidth_) {
          // Fell off the mapped world mid-block (or the block starts there).
          unresolved_.push_back(start);
          break;
        }
        const DecodedInsn insn =
            engine_.decode(std::span<const std::byte>{storage}.first(got), at);
        const unsigned step = insn.length != 0 ? insn.length : minWidth_;
        immutableIndirectTargets.clear();
        const InsnFlow flow =
            trackImmutableBranches
                ? stepAbstract(engine_, insn, blockState, abstractHooks, &abstractScratch)
                : engine_.probe(insn);
        prevVa = at;
        at += step;
        if (flow.calls && flow.callTargetKnown &&
            analysis::isProvablyNoreturnTarget(engine_, flow.callTarget, reader_, facts_,
                                               &noreturnCache_)) {
          noreturnBlocks_.insert(start);
          break;
        }
        if (coverage_ == nullptr && flow.calls && flow.callTargetKnown) {
          const analysis::OutlinedFragment frag = analysis::analyzeOutlinedFragment(
              engine_, flow.callTarget, reader_, facts_, &outlinedCache_);
          if (frag.kind == analysis::OutlinedFragment::Kind::ReturnRedirect) {
            // An LR-redirecting thunk does not return to `callVa + step` (which
            // commonly holds an inline offset table); terminate this block as an
            // unresolved indirect branch so Phase 2 inlines it into `brind(x30)`.
            unresolved_.push_back(start);
            break;
          }
        }
        if (flow.calls && trackImmutableBranches) {
          blockState.clearExcept(calleeSavedSlots);
        }
        if (!flow.terminates()) {
          continue;
        }
        std::vector<uint64_t> targets;
        if (coverage_ != nullptr) {
          targets = coverage_->successors(prevVa);
          for (const uint64_t encoded : {flow.target, flow.fallthrough}) {
            if (encoded != 0 &&
                std::ranges::find(targets, encoded) == targets.end()) {
              external_.insert(encoded);
            }
          }
        } else {
          if (flow.kind == FlowKind::Branch && flow.target != 0 &&
              !extents_.contains(flow.target) &&
              ((isTailCall_ && isTailCall_(prevVa, flow.target)) ||
               isCallOnlyLandingPadTailTarget(flow.target))) {
            tailCalls_[start] = flow.target;
            break;
          }
          if (flow.kind == FlowKind::IndirectBranch || flow.kind == FlowKind::Unknown) {
            unresolved_.push_back(start);
          }
          if (flow.kind == FlowKind::Return && start == function_.entryVa() &&
              isEntryReturnRedirect()) {
            unresolved_.push_back(start);
          }
          targets = {flow.target, flow.fallthrough};
          if (flow.kind == FlowKind::IndirectBranch && !immutableIndirectTargets.empty()) {
            const uint64_t brVa = prevVa;
            for (const uint64_t cand : immutableIndirectTargets) {
              if (cand == 0 || !fence_.contains(cand) || !readable(cand)) {
                continue;
              }
              if (facts_.executable && !facts_.executable(cand)) {
                continue;
              }
              if ((isTailCall_ && isTailCall_(brVa, cand)) ||
                  isCallOnlyLandingPadTailTarget(cand)) {
                continue;
              }
              targets.push_back(cand);
            }
          }
        }
        for (const uint64_t target : targets) {
          if (target == 0) {
            continue;
          }
          // Only mapped targets inside the active fence become real blocks;
          // the rest get a stub so the branch still resolves to a BlockId.
          if (!fence_.contains(target) || !readable(target)) {
            external_.insert(target);
            continue;
          }
          propagateEntryState(target, blockState);
          if (leaders_.insert(target).second) {
            worklist.push_back(target);
          }
          // A target landing strictly inside an already-scanned extent splits
          // it: drop the coarse extent and rescan from its start against the
          // finer leader set. Converges because leaders only ever grow.
          // Existing blocks are exempt (see the constructor's comment).
          const auto after = extents_.upper_bound(target);
          if (after != extents_.begin()) {
            const auto before = std::prev(after);
            if (before->first < target && target < before->second &&
                !existing_.contains(before->first)) {
              worklist.push_back(before->first);
              noreturnBlocks_.erase(before->first);
              tailCalls_.erase(before->first);
              extents_.erase(before);
            }
          }
        }
        break;
      }
      extents_[start] = at;
      lastVa_[start] = prevVa;
    }
  }

  /// Phase two: create blocks for the new extents and elaborate them.
  Result<std::vector<uint64_t>> elaborate() {
    std::vector<uint64_t> lifted;
    for (const auto& [start, end] : extents_) {
      if (existing_.contains(start)) {
        continue;  // already has a block with real content
      }
      lifted.push_back(start);
      blocks_.emplace(start, function_.createBlock(start));
      existing_.insert(start);  // one block per extent, even on a re-run
    }
    for (const uint64_t stub : external_) {
      if (blocks_.contains(stub)) {
        continue;
      }
      const il::BlockId id = function_.createBlock(stub);
      function_.block(id).endVa = stub;
      function_.block(id).external = true;
      blocks_.emplace(stub, id);
    }

    LiftSite site;
    site.function = &function_;
    site.blockAt = [this](uint64_t target) {
      const auto found = blocks_.find(target);
      return found == blocks_.end() ? il::BlockId{} : found->second;
    };

    for (const uint64_t start : lifted) {
      const uint64_t end = extents_.at(start);
      const il::BlockId block = blocks_.at(start);
      const auto tailIt = tailCalls_.find(start);
      const uint64_t tailVa =
          lastVa_.contains(start) ? lastVa_.at(start) : (end >= width_ ? end - width_ : end);
      const uint64_t liftEnd = (tailIt != tailCalls_.end() && tailVa >= start) ? tailVa : end;
      site.block = block;
      obs::checkpoint("lift");
      for (uint64_t at = start; at < liftEnd;) {
        std::array<std::byte, 16> storage{};
        const std::size_t got = readWindow(at, storage);
        if (got < minWidth_) {
          break;  // mapped in phase one; if it vanished, end the block here
        }
        site.address = at;
        const DecodedInsn insn =
            engine_.decode(std::span<const std::byte>{storage}.first(got), at);
        const unsigned step = insn.length != 0 ? insn.length : minWidth_;
        const InsnFlow flow = engine_.probe(insn);
        if (coverage_ == nullptr && flow.calls && flow.callTargetKnown) {
          const analysis::OutlinedFragment frag = analysis::analyzeOutlinedFragment(
              engine_, flow.callTarget, reader_, facts_, &outlinedCache_);
          if (frag.valid()) {
            XDEC_TRY_VOID(elaborateOutlinedFragment(frag, at, site));
            at += step;
            continue;
          }
        }
        if (coverage_ == nullptr && flow.kind == FlowKind::Return &&
            start == function_.entryVa() && at == tailVa && isEntryReturnRedirect()) {
          const il::RegId x30 = function_.registers().find("x30");
          if (x30.valid()) {
            const il::ValueId lrVal = function_.appendReadReg(site.block, at, x30);
            (void)function_.appendIndirectBranch(site.block, at, function_.valueRef(lrVal));
            at += step;
            continue;
          }
        }
        XDEC_TRY_VOID(engine_.elaborate(insn, site));
        at += step;
      }
      function_.block(block).endVa = end;
      if (tailIt != tailCalls_.end()) {
        (void)function_.appendCall(
            block, tailVa, function_.constant(il::Type::integer(64), tailIt->second),
            il::Type::integer(64));
        (void)function_.appendReturn(block, tailVa);
      }
      const il::Block& built = function_.block(block);
      if (built.ops.empty() || !function_.op(built.ops.back()).isTerminator()) {
        const uint64_t attributedTo = tailVa;
        if (noreturnBlocks_.contains(start)) {
          // Proven noreturn call: never fall through even if another block
          // starts at `end`.
          function_.appendUnreachable(block, attributedTo);
        } else if (const il::BlockId next = site.blockAt(end); next.valid() && next != block) {
          // Attributed to the last instruction, like the fall-through edges
          // the engine itself emits.
          function_.appendBranch(block, attributedTo, next);
        } else {
          // No block picks up where this one stopped: either the scan ran off
          // mapped memory mid-block or stopped at a fence. Either way nothing
          // legitimately follows, so the block gets a real terminator.
          function_.appendUnreachable(block, attributedTo);
        }
      }
      if (coverage_ != nullptr) {
        il::Block& observed = function_.block(block);
        if (!observed.ops.empty()) {
          const il::OpId terminatorId = observed.ops.back();
          il::Op& terminator = function_.op(terminatorId);
          if (terminator.isTerminator() &&
              (terminator.code == il::OpCode::Branch ||
               terminator.code == il::OpCode::CondBranch ||
               terminator.code == il::OpCode::IndirectBranch)) {
            const std::vector<uint64_t> successors =
                coverage_->successors(terminator.va);
            std::vector<il::BlockId> targets;
            targets.reserve(successors.size());
            for (const uint64_t successor : successors) {
              const il::BlockId target = site.blockAt(successor);
              if (target.valid()) {
                targets.push_back(target);
              }
            }
            if (targets.size() == 1) {
              terminator.code = il::OpCode::Branch;
              function_.setOperands(terminatorId, {});
              function_.setTargets(terminatorId, targets);
            } else if (!targets.empty() &&
                       terminator.code == il::OpCode::IndirectBranch) {
              function_.setTargets(terminatorId, targets);
            }
          }
        }
      }
    }
    function_.rebuildEdges();
    return lifted;
  }

  [[nodiscard]] il::BlockId blockAt(uint64_t va) const {
    const auto found = blocks_.find(va);
    return found == blocks_.end() ? il::BlockId{} : found->second;
  }
  [[nodiscard]] const std::vector<uint64_t>& unresolved() const { return unresolved_; }
  [[nodiscard]] const std::set<uint64_t>& external() const { return external_; }

 private:
  [[nodiscard]] bool readable(uint64_t va) const {
    std::array<std::byte, 16> probe{};
    return readWindow(va, probe) >= minWidth_;
  }
  [[nodiscard]] std::size_t readWindow(uint64_t va, std::span<std::byte, 16> storage) const {
    if (reader_(va, storage.first(width_)).hasValue()) {
      return width_;
    }
    if (minWidth_ < width_ && reader_(va, storage.first(minWidth_)).hasValue()) {
      return minWidth_;
    }
    return 0;
  }
  [[nodiscard]] Result<void> readWord(uint64_t va, std::span<std::byte, 16> storage) const {
    return reader_(va, storage.first(width_));
  }

  /// Inlines a provably non-AAPCS64 straight-line outlined fragment at its
  /// `BL` call site (`callVa`). Each body instruction is decoded at its true
  /// VA so PC-relative `adr`/`adrp`/`ldr literal` operands compute exact
  /// addresses while the emitted IL ops carry `callVa` provenance.
  [[nodiscard]] Result<void> elaborateOutlinedFragment(const analysis::OutlinedFragment& frag,
                                                       uint64_t callVa,
                                                       const LiftSite& site) {
    const il::RegId x30 = function_.registers().find("x30");
    if (x30.valid()) {
      function_.appendWriteReg(site.block, callVa, x30,
                               function_.constant(il::Type::integer(64), callVa + width_));
    }
    for (const uint64_t bodyVa : frag.bodyInsns) {
      std::array<std::byte, 16> storage{};
      if (!readWord(bodyVa, storage)) {
        return err(DiagCode::LiftFailure, "outlined fragment instruction became unreadable");
      }
      const DecodedInsn bodyInsn =
          engine_.decode(std::span<const std::byte>{storage}.first(width_), bodyVa);
      XDEC_TRY_VOID(engine_.elaborate(bodyInsn, site));
    }
    if (frag.kind == analysis::OutlinedFragment::Kind::TailBranch) {
      (void)function_.appendCall(site.block, callVa,
                                 function_.constant(il::Type::integer(64), frag.tailTarget),
                                 il::Type::integer(64));
    } else if (frag.kind == analysis::OutlinedFragment::Kind::ReturnRedirect && x30.valid()) {
      const il::ValueId lrVal = function_.appendReadReg(site.block, callVa, x30);
      (void)function_.appendIndirectBranch(site.block, callVa, function_.valueRef(lrVal));
    }
    return ok();
  }

  /// True when the function being lifted standalone is itself a straight-line
  /// LR-redirecting thunk (`x30` is mutated before `ret`), so its final `ret`
  /// must be lifted as `IndirectBranch(x30)` instead of dropping `x30`.
  [[nodiscard]] bool isEntryReturnRedirect() {
    if (coverage_ != nullptr) {
      return false;
    }
    const analysis::OutlinedFragment frag = analysis::analyzeOutlinedFragment(
        engine_, function_.entryVa(), reader_, facts_, &outlinedCache_);
    return frag.kind == analysis::OutlinedFragment::Kind::ReturnRedirect;
  }

  /// Architectural call-only indirect-branch landing pad (e.g. ARMv8.5-A
  /// `BTI c`), recognized purely via `SpecEngine` semantics (zero bitmasks).
  [[nodiscard]] bool isCallOnlyLandingPadTailTarget(uint64_t target) const {
    if (target == function_.entryVa()) {
      return false;
    }
    return isCallOnlyLandingPad(engine_, reader_, target);
  }

  const SpecEngine& engine_;
  const ByteReader& reader_;
  il::Function& function_;
  const MemoryFacts& facts_;
  const LiftCoverage* coverage_ = nullptr;
  LiftRange fence_{};
  const TailCallTargetTest& isTailCall_;
  unsigned width_ = 0;
  unsigned minWidth_ = 0;

  std::set<uint64_t> leaders_;
  std::set<uint64_t> external_;
  std::set<uint64_t> noreturnBlocks_;
  std::map<uint64_t, uint64_t> tailCalls_;
  std::map<uint64_t, uint64_t> extents_;  // block start -> just past its end
  std::map<uint64_t, uint64_t> lastVa_;   // block start -> VA of its last instruction
  std::map<uint64_t, il::BlockId> blocks_;
  std::set<uint64_t> existing_;           // starts that already have content
  std::vector<uint64_t> unresolved_;
  analysis::NoreturnCache noreturnCache_;
  analysis::OutlinedFragmentCache outlinedCache_;
};

}  // namespace

Result<LiftedFunction> liftFunction(const SpecEngine& engine, const ByteReader& reader,
                                    uint64_t entry, const MemoryFacts& facts,
                                    const LiftCoverage* coverage, LiftRange fence,
                                    const TailCallTargetTest& isTailCall) {
  auto function =
      std::make_unique<il::Function>(engine.program().arch, engine.program().registers, entry);
  function->setMaturity(il::Maturity::Lifted);

  Discovery discovery(engine, reader, *function, facts, coverage, fence, isTailCall);
  if (!discovery.valid()) {
    return err(DiagCode::Internal, "unsupported instruction width");
  }
  discovery.scan(std::span<const uint64_t>{&entry, 1});
  XDEC_TRY(auto lifted, discovery.elaborate());
  (void)lifted;

  const il::BlockId entryBlock = discovery.blockAt(entry);
  if (!entryBlock.valid()) {
    return err(DiagCode::LiftFailure, "entry address is not mapped");
  }
  function->setEntryBlock(entryBlock);

  LiftedFunction result;
  result.function = std::move(function);
  result.entry = entryBlock;
  result.unresolved = discovery.unresolved();
  result.external.assign(discovery.external().begin(), discovery.external().end());
  return result;
}

Result<LiftBlocksResult> liftBlocksInto(il::Function& function, const SpecEngine& engine,
                                        const ByteReader& reader,
                                        std::span<const uint64_t> entries,
                                        const MemoryFacts& facts,
                                        const LiftCoverage* coverage, LiftRange fence,
                                        const TailCallTargetTest& isTailCall) {
  Discovery discovery(engine, reader, function, facts, coverage, fence, isTailCall);
  if (!discovery.valid()) {
    return err(DiagCode::Internal, "unsupported instruction width");
  }
  discovery.scan(entries);
  LiftBlocksResult result;
  XDEC_TRY(result.lifted, discovery.elaborate());
  result.unresolved = discovery.unresolved();
  return result;
}

}  // namespace xdec::spec
