// Unified ExprPrinter: lowers IL expressions directly into structured HlExpr
// AST nodes (single pipeline, zero legacy string-concatenation duplication).
#include "c_expr.h"

#include <bit>
#include <cmath>
#include <format>

#include "address_render.h"
#include "c_flags.h"

namespace xdec::emit {

namespace {

[[nodiscard]] const char* floatType(uint32_t bits) noexcept {
  return bits == 32 ? "float" : "double";
}

/// The <math.h> function that computes `op` exactly as the instruction does.
[[nodiscard]] std::string mathFunction(il::ExprOp op, uint32_t bits) {
  std::string name = op == il::ExprOp::FAbs    ? "fabs"
                     : op == il::ExprOp::FSqrt ? "sqrt"
                     : op == il::ExprOp::FCeil ? "ceil"
                                               : "fma";
  if (bits == 32) {
    name += 'f';
  }
  return name;
}

}  // namespace

const analysis::Variable* ExprPrinter::floatParameter(const il::Expr& expr) const {
  if (expr.op != il::ExprOp::Bitcast || !expr.type.isFloat()) {
    return nullptr;
  }
  const il::Expr& low = ctx_.function.expr(expr.operand(0));
  if (low.op != il::ExprOp::Extract || low.immediate != 0) {
    return nullptr;
  }
  const il::Expr& base = ctx_.function.expr(low.operand(0));
  if (base.op != il::ExprOp::EntryReg) {
    return nullptr;
  }
  const analysis::Variable* arg =
      ctx_.variables.argumentFor(il::RegId{static_cast<uint32_t>(base.immediate)});
  const bool matches = arg != nullptr && arg->isFpArg && arg->type.isFloat &&
                       arg->type.width == expr.type.bits();
  return matches ? arg : nullptr;
}

bool ExprPrinter::isTrivialLeaf(const il::Expr& expr) const {
  const auto isPureAtom = [&](il::ExprId id) -> bool {
    const il::Expr& e = ctx_.function.expr(id);
    if (e.operandCount != 0) {
      return false;
    }
    if (e.op == il::ExprOp::Value &&
        ctx_.inlinedMemoryLoads.contains(static_cast<uint32_t>(e.immediate))) {
      return false;
    }
    return true;
  };
  const auto isPureSimple = [&](il::ExprId id) -> bool {
    if (isPureAtom(id)) {
      return true;
    }
    const il::Expr& e = ctx_.function.expr(id);
    if ((e.op == il::ExprOp::Trunc || e.op == il::ExprOp::ZExt || e.op == il::ExprOp::SExt ||
         e.op == il::ExprOp::Bitcast || e.op == il::ExprOp::Extract) &&
        e.operandCount == 1) {
      return isPureAtom(e.operand(0));
    }
    return false;
  };
  switch (expr.op) {
    case il::ExprOp::Trunc:
    case il::ExprOp::ZExt:
    case il::ExprOp::SExt:
    case il::ExprOp::Bitcast:
      return isPureSimple(expr.operand(0)) || floatParameter(expr) != nullptr;
    case il::ExprOp::Extract:
      return expr.type.isFloat() || isPureAtom(expr.operand(0));
    case il::ExprOp::CmpEq:
    case il::ExprOp::CmpNe:
    case il::ExprOp::CmpLtU:
    case il::ExprOp::CmpLeU:
    case il::ExprOp::CmpLtS:
    case il::ExprOp::CmpLeS:
      return isPureSimple(expr.operand(0)) && isPureSimple(expr.operand(1));
    default:
      return expr.operandCount == 0;
  }
}

bool ExprPrinter::isRedundantRootZext(const il::Expr& expr) const {
  if (expr.op != il::ExprOp::ZExt) {
    return false;
  }
  const il::Expr& source = ctx_.function.expr(expr.operand(0));
  return source.type.isScalarInteger() && source.type.bits() >= 8;
}

void ExprPrinter::beginScope(const std::vector<il::ExprId>& roots) {
  referenceCounts_.clear();
  heavyHoist_.clear();
  materialized_.clear();
  pendingDecls_.clear();
  for (const il::ExprId root : roots) {
    countReferences(root);
  }
}

void ExprPrinter::extendScope(const std::vector<il::ExprId>& moreRoots) {
  for (const il::ExprId root : moreRoots) {
    countReferences(root);
  }
}

std::vector<PendingCseDecl> ExprPrinter::takePendingHlDecls() {
  std::vector<PendingCseDecl> decls;
  decls.swap(pendingDecls_);
  return decls;
}

void ExprPrinter::countReferences(il::ExprId root) {
  // Two-pass iterative traversal:
  //   1. Count DAG references and build topological post-order of newly seen
  //      subtrees (using explicit post-order frames so every child precedes its
  //      parent even on general DAGs).
  //   2. Compute bottom-up inline AST node cost and nesting depth, and hoist
  //      any oversized or overly deep pure scalar/float subexpression into a
  //      `_cseN` temporary so deep arithmetic chains (e.g. 400-round obfuscated
  //      code) split cleanly into sequential temporaries instead of blowing up
  //      compiler bracket depth or the C++ call stack.
  struct Frame {
    il::ExprId id;
    bool expanded = false;
  };
  std::vector<Frame> stack;
  std::vector<il::ExprId> postOrder;
  const bool rootFirst = referenceCounts_.find(root.index()) == referenceCounts_.end();
  ++referenceCounts_[root.index()];
  if (rootFirst) {
    stack.push_back({root, false});
  }

  const auto pushChild = [&](il::ExprId child) {
    const bool first = referenceCounts_.find(child.index()) == referenceCounts_.end();
    ++referenceCounts_[child.index()];
    if (first) {
      stack.push_back({child, false});
    }
  };
  while (!stack.empty()) {
    Frame& top = stack.back();
    if (top.expanded) {
      postOrder.push_back(top.id);
      stack.pop_back();
      continue;
    }
    top.expanded = true;
    const il::ExprId id = top.id;
    if (ctx_.dynamicAllocs.lookup(id) != nullptr) {
      continue;
    }
    const il::Expr& expr = ctx_.function.expr(id);
    if (expr.op == il::ExprOp::Value) {
      if (const auto inlined =
              ctx_.inlinedMemoryLoads.find(static_cast<uint32_t>(expr.immediate));
          inlined != ctx_.inlinedMemoryLoads.end()) {
        pushChild(inlined->second.address);
      }
      continue;
    }
    for (unsigned index = 0; index < expr.operandCount; ++index) {
      pushChild(expr.operand(index));
    }
  }

  std::unordered_map<uint32_t, unsigned> cost;
  std::unordered_map<uint32_t, unsigned> depth;
  cost.reserve(postOrder.size());
  depth.reserve(postOrder.size());
  for (const il::ExprId id : postOrder) {
    const il::Expr& expr = ctx_.function.expr(id);
    if (ctx_.dynamicAllocs.lookup(id) != nullptr || expr.operandCount == 0) {
      cost[id.index()] = 1;
      depth[id.index()] = 1;
      continue;
    }
    unsigned totalCost = 1;
    unsigned maxChildDepth = 0;
    for (unsigned index = 0; index < expr.operandCount; ++index) {
      const il::ExprId child = expr.operand(index);
      const auto cit = cost.find(child.index());
      totalCost += (cit != cost.end()) ? cit->second : 1;
      const auto dit = depth.find(child.index());
      maxChildDepth = std::max(maxChildDepth, (dit != depth.end()) ? dit->second : 1u);
    }
    const unsigned nodeDepth = maxChildDepth + 1;
    const auto rc = referenceCounts_.find(id.index());
    const bool alreadyShared = rc != referenceCounts_.end() && rc->second >= 2;
    const bool hoistableType = expr.type.isScalarInteger() || expr.type.isFloat();
    const bool exceedsBudget =
        totalCost >= kMaxInlineExprCost || nodeDepth >= kMaxInlineExprDepth;
    if (id != root && !isTrivialLeaf(expr) && hoistableType &&
        (alreadyShared || exceedsBudget)) {
      if (exceedsBudget) {
        heavyHoist_.insert(id.index());
      }
      cost[id.index()] = 1;
      depth[id.index()] = 1;
    } else {
      cost[id.index()] = totalCost;
      depth[id.index()] = nodeDepth;
    }
  }
}

void ExprPrinter::materializeHoistedDescendants(il::ExprId root) {
  // Iteratively collect unmaterialized hoisted descendants reachable along
  // unconditionally evaluated paths from `root` in bottom-up post-order, and
  // materialize each one into its own `_cseN` temporary before lowering `root`.
  // This bounds C++ recursion depth to O(kMaxInlineExprDepth) even for
  // arbitrarily deep (e.g. 10,000-round) expression chains.
  struct Frame {
    il::ExprId id;
    bool expanded = false;
  };
  std::vector<Frame> stack;
  std::unordered_set<uint32_t> visited;
  std::vector<il::ExprId> order;

  stack.push_back({root, false});
  visited.insert(root.index());
  while (!stack.empty()) {
    Frame& top = stack.back();
    if (top.expanded) {
      if (top.id != root && !materialized_.contains(top.id.index()) &&
          heavyHoist_.contains(top.id.index())) {
        order.push_back(top.id);
      }
      stack.pop_back();
      continue;
    }
    top.expanded = true;
    const il::ExprId id = top.id;
    if (id != root && materialized_.contains(id.index())) {
      continue;
    }
    if (ctx_.dynamicAllocs.lookup(id) != nullptr) {
      continue;
    }
    const il::Expr& expr = ctx_.function.expr(id);
    // Do not unconditionally hoist subexpressions out of short-circuiting arms
    // (`Select` taken/untaken arms or boolean `&&` / `||` RHS) because those
    // arms may guard a division or dereference.
    unsigned limit = expr.operandCount;
    if (expr.op == il::ExprOp::Select) {
      limit = 1;  // only the condition is unconditionally evaluated
    } else if ((expr.op == il::ExprOp::And || expr.op == il::ExprOp::Or) &&
               expr.type.isScalarInteger() && expr.type.bits() == 1) {
      limit = 1;  // only LHS of short-circuit && / || is unconditional
    }
    for (unsigned index = 0; index < limit; ++index) {
      const il::ExprId child = expr.operand(index);
      if (!materialized_.contains(child.index()) && visited.insert(child.index()).second) {
        stack.push_back({child, false});
      }
    }
  }

  for (const il::ExprId node : order) {
    if (!materialized_.contains(node.index())) {
      materializeOne(node);
    }
  }
}

void ExprPrinter::materializeOne(il::ExprId id) {
  const il::Expr& expr = ctx_.function.expr(id);
  const std::string name = std::format("_cse{}", cseCounter_++);
  bool pointer = false;
  const bool isFloat = expr.type.isFloat();
  HlExprPtr initAst;
  if (!isFloat) {
    if (auto rendered =
            AddressRenderer(ctx_).render(id, AddressRole::PointerValue, 8);
        rendered.has_value() && rendered->pointer) {
      pointer = true;
      initAst = hlStamp(id, std::move(rendered->expr));
    }
  }
  if (!initAst) {
    initAst = isRedundantRootZext(expr) ? unsignedToHlExpr(expr.operand(0)) : hlInner(id);
  }
  const uint32_t bits = expr.type.bits();
  if (pointer) {
    ctx_.hlTypes.declare(name, ctx_.hlTypes.parse("uint8_t*"));
  } else if (isFloat) {
    ctx_.hlTypes.declare(name, ctx_.hlTypes.parse(bits == 32 ? "float" : "double"));
  } else {
    ctx_.hlTypes.declare(name, HlType::integer(bits, false));
  }
  ctx_.cseTemps.push_back(CseTemp{name, bits, pointer, isFloat});
  pendingDecls_.push_back(PendingCseDecl{name, std::move(initAst)});
  materialized_.emplace(id.index(), MaterializedEntry{name, pointer});
}

bool ExprPrinter::isShared(il::ExprId id, const il::Expr& expr) const {
  if (isTrivialLeaf(expr) || (!expr.type.isScalarInteger() && !expr.type.isFloat())) {
    return false;
  }
  if (heavyHoist_.contains(id.index())) {
    return true;
  }
  const auto count = referenceCounts_.find(id.index());
  return count != referenceCounts_.end() && count->second >= 2;
}

HlExprPtr ExprPrinter::materializeAsHl(il::ExprId id, const std::string& preferredName) {
  if (materialized_.contains(id.index())) {
    return nullptr;
  }
  const il::Expr& expr = ctx_.function.expr(id);
  if (!isShared(id, expr)) {
    return nullptr;
  }
  if (!heavyHoist_.empty()) {
    materializeHoistedDescendants(id);
  }
  HlExprPtr init =
      isRedundantRootZext(expr) ? unsignedToHlExpr(expr.operand(0)) : hlInner(id);
  materialized_.emplace(id.index(), MaterializedEntry{preferredName, false});
  return init;
}

HlExprPtr ExprPrinter::hlStamp(il::ExprId id, HlExprPtr node) const {
  if (!node) {
    return nullptr;
  }
  if (!node->ilExpr.valid()) {
    node->ilExpr = id;
  }
  if (node->widthBits == 0) {
    const il::Type t = ctx_.function.expr(id).type;
    if (t.isScalarInteger() || t.isFloat()) {
      node->widthBits = t.bits();
    }
  }
  return node;
}

HlExprPtr ExprPrinter::toHlExpr(il::ExprId id) { return hlValue(id).expr; }

HlExprPtr ExprPrinter::unsignedToHlExpr(il::ExprId id) {
  const il::Type type = ctx_.function.expr(id).type;
  HlExprPtr node = integerToHlExpr(id);
  if (!type.isScalarInteger() || type.bits() < 8 || ctx_.hlTypes.widensAsUnsigned(*node)) {
    return node;
  }
  return hlStamp(id, HlExpr::makeCast(intType(type.bits()), std::move(node)));
}

HlExprPtr ExprPrinter::integerToHlExpr(il::ExprId id) {
  HlNode operand = hlValue(id);
  if (operand.pointer) {
    return hlStamp(id, HlExpr::makeCast("uint64_t", std::move(operand.expr)));
  }
  return std::move(operand.expr);
}

HlExprPtr ExprPrinter::pointerToHlExpr(il::ExprId id, uint32_t width) {
  if (auto rendered =
          AddressRenderer(ctx_).render(id, AddressRole::PointerValue, width)) {
    if (rendered->pointer) {
      return hlStamp(id, std::move(rendered->expr));
    }
    return hlStamp(id, HlExpr::makeCast(std::format("{}*", intType(width)),
                                        std::move(rendered->expr)));
  }
  HlNode operand = hlValue(id);
  if (operand.pointer) {
    return std::move(operand.expr);
  }
  return hlStamp(id, HlExpr::makeCast(std::format("{}*", intType(width)),
                                      std::move(operand.expr)));
}

HlExprPtr ExprPrinter::rootToHlExpr(il::ExprId id) {
  if (const auto cached = materialized_.find(id.index()); cached != materialized_.end()) {
    return hlStamp(id, HlExpr::makeVar(cached->second.name));
  }
  const il::Expr& expr = ctx_.function.expr(id);
  if (!isShared(id, expr) && isRedundantRootZext(expr)) {
    return unsignedToHlExpr(expr.operand(0));
  }
  return toHlExpr(id);
}

HlExprPtr ExprPrinter::rootIntegerToHlExpr(il::ExprId id) {
  if (const auto cached = materialized_.find(id.index()); cached != materialized_.end()) {
    auto node = HlExpr::makeVar(cached->second.name);
    if (cached->second.pointer) {
      return hlStamp(id, HlExpr::makeCast("uint64_t", std::move(node)));
    }
    return hlStamp(id, std::move(node));
  }
  const il::Expr& expr = ctx_.function.expr(id);
  if (!isShared(id, expr) && isRedundantRootZext(expr)) {
    return unsignedToHlExpr(expr.operand(0));
  }
  return integerToHlExpr(id);
}

HlExprPtr ExprPrinter::conditionToHlExpr(il::ExprId id, bool invert) {
  if (!invert) {
    return rootToHlExpr(id);
  }
  const il::Expr& expr = ctx_.function.expr(id);
  switch (expr.op) {
    case il::ExprOp::CmpEq:
      return hlCompare(id, "!=", false);
    case il::ExprOp::CmpNe:
      return hlCompare(id, "==", false);
    case il::ExprOp::CmpLtU:
      return hlCompare(id, ">=", false);
    case il::ExprOp::CmpLeU:
      return hlCompare(id, ">", false);
    case il::ExprOp::CmpLtS:
      return hlCompare(id, ">=", true);
    case il::ExprOp::CmpLeS:
      return hlCompare(id, ">", true);
    case il::ExprOp::Not:
      if (expr.type.bits() == 1) {
        return rootToHlExpr(expr.operand(0));
      }
      break;
    case il::ExprOp::Extract:
      if (expr.type.bits() == 1) {
        if (expr.immediate < 64) {
          return hlStamp(
              id, HlExpr::makeBinary(
                      "==",
                      HlExpr::makeBinary("&", integerToHlExpr(expr.operand(0)),
                                         HlExpr::makeConst(uint64_t{1} << expr.immediate)),
                      HlExpr::makeConst(0)));
        }
        return hlStamp(
            id, HlExpr::makeBinary(
                    "==",
                    HlExpr::makeBinary(
                        "&",
                        HlExpr::makeBinary(">>", integerToHlExpr(expr.operand(0)),
                                           HlExpr::makeConst(expr.immediate)),
                        HlExpr::makeConst(1)),
                    HlExpr::makeConst(0)));
      }
      break;
    case il::ExprOp::Trunc:
      if (expr.type.bits() == 1) {
        const il::Expr& source = ctx_.function.expr(expr.operand(0));
        if (source.type.isScalarInteger() && source.type.bits() == 1) {
          return conditionToHlExpr(expr.operand(0), true);
        }
        return hlStamp(
            id, HlExpr::makeBinary(
                    "==",
                    HlExpr::makeBinary("&", integerToHlExpr(expr.operand(0)),
                                       HlExpr::makeConst(1)),
                    HlExpr::makeConst(0)));
      }
      break;
    default:
      break;
  }
  return hlStamp(id, HlExpr::makeUnary("!", rootToHlExpr(id)));
}

ExprPrinter::HlNode ExprPrinter::hlValue(il::ExprId id) {
  const il::Expr& expr = ctx_.function.expr(id);
  if (expr.op == il::ExprOp::Value) {
    const il::ValueId valueId{static_cast<uint32_t>(expr.immediate)};
    const il::OpId defId =
        ctx_.function.hasValue(valueId) ? ctx_.function.value(valueId).definition : il::OpId{};
    if (const auto snapshot = ctx_.snapshots.find(valueId.index());
        snapshot != ctx_.snapshots.end()) {
      auto node = hlStamp(id, HlExpr::makeVar(snapshot->second));
      node->ilOp = defId;
      return {std::move(node), false};
    }
    if (const auto inlined = ctx_.inlinedStackLoads.find(valueId.index());
        inlined != ctx_.inlinedStackLoads.end()) {
      auto node = hlStamp(id, ctx_.stackSlotLvalueHl(inlined->second.delta, inlined->second.width));
      node->ilOp = defId;
      return {std::move(node), inlined->second.pointer};
    }
    if (const auto inlined = ctx_.inlinedMemoryLoads.find(valueId.index());
        inlined != ctx_.inlinedMemoryLoads.end()) {
      const il::ExprId address = inlined->second.address;
      const uint32_t width = inlined->second.width;
      if (HlExprPtr field = ctx_.fieldAccessHl(address, width, valueId)) {
        auto node = hlStamp(id, std::move(field));
        node->ilOp = defId;
        return {std::move(node), false};
      }
      uint64_t absolute = 0;
      if (ctx_.function.asConstant(address, absolute)) {
        if (const std::string* global = ctx_.globalName(absolute)) {
          auto node = hlStamp(id, HlExpr::makeDeref(intType(width), HlExpr::makeVar(*global)));
          node->ilOp = defId;
          return {std::move(node), false};
        }
      }
      auto node = hlStamp(id, HlExpr::makeDeref(intType(width), pointerToHlExpr(address, width)));
      node->ilOp = defId;
      return {std::move(node), false};
    }
    if (const std::string* named = ctx_.tempFor(valueId);
        named != nullptr && ctx_.valueIsPointer(valueId)) {
      auto node = hlStamp(id, HlExpr::makeVar(*named));
      node->ilOp = defId;
      return {std::move(node), true};
    }
    if (const analysis::Variable* temp = ctx_.variables.tempFor(valueId)) {
      auto node = hlStamp(id, HlExpr::makeVar(temp->name));
      node->ilOp = defId;
      return {std::move(node), temp->type.pointerDepth > 0 || ctx_.valueIsPointer(valueId)};
    }
  }
  if (expr.op == il::ExprOp::EntryReg) {
    const il::RegId root{static_cast<uint32_t>(expr.immediate)};
    if (const analysis::Variable* arg = ctx_.variables.argumentFor(root)) {
      return {hlStamp(id, HlExpr::makeVar(ctx_.argumentName(*arg))),
              ctx_.argumentIsPointer(*arg)};
    }
  }
  if ((expr.op == il::ExprOp::Add || expr.op == il::ExprOp::Sub) &&
      expr.type.bits() == 64) {
    if (const analysis::DynamicStackRef* vla = ctx_.dynamicAllocs.lookup(id)) {
      const analysis::DynamicStackAlloc& alloc = ctx_.dynamicAllocs.all()[vla->allocIndex];
      HlExprPtr base = HlExpr::makeVar(alloc.name);
      if (vla->byteOffset != 0) {
        base = HlExpr::makeBinary("+", std::move(base), HlExpr::makeConst(vla->byteOffset));
      }
      return {hlStamp(id, std::move(base)), true};
    }
    if (HlExprPtr localAddr = ctx_.addressOfLocalHl(id)) {
      return {hlStamp(id, std::move(localAddr)), true};
    }
    // Indexed stack-array address: `(entry(sp) + indexExpr) + delta` where
    // `delta < 0` matches a recovered stack local (`&var_88 + t0`). Handles
    // algebra-reassociated trees like `(entry(sp) + t0) - 0x88` cleanly.
    const il::RegId spRoot = ctx_.frame.stackPointer();
    if (spRoot.valid()) {
      unsigned spCount = 0;
      il::ExprId dynIndex{};
      int64_t constDelta = 0;
      bool ok = true;
      auto decompose = [&](auto& self, il::ExprId cur, int sign, unsigned depth) -> void {
        if (!ok || !cur.valid() || depth > 10) {
          ok = false;
          return;
        }
        uint64_t c = 0;
        if (ctx_.function.asConstant(cur, c)) {
          constDelta = static_cast<int64_t>(
              static_cast<uint64_t>(constDelta) +
              (sign > 0 ? c : -c));
          return;
        }
        const il::Expr& ce = ctx_.function.expr(cur);
        if (ce.op == il::ExprOp::EntryReg) {
          const il::RegId r{static_cast<uint32_t>(ce.immediate)};
          if (ctx_.function.registers().contains(r) &&
              ctx_.function.registers().rootOf(r) == spRoot) {
            if (sign > 0) {
              ++spCount;
            } else {
              ok = false;
            }
            return;
          }
        }
        if (ce.op == il::ExprOp::Add && ce.operandCount == 2) {
          self(self, ce.operands[0], sign, depth + 1);
          self(self, ce.operands[1], sign, depth + 1);
          return;
        }
        if (ce.op == il::ExprOp::Sub && ce.operandCount == 2) {
          self(self, ce.operands[0], sign, depth + 1);
          self(self, ce.operands[1], -sign, depth + 1);
          return;
        }
        if (sign > 0 && !dynIndex.valid()) {
          dynIndex = cur;
          return;
        }
        ok = false;
      };
      decompose(decompose, id, +1, 0);
      if (ok && spCount == 1 && dynIndex.valid() && constDelta < 0) {
        if (const analysis::Variable* local = ctx_.variables.localAt(constDelta)) {
          HlExprPtr base = HlExpr::makeAddressOf(HlExpr::makeVar(local->name));
          if (!ctx_.hlTypes.of(*base).countsBytes()) {
            base = HlExpr::makeCast("uint8_t*", std::move(base));
          }
          return {hlStamp(id, HlExpr::makeBinary("+", std::move(base), integerToHlExpr(dynIndex))),
                  true};
        }
      }
    }
  }
  return hlMaterialized(id);
}

ExprPrinter::HlNode ExprPrinter::hlMaterialized(il::ExprId id) {
  if (const auto cached = materialized_.find(id.index()); cached != materialized_.end()) {
    return {hlStamp(id, HlExpr::makeVar(cached->second.name)), cached->second.pointer};
  }
  const il::Expr& expr = ctx_.function.expr(id);
  if (expr.operandCount != 0 && !referenceCounts_.contains(id.index())) {
    countReferences(id);
  }
  if (!heavyHoist_.empty()) {
    materializeHoistedDescendants(id);
  }
  if (const auto cached = materialized_.find(id.index()); cached != materialized_.end()) {
    return {hlStamp(id, HlExpr::makeVar(cached->second.name)), cached->second.pointer};
  }
  if (!isShared(id, expr)) {
    return {hlInner(id), false};
  }
  materializeOne(id);
  const MaterializedEntry& entry = materialized_.at(id.index());
  return {hlStamp(id, HlExpr::makeVar(entry.name)), entry.pointer};
}

HlExprPtr ExprPrinter::reinterpretBits(const std::string& helper, HlType result,
                                       HlExprPtr operand) {
  ctx_.helpers.insert(helper);
  ctx_.hlTypes.declare("xdec_" + helper, std::move(result));
  std::vector<HlExprPtr> args;
  args.push_back(std::move(operand));
  auto call = HlExpr::makeCall(HlExpr::makeVar("xdec_" + helper), std::move(args));
  call->isDirectCall = true;
  return call;
}

HlExprPtr ExprPrinter::floatBinary(std::string op, const il::Expr& expr) {
  auto node = HlExpr::makeBinary(std::move(op), toHlExpr(expr.operand(0)),
                                 toHlExpr(expr.operand(1)));
  node->keepsGrouping = true;
  return node;
}

HlExprPtr ExprPrinter::hlWidthWrap(const il::Expr& expr, HlExprPtr node, bool sign) {
  const uint32_t width = expr.type.bits();
  if (width >= 32 || !expr.type.isScalarInteger()) {
    return node;
  }
  return HlExpr::makeCast(intType(width, sign), std::move(node));
}

HlExprPtr ExprPrinter::hlSignedOperand(il::ExprId id, uint32_t width) {
  uint64_t constant = 0;
  if (width <= 32 && ctx_.function.asConstant(id, constant)) {
    const uint64_t signBit = uint64_t{1} << (width - 1);
    if (constant < signBit) {
      return hlStamp(id, HlExpr::makeConst(constant));
    }
  }
  // Unwrap width-matching `Trunc` on a leaf whose variable is already declared
  // signed at `width` (e.g. `int32_t arg1`), so `CmpLtS(Trunc:i32(x0), ...)`
  // emits bare `arg1 < arg2` with zero redundant `(int32_t)` casts.
  il::ExprId leafId = id;
  const il::Expr& orig = ctx_.function.expr(id);
  if (orig.op == il::ExprOp::Trunc && orig.type.isScalarInteger() &&
      orig.type.bits() == width && orig.operandCount == 1) {
    leafId = orig.operand(0);
  }
  const il::Expr& expr = ctx_.function.expr(leafId);
  if (expr.op == il::ExprOp::Value) {
    const il::ValueId valueId{static_cast<uint32_t>(expr.immediate)};
    if (const analysis::Variable* temp = ctx_.variables.tempFor(valueId);
        temp != nullptr && temp->type.pointerDepth == 0 &&
        temp->type.isSigned && temp->type.width == width &&
        !ctx_.typeOfValue(valueId).valid()) {
      auto node = hlStamp(id, HlExpr::makeVar(temp->name));
      node->ilOp = ctx_.function.value(valueId).definition;
      return node;
    }
  } else if (expr.op == il::ExprOp::EntryReg) {
    const il::RegId root{static_cast<uint32_t>(expr.immediate)};
    if (const analysis::Variable* arg = ctx_.variables.argumentFor(root);
        arg != nullptr && arg->type.pointerDepth == 0 &&
        arg->type.isSigned && arg->type.width == width &&
        !ctx_.argumentType(*arg).valid()) {
      return hlStamp(id, HlExpr::makeVar(ctx_.argumentName(*arg)));
    }
  }
  return hlStamp(id, HlExpr::makeCast(intType(width, true), integerToHlExpr(id)));
}

HlExprPtr ExprPrinter::hlInfix(il::ExprId id, std::string_view op, bool sign) {
  const il::Expr& e = ctx_.function.expr(id);
  const uint32_t width = e.type.bits();
  // Division is the one operator here whose low bits depend on the sign.
  const bool divides = op == "/" || op == "%";
  const auto operand = [&](unsigned index) {
    return sign      ? hlSignedOperand(e.operand(index), width)
           : divides ? unsignedToHlExpr(e.operand(index))
                     : integerToHlExpr(e.operand(index));
  };
  HlExprPtr left = operand(0);
  if (op == "+" && !sign) {
    uint64_t rhsConst = 0;
    if (ctx_.function.asConstant(e.operand(1), rhsConst)) {
      if (width == 32 && rhsConst >= 0x80000000ull && rhsConst <= 0xffffffffull) {
        const uint64_t neg = 0x100000000ull - rhsConst;
        return hlStamp(id,
                       hlWidthWrap(e, HlExpr::makeBinary("-", std::move(left),
                                                         HlExpr::makeConst(neg)),
                                   sign));
      }
      if (width == 64 && static_cast<int64_t>(rhsConst) < 0 &&
          static_cast<int64_t>(rhsConst) >= -0x10000000LL) {
        const uint64_t neg = static_cast<uint64_t>(-static_cast<int64_t>(rhsConst));
        return hlStamp(id,
                       hlWidthWrap(e, HlExpr::makeBinary("-", std::move(left),
                                                         HlExpr::makeConst(neg)),
                                   sign));
      }
    }
  }
  HlExprPtr right = operand(1);
  return hlStamp(
      id, hlWidthWrap(e, HlExpr::makeBinary(std::string{op}, std::move(left), std::move(right)),
                      sign));
}

HlExprPtr ExprPrinter::hlShift(il::ExprId id, std::string_view op) {
  const il::Expr& e = ctx_.function.expr(id);
  const uint32_t width = e.type.bits();
  const il::Expr& source = ctx_.function.expr(e.operand(0));
  uint64_t shifted = 0;
  uint64_t amount = 0;
  // A literal is an `int` until something says otherwise: `0x1 << n` stops at
  // bit 31.
  const bool literal = ctx_.function.asConstant(e.operand(0), shifted) &&
                       !ctx_.function.asConstant(e.operand(1), amount);
  HlExprPtr left =
      (source.type.isScalarInteger() && source.type.bits() == width && !literal)
          ? unsignedToHlExpr(e.operand(0))
          : hlStamp(e.operand(0), HlExpr::makeCast(intType(width), integerToHlExpr(e.operand(0))));
  return hlStamp(id, hlWidthWrap(e,
                                 HlExpr::makeBinary(std::string{op}, std::move(left),
                                                    integerToHlExpr(e.operand(1))),
                                 false));
}

HlExprPtr ExprPrinter::hlEqualityOperand(
    il::ExprId id, std::optional<uint64_t> comparedConstant) {
  const il::Expr& expr = ctx_.function.expr(id);
  if (comparedConstant.has_value() && expr.op == il::ExprOp::ZExt) {
    const il::Expr& source = ctx_.function.expr(expr.operand(0));
    const uint32_t bits = source.type.isScalarInteger() ? source.type.bits() : 0;
    const bool fits = bits >= 64 || (bits != 0 && *comparedConstant < (uint64_t{1} << bits));
    if (fits) {
      return hlEqualityOperand(expr.operand(0), comparedConstant);
    }
  }
  // Comparing a pointer directly against 0 (NULL) is valid C without casting
  // the pointer to `uint64_t`: emit `arg2 != 0x0`, not `(uint64_t)arg2 != 0x0`.
  if (comparedConstant.has_value() && *comparedConstant == 0) {
    return toHlExpr(id);
  }
  // Below `int` both sides promote with their sign, so a negative `int16_t`
  // would never equal the 0xffff the machine compared it with.
  const uint32_t width = expr.type.isScalarInteger() ? expr.type.bits() : 64;
  const bool constantIsPositive =
      comparedConstant.has_value() && *comparedConstant < (uint64_t{1} << (width - 1));
  return width < 32 && !constantIsPositive ? unsignedToHlExpr(id) : integerToHlExpr(id);
}

HlExprPtr ExprPrinter::hlCompare(il::ExprId id, std::string_view op, bool sign) {
  const il::Expr& e = ctx_.function.expr(id);
  const il::Expr& lhs = ctx_.function.expr(e.operand(0));
  const uint32_t width = lhs.type.isScalarInteger() ? lhs.type.bits() : 64;
  if (!sign) {
    if (op == "==" || op == "!=") {
      uint64_t leftConstant = 0;
      uint64_t rightConstant = 0;
      const bool leftIsConstant = ctx_.function.asConstant(e.operand(0), leftConstant);
      const bool rightIsConstant = ctx_.function.asConstant(e.operand(1), rightConstant);
      if (width == 1 && (leftIsConstant != rightIsConstant)) {
        const il::ExprId boolOp = rightIsConstant ? e.operand(0) : e.operand(1);
        const uint64_t c = rightIsConstant ? rightConstant : leftConstant;
        const bool wantTrue = (op == "==") ? (c != 0) : (c == 0);
        return conditionToHlExpr(boolOp, !wantTrue);
      }
      // `entry(sp) == C` / `entry(sp) != C` where `-C` is a recovered stack
      // local (`(entry(sp) - C) == 0` folded by modular algebra): render as
      // `&var_C == 0x0` / `&var_C != 0x0` instead of leaking `__entry_sp`.
      if (width == 64 && (leftIsConstant != rightIsConstant)) {
        const il::ExprId regOp = rightIsConstant ? e.operand(0) : e.operand(1);
        const uint64_t c = rightIsConstant ? rightConstant : leftConstant;
        const il::Expr& re = ctx_.function.expr(regOp);
        const il::RegId spRoot = ctx_.frame.stackPointer();
        if (spRoot.valid() && re.op == il::ExprOp::EntryReg && c > 0 && c <= 0x100000) {
          const il::RegId reg{static_cast<uint32_t>(re.immediate)};
          if (ctx_.function.registers().contains(reg) &&
              ctx_.function.registers().rootOf(reg) == spRoot) {
            if (const analysis::Variable* local =
                    ctx_.variables.localAt(-static_cast<int64_t>(c))) {
              return hlStamp(
                  id, HlExpr::makeBinary(
                          std::string{op},
                          HlExpr::makeAddressOf(HlExpr::makeVar(local->name)),
                          HlExpr::makeConst(0)));
            }
          }
        }
      }
      return hlStamp(
          id,
          HlExpr::makeBinary(
              std::string{op},
              hlEqualityOperand(e.operand(0),
                                rightIsConstant ? std::optional<uint64_t>{rightConstant}
                                                : std::nullopt),
              hlEqualityOperand(e.operand(1),
                                leftIsConstant ? std::optional<uint64_t>{leftConstant}
                                               : std::nullopt)));
    }
    return hlStamp(id, HlExpr::makeBinary(std::string{op}, unsignedToHlExpr(e.operand(0)),
                                          unsignedToHlExpr(e.operand(1))));
  }
  return hlStamp(id, HlExpr::makeBinary(std::string{op}, hlSignedOperand(e.operand(0), width),
                                        hlSignedOperand(e.operand(1), width)));
}

HlExprPtr ExprPrinter::hlSignExtend(il::ExprId id) {
  const il::Expr& e = ctx_.function.expr(id);
  const il::Expr& source = ctx_.function.expr(e.operand(0));
  const std::string destination = intType(e.type.bits(), true);
  const uint32_t sourceWidth =
      source.type.isScalarInteger() ? source.type.bits() : 64;
  if (sourceWidth == 1) {
    return hlStamp(id, HlExpr::makeUnary("-", HlExpr::makeCast(destination, toHlExpr(e.operand(0)))));
  }
  il::ExprId leafId = e.operand(0);
  if (source.op == il::ExprOp::Trunc && source.type.isScalarInteger() &&
      source.type.bits() == sourceWidth && source.operandCount == 1) {
    leafId = source.operand(0);
  }
  const il::Expr& leaf = ctx_.function.expr(leafId);
  bool alreadySigned = false;
  if (leaf.op == il::ExprOp::Value) {
    const il::ValueId valueId{static_cast<uint32_t>(leaf.immediate)};
    if (const analysis::Variable* temp = ctx_.variables.tempFor(valueId);
        temp != nullptr && temp->type.pointerDepth == 0 &&
        temp->type.isSigned && temp->type.width == sourceWidth &&
        !ctx_.typeOfValue(valueId).valid()) {
      alreadySigned = true;
    }
  } else if (leaf.op == il::ExprOp::EntryReg) {
    const il::RegId root{static_cast<uint32_t>(leaf.immediate)};
    if (const analysis::Variable* arg = ctx_.variables.argumentFor(root);
        arg != nullptr && arg->type.pointerDepth == 0 &&
        arg->type.isSigned && arg->type.width == sourceWidth &&
        !ctx_.argumentType(*arg).valid()) {
      alreadySigned = true;
    }
  }
  if (alreadySigned) {
    return hlStamp(id, HlExpr::makeCast(destination, integerToHlExpr(e.operand(0))));
  }
  return hlStamp(
      id, HlExpr::makeCast(destination,
                           HlExpr::makeCast(intType(sourceWidth, true),
                                            integerToHlExpr(e.operand(0)))));
}

HlExprPtr ExprPrinter::hlInner(il::ExprId id) {
  const il::Expr& e = ctx_.function.expr(id);
  switch (e.op) {
    case il::ExprOp::Const:
      if (e.type.isFloat()) {
        if (e.type.bits() == 64) {
          const double d = std::bit_cast<double>(e.immediate);
          if (std::isfinite(d)) {
            std::string s = std::format("{}", d);
            if (s.find('.') == std::string::npos && s.find('e') == std::string::npos &&
                s.find('E') == std::string::npos) {
              s += ".0";
            }
            return hlStamp(id, HlExpr::makeFloatLit(std::move(s), d, 64));
          }
          return hlStamp(id, reinterpretBits("f64_from_bits", ctx_.hlTypes.parse("double"),
                                             HlExpr::makeConst(e.immediate)));
        }
        if (e.type.bits() == 32) {
          const float f = std::bit_cast<float>(static_cast<uint32_t>(e.immediate));
          if (std::isfinite(f)) {
            std::string s = std::format("{}", f);
            if (s.find('.') == std::string::npos && s.find('e') == std::string::npos &&
                s.find('E') == std::string::npos) {
              s += ".0";
            }
            return hlStamp(id, HlExpr::makeFloatLit(s + "f", static_cast<double>(f), 32));
          }
          return hlStamp(id, reinterpretBits("f32_from_bits", ctx_.hlTypes.parse("float"),
                                             HlExpr::makeConst(e.immediate & 0xffffffffu)));
        }
      }
      if (e.type.bits() == 64 && e.immediate >= 0x10000 && ctx_.options.addresses) {
        const AddressFacts facts = ctx_.options.addresses(e.immediate);
        if (facts.cstringSection) {
          if (const std::optional<analysis::ImageLiteral> literal =
                  ctx_.literals.at(e.immediate, /*allowEmpty=*/true)) {
            return hlStamp(id, HlExpr::makeStringLit(literal->text));
          }
        }
        if (facts.cfstringLiteral.has_value()) {
          const std::string* global = ctx_.globalName(e.immediate);
          const std::string base =
              global != nullptr ? *global : std::format("0x{:x}", e.immediate);
          return hlStamp(id, HlExpr::makeCFStringLit(base, *facts.cfstringLiteral));
        }
      }
      return hlStamp(id, HlExpr::makeConst(e.immediate));
    case il::ExprOp::Value: {
      const il::ValueId valueId{static_cast<uint32_t>(e.immediate)};
      if (const std::string* temp = ctx_.tempFor(valueId)) {
        auto node = hlStamp(id, HlExpr::makeVar(*temp));
        if (ctx_.function.hasValue(valueId)) {
          node->ilOp = ctx_.function.value(valueId).definition;
        }
        return node;
      }
      return hlStamp(id, HlExpr::makeRaw(std::format("/*unnamed-value-%{}*/0x0", valueId.index())));
    }
    case il::ExprOp::Undef:
      return hlStamp(id, HlExpr::makeRaw("/*undef*/0x0"));
    case il::ExprOp::EntryReg: {
      const il::RegId root{static_cast<uint32_t>(e.immediate)};
      if (const analysis::Variable* arg = ctx_.variables.argumentFor(root)) {
        return hlStamp(id, HlExpr::makeVar(ctx_.argumentName(*arg)));
      }
      const il::RegisterInfo& info = ctx_.function.registers()[root];
      if (ctx_.abi.isIndirectResult(root)) {
        ctx_.hasSret = true;
        return hlStamp(id, HlExpr::makeVar("_sret"));
      }
      const std::string name = std::format("__entry_{}", info.name);
      const uint32_t width = info.bits == 0 ? 64 : info.bits;
      ctx_.entryLeaves.emplace(name, width);
      ctx_.hlTypes.declare(name, HlType::integer(width, false));
      if (ctx_.options.entryRegs != nullptr) {
        if (const std::optional<uint64_t> resolved =
                ctx_.options.entryRegs->resolve(info.name)) {
          ctx_.anchoredEntryLeaves.emplace(name, *resolved);
        }
      }
      return hlStamp(id, HlExpr::makeVar(name));
    }
    case il::ExprOp::Add: return hlInfix(id, "+", false);
    case il::ExprOp::Sub: return hlInfix(id, "-", false);
    case il::ExprOp::Mul: return hlInfix(id, "*", false);
    case il::ExprOp::And:
      if (e.type.bits() == 1) {
        return hlStamp(id, HlExpr::makeBinary("&&", toHlExpr(e.operand(0)), toHlExpr(e.operand(1))));
      }
      return hlInfix(id, "&", false);
    case il::ExprOp::Or:
      if (e.type.bits() == 1) {
        return hlStamp(id, HlExpr::makeBinary("||", toHlExpr(e.operand(0)), toHlExpr(e.operand(1))));
      }
      return hlInfix(id, "|", false);
    case il::ExprOp::Xor:
      if (e.type.bits() == 1) {
        return hlStamp(id, HlExpr::makeBinary("!=", toHlExpr(e.operand(0)), toHlExpr(e.operand(1))));
      }
      return hlInfix(id, "^", false);
    case il::ExprOp::Shl: return hlShift(id, "<<");
    case il::ExprOp::ShrU: return hlShift(id, ">>");
    case il::ExprOp::ShrS:
      return hlStamp(
          id, hlWidthWrap(e,
                          HlExpr::makeBinary(">>", hlSignedOperand(e.operand(0), e.type.bits()),
                                             integerToHlExpr(e.operand(1))),
                          true));
    case il::ExprOp::DivU: return hlInfix(id, "/", false);
    case il::ExprOp::RemU: return hlInfix(id, "%", false);
    case il::ExprOp::DivS: return hlInfix(id, "/", true);
    case il::ExprOp::RemS: return hlInfix(id, "%", true);
    case il::ExprOp::MulHiU:
    case il::ExprOp::MulHiS: {
      const bool sign = e.op == il::ExprOp::MulHiS;
      const uint32_t width = e.type.bits();
      ctx_.helpers.insert(std::format("mulhi{}{}", sign ? "s" : "u", width));
      std::vector<HlExprPtr> args;
      args.push_back(integerToHlExpr(e.operand(0)));
      args.push_back(integerToHlExpr(e.operand(1)));
      auto call = HlExpr::makeCall(
          HlExpr::makeVar(std::format("xdec_mulhi{}{}", sign ? "s" : "u", width)),
          std::move(args));
      call->isDirectCall = true;
      return hlStamp(id, std::move(call));
    }
    case il::ExprOp::RotR:
    case il::ExprOp::RotL: {
      const bool right = e.op == il::ExprOp::RotR;
      const uint32_t width = e.type.bits();
      ctx_.helpers.insert(std::format("rot{}{}", right ? "r" : "l", width));
      std::vector<HlExprPtr> args;
      args.push_back(integerToHlExpr(e.operand(0)));
      args.push_back(integerToHlExpr(e.operand(1)));
      auto call = HlExpr::makeCall(
          HlExpr::makeVar(std::format("rot{}{}", right ? "r" : "l", width)),
          std::move(args));
      call->isDirectCall = true;
      return hlStamp(id, std::move(call));
    }
    case il::ExprOp::Ctz: {
      ctx_.helpers.insert(std::format("ctz{}", e.type.bits()));
      std::vector<HlExprPtr> args;
      args.push_back(integerToHlExpr(e.operand(0)));
      auto call = HlExpr::makeCall(
          HlExpr::makeVar(std::format("xdec_ctz{}", e.type.bits())), std::move(args));
      call->isDirectCall = true;
      return hlStamp(id, std::move(call));
    }
    case il::ExprOp::Bitcast: {
      if (const analysis::Variable* arg = floatParameter(e)) {
        return hlStamp(id, HlExpr::makeVar(ctx_.argumentName(*arg)));
      }
      if (e.type.isFloat()) {
        // Round-trip `Bitcast:fN(Extract:iN(ZExt:i128(Bitcast:iN(x:fN)), 0))`:
        // emit the float directly without an integer-bits detour.
        il::ExprId inner = e.operand(0);
        if (ctx_.function.expr(inner).op == il::ExprOp::Extract &&
            ctx_.function.expr(inner).immediate == 0 &&
            ctx_.function.expr(inner).operandCount == 1) {
          const il::ExprId extSrc = ctx_.function.expr(inner).operand(0);
          if (ctx_.function.expr(extSrc).op == il::ExprOp::ZExt &&
              ctx_.function.expr(extSrc).operandCount == 1 &&
              ctx_.function.expr(ctx_.function.expr(extSrc).operand(0)).type ==
                  ctx_.function.expr(inner).type) {
            inner = ctx_.function.expr(extSrc).operand(0);
          }
        }
        const il::Expr& src = ctx_.function.expr(inner);
        if (src.op == il::ExprOp::Bitcast && src.operandCount == 1 &&
            ctx_.function.expr(src.operand(0)).type == e.type) {
          return toHlExpr(src.operand(0));
        }
        uint64_t bits = 0;
        if (ctx_.function.asConstant(e.operand(0), bits)) {
          if (e.type.bits() == 64) {
            const double d = std::bit_cast<double>(bits);
            if (std::isfinite(d)) {
              std::string s = std::format("{}", d);
              if (s.find('.') == std::string::npos && s.find('e') == std::string::npos &&
                  s.find('E') == std::string::npos) {
                s += ".0";
              }
              return hlStamp(id, HlExpr::makeFloatLit(std::move(s), d, 64));
            }
          } else if (e.type.bits() == 32) {
            const float f = std::bit_cast<float>(static_cast<uint32_t>(bits));
            if (std::isfinite(f)) {
              std::string s = std::format("{}", f);
              if (s.find('.') == std::string::npos && s.find('e') == std::string::npos &&
                  s.find('E') == std::string::npos) {
                s += ".0";
              }
              return hlStamp(id, HlExpr::makeFloatLit(s + "f", static_cast<double>(f), 32));
            }
          }
        }
        return hlStamp(id, reinterpretBits(std::format("f{}_from_bits", e.type.bits()),
                                           ctx_.hlTypes.parse(floatType(e.type.bits())),
                                           integerToHlExpr(e.operand(0))));
      }
      if (ctx_.function.expr(e.operand(0)).type.isFloat()) {
        return hlStamp(id, reinterpretBits(std::format("bits_from_f{}", e.type.bits()),
                                           HlType::integer(e.type.bits(), false),
                                           toHlExpr(e.operand(0))));
      }
      return hlStamp(id, HlExpr::makeCast(intType(e.type.bits()), integerToHlExpr(e.operand(0))));
    }
    case il::ExprOp::Concat: {
      const uint32_t lowWidth = ctx_.function.expr(e.operand(1)).type.bits();
      const std::string tname = intType(e.type.bits());
      auto hi = HlExpr::makeBinary(
          "<<", HlExpr::makeCast(tname, integerToHlExpr(e.operand(0))),
          HlExpr::makeConst(lowWidth));
      auto lo = HlExpr::makeCast(tname, unsignedToHlExpr(e.operand(1)));
      return hlStamp(id, HlExpr::makeBinary("|", std::move(hi), std::move(lo)));
    }
    case il::ExprOp::Neg:
      return hlStamp(
          id, hlWidthWrap(e, HlExpr::makeUnary("-", integerToHlExpr(e.operand(0))), false));
    case il::ExprOp::Not:
      if (e.type.bits() == 1) {
        return hlStamp(id, HlExpr::makeUnary("!", toHlExpr(e.operand(0))));
      }
      return hlStamp(
          id, hlWidthWrap(e, HlExpr::makeUnary("~", integerToHlExpr(e.operand(0))), false));
    case il::ExprOp::CmpEq: return hlCompare(id, "==", false);
    case il::ExprOp::CmpNe: return hlCompare(id, "!=", false);
    case il::ExprOp::CmpLtU: return hlCompare(id, "<", false);
    case il::ExprOp::CmpLeU: return hlCompare(id, "<=", false);
    case il::ExprOp::CmpLtS: return hlCompare(id, "<", true);
    case il::ExprOp::CmpLeS: return hlCompare(id, "<=", true);
    case il::ExprOp::ZExt:
    case il::ExprOp::Trunc: {
      const il::Expr& source = ctx_.function.expr(e.operand(0));
      if (source.type.isScalarInteger() && source.type.bits() == e.type.bits()) {
        return integerToHlExpr(e.operand(0));
      }
      if (source.op == il::ExprOp::EntryReg) {
        const il::RegId root{static_cast<uint32_t>(source.immediate)};
        if (const analysis::Variable* arg = ctx_.variables.argumentFor(root);
            arg != nullptr && arg->type.pointerDepth == 0 &&
            arg->type.width == e.type.bits() && !ctx_.argumentType(*arg).valid()) {
          return integerToHlExpr(e.operand(0));
        }
      }
      if (e.op == il::ExprOp::Trunc && e.type.bits() == 1) {
        return hlStamp(
            id, HlExpr::makeBinary(
                    "!=",
                    HlExpr::makeBinary("&", integerToHlExpr(e.operand(0)),
                                       HlExpr::makeConst(1)),
                    HlExpr::makeConst(0)));
      }
      return hlStamp(id, HlExpr::makeCast(intType(e.type.bits()),
                                          e.op == il::ExprOp::ZExt
                                              ? unsignedToHlExpr(e.operand(0))
                                              : integerToHlExpr(e.operand(0))));
    }
    case il::ExprOp::SExt:
      return hlSignExtend(id);
    case il::ExprOp::Select:
      return hlStamp(id, HlExpr::makeSelect(toHlExpr(e.operand(0)), toHlExpr(e.operand(1)),
                                            toHlExpr(e.operand(2))));
    case il::ExprOp::Extract: {
      const uint32_t width = e.type.bits();
      if (e.type.isFloat()) {
        // One member of a struct of floats.
        return hlStamp(id, HlExpr::makeIndex(HlExpr::makeMember(toHlExpr(e.operand(0)), "v"),
                                             HlExpr::makeConst(e.immediate / width)));
      }
      if (width == 1) {
        if (e.immediate < 64) {
          return hlStamp(
              id, HlExpr::makeBinary(
                      "!=",
                      HlExpr::makeBinary("&", integerToHlExpr(e.operand(0)),
                                         HlExpr::makeConst(uint64_t{1} << e.immediate)),
                      HlExpr::makeConst(0)));
        }
        return hlStamp(
            id, HlExpr::makeBinary(
                    "!=",
                    HlExpr::makeBinary(
                        "&",
                        HlExpr::makeBinary(">>", integerToHlExpr(e.operand(0)),
                                           HlExpr::makeConst(e.immediate)),
                        HlExpr::makeConst(1)),
                    HlExpr::makeConst(0)));
      }
      if (e.immediate == 0) {
        const il::Expr& base = ctx_.function.expr(e.operand(0));
        if (base.op == il::ExprOp::ZExt && base.operandCount == 1 &&
            ctx_.function.expr(base.operand(0)).type == e.type) {
          return integerToHlExpr(base.operand(0));
        }
        if (base.op == il::ExprOp::EntryReg) {
          const il::RegId root{static_cast<uint32_t>(base.immediate)};
          if (const analysis::Variable* arg = ctx_.variables.argumentFor(root);
              arg != nullptr && arg->isFpArg && arg->type.isFloat &&
              arg->type.width == width) {
            return hlStamp(id, reinterpretBits(std::format("bits_from_f{}", width),
                                               HlType::integer(width, false),
                                               HlExpr::makeVar(ctx_.argumentName(*arg))));
          }
        }
        return hlStamp(id, HlExpr::makeCast(intType(width), integerToHlExpr(e.operand(0))));
      }
      return hlStamp(
          id, HlExpr::makeCast(
                  intType(width),
                  HlExpr::makeBinary(">>", integerToHlExpr(e.operand(0)),
                                     HlExpr::makeConst(e.immediate))));
    }
    case il::ExprOp::ByteSwap:
    case il::ExprOp::BitReverse:
    case il::ExprOp::PopCount:
    case il::ExprOp::Clz: {
      std::string key;
      std::string fn;
      if (e.op == il::ExprOp::ByteSwap) {
        key = std::format("bswap{}", e.type.bits());
        fn = key;
      } else if (e.op == il::ExprOp::BitReverse) {
        key = std::format("brev{}", e.type.bits());
        fn = "xdec_" + key;
      } else if (e.op == il::ExprOp::PopCount) {
        key = "popcount64";
        fn = key;
      } else {
        key = std::format("clz{}", e.type.bits());
        fn = "xdec_" + key;
      }
      ctx_.helpers.insert(std::move(key));
      std::vector<HlExprPtr> args;
      args.push_back(integerToHlExpr(e.operand(0)));
      auto call = HlExpr::makeCall(HlExpr::makeVar(std::move(fn)), std::move(args));
      call->isDirectCall = true;
      return hlStamp(id, std::move(call));
    }
    case il::ExprOp::FlagCond:
      return hlStamp(id, flagCondToHlExpr(ctx_, *this, id));
    case il::ExprOp::FlagBit: {
      ctx_.helpers.insert("flagbit");
      std::vector<HlExprPtr> args;
      args.push_back(toHlExpr(e.operand(0)));
      args.push_back(HlExpr::makeConst(e.immediate));
      auto call = HlExpr::makeCall(HlExpr::makeVar("xdec_flagbit"), std::move(args));
      call->isDirectCall = true;
      return hlStamp(id, std::move(call));
    }
    case il::ExprOp::FlagDef:
      return hlStamp(id, HlExpr::makeRaw("/*flagdef*/0x0"));
    case il::ExprOp::FAdd:
      return hlStamp(id, floatBinary("+", e));
    case il::ExprOp::FSub:
      return hlStamp(id, floatBinary("-", e));
    case il::ExprOp::FMul:
      return hlStamp(id, floatBinary("*", e));
    case il::ExprOp::FDiv:
      return hlStamp(id, floatBinary("/", e));
    case il::ExprOp::FNeg:
      return hlStamp(id, HlExpr::makeUnary("-", toHlExpr(e.operand(0))));
    case il::ExprOp::FAbs:
    case il::ExprOp::FSqrt:
    case il::ExprOp::FCeil:
    case il::ExprOp::FMulAdd: {
      const std::string name = mathFunction(e.op, e.type.bits());
      ctx_.helpers.insert(name);
      std::vector<HlExprPtr> args;
      args.reserve(e.operandCount);
      for (unsigned index = 0; index < e.operandCount; ++index) {
        args.push_back(toHlExpr(e.operand(index)));
      }
      ctx_.hlTypes.declare(name, ctx_.hlTypes.parse(floatType(e.type.bits())));
      auto call = HlExpr::makeCall(HlExpr::makeVar(name), std::move(args));
      call->isDirectCall = true;
      return hlStamp(id, std::move(call));
    }
    case il::ExprOp::FCmpEq:
      return hlStamp(id, HlExpr::makeBinary("==", toHlExpr(e.operand(0)), toHlExpr(e.operand(1))));
    case il::ExprOp::FCmpLt:
      return hlStamp(id, HlExpr::makeBinary("<", toHlExpr(e.operand(0)), toHlExpr(e.operand(1))));
    case il::ExprOp::FCmpLe:
      return hlStamp(id, HlExpr::makeBinary("<=", toHlExpr(e.operand(0)), toHlExpr(e.operand(1))));
    case il::ExprOp::FCmpUnordered: {
      const uint32_t w = ctx_.function.expr(e.operand(0)).type.bits();
      const std::string key = std::format("fcmp_uno{}", w);
      ctx_.helpers.insert(key);
      std::vector<HlExprPtr> args;
      args.push_back(toHlExpr(e.operand(0)));
      args.push_back(toHlExpr(e.operand(1)));
      auto call = HlExpr::makeCall(HlExpr::makeVar(std::format("xdec_{}", key)), std::move(args));
      call->isDirectCall = true;
      return hlStamp(id, std::move(call));
    }
    case il::ExprOp::FpConvert:
      return hlStamp(id, HlExpr::makeCast(floatType(e.type.bits()),
                                          toHlExpr(e.operand(0))));
    case il::ExprOp::FpToIntS:
    case il::ExprOp::FpToIntU:
      return hlStamp(id, HlExpr::makeCast(intType(e.type.bits(), e.op == il::ExprOp::FpToIntS),
                                          toHlExpr(e.operand(0))));
    case il::ExprOp::IntToFpS:
    case il::ExprOp::IntToFpU: {
      const uint32_t srcBits = ctx_.function.expr(e.operand(0)).type.bits();
      HlExprPtr src = (e.op == il::ExprOp::IntToFpS)
                          ? hlSignedOperand(e.operand(0), srcBits)
                          : unsignedToHlExpr(e.operand(0));
      return hlStamp(id, HlExpr::makeCast(floatType(e.type.bits()),
                                          std::move(src)));
    }
    case il::ExprOp::Count:
      break;
  }
  return hlStamp(id, HlExpr::makeRaw(std::format("/*{}?*/0x0", il::toString(e.op))));
}

}  // namespace xdec::emit
