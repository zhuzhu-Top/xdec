// DexView: every id table, class_data, code_item, the instruction and payload
// decoders, and both cross-reference scanners.
#include "fuzz_support.h"

#include "xdec/dex/dex_decode.h"
#include "xdec/dex/dex_findrefs.h"
#include "xdec/dex/dex_image.h"

namespace {

using namespace xdec;
using fuzz::firstFew;
using fuzz::kMaxWalk;

/// Calls `visit` for each index of a table the header claims has `count` rows,
/// plus one past the end, which every accessor must reject.
template <class Visit>
void forEachIndex(uint32_t count, Visit visit) {
  for (uint32_t index = 0; index < std::min<std::size_t>(count, kMaxWalk); ++index) {
    visit(index);
  }
  visit(count);
}

void walkCode(const dex::DexView& view, const dex::EncodedMethod& method) {
  const auto code = view.parseCodeItem(method.codeOff);
  if (!code) {
    return;
  }
  (void)dex::disassembleMethod(view, method.methodIdx, *code);

  const auto insns = dex::decodeMethodInsns(view, *code);
  if (!insns) {
    return;
  }
  const auto bytes = view.bytes().subspan(code->insnsByteOff, std::size_t{code->insnsCodeUnits} * 2);
  for (const dex::DecodedInsn& insn : firstFew(*insns)) {
    // Each decoder is offered every payload: it must check the ident itself.
    if (insn.isPayload) {
      (void)dex::decodePackedSwitch(bytes, insn.pc);
      (void)dex::decodeSparseSwitch(bytes, insn.pc);
      (void)dex::decodeFillArrayData(bytes, insn.pc);
    }
  }
}

void walkView(const dex::DexView& view) {
  const dex::DexHeader& header = view.header();
  (void)view.parseMapList();
  forEachIndex(header.stringIdsSize, [&](uint32_t i) { (void)view.string(i); });
  forEachIndex(header.typeIdsSize, [&](uint32_t i) { (void)view.typeDescriptor(i); });
  forEachIndex(header.protoIdsSize, [&](uint32_t i) { (void)view.formatProto(i); });
  forEachIndex(header.fieldIdsSize, [&](uint32_t i) { (void)view.formatField(i); });
  forEachIndex(header.methodIdsSize, [&](uint32_t i) { (void)view.formatMethod(i); });

  std::size_t methodBudget = kMaxWalk;
  forEachIndex(header.classDefsSize, [&](uint32_t i) {
    const auto def = view.classDef(i);
    if (!def) {
      return;
    }
    (void)view.classInterfaces(*def);
    const auto data = view.parseClassData(def->classDataOff);
    if (!data) {
      return;
    }
    for (const auto* methods : {&data->directMethods, &data->virtualMethods}) {
      for (const dex::EncodedMethod& method : firstFew(*methods)) {
        if (methodBudget == 0) {
          return;
        }
        --methodBudget;
        walkCode(view, method);
      }
    }
  });
}

void searchRefs(const dex::DexView& view) {
  using enum dex::RefQueryKind;
  for (const auto kind : {String, Type, Method, Field, Extends, Implements}) {
    const dex::RefQuery query{.kind = kind, .target = "a", .className = "", .fuzzyClass = true,
                              .caseInsensitive = true, .limit = kMaxWalk};
    (void)dex::findRefsInDex(view, query);
    (void)dex::findRefsBruteForceReference(view, query);
  }
}

}  // namespace

int LLVMFuzzerTestOneInput(const uint8_t* data, std::size_t size) {
  const auto views = dex::parseAllLogicalDexes({data, size});
  if (views) {
    for (const dex::DexView& view : firstFew(*views)) {
      walkView(view);
      searchRefs(view);
    }
  }
  return 0;
}
