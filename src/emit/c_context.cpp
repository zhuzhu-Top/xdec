// CContext accessors (see the header for the staging).
#include "c_context.h"

#include <algorithm>
#include <cctype>
#include <format>

#include "address_render.h"
#include "dead_ops.h"
#include "xdec/analysis/emit_redundancy.h"
#include "xdec/analysis/import_callee.h"
#include "xdec/analysis/typed_variables.h"
#include "xdec/types/syscall_table.h"

namespace xdec::emit {

std::string intType(uint32_t width, bool isSigned) {
  if (width == 1) {
    return "bool";  // i1: conditions and sign bits
  }
  const uint32_t storage = width <= 8    ? 8u
                           : width <= 16 ? 16u
                           : width <= 32 ? 32u
                           : width <= 64 ? 64u
                                         : 128u;
  return std::format("{}int{}_t", isSigned ? "" : "u", storage);
}

CContext::CContext(const il::Function& theFunction, const analysis::VariableTable& theVariables,
                   const analysis::StackFrame& theFrame, const StructuredFunction& theStructured,
                   const COptions& theOptions)
    : function(theFunction),
      variables(theVariables),
      frame(theFrame),
      structured(theStructured),
      options(theOptions),
      abi(analysis::AbiSpec::defaultFor(theFunction)),
      literals(theOptions.imageReader, theOptions.memory),
      addressExpressions(theFunction, theVariables, theFrame,
                         theOptions.typedVariables, theOptions.types),
      deadOps(theStructured.root
                  ? collectDeadOps(theFunction, theFrame, theVariables, *theStructured.root,
                                   theOptions)
                  : std::unordered_set<uint32_t>{}) {
  if (options.dominators != nullptr) {
    dynamicAllocs = analysis::DynamicStackAllocs::analyze(function, frame, *options.dominators);
  } else {
    const analysis::Dominators doms = analysis::Dominators::compute(function);
    dynamicAllocs = analysis::DynamicStackAllocs::analyze(function, frame, doms);
  }
  if (options.types != nullptr) {
    binder_.emplace(*options.types, [this](uint64_t va) {
      const SymbolRef symbol = symbolAt(va);
      if (symbol.exact()) {
        return types::BoundName{symbol.name, symbol.isFunction};
      }
      // No real symbol starts here: the one other exact fact an address can
      // carry is being a PLT stub's entry, already resolved (and aliased) by
      // `options.names` -- see nameResolverOf in xdec_main.cpp.
      return options.names ? options.names(va) : types::BoundName{};
    });
  }
  // Every prescan below -- the ldaxr/stlxr fold, stack-load-fold,
  // load-inline, and stack-store-fold -- is gathered by one aggregator (see
  // analysis::prepareEmitRedundancy) rather than called independently here,
  // so this constructor and analyzeEmitRedundancy's own report can never
  // drift out of step on what actually folds. `deadOps` already carries
  // `collectDeadOps`'s jump-table finds, seeded above; the aggregator adds
  // to it in the same order this constructor always applied these folds in
  // (order is load-bearing here, not stylistic -- see the header).
  //
  // The stack-load-fold stage is the one fold this aggregator cannot decide
  // alone: whether a candidate actually gets applied depends on
  // `stackSlotLvalue` finding text for its slot, and only this emit-layer
  // context (typed variables, the binder) can answer that. This filter is
  // exactly that answer, threaded back into the aggregator so a rejected
  // candidate's op is never mistaken for dead by the folds after it.
  std::map<uint32_t, InlinedStackLoad> stackLoadTexts;
  const analysis::EmitRedundancyPrep prep = analysis::prepareEmitRedundancy(
      function, frame, variables, std::move(deadOps),
      [&](uint32_t opIndex, const analysis::FoldableStackLoad& load) {
        if (!stackSlotLvalueHl(load.delta, load.width)) {
          return false;  // no local recovered at this slot; leave the ordinary temp path
        }
        const analysis::Variable* local = variables.localAt(load.delta);
        const bool pointer = local != nullptr && local->type.pointerDepth > 0;
        stackLoadTexts.emplace(opIndex, InlinedStackLoad{load.delta, load.width, pointer});
        return true;
      });
  deadOps = prep.deadOps;
  for (const auto& [loadIndex, exclusive] : prep.exclusiveLoads) {
    exclusiveLoads.insert(loadIndex);
  }
  for (const auto& [storeIndex, exclusive] : prep.exclusiveStores) {
    exclusiveStoreFor.emplace(exclusive.statusOp.index(), il::OpId{storeIndex});
  }
  for (auto& [opIndex, inlined] : stackLoadTexts) {
    inlinedStackLoads.emplace(function.op(il::OpId{opIndex}).result.index(), std::move(inlined));
  }
  for (const auto& [opIndex, load] : prep.foldableMemoryLoads) {
    inlinedMemoryLoads.emplace(function.op(il::OpId{opIndex}).result.index(),
                               InlinedMemoryLoad{load.address, load.width});
  }
  deadLocalStackDeltas = prep.deadLocalStackDeltas;
  for (const analysis::VtableCallSite& site : analysis::findConfirmedVtableCalls(function)) {
    vtableCalls.emplace(site.call.index(), site);
  }
  // String-store-fold (see analysis/string_store_fold.h): kept out of the
  // prepareEmitRedundancy aggregator above on purpose. That aggregator's own
  // scope is redundant-*temporary* shapes threaded through `deadOps` in a
  // load-bearing order; this is an idiom resynthesis (an inlined `strcpy`,
  // not a spilled value), the same kind of standalone fact
  // findConfirmedVtableCalls just above already is. `addressOfLocal` is the
  // filter: a run with no local recovered at its own delta is left with its
  // ordinary per-Store printing, exactly the policy the stack-load-fold
  // filter above applies for the same reason.
  for (auto& [opIndex, candidate] : analysis::findFoldableStringStores(function, frame)) {
    if (deadOps.contains(opIndex)) {
      continue;  // the run's first Store is already dead for some other reason
    }
    const il::Op& firstStore = function.op(il::OpId{opIndex});
    const il::ExprId addrExpr = function.operands(firstStore)[0];
    if (!addressOfLocalHl(addrExpr)) {
      continue;
    }
    for (const uint32_t continuation : candidate.continuationOps) {
      deadOps.insert(continuation);
    }
    foldableStringStores.emplace(opIndex,
                                 StringStoreText{addrExpr, std::move(candidate.text)});
  }
}

const std::string* CContext::tempFor(il::ValueId value) const {
  const auto found = tempNames.find(value.index());
  return found == tempNames.end() ? nullptr : &found->second;
}

void CContext::useSyscall(const types::SyscallInfo& info) {
  const std::string name = std::format("sys_{}", info.name);
  const auto [entry, inserted] = syscalls.try_emplace(name);
  if (!inserted) {
    return;
  }

  // `long`, whatever the table's `ret` says, because that is what the kernel
  // entry point returns: the negated errno on failure rather than the -1 the
  // libc function of the same name would return. The declared type is the
  // *success* type, so it goes in the comment where it informs without
  // contradicting the code.
  hlTypes.declare(name, HlType::integer(64, true));
  std::string prototype = std::format("long {}(", name);
  for (unsigned index = 0; index < info.argCount; ++index) {
    prototype += index == 0 ? "" : ", ";
    if (!info.hasSignature() || index >= info.argTypes.size()) {
      prototype += "uint64_t";
      continue;
    }
    const std::string& type = info.argTypes[index];
    prototype += type;
    // A tag the signature names is not defined anywhere in this output, and a
    // cast to a pointer to it needs it to at least exist.
    for (const std::string_view keyword : {"struct ", "union ", "enum "}) {
      const std::size_t at = type.find(keyword);
      if (at == std::string::npos) {
        continue;
      }
      std::size_t end = at + keyword.size();
      while (end < type.size() &&
             (std::isalnum(static_cast<unsigned char>(type[end])) != 0 ||
              type[end] == '_')) {
        ++end;
      }
      syscallTags.insert(type.substr(at, end - at));
    }
  }
  if (info.argCount == 0) {
    prototype += "void";
  }
  prototype += std::format("); // syscall {}", info.number);
  if (!info.returnType.empty()) {
    prototype += std::format(", returns {} or -errno", info.returnType);
  }
  if (info.noreturn) {
    prototype += ", does not return";
  }
  if (!info.hasSignature() && info.argCount != 0) {
    prototype += ", argument types unknown";
  }
  entry->second = prototype;
}

const RegVar& CContext::registerVariable(il::RegId root) {
  const auto [entry, inserted] = regVars.try_emplace(root.index());
  if (inserted) {
    const il::RegisterInfo& info = function.registers()[root];
    entry->second.name = std::string{info.name};
    entry->second.width = info.bits == 0 ? 64 : info.bits;
    hlTypes.declare(entry->second.name, HlType::integer(entry->second.width, false));
  }
  return entry->second;
}

const types::TypeEntry* CContext::prototype() const {
  if (!binder_) {
    return nullptr;
  }
  return binder_->prototypeAt(function.block(function.entryBlock()).va);
}

const types::TypeEntry* CContext::calleeType(il::ExprId target) const {
  if (!binder_) {
    return nullptr;
  }
  uint64_t address = 0;
  if (function.asConstantThroughCasts(target, address)) {
    return binder_->prototypeAt(address);
  }
  // A call through a GOT/import slot a `Load` reads: the same evidence
  // apply-types trimmed this call's arity from (see
  // analysis::calleeThroughImportSlot), asked here so the computed-call cast
  // this feeds (StmtPrinter::calleeCast) agrees with that trim instead of
  // falling back to the untyped `uint64_t (*)(...)` form.
  if (const types::TypeEntry* imported =
          analysis::calleeThroughImportSlot(function, *binder_, options.memory, target);
      imported != nullptr) {
    return imported;
  }
  const il::Expr& expr = function.expr(target);
  if (expr.op != il::ExprOp::EntryReg) {
    return nullptr;
  }
  const il::RegId root{static_cast<uint32_t>(expr.immediate)};
  const analysis::Variable* arg = variables.argumentFor(root);
  if (arg == nullptr) {
    return nullptr;
  }
  return binder_->pointeeFunction(argumentType(*arg));
}

namespace {

/// An address as `base + constant`, with a zero offset when it is just a base.
struct Displacement {
  il::ExprId base;
  uint64_t offset = 0;
};

[[nodiscard]] il::ExprId stripAddressCasts(const il::Function& function,
                                           il::ExprId id) {
  while (id.valid()) {
    const il::Expr& expr = function.expr(id);
    if ((expr.op != il::ExprOp::Bitcast && expr.op != il::ExprOp::ZExt &&
         expr.op != il::ExprOp::Trunc) ||
        expr.operandCount != 1) {
      break;
    }
    const il::Expr& source = function.expr(expr.operand(0));
    if (!expr.type.isScalarInteger() || !source.type.isScalarInteger() ||
        expr.type.bits() != source.type.bits()) {
      break;
    }
    id = expr.operand(0);
  }
  return id;
}

[[nodiscard]] Displacement split(const il::Function& function, il::ExprId address) {
  address = stripAddressCasts(function, address);
  const il::Expr& expr = function.expr(address);
  if (expr.op != il::ExprOp::Add || expr.operandCount != 2) {
    return {address, 0};
  }
  uint64_t value = 0;
  if (function.asConstant(expr.operand(1), value)) {
    return {stripAddressCasts(function, expr.operand(0)), value};
  }
  if (function.asConstant(expr.operand(0), value)) {
    return {stripAddressCasts(function, expr.operand(1)), value};
  }
  return {address, 0};
}

}  // namespace

types::TypeId CContext::typeOfValue(il::ValueId value) const {
  if (const auto found = valueTypes.find(value.index()); found != valueTypes.end()) {
    return found->second;
  }
  // A call or `svc` result the callee's own signature typed -- evidence
  // fieldAccess never sees, since nothing here dereferenced it through a
  // struct. See analysis::TypedVariables and COptions::typedVariables.
  if (options.typedVariables != nullptr) {
    if (const std::optional<types::TypeId> typed = options.typedVariables->forValue(value)) {
      const types::TypeEntry* entry =
          options.types == nullptr
              ? nullptr
              : options.types->get(options.types->resolveTypedef(*typed));
      // An IL call always has a machine result slot, but a void prototype
      // supplies no C value with which to type that slot. Keep the inferred
      // integer temporary when later machine code still reads it.
      if (entry != nullptr && entry->kind == types::TypeKind::Void) {
        return {};
      }
      return *typed;
    }
  }
  return {};
}

bool CContext::valueIsPointer(il::ValueId value) const {
  const types::TypeId id = typeOfValue(value);
  if (!id.valid()) {
    return false;
  }
  const types::TypeEntry* entry = options.types->get(options.types->resolveTypedef(id));
  return entry != nullptr && entry->kind == types::TypeKind::Pointer;
}

HlExprPtr CContext::byteBufferViewHl(HlExprPtr fieldExpr,
                                     const types::TypeEntry& array, uint64_t byteOffset,
                                     uint32_t width, types::TypeId baseType) {
  const types::TypeDatabase& database = *options.types;
  const types::TypeEntry* element = database.get(database.resolveTypedef(array.element));
  if (element == nullptr || element->kind != types::TypeKind::Int || element->bitWidth != 8) {
    return nullptr;  // only a buffer of bytes has no element worth naming
  }
  if (width <= 8 || width % 8 != 0) {
    return nullptr;
  }
  const uint64_t bytes = width / 8;
  if (array.arrayLength == types::kUnknownArrayLength ||
      byteOffset + bytes > array.arrayLength) {
    return nullptr;  // straddles the end: the header and the code disagree
  }
  (void)spell(baseType);
  return HlExpr::makeDeref(
      intType(width),
      HlExpr::makeAddressOf(
          HlExpr::makeIndex(std::move(fieldExpr), HlExpr::makeConst(byteOffset))));
}

HlExprPtr CContext::fieldAccessHl(il::ExprId address, uint32_t width,
                                  il::ValueId result) {
  if (!binder_) {
    return nullptr;
  }
  Displacement at = split(function, address);
  if (const std::optional<analysis::AddressExpr> proven =
          addressExpressions.classify(address);
      proven.has_value() && proven->byteOffset >= 0 &&
      (proven->kind == analysis::AddressBaseKind::Argument ||
       proven->kind == analysis::AddressBaseKind::Value)) {
    at = Displacement{proven->base,
                      static_cast<uint64_t>(proven->byteOffset)};
  }
  const il::Expr& base = function.expr(at.base);

  // Two ways to know what a base points at: it is a parameter the header
  // typed, or it is a value a previous field read already typed.
  std::string baseName;
  types::TypeId baseType;
  if (base.op == il::ExprOp::EntryReg) {
    const analysis::Variable* arg =
        variables.argumentFor(il::RegId{static_cast<uint32_t>(base.immediate)});
    if (arg == nullptr) {
      return nullptr;
    }
    baseName = argumentName(*arg);
    baseType = argumentType(*arg);
  } else if (base.op == il::ExprOp::Value) {
    const il::ValueId value{static_cast<uint32_t>(base.immediate)};
    const std::string* named = tempFor(value);
    if (named == nullptr) {
      const analysis::Variable* temp = variables.tempFor(value);
      if (temp == nullptr) {
        return nullptr;
      }
      baseName = temp->name;
    } else {
      baseName = *named;
    }
    baseType = typeOfValue(value);
  } else {
    return nullptr;
  }

  const types::TypeDatabase& database = *options.types;
  const types::TypeEntry* record = binder_->pointeeRecord(baseType);
  if (record == nullptr) {
    return nullptr;
  }

  const types::TypeEntry* pointer =
      database.get(database.resolveTypedef(baseType));
  if (pointer == nullptr || pointer->kind != types::TypeKind::Pointer) {
    return nullptr;
  }
  types::TypeDatabase::FieldPath field =
      database.fieldAt(pointer->element, at.offset, width);
  if (!field.found()) {
    return nullptr;
  }

  HlExprPtr cur = HlExpr::makeVar(std::move(baseName));
  for (std::size_t i = 0; i < field.names.size(); ++i) {
    cur = HlExpr::makeMember(std::move(cur), field.names[i], /*arrow=*/i == 0);
  }
  types::TypeId accessedType = field.type;
  const types::TypeEntry* accessed =
      database.get(database.resolveTypedef(accessedType));
  if (accessed != nullptr && accessed->kind == types::TypeKind::Array) {
    const std::optional<uint64_t> elementSize =
        database.sizeOf(accessed->element);
    if (!elementSize.has_value() || *elementSize == 0) {
      return nullptr;
    }
    if (*elementSize * 8 != width) {
      return byteBufferViewHl(std::move(cur), *accessed, field.remainder, width, baseType);
    }
    if (field.remainder % *elementSize != 0) {
      return nullptr;
    }
    const uint64_t index = field.remainder / *elementSize;
    if (accessed->arrayLength != types::kUnknownArrayLength &&
        index >= accessed->arrayLength) {
      return nullptr;
    }
    cur = HlExpr::makeIndex(std::move(cur), HlExpr::makeConst(index));
    accessedType = accessed->element;
    field.remainder = 0;
  }
  const std::optional<uint64_t> size = database.sizeOf(accessedType);
  if (field.remainder != 0 || !size.has_value() || *size * 8 != width) {
    return nullptr;
  }
  if (result.valid() && binder_->pointeeRecord(accessedType) != nullptr) {
    valueTypes.emplace(result.index(), accessedType);
    if (const std::string* name = tempFor(result)) {
      hlTypes.declare(*name, hlTypes.fromImported(accessedType));
    }
  }
  (void)spell(baseType);
  return cur;
}

std::string CContext::spell(types::TypeId id) {
  if (std::find(usedTypes.begin(), usedTypes.end(), id) == usedTypes.end()) {
    usedTypes.push_back(id);
  }
  return options.types->format(id);
}

std::string CContext::spellDeclaration(types::TypeId id, std::string_view name) {
  if (std::find(usedTypes.begin(), usedTypes.end(), id) == usedTypes.end()) {
    usedTypes.push_back(id);
  }
  return options.types->declare(id, name);
}

int CContext::argumentPosition(const analysis::Variable& variable) {
  if (variable.isFpArg) {
    return -1;
  }
  if (variable.name.size() != 2 || variable.name[0] != 'a') {
    return -1;
  }
  const char digit = variable.name[1];
  return digit >= '0' && digit <= '9' ? digit - '0' : -1;
}

int CContext::fpArgumentPosition(const analysis::Variable& variable) noexcept {
  return variable.isFpArg ? variable.fpArgSlot : -1;
}

std::string CContext::positionalFpArgumentName(int slot) const {
  return options.indexedArgumentNames ? std::format("farg{}", slot + 1)
                                      : std::format("fa{}", slot);
}

types::TypeId CContext::argumentType(const analysis::Variable& variable) const {
  const types::TypeEntry* proto = prototype();
  if (proto == nullptr) {
    return {};
  }
  if (variable.isFpArg) {
    int fpSeen = 0;
    for (const types::FunctionParam& param : proto->params) {
      const types::TypeEntry* pEntry =
          options.types->get(options.types->resolveTypedef(param.type));
      if (pEntry != nullptr && pEntry->kind == types::TypeKind::Float) {
        if (fpSeen == variable.fpArgSlot) {
          return param.type;
        }
        ++fpSeen;
      }
    }
    return {};
  }
  const int position = argumentPosition(variable);
  if (position < 0) {
    return {};
  }
  int intSeen = 0;
  for (const types::FunctionParam& param : proto->params) {
    const types::TypeEntry* pEntry =
        options.types->get(options.types->resolveTypedef(param.type));
    if (pEntry != nullptr && pEntry->kind == types::TypeKind::Float) {
      continue;
    }
    if (intSeen == position) {
      return binder_->registerShaped(param.type) ? param.type : types::TypeId{};
    }
    ++intSeen;
  }
  return {};
}

types::TypeId CContext::functionReturnType() const {
  if (options.typedVariables == nullptr || !binder_) {
    return {};
  }
  const std::optional<types::TypeId> typed = options.typedVariables->returnType();
  if (typed.has_value() && options.types->format(*typed) == "void") {
    // A void ABI result has no value for the body to contradict. Lifters still
    // record the physical return register, but it is unspecified at source
    // level and must not force `return x0;` into a declared void function.
    return *typed;
  }
  const std::optional<analysis::CType>& inferred = variables.returnType();
  if (!typed.has_value() || !inferred.has_value() ||
      !binder_->consistent(*typed, inferred->width, inferred->pointerDepth)) {
    return {};
  }
  return *typed;
}

std::string CContext::argumentName(const analysis::Variable& variable) const {
  const types::TypeEntry* proto = prototype();
  if (variable.isFpArg) {
    if (proto != nullptr) {
      int fpSeen = 0;
      for (const types::FunctionParam& param : proto->params) {
        const types::TypeEntry* pEntry =
            options.types->get(options.types->resolveTypedef(param.type));
        if (pEntry != nullptr && pEntry->kind == types::TypeKind::Float) {
          if (fpSeen == variable.fpArgSlot && !param.name.empty()) {
            return param.name;
          }
          ++fpSeen;
        }
      }
    }
    return positionalFpArgumentName(variable.fpArgSlot);
  }
  const int position = argumentPosition(variable);
  if (proto != nullptr && position >= 0) {
    int intSeen = 0;
    for (const types::FunctionParam& param : proto->params) {
      const types::TypeEntry* pEntry =
          options.types->get(options.types->resolveTypedef(param.type));
      if (pEntry != nullptr && pEntry->kind == types::TypeKind::Float) {
        continue;
      }
      if (intSeen == position && !param.name.empty()) {
        return param.name;
      }
      ++intSeen;
    }
  }
  return position < 0 ? variable.name : positionalArgumentName(position);
}

std::string CContext::positionalArgumentName(int position) const {
  if (options.objcSyntax) {
    const SymbolRef entrySym = symbolAt(function.block(function.entryBlock()).va);
    if (entrySym.exact() && entrySym.isFunction) {
      if (entrySym.name.starts_with("objc_inst_")) {
        if (position == 0) {
          return "self";
        }
        if (position == 1) {
          return "_cmd";
        }
      } else if (entrySym.name.starts_with("objc_cls_")) {
        if (position == 0) {
          return "cls";
        }
        if (position == 1) {
          return "_cmd";
        }
      }
    }
  }
  return options.indexedArgumentNames ? std::format("arg{}", position + 1)
                                      : std::format("a{}", position);
}

HlExprPtr CContext::localFieldAccessHl(int64_t delta, uint32_t width) const {
  const analysis::Variable* local = variables.localAt(delta);
  if (local == nullptr) {
    return nullptr;
  }
  if (local->aliasBase.has_value()) {
    if (local->aliasField.empty() || local->type.width != width) {
      return nullptr;
    }
    const analysis::Variable* base = variables.localAt(*local->aliasBase);
    if (base == nullptr) {
      return nullptr;
    }
    HlExprPtr cur = HlExpr::makeVar(base->name);
    std::string_view rest = local->aliasField;
    while (!rest.empty()) {
      const std::size_t dot = rest.find('.');
      const std::string_view seg = dot == std::string_view::npos ? rest : rest.substr(0, dot);
      cur = HlExpr::makeMember(std::move(cur), std::string{seg}, /*arrow=*/false);
      if (dot == std::string_view::npos) {
        break;
      }
      rest.remove_prefix(dot + 1);
    }
    return cur;
  }
  if (!local->importedType.has_value()) {
    return nullptr;
  }
  const types::TypeDatabase& database = *options.types;
  const types::TypeDatabase::FieldPath field = database.fieldAt(*local->importedType, 0);
  if (!field.found() || field.remainder != 0 ||
      database.sizeOf(field.type).value_or(0) * 8 != width) {
    return nullptr;
  }
  HlExprPtr cur = HlExpr::makeVar(local->name);
  for (const std::string& name : field.names) {
    cur = HlExpr::makeMember(std::move(cur), name, /*arrow=*/false);
  }
  return cur;
}

HlType CContext::globalType(uint64_t va) const {
  if (binder_) {
    if (const types::Binding& bound = binder_->at(va); bound.valid() && !bound.isFunction) {
      return hlTypes.fromImported(bound.type);
    }
  }
  return hlTypes.parse("uint8_t*");
}

HlExprPtr CContext::offsetPointerHl(HlExprPtr base, int64_t byteOffset) const {
  if (!base || byteOffset == 0) {
    return base;
  }
  const uint64_t mag = byteOffset > 0 ? static_cast<uint64_t>(byteOffset)
                                      : (uint64_t{0} - static_cast<uint64_t>(byteOffset));
  if (const HlType type = hlTypes.of(*base); type.isPointer() && !type.countsBytes()) {
    base = HlExpr::makeCast("uint8_t*", std::move(base));
  }
  return HlExpr::makeBinary(byteOffset > 0 ? "+" : "-", std::move(base), HlExpr::makeConst(mag));
}

HlExprPtr CContext::stackLocalAddressHl(int64_t delta) const {
  const analysis::Variable* local = variables.localAt(delta);
  if (local == nullptr) {
    return nullptr;
  }
  const analysis::Variable* root = local;
  int64_t baseDelta = local->stackDelta;
  for (unsigned hop = 0; hop < 16 && root->aliasBase.has_value(); ++hop) {
    const analysis::Variable* parent = variables.localAt(*root->aliasBase);
    if (parent == nullptr) {
      break;
    }
    baseDelta = *root->aliasBase;
    root = parent;
  }
  const int64_t off = delta - baseDelta;
  const bool isByteArray = root->arrayBytes > 0 && !root->importedType.has_value();
  HlExprPtr basePtr = isByteArray ? HlExpr::makeVar(root->name)
                                  : HlExpr::makeAddressOf(HlExpr::makeVar(root->name));
  return offsetPointerHl(std::move(basePtr), off);
}

HlExprPtr CContext::stackSlotLvalueHl(int64_t delta, uint32_t width) const {
  if (HlExprPtr field = localFieldAccessHl(delta, width)) {
    return field;
  }
  const analysis::Variable* local = variables.localAt(delta);
  if (local == nullptr) {
    return nullptr;
  }
  if (local->aliasBase.has_value() || local->arrayBytes > 0) {
    HlExprPtr addr = stackLocalAddressHl(delta);
    return addr ? HlExpr::makeDeref(intType(width), std::move(addr)) : nullptr;
  }
  // A slot declared as an aggregate is not assignable from a scalar, whatever
  // its size, and no field matched above: the access is a view of its bytes.
  const HlType declared = hlTypes.of(*HlExpr::makeVar(local->name));
  const bool scalar = declared.kind != HlType::Kind::Record && !declared.isArray;
  if (local->type.width == width && scalar) {
    return HlExpr::makeVar(local->name);
  }
  return HlExpr::makeDeref(intType(width), HlExpr::makeAddressOf(HlExpr::makeVar(local->name)));
}

HlExprPtr CContext::addressOfLocalHl(il::ExprId address) {
  if (frame.classify(address).kind != analysis::AddressKind::StackSlot) {
    return nullptr;
  }
  if (auto rendered = AddressRenderer(*this).render(address, AddressRole::AddressOf, 0)) {
    return std::move(rendered->expr);
  }
  return nullptr;
}

bool CContext::argumentIsPointer(const analysis::Variable& variable) const {
  if (variable.type.pointerDepth > 0) {
    return true;
  }
  const types::TypeId declared = argumentType(variable);
  if (!declared.valid()) {
    return false;
  }
  const types::TypeEntry* entry =
      options.types->get(options.types->resolveTypedef(declared));
  return entry != nullptr && entry->kind == types::TypeKind::Pointer;
}

void appendLine(std::string& out, unsigned indent, std::string_view text) {
  out.append(static_cast<std::size_t>(indent) * 2, ' ');
  out += text;
  out += '\n';
}

}  // namespace xdec::emit
