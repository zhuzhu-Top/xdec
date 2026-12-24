#include "callee_contracts.h"

#include <algorithm>
#include <vector>

#include "xdec/analysis/plt_stub.h"
#include "xdec/obs/log.h"
#include "xdec/obs/metrics.h"
#include "xdec/obs/span.h"

namespace xdec::decompile {

XDEC_DEFINE_LOG_CATEGORY(contractLog, "contracts")
XDEC_DEFINE_COUNTER(contractLifts, "contracts.lifted_callees")

namespace {

/// The same source, one call further down.
class Deeper final : public analysis::CalleeContracts {
 public:
  using Lookup = std::function<const analysis::AbiContract*(uint64_t)>;
  Deeper(analysis::CalleeContracts& whole, Lookup lookup)
      : whole_(whole), lookup_(std::move(lookup)) {}
  [[nodiscard]] const analysis::AbiContract* at(uint64_t va) override { return lookup_(va); }
  [[nodiscard]] analysis::ResultDemand demandedByCallers(uint64_t va) override {
    return whole_.demandedByCallers(va);
  }

 private:
  analysis::CalleeContracts& whole_;
  Lookup lookup_;
};

}  // namespace

ImageContracts::ImageContracts(Lifter lifter, const ByteReader& reader,
                               const pass::Registry& registry, const DriverOptions& options)
    : lifter_(std::move(lifter)), reader_(reader), registry_(registry), options_(options) {
  if (options_.types != nullptr) {
    binder_.emplace(*options_.types, [this](uint64_t va) {
      const pass::SymbolName symbol = options_.names ? options_.names(va) : pass::SymbolName{};
      return types::BoundName{symbol.name, symbol.isFunction};
    });
  }
}

const analysis::AbiContract* ImageContracts::at(uint64_t va) { return at(va, kDepth); }

const analysis::AbiContract* ImageContracts::at(uint64_t target, unsigned depth) {
  if (depth == 0) {
    return nullptr;
  }
  auto definition = definitions_.find(target);
  if (definition == definitions_.end()) {
    definition =
        definitions_
            .emplace(target, analysis::definitionBehind(target, reader_, options_.memory))
            .first;
  }
  if (!definition->second.has_value()) {
    return nullptr;  // an import: only a header can describe it
  }
  const uint64_t va = *definition->second;
  auto found = contracts_.find({va, depth});
  if (found == contracts_.end()) {
    // Computed before it is stored: a recursive function asks for itself on the
    // way, at a smaller depth and so under another key.
    std::optional<analysis::AbiContract> contract = compute(va, depth);
    found = contracts_.emplace(std::pair{va, depth}, std::move(contract)).first;
  }
  return found->second.has_value() ? &*found->second : nullptr;
}

std::optional<analysis::AbiContract> ImageContracts::compute(uint64_t va, unsigned depth) {
  const il::Function* function = functionAt(va);
  if (function == nullptr) {
    return std::nullopt;
  }
  Deeper callees(*this, [this, depth](uint64_t callee) { return at(callee, depth - 1); });
  analysis::ContractInputs inputs;
  inputs.callees = &callees;
  inputs.binder = binder_.has_value() ? &*binder_ : nullptr;
  inputs.memory = options_.memory;
  inputs.names.image = &reader_;
  inputs.names.memory = &options_.memory;
  inputs.names.symbolAt = [this](uint64_t address) {
    const pass::SymbolName symbol = options_.names ? options_.names(address) : pass::SymbolName{};
    return symbol.isFunction ? symbol.name : std::string{};
  };
  return analysis::analyzeAbiContract(*function, analysis::AbiSpec::defaultFor(*function), inputs)
      .own;
}

const il::Function* ImageContracts::functionAt(uint64_t va) {
  if (const auto found = functions_.find(va); found != functions_.end()) {
    return found->second.get();
  }
  std::unique_ptr<il::Function>& slot = functions_[va];
  if (!options_.memory.isExecutable(va)) {
    return nullptr;
  }
  XDEC_SPAN(span, "driver", "callee contract", "va", obs::hex(va));
  contractLifts().add();
  auto lifted = lifter_(va, {});
  if (!lifted) {
    XDEC_LOG_DEBUG(contractLog(), "callee {:#x} cannot be lifted: {}", va,
                   lifted.error().format());
    return nullptr;
  }
  pass::Manager manager;
  manager.setImage(reader_);
  manager.setMemoryFacts(options_.memory);
  if (const auto ran = manager.runTo(*lifted->function, registry_, il::Maturity::Cfg); !ran) {
    XDEC_LOG_DEBUG(contractLog(), "callee {:#x} does not reach cfg: {}", va,
                   ran.error().format());
    return nullptr;
  }
  slot = std::move(lifted->function);
  return slot.get();
}

analysis::ResultDemand ImageContracts::demandedByCallers(uint64_t va) {
  if (const auto found = demands_.find(va); found != demands_.end()) {
    return found->second;
  }
  XDEC_SPAN(span, "driver", "caller demand", "va", obs::hex(va));
  analysis::ResultDemand demand;
  std::vector<uint64_t> sites = options_.memory.returnSitesOf(va);
  sites.resize(std::min(sites.size(), kSites));
  for (const uint64_t site : sites) {
    const auto lifted = lifter_(site, {site, site + kSiteBytes});
    if (lifted) {
      const il::Function& code = *lifted->function;
      demand = demand.joinedWith(
          analysis::resultsReadBy(code, analysis::AbiSpec::defaultFor(code)));
    }
  }
  demands_.emplace(va, demand);
  return demand;
}

}  // namespace xdec::decompile
