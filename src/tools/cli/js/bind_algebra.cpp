// QuickJS-ng Algebra Binding Module: `xdec.simplifyExpr` & `xdec.simplifyExprBatch`.
#include "js/js_bind_internal.h"
#include "js/js_binding_module.h"

#include <algorithm>
#include <cctype>
#include <cstdint>
#include <cstring>
#include <format>
#include <memory>
#include <optional>
#include <string>
#include <string_view>
#include <unordered_map>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/il/function.h"
#include "xdec/il/register_file.h"
#include "xdec/pass/manager.h"
#include "xdec/pass/registry.h"
#include "xdec/passes/builtin.h"
#include "xdec/passes/local_simplify.h"
#include "xdec/passes/ssa_optimize.h"

namespace xdec::cli::js {
namespace {

// ============================================================================
// 2. xdec.simplifyExpr(exprStr, opts?) — General Algebra / Poly2 / KnownBits
// ============================================================================

class SimpleExprParser {
 public:
  SimpleExprParser(std::string_view src, xdec::il::Function& fn, xdec::il::BlockId blk,
                   xdec::il::RegisterFile& rf, unsigned bits, bool defaultUnsigned)
      : src_(src), fn_(fn), blk_(blk), rf_(rf), bits_(bits), defaultUnsigned_(defaultUnsigned) {}

  [[nodiscard]] std::optional<xdec::il::ExprId> parse() {
    auto e = parseTernary();
    skipWs();
    if (!e.has_value() || pos_ != src_.size()) {
      if (err_.empty()) err_ = std::format("unexpected trailing token at offset {}", pos_);
      return std::nullopt;
    }
    return e;
  }

  [[nodiscard]] const std::string& error() const noexcept { return err_; }
  [[nodiscard]] const std::vector<std::string>& varNames() const noexcept { return varOrder_; }

 private:
  void skipWs() noexcept {
    while (pos_ < src_.size() && std::isspace(static_cast<unsigned char>(src_[pos_])) != 0) {
      ++pos_;
    }
  }

  bool match(std::string_view tok) noexcept {
    skipWs();
    if (src_.substr(pos_).starts_with(tok)) {
      pos_ += tok.size();
      return true;
    }
    return false;
  }

  bool peek(std::string_view tok) noexcept {
    skipWs();
    return src_.substr(pos_).starts_with(tok);
  }

  xdec::il::Type intType() const noexcept { return xdec::il::Type::integer(bits_); }

  xdec::il::ExprId toInt(xdec::il::ExprId e) {
    if (fn_.expr(e).type.bits() == bits_) return e;
    if (fn_.expr(e).type.bits() < bits_) return fn_.cast(xdec::il::ExprOp::ZExt, intType(), e);
    return fn_.cast(xdec::il::ExprOp::Trunc, intType(), e);
  }

  xdec::il::ExprId toBool(xdec::il::ExprId e) {
    if (fn_.expr(e).type.bits() == 1) return e;
    return fn_.binary(xdec::il::ExprOp::CmpNe, e, fn_.constant(fn_.expr(e).type, 0));
  }

  std::optional<xdec::il::ExprId> parseTernary() {
    auto c = parseLogOr();
    if (!c) return std::nullopt;
    if (match("?")) {
      auto t = parseTernary();
      if (!t) return std::nullopt;
      if (!match(":")) {
        err_ = "expected ':' in ternary expression";
        return std::nullopt;
      }
      auto f = parseTernary();
      if (!f) return std::nullopt;
      return fn_.select(toBool(*c), toInt(*t), toInt(*f));
    }
    return c;
  }

  std::optional<xdec::il::ExprId> parseLogOr() {
    auto lhs = parseLogAnd();
    if (!lhs) return std::nullopt;
    while (match("||")) {
      auto rhs = parseLogAnd();
      if (!rhs) return std::nullopt;
      lhs = fn_.binary(xdec::il::ExprOp::Or, toBool(*lhs), toBool(*rhs));
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseLogAnd() {
    auto lhs = parseBitOr();
    if (!lhs) return std::nullopt;
    while (match("&&")) {
      auto rhs = parseBitOr();
      if (!rhs) return std::nullopt;
      lhs = fn_.binary(xdec::il::ExprOp::And, toBool(*lhs), toBool(*rhs));
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseBitOr() {
    auto lhs = parseBitXor();
    if (!lhs) return std::nullopt;
    while (true) {
      skipWs();
      if (pos_ < src_.size() && src_[pos_] == '|' &&
          (pos_ + 1 >= src_.size() || src_[pos_ + 1] != '|')) {
        ++pos_;
        auto rhs = parseBitXor();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::Or, toInt(*lhs), toInt(*rhs));
      } else {
        break;
      }
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseBitXor() {
    auto lhs = parseBitAnd();
    if (!lhs) return std::nullopt;
    while (match("^")) {
      auto rhs = parseBitAnd();
      if (!rhs) return std::nullopt;
      lhs = fn_.binary(xdec::il::ExprOp::Xor, toInt(*lhs), toInt(*rhs));
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseBitAnd() {
    auto lhs = parseEq();
    if (!lhs) return std::nullopt;
    while (true) {
      skipWs();
      if (pos_ < src_.size() && src_[pos_] == '&' &&
          (pos_ + 1 >= src_.size() || src_[pos_ + 1] != '&')) {
        ++pos_;
        auto rhs = parseEq();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::And, toInt(*lhs), toInt(*rhs));
      } else {
        break;
      }
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseEq() {
    auto lhs = parseRel();
    if (!lhs) return std::nullopt;
    while (true) {
      if (match("===") || match("==")) {
        auto rhs = parseRel();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpEq, toInt(*lhs), toInt(*rhs));
      } else if (match("!==") || match("!=")) {
        auto rhs = parseRel();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpNe, toInt(*lhs), toInt(*rhs));
      } else {
        break;
      }
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseRel() {
    auto lhs = parseShift();
    if (!lhs) return std::nullopt;
    while (true) {
      if (match("<=u")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpLeU, toInt(*lhs), toInt(*rhs));
      } else if (match("<u")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpLtU, toInt(*lhs), toInt(*rhs));
      } else if (match(">=u")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpLeU, toInt(*rhs), toInt(*lhs));
      } else if (match(">u")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpLtU, toInt(*rhs), toInt(*lhs));
      } else if (match("<=s")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpLeS, toInt(*lhs), toInt(*rhs));
      } else if (match("<s")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpLtS, toInt(*lhs), toInt(*rhs));
      } else if (match(">=s")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpLeS, toInt(*rhs), toInt(*lhs));
      } else if (match(">s")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::CmpLtS, toInt(*rhs), toInt(*lhs));
      } else if (match("<=")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(defaultUnsigned_ ? xdec::il::ExprOp::CmpLeU : xdec::il::ExprOp::CmpLeS,
                         toInt(*lhs), toInt(*rhs));
      } else if (match(">=")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(defaultUnsigned_ ? xdec::il::ExprOp::CmpLeU : xdec::il::ExprOp::CmpLeS,
                         toInt(*rhs), toInt(*lhs));
      } else if (!peek("<<") && match("<")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(defaultUnsigned_ ? xdec::il::ExprOp::CmpLtU : xdec::il::ExprOp::CmpLtS,
                         toInt(*lhs), toInt(*rhs));
      } else if (!peek(">>") && match(">")) {
        auto rhs = parseShift();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(defaultUnsigned_ ? xdec::il::ExprOp::CmpLtU : xdec::il::ExprOp::CmpLtS,
                         toInt(*rhs), toInt(*lhs));
      } else {
        break;
      }
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseShift() {
    auto lhs = parseAdd();
    if (!lhs) return std::nullopt;
    while (true) {
      if (match("<<")) {
        auto rhs = parseAdd();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::Shl, toInt(*lhs), toInt(*rhs));
      } else if (match(">>>")) {
        auto rhs = parseAdd();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::ShrU, toInt(*lhs), toInt(*rhs));
      } else if (match(">>")) {
        auto rhs = parseAdd();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::ShrS, toInt(*lhs), toInt(*rhs));
      } else {
        break;
      }
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseAdd() {
    auto lhs = parseMul();
    if (!lhs) return std::nullopt;
    while (true) {
      if (match("+")) {
        auto rhs = parseMul();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::Add, toInt(*lhs), toInt(*rhs));
      } else if (match("-")) {
        auto rhs = parseMul();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::Sub, toInt(*lhs), toInt(*rhs));
      } else {
        break;
      }
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseMul() {
    auto lhs = parseUnary();
    if (!lhs) return std::nullopt;
    while (true) {
      if (match("*")) {
        auto rhs = parseUnary();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::Mul, toInt(*lhs), toInt(*rhs));
      } else if (match("/u")) {
        auto rhs = parseUnary();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::DivU, toInt(*lhs), toInt(*rhs));
      } else if (match("%u")) {
        auto rhs = parseUnary();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(xdec::il::ExprOp::RemU, toInt(*lhs), toInt(*rhs));
      } else if (match("/")) {
        auto rhs = parseUnary();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(defaultUnsigned_ ? xdec::il::ExprOp::DivU : xdec::il::ExprOp::DivS,
                         toInt(*lhs), toInt(*rhs));
      } else if (match("%")) {
        auto rhs = parseUnary();
        if (!rhs) return std::nullopt;
        lhs = fn_.binary(defaultUnsigned_ ? xdec::il::ExprOp::RemU : xdec::il::ExprOp::RemS,
                         toInt(*lhs), toInt(*rhs));
      } else {
        break;
      }
    }
    return lhs;
  }

  std::optional<xdec::il::ExprId> parseUnary() {
    if (match("-")) {
      auto a = parseUnary();
      if (!a) return std::nullopt;
      return fn_.unary(xdec::il::ExprOp::Neg, toInt(*a));
    }
    if (match("~")) {
      auto a = parseUnary();
      if (!a) return std::nullopt;
      return fn_.unary(xdec::il::ExprOp::Not, toInt(*a));
    }
    if (match("!")) {
      auto a = parseUnary();
      if (!a) return std::nullopt;
      return fn_.binary(xdec::il::ExprOp::CmpEq, toBool(*a), fn_.boolean(false));
    }
    if (match("+")) {
      return parseUnary();
    }
    return parsePrimary();
  }

  std::optional<xdec::il::ExprId> parsePrimary() {
    skipWs();
    if (match("(")) {
      auto inner = parseTernary();
      if (!inner) return std::nullopt;
      if (!match(")")) {
        err_ = "expected ')'";
        return std::nullopt;
      }
      return inner;
    }
    if (pos_ >= src_.size()) {
      err_ = "unexpected end of expression";
      return std::nullopt;
    }
    const char c = src_[pos_];
    if (std::isdigit(static_cast<unsigned char>(c)) != 0) {
      std::size_t start = pos_;
      if (c == '0' && pos_ + 1 < src_.size() && (src_[pos_ + 1] == 'x' || src_[pos_ + 1] == 'X')) {
        pos_ += 2;
        const std::size_t hexStart = pos_;
        while (pos_ < src_.size() && std::isxdigit(static_cast<unsigned char>(src_[pos_])) != 0) {
          ++pos_;
        }
        if (pos_ == hexStart) {
          err_ = "invalid hex literal";
          return std::nullopt;
        }
        try {
          const uint64_t val =
              std::stoull(std::string{src_.substr(hexStart, pos_ - hexStart)}, nullptr, 16);
          if (bits_ < 64 && val >= (uint64_t{1} << bits_)) {
            err_ = std::format("hex literal {:#x} out of {}-bit range", val, bits_);
            return std::nullopt;
          }
          return fn_.constant(intType(), val);
        } catch (const std::exception&) {
          err_ = "hex literal out of 64-bit range";
          return std::nullopt;
        }
      }
      if (c == '0' && pos_ + 1 < src_.size() && (src_[pos_ + 1] == 'b' || src_[pos_ + 1] == 'B')) {
        pos_ += 2;
        const std::size_t binStart = pos_;
        uint64_t val = 0;
        unsigned count = 0;
        while (pos_ < src_.size() && (src_[pos_] == '0' || src_[pos_] == '1')) {
          if (++count > 64) {
            err_ = "binary literal out of 64-bit range";
            return std::nullopt;
          }
          val = (val << 1U) | static_cast<uint64_t>(src_[pos_] - '0');
          ++pos_;
        }
        if (pos_ == binStart) {
          err_ = "invalid binary literal";
          return std::nullopt;
        }
        if (bits_ < 64 && val >= (uint64_t{1} << bits_)) {
          err_ = std::format("binary literal {:#x} out of {}-bit range", val, bits_);
          return std::nullopt;
        }
        return fn_.constant(intType(), val);
      }
      while (pos_ < src_.size() && std::isdigit(static_cast<unsigned char>(src_[pos_])) != 0) {
        ++pos_;
      }
      try {
        const uint64_t val =
            std::stoull(std::string{src_.substr(start, pos_ - start)}, nullptr, 10);
        if (bits_ < 64 && val >= (uint64_t{1} << bits_)) {
          err_ = std::format("integer literal {} out of {}-bit range", val, bits_);
          return std::nullopt;
        }
        return fn_.constant(intType(), val);
      } catch (const std::exception&) {
        err_ = "integer literal out of 64-bit range";
        return std::nullopt;
      }
    }
    if (std::isalpha(static_cast<unsigned char>(c)) != 0 || c == '_' || c == '$') {
      std::size_t start = pos_;
      ++pos_;
      while (pos_ < src_.size() &&
             (std::isalnum(static_cast<unsigned char>(src_[pos_])) != 0 || src_[pos_] == '_' ||
              src_[pos_] == '$')) {
        ++pos_;
      }
      const std::string ident{src_.substr(start, pos_ - start)};
      if (ident == "true") return fn_.boolean(true);
      if (ident == "false") return fn_.boolean(false);

      auto it = varMap_.find(ident);
      if (it == varMap_.end()) {
        const xdec::il::RegId rid = rf_.add(ident, bits_, xdec::il::RegClass::General);
        const xdec::il::ValueId vid = fn_.appendReadReg(blk_, 0x1000, rid);
        const xdec::il::ExprId eid = fn_.valueRef(vid);
        varMap_.emplace(ident, eid);
        varOrder_.push_back(ident);
        return eid;
      }
      return it->second;
    }
    err_ = std::format("unexpected character '{}' at offset {}", c, pos_);
    return std::nullopt;
  }

  std::string_view src_;
  std::size_t pos_ = 0;
  xdec::il::Function& fn_;
  xdec::il::BlockId blk_;
  xdec::il::RegisterFile& rf_;
  unsigned bits_ = 32;
  bool defaultUnsigned_ = false;
  std::string err_;
  std::unordered_map<std::string, xdec::il::ExprId> varMap_;
  std::vector<std::string> varOrder_;
};

[[nodiscard]] int64_t signExtendValue(uint64_t val, unsigned bits) noexcept {
  if (bits == 0 || bits >= 64) return static_cast<int64_t>(val);
  const uint64_t signBit = uint64_t{1} << (bits - 1);
  const uint64_t mask = (uint64_t{1} << bits) - 1;
  const uint64_t v = val & mask;
  return (v & signBit) != 0 ? static_cast<int64_t>(v | ~mask) : static_cast<int64_t>(v);
}

[[nodiscard]] std::string formatConstAsJs(uint64_t imm, unsigned bits, bool signedConst) {
  if (bits == 1) return (imm != 0) ? "true" : "false";
  if (signedConst) {
    const int64_t sv = signExtendValue(imm, bits);
    if (sv < 0) {
      const uint64_t mag = static_cast<uint64_t>(-(sv + 1)) + 1;
      if (mag <= 100000) return std::format("-{}", mag);
      return std::format("-0x{:x}", mag);
    }
    if (sv <= 100000) return std::to_string(sv);
    return std::format("0x{:x}", static_cast<uint64_t>(sv));
  }
  if (imm <= 9) return std::to_string(imm);
  return std::format("0x{:x}", imm);
}

[[nodiscard]] std::string formatExprAsJs(const xdec::il::Function& fn, xdec::il::ExprId id,
                                         bool signedConst = false) {
  const auto& e = fn.expr(id);
  auto bin = [&](std::string_view op) {
    return std::format("({} {} {})", formatExprAsJs(fn, e.operands[0], signedConst), op,
                       formatExprAsJs(fn, e.operands[1], signedConst));
  };
  switch (e.op) {
    case xdec::il::ExprOp::Const:
      return formatConstAsJs(e.immediate, e.type.bits(), signedConst);
    case xdec::il::ExprOp::EntryReg:
      return std::string{fn.registers().nameOf(xdec::il::RegId{static_cast<uint32_t>(e.immediate)})};
    case xdec::il::ExprOp::Value: {
      const auto vid = xdec::il::ValueId{static_cast<uint32_t>(e.immediate)};
      for (const xdec::il::BlockId bid : fn.blockHandles()) {
        for (const xdec::il::OpId oid : fn.block(bid).ops) {
          const auto& op = fn.op(oid);
          if (op.result == vid && op.code == xdec::il::OpCode::ReadReg) {
            return std::string{fn.registers().nameOf(op.reg())};
          }
        }
      }
      return std::format("v{}", e.immediate);
    }
    case xdec::il::ExprOp::Neg:
      return std::format("(-{})", formatExprAsJs(fn, e.operands[0], signedConst));
    case xdec::il::ExprOp::Not:
      return std::format("(~{})", formatExprAsJs(fn, e.operands[0], signedConst));
    case xdec::il::ExprOp::Add: {
      if (signedConst) {
        const auto& rhs = fn.expr(e.operands[1]);
        if (rhs.op == xdec::il::ExprOp::Const) {
          const int64_t sv = signExtendValue(rhs.immediate, rhs.type.bits());
          if (sv < 0) {
            const uint64_t mag = static_cast<uint64_t>(-(sv + 1)) + 1;
            const std::string magStr =
                mag <= 100000 ? std::to_string(mag) : std::format("0x{:x}", mag);
            return std::format("({} - {})", formatExprAsJs(fn, e.operands[0], signedConst), magStr);
          }
        }
      }
      return bin("+");
    }
    case xdec::il::ExprOp::Sub: return bin("-");
    case xdec::il::ExprOp::Mul: return bin("*");
    case xdec::il::ExprOp::DivU: return bin("/u");
    case xdec::il::ExprOp::DivS: return bin("/");
    case xdec::il::ExprOp::RemU: return bin("%u");
    case xdec::il::ExprOp::RemS: return bin("%");
    case xdec::il::ExprOp::And: return bin("&");
    case xdec::il::ExprOp::Or: return bin("|");
    case xdec::il::ExprOp::Xor: return bin("^");
    case xdec::il::ExprOp::Shl: return bin("<<");
    case xdec::il::ExprOp::ShrU: return bin(">>>");
    case xdec::il::ExprOp::ShrS: return bin(">>");
    case xdec::il::ExprOp::CmpEq: return bin("==");
    case xdec::il::ExprOp::CmpNe: return bin("!=");
    case xdec::il::ExprOp::CmpLtU: return bin("<u");
    case xdec::il::ExprOp::CmpLeU: return bin("<=u");
    case xdec::il::ExprOp::CmpLtS: return bin("<");
    case xdec::il::ExprOp::CmpLeS: return bin("<=");
    case xdec::il::ExprOp::ZExt:
    case xdec::il::ExprOp::SExt:
    case xdec::il::ExprOp::Trunc:
      return formatExprAsJs(fn, e.operands[0], signedConst);
    case xdec::il::ExprOp::Select:
      return std::format("({} ? {} : {})", formatExprAsJs(fn, e.operands[0], signedConst),
                         formatExprAsJs(fn, e.operands[1], signedConst),
                         formatExprAsJs(fn, e.operands[2], signedConst));
    default:
      return std::string{"<expr>"};
  }
}

JSValue simplifyOneExprToJs(JSContext* ctx, const std::string& exprStr, unsigned bits,
                            bool defaultUnsigned, bool signedConst,
                            const xdec::pass::Registry& reg, xdec::pass::Pass* ssaOptPass,
                            bool throwOnParseError) {
  auto rf = std::make_shared<xdec::il::RegisterFile>();
  const xdec::il::RegId retReg = rf->add("__ret", bits, xdec::il::RegClass::General);
  xdec::il::Function fn{xdec::Arch::Unknown, rf, 0x1000};
  const xdec::il::BlockId blk = fn.createBlock(0x1000);
  fn.setEntryBlock(blk);

  SimpleExprParser parser{exprStr, fn, blk, *rf, bits, defaultUnsigned};
  auto parsed = parser.parse();
  if (!parsed) {
    if (throwOnParseError) {
      return throwError(ctx, std::format("simplifyExpr parse error: {}", parser.error()));
    }
    JSValue errObj = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, errObj, "simplified", makeString(ctx, exprStr));
    JS_SetPropertyStr(ctx, errObj, "is_const", JS_NewBool(ctx, false));
    JS_SetPropertyStr(ctx, errObj, "value", JS_NULL);
    JS_SetPropertyStr(ctx, errObj, "changed", JS_NewBool(ctx, false));
    JS_SetPropertyStr(ctx, errObj, "error", makeString(ctx, parser.error()));
    JS_SetPropertyStr(ctx, errObj, "vars", JS_NewArray(ctx));
    return errObj;
  }

  xdec::il::ExprId finalExpr = *parsed;
  const bool wasBool = (fn.expr(finalExpr).type.bits() == 1);
  if (wasBool) {
    finalExpr = fn.cast(xdec::il::ExprOp::ZExt, xdec::il::Type::integer(bits), finalExpr);
  }
  fn.appendWriteReg(blk, 0x1004, retReg, finalExpr);
  fn.appendReturn(blk, 0x1008);
  fn.rebuildEdges();

  std::vector<xdec::il::BlockId> allBlocks{blk};
  xdec::passes::simplifyLocalBlocks(fn, allBlocks);

  xdec::pass::Manager mgr;
  xdec::analysis::AbiSpec abi;
  abi.intRetRegs.push_back(retReg);
  mgr.setAbi(&abi);
  (void)mgr.runTo(fn, reg, xdec::il::Maturity::Ssa);
  xdec::pass::Pass* optPipe[1] = {ssaOptPass};
  (void)mgr.run(fn, optPipe);

  xdec::il::ExprId outExpr = finalExpr;
  for (const xdec::il::OpId oid : fn.block(blk).ops) {
    const auto& op = fn.op(oid);
    const auto ops = fn.operands(op);
    if (op.code == xdec::il::OpCode::Return && !ops.empty()) {
      outExpr = ops[0];
    } else if (op.code == xdec::il::OpCode::WriteReg && op.reg() == retReg && !ops.empty()) {
      outExpr = ops[0];
    }
  }

  if (wasBool && fn.expr(outExpr).op == xdec::il::ExprOp::ZExt) {
    outExpr = fn.expr(outExpr).operands[0];
  }

  std::string simplified = formatExprAsJs(fn, outExpr, signedConst);
  if (simplified.size() >= 2 && simplified.front() == '(' && simplified.back() == ')') {
    int depth = 0;
    bool wrapsAll = true;
    for (std::size_t i = 0; i + 1 < simplified.size(); ++i) {
      if (simplified[i] == '(') ++depth;
      else if (simplified[i] == ')') --depth;
      if (depth == 0) {
        wrapsAll = false;
        break;
      }
    }
    if (wrapsAll) simplified = simplified.substr(1, simplified.size() - 2);
  }

  uint64_t constVal = 0;
  const bool isConst = fn.asConstant(outExpr, constVal);

  JSValue res = JS_NewObject(ctx);
  JS_SetPropertyStr(ctx, res, "simplified", makeString(ctx, simplified));
  JS_SetPropertyStr(ctx, res, "is_const", JS_NewBool(ctx, isConst));
  if (isConst) {
    if (wasBool) {
      JS_SetPropertyStr(ctx, res, "value", JS_NewBool(ctx, constVal != 0));
    } else if (signedConst) {
      JS_SetPropertyStr(ctx, res, "value", JS_NewInt64(ctx, signExtendValue(constVal, bits)));
    } else {
      JS_SetPropertyStr(ctx, res, "value", fromUint64Addr(ctx, constVal));
    }
  } else {
    JS_SetPropertyStr(ctx, res, "value", JS_NULL);
  }
  JS_SetPropertyStr(ctx, res, "changed", JS_NewBool(ctx, simplified != exprStr));

  JSValue varsArr = JS_NewArray(ctx);
  for (std::size_t i = 0; i < parser.varNames().size(); ++i) {
    JS_SetPropertyUint32(ctx, varsArr, static_cast<uint32_t>(i),
                         makeString(ctx, parser.varNames()[i]));
  }
  JS_SetPropertyStr(ctx, res, "vars", varsArr);
  return res;
}

void parseSimplifyOpts(JSContext* ctx, JSValueConst optVal, unsigned& bits,
                       bool& defaultUnsigned, bool& signedConst) {
  if (!JS_IsObject(optVal) || JS_IsNull(optVal)) return;
  JSValue b = JS_GetPropertyStr(ctx, optVal, "bits");
  if (!JS_IsUndefined(b)) {
    uint64_t v = 0;
    if (toUint64(ctx, b, v) && (v == 8 || v == 16 || v == 32 || v == 64)) {
      bits = static_cast<unsigned>(v);
    }
  }
  JS_FreeValue(ctx, b);
  JSValue u = JS_GetPropertyStr(ctx, optVal, "unsigned");
  if (!JS_IsUndefined(u)) defaultUnsigned = JS_ToBool(ctx, u) > 0;
  JS_FreeValue(ctx, u);
  JSValue sc = JS_GetPropertyStr(ctx, optVal, "signed_const");
  if (!JS_IsUndefined(sc)) signedConst = JS_ToBool(ctx, sc) > 0;
  JS_FreeValue(ctx, sc);
}

JSValue jsSimplifyExpr(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  if (argc < 1 || !JS_IsString(argv[0])) {
    return throwError(ctx, "simplifyExpr(exprStr, opts?) requires a string expression");
  }
  const std::string exprStr = toStdString(ctx, argv[0]);
  unsigned bits = 32;
  bool defaultUnsigned = false;
  bool signedConst = false;
  if (argc >= 2) parseSimplifyOpts(ctx, argv[1], bits, defaultUnsigned, signedConst);

  xdec::pass::Registry reg;
  xdec::passes::registerBuiltinPasses(reg);
  auto ssaOpt = xdec::passes::makeSsaOptimizePass();
  return simplifyOneExprToJs(ctx, exprStr, bits, defaultUnsigned, signedConst, reg, ssaOpt.get(),
                             true);
}

JSValue jsSimplifyExprBatch(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  if (argc < 1 || !JS_IsArray(argv[0])) {
    return throwError(ctx, "simplifyExprBatch(exprs, opts?) requires an array of strings");
  }
  unsigned bits = 32;
  bool defaultUnsigned = false;
  bool signedConst = false;
  if (argc >= 2) parseSimplifyOpts(ctx, argv[1], bits, defaultUnsigned, signedConst);

  JSValue lenVal = JS_GetPropertyStr(ctx, argv[0], "length");
  uint64_t len = 0;
  (void)toUint64(ctx, lenVal, len);
  JS_FreeValue(ctx, lenVal);

  xdec::pass::Registry reg;
  xdec::passes::registerBuiltinPasses(reg);
  auto ssaOpt = xdec::passes::makeSsaOptimizePass();

  JSValue out = JS_NewArray(ctx);
  for (uint64_t i = 0; i < len; ++i) {
    JSValue item = JS_GetPropertyUint32(ctx, argv[0], static_cast<uint32_t>(i));
    std::string exprStr = JS_IsString(item) ? toStdString(ctx, item) : std::string{};
    JS_FreeValue(ctx, item);
    JSValue r = simplifyOneExprToJs(ctx, exprStr, bits, defaultUnsigned, signedConst, reg,
                                    ssaOpt.get(), false);
    JS_SetPropertyUint32(ctx, out, static_cast<uint32_t>(i), r);
  }
  return out;
}

class AlgebraBindingModule final : public IJsBindingModule {
 public:
  std::string_view name() const noexcept override { return "algebra"; }
  void registerInto(JSContext* ctx, JSValue xdecObj) override {
    JS_SetPropertyStr(ctx, xdecObj, "simplifyExpr",
                      JS_NewCFunction(ctx, jsSimplifyExpr, "simplifyExpr", 2));
    JS_SetPropertyStr(ctx, xdecObj, "simplifyExprBatch",
                      JS_NewCFunction(ctx, jsSimplifyExprBatch, "simplifyExprBatch", 2));
  }
};

}  // namespace

std::unique_ptr<IJsBindingModule> makeAlgebraBindingModule() {
  return std::make_unique<AlgebraBindingModule>();
}

}  // namespace xdec::cli::js
