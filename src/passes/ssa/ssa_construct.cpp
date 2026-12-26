// makeSsaConstructPass: Cytron phi placement plus a dominator-tree renaming
// walk (see the header for the design stance).
#include "xdec/passes/ssa_construct.h"

#include <algorithm>
#include <array>
#include <charconv>
#include <map>
#include <optional>
#include <set>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/analysis/abi_contract.h"
#include "xdec/analysis/call_abi.h"
#include "xdec/analysis/dominators.h"
#include "xdec/il/function.h"

#include "common/call_names.h"
#include "common/transform.h"

namespace xdec::passes {

namespace {

/// Whether a register class participates in register SSA.
[[nodiscard]] bool tracked(il::RegClass regClass) {
  return regClass == il::RegClass::General || regClass == il::RegClass::Flags ||
         regClass == il::RegClass::StackPointer || regClass == il::RegClass::Float ||
         regClass == il::RegClass::Vector;
}

/// What the renaming walk needs about one phi site: which register it merges
/// and which op is the phi.
struct PhiSite {
  il::RegId root;
  il::OpId op;
};

class SsaBuilder {
 public:
  SsaBuilder(il::Function& function, const analysis::Dominators& dominators,
             analysis::CallNameSources callNames, const analysis::AbiSpec* explicitAbi = nullptr)
      : function_(function),
        dominators_(dominators),
        callNames_(std::move(callNames)),
        abi_(explicitAbi != nullptr ? *explicitAbi : analysis::AbiSpec::defaultFor(function)) {
    callNames_.rewrite = [this](il::ExprId id) { return subst_.apply(function_, id); };
    for (il::RegId root{0}; root.asSize() < function_.registers().size();
         root = il::RegId{root.index() + 1}) {
      const il::RegisterInfo& info = function_.registers()[root];
      if (info.isSubRegister() || !tracked(info.regClass)) {
        continue;
      }
      roots_.push_back(root);
      versions_.emplace(root, std::vector<il::ExprId>{});
    }
    const auto trackedRoots = [this](const std::vector<il::RegId>& registers) {
      std::vector<il::RegId> roots;
      for (const il::RegId reg : registers) {
        if (function_.registers().contains(reg) &&
            versions_.contains(function_.registers().rootOf(reg))) {
          roots.push_back(function_.registers().rootOf(reg));
        }
      }
      return roots;
    };
    argRoots_ = trackedRoots(abi_.intArgRegs);
    resultRoots_ = trackedRoots(abi_.intRetRegs);
    fpArgRoots_ = trackedRoots(abi_.fpArgRegs);
    fpResultRoots_ = trackedRoots(abi_.fpRetRegs);
    if (abi_.stackPointer.valid() && function_.registers().contains(abi_.stackPointer)) {
      spRoot_ = function_.registers().rootOf(abi_.stackPointer);
    } else {
      for (const il::RegId root : roots_) {
        if (function_.registers()[root].regClass == il::RegClass::StackPointer) {
          spRoot_ = root;
          break;
        }
      }
    }
  }

  void build(const analysis::ContractInputs& inputs, SsaExitSnapshot* snapshotOut = nullptr) {
    snapshotOut_ = snapshotOut;
    if (snapshotOut_ != nullptr) {
      snapshotOut_->blockExitRegs.clear();
    }
    analysis::recordWriteTraits(function_);
    contract_ = analysis::analyzeAbiContract(function_, abi_, inputs);
    collectDefSites();
    placePhis();
    // Every version stack starts with the register's entry leaf: distinct per
    // register, so the stack pointer's origin never blurs into the unknown
    // inputs the way a shared undef would blur it.
    for (const il::RegId root : roots_) {
      versions_[root].push_back(function_.entryReg(root));
    }
    renameBlock(function_.entryBlock());
    substituteOperands();
    removeRegisterOps();
  }

 private:
  using CallFpArgs = std::array<std::optional<il::Function::CallFpArg>, 8>;

  /// Blocks defining each tracked root. A call is a definition of everything
  /// it clobbers.
  ///
  /// Skips blocks unreachable from the entry: a block reachable only through
  /// an indirect branch this pipeline stage has not resolved yet has no edge
  /// in the CFG, so renameBlock's dominator-tree walk will never visit it (see
  /// substituteOperands for why that must hold everywhere its register ops are
  /// touched).
  void collectDefSites() {
    for (const il::BlockId blockId : function_.blockHandles()) {
      if (!dominators_.reachable(blockId)) {
        continue;
      }
      for (const il::OpId opId : function_.block(blockId).ops) {
        const il::Op& op = function_.op(opId);
        if (op.code == il::OpCode::WriteReg) {
          const il::RegId root = function_.registers().rootOf(op.reg());
          if (versions_.contains(root)) {
            defBlocks_[root].insert(blockId);
          }
        } else if (op.code == il::OpCode::Call) {
          for (const il::RegId root : roots_) {
            if (clobbers(root)) {
              defBlocks_[root].insert(blockId);
            }
          }
        }
      }
    }
    // The value a register arrives with is a definition of it, in the entry
    // block. Leaving it out makes a register written in exactly one block look
    // like it needs no merge anywhere, which is wrong the moment that block is
    // its own successor: `subs x1, x1, #1` at a loop latch would then read the
    // register's entry value on every iteration, and a countdown loop comes out
    // testing a constant.
    for (auto& [root, blocks] : defBlocks_) {
      blocks.insert(function_.entryBlock());
    }
  }

  /// Whether a call destroys the register's contents, by the usual calling
  /// convention: caller-saved registers die, callee-saved ones survive. The
  /// sets are name-pattern based (x0..x18 and x30 clobbered on AArch64,
  /// vector argument registers q0..q7, anything unrecognised conservatively
  /// clobbered); an exotic register file simply falls back to clobbering,
  /// never to pretending a value survives.
  [[nodiscard]] bool clobbers(il::RegId root) const {
    const il::RegisterInfo& info = function_.registers()[root];
    if (info.regClass == il::RegClass::StackPointer ||
        info.regClass == il::RegClass::Zero) {
      return false;
    }
    return abi_.isCallerSaved(root);
  }

  /// Asked mid-rename, so the target is read through the versions recorded so
  /// far: everything it depends on dominates the call and is already renamed.
  /// Def-site collection does not ask, and does not need to: counting such a
  /// call as a definition only places a phi whose inputs all agree.
  [[nodiscard]] analysis::RegisterPreservingCall analyzePreservingCall(const il::Op& call) {
    const auto operands = function_.operands(call);
    if (operands.empty()) {
      return {};
    }
    return analysis::analyzeRegisterPreservingCall(function_, operands[0], callNames_);
  }

  /// Cytron over the dominance frontier, per register with more than one
  /// def-site.
  void placePhis() {
    for (const il::RegId root : roots_) {
      const auto found = defBlocks_.find(root);
      if (found == defBlocks_.end() || found->second.size() < 2) {
        continue;
      }
      std::vector<il::BlockId> worklist(found->second.begin(), found->second.end());
      std::set<il::BlockId> placed;
      // Def-sites grow as phis count as definitions; track the closure.
      std::set<il::BlockId> everOnWorklist(found->second.begin(), found->second.end());
      while (!worklist.empty()) {
        const il::BlockId defsite = worklist.back();
        worklist.pop_back();
        for (const il::BlockId join : dominators_.frontier(defsite)) {
          // External fence/unmapped stubs have no body or successors; placing
          // a phi inside one creates a dead non-terminator op that fails verify.
          if (function_.block(join).external) {
            continue;
          }
          if (!placed.insert(join).second) {
            continue;
          }
          const il::Type type = function_.registers()[root].type();
          const il::ValueId merged = function_.prependPhi(join, function_.block(join).va, type);
          const il::OpId definition = function_.value(merged).definition;
          phiSites_[join].push_back({root, definition});
          phiValues_[{join, root}] = merged;
          // Which register this phi merges, so a later analysis (see
          // analysis::matchLiveRegisterFrame) can find a specific one at a
          // specific block directly instead of re-deriving it from variable
          // naming order, which carries no such guarantee.
          function_.annotate(definition, std::format("reg:{}", function_.registers().nameOf(root)));
          // The phi is itself a definition of the register in that block.
          if (everOnWorklist.insert(join).second) {
            worklist.push_back(join);
          }
        }
      }
    }
  }

  /// Dominator-tree preorder: at each block, phis define first, ops rewrite
  /// the version state, successors receive phi inputs, then children recurse.
  void renameBlock(il::BlockId blockId) {
    std::map<il::RegId, std::size_t> pushed;

    const auto pushVersion = [&](il::RegId root, il::ExprId version) {
      versions_[root].push_back(version);
      ++pushed[root];
    };
    const auto current = [&](il::RegId root) { return versions_[root].back(); };

    for (const PhiSite& site : phiSites_[blockId]) {
      pushVersion(site.root, function_.valueRef(phiValues_[{blockId, site.root}]));
    }

    CallFpArgs recentFpArgs;
    for (const il::OpId opId : function_.block(blockId).ops) {
      const il::Op& op = function_.op(opId);
      switch (op.code) {
        case il::OpCode::ReadReg: {
          const il::RegId root = function_.registers().rootOf(op.reg());
          if (!versions_.contains(root)) {
            break;  // untracked class: the op stays
          }
          subst_.set(op.result, readAs(function_.registers()[op.reg()], current(root)));
          break;
        }
        case il::OpCode::WriteReg: {
          const il::RegId reg = op.reg();
          const il::RegId root = function_.registers().rootOf(reg);
          if (const auto slot = fpArgSlot(reg); slot.has_value()) {
            const auto operands = function_.operands(op);
            const il::RegisterInfo& regInfo = function_.registers()[reg];
            if (!operands.empty() &&
                (!regInfo.isSubRegister() || regInfo.zeroExtendsParent) &&
                (regInfo.bits == 32 || regInfo.bits == 64)) {
              recentFpArgs[*slot] =
                  il::Function::CallFpArg{subst_.apply(function_, operands[0]), regInfo.bits};
            } else {
              recentFpArgs[*slot].reset();
            }
          }
          if (!versions_.contains(root)) {
            break;
          }
          // The written expression becomes the register's new version, merged
          // into the root's shape when the access is a view.
          const auto operands = function_.operands(op);
          const il::ExprId written = subst_.apply(function_, operands[0]);
          pushVersion(root, writeAs(root, function_.registers()[op.reg()], written));
          break;
        }
        case il::OpCode::Call: {
          // A helper with a private contract (see analysis/call_abi.h) reads
          // no argument register and destroys only its proved scratch subset,
          // so the caller's own incoming arguments and size registers stay live.
          const analysis::RegisterPreservingCall preserved = analyzePreservingCall(op);
          const bool preserving = preserved.matched;
          // The calling-convention arguments are exactly the argument
          // registers' current versions; record them before the clobber
          // below, so later stages (emission) see what was passed without
          // re-deriving SSA. When the callee's contract already proves trailing
          // argument registers are neither read nor forwarded, omit them here.
          const auto calleeForCall = [&](il::OpId id) -> const analysis::AbiContract* {
            const auto foundContract = contract_.calls.find(id);
            if (foundContract != contract_.calls.end() &&
                foundContract->second.callee.has_value()) {
              return &*foundContract->second.callee;
            }
            const auto ops = function_.operands(function_.op(id));
            uint64_t targetVa = 0;
            if (!ops.empty() && function_.asConstant(ops[0], targetVa) &&
                targetVa == function_.entryVa()) {
              return &contract_.own;
            }
            return nullptr;
          };
          std::size_t intArgLimit = argRoots_.size();
          if (!preserving) {
            if (const analysis::AbiContract* callee = calleeForCall(opId)) {
              const std::size_t slots = std::min(argRoots_.size(), callee->intArgs.size());
              std::size_t maxSlot = 0;
              for (std::size_t slot = 0; slot < slots; ++slot) {
                const analysis::ArgumentUse& use = callee->intArgs[slot];
                if (use.bits != 0 || use.mayForward) {
                  maxSlot = slot + 1;
                }
              }
              intArgLimit = maxSlot;
            }
          }
          std::vector<il::ExprId> args;
          for (std::size_t slot = 0; slot < intArgLimit; ++slot) {
            const il::RegId root = argRoots_[slot];
            if (!preserving && versions_.contains(root)) {
              args.push_back(current(root));
            }
          }
          callArgs_[opId] = std::move(args);
          if (!preserving) {
            recordCallFpArgs(opId, recentFpArgs, current);
            recentFpArgs = {};
            recordCallIntArgs(opId);
          }
          if (spRoot_.valid() && versions_.contains(spRoot_)) {
            if (const auto delta = evalSpDelta(current(spRoot_))) {
              function_.setCallSpDelta(opId, *delta);
            }
          }
          // The registers the result arrives in are its value: "whatever the
          // callee returned", one distinct unknown per call, which is precisely
          // what consumers of the return value need. Everything else the call
          // clobbers is gone.
          std::map<il::RegId, il::ExprId> results;
          if (!preserving && op.result.valid()) {
            results = bindCallResult(opId);
          }
          for (const il::RegId root : roots_) {
            if (!clobbers(root)) {
              continue;
            }
            if (preserving && !preserved.clobbersRegister(function_.registers().nameOf(root))) {
              continue;
            }
            const auto result = results.find(root);
            pushVersion(root, result != results.end()
                                  ? result->second
                                  : function_.undefined(function_.registers()[root].type()));
          }
          break;
        }
        case il::OpCode::IndirectBranch: {
          // A computed branch that nothing has resolved yet might be a jump
          // within this function or a tail call out of it, and which one is not
          // knowable here. So the argument registers' versions are recorded the
          // same way a call's are: if the branch turns out to be a tail call,
          // those values are its arguments, and by the time anything can tell,
          // the instructions that set them are long since folded away or dead.
          //
          // Nothing is claimed by recording them. resolve-indirect drops them
          // again the moment the branch resolves to blocks in this function.
          if (!function_.targets(op).empty()) {
            break;
          }
          if (spRoot_.valid() && versions_.contains(spRoot_)) {
            if (const auto delta = evalSpDelta(current(spRoot_));
                delta.has_value() && *delta < 0) {
              function_.op(opId).payload |= il::kIndirectBranchFrameLive;
            }
          }
          std::vector<il::ExprId> args;
          for (const il::RegId root : argRoots_) {
            if (versions_.contains(root)) {
              args.push_back(current(root));
            }
          }
          callArgs_[opId] = std::move(args);
          break;
        }
        case il::OpCode::Return:
          returnValues_[opId] = returnedValues(current);
          break;
        default:
          break;
      }
    }

    if (snapshotOut_ != nullptr) {
      auto& exitMap = snapshotOut_->blockExitRegs[blockId.index()];
      exitMap.reserve(roots_.size());
      for (const il::RegId root : roots_) {
        exitMap.emplace(root.index(), current(root));
      }
    }

    // Phi inputs for successors, in each successor's predecessor order.
    for (const il::BlockId succ : function_.block(blockId).successors) {
      const auto sites = phiSites_.find(succ);
      if (sites == phiSites_.end()) {
        continue;
      }
      const auto& predecessors = function_.block(succ).predecessors;
      // A conditional branch with both arms here lists this block twice;
      // every matching slot gets the same version.
      for (uint32_t index = 0; index < predecessors.size(); ++index) {
        if (predecessors[index] != blockId) {
          continue;
        }
        for (const PhiSite& site : sites->second) {
          phiInputs_[site.op].emplace(index, current(site.root));
        }
      }
    }

    for (const il::BlockId child : dominators_.children(blockId)) {
      renameBlock(child);
    }

    // Pop everything this block pushed.
    for (const auto& [root, count] : pushed) {
      std::vector<il::ExprId>& stack = versions_[root];
      stack.resize(stack.size() - count);
    }
  }

  /// The expression a read of `reg` denotes given the root's current version.
  [[nodiscard]] il::ExprId readAs(const il::RegisterInfo& info, il::ExprId rootVersion) {
    if (!info.isSubRegister()) {
      return rootVersion;
    }
    // Cancel the exact inverse of `writeAs`'s zero-extending sub-register write:
    // `extract:T(zext:U(x:T), 0) == x`. Without this, consecutive 32-bit `wN`
    // writes/reads build 3x deeper `extract(zext(...), 0)` chains in SSA.
    if (info.offsetInParent == 0) {
      const il::Expr& rv = function_.expr(rootVersion);
      if (rv.op == il::ExprOp::ZExt && rv.operandCount == 1 &&
          function_.expr(rv.operands[0]).type == info.type()) {
        return rv.operands[0];
      }
    }
    return function_.extract(info.type(), rootVersion, info.offsetInParent);
  }

  /// The root's new version after writing `written` through `info`'s view.
  [[nodiscard]] il::ExprId writeAs(il::RegId root, const il::RegisterInfo& info,
                                   il::ExprId written) {
    if (!info.isSubRegister()) {
      return written;
    }
    const il::Type rootType = function_.registers()[root].type();
    if (info.zeroExtendsParent) {
      return function_.cast(il::ExprOp::ZExt, rootType, written);
    }
    // A merging partial write: the honest version is "unknown".
    return function_.undefined(rootType);
  }

  /// Every surviving op's operands get the value substitution. Register ops
  /// are about to vanish, but rewriting them too is harmless and uniform.
  ///
  /// Skips blocks the rename walk never visited (unreachable at this pipeline
  /// stage: their only path in is an indirect branch nothing has resolved
  /// yet). `subst_` has no entries for a value such a block's own ReadReg
  /// defines, so rewriting here would be a no-op at best; the real hazard is
  /// removeRegisterOps deleting that same ReadReg right after, which would
  /// leave any use of its value dangling. Leaving the block's register ops
  /// alone keeps it self-consistent until a later round makes it reachable
  /// and this pass runs again.
  void substituteOperands() {
    for (const il::BlockId blockId : function_.blockHandles()) {
      if (!dominators_.reachable(blockId)) {
        continue;
      }
      for (const il::OpId opId : function_.block(blockId).ops) {
        const il::Op& op = function_.op(opId);
        if (op.code == il::OpCode::Phi) {
          const auto found = phiInputs_.find(opId);
          if (found == phiInputs_.end()) {
            continue;
          }
          const auto& predecessors = function_.block(blockId).predecessors;
          std::vector<il::ExprId> incoming(predecessors.size(), il::ExprId{});
          for (const auto& [index, expr] : found->second) {
            incoming[index] = expr;
          }
          // Unreachable predecessors contribute undef: the edge exists but
          // the renaming never visited across it.
          for (std::size_t i = 0; i < incoming.size(); ++i) {
            if (!incoming[i].valid()) {
              incoming[i] = function_.undefined(op.type);
            }
          }
          function_.setOperands(opId, incoming);
          continue;
        }
        // No early exit on an empty operand list: `ret` has none, and the
        // annotation below is the whole point of visiting it. Skipping it here
        // is what made every function return void.
        const auto operands = function_.operands(op);
        std::vector<il::ExprId> rewritten(operands.begin(), operands.end());
        bool changed = false;
        for (il::ExprId& operand : rewritten) {
          const il::ExprId next = subst_.apply(function_, operand);
          changed |= next != operand;
          operand = next;
        }
        // Calling-convention annotations, captured mid-rename (see the Call
        // and Return cases there): the versions are final expressions, so
        // they append after substitution untouched.
        if (const auto found = callArgs_.find(opId); found != callArgs_.end()) {
          rewritten.insert(rewritten.end(), found->second.begin(), found->second.end());
          changed = true;
        }
        if (const auto found = returnValues_.find(opId);
            found != returnValues_.end() && !found->second.empty()) {
          rewritten = found->second;
          changed = true;
          if (contract_.mayReturnVector) {
            function_.appendNote(opId, "the vector left in v0 may be the real result");
          }
        }
        if (changed) {
          function_.setOperands(opId, rewritten);
        }
      }
    }
  }

  [[nodiscard]] bool isEntryReg(il::ExprId id, il::RegId reg) const {
    if (!id.valid() || !reg.valid()) {
      return false;
    }
    const il::Expr& e = function_.expr(id);
    return e.op == il::ExprOp::EntryReg && static_cast<uint32_t>(e.immediate) == reg.index();
  }

  [[nodiscard]] bool isUndef(il::ExprId id) const {
    return !id.valid() || function_.expr(id).op == il::ExprOp::Undef;
  }

  /// Extracts a scalar FP (32-bit or 64-bit) expression and its bit width from
  /// a vector/FP register version (`ZExt(Bitcast(f))`, `ZExt(i32/i64)`, or `f32/f64`).
  [[nodiscard]] std::optional<std::pair<il::ExprId, unsigned>> asScalarFpExpr(il::ExprId id) {
    if (!id.valid()) {
      return std::nullopt;
    }
    const il::Expr& e = function_.expr(id);
    if (e.type.isFloat() && (e.type.bits() == 32 || e.type.bits() == 64)) {
      return std::make_pair(id, e.type.bits());
    }
    if (e.op == il::ExprOp::ZExt && e.operandCount == 1) {
      const il::ExprId innerId = e.operand(0);
      const il::Expr& inner = function_.expr(innerId);
      if (inner.type.isScalarInteger() &&
          (inner.type.bits() == 32 || inner.type.bits() == 64)) {
        const unsigned bits = inner.type.bits();
        if (inner.op == il::ExprOp::Bitcast && inner.operandCount == 1 &&
            function_.expr(inner.operand(0)).type.isFloat() &&
            function_.expr(inner.operand(0)).type.bits() == bits) {
          return std::make_pair(inner.operand(0), bits);
        }
        return std::make_pair(
            function_.cast(il::ExprOp::Bitcast, il::Type::floating(bits), innerId), bits);
      }
    }
    return std::nullopt;
  }

  /// The scalar float in the low `bits` of a vector register's version.
  [[nodiscard]] il::ExprId lowFloat(il::ExprId version, unsigned bits) {
    if (const auto scalar = asScalarFpExpr(version);
        scalar.has_value() && scalar->second == bits) {
      return scalar->first;
    }
    const il::Type integer = il::Type::integer(bits);
    const bool whole = function_.expr(version).type == integer;
    return function_.cast(il::ExprOp::Bitcast, il::Type::floating(bits),
                          whole ? version : function_.extract(integer, version, 0));
  }

  /// Types a call's result for the registers it arrives in, and says what each
  /// of them holds afterwards.
  [[nodiscard]] std::map<il::RegId, il::ExprId> bindCallResult(il::OpId callId) {
    std::map<il::RegId, il::ExprId> out;
    const auto found = contract_.calls.find(callId);
    if (found == contract_.calls.end()) {
      return out;
    }
    const analysis::ReturnShape& shape = found->second.result;
    const il::ValueId result = function_.op(callId).result;
    switch (shape.kind) {
      case analysis::ReturnShape::Kind::None:
        break;
      case analysis::ReturnShape::Kind::Integer: {
        const std::size_t count = std::min<std::size_t>(shape.registers, resultRoots_.size());
        if (count == 1) {
          if (shape.bits == 32) {
            function_.setOpResultType(callId, il::Type::integer(32));
            out.emplace(resultRoots_[0],
                        function_.cast(il::ExprOp::ZExt,
                                       function_.registers()[resultRoots_[0]].type(),
                                       function_.valueRef(result)));
          } else {
            out.emplace(resultRoots_[0], function_.valueRef(result));
          }
        } else if (count == 2) {
          function_.setOpResultType(callId, il::Type::integer(128));
          for (std::size_t i = 0; i < count; ++i) {
            const il::RegId root = resultRoots_[i];
            out.emplace(root, function_.extract(function_.registers()[root].type(),
                                                function_.valueRef(result),
                                                static_cast<unsigned>(i * 64)));
          }
        }
        break;
      }
      case analysis::ReturnShape::Kind::Float: {
        const std::size_t count = std::min<std::size_t>(shape.registers, fpResultRoots_.size());
        if (count == 0) {
          break;
        }
        if (shape.bits > 64) {
          const il::RegId root = fpResultRoots_.front();
          function_.setOpResultType(callId, function_.registers()[root].type());
          out.emplace(root, function_.valueRef(result));
          break;
        }
        const il::Type member = il::Type::floating(shape.bits);
        function_.setOpResultType(
            callId, count == 1 ? member
                               : il::Type::floatVector(shape.bits, static_cast<unsigned>(count)));
        const il::ExprId whole = function_.valueRef(result);
        for (std::size_t i = 0; i < count; ++i) {
          const il::ExprId value =
              count == 1 ? whole
                         : function_.extract(member, whole, static_cast<unsigned>(i) * shape.bits);
          const il::ExprId bits =
              function_.cast(il::ExprOp::Bitcast, il::Type::integer(shape.bits), value);
          const il::RegId root = fpResultRoots_[i];
          const il::Type whole128 = function_.registers()[root].type();
          out.emplace(root, whole128.bits() > shape.bits
                                ? function_.cast(il::ExprOp::ZExt, whole128, bits)
                                : bits);
        }
        break;
      }
    }
    return out;
  }

  /// The operands of a `Return` here: what this function's contract says it
  /// returns, read from the registers' versions.
  template <typename CurrentFn>
  [[nodiscard]] std::vector<il::ExprId> returnedValues(CurrentFn&& current) {
    std::vector<il::ExprId> out;
    const analysis::ReturnShape& shape = contract_.own.returns;
    switch (shape.kind) {
      case analysis::ReturnShape::Kind::None:
        break;
      case analysis::ReturnShape::Kind::Integer:
        if (resultRoots_.empty()) {
          break;
        }
        if (shape.registers == 2 && resultRoots_.size() >= 2) {
          out.push_back(function_.concat(il::Type::integer(128), current(resultRoots_[1]),
                                         current(resultRoots_[0])));
        } else if (shape.bits == 32) {
          out.push_back(function_.cast(il::ExprOp::Trunc, il::Type::integer(32),
                                       current(resultRoots_[0])));
        } else {
          out.push_back(current(resultRoots_[0]));
        }
        break;
      case analysis::ReturnShape::Kind::Float:
        for (std::size_t i = 0; i < shape.registers && i < fpResultRoots_.size(); ++i) {
          out.push_back(lowFloat(current(fpResultRoots_[i]), shape.bits));
        }
        break;
    }
    return out;
  }

  /// Records what the callee is known to do with its integer arguments.
  void recordCallIntArgs(il::OpId callId) {
    const auto found = contract_.calls.find(callId);
    if (found == contract_.calls.end() || !found->second.callee.has_value()) {
      return;
    }
    const analysis::AbiContract& callee = *found->second.callee;
    unsigned read = 0;
    for (unsigned slot = 0; slot < callee.intArgs.size(); ++slot) {
      if (callee.intArgs[slot].bits != 0) {
        read = slot + 1;
      }
    }
    // A variadic function saves every register it has no name for, which reads
    // them all and proves none of them passed.
    if (read != 0 && read < callee.intArgs.size()) {
      function_.setCallArgsRead(callId, read);
    }
    const analysis::PointerUses& pointers = callee.pointers;
    for (unsigned slot = 0; slot < pointers.size(); ++slot) {
      if (pointers[slot].used) {
        function_.setCallPointerArg(callId, slot, pointers[slot]);
      }
    }
  }

  /// Records the scalar float arguments of a call. A slot the callee is known to
  /// read is passed whatever it holds, the caller's own incoming value included.
  /// One it may read -- nothing is known about the callee, or the value goes on
  /// to a function nothing is known about -- is passed when this function put
  /// something there, which is the only sign that it meant to.
  template <typename CurrentFn>
  void recordCallFpArgs(il::OpId callId, const CallFpArgs& recentFpArgs, CurrentFn&& current) {
    const auto found = contract_.calls.find(callId);
    const analysis::AbiContract* callee =
        found != contract_.calls.end() && found->second.callee.has_value()
            ? &*found->second.callee
            : nullptr;
    bool isSelfCall = false;
    {
      const auto ops = function_.operands(function_.op(callId));
      uint64_t targetVa = 0;
      if (!ops.empty() && function_.asConstant(ops[0], targetVa) &&
          targetVa == function_.entryVa()) {
        isSelfCall = true;
        if (callee == nullptr) {
          callee = &contract_.own;
        }
      }
    }
    const std::size_t maxSlots = std::min(recentFpArgs.size(), fpArgRoots_.size());
    CallFpArgs passed;
    std::size_t count = 0;
    unsigned lastBits = 64;
    for (std::size_t slot = 0; slot < maxSlots; ++slot) {
      const il::ExprId version = current(fpArgRoots_[slot]);
      const analysis::ArgumentUse use =
          callee != nullptr ? callee->fpArgs[slot] : analysis::ArgumentUse{0, true};
      if (use.bits == 32 || use.bits == 64) {
        passed[slot] = il::Function::CallFpArg{lowFloat(version, use.bits), use.bits};
      } else if (!isSelfCall && use.bits == 0 && use.mayForward) {
        passed[slot] = writtenFpArg(recentFpArgs[slot], version, fpArgRoots_[slot]);
      }
      if (passed[slot].has_value()) {
        count = slot + 1;
        lastBits = passed[slot]->bits;
      }
    }
    // Arguments are positional, so a slot below the last one is an argument too.
    for (std::size_t slot = 0; slot < count; ++slot) {
      if (!passed[slot].has_value()) {
        const il::ExprId version = current(fpArgRoots_[slot]);
        passed[slot] = writtenFpArg(recentFpArgs[slot], version, fpArgRoots_[slot]);
        if (!passed[slot].has_value()) {
          // Known never to be read, any value will do; otherwise it is what the
          // caller of this function left there.
          const bool unread = callee != nullptr;
          passed[slot] = il::Function::CallFpArg{
              unread ? function_.cast(il::ExprOp::Bitcast, il::Type::floating(lastBits),
                                      function_.constant(il::Type::integer(lastBits), 0))
                     : lowFloat(version, lastBits),
              lastBits};
        }
      }
      function_.setCallFpArg(callId, static_cast<unsigned>(slot), passed[slot]->value,
                             passed[slot]->bits);
    }
  }

  /// The scalar this function put in an argument register before a call: written
  /// in the call's own block, or still there from an earlier one.
  [[nodiscard]] std::optional<il::Function::CallFpArg> writtenFpArg(
      const std::optional<il::Function::CallFpArg>& recent, il::ExprId version, il::RegId root) {
    if (recent.has_value()) {
      const il::Type type = function_.expr(recent->value).type;
      return il::Function::CallFpArg{
          type.isFloat() ? recent->value : lowFloat(recent->value, recent->bits), recent->bits};
    }
    if (isEntryReg(version, root) || isUndef(version)) {
      return std::nullopt;
    }
    const auto scalar = asScalarFpExpr(version);
    return scalar.has_value()
               ? std::make_optional(il::Function::CallFpArg{scalar->first, scalar->second})
               : std::nullopt;
  }

  /// ReadReg/WriteReg of tracked registers have said everything they had to
  /// say; the values carry the flow now.
  ///
  /// Unreachable-at-this-stage blocks are exempt, same reason as
  /// substituteOperands: their register ops were never renamed, so removing
  /// them would tombstone a definition some op in the very same block still
  /// reads.
  void removeRegisterOps() {
    for (const il::BlockId blockId : function_.blockHandles()) {
      if (!dominators_.reachable(blockId)) {
        continue;
      }
      (void)function_.removeOpsIf(blockId, [&](il::OpId opId) {
        const il::Op& op = function_.op(opId);
        return (op.code == il::OpCode::ReadReg || op.code == il::OpCode::WriteReg) &&
               versions_.contains(function_.registers().rootOf(op.reg()));
      });
    }
  }

  [[nodiscard]] std::optional<unsigned> fpArgSlot(il::RegId reg) const {
    const il::RegId root = function_.registers().rootOf(reg);
    const int idx = abi_.fpArgIndex(root);
    if (idx >= 0 && idx < 8) {
      return static_cast<unsigned>(idx);
    }
    return std::nullopt;
  }

  [[nodiscard]] std::optional<int64_t> evalSpDelta(il::ExprId exprId, unsigned depth = 0) const {
    if (!exprId.valid() || depth > 16) {
      return std::nullopt;
    }
    const il::Expr& expr = function_.expr(exprId);
    if (expr.op == il::ExprOp::EntryReg &&
        il::RegId{static_cast<uint32_t>(expr.immediate)} == spRoot_) {
      return 0;
    }
    if (expr.op == il::ExprOp::Value) {
      const il::ValueId val{static_cast<uint32_t>(expr.immediate)};
      if (!function_.hasValue(val)) {
        return std::nullopt;
      }
      const il::OpId defId = function_.value(val).definition;
      if (defId.valid() && function_.hasOp(defId) &&
          function_.op(defId).code == il::OpCode::Phi) {
        std::optional<int64_t> agreed;
        for (const il::ExprId in : function_.operands(function_.op(defId))) {
          if (function_.expr(in).op == il::ExprOp::Value &&
              il::ValueId{static_cast<uint32_t>(function_.expr(in).immediate)} == val) {
            continue;
          }
          const auto d = evalSpDelta(in, depth + 1);
          if (!d.has_value()) {
            return std::nullopt;
          }
          if (!agreed.has_value()) {
            agreed = d;
          } else if (*agreed != *d) {
            return std::nullopt;
          }
        }
        return agreed;
      }
      return std::nullopt;
    }
    if ((expr.op == il::ExprOp::Add || expr.op == il::ExprOp::Sub) &&
        expr.operandCount == 2) {
      uint64_t c = 0;
      if (function_.asConstant(expr.operands[1], c)) {
        if (const auto base = evalSpDelta(expr.operands[0], depth + 1)) {
          const int64_t signedC = static_cast<int64_t>(c);
          return expr.op == il::ExprOp::Add ? (*base + signedC) : (*base - signedC);
        }
      }
      if (expr.op == il::ExprOp::Add && function_.asConstant(expr.operands[0], c)) {
        if (const auto base = evalSpDelta(expr.operands[1], depth + 1)) {
          return *base + static_cast<int64_t>(c);
        }
      }
    }
    return std::nullopt;
  }

  il::Function& function_;
  const analysis::Dominators& dominators_;
  analysis::CallNameSources callNames_;
  analysis::AbiSpec abi_;
  il::RegId spRoot_;
  std::vector<il::RegId> roots_;
  /// Calling-convention registers, looked up by the usual names; an exotic
  /// register file simply records no arguments (emission degrades, never
  /// guesses).
  std::vector<il::RegId> argRoots_;
  std::vector<il::RegId> resultRoots_;
  std::vector<il::RegId> fpArgRoots_;
  std::vector<il::RegId> fpResultRoots_;
  /// Where this function's result and those of its calls travel.
  analysis::FunctionContract contract_;
  /// Call op -> argument register versions at the call, appended to the op's
  /// operands in substituteOperands.
  std::map<il::OpId, std::vector<il::ExprId>> callArgs_;
  /// Return op -> the values it hands back.
  std::map<il::OpId, std::vector<il::ExprId>> returnValues_;
  std::map<il::RegId, std::vector<il::ExprId>> versions_;
  std::map<il::RegId, std::set<il::BlockId>> defBlocks_;
  std::map<il::BlockId, std::vector<PhiSite>> phiSites_;
  std::map<std::pair<il::BlockId, il::RegId>, il::ValueId> phiValues_;
  /// Phi op -> (predecessor index -> incoming expression), assembled per edge.
  std::map<il::OpId, std::map<uint32_t, il::ExprId>> phiInputs_;
  ValueSubst subst_;
  SsaExitSnapshot* snapshotOut_ = nullptr;
};

class SsaConstruct final : public pass::FunctionPass {
 public:
  explicit SsaConstruct(SsaExitSnapshot* snapshotOut = nullptr)
      : FunctionPass([] {
          pass::PassInfo info;
          info.name = "ssa-construct";
          info.level = il::Maturity::Cfg;
          info.produces = il::Maturity::Ssa;
          info.invalidates = {"dominators", "scc"};
          return info;
        }()),
        snapshotOut_(snapshotOut) {}

  Result<bool> run(pass::Context& context) override {
    il::Function& function = context.function();
    const analysis::Dominators dominators = analysis::Dominators::compute(function);
    const std::optional<types::TypeBinder> binder = typeBinder(context);
    analysis::ContractInputs inputs;
    inputs.callees = context.calleeContracts();
    inputs.binder = binder.has_value() ? &*binder : nullptr;
    inputs.memory = context.memoryFacts();
    inputs.names = callNameSources(context);
    SsaBuilder(function, dominators, callNameSources(context), context.abi())
        .build(inputs, snapshotOut_);
    return true;
  }

 private:
  SsaExitSnapshot* snapshotOut_ = nullptr;
};

}  // namespace

std::unique_ptr<pass::Pass> makeSsaConstructPass(SsaExitSnapshot* snapshotOut) {
  return std::make_unique<SsaConstruct>(snapshotOut);
}

bool spliceForwardFrontierIntoSsa(il::Function& function,
                                  std::span<const il::BlockId> newBlocks,
                                  SsaExitSnapshot& snapshot) {
  if (newBlocks.empty() || snapshot.blockExitRegs.empty()) {
    return false;
  }
  std::unordered_set<uint32_t> newSet;
  newSet.reserve(newBlocks.size());
  for (const il::BlockId bid : newBlocks) {
    if (!bid.valid() || !function.hasBlock(bid)) return false;
    newSet.insert(bid.index());
  }

  // Verify strict forward-tree precondition BEFORE mutating `function`:
  //   1. No new block has an edge back into an existing block.
  //   2. No new block has >1 predecessor (no Phi needed).
  //   3. No new block contains a Call or Return (leaves ABI contracts to full SSA).
  //   4. No existing block's Phi arity was invalidated by a newly resolved edge
  //      from an existing block into another existing block.
  for (const il::BlockId bid : function.blockHandles()) {
    if (newSet.contains(bid.index())) continue;
    const il::Block& blk = function.block(bid);
    if (!blk.ops.empty()) {
      const il::Op& first = function.op(blk.ops.front());
      if (first.code == il::OpCode::Phi &&
          function.operands(first).size() != blk.predecessors.size()) {
        return false;
      }
    }
  }
  for (const il::BlockId bid : newBlocks) {
    const il::Block& blk = function.block(bid);
    if (blk.predecessors.size() != 1) return false;
    for (const il::BlockId succ : blk.successors) {
      if (!newSet.contains(succ.index())) return false;
    }
    for (const il::OpId oid : blk.ops) {
      const il::OpCode code = function.op(oid).code;
      if (code == il::OpCode::Call || code == il::OpCode::Return || code == il::OpCode::Phi) {
        return false;
      }
    }
  }

  // Topological order over `newBlocks` starting from blocks whose sole
  // predecessor is already in `snapshot.blockExitRegs`.
  std::vector<il::BlockId> order;
  order.reserve(newBlocks.size());
  std::unordered_set<uint32_t> ready;
  for (const auto& [bIdx, _] : snapshot.blockExitRegs) {
    ready.insert(bIdx);
  }
  std::vector<uint8_t> scheduled(newBlocks.size(), 0);
  while (order.size() < newBlocks.size()) {
    bool progressed = false;
    for (std::size_t i = 0; i < newBlocks.size(); ++i) {
      if (scheduled[i]) continue;
      const il::BlockId bid = newBlocks[i];
      const il::BlockId pred = function.block(bid).predecessors[0];
      if (ready.contains(pred.index())) {
        scheduled[i] = 1;
        order.push_back(bid);
        ready.insert(bid.index());
        progressed = true;
      }
    }
    if (!progressed) {
      return false;  // cycle inside newBlocks or unreachable from snapshot
    }
  }

  const il::RegisterFile& rf = function.registers();
  // Guard against values that `ssa-dce` deleted after `ssa-construct` captured
  // `snapshot`: verify every `ExprOp::Value` reachable from the frontier
  // predecessors' exit maps still has a live defining op in `function`.
  auto exprAllValuesLive = [&](il::ExprId root) -> bool {
    if (!root.valid()) return true;
    std::vector<il::ExprId> stack{root};
    std::unordered_set<uint32_t> seen;
    while (!stack.empty()) {
      const il::ExprId id = stack.back();
      stack.pop_back();
      if (!id.valid() || !seen.insert(id.index()).second) continue;
      const il::Expr& e = function.expr(id);
      if (e.op == il::ExprOp::Value) {
        const il::ValueId vid{static_cast<uint32_t>(e.immediate)};
        if (!function.hasValue(vid) || !function.hasOp(function.value(vid).definition)) {
          return false;
        }
      } else {
        for (unsigned k = 0; k < e.operandCount; ++k) {
          stack.push_back(e.operands[k]);
        }
      }
    }
    return true;
  };
  // Collect which root registers `newBlocks` actually read before writing:
  // a dead value in an unread register cannot affect `newBlocks` at all.
  std::unordered_set<uint32_t> readRoots;
  for (const il::BlockId bid : order) {
    for (const il::OpId oid : function.block(bid).ops) {
      const il::Op& op = function.op(oid);
      if (op.code == il::OpCode::ReadReg) {
        readRoots.insert(rf.rootOf(op.reg()).index());
      }
    }
  }
  for (const il::BlockId bid : order) {
    const il::BlockId pred = function.block(bid).predecessors[0];
    if (newSet.contains(pred.index())) continue;
    const auto sit = snapshot.blockExitRegs.find(pred.index());
    if (sit == snapshot.blockExitRegs.end()) return false;
    for (const auto& [rIdx, exprId] : sit->second) {
      if (readRoots.contains(rIdx) && !exprAllValuesLive(exprId)) return false;
    }
  }
  auto readAs = [&](const il::RegisterInfo& info, il::ExprId rootVer) -> il::ExprId {
    if (!info.isSubRegister()) return rootVer;
    if (info.offsetInParent == 0) {
      const il::Expr& rv = function.expr(rootVer);
      if (rv.op == il::ExprOp::ZExt && rv.operandCount == 1 &&
          function.expr(rv.operands[0]).type == info.type()) {
        return rv.operands[0];
      }
    }
    return function.extract(info.type(), rootVer, info.offsetInParent);
  };
  auto writeAs = [&](il::RegId root, const il::RegisterInfo& info,
                     il::ExprId written, il::ExprId prevRoot) -> il::ExprId {
    if (!info.isSubRegister()) return written;
    const il::RegisterInfo& rootInfo = rf[root];
    if (info.zeroExtendsParent) {
      return function.cast(il::ExprOp::ZExt, rootInfo.type(), written);
    }
    const uint64_t width = info.bits;
    const uint64_t maskBits =
        width >= 64 ? ~uint64_t{0} : ((uint64_t{1} << width) - 1) << info.offsetInParent;
    const il::ExprId cleared = function.binary(
        il::ExprOp::And, prevRoot, function.constant(rootInfo.type(), ~maskBits));
    il::ExprId widened = function.cast(il::ExprOp::ZExt, rootInfo.type(), written);
    if (info.offsetInParent != 0) {
      widened = function.binary(
          il::ExprOp::Shl, widened, function.constant(rootInfo.type(), info.offsetInParent));
    }
    return function.binary(il::ExprOp::Or, cleared, widened);
  };

  std::unordered_map<uint32_t, il::ExprId> valueRepl;
  std::unordered_map<il::ExprId, il::ExprId> exprMemo;
  auto substExpr = [&](auto& self, il::ExprId id) -> il::ExprId {
    if (!id.valid()) return id;
    if (const auto it = exprMemo.find(id); it != exprMemo.end()) return it->second;
    const il::Expr e = function.expr(id);
    il::ExprId out = id;
    if (e.op == il::ExprOp::Value) {
      const auto vIdx = static_cast<uint32_t>(e.immediate);
      if (const auto vit = valueRepl.find(vIdx); vit != valueRepl.end()) {
        out = vit->second;
      }
    } else if (e.operandCount > 0) {
      il::Expr rebuilt = e;
      bool changed = false;
      for (unsigned k = 0; k < e.operandCount; ++k) {
        const il::ExprId next = self(self, e.operands[k]);
        changed |= (next != e.operands[k]);
        rebuilt.operands[k] = next;
      }
      if (changed) out = function.intern(rebuilt);
    }
    exprMemo.emplace(id, out);
    return out;
  };

  for (const il::BlockId bid : order) {
    const il::BlockId pred = function.block(bid).predecessors[0];
    std::unordered_map<uint32_t, il::ExprId> cur = snapshot.blockExitRegs.at(pred.index());
    std::vector<il::OpId> toRemove;
    const auto opsCopy = function.block(bid).ops;
    for (const il::OpId oid : opsCopy) {
      const il::Op op = function.op(oid);
      const auto operands = function.operands(op);
      if (!operands.empty()) {
        std::vector<il::ExprId> rewritten(operands.begin(), operands.end());
        bool touched = false;
        for (il::ExprId& opnd : rewritten) {
          const il::ExprId next = substExpr(substExpr, opnd);
          touched |= (next != opnd);
          opnd = next;
        }
        if (touched) function.setOperands(oid, rewritten);
      }

      if (op.code == il::OpCode::ReadReg) {
        const il::RegId reg = op.reg();
        const il::RegId root = rf.rootOf(reg);
        if (const auto it = cur.find(root.index()); it != cur.end()) {
          if (op.result.valid()) {
            valueRepl[op.result.index()] = readAs(rf[reg], it->second);
            exprMemo.clear();
          }
          toRemove.push_back(oid);
        }
      } else if (op.code == il::OpCode::WriteReg) {
        const il::RegId reg = op.reg();
        const il::RegId root = rf.rootOf(reg);
        if (const auto it = cur.find(root.index()); it != cur.end()) {
          const auto newOps = function.operands(function.op(oid));
          if (!newOps.empty()) {
            it->second = writeAs(root, rf[reg], newOps[0], it->second);
          }
          toRemove.push_back(oid);
        }
      }
    }
    (void)function.removeOps(bid, toRemove);
    snapshot.blockExitRegs[bid.index()] = std::move(cur);
  }
  return true;
}

}  // namespace xdec::passes
