#include "xdec/frontend/arch_frontend.h"

#include <algorithm>
#include <array>
#include <deque>
#include <map>
#include <set>
#include <vector>

namespace xdec::frontend {

SpecFrontend::SpecFrontend(const spec::SpecEngine& engine) noexcept : engine_(engine) {
  maxBytes_ = std::max(1u, engine.program().insnWidth / 8u);
  minBytes_ = maxBytes_;
  for (const spec::ProgramInsn& insn : engine.program().instructions) {
    if (insn.widthBytes != 0 && static_cast<unsigned>(insn.widthBytes) < minBytes_) {
      minBytes_ = static_cast<unsigned>(insn.widthBytes);
    }
  }
}

FrontendInsn SpecFrontend::decode(std::span<const std::byte> bytes, uint64_t address) const {
  FrontendInsn out;
  out.specInsn = engine_.decode(bytes, address);
  out.valid = out.specInsn.valid;
  out.address = address;
  out.length = out.specInsn.length != 0 ? out.specInsn.length : minBytes_;
  const std::size_t copyCount = std::min<std::size_t>({bytes.size(), out.length, out.rawBytes.size()});
  for (std::size_t i = 0; i < copyCount; ++i) {
    out.rawBytes[i] = bytes[i];
  }
  return out;
}

spec::InsnFlow SpecFrontend::probe(const FrontendInsn& insn) const {
  return engine_.probe(insn.specInsn);
}

std::string SpecFrontend::disassemble(const FrontendInsn& insn) const {
  return engine_.disassemble(insn.specInsn);
}

Result<void> SpecFrontend::elaborate(const FrontendInsn& insn,
                                     const spec::LiftSite& site) const {
  return engine_.elaborate(insn.specInsn, site);
}

spec::InsnFlow SpecFrontend::stepAbstract(const FrontendInsn& insn, spec::AbstractState& state,
                                          const spec::AbstractHooks& hooks,
                                          spec::AbstractScratch* scratch) const {
  return spec::stepAbstract(engine_, insn.specInsn, state, hooks, scratch);
}

namespace {

/// Reads up to `maxBytes` starting at `va`, gracefully clamping at mapped
/// region boundaries down to `minBytes`.
[[nodiscard]] std::size_t readInstructionWindow(const ByteReader& reader, uint64_t va,
                                                unsigned minBytes, unsigned maxBytes,
                                                std::array<std::byte, 16>& out) {
  const unsigned clampedMax = std::min<unsigned>(maxBytes, 16u);
  if (reader(va, std::span<std::byte>{out}.first(clampedMax)).hasValue()) {
    return clampedMax;
  }
  for (unsigned n = clampedMax; n > minBytes; --n) {
    const unsigned tryLen = n - 1u;
    if (reader(va, std::span<std::byte>{out}.first(tryLen)).hasValue()) {
      return tryLen;
    }
  }
  return 0;
}

}  // namespace

Result<spec::LiftedBlock> liftBasicBlock(const ArchFrontend& frontend,
                                         std::span<const std::byte> bytes, uint64_t base) {
  if (bytes.empty()) {
    return err(DiagCode::BadFormat, "lift range must not be empty");
  }
  const uint64_t end = base + bytes.size();
  const auto inRange = [&](uint64_t va) { return va >= base && va < end; };

  auto function = std::make_unique<il::Function>(frontend.arch(), frontend.registers(), base);
  function->setMaturity(il::Maturity::Lifted);

  // Pass 1: decode sequentially using per-instruction `insn.length` to find block leaders.
  std::vector<FrontendInsn> decoded;
  std::set<uint64_t> leaders{base};
  std::set<uint64_t> external;
  for (std::size_t off = 0; off < bytes.size();) {
    const uint64_t va = base + off;
    FrontendInsn insn = frontend.decode(bytes.subspan(off), va);
    const unsigned step = insn.length != 0 ? insn.length : frontend.minInsnBytes();
    if (step == 0 || off + step > bytes.size()) {
      return err(DiagCode::BadFormat, "truncated instruction at end of basic block range");
    }
    const spec::InsnFlow flow = frontend.probe(insn);
    decoded.push_back(insn);
    off += step;
    if (flow.terminates()) {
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
  }
  external.insert(end);

  std::map<uint64_t, il::BlockId> blocks;
  for (const uint64_t leader : leaders) {
    blocks.emplace(leader, function->createBlock(leader));
  }
  for (const uint64_t stub : external) {
    if (!blocks.contains(stub)) {
      const il::BlockId id = function->createBlock(stub);
      function->block(id).endVa = stub;
      function->block(id).external = true;
      blocks.emplace(stub, id);
    }
  }
  function->setEntryBlock(blocks.at(base));

  spec::LiftSite site;
  site.function = function.get();
  site.blockAt = [&](uint64_t target) {
    const auto found = blocks.find(target);
    return found == blocks.end() ? il::BlockId{} : found->second;
  };

  auto current = blocks.find(base);
  uint64_t prevVa = base;
  for (const FrontendInsn& insn : decoded) {
    if (insn.address != base) {
      if (const auto leader = blocks.find(insn.address); leader != blocks.end()) {
        function->block(current->second).endVa = insn.address;
        const il::Block& prev = function->block(current->second);
        if (prev.ops.empty() || !function->op(prev.ops.back()).isTerminator()) {
          function->appendBranch(current->second, prevVa, leader->second);
        }
        current = leader;
      }
    }
    site.block = current->second;
    site.address = insn.address;
    XDEC_TRY_VOID(frontend.elaborate(insn, site));
    prevVa = insn.address;
  }
  function->block(current->second).endVa = end;
  {
    const il::Block& last = function->block(current->second);
    if (last.ops.empty() || !function->op(last.ops.back()).isTerminator()) {
      function->appendBranch(current->second, prevVa, blocks.at(end));
    }
  }
  function->rebuildEdges();

  spec::LiftedBlock result;
  result.function = std::move(function);
  result.block = blocks.at(base);
  return result;
}

Result<spec::LiftedFunction> liftFunction(const ArchFrontend& frontend, const ByteReader& reader,
                                          uint64_t entry, const MemoryFacts& facts,
                                          const spec::LiftCoverage* coverage,
                                          spec::LiftRange fence,
                                          const spec::TailCallTargetTest& isTailCall) {
  // Fast-path SpecEngine frontends through the full SpecEngine discovery engine
  // (which also includes ARM64 outlined fragments, BTI landing pads, and
  // Phase-1 immutable indirect-branch discovery).
  if (const spec::SpecEngine* specEngine = frontend.asSpecEngine(); specEngine != nullptr) {
    return spec::liftFunction(*specEngine, reader, entry, facts, coverage, fence, isTailCall);
  }

  auto function = std::make_unique<il::Function>(frontend.arch(), frontend.registers(), entry);
  function->setMaturity(il::Maturity::Lifted);

  const unsigned minBytes = std::max(1u, frontend.minInsnBytes());
  const unsigned maxBytes = std::max(minBytes, frontend.maxInsnBytes());

  std::set<uint64_t> leaders{entry};
  std::set<uint64_t> external;
  std::map<uint64_t, uint64_t> extents;
  std::map<uint64_t, uint64_t> lastInsnVa;
  std::vector<uint64_t> unresolved;
  std::deque<uint64_t> worklist;

  const auto readable = [&](uint64_t va) -> bool {
    std::array<std::byte, 16> tmp{};
    return readInstructionWindow(reader, va, minBytes, maxBytes, tmp) >= minBytes;
  };

  if (fence.contains(entry) && readable(entry)) {
    worklist.push_back(entry);
  }

  while (!worklist.empty()) {
    const uint64_t start = worklist.front();
    worklist.pop_front();
    if (extents.contains(start) || !fence.contains(start)) {
      continue;
    }

    uint64_t at = start;
    uint64_t prevVa = start;
    while (true) {
      if (at != start && leaders.contains(at)) {
        break;
      }
      if (fence.active() && at >= fence.end) {
        external.insert(at);
        break;
      }
      std::array<std::byte, 16> storage{};
      const std::size_t got = readInstructionWindow(reader, at, minBytes, maxBytes, storage);
      if (got < minBytes) {
        unresolved.push_back(start);
        break;
      }
      const FrontendInsn insn = frontend.decode(std::span<const std::byte>{storage}.first(got), at);
      const unsigned step = insn.length != 0 ? insn.length : minBytes;
      const spec::InsnFlow flow = frontend.probe(insn);
      prevVa = at;
      at += step;
      if (!flow.terminates()) {
        continue;
      }
      if (flow.kind == spec::FlowKind::IndirectBranch || flow.kind == spec::FlowKind::Unknown) {
        unresolved.push_back(start);
      }
      for (const uint64_t target : {flow.target, flow.fallthrough}) {
        if (target == 0) {
          continue;
        }
        if (!fence.contains(target) || !readable(target)) {
          external.insert(target);
          continue;
        }
        if (leaders.insert(target).second) {
          worklist.push_back(target);
        }
        const auto after = extents.upper_bound(target);
        if (after != extents.begin()) {
          const auto before = std::prev(after);
          if (before->first < target && target < before->second) {
            worklist.push_back(before->first);
            extents.erase(before);
          }
        }
      }
      break;
    }
    extents[start] = at;
    lastInsnVa[start] = prevVa;
  }

  std::map<uint64_t, il::BlockId> blocks;
  for (const auto& [start, _] : extents) {
    blocks.emplace(start, function->createBlock(start));
  }
  for (const uint64_t stub : external) {
    if (!blocks.contains(stub)) {
      const il::BlockId id = function->createBlock(stub);
      function->block(id).endVa = stub;
      function->block(id).external = true;
      blocks.emplace(stub, id);
    }
  }

  spec::LiftSite site;
  site.function = function.get();
  site.blockAt = [&](uint64_t target) {
    const auto found = blocks.find(target);
    return found == blocks.end() ? il::BlockId{} : found->second;
  };

  for (const auto& [start, end] : extents) {
    const il::BlockId block = blocks.at(start);
    site.block = block;
    for (uint64_t at = start; at < end;) {
      std::array<std::byte, 16> storage{};
      const std::size_t got = readInstructionWindow(reader, at, minBytes, maxBytes, storage);
      if (got < minBytes) {
        break;
      }
      site.address = at;
      const FrontendInsn insn = frontend.decode(std::span<const std::byte>{storage}.first(got), at);
      const unsigned step = insn.length != 0 ? insn.length : minBytes;
      XDEC_TRY_VOID(frontend.elaborate(insn, site));
      at += step;
    }
    function->block(block).endVa = end;
    const il::Block& built = function->block(block);
    if (built.ops.empty() || !function->op(built.ops.back()).isTerminator()) {
      const uint64_t attrVa = lastInsnVa.at(start);
      if (const il::BlockId next = site.blockAt(end); next.valid() && next != block) {
        function->appendBranch(block, attrVa, next);
      } else {
        function->appendUnreachable(block, attrVa);
      }
    }
  }
  function->rebuildEdges();

  const il::BlockId entryBlock = blocks.contains(entry) ? blocks.at(entry) : il::BlockId{};
  if (!entryBlock.valid()) {
    return err(DiagCode::LiftFailure, "entry address is not mapped");
  }
  function->setEntryBlock(entryBlock);

  spec::LiftedFunction result;
  result.function = std::move(function);
  result.entry = entryBlock;
  result.unresolved = std::move(unresolved);
  result.external.assign(external.begin(), external.end());
  return result;
}

}  // namespace xdec::frontend
