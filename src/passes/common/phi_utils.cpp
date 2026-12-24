#include "common/phi_utils.h"

#include <algorithm>
#include <cstdint>
#include <map>
#include <set>
#include <unordered_map>
#include <utility>
#include <vector>

#include "common/expr_rewrite.h"
#include "xdec/il/expr_roots.h"

namespace xdec::passes {

void dropPhiIncoming(il::Function& function, il::BlockId fromBlock, il::BlockId targetBlock) {
  auto& preds = function.block(targetBlock).predecessors;
  const auto it = std::find(preds.begin(), preds.end(), fromBlock);
  if (it == preds.end()) {
    return;
  }
  const std::size_t slot = static_cast<std::size_t>(it - preds.begin());
  preds.erase(it);
  for (const il::OpId opId : function.block(targetBlock).ops) {
    const il::Op& op = function.op(opId);
    if (op.code != il::OpCode::Phi) {
      break;
    }
    const auto ops = function.operands(op);
    if (slot < ops.size()) {
      std::vector<il::ExprId> next;
      next.reserve(ops.size() - 1);
      for (std::size_t i = 0; i < ops.size(); ++i) {
        if (i != slot) {
          next.push_back(ops[i]);
        }
      }
      function.setOperands(opId, next);
    }
  }
}

namespace {

/// A phi that only ever forwards one value.
struct TrivialPhi {
  il::BlockId block;
  il::OpId op;
  il::ExprId forwarded;
};

/// Drops phis from `trivial` until no replacement leads back to its own phi.
///
/// Phis on a loop nothing enters any more can each forward the next one all the
/// way round. Substituting the whole ring leaves its readers naming one of the
/// values just removed, so one phi per ring has to stay.
void breakForwardingCycles(const il::Function& function,
                           std::map<uint32_t, TrivialPhi>& trivial) {
  enum class State : uint8_t { Open, Done };
  std::unordered_map<uint32_t, State> states;
  struct Frame {
    uint32_t value;
    std::vector<uint32_t> next;
  };
  const auto forwardedPhis = [&](uint32_t value) {
    std::set<uint32_t> leaves;
    il::collectValueLeaves(function, trivial.at(value).forwarded, leaves);
    std::erase_if(leaves, [&](uint32_t leaf) { return !trivial.contains(leaf); });
    return std::vector<uint32_t>(leaves.begin(), leaves.end());
  };
  std::vector<uint32_t> kept;
  for (const auto& [root, phi] : trivial) {
    if (!states.emplace(root, State::Open).second) {
      continue;
    }
    std::vector<Frame> stack{{root, forwardedPhis(root)}};
    while (!stack.empty()) {
      Frame& top = stack.back();
      if (top.next.empty()) {
        states[top.value] = State::Done;
        stack.pop_back();
        continue;
      }
      const uint32_t next = top.next.back();
      top.next.pop_back();
      if (const auto [seen, fresh] = states.emplace(next, State::Open); fresh) {
        stack.push_back({next, forwardedPhis(next)});
      } else if (seen->second == State::Open) {
        kept.push_back(next);
      }
    }
  }
  for (const uint32_t value : kept) {
    trivial.erase(value);
  }
}

}  // namespace

bool simplifyTrivialPhis(il::Function& function) {
  std::map<uint32_t, TrivialPhi> trivial;
  for (const il::BlockId bid : function.blockHandles()) {
    for (const il::OpId oid : function.block(bid).ops) {
      const il::Op& op = function.op(oid);
      if (op.code != il::OpCode::Phi) {
        break;
      }
      if (!op.result.valid()) {
        continue;
      }
      const auto ops = function.operands(op);
      if (ops.empty()) {
        continue;
      }
      const il::ExprId selfRef = function.valueRef(op.result);
      il::ExprId unique;
      bool multi = false;
      for (const il::ExprId arm : ops) {
        if (arm == selfRef) {
          continue;
        }
        if (!unique.valid()) {
          unique = arm;
        } else if (arm != unique) {
          multi = true;
          break;
        }
      }
      if (!multi && unique.valid()) {
        trivial.emplace(op.result.index(), TrivialPhi{bid, oid, unique});
      }
    }
  }
  breakForwardingCycles(function, trivial);

  TransitiveSubst subst;
  std::vector<std::pair<il::BlockId, il::OpId>> dead;
  for (const auto& [value, phi] : trivial) {
    subst.set(il::ValueId{value}, phi.forwarded);
    dead.emplace_back(phi.block, phi.op);
  }
  return applySubstAndRemoveOps(function, subst, dead);
}

}  // namespace xdec::passes
