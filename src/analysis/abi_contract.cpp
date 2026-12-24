// analyzeAbiContract / contractFromPrototype / recordWriteTraits (see the header
// for what counts as evidence and how paths are combined).
#include "xdec/analysis/abi_contract.h"

#include <algorithm>
#include <unordered_set>
#include <utility>
#include <vector>

#include "xdec/analysis/import_callee.h"
#include "xdec/support/compiler.h"

namespace xdec::analysis {

namespace {

/// Argument and result registers of any supported convention fit: AAPCS64 uses
/// x0..x7 and q0..q7 for both.
constexpr std::size_t kMaxTracked = 32;

// How a register's current value is used further on, as a mask.
constexpr uint8_t kReads32 = 1u << 0;
constexpr uint8_t kReads64 = 1u << 1;
constexpr uint8_t kReadsOther = 1u << 2;
constexpr uint8_t kReadsAny = kReads32 | kReads64 | kReadsOther;
constexpr uint8_t kMayForward = 1u << 3;

// Where the value a register holds came from, as a mask over the paths.
constexpr uint8_t kUntouched = 1u << 0;
constexpr uint8_t kByProduct = 1u << 1;
constexpr uint8_t kRead = 1u << 2;
constexpr uint8_t kFresh = 1u << 3;
constexpr uint8_t kUndefined = 1u << 4;
/// The result of a call that may have returned here or elsewhere.
constexpr uint8_t kPossibleResult = 1u << 5;

[[nodiscard]] uint8_t widthMask(unsigned bits) {
  return bits == 32 ? kReads32 : bits == 64 ? kReads64 : kReadsOther;
}

/// The scalar a set of widths is about: the narrowest (see ArgumentUse::bits).
[[nodiscard]] unsigned narrowest(uint8_t widths, unsigned otherwise) {
  if ((widths & kReads32) != 0) {
    return 32;
  }
  if ((widths & kReads64) != 0) {
    return 64;
  }
  return (widths & kReadsOther) != 0 ? 128 : otherwise;
}

[[nodiscard]] bool replacesRegister(const il::RegisterInfo& info) {
  return !info.isSubRegister() || info.zeroExtendsParent;
}

[[nodiscard]] il::ExprId peelWidth(const il::Function& function, il::ExprId id) {
  while (true) {
    const il::Expr& expr = function.expr(id);
    if (expr.op != il::ExprOp::ZExt && expr.op != il::ExprOp::Trunc &&
        expr.op != il::ExprOp::Extract && expr.op != il::ExprOp::Bitcast) {
      return id;
    }
    id = expr.operands[0];
  }
}

/// Whether `value` is `root` plus or minus something, with `root` read by the
/// same instruction.
[[nodiscard]] bool stepsRegister(const il::Function& function, il::ExprId value, il::RegId root,
                                 uint64_t va) {
  const il::Expr& expr = function.expr(peelWidth(function, value));
  if (expr.op != il::ExprOp::Add && expr.op != il::ExprOp::Sub) {
    return false;
  }
  for (unsigned i = 0; i < expr.operandCount; ++i) {
    const il::Expr& operand = function.expr(peelWidth(function, expr.operands[i]));
    if (operand.op != il::ExprOp::Value) {
      continue;
    }
    const il::OpId definition =
        function.value(il::ValueId{static_cast<uint32_t>(operand.immediate)}).definition;
    if (!definition.valid()) {
      continue;
    }
    const il::Op& op = function.op(definition);
    if (op.code == il::OpCode::ReadReg && op.va == va &&
        function.registers().rootOf(op.reg()) == root) {
      return true;
    }
  }
  return false;
}

/// How a register's value is used from some point on.
struct Uses {
  std::array<uint8_t, kMaxTracked> reads{};
  /// Bit per register: the value is still there at some `ret`.
  uint32_t reachesReturn = 0;

  bool mergeFrom(const Uses& other) {
    bool changed = false;
    for (std::size_t i = 0; i < reads.size(); ++i) {
      const auto merged = static_cast<uint8_t>(reads[i] | other.reads[i]);
      changed |= merged != reads[i];
      reads[i] = merged;
    }
    const uint32_t reaches = reachesReturn | other.reachesReturn;
    changed |= reaches != reachesReturn;
    reachesReturn = reaches;
    return changed;
  }
};

/// What a register holds at some point.
struct Contents {
  std::array<uint8_t, kMaxTracked> sources{};
  std::array<uint8_t, kMaxTracked> widths{};

  bool mergeFrom(const Contents& other) {
    bool changed = false;
    for (std::size_t i = 0; i < sources.size(); ++i) {
      const auto source = static_cast<uint8_t>(sources[i] | other.sources[i]);
      const auto width = static_cast<uint8_t>(widths[i] | other.widths[i]);
      changed |= source != sources[i] || width != widths[i];
      sources[i] = source;
      widths[i] = width;
    }
    return changed;
  }
};

class ContractAnalysis {
 public:
  ContractAnalysis(const il::Function& function, const AbiSpec& abi, const ContractInputs& inputs)
      : function_(function), abi_(abi), inputs_(inputs), order_(function.reversePostOrder()) {
    intArgs_ = track(abi.intArgRegs, kAbiArgumentSlots);
    fpArgs_ = track(abi.fpArgRegs, kAbiArgumentSlots);
    intResults_ = track(abi.intRetRegs, 2);
    fpResults_ = track(abi.fpRetRegs, il::kMaxReturnOperands);
  }

  [[nodiscard]] FunctionContract run() {
    if (inputs_.binder != nullptr) {
      self_ = inputs_.binder->prototypeAt(function_.entryVa());
    }
    lookUpCallees();
    computeUses();
    settleCallResults();
    computeContents();

    FunctionContract out;
    std::optional<AbiContract> declared;
    if (self_ != nullptr) {
      declared = contractFromPrototype(inputs_.binder->database(), *self_);
    }
    if (declared.has_value()) {
      out.own = *declared;
    } else {
      decideReturn(out);
      describeArguments(out.own);
    }
    adoptOwnShape(out.own.returns);
    for (auto& [op, call] : calls_) {
      out.calls.emplace(op, std::move(call.contract));
    }
    return out;
  }

  [[nodiscard]] ResultDemand readOnEntry() {
    lookUpCallees();
    computeUses();
    return {resultsRead(intResults_, atEntry_, kReadsAny),
            resultsRead(fpResults_, atEntry_, kReads32 | kReads64)};
  }

 private:
  struct Call {
    CallContract contract;
    RegisterPreservingCall preserving;
    Uses after;
    /// Neither the caller nor a contract says where the result is.
    bool unknown = false;
  };

  [[nodiscard]] std::vector<std::size_t> track(const std::vector<il::RegId>& registers,
                                               std::size_t limit) {
    std::vector<std::size_t> indices;
    for (const il::RegId reg : registers) {
      if (indices.size() == limit) {
        break;
      }
      if (!function_.registers().contains(reg)) {
        continue;
      }
      const il::RegId root = function_.registers().rootOf(reg);
      const auto found = std::find(roots_.begin(), roots_.end(), root);
      if (found != roots_.end()) {
        indices.push_back(static_cast<std::size_t>(found - roots_.begin()));
        continue;
      }
      XDEC_ASSERT(roots_.size() < kMaxTracked, "calling convention names too many registers");
      indices.push_back(roots_.size());
      roots_.push_back(root);
    }
    return indices;
  }

  [[nodiscard]] std::optional<std::size_t> indexOf(il::RegId reg) const {
    const il::RegId root = function_.registers().rootOf(reg);
    const auto found = std::find(roots_.begin(), roots_.end(), root);
    if (found == roots_.end()) {
      return std::nullopt;
    }
    return static_cast<std::size_t>(found - roots_.begin());
  }

  [[nodiscard]] bool survives(const Call& call, std::size_t index) const {
    return call.preserving.matched &&
           !call.preserving.clobbersRegister(function_.registers().nameOf(roots_[index]));
  }

  void lookUpCallees() {
    for (const il::BlockId blockId : order_) {
      for (const il::OpId opId : function_.block(blockId).ops) {
        const il::Op& op = function_.op(opId);
        if (op.code != il::OpCode::Call) {
          continue;
        }
        const auto operands = function_.operands(op);
        Call call;
        if (!operands.empty()) {
          call.preserving =
              analyzeRegisterPreservingCall(function_, operands[0], inputs_.names);
          if (!call.preserving.matched) {
            call.contract.callee = calleeContract(operands[0]);
          }
        }
        calls_.emplace(opId, std::move(call));
      }
    }
  }

  [[nodiscard]] std::optional<AbiContract> calleeContract(il::ExprId target) const {
    if (inputs_.binder != nullptr) {
      if (const types::TypeEntry* prototype =
              resolveCallee(function_, *inputs_.binder, self_, inputs_.memory, target);
          prototype != nullptr) {
        return contractFromPrototype(inputs_.binder->database(), *prototype);
      }
    }
    uint64_t address = 0;
    if (inputs_.callees != nullptr && function_.asConstantThroughCasts(target, address)) {
      if (const AbiContract* contract = inputs_.callees->at(address); contract != nullptr) {
        return *contract;
      }
    }
    return std::nullopt;
  }

  // -- backward: what becomes of each register's value ------------------------

  /// `uses` describes the point after `op` and is moved to the point before it.
  void stepBack(const il::Op& op, il::OpId opId, Uses& uses) const {
    switch (op.code) {
      case il::OpCode::ReadReg:
        if (const auto index = indexOf(op.reg())) {
          uses.reads[*index] |= widthMask(function_.registers()[op.reg()].bits);
        }
        break;
      case il::OpCode::WriteReg:
        if (const auto index = indexOf(op.reg());
            index.has_value() && replacesRegister(function_.registers()[op.reg()])) {
          uses.reads[*index] = 0;
          uses.reachesReturn &= ~(1u << *index);
        }
        break;
      case il::OpCode::Call: {
        const Call& call = calls_.at(opId);
        for (std::size_t i = 0; i < roots_.size(); ++i) {
          if (!survives(call, i)) {
            uses.reads[i] = 0;
            uses.reachesReturn &= ~(1u << i);
          }
        }
        if (call.preserving.matched) {
          break;
        }
        const bool variadicPrologue =
            call.contract.callee.has_value() && isVariadicVectorPrologue(*call.contract.callee);
        passArguments(intArgs_, call.contract.callee, &AbiContract::intArgs, uses,
                      variadicPrologue);
        passArguments(fpArgs_, call.contract.callee, &AbiContract::fpArgs, uses,
                      variadicPrologue);
        break;
      }
      case il::OpCode::Return:
        uses = Uses{};
        uses.reachesReturn = ~0u;
        break;
      case il::OpCode::IndirectBranch:
        if (function_.targets(op).empty()) {
          leaveUnseen(uses);
        }
        break;
      default:
        break;
    }
  }

  /// A variadic prologue on AArch64 saves all 8 vector argument registers
  /// (`stp q0, q1, ...`) at 128 bits and spills the remaining integer argument
  /// registers into the `va_list` save area. Treating those saves as concrete
  /// parameter reads would infect every caller with 8 arguments.
  [[nodiscard]] static bool isVariadicVectorPrologue(const AbiContract& callee) {
    if (callee.fromPrototype) {
      return false;
    }
    for (std::size_t slot = 0; slot < kAbiArgumentSlots; ++slot) {
      if (callee.fpArgs[slot].bits != 128) {
        return false;
      }
    }
    return true;
  }

  static void passArguments(const std::vector<std::size_t>& slots,
                            const std::optional<AbiContract>& callee,
                            std::array<ArgumentUse, kAbiArgumentSlots> AbiContract::*uses,
                            Uses& out, bool variadicPrologue = false) {
    if (variadicPrologue) {
      for (const std::size_t index : slots) {
        out.reads[index] |= kMayForward;
      }
      return;
    }
    for (std::size_t slot = 0; slot < slots.size(); ++slot) {
      if (!callee.has_value()) {
        out.reads[slots[slot]] |= kMayForward;
        continue;
      }
      const ArgumentUse& use = ((*callee).*uses)[slot];
      if (use.bits != 0) {
        out.reads[slots[slot]] |= widthMask(use.bits);
      }
      if (use.mayForward) {
        out.reads[slots[slot]] |= kMayForward;
      }
    }
  }

  /// Control leaves for code that is not here to be read.
  void leaveUnseen(Uses& uses) const {
    for (const std::vector<std::size_t>* slots : {&intArgs_, &fpArgs_}) {
      for (const std::size_t index : *slots) {
        uses.reads[index] |= kMayForward;
      }
    }
  }

  [[nodiscard]] Uses usesAtEnd(const il::Block& block, const std::vector<Uses>& atStart) const {
    Uses uses;
    for (const il::BlockId successor : block.successors) {
      if (function_.block(successor).external) {
        leaveUnseen(uses);
      } else {
        (void)uses.mergeFrom(atStart[successor.asSize()]);
      }
    }
    return uses;
  }

  void computeUses() {
    std::vector<Uses> atStart(function_.blockCount());
    bool changed = true;
    while (changed) {
      changed = false;
      for (auto it = order_.rbegin(); it != order_.rend(); ++it) {
        const il::Block& block = function_.block(*it);
        Uses uses = usesAtEnd(block, atStart);
        for (auto op = block.ops.rbegin(); op != block.ops.rend(); ++op) {
          stepBack(function_.op(*op), *op, uses);
        }
        changed |= atStart[it->asSize()].mergeFrom(uses);
      }
    }
    if (!order_.empty()) {
      atEntry_ = atStart[order_.front().asSize()];
    }
    for (const il::BlockId blockId : order_) {
      const il::Block& block = function_.block(blockId);
      Uses uses = usesAtEnd(block, atStart);
      for (auto op = block.ops.rbegin(); op != block.ops.rend(); ++op) {
        const il::Op& current = function_.op(*op);
        if (current.code == il::OpCode::Call) {
          calls_.at(*op).after = uses;
        } else if (current.code == il::OpCode::WriteReg) {
          if (const auto index = indexOf(current.reg());
              index.has_value() && (uses.reads[*index] & kReadsAny) != 0) {
            readLater_.insert(*op);
          }
        }
        stepBack(current, *op, uses);
      }
    }
  }

  // -- calls: where each result arrives ---------------------------------------

  void settleCallResults() {
    for (auto& [opId, call] : calls_) {
      if (call.preserving.matched) {
        continue;
      }
      const std::optional<AbiContract>& callee = call.contract.callee;
      ReturnShape& result = call.contract.result;
      if (callee.has_value() && callee->fromPrototype) {
        result = callee->returns;
        continue;
      }
      const bool described = callee.has_value() && callee->returnsKnown;
      const unsigned intsRead = resultsRead(intResults_, call.after, kReadsAny);
      const unsigned floatsRead = resultsRead(fpResults_, call.after, kReads32 | kReads64);
      if ((intsRead != 0) != (floatsRead != 0)) {
        result.kind = intsRead != 0 ? ReturnShape::Kind::Integer : ReturnShape::Kind::Float;
        result.registers = std::max(intsRead, floatsRead);
        const bool agrees = described && callee->returns.kind == result.kind;
        if (agrees) {
          result.registers = std::max(result.registers, callee->returns.registers);
        }
        if (result.kind == ReturnShape::Kind::Float) {
          result.bits = agrees ? callee->returns.bits : floatWidth(call.after, result.registers);
        } else if (agrees && result.registers == 1) {
          result.bits = callee->returns.bits;
        }
      } else if (described) {
        result = callee->returns;
      } else {
        // Nothing reads it, or both banks are read and one of them holds a
        // leftover. Integers are the common case; `adoptOwnShape` revisits the
        // result that this function only passes on.
        result = {ReturnShape::Kind::Integer, 1, 64};
        call.unknown = intsRead == 0;
      }
    }
  }

  /// One past the last result register of a bank that is read after the call
  /// at a width matched by `mask`.
  [[nodiscard]] static unsigned resultsRead(const std::vector<std::size_t>& bank,
                                            const Uses& after, uint8_t mask) {
    unsigned count = 0;
    for (std::size_t i = 0; i < bank.size(); ++i) {
      if ((after.reads[bank[i]] & mask) != 0) {
        count = static_cast<unsigned>(i) + 1;
      }
    }
    return count;
  }

  [[nodiscard]] unsigned floatWidth(const Uses& after, unsigned registers) const {
    uint8_t widths = 0;
    for (unsigned i = 0; i < registers; ++i) {
      widths |= after.reads[fpResults_[i]];
    }
    const unsigned bits = narrowest(widths, 64);
    // An aggregate of whole vectors is not a float aggregate; its first
    // register is what can be described.
    return bits == 128 && registers > 1 ? 64 : bits;
  }

  /// A call whose result nothing here reads, handed straight on: it returned
  /// whatever this function returns.
  void adoptOwnShape(const ReturnShape& own) {
    if (own.kind != ReturnShape::Kind::Float || fpResults_.empty()) {
      return;
    }
    for (auto& [opId, call] : calls_) {
      if (call.unknown && (call.after.reachesReturn & (1u << fpResults_.front())) != 0) {
        call.contract.result = own;
      }
    }
  }

  // -- forward: where each register's value came from -------------------------

  void stepForward(const il::Op& op, il::OpId opId, Contents& contents) const {
    if (op.code == il::OpCode::WriteReg) {
      const auto index = indexOf(op.reg());
      if (!index.has_value()) {
        return;
      }
      const uint8_t traits = function_.writeTraits(opId);
      const bool read =
          (traits & il::Function::kReadInBlock) != 0 || readLater_.contains(opId);
      contents.sources[*index] = (traits & il::Function::kByProduct) != 0 ? kByProduct
                                 : read                                   ? kRead
                                                                          : kFresh;
      contents.widths[*index] = writtenWidth(op);
      return;
    }
    if (op.code == il::OpCode::Call) {
      const Call& call = calls_.at(opId);
      for (std::size_t i = 0; i < roots_.size(); ++i) {
        if (!survives(call, i)) {
          contents.sources[i] = kUndefined;
          contents.widths[i] = 0;
        }
      }
      if (!call.preserving.matched) {
        receiveResult(call, contents);
      }
    }
  }

  /// A zero written wider than 32 bits says nothing about the scalar's width:
  /// `movi d0, #0` is how both 0.0 and 0.0f are made.
  [[nodiscard]] uint8_t writtenWidth(const il::Op& op) const {
    const unsigned bits = function_.registers()[op.reg()].bits;
    uint64_t value = 0;
    if (bits > 32 && function_.asConstantThroughCasts(function_.operands(op)[0], value) &&
        value == 0) {
      return 0;
    }
    return widthMask(bits);
  }

  void receiveResult(const Call& call, Contents& contents) const {
    if (call.unknown) {
      for (const std::vector<std::size_t>* bank : {&intResults_, &fpResults_}) {
        if (!bank->empty()) {
          contents.sources[bank->front()] = kPossibleResult;
        }
      }
      return;
    }
    const ReturnShape& result = call.contract.result;
    if (result.kind == ReturnShape::Kind::None) {
      return;
    }
    const auto& bank = result.kind == ReturnShape::Kind::Integer ? intResults_ : fpResults_;
    const std::optional<AbiContract>& callee = call.contract.callee;
    const bool described =
        callee.has_value() && callee->returnsKnown && callee->returns.kind == result.kind;
    for (std::size_t i = 0; i < result.registers && i < bank.size(); ++i) {
      const std::size_t index = bank[i];
      const bool read = (call.after.reads[index] & kReadsAny) != 0;
      uint8_t source = read ? kRead : kFresh;
      if (described && i == 0) {
        switch (callee->evidence) {
          case ReturnEvidence::None:
          case ReturnEvidence::Untouched:
            source = read ? kRead : kUntouched;
            break;
          case ReturnEvidence::ByProduct:
            source = read ? kRead : kByProduct;
            break;
          case ReturnEvidence::Read:
            source = kRead;
            break;
          case ReturnEvidence::Fresh:
          case ReturnEvidence::Demanded:
            break;
        }
      }
      contents.sources[index] = source;
      contents.widths[index] = widthMask(result.bits);
    }
  }

  void computeContents() {
    std::vector<Contents> atStart(function_.blockCount());
    if (order_.empty()) {
      return;
    }
    atStart[order_.front().asSize()].sources.fill(kUntouched);
    bool changed = true;
    while (changed) {
      changed = false;
      for (const il::BlockId blockId : order_) {
        const il::Block& block = function_.block(blockId);
        Contents contents = atStart[blockId.asSize()];
        for (const il::OpId opId : block.ops) {
          stepForward(function_.op(opId), opId, contents);
        }
        for (const il::BlockId successor : block.successors) {
          changed |= atStart[successor.asSize()].mergeFrom(contents);
        }
      }
    }
    for (const il::BlockId blockId : order_) {
      const il::Block& block = function_.block(blockId);
      if (block.external) {
        exitsSeen_ = false;
        continue;
      }
      Contents contents = atStart[blockId.asSize()];
      for (const il::OpId opId : block.ops) {
        const il::Op& op = function_.op(opId);
        if (op.code == il::OpCode::Return) {
          (void)atReturn_.mergeFrom(contents);
        } else if (op.code == il::OpCode::IndirectBranch && function_.targets(op).empty()) {
          exitsSeen_ = false;
        }
        stepForward(op, opId, contents);
      }
    }
  }

  // -- the verdict ------------------------------------------------------------

  [[nodiscard]] static ReturnEvidence weakest(uint8_t sources, ReturnEvidence possibleResult) {
    if (sources == 0 || (sources & kUndefined) != 0) {
      return ReturnEvidence::None;
    }
    if ((sources & kByProduct) != 0) {
      return ReturnEvidence::ByProduct;
    }
    if ((sources & kRead) != 0) {
      return ReturnEvidence::Read;
    }
    if ((sources & kFresh) != 0) {
      return ReturnEvidence::Fresh;
    }
    return (sources & kPossibleResult) != 0 ? possibleResult : ReturnEvidence::Untouched;
  }

  /// Whether the register may hold a value this function put there, on the
  /// evidence of its body alone.
  [[nodiscard]] bool written(std::size_t index) const {
    return weakest(atReturn_.sources[index], ReturnEvidence::Read) > ReturnEvidence::Untouched;
  }

  /// What callers read. No result spans both banks, so callers that read both
  /// are not calling by the convention, and say nothing about it.
  [[nodiscard]] ResultDemand callersDemand() const {
    // Finding out costs a look at every call site, and changes nothing unless
    // there is a float result to weigh, a second integer register in doubt, or
    // an untouched first integer register that could be either `void` or
    // returning `arg1`.
    const bool floats = !fpResults_.empty() && written(fpResults_.front());
    const bool second = intResults_.size() > 1 && written(intResults_[1]) &&
                        !extendsResult(intResults_, 1, 0);
    const bool untouchedFirst =
        !intResults_.empty() &&
        (atReturn_.sources[intResults_.front()] & kUntouched) != 0 &&
        (atReturn_.sources[intResults_.front()] & kFresh) == 0;
    if (inputs_.callees == nullptr || (!floats && !second && !untouchedFirst)) {
      return {};
    }
    const ResultDemand demand = inputs_.callees->demandedByCallers(function_.entryVa());
    return demand.integers != 0 && demand.floats != 0 ? ResultDemand{} : demand;
  }

  [[nodiscard]] ReturnEvidence evidenceFor(const std::vector<std::size_t>& bank,
                                           unsigned demanded,
                                           ReturnEvidence possibleResult) const {
    if (bank.empty()) {
      return ReturnEvidence::None;
    }
    const ReturnEvidence evidence = weakest(atReturn_.sources[bank.front()], possibleResult);
    return demanded != 0 && evidence >= ReturnEvidence::Untouched ? ReturnEvidence::Demanded
                                                                  : evidence;
  }

  /// Whether the register at `position`, past the first of its bank, belongs to
  /// the result: written, and either a caller reads that far or nothing here can
  /// have wanted it, every path writing it for no reader or leaving it alone.
  [[nodiscard]] bool extendsResult(const std::vector<std::size_t>& bank, unsigned position,
                                   unsigned demanded) const {
    if (position < demanded) {
      return written(bank[position]);
    }
    const uint8_t sources = atReturn_.sources[bank[position]];
    return (sources & kFresh) != 0 && (sources & ~(kFresh | kUntouched)) == 0;
  }

  /// Whether any block that can reach a `Return` performs a `Store` or `Call`
  /// (i.e. the function has observable side effects on a returning path, rather
  /// than being a pure value-returning guard like `if (!x) abort(); return x;`).
  [[nodiscard]] bool hasSideEffectBeforeReturn() const {
    const std::size_t n = function_.blockCount();
    std::vector<uint8_t> canReachReturn(n, 0);
    std::vector<il::BlockId> work;
    for (const il::BlockId blockId : order_) {
      for (const il::OpId opId : function_.block(blockId).ops) {
        if (function_.op(opId).code == il::OpCode::Return) {
          if (canReachReturn[blockId.asSize()] == 0) {
            canReachReturn[blockId.asSize()] = 1;
            work.push_back(blockId);
          }
          break;
        }
      }
    }
    while (!work.empty()) {
      const il::BlockId cur = work.back();
      work.pop_back();
      for (const il::BlockId pred : function_.block(cur).predecessors) {
        if (pred.asSize() < n && canReachReturn[pred.asSize()] == 0) {
          canReachReturn[pred.asSize()] = 1;
          work.push_back(pred);
        }
      }
    }
    for (const il::BlockId blockId : order_) {
      if (canReachReturn[blockId.asSize()] == 0) {
        continue;
      }
      for (const il::OpId opId : function_.block(blockId).ops) {
        const il::OpCode code = function_.op(opId).code;
        if (code == il::OpCode::Store || code == il::OpCode::Call) {
          return true;
        }
      }
    }
    return false;
  }

  void decideReturn(FunctionContract& out) const {
    AbiContract& own = out.own;
    own.returnsKnown = exitsSeen_;
    // An unknown callee is taken for an integer function unless another path
    // of this one says floats, so its float reading ranks below its integer one.
    const ResultDemand demand = callersDemand();
    const ReturnEvidence integer =
        evidenceFor(intResults_, demand.integers, ReturnEvidence::Read);
    ReturnEvidence floating =
        evidenceFor(fpResults_, demand.floats, ReturnEvidence::ByProduct);
    if (floating != ReturnEvidence::None &&
        narrowest(atReturn_.widths[fpResults_.front()], 64) == 128) {
      out.mayReturnVector = extendsResult(fpResults_, 0, demand.floats);
      floating = ReturnEvidence::None;
    }
    if (floating > integer) {
      own.evidence = floating;
      own.returns = {ReturnShape::Kind::Float, 1,
                     narrowest(atReturn_.widths[fpResults_.front()], 64)};
      while (own.returns.registers < fpResults_.size()) {
        const std::size_t next = fpResults_[own.returns.registers];
        if (!extendsResult(fpResults_, own.returns.registers, demand.floats) ||
            narrowest(atReturn_.widths[next], own.returns.bits) != own.returns.bits) {
          break;
        }
        ++own.returns.registers;
      }
      return;
    }
    own.evidence = integer;
    if (integer == ReturnEvidence::None) {
      own.returns = {};
      return;
    }
    const std::size_t x0 = intResults_.front();
    const uint8_t x0Sources = atReturn_.sources[x0];
    // When x0 is never written on any path (`x0Sources == kUntouched`), the
    // body reads x0 as an input parameter, at least one returning path has
    // observable side effects (Store/Call), and no caller demands an integer
    // return, x0 is simply the incoming parameter left behind by a `void`
    // mutator/setter (e.g. `set_field(obj, val)`).
    if (demand.integers == 0 && x0Sources == kUntouched &&
        (atEntry_.reads[x0] & kReadsAny) != 0 && hasSideEffectBeforeReturn()) {
      own.evidence = ReturnEvidence::None;
      own.returns = {};
      return;
    }
    const bool pair =
        intResults_.size() > 1 && extendsResult(intResults_, 1, demand.integers);
    const unsigned intBits =
        (!pair && (x0Sources & kUntouched) == 0 && atReturn_.widths[x0] == kReads32) ? 32u : 64u;
    own.returns = {ReturnShape::Kind::Integer, pair ? 2u : 1u, intBits};
  }

  void describeArguments(AbiContract& own) const {
    for (std::size_t slot = 0; slot < intArgs_.size(); ++slot) {
      own.intArgs[slot] = argumentUse(intArgs_[slot]);
    }
    for (std::size_t slot = 0; slot < fpArgs_.size(); ++slot) {
      own.fpArgs[slot] = argumentUse(fpArgs_[slot]);
    }
    own.pointers = argumentPointers(function_, abi_, [this](il::OpId call) {
      const std::optional<AbiContract>& callee = calls_.at(call).contract.callee;
      return callee.has_value() ? &callee->pointers : nullptr;
    });
  }

  [[nodiscard]] ArgumentUse argumentUse(std::size_t index) const {
    const uint8_t reads = atEntry_.reads[index];
    return {narrowest(reads, 0), (reads & kMayForward) != 0};
  }

  const il::Function& function_;
  const AbiSpec& abi_;
  const ContractInputs& inputs_;
  const types::TypeEntry* self_ = nullptr;
  std::vector<il::BlockId> order_;
  std::vector<il::RegId> roots_;
  std::vector<std::size_t> intArgs_;
  std::vector<std::size_t> fpArgs_;
  std::vector<std::size_t> intResults_;
  std::vector<std::size_t> fpResults_;
  std::unordered_map<il::OpId, Call> calls_;
  /// Register writes whose value some path reads again.
  std::unordered_set<il::OpId> readLater_;
  Uses atEntry_;
  Contents atReturn_;
  bool exitsSeen_ = true;
};

/// Bits and count of a homogeneous float aggregate's members, when `type` is one.
bool collectFloatMembers(const types::TypeDatabase& database, types::TypeId id, unsigned& bits,
                         unsigned& count, unsigned depth) {
  const types::TypeEntry* type = database.get(database.resolveTypedef(id));
  if (type == nullptr || depth > 8) {
    return false;
  }
  switch (type->kind) {
    case types::TypeKind::Float:
      if (bits != 0 && bits != type->bitWidth) {
        return false;
      }
      bits = type->bitWidth;
      ++count;
      return count <= il::kMaxReturnOperands;
    case types::TypeKind::Array:
      if (type->arrayLength > il::kMaxReturnOperands) {
        return false;
      }
      for (uint64_t i = 0; i < type->arrayLength; ++i) {
        if (!collectFloatMembers(database, type->element, bits, count, depth + 1)) {
          return false;
        }
      }
      return true;
    case types::TypeKind::Struct:
      return std::all_of(type->fields.begin(), type->fields.end(),
                         [&](const types::StructField& field) {
                           return collectFloatMembers(database, field.type, bits, count,
                                                      depth + 1);
                         });
    default:
      return false;
  }
}

/// What a declared pointer points at; nothing when `id` is not a pointer.
[[nodiscard]] std::optional<il::PointerUse> pointerTo(const types::TypeDatabase& database,
                                                      types::TypeId id) {
  const types::TypeEntry* type = database.get(database.resolveTypedef(id));
  if (type == nullptr || type->kind != types::TypeKind::Pointer) {
    return std::nullopt;
  }
  const types::TypeEntry* element = database.get(database.resolveTypedef(type->element));
  const bool scalar = element != nullptr && (element->kind == types::TypeKind::Int ||
                                             element->kind == types::TypeKind::Float);
  return il::PointerUse{true, scalar ? element->bitWidth : 0};
}

/// How a value of this type travels, for a result or an argument alike; the
/// caller reads an aggregate too big for registers off its own way.
[[nodiscard]] std::optional<ReturnShape> shapeOf(const types::TypeDatabase& database,
                                                 types::TypeId id) {
  const types::TypeEntry* type = database.get(database.resolveTypedef(id));
  if (type == nullptr) {
    return std::nullopt;
  }
  switch (type->kind) {
    case types::TypeKind::Void:
      return ReturnShape{};
    case types::TypeKind::Bool:
    case types::TypeKind::Enum:
      return ReturnShape{ReturnShape::Kind::Integer, 1, 32};
    case types::TypeKind::Pointer:
      return ReturnShape{ReturnShape::Kind::Integer, 1, 64};
    case types::TypeKind::Int:
      return ReturnShape{ReturnShape::Kind::Integer, type->bitWidth > 64 ? 2u : 1u,
                         type->bitWidth <= 32 ? 32u : 64u};
    case types::TypeKind::Float:
      if (type->bitWidth != 32 && type->bitWidth != 64) {
        return std::nullopt;
      }
      return ReturnShape{ReturnShape::Kind::Float, 1, type->bitWidth};
    case types::TypeKind::Struct:
    case types::TypeKind::Union: {
      unsigned bits = 0;
      unsigned count = 0;
      if (collectFloatMembers(database, id, bits, count, 0) && count != 0) {
        if (bits != 32 && bits != 64) {
          return std::nullopt;
        }
        return ReturnShape{ReturnShape::Kind::Float, count, bits};
      }
      const std::optional<uint64_t> size = database.sizeOf(id);
      if (!type->complete || !size.has_value() || *size == 0) {
        return std::nullopt;
      }
      if (*size > 16) {
        return ReturnShape{};
      }
      return ReturnShape{ReturnShape::Kind::Integer, *size > 8 ? 2u : 1u, 64};
    }
    default:
      return std::nullopt;
  }
}

}  // namespace

std::optional<AbiContract> contractFromPrototype(const types::TypeDatabase& database,
                                                 const types::TypeEntry& prototype) {
  const std::optional<ReturnShape> returns = shapeOf(database, prototype.returnType);
  if (!returns.has_value()) {
    return std::nullopt;
  }
  AbiContract out;
  out.fromPrototype = true;
  out.returns = *returns;
  std::size_t ints = 0;
  std::size_t floats = 0;
  for (const types::FunctionParam& param : prototype.params) {
    const std::optional<ReturnShape> shape = shapeOf(database, param.type);
    if (!shape.has_value()) {
      return std::nullopt;
    }
    const bool isFloat = shape->kind == ReturnShape::Kind::Float;
    std::size_t& next = isFloat ? floats : ints;
    // Too big for registers: a pointer to a copy travels instead.
    const std::size_t needed = std::max(shape->registers, 1u);
    if (next + needed > kAbiArgumentSlots) {
      next = kAbiArgumentSlots;  // on the stack, and so is everything after it
      continue;
    }
    if (const std::optional<il::PointerUse> pointer = pointerTo(database, param.type)) {
      out.pointers[next] = *pointer;
    }
    for (std::size_t i = 0; i < needed; ++i) {
      (isFloat ? out.fpArgs : out.intArgs)[next++].bits = shape->bits;
    }
  }
  if (prototype.variadic) {
    for (std::size_t slot = 0; slot < kAbiArgumentSlots; ++slot) {
      out.intArgs[slot].mayForward = slot >= ints;
      out.fpArgs[slot].mayForward = slot >= floats;
    }
  }
  return out;
}

void recordWriteTraits(il::Function& function) {
  const il::RegisterFile& registers = function.registers();
  for (const il::BlockId blockId : function.blockHandles()) {
    const std::vector<il::OpId>& ops = function.block(blockId).ops;
    std::unordered_set<uint64_t> hasOtherEffect;
    for (const il::OpId opId : ops) {
      const il::Op& op = function.op(opId);
      if (op.code == il::OpCode::Load || op.code == il::OpCode::Store ||
          (op.code == il::OpCode::WriteReg &&
           registers[op.reg()].regClass == il::RegClass::Flags)) {
        hasOtherEffect.insert(op.va);
      }
    }
    std::unordered_map<il::RegId, il::OpId> lastWrite;
    for (const il::OpId opId : ops) {
      const il::Op& op = function.op(opId);
      if (op.code == il::OpCode::Call) {
        lastWrite.clear();
        continue;
      }
      if (!il::touchesRegister(op.code)) {
        continue;
      }
      const il::RegId root = registers.rootOf(op.reg());
      if (op.code == il::OpCode::ReadReg) {
        if (const auto found = lastWrite.find(root); found != lastWrite.end()) {
          function.addWriteTraits(found->second, il::Function::kReadInBlock);
        }
        continue;
      }
      lastWrite[root] = opId;
      if (hasOtherEffect.contains(op.va) &&
          stepsRegister(function, function.operands(op)[0], root, op.va)) {
        function.addWriteTraits(opId, il::Function::kByProduct);
      }
    }
  }
}

FunctionContract analyzeAbiContract(const il::Function& function, const AbiSpec& abi,
                                    const ContractInputs& inputs) {
  return ContractAnalysis(function, abi, inputs).run();
}

ResultDemand resultsReadBy(const il::Function& code, const AbiSpec& abi) {
  const ContractInputs nothing;
  return ContractAnalysis(code, abi, nothing).readOnEntry();
}

}  // namespace xdec::analysis
