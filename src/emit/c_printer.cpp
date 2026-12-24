// printFunction: assembles what the expression and statement stages produced.
//
// The body is printed first, because printing it is what discovers which
// callees, entry values, helpers and register variables the preamble and the
// declarations have to introduce.
#include "xdec/emit/c_printer.h"

#include <algorithm>
#include <cctype>
#include <format>
#include <map>
#include <optional>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include "ast_lower.h"
#include "backend_c.h"
#include "backend_objc.h"
#include "c_context.h"
#include "c_expr.h"
#include "c_helpers.h"
#include "hl_simplify.h"
#include "xdec/obs/span.h"

namespace xdec::emit {

namespace {

class Assembler {
 public:
  Assembler(const il::Function& function, const analysis::VariableTable& variables,
            const analysis::StackFrame& frame, const StructuredFunction& structured,
            const COptions& options)
      : ctx_(function, variables, frame, structured, options), expressions_(ctx_) {}

  PrintResult run() {
    nameResultTemps();
    ctx_.hlTypes.declareVariables();
    HlFunction hl;
    const std::string body = [&] {
      XDEC_SPAN(span, "emit", "statements");
      hl = lowerToHlAst(ctx_, expressions_);
      hl.name = name();
      hl.language = ctx_.options.language;
      for (const auto& transform : ctx_.options.hlTransforms) {
        if (transform) {
          transform(ctx_.function, hl);
        }
      }
      // Build exact C declaration type map for plain scalar/pointer temps
      // (excluding header-typed temps) so `cleanupHlTemps` can strip dead call
      // results and coalesce disjoint lifetimes strictly within each type.
      std::unordered_map<std::string, std::string> plainTempTypes;
      for (const analysis::Variable& temp : ctx_.variables.temps()) {
        plainTempTypes.emplace(temp.name, temp.type.format());
      }
      for (const auto& [valueIndex, temp] : ctx_.tempNames) {
        if (!ctx_.typeOfValue(il::ValueId{valueIndex}).valid()) {
          plainTempTypes.emplace(
              temp, analysis::CType::of(ctx_.function.value(il::ValueId{valueIndex}).type).format());
        }
      }
      cleanupHlTemps(hl, plainTempTypes);
      return ctx_.options.language == EmitLanguage::Objc
                 ? renderObjcBody(*hl.body, 1)
                 : renderCBody(*hl.body, 1);
    }();
    // Declarations before the preamble: naming a register variable is what
    // introduces the entry extern the preamble has to declare. The signature
    // comes before it for the same reason -- an imported parameter type is a
    // type the preamble then has to define.
    XDEC_SPAN(declSpan, "emit", "declarations");
    const std::unordered_set<std::string_view> usedIdents =
        collectUsedIdentifiers(hl.body.get(), ctx_.options.language);
    const std::string locals = declarations(usedIdents);
    const std::string head = signature();

    std::string out = preamble(hl, usedIdents, body, locals, head);
    declSpan.end();
    out += location();
    out += head;
    out += " {\n";
    if (ctx_.hasSret && ctx_.options.language == EmitLanguage::Objc) {
      out += "  void* _sret /* in x8 */;\n";
    }
    out += locals;
    out += body;
    out += "}\n";
    return PrintResult{std::move(out), std::move(hl)};
  }

 private:
  [[nodiscard]] static bool isIdentChar(unsigned char c) noexcept {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') ||
           (c >= '0' && c <= '9') || c == '_';
  }

  [[nodiscard]] static bool isIdentStart(unsigned char c) noexcept {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || c == '_';
  }

  /// Extracts code identifiers from C text while skipping comments and string
  /// literals.
  static void collectRawIdentifiers(std::string_view raw,
                                    std::unordered_set<std::string_view>& out) {
    const std::size_t n = raw.size();
    std::size_t i = 0;
    while (i < n) {
      const char ch = raw[i];
      if (ch == '/' && i + 1 < n && raw[i + 1] == '*') {
        i += 2;
        while (i + 1 < n && !(raw[i] == '*' && raw[i + 1] == '/')) {
          ++i;
        }
        i = (i + 1 < n) ? i + 2 : n;
        continue;
      }
      if (ch == '/' && i + 1 < n && raw[i + 1] == '/') {
        while (i < n && raw[i] != '\n') {
          ++i;
        }
        continue;
      }
      if (ch == '"') {
        ++i;
        while (i < n && raw[i] != '"') {
          i += (raw[i] == '\\' && i + 1 < n) ? std::size_t{2} : std::size_t{1};
        }
        if (i < n) {
          ++i;
        }
        continue;
      }
      const unsigned char uc = static_cast<unsigned char>(ch);
      if (!isIdentStart(uc)) {
        ++i;
        continue;
      }
      const std::size_t start = i++;
      while (i < n && isIdentChar(static_cast<unsigned char>(raw[i]))) {
        ++i;
      }
      out.emplace(raw.data() + start, i - start);
    }
  }

  /// Visits every statement and every expression below `root`, iteratively.
  template <typename OnStmt, typename OnExpr>
  static void walkAst(const HlStmt* root, OnStmt&& onStmt, OnExpr&& onExpr) {
    std::vector<const HlStmt*> stmts;
    std::vector<const HlExpr*> exprs;
    const auto pushStmt = [&stmts](const HlStmtPtr& stmt) {
      if (stmt) {
        stmts.push_back(stmt.get());
      }
    };
    const auto pushExpr = [&exprs](const HlExprPtr& expr) {
      if (expr) {
        exprs.push_back(expr.get());
      }
    };
    if (root != nullptr) {
      stmts.push_back(root);
    }
    while (!stmts.empty()) {
      const HlStmt& stmt = *stmts.back();
      stmts.pop_back();
      onStmt(stmt);
      pushExpr(stmt.cond);
      pushExpr(stmt.lhs);
      pushExpr(stmt.rhs);
      while (!exprs.empty()) {
        const HlExpr& expr = *exprs.back();
        exprs.pop_back();
        onExpr(expr);
        pushExpr(expr.cond);
        pushExpr(expr.lhs);
        pushExpr(expr.rhs);
        std::for_each(expr.args.begin(), expr.args.end(), pushExpr);
      }
      std::for_each(stmt.items.begin(), stmt.items.end(), pushStmt);
      pushStmt(stmt.thenArm);
      pushStmt(stmt.elseArm);
      for (const HlSwitchCase& arm : stmt.cases) {
        pushStmt(arm.body);
      }
    }
  }

  /// Every identifier the simplified body actually references.
  [[nodiscard]] static std::unordered_set<std::string_view> collectUsedIdentifiers(
      const HlStmt* root, EmitLanguage language) {
    std::unordered_set<std::string_view> out;
    walkAst(
        root,
        [&out](const HlStmt& stmt) {
          if (stmt.kind == HlStmtKind::MultiAssign) {
            out.insert(stmt.names.begin(), stmt.names.end());
          } else if (stmt.kind == HlStmtKind::VarDecl && !stmt.text.empty()) {
            out.emplace(stmt.text);
          }
        },
        [&out, language](const HlExpr& expr) {
          if (expr.kind == HlExprKind::Var && !expr.text.empty()) {
            out.emplace(expr.text);
          } else if (expr.kind == HlExprKind::CFStringLit && language == EmitLanguage::C &&
                     !expr.extra.empty()) {
            out.emplace(expr.extra);
          } else if (expr.kind == HlExprKind::Raw) {
            collectRawIdentifiers(expr.text, out);
          }
        });
    return out;
  }

  /// Every op result that must not be re-evaluated at its uses gets a name.
  /// For a load this is semantics, not style: SSA fixed the value at the
  /// definition, so re-printing the dereference at a later use would re-read
  /// memory across intervening stores. Calls, intrinsics and untracked
  /// register reads are the same story.
  void nameResultTemps() {
    for (const il::BlockId blockId : ctx_.function.blockHandles()) {
      for (const il::OpId opId : ctx_.function.block(blockId).ops) {
        const il::Op& op = ctx_.function.op(opId);
        switch (op.code) {
          case il::OpCode::Load:
          case il::OpCode::Call:
          case il::OpCode::Intrinsic:
          case il::OpCode::PureIntrinsic:
          case il::OpCode::ReadReg:
            break;
          default:
            continue;
        }
        if (!op.result.valid() || ctx_.deadOps.contains(opId.index())) {
          continue;
        }
        ctx_.tempNames[op.result.index()] = std::format(
            "t{}", ctx_.variables.temps().size() + ctx_.tempNames.size());
      }
    }
  }

  // -- signature and declarations ---------------------------------------------

  [[nodiscard]] uint64_t entryVa() const {
    return ctx_.function.block(ctx_.function.entryBlock()).va;
  }

  [[nodiscard]] std::string name() const {
    if (!ctx_.options.name.empty()) {
      return sanitizeCIdent(ctx_.options.name);
    }
    const SymbolRef symbol = ctx_.symbolAt(entryVa());
    if (symbol.exact() && symbol.isFunction) {
      return sanitizeCIdent(symbol.name);
    }
    return std::format("sub_{:x}", entryVa());
  }

  /// Where in the binary this function sits, when the symbol table can say
  /// something the name cannot.
  ///
  /// Only for an entry *inside* a symbol. The interesting case is the one this
  /// was written for: a stripped library with one large exported symbol, whose
  /// interior is reached only through a dispatcher, so every function worth
  /// decompiling is some offset into it. `sub_844e0` and
  /// `Java_..._afRDLog+0x334` are the same address, and only the second one
  /// tells a reader what they are reading.
  [[nodiscard]] std::string location() const {
    const SymbolRef symbol = ctx_.symbolAt(entryVa());
    if (!symbol.found() || symbol.exact()) {
      return {};  // unnamed, or already named by the signature
    }
    return std::format("// {:#x}: {}+{:#x}\n", entryVa(), symbol.name, symbol.offset);
  }

  /// The parameter list, by position.
  ///
  /// Variable recovery only knows about the argument registers whose entry value
  /// the function actually reads, which is the right thing for it to know and
  /// the wrong thing to print directly: a function that reads only x3 would get
  /// `f(uint64_t a3)`, and a caller passing one argument would then be binding it
  /// to what the body treats as argument four. A C parameter list is positional,
  /// so it runs from zero to the highest register used, and a position the body
  /// never reads is declared and left unused rather than skipped.
  [[nodiscard]] std::string signature() {
    std::vector<const analysis::Variable*> byIndex;
    std::vector<const analysis::Variable*> fpByIndex;
    for (const analysis::Variable& variable : ctx_.variables.arguments()) {
      if (variable.isFpArg) {
        const int fpIdx = CContext::fpArgumentPosition(variable);
        if (fpIdx >= 0) {
          fpByIndex.resize(std::max(fpByIndex.size(), static_cast<std::size_t>(fpIdx) + 1));
          fpByIndex[static_cast<std::size_t>(fpIdx)] = &variable;
        }
        continue;
      }
      const int index = CContext::argumentPosition(variable);
      if (index < 0) {
        continue;
      }
      byIndex.resize(std::max(byIndex.size(), static_cast<std::size_t>(index) + 1));
      byIndex[static_cast<std::size_t>(index)] = &variable;
    }

    // A header that declared this symbol outranks inference outright, and only
    // here. Elsewhere the two are weighed against each other (see
    // TypeBinder::consistent) because inference had evidence; a signature is
    // the one place it has almost none -- an argument register's width is
    // whatever the body happened to read, and its count is a lower bound.
    const types::TypeEntry* proto = ctx_.prototype();
    if (proto != nullptr) {
      return importedSignature(*proto, byIndex, fpByIndex);
    }

    const std::optional<analysis::CType>& returned = ctx_.variables.returnType();
    const types::TypeId typedReturn = ctx_.functionReturnType();
    const SymbolRef entrySym = ctx_.symbolAt(entryVa());
    const bool objcVoid =
        entrySym.exact() && !entrySym.typeEncoding.empty() &&
        entrySym.typeEncoding.front() == 'v';
    const std::string returnSpelling =
        (objcVoid || ctx_.hasSret)
            ? std::string{"void"}
            : (typedReturn.valid() ? ctx_.spell(typedReturn)
                                   : (returned ? returned->format() : "void"));
    if (ctx_.options.language == EmitLanguage::Objc) {
      if (entrySym.exact() && !entrySym.displayName.empty()) {
        std::vector<std::pair<std::string, std::string>> paramList;
        paramList.reserve(byIndex.size());
        for (std::size_t index = 0; index < byIndex.size(); ++index) {
          if (byIndex[index] == nullptr) {
            paramList.emplace_back("uint64_t",
                                   ctx_.positionalArgumentName(static_cast<int>(index)));
          } else {
            paramList.emplace_back(byIndex[index]->type.format(),
                                   ctx_.argumentName(*byIndex[index]));
          }
        }
        const std::string objcHead = formatObjcMethodSignature(
            entrySym.displayName, entrySym.typeEncoding, returnSpelling, paramList);
        if (!objcHead.empty()) {
          return ctx_.hasSret ? (objcHead + " /* sret: void* _sret */") : objcHead;
        }
      }
    }
    std::vector<const analysis::Variable*> stackParams;
    for (const analysis::Variable& local : ctx_.variables.locals()) {
      if (!local.isStackParam || local.aliasBase.has_value() ||
          ctx_.deadLocalStackDeltas.contains(local.stackDelta)) {
        continue;
      }
      stackParams.push_back(&local);
    }
    std::sort(stackParams.begin(), stackParams.end(),
              [](const analysis::Variable* lhs, const analysis::Variable* rhs) {
                return lhs->stackDelta < rhs->stackDelta;
              });

    std::string out = std::format("{} {}(", returnSpelling, name());
    std::size_t printedParams = 0;
    for (std::size_t index = 0; index < byIndex.size(); ++index) {
      out += printedParams++ == 0 ? "" : ", ";
      if (byIndex[index] == nullptr) {
        out += std::format("uint64_t {} /* unused */",
                           ctx_.positionalArgumentName(static_cast<int>(index)));
        continue;
      }
      out += std::format("{} {}", byIndex[index]->type.format(),
                         ctx_.argumentName(*byIndex[index]));
    }
    for (std::size_t index = 0; index < fpByIndex.size(); ++index) {
      out += printedParams++ == 0 ? "" : ", ";
      if (fpByIndex[index] == nullptr) {
        out += std::format("double {} /* unused */",
                           ctx_.positionalFpArgumentName(static_cast<int>(index)));
        continue;
      }
      out += std::format("{} {}", fpByIndex[index]->type.format(),
                         ctx_.argumentName(*fpByIndex[index]));
    }
    for (const analysis::Variable* sp : stackParams) {
      out += printedParams++ == 0 ? "" : ", ";
      if (sp->importedType.has_value()) {
        out += std::format("{} /* sp+{:#x} */",
                           ctx_.spellDeclaration(*sp->importedType, sp->name),
                           sp->stackDelta);
      } else {
        out += std::format("{} {} /* sp+{:#x} */", sp->type.format(), sp->name, sp->stackDelta);
      }
    }
    if (ctx_.hasSret) {
      out += printedParams == 0 ? "void* _sret /* x8 sret */"
                                : ", void* _sret /* x8 sret */";
    } else if (printedParams == 0) {
      out += "void";
    }
    return out + ")";
  }

  /// The signature a header declared, extended by whatever the body reads past
  /// the end of it.
  ///
  /// That extension is not a correction of the header. A function whose
  /// prototype takes two arguments and whose body reads x2 is either variadic,
  /// or compiled against a different header, or reading a register that
  /// happens to be live -- and in every one of those cases the body's use is a
  /// fact, so it is declared and marked rather than dropped. Dropping it would
  /// leave the body referring to a parameter the signature never introduced.
  [[nodiscard]] std::string importedSignature(
      const types::TypeEntry& proto,
      const std::vector<const analysis::Variable*>& byIndex,
      const std::vector<const analysis::Variable*>& fpByIndex) {
    const std::optional<analysis::CType>& returned = ctx_.variables.returnType();
    const std::string inferredReturn =
        ctx_.hasSret ? std::string{"void"} : (returned ? returned->format() : "void");
    std::string out =
        std::format("{} {}(", declaredOr(proto.returnType, inferredReturn), name());
    std::size_t printed = 0;
    std::size_t intParamIdx = 0;
    std::size_t fpParamIdx = 0;
    for (std::size_t index = 0; index < proto.params.size(); ++index) {
      const types::FunctionParam& param = proto.params[index];
      const types::TypeEntry* pEntry =
          ctx_.options.types->get(ctx_.options.types->resolveTypedef(param.type));
      const bool isFloatParam = pEntry != nullptr && pEntry->kind == types::TypeKind::Float;
      std::string paramName = param.name;
      if (paramName.empty()) {
        if (isFloatParam) {
          paramName = fpParamIdx < fpByIndex.size() && fpByIndex[fpParamIdx] != nullptr
                          ? ctx_.argumentName(*fpByIndex[fpParamIdx])
                          : ctx_.positionalFpArgumentName(static_cast<int>(fpParamIdx));
        } else {
          paramName = intParamIdx < byIndex.size() && byIndex[intParamIdx] != nullptr
                          ? ctx_.argumentName(*byIndex[intParamIdx])
                          : ctx_.positionalArgumentName(static_cast<int>(intParamIdx));
        }
      }
      if (isFloatParam) {
        ++fpParamIdx;
      } else {
        ++intParamIdx;
      }
      out += printed++ == 0 ? "" : ", ";
      const bool inRegisters = ctx_.binder()->registerShaped(param.type);
      out += inRegisters
                 ? ctx_.spellDeclaration(param.type, paramName)
                 : std::format("uint64_t {} /* {} by value */", paramName,
                               ctx_.options.types->format(param.type));
    }
    for (std::size_t index = intParamIdx; index < byIndex.size(); ++index) {
      out += printed++ == 0 ? "" : ", ";
      if (byIndex[index] == nullptr) {
        out += std::format("uint64_t {} /* unused */",
                           ctx_.positionalArgumentName(static_cast<int>(index)));
        continue;
      }
      out += std::format("{} {} /* beyond the prototype */",
                         byIndex[index]->type.format(),
                         ctx_.argumentName(*byIndex[index]));
    }
    for (std::size_t index = fpParamIdx; index < fpByIndex.size(); ++index) {
      out += printed++ == 0 ? "" : ", ";
      if (fpByIndex[index] == nullptr) {
        out += std::format("double {} /* unused */",
                           ctx_.positionalFpArgumentName(static_cast<int>(index)));
        continue;
      }
      out += std::format("{} {} /* beyond the prototype */",
                         fpByIndex[index]->type.format(),
                         ctx_.argumentName(*fpByIndex[index]));
    }
    if (ctx_.hasSret) {
      out += printed++ == 0 ? "void* _sret /* x8 sret */"
                            : ", void* _sret /* x8 sret */";
    }
    if (proto.variadic) {
      out += printed == 0 ? "..." : ", ...";
    } else if (printed == 0) {
      out += "void";
    }
    return out + ")";
  }

  [[nodiscard]] std::string declarations(
      const std::unordered_set<std::string_view>& usedIdents) {
    std::string out;
    std::vector<const analysis::Variable*> locals;
    for (const analysis::Variable& variable : ctx_.variables.locals()) {
      locals.push_back(&variable);
    }
    std::sort(locals.begin(), locals.end(),
              [](const analysis::Variable* lhs, const analysis::Variable* rhs) {
                return lhs->stackDelta > rhs->stackDelta;
              });
    for (const analysis::Variable* local : locals) {
      // Incoming caller stack parameters (`sp+0`, `sp+8`, ...) are declared in
      // the function signature above, not as uninitialised locals.
      if (local->isStackParam) {
        continue;
      }
      // An aliased local is a field of the struct declared at its base delta
      // (see applyImportedTypes) and gets no declaration of its own.
      if (local->aliasBase.has_value()) {
        continue;
      }
      // Every write to this slot is a dead spill (see
      // analysis::findDeadStackStores): nothing in the body assigns or reads
      // it, so there is nothing left for a declaration to name.
      if (ctx_.deadLocalStackDeltas.contains(local->stackDelta) &&
          !usedIdents.contains(local->name)) {
        continue;
      }
      // A local a call or syscall site typed outranks the CType inference
      // below: `struct timeval var_10` says what the sixteen bytes at this
      // slot actually are, where `uint64_t var_10` is only ever the width of
      // the widest single access into them (see applyImportedTypes).
      if (local->importedType.has_value()) {
        appendLine(out, 1,
                   std::format("{}; // sp{:+}",
                               ctx_.spellDeclaration(*local->importedType, local->name),
                               local->stackDelta));
        continue;
      }
      if (local->arrayBytes > 0) {
        appendLine(out, 1,
                   std::format("uint8_t {}[{:#x}]; // sp{:+}", local->name, local->arrayBytes,
                               local->stackDelta));
        continue;
      }
      appendLine(out, 1, std::format("{} {}; // sp{:+}", local->type.format(),
                                     local->name, local->stackDelta));
    }
    // The registers that stayed in op form: their incoming value is the
    // caller's, which is what the entry extern says.
    for (const auto& [rootIndex, variable] : ctx_.regVars) {
      const il::RegId root{rootIndex};
      const std::string entry =
          std::format("__entry_{}", ctx_.function.registers()[root].name);
      ctx_.entryLeaves.emplace(entry, variable.width);
      appendLine(out, 1,
                 std::format("{} {} = {}; // {} register, not tracked by SSA",
                             intType(variable.width), variable.name, entry,
                             il::toString(ctx_.function.registers()[root].regClass)));
    }
    // Plain scalar temps -- the overwhelming majority on a large flattened
    // function -- gain nothing from one declaration per line: bucket them by
    // C type (preserving first-seen type order) and comma-join up to
    // kMaxPerLine per line so alternating pointer/integer types do not explode
    // into tens of thousands of one-variable declaration lines. Typed
    // (imported/aliased) declarations keep their own line, each spelled
    // differently by `spellDeclaration`.
    constexpr std::size_t kMaxPerLine = 12;
    std::vector<std::string> typeOrder;
    std::unordered_map<std::string, std::vector<std::string>> byType;
    std::string typedDecls;
    const auto addPlain = [&](std::string type, std::string name) {
      auto [it, inserted] = byType.try_emplace(type);
      if (inserted) {
        typeOrder.push_back(std::move(type));
      }
      it->second.push_back(std::move(name));
    };
    for (const analysis::DynamicStackAlloc& alloc : ctx_.dynamicAllocs.all()) {
      if (usedIdents.contains(alloc.name)) {
        addPlain("void*", alloc.name);
      }
    }
    for (const analysis::Variable& temp : ctx_.variables.temps()) {
      if (!usedIdents.contains(temp.name)) {
        continue;
      }
      addPlain(temp.type.format(), temp.name);
    }
    for (const auto& [valueIndex, temp] : ctx_.tempNames) {
      if (!usedIdents.contains(temp)) {
        continue;
      }
      // An imported type wins over the measured width here, and only here: the
      // body already printed this value as a field access through that type,
      // so declaring it as the eight bytes the load read would be declaring
      // something the body then uses as a pointer.
      if (const types::TypeId declared = ctx_.typeOfValue(il::ValueId{valueIndex});
          declared.valid()) {
        appendLine(typedDecls, 1, std::format("{};", ctx_.spellDeclaration(declared, temp)));
        continue;
      }
      addPlain(
          analysis::CType::of(ctx_.function.value(il::ValueId{valueIndex}).type).format(), temp);
    }
    // Subexpressions ExprPrinter promoted out of duplicated text: same
    // declare-once shape as the temps above, just named by CSE order rather
    // than by the op that defines them.
    for (const CseTemp& temporary : ctx_.cseTemps) {
      if (!usedIdents.contains(temporary.name)) {
        continue;
      }
      addPlain(temporary.pointer
                   ? "uint8_t*"
                   : (temporary.isFloat
                          ? (temporary.width == 32 ? "float" : "double")
                          : intType(temporary.width == 0 ? 64 : temporary.width)),
               temporary.name);
    }
    for (const std::string& type : typeOrder) {
      const std::vector<std::string>& names = byType.at(type);
      // In C, `*` attaches to each declarator rather than the type specifier:
      // `uint8_t* t0, t1;` would declare `t1` as a scalar `uint8_t`.
      std::string_view baseType = type;
      std::size_t trailingStars = 0;
      while (!baseType.empty() && baseType.back() == '*') {
        ++trailingStars;
        baseType.remove_suffix(1);
      }
      while (!baseType.empty() && baseType.back() == ' ') {
        baseType.remove_suffix(1);
      }
      const bool complexDeclarator =
          baseType.find('(') != std::string_view::npos ||
          baseType.find('[') != std::string_view::npos;
      if (complexDeclarator) {
        for (const std::string& name : names) {
          appendLine(out, 1, std::format("{} {};", type, name));
        }
        continue;
      }
      const std::string stars(trailingStars, '*');
      for (std::size_t start = 0; start < names.size(); start += kMaxPerLine) {
        const std::size_t end = std::min(names.size(), start + kMaxPerLine);
        if (trailingStars == 0 || end - start == 1) {
          std::string line = names[start];
          for (std::size_t idx = start + 1; idx < end; ++idx) {
            line += ", " + names[idx];
          }
          appendLine(out, 1, std::format("{} {};", type, line));
        } else {
          std::string line = stars + names[start];
          for (std::size_t idx = start + 1; idx < end; ++idx) {
            line += ", " + stars + names[idx];
          }
          appendLine(out, 1, std::format("{} {};", baseType, line));
        }
      }
    }
    out += typedDecls;
    if (!out.empty()) {
      out += '\n';
    }
    return out;
  }

  /// The fixed addresses the body dereferenced, as declarations.
  ///
  /// Declared as untyped storage rather than as the type each is read at,
  /// because the two are not the same question: this code reads the same address
  /// at one, four and eight bytes, and picking one of those as "the" type would
  /// make the other accesses look like something they are not. An array of bytes
  /// says exactly what is known — a place in memory, of at least the width
  /// something read from it.
  ///
  /// What the declaration adds is the part the dereference cannot carry: where
  /// the address lives, and whether the program can write there. `const` is not
  /// decoration on a read-only section; it is the statement that every load from
  /// it yields the value in the file, which is the difference between a constant
  /// of the program and an observation of its state.
  [[nodiscard]] std::string globalDeclarations(
      const std::unordered_set<std::string_view>& usedIdents) {
    std::string out;
    for (const auto& [address, global] : ctx_.globals) {
      if (!usedIdents.contains(global.name)) {
        continue;
      }
      const char* qualifier = global.facts.writable ? "" : "const ";
      std::string where = global.facts.section.empty()
                              ? std::string{}
                              : std::format(" in {}", global.facts.section);
      // A header that declared this symbol knows what it is, which is exactly
      // the thing the untyped form above cannot say. The address still goes in
      // the comment, because that is what makes either form checkable.
      const types::Binding* bound = bindingFor(address);
      if (bound != nullptr && !bound->isFunction) {
        out += std::format("extern {}; // {:#x}{}\n",
                           ctx_.spellDeclaration(bound->type, global.name), address,
                           where);
        continue;
      }
      out += std::format("extern {}uint8_t {}[]; // {:#x}{}, {}\n", qualifier,
                         global.name, address, where,
                         global.facts.writable ? "writable" : "read-only");
    }
    return out;
  }

  /// The imported declaration for an address, or null.
  ///
  /// Only the symbol that starts there. A GOT slot naming an import is the
  /// other case the binder can answer, and it is deliberately not asked here:
  /// the slot holds a *pointer* to the import, so a prototype found that way
  /// describes what is called through the slot and not the slot itself, and
  /// the place that distinction can be honoured is the indirect call site
  /// rather than the declaration of the storage.
  [[nodiscard]] const types::Binding* bindingFor(uint64_t address) const {
    const types::TypeBinder* binder = ctx_.binder();
    if (binder == nullptr) {
      return nullptr;
    }
    const types::Binding& direct = binder->at(address);
    return direct.valid() ? &direct : nullptr;
  }

  /// The kernel entry points the body reached, as declarations.
  ///
  /// A syscall is not a call to anything in this translation unit and not a
  /// call to libc either, so nothing else in the output would introduce these
  /// names. Declaring them here is what makes `sys_write(1, buf, n)` read as a
  /// call with a known signature rather than as three registers going into a
  /// name; the size and offset types it needs come from platformTypedefs.
  [[nodiscard]] std::string syscallDeclarations() const {
    if (ctx_.syscalls.empty()) {
      return {};
    }
    std::string out;
    for (const std::string& tag : ctx_.syscallTags) {
      out += std::format("{};\n", tag);
    }
    for (const auto& [name, prototype] : ctx_.syscalls) {
      out += prototype + '\n';
    }
    return out;
  }

  /// The parameter list for a callee nothing declares, or empty.
  ///
  /// Only one that takes a float needs it: `f()` promotes a `float` argument to
  /// `double`, which is another register's worth of bits. Empty too when the
  /// calls disagree on what they pass.
  [[nodiscard]] std::string observedParameters(const std::vector<const HlExpr*>& calls) const {
    const std::size_t count = calls.front()->args.size();
    bool takesFloat = false;
    std::string out;
    for (std::size_t index = 0; index < count; ++index) {
      HlType param;
      for (const HlExpr* call : calls) {
        if (call->args.size() != count) {
          return {};
        }
        const HlType passed = ctx_.hlTypes.of(*call->args[index]);
        if (passed.kind == HlType::Kind::Unknown || passed.kind == HlType::Kind::Record ||
            (call != calls.front() && passed.kind != param.kind) ||
            (passed.isFloat() && call != calls.front() && passed.bits != param.bits)) {
          return {};
        }
        if (call == calls.front() || passed.bits > param.bits) {
          param = passed;
        }
      }
      takesFloat = takesFloat || param.isFloat();
      out += index == 0 ? "" : ", ";
      out += param.isPointer() ? "void*" : param.spelling;
    }
    return takesFloat ? out : std::string{};
  }

  /// The functions the body calls by name, as declarations.
  ///
  /// The address stays in a comment even when the name came from the symbol
  /// table: the name is what makes the call readable, the address is what makes
  /// it checkable against a disassembler. An import has none here.
  [[nodiscard]] std::string calleeDeclarations(const HlFunction& hl) {
    struct CalleeDeclInfo {
      uint64_t address = 0;
      il::Type retType{};
      std::vector<const HlExpr*> calls;
    };
    std::map<std::string, CalleeDeclInfo> called;
    bool unimplemented = false;
    walkAst(
        hl.body.get(),
        [&unimplemented](const HlStmt& stmt) {
          unimplemented = unimplemented || stmt.kind == HlStmtKind::Unimplemented;
        },
        [&](const HlExpr& expr) {
          if (expr.kind != HlExprKind::Call || !expr.isDirectCall ||
              expr.lhs->kind != HlExprKind::Var) {
            return;
          }
          const bool isCallOp = expr.ilOp.valid() &&
                                ctx_.function.op(expr.ilOp).code == il::OpCode::Call;
          if (isCallOp || expr.lhs->text.starts_with("__xdec_intrin_")) {
            auto [it, inserted] =
                called.emplace(expr.lhs->text, CalleeDeclInfo{expr.constant, {}, {}});
            it->second.calls.push_back(&expr);
            if (isCallOp) {
              // Calls that read different parts of the result agree on the one
              // that says the most: floats over a bare register, then width.
              const il::Type seen = ctx_.function.op(expr.ilOp).type;
              il::Type& widest = it->second.retType;
              const auto rank = [](il::Type type) {
                return std::pair{type.isFloat() || type.isVector(), type.bits()};
              };
              if (rank(seen) > rank(widest)) {
                widest = seen;
              }
            }
          }
        });
    called.erase(hl.name);
    std::erase_if(called, [this](const auto& entry) {
      return ctx_.helpers.contains(entry.first) && !mathPrototype(entry.first).empty();
    });

    std::string out;
    for (const auto& [callee, info] : called) {
      const uint64_t address = info.address;
      const types::Binding* bound = address != 0 ? bindingFor(address) : nullptr;
      if (bound == nullptr && ctx_.binder() != nullptr) {
        bound = &ctx_.binder()->forName(callee);
      }
      const std::string where = address != 0 ? std::format(" // {:#x}", address) : "";
      if (bound == nullptr || !bound->valid() || !bound->isFunction) {
        // An integer result arrives in a whole register, however little of it is
        // read.
        const bool isRegister = info.retType.isInteger() && info.retType.bits() < 64;
        const analysis::CType returned =
            analysis::CType::of(isRegister ? il::Type::integer(64) : info.retType);
        out += std::format("{} {}({});{}\n", returned.format(), callee,
                           observedParameters(info.calls), where);
        continue;
      }
      // The header's own words where they name this callee: they agree with the
      // platform's declaration of the same function down to its `const`s.
      const std::string canonical = ctx_.spellDeclaration(bound->type, callee);
      const bool quotable = !bound->source.empty() && bound->name == callee;
      out += std::format("{};{}\n", quotable ? bound->source : canonical, where);
    }
    if (unimplemented) {
      out += "void __xdec_unimplemented(const char* instruction);\n";
    }
    return out;
  }

  /// Definitions of the platform's own typedefs (`time_t`, `pid_t`), of the
  /// 128-bit integers and of the structs of floats a call returns in several
  /// vector registers, for whichever of them `text` mentions. Spelled out here
  /// rather than taken from <sys/types.h>, whose `struct timespec` would clash
  /// with the one an imported header already put in this file.
  [[nodiscard]] static std::string platformTypedefs(std::string_view text) {
    static const types::TypeDatabase kPlatform;
    std::unordered_set<std::string_view> mentioned;
    collectRawIdentifiers(text, mentioned);

    std::string out;
    if (mentioned.contains("size_t") || mentioned.contains("ptrdiff_t")) {
      out += "#include <stddef.h>\n";
    }
    if (mentioned.contains("uint128_t") || mentioned.contains("int128_t")) {
      out +=
          "// 128-bit machine values: vector registers and wide arithmetic.\n"
          "typedef unsigned __int128 uint128_t;\n"
          "typedef __int128 int128_t;\n";
    }
    const std::set<std::string_view> ordered(mentioned.begin(), mentioned.end());
    for (const std::string_view name : ordered) {
      if (const auto floats = analysis::CType::floatStructNamed(name)) {
        out += std::format("typedef struct {{ {} v[{}]; }} {};\n",
                           floats->width == 32 ? "float" : "double", floats->lanes, name);
        continue;
      }
      const types::TypeEntry* entry = kPlatform.get(kPlatform.lookup(name));
      const bool fromStandardHeader = name == "size_t" || name == "ptrdiff_t" ||
                                      name == "intptr_t" || name == "uintptr_t";
      if (entry != nullptr && entry->builtin && !fromStandardHeader) {
        out += std::format("typedef {};\n", kPlatform.declare(entry->element, entry->name));
      }
    }
    return out;
  }

  [[nodiscard]] std::string preamble(const HlFunction& hl,
                                     const std::unordered_set<std::string_view>& usedIdents,
                                     std::string_view body, std::string_view localsText,
                                     std::string_view signatureText) {
    std::string out =
        "#include <stdint.h>\n"
        "#include <stdbool.h>\n";
    // `<string.h>` only when an analysis::findFoldableStringStores run
    // actually printed as a synthesized `strcpy` -- an ordinary decompile that
    // never used the idiom gets no new include at all.
    if (!ctx_.foldableStringStores.empty()) {
      out += "#include <string.h>\n";
    }
    std::string externs;
    if (ctx_.options.emitForwardDecls) {
      externs += calleeDeclarations(hl);
    }
    for (const auto& [leaf, width] : ctx_.entryLeaves) {
      // A leaf `options.entryRegs` actually resolved is a platform fact, not
      // an unknown external -- see analysis/entry_reg.h and
      // CContext::anchoredEntryLeaves. Printed as a `#define` so every use
      // reads the concrete value directly, with the formula that produced it
      // in a comment for whoever is checking it against docs/21.
      if (const auto anchored = ctx_.anchoredEntryLeaves.find(leaf);
          anchored != ctx_.anchoredEntryLeaves.end()) {
        externs += std::format("#define {} {:#x}ULL // resolved by platform entry-reg facts\n",
                               leaf, anchored->second);
        continue;
      }
      externs += std::format("extern const {} {};\n", intType(width), leaf);
    }
    externs += syscallDeclarations();
    if (ctx_.options.emitForwardDecls) {
      externs += globalDeclarations(usedIdents);
    }
    const std::string helpers = helperDeclarations(ctx_.helpers, ctx_.options.helpersHeader);
    // Definitions last to build and first to print: everything above may have
    // been what mentioned a type, and C needs the definition before the use.
    const std::string definitions = typeDefinitions();
    out += platformTypedefs(
        std::format("{}\n{}\n{}\n{}\n{}", definitions, externs, signatureText, localsText, body));
    out += definitions;
    if (!externs.empty() || !helpers.empty()) {
      out += externs;
      out += helpers;
      out += '\n';
    }
    return out;
  }

  /// The imported type where it can be declared over this body, and the
  /// inferred one with the header's claim in a comment where it cannot (see
  /// TypeBinder::registerShaped).
  [[nodiscard]] std::string declaredOr(types::TypeId imported,
                                       const std::string& inferred) {
    if (ctx_.binder()->registerShaped(imported)) {
      return ctx_.spell(imported);
    }
    return std::format("{} /* header says {} */", inferred,
                       ctx_.options.types->format(imported));
  }

  /// Definitions of the imported types this output mentions.
  ///
  /// Only the ones mentioned. A preset header carries thousands of
  /// declarations, and a preamble that defined all of them would make the
  /// decompiled function the smaller half of its own file.
  [[nodiscard]] std::string typeDefinitions() const {
    if (ctx_.options.types == nullptr || ctx_.usedTypes.empty()) {
      return {};
    }
    const std::string text = ctx_.options.types->formatDefinitions(ctx_.usedTypes);
    return text.empty() ? text : text + "\n";
  }

  CContext ctx_;
  ExprPrinter expressions_;
};

}  // namespace

std::string printFunction(const il::Function& function,
                          const analysis::VariableTable& variables,
                          const analysis::StackFrame& frame,
                          const StructuredFunction& structured,
                          const COptions& options) {
  return printFunctionWithAst(function, variables, frame, structured, options).text;
}

PrintResult printFunctionWithAst(const il::Function& function,
                                 const analysis::VariableTable& variables,
                                 const analysis::StackFrame& frame,
                                 const StructuredFunction& structured,
                                 const COptions& options) {
  std::optional<Assembler> assembler;
  {
    XDEC_SPAN(span, "emit", "context");
    assembler.emplace(function, variables, frame, structured, options);
  }
  return assembler->run();
}

}  // namespace xdec::emit
