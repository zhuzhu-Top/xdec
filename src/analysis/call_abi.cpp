// isRegisterPreservingHelper / callTargetName (see the header for which
// contracts are listed and why the list stays short).
#include "xdec/analysis/call_abi.h"

#include <array>

#include "xdec/analysis/plt_stub.h"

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

}  // namespace xdec::analysis
