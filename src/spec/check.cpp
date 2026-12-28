// Spec DSL semantic checker: builtin registry, declaration checking, decoder builder & public entry points.
#include "check_internal.h"

#include <algorithm>
#include <format>
#include <limits>
#include <unordered_map>
#include <unordered_set>

namespace xdec::spec {

namespace check_detail {


const BuiltinInfo& builtinInfo(Builtin builtin) {
  static constexpr BuiltinInfo kTable[] = {
#define XDEC_SPEC_BUILTIN_INFO(name, text, minArity, maxArity) {text, minArity, maxArity},
      XDEC_SPEC_BUILTINS(XDEC_SPEC_BUILTIN_INFO)
#undef XDEC_SPEC_BUILTIN_INFO
  };
  return kTable[static_cast<std::size_t>(builtin)];
}

bool lookupBuiltin(std::string_view name, Builtin& out) {
  static const std::unordered_map<std::string_view, Builtin> kByName = [] {
    std::unordered_map<std::string_view, Builtin> map;
    for (unsigned index = 0; index < static_cast<unsigned>(Builtin::Count); ++index) {
      map.emplace(builtinInfo(static_cast<Builtin>(index)).text, static_cast<Builtin>(index));
    }
    return map;
  }();
  const auto it = kByName.find(name);
  if (it == kByName.end()) {
    return false;
  }
  out = it->second;
  return true;
}

const std::vector<std::string>& allBuiltinNames() {
  static const std::vector<std::string> kNames = [] {
    std::vector<std::string> out;
    out.reserve(static_cast<std::size_t>(Builtin::Count));
    for (std::size_t i = 0; i < static_cast<std::size_t>(Builtin::Count); ++i) {
      out.emplace_back(builtinInfo(static_cast<Builtin>(i)).text);
    }
    return out;
  }();
  return kNames;
}

il::RegClass toRegClass(RegRole role) {
  switch (role) {
    case RegRole::General:
      return il::RegClass::General;
    case RegRole::Float:
      return il::RegClass::Float;
    case RegRole::Vector:
      return il::RegClass::Vector;
    case RegRole::Flags:
      return il::RegClass::Flags;
    case RegRole::StackPointer:
      return il::RegClass::StackPointer;
    case RegRole::ProgramCounter:
      return il::RegClass::ProgramCounter;
    case RegRole::Special:
      return il::RegClass::Special;
  }
  return il::RegClass::Special;
}

CheckResult Checker::run() {
  buildRegisters();
  collectFunctions();
  checkForRecursion();
  for (const FnDecl& function : module_.functions) {
    checkFunction(function);
  }
  for (std::size_t index = 0; index < module_.instructions.size(); ++index) {
    checkInstruction(static_cast<uint32_t>(index), module_.instructions[index]);
  }
  buildDecoder();
  return CheckResult{std::move(checked_), std::move(report_)};
}

// -- diagnostics ----------------------------------------------------------

void Checker::error(SourceLoc loc, std::string message) {
  report_.errors.push_back(Diag{DiagCode::ParseError, std::move(message)}.note(
      std::format("{}:{}", module_.sourceName, loc.toString())));
}

void Checker::warn(SourceLoc loc, std::string message) {
  report_.warnings.push_back(Diag{DiagCode::ParseError, std::move(message)}.note(
      std::format("{}:{}", module_.sourceName, loc.toString())));
}

[[nodiscard]] std::string Checker::describe(const SemType& type) const {
  switch (type.kind) {
    case SemKind::Int:
      return "int";
    case SemKind::Bits:
      return std::format("bits({})", syms_.toString(type.width));
    case SemKind::Float:
      return std::format("float({})", syms_.toString(type.width));
    case SemKind::Flags:
      return "flags";
    case SemKind::Void:
      return "void";
    case SemKind::Str:
      return "string";
    case SemKind::Error:
      return "<error>";
  }
  return "?";
}

// -- registers ------------------------------------------------------------

void Checker::buildRegisters() {
  std::unordered_set<std::string> names;
  const auto claim = [&](SourceLoc loc, const std::string& name) {
    if (!names.insert(name).second) {
      error(loc, std::format("register name '{}' is declared more than once", name));
      return false;
    }
    return true;
  };

  for (const RegFileDecl& file : module_.arch.regFiles) {
    RegFileBinding binding;
    binding.name = file.name;
    binding.count = file.count;
    binding.bits = file.bits;
    binding.role = toRegClass(file.role);

    for (unsigned index = 0; index < file.count; ++index) {
      const bool isZero = file.zeroIndex.has_value() && *file.zeroIndex == index;
      const std::string name =
          isZero ? file.zeroName : std::format("{}{}", file.prefix, index);
      (void)claim(file.loc, name);
      const il::RegId id = checked_->registers.add(
          name, file.bits, isZero ? il::RegClass::Zero : toRegClass(file.role));
      if (index == 0) {
        binding.base = id;
      }
    }

    for (const RegViewDecl& view : file.views) {
      if (file.zeroIndex.has_value() && view.zeroName.empty()) {
        error(view.loc,
              std::format("regfile '{}' declares a zero register, so view '{}' must name its "
                          "own view of it with `zero \"...\"`",
                          file.name, view.name));
      }
      il::RegId viewBase;
      for (unsigned index = 0; index < file.count; ++index) {
        const bool isZero = file.zeroIndex.has_value() && *file.zeroIndex == index;
        const std::string name = isZero && !view.zeroName.empty()
                                     ? view.zeroName
                                     : std::format("{}{}", view.prefix, index);
        (void)claim(view.loc, name);
        const il::RegId parent{binding.base.index() + index};
        const il::RegId id = checked_->registers.addSubRegister(name, parent, view.offset,
                                                               view.bits, view.zeroExtends);
        if (index == 0) {
          viewBase = id;
        }
      }
      binding.viewBase.push_back(viewBase);
      binding.viewBits.push_back(view.bits);
      binding.viewNames.push_back(view.name);
    }

    if (checked_->findRegFile(file.name) != nullptr) {
      error(file.loc, std::format("register file '{}' is declared more than once", file.name));
    }
    checked_->regFiles.push_back(std::move(binding));
  }

  for (const RegDecl& reg : module_.arch.regs) {
    (void)claim(reg.loc, reg.name);
    if (reg.role == RegRole::Flags && reg.bits != 0) {
      error(reg.loc, "a flags register carries the IL flags type and has no width");
    }
    const il::RegId id =
        checked_->registers.add(reg.name, reg.bits, toRegClass(reg.role));
    if (!checked_->namedRegs.emplace(reg.name, id).second) {
      error(reg.loc, std::format("register '{}' is declared more than once", reg.name));
    }
  }
}

// -- functions ------------------------------------------------------------

void Checker::collectFunctions() {
  for (const FnDecl& function : module_.functions) {
    if (Builtin builtin = Builtin::Count; lookupBuiltin(function.name, builtin)) {
      error(function.loc,
            std::format("'{}' is a builtin and cannot be redefined", function.name));
      continue;
    }
    if (!functions_.emplace(function.name, &function).second) {
      error(function.loc, std::format("function '{}' is declared more than once",
                                      function.name));
    }
  }
}

/// A recursive helper could not terminate during elaboration: there is no loop
/// construct and no bound on the recursion, so a spec that recurses would hang
/// the lifter on some instruction rather than fail visibly.
void Checker::checkForRecursion() {
  std::unordered_map<std::string, unsigned> state;  // 0 unvisited, 1 open, 2 done
  for (const FnDecl& function : module_.functions) {
    if (state[function.name] == 0) {
      visitForRecursion(function, state);
    }
  }
}

void Checker::visitForRecursion(const FnDecl& function, std::unordered_map<std::string, unsigned>& state) {
  state[function.name] = 1;
  std::vector<std::string> callees;
  for (const StmtPtr& statement : function.body) {
    collectCalls(statement.get(), callees);
  }
  for (const std::string& callee : callees) {
    const auto it = functions_.find(callee);
    if (it == functions_.end()) {
      continue;
    }
    const unsigned calleeState = state[callee];
    if (calleeState == 1) {
      error(function.loc,
            std::format("function '{}' takes part in a call cycle through '{}'; the DSL has "
                        "no loops, so recursion could not terminate",
                        function.name, callee));
      continue;
    }
    if (calleeState == 0) {
      visitForRecursion(*it->second, state);
    }
  }
  state[function.name] = 2;
}

void Checker::collectCalls(const Stmt* statement, std::vector<std::string>& out) {
  if (statement == nullptr) {
    return;
  }
  collectCalls(statement->target.get(), out);
  collectCalls(statement->value.get(), out);
  for (const StmtPtr& nested : statement->thenBody) {
    collectCalls(nested.get(), out);
  }
  for (const StmtPtr& nested : statement->elseBody) {
    collectCalls(nested.get(), out);
  }
}

void Checker::collectCalls(const Expr* expr, std::vector<std::string>& out) {
  if (expr == nullptr) {
    return;
  }
  if (expr->kind == ExprKind::Call) {
    out.push_back(expr->name);
  }
  for (const ExprPtr& arg : expr->args) {
    collectCalls(arg.get(), out);
  }
}

void Checker::checkFunction(const FnDecl& function) {
  Env env;
  std::unordered_set<std::string> paramNames;
  for (const ParamDecl& param : function.params) {
    if (!paramNames.insert(param.name).second) {
      error(param.loc, std::format("parameter '{}' is declared more than once", param.name));
    }
    // Parameters become fresh symbols so that the body is checked once,
    // generically, rather than per call site. The name is qualified because
    // symbols are shared across the whole module.
    const std::string symbolName = std::format("{}.{}", function.name, param.name);
    const SemType type = evalType(param.type, env);
    Binding binding;
    binding.type = type;
    if (type.kind == SemKind::Int) {
      binding.value = syms_.symbol(symbolName);
      binding.hasRange = param.type.hasRange;
      binding.rangeLow = param.type.rangeLow;
      binding.rangeHigh = param.type.rangeHigh;
    }
    env[param.name] = binding;
  }

  currentFunction_ = &function;
  currentReturn_ = &function.result;
  checkBody(function.body, env);
  currentFunction_ = nullptr;
  currentReturn_ = nullptr;

  const bool wantsValue = function.result.kind != TypeKind::Void;
  if (wantsValue && !bodyAlwaysReturns(function.body)) {
    error(function.loc,
          std::format("function '{}' can fall off its end without returning a value",
                      function.name));
  }
}

[[nodiscard]] bool Checker::bodyAlwaysReturns(const std::vector<StmtPtr>& body) {
  for (const StmtPtr& statement : body) {
    if (statement->kind == StmtKind::Return) {
      return true;
    }
    if (statement->kind == StmtKind::If && !statement->elseBody.empty() &&
        bodyAlwaysReturns(statement->thenBody) && bodyAlwaysReturns(statement->elseBody)) {
      return true;
    }
  }
  return false;
}

// -- instructions ---------------------------------------------------------

void Checker::checkInstruction(uint32_t index, const InsnDecl& insn) {
  CheckedInsn record;
  record.index = index;
  record.name = insn.name;

  if (!insnNames_.insert(insn.name).second) {
    error(insn.loc, std::format("instruction '{}' is declared more than once", insn.name));
  }

  const bool mixed16Allowed =
      (module_.arch.arch == Arch::RiscV32 || module_.arch.arch == Arch::RiscV64 ||
       module_.arch.arch == Arch::Thumb) &&
      module_.arch.insnWidth == 32 && insn.encoding.width == 16;
  if (insn.encoding.width != module_.arch.insnWidth && !mixed16Allowed) {
    error(insn.encoding.loc,
          std::format("encoding is {} bits but the architecture's instructions are {} bits",
                      insn.encoding.width, module_.arch.insnWidth));
  }

  Env env;
  fieldBits_.clear();

  // Fields are written most significant first, matching how manuals draw them.
  unsigned offset = insn.encoding.width;
  std::unordered_set<std::string> fieldNames;
  for (const EncodingItem& item : insn.encoding.items) {
    offset -= item.bits;
    if (item.isLiteral || item.isWildcard) {
      continue;
    }
    if (!fieldNames.insert(item.field).second) {
      error(item.loc,
            std::format("field '{}' appears twice in one encoding; give the halves distinct "
                        "names and combine them in the semantics",
                        item.field));
      continue;
    }
    if (reservedNames().contains(item.field)) {
      error(item.loc, std::format("'{}' is a reserved name", item.field));
      continue;
    }
    record.fields.push_back(FieldBinding{item.field, offset, item.bits});
    Binding binding;
    binding.type = SemType::integer();
    binding.value = syms_.symbol(item.field);
    // A field's width is its range, which is what lets `if sf == 1` prove that
    // sf is 0 in the else branch.
    binding.hasRange = true;
    binding.rangeLow = 0;
    binding.rangeHigh = lowMask(item.bits);
    env[item.field] = binding;
    fieldBits_[item.field] = item.bits;
  }

  // The instruction's own address and length, which is what a pc-relative
  // branch target is computed from.
  env["insn_pc"] = Binding{SemType::integer(), syms_.symbol("insn_pc")};
  env["insn_len"] = Binding{SemType::integer(),
                            syms_.constant(insn.encoding.width / 8)};
  env["opcode"] = Binding{SemType::integer(), syms_.symbol("opcode")};

  for (const ExprPtr& condition : insn.requires_) {
    const SemType type = checkExpr(*condition, env);
    if (!type.isError() && type.kind != SemKind::Int) {
      error(condition->loc,
            std::format("a require clause must be a compile-time condition but is {}",
                        describe(type)));
    }
  }

  if (insn.asmTemplate.has_value()) {
    checkAsmTemplate(*insn.asmTemplate, env);
  }

  currentFunction_ = nullptr;
  currentReturn_ = nullptr;
  checkBody(insn.semantics, env);

  EncodingPattern pattern;
  pattern.instruction = index;
  pattern.name = insn.name;
  pattern.mask = insn.encoding.mask;
  pattern.value = insn.encoding.value;
  pattern.priority = insn.priority;
  pattern.hasGuards = !insn.requires_.empty();
  checked_->patterns.push_back(std::move(pattern));
  checked_->instructions.push_back(std::move(record));
}

void Checker::checkAsmTemplate(const AsmTemplate& tmpl, Env& env) {
  for (const AsmPiecePtr& piece : tmpl.pieces) {
    checkAsmPiece(*piece, env);
  }
}

void Checker::checkAsmPiece(const AsmPiece& piece, Env& env) {
  switch (piece.kind) {
    case AsmPieceKind::Text:
      break;
    case AsmPieceKind::Substitution: {
      const SemType type = checkExpr(*piece.value, env);
      if (!type.isError() && type.kind != SemKind::Int) {
        error(piece.loc,
              std::format("an asm substitution must be a compile-time integer but is {}",
                          describe(type)));
      }
      if (piece.styleArgument != nullptr) {
        const SemType argument = checkExpr(*piece.styleArgument, env);
        if (!argument.isError() && argument.kind != SemKind::Int) {
          error(piece.loc, "an asm style argument must be a compile-time integer");
        }
      }
      if (!piece.style.empty() && !asmStyles().contains(piece.style)) {
        error(piece.loc, std::format("unknown asm style '{}'", piece.style));
      }
      break;
    }
    case AsmPieceKind::OptionalGroup:
      for (const AsmPiecePtr& nested : piece.group) {
        checkAsmPiece(*nested, env);
      }
      break;
  }
}

// -- statements -----------------------------------------------------------

void Checker::requirePointerWidth(SourceLoc loc, const SemType& type, std::string_view what) {
  uint64_t width = 0;
  if (!syms_.asConstant(type.width, width)) {
    return;
  }
  if (width != module_.arch.pointerBits) {
    error(loc, std::format("{} must be {} bits on this architecture but is {}", what,
                           module_.arch.pointerBits, width));
  }
}

// -- decoder --------------------------------------------------------------

void Checker::buildDecoder() {
  const OverlapReport overlaps = findOverlaps(checked_->patterns);
  for (const OverlapReport::Conflict& conflict : overlaps.conflicts) {
    const InsnDecl& first = module_.instructions[conflict.first];
    const InsnDecl& second = module_.instructions[conflict.second];
    error(second.loc,
          std::format("encodings of '{}' and '{}' both match 0x{:x}; neither is more "
                      "specific, so add a `require` clause or an explicit `priority`",
                      first.name, second.name, conflict.witness));
  }
  checked_->decoder = buildDecisionTree(checked_->patterns, module_.arch.insnWidth);
}

// -- shared name sets -----------------------------------------------------

const std::unordered_set<std::string>& Checker::reservedNames() {
  static const std::unordered_set<std::string> kNames = {"insn_pc", "insn_len", "opcode"};
  return kNames;
}

const std::unordered_set<std::string>& Checker::asmStyles() {
  static const std::unordered_set<std::string> kStyles = {"reg",   "regsp", "vreg",  "hex",
                                                          "dec",   "cond",  "label", "shift",
                                                          "extend"};
  return kStyles;
}


}  // namespace check_detail

std::string CheckReport::format() const {
  std::string text;
  for (const Diag& diag : errors) {
    text += std::format("error: {}\n", diag.format());
  }
  for (const Diag& diag : warnings) {
    text += std::format("warning: {}\n", diag.format());
  }
  if (text.empty()) {
    text = "ok\n";
  }
  return text;
}

const RegFileBinding* CheckedModule::findRegFile(std::string_view name) const {
  for (const RegFileBinding& file : regFiles) {
    if (file.name == name) {
      return &file;
    }
  }
  return nullptr;
}

const CheckedInsn* CheckedModule::findInsn(std::string_view name) const {
  for (const CheckedInsn& insn : instructions) {
    if (insn.name == name) {
      return &insn;
    }
  }
  return nullptr;
}

CheckResult check(const Module& module) {
  check_detail::Checker checker{module};
  return checker.run();
}

Result<std::unique_ptr<CheckedModule>> checkOrFail(const Module& module) {
  CheckResult result = check(module);
  if (result.report.ok()) {
    return std::move(result.module);
  }
  Diag diag{DiagCode::ParseError,
            std::format("spec '{}' has {} error(s)", module.sourceName,
                        result.report.errors.size())};
  for (const Diag& entry : result.report.errors) {
    diag.note(entry.format());
  }
  return err(std::move(diag));
}


const std::vector<std::string>& builtinNames() {
  return check_detail::allBuiltinNames();
}

}  // namespace xdec::spec
