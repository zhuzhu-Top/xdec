#include "common.h"

#include <pybind11/stl.h>

#include <array>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/analysis/callsite_facts.h"
#include "xdec/analysis/image_write_free.h"
#include "xdec/analysis/xrefs.h"
#include "xdec/api.h"
#include "xdec/binary/image.h"
#include "xdec/binary/macho_metadata.h"
#include "xdec/decompile/program_analyzer.h"
#include "xdec/passes/builtin.h"
#include "xdec/spec/compile.h"
#include "xdec/spec/engine.h"
#include "xdec/spec/lift.h"
#include "xdec/spec/parse.h"
#include "xdec/support/paths.h"

namespace xdec::pybind {

namespace {

[[nodiscard]] bool icontains(std::string_view hay, std::string_view needle) noexcept {
  if (needle.empty()) return true;
  auto lower = [](char c) { return static_cast<char>(std::tolower(static_cast<unsigned char>(c))); };
  const auto it = std::search(hay.begin(), hay.end(), needle.begin(), needle.end(),
                              [&](char a, char b) { return lower(a) == lower(b); });
  return it != hay.end();
}

[[nodiscard]] bool globMatchCI(std::string_view pattern, std::string_view text) noexcept {
  if (pattern.empty()) return true;
  if (pattern.find('*') == std::string_view::npos && pattern.find('?') == std::string_view::npos) {
    return icontains(text, pattern);
  }
  auto lower = [](char c) { return static_cast<char>(std::tolower(static_cast<unsigned char>(c))); };
  std::size_t p = 0;
  std::size_t t = 0;
  std::size_t starP = std::string_view::npos;
  std::size_t starT = 0;
  while (t < text.size()) {
    if (p < pattern.size() && (pattern[p] == '?' || lower(pattern[p]) == lower(text[t]))) {
      ++p;
      ++t;
    } else if (p < pattern.size() && pattern[p] == '*') {
      starP = p++;
      starT = t;
    } else if (starP != std::string_view::npos) {
      p = starP + 1;
      t = ++starT;
    } else {
      return false;
    }
  }
  while (p < pattern.size() && pattern[p] == '*') ++p;
  return p == pattern.size();
}

std::pair<uint64_t, std::string> enclosingFunctionOf(const xdec::binary::BinaryImage& img,
                                                     uint64_t va) {
  if (const auto* sym = img.symbolContaining(va)) {
    return {sym->va, sym->name};
  }
  uint64_t bestVa = 0;
  if (const auto* machoMeta =
          dynamic_cast<const xdec::binary::MachOMetadata*>(img.formatMetadata())) {
    const auto& starts = machoMeta->functionStarts();
    const auto it = std::upper_bound(starts.begin(), starts.end(), va);
    if (it != starts.begin()) {
      bestVa = *std::prev(it);
    }
  }
  // Also consider defined function symbols with size==0 (common in Mach-O nlist).
  for (const auto& sym : img.symbols()) {
    if (sym.defined && sym.va <= va && sym.va > bestVa &&
        (sym.kind == xdec::binary::SymbolKind::Function || img.isExecutable(sym.va))) {
      bestVa = sym.va;
    }
  }
  if (bestVa == 0) {
    return {0, {}};
  }
  if (const auto* sym = img.symbolAt(bestVa)) {
    return {bestVa, sym->name};
  }
  return {bestVa, std::format("sub_{:x}", bestVa)};
}

std::filesystem::path defaultSpecPath() {
  if (const char* fromEnv = std::getenv("XDEC_SPEC");
      fromEnv != nullptr && *fromEnv != '\0') {
    return std::filesystem::path{fromEnv};
  }
  return xdec::findShippedDataFile("specs/arm64.xspec", XDEC_SPEC_DIR, "arm64.xspec");
}

std::unique_ptr<xdec::spec::SpecEngine> loadDefaultEngine() {
  const std::filesystem::path path = defaultSpecPath();
  auto source = unwrap(xdec::binary::FileBuffer::fromFile(path));
  const std::span<const std::byte> bytes = source.bytes();
  uint32_t magic = 0;
  if (bytes.size() >= sizeof(magic)) {
    std::memcpy(&magic, bytes.data(), sizeof(magic));
  }
  if (magic == xdec::spec::SpecProgram::kMagic) {
    auto prog = unwrap(xdec::spec::deserialize(bytes));
    return std::make_unique<xdec::spec::SpecEngine>(std::move(prog));
  }
  return unwrap(xdec::spec::loadSpecFile(path));
}

}  // namespace

PyImage::PyImage() = default;
PyImage::~PyImage() = default;

std::shared_ptr<PyImage> PyImage::open(const std::string& path) {
  auto img = unwrap(xdec::binary::openBinary(std::filesystem::path{path}));
  auto out = std::make_shared<PyImage>();
  out->image_ = std::move(img);
  return out;
}

std::shared_ptr<PyImage> PyImage::fromBinaryImage(
    std::shared_ptr<xdec::binary::BinaryImage> image) {
  auto out = std::make_shared<PyImage>();
  out->image_ = std::move(image);
  return out;
}

const xdec::spec::SpecEngine& PyImage::ensureEngine() const {
  if (!engine_) {
    engine_ = loadDefaultEngine();
  }
  return *engine_;
}

uint64_t PyImage::resolveEntryVa(const py::object& entryOrName) const {
  if (py::isinstance<py::int_>(entryOrName)) {
    return entryOrName.cast<uint64_t>();
  }
  if (py::isinstance<py::str>(entryOrName)) {
    const std::string s = entryOrName.cast<std::string>();
    if (s.starts_with("0x") || s.starts_with("0X")) {
      return std::stoull(s, nullptr, 16);
    }
    if (const auto va = findSymbol(s); va.has_value()) {
      return *va;
    }
    if (const auto* machoMeta =
            dynamic_cast<const xdec::binary::MachOMetadata*>(image_->formatMetadata())) {
      for (const auto& cls : machoMeta->objcClasses(*image_)) {
        for (const auto& m : cls.methods) {
          const std::string full = std::format("{}[{} {}]", m.kind, cls.name, m.selector);
          if (full == s || m.selector == s) {
            return m.impVa;
          }
        }
      }
    }
    throw std::runtime_error("symbol or ObjC method not found: " + s);
  }
  throw std::runtime_error("entry must be an int VA or a str symbol/ObjC method name");
}

xdec::Arch PyImage::arch() const noexcept { return image_->arch(); }
uint64_t PyImage::entry() const noexcept { return image_->entryPoint(); }

py::dict PyImage::info() const {
  py::dict d;
  d["path"] = image_->path();
  d["format"] = std::string{xdec::binary::toString(image_->format())};
  d["kind"] = std::string{xdec::binary::toString(image_->kind())};
  d["arch"] = std::string{xdec::toString(image_->arch())};
  d["pointer_bits"] = image_->pointerBits();
  d["file_size"] = image_->fileSize();
  d["entry"] = image_->hasEntryPoint() ? py::object(py::int_(image_->entryPoint())) : py::none();
  d["soname"] = image_->soname();
  const auto neededSpan = image_->neededLibraries();
  d["needed"] = std::vector<std::string>(neededSpan.begin(), neededSpan.end());
  d["section_count"] = image_->sections().size();
  d["symbol_count"] = image_->symbols().size();
  d["relocation_count"] = image_->relocations().size();
  return d;
}

py::list PyImage::sections() const {
  py::list out;
  for (const auto& sec : image_->sections()) {
    py::dict d;
    d["name"] = sec.name;
    d["va"] = sec.va;
    d["size"] = sec.size;
    d["file_offset"] = sec.fileOffset;
    d["readable"] = xdec::binary::hasPermission(sec.permissions, xdec::binary::MemoryPermissions::Read);
    d["writable"] = xdec::binary::hasPermission(sec.permissions, xdec::binary::MemoryPermissions::Write);
    d["executable"] = xdec::binary::hasPermission(sec.permissions, xdec::binary::MemoryPermissions::Execute);
    out.append(std::move(d));
  }
  return out;
}

py::list PyImage::symbols(const std::string& grep, const std::string& kind,
                          std::size_t limit) const {
  py::list out;
  for (const auto& sym : image_->symbols()) {
    if (!globMatchCI(grep, sym.name)) continue;
    if (!kind.empty()) {
      if (kind == "func" && sym.kind != xdec::binary::SymbolKind::Function) continue;
      if (kind == "data" && sym.kind != xdec::binary::SymbolKind::Object) continue;
      if (kind == "import" && sym.defined) continue;
      if (kind == "export" && !sym.defined) continue;
    }
    py::dict d;
    d["va"] = sym.va;
    d["size"] = sym.size;
    d["name"] = sym.name;
    d["defined"] = sym.defined;
    d["kind"] = sym.kind == xdec::binary::SymbolKind::Function
                    ? "func"
                    : (sym.kind == xdec::binary::SymbolKind::Object ? "data" : "other");
    out.append(std::move(d));
    if (limit != 0 && out.size() >= limit) break;
  }
  return out;
}

py::list PyImage::functions(const std::string& grep, std::size_t limit) const {
  py::list out;
  std::unordered_map<uint64_t, std::size_t> seen;
  const auto emit = [&](uint64_t va, uint64_t size, const std::string& name, const char* kind) {
    if (va == 0 || seen.contains(va)) return false;
    if (!globMatchCI(grep, name)) return false;
    seen.emplace(va, out.size());
    py::dict d;
    d["va"] = va;
    d["size"] = size;
    d["name"] = name;
    d["kind"] = kind;
    out.append(std::move(d));
    return limit != 0 && out.size() >= limit;
  };
  for (const auto& sym : image_->symbols()) {
    if (!sym.defined || sym.kind != xdec::binary::SymbolKind::Function) continue;
    if (emit(sym.va, sym.size, sym.name, "sym")) return out;
  }
  if (const auto* machoMeta =
          dynamic_cast<const xdec::binary::MachOMetadata*>(image_->formatMetadata())) {
    for (const auto& cls : machoMeta->objcClasses(*image_)) {
      for (const auto& m : cls.methods) {
        const std::string full = std::format("{}[{} {}]", m.kind, cls.name, m.selector);
        if (emit(m.impVa, 0, full, "objc")) return out;
      }
    }
    for (const uint64_t va : machoMeta->functionStarts()) {
      if (emit(va, 0, std::format("sub_{:x}", va), "func_start")) return out;
    }
  }
  return out;
}

py::list PyImage::strings(const std::string& grep, std::size_t minLen, std::size_t limit) const {
  std::vector<std::vector<std::byte>> backing;
  std::vector<xdec::analysis::StringSectionSpan> spans;
  for (const auto& sec : image_->sections()) {
    if (sec.size == 0 || sec.size > (64ULL << 20)) continue;
    const bool isStringSec =
        sec.name == "__cstring" || sec.name == "__TEXT,__cstring" ||
        sec.name == ".rodata" || sec.name == ".rodata.str1.1" ||
        sec.name == "__const" || sec.name == "__objc_methname" ||
        sec.name == "__objc_classname";
    if (!isStringSec &&
        xdec::binary::hasPermission(sec.permissions, xdec::binary::MemoryPermissions::Execute)) {
      continue;
    }
    std::vector<std::byte> buf(static_cast<std::size_t>(sec.size));
    if (image_->read(sec.va, buf).hasValue()) {
      backing.push_back(std::move(buf));
      spans.push_back({sec.va, sec.name, backing.back()});
    }
  }
  xdec::analysis::StringScanOptions opt;
  opt.minLength = minLen;
  opt.filter = grep;
  opt.limit = limit;
  const auto hits = xdec::analysis::scanCStringSections(spans, opt);
  py::list out;
  for (const auto& h : hits) {
    py::dict d;
    d["va"] = h.va;
    d["section"] = h.section;
    d["text"] = h.text;
    out.append(std::move(d));
  }
  return out;
}

py::list PyImage::objc(const std::string& clsFilter, const std::string& selFilter,
                       std::size_t limit) const {
  py::list out;
  const auto* machoMeta =
      dynamic_cast<const xdec::binary::MachOMetadata*>(image_->formatMetadata());
  if (machoMeta == nullptr) return out;
  for (const auto& cls : machoMeta->objcClasses(*image_)) {
    if (!globMatchCI(clsFilter, cls.name)) continue;
    py::list methods;
    for (const auto& m : cls.methods) {
      if (!globMatchCI(selFilter, m.selector)) continue;
      py::dict md;
      md["kind"] = std::string(1, m.kind);
      md["selector"] = m.selector;
      md["imp"] = m.impVa;
      md["type"] = m.typeEncoding;
      methods.append(std::move(md));
    }
    if (!selFilter.empty() && methods.empty()) continue;
    py::list ivars;
    for (const auto& iv : cls.ivars) {
      py::dict id;
      id["name"] = iv.name;
      id["type"] = iv.typeEncoding;
      id["offset"] = iv.offset;
      ivars.append(std::move(id));
    }
    py::dict d;
    d["name"] = cls.name;
    d["super"] = cls.superName;
    d["va"] = cls.classVa;
    d["instance_size"] = cls.instanceSize;
    d["ivars"] = std::move(ivars);
    d["methods"] = std::move(methods);
    out.append(std::move(d));
    if (limit != 0 && out.size() >= limit) break;
  }
  return out;
}

py::list PyImage::xrefs(uint64_t targetVa, std::size_t limit) const {
  std::vector<std::vector<std::byte>> backing;
  std::vector<xdec::analysis::CodeSpan> code;
  for (const auto* r : image_->executableRegions()) {
    if (r->size == 0 || r->size > (128ULL << 20)) continue;
    std::vector<std::byte> buf(static_cast<std::size_t>(r->size));
    if (image_->read(r->va, buf).hasValue()) {
      backing.push_back(std::move(buf));
      code.push_back({r->va, backing.back()});
    }
  }
  const uint64_t targets[] = {targetVa};
  const auto reader = [img = image_](uint64_t va, std::span<std::byte> out) {
    return img->read(va, out);
  };
  xdec::analysis::XrefScanOptions opt;
  opt.limit = limit;
  const auto hits = xdec::analysis::scanAarch64Xrefs(code, targets, reader, opt);
  py::list out;
  for (const auto& h : hits) {
    py::dict d;
    d["from_va"] = h.insnVa;
    d["target_va"] = h.targetVa;
    d["via_stub_va"] = h.viaStubVa;
    d["kind"] = std::string{xdec::analysis::toString(h.kind)};
    const auto [fVa, fName] = enclosingFunctionOf(*image_, h.insnVa);
    if (fVa != 0) {
      d["func_va"] = fVa;
      d["func_name"] = fName;
    } else {
      d["func_va"] = py::none();
      d["func_name"] = py::none();
    }
    out.append(std::move(d));
  }
  return out;
}

py::list PyImage::callers(uint64_t targetVa, unsigned depth, std::size_t limit) const {
  py::list out;
  std::vector<std::pair<uint64_t, unsigned>> queue{{targetVa, 1}};
  std::unordered_map<uint64_t, bool> visited{{targetVa, true}};
  std::vector<std::vector<std::byte>> backing;
  std::vector<xdec::analysis::CodeSpan> code;
  for (const auto* r : image_->executableRegions()) {
    if (r->size == 0 || r->size > (128ULL << 20)) continue;
    std::vector<std::byte> buf(static_cast<std::size_t>(r->size));
    if (image_->read(r->va, buf).hasValue()) {
      backing.push_back(std::move(buf));
      code.push_back({r->va, backing.back()});
    }
  }
  const auto reader = [img = image_](uint64_t va, std::span<std::byte> b) {
    return img->read(va, b);
  };
  for (std::size_t qi = 0; qi < queue.size(); ++qi) {
    const auto [tgt, dLevel] = queue[qi];
    if (dLevel > depth) continue;
    const uint64_t tgts[] = {tgt};
    xdec::analysis::XrefScanOptions opt;
    opt.limit = limit;
    for (const auto& h : xdec::analysis::scanAarch64Xrefs(code, tgts, reader, opt)) {
      if (h.kind != xdec::analysis::XrefKind::Call && h.kind != xdec::analysis::XrefKind::Branch) {
        continue;
      }
      const auto [funcVa, funcName] = enclosingFunctionOf(*image_, h.insnVa);
      py::dict item;
      item["call_va"] = h.insnVa;
      item["target_va"] = tgt;
      item["func_va"] = funcVa;
      item["func_name"] = funcVa != 0 ? py::object(py::str(funcName)) : py::none();
      item["depth"] = dLevel;
      out.append(std::move(item));
      if (limit != 0 && out.size() >= limit) return out;
      if (funcVa != 0 && dLevel < depth && !visited.contains(funcVa)) {
        visited.emplace(funcVa, true);
        queue.emplace_back(funcVa, dLevel + 1);
      }
    }
  }
  return out;
}

py::list PyImage::callees(uint64_t funcVa) const {
  const auto& eng = ensureEngine();
  const auto reader = [img = image_](uint64_t va, std::span<std::byte> b) {
    return img->read(va, b);
  };
  xdec::MemoryFacts facts;
  facts.immutable = [img = image_](uint64_t va, uint64_t sz) { return img->isImmutable(va, sz); };
  facts.executable = [img = image_](uint64_t va) { return img->isExecutable(va); };
  auto lifted = unwrap(xdec::spec::liftFunction(eng, reader, funcVa, facts));
  py::list out;
  for (const auto bid : lifted.function->blockHandles()) {
    for (const auto oid : lifted.function->block(bid).ops) {
      const auto& op = lifted.function->op(oid);
      if (op.code != xdec::il::OpCode::Call) continue;
      const auto ops = lifted.function->operands(op);
      uint64_t targetVa = 0;
      if (!ops.empty() && lifted.function->asConstant(ops[0], targetVa)) {
        py::dict d;
        d["call_va"] = op.va;
        d["target_va"] = targetVa;
        if (const auto* sym = image_->symbolAt(targetVa)) {
          d["name"] = sym->name;
        } else if (const auto imp = image_->importNameAt(targetVa)) {
          d["name"] = std::string{*imp};
        } else {
          d["name"] = std::format("sub_{:x}", targetVa);
        }
        out.append(std::move(d));
      }
    }
  }
  return out;
}

py::list PyImage::disasm(uint64_t va, std::size_t count) const {
  const auto& eng = ensureEngine();
  const unsigned width = std::max(1u, eng.program().insnWidth / 8u);
  py::list out;
  for (std::size_t i = 0; i < count; ++i) {
    const uint64_t at = va + i * width;
    std::array<std::byte, 16> raw{};
    if (!image_->read(at, std::span<std::byte>{raw}.first(width)).hasValue()) break;
    const auto insn = eng.decode(std::span<const std::byte>{raw}.first(width), at);
    py::dict d;
    d["va"] = at;
    d["word"] = insn.word;
    d["text"] = insn.valid ? eng.disassemble(insn) : std::format(".word 0x{:08x}", insn.word);
    out.append(std::move(d));
  }
  return out;
}

py::list PyImage::data(uint64_t va, std::size_t count) const {
  py::list out;
  const unsigned ptrBytes = image_->pointerBits() / 8u;
  const unsigned stride = ptrBytes == 4 ? 4u : 8u;
  for (std::size_t i = 0; i < count; ++i) {
    const uint64_t slotVa = va + i * stride;
    std::array<std::byte, 8> raw{};
    if (!image_->read(slotVa, std::span<std::byte>{raw}.first(stride)).hasValue()) break;
    uint64_t val = 0;
    for (unsigned b = 0; b < stride; ++b) {
      val |= static_cast<uint64_t>(std::to_integer<uint8_t>(raw[b])) << (b * 8u);
    }
    py::dict d;
    d["va"] = slotVa;
    d["value"] = val;
    if (const auto imp = image_->importNameAt(slotVa)) {
      d["import"] = std::string{*imp};
    } else if (const auto* sym = image_->symbolAt(val)) {
      d["symbol"] = sym->name;
    }
    out.append(std::move(d));
  }
  return out;
}

py::dict PyImage::coverage(std::size_t limit) const {
  const auto& eng = ensureEngine();
  const unsigned width = std::max(1u, eng.program().insnWidth / 8u);
  uint64_t total = 0;
  uint64_t covered = 0;
  std::unordered_map<uint32_t, uint64_t> counts;
  for (const auto* r : image_->executableRegions()) {
    if (r->size == 0 || r->size > (128ULL << 20)) continue;
    std::vector<std::byte> buf(static_cast<std::size_t>(r->size));
    if (!image_->read(r->va, buf).hasValue()) continue;
    const std::span<const std::byte> bytes = buf;
    for (std::size_t off = 0; off + width <= bytes.size(); off += width) {
      ++total;
      const auto d = eng.decode(bytes.subspan(off, width), r->va + off);
      if (d.valid) {
        ++covered;
        ++counts[d.instruction];
      }
    }
  }
  std::vector<std::pair<uint64_t, std::string>> ranked;
  ranked.reserve(counts.size());
  for (const auto& [idx, cnt] : counts) {
    ranked.emplace_back(cnt, eng.program().instructions[idx].name);
  }
  std::sort(ranked.begin(), ranked.end(),
            [](const auto& a, const auto& b) { return a.first > b.first; });
  py::list top;
  for (std::size_t i = 0; i < ranked.size() && (limit == 0 || i < limit); ++i) {
    py::dict item;
    item["rule"] = ranked[i].second;
    item["count"] = ranked[i].first;
    top.append(std::move(item));
  }
  py::dict res;
  res["covered"] = covered;
  res["total"] = total;
  res["pct"] = total == 0 ? 100.0 : (100.0 * static_cast<double>(covered) / static_cast<double>(total));
  res["top_rules"] = std::move(top);
  return res;
}

py::bytes PyImage::readBytes(uint64_t va, std::size_t size) const {
  std::string buf(size, '\0');
  unwrapVoid(image_->read(
      va, std::span<std::byte>(reinterpret_cast<std::byte*>(buf.data()), buf.size())));
  return py::bytes(buf);
}

uint8_t PyImage::readU8(uint64_t va) const {
  std::byte b{};
  unwrapVoid(image_->read(va, std::span<std::byte>(&b, 1)));
  return std::to_integer<uint8_t>(b);
}

uint16_t PyImage::readU16(uint64_t va) const {
  std::array<std::byte, 2> b{};
  unwrapVoid(image_->read(va, b));
  return static_cast<uint16_t>(std::to_integer<uint8_t>(b[0]) |
                               (static_cast<uint16_t>(std::to_integer<uint8_t>(b[1])) << 8u));
}

uint32_t PyImage::readU32(uint64_t va) const {
  std::array<std::byte, 4> b{};
  unwrapVoid(image_->read(va, b));
  uint32_t v = 0;
  for (unsigned i = 0; i < 4; ++i) {
    v |= static_cast<uint32_t>(std::to_integer<uint8_t>(b[i])) << (i * 8u);
  }
  return v;
}

uint64_t PyImage::readU64(uint64_t va) const {
  std::array<std::byte, 8> b{};
  unwrapVoid(image_->read(va, b));
  uint64_t v = 0;
  for (unsigned i = 0; i < 8; ++i) {
    v |= static_cast<uint64_t>(std::to_integer<uint8_t>(b[i])) << (i * 8u);
  }
  return v;
}

std::string PyImage::readCString(uint64_t va, std::size_t maxLen) const {
  std::string out;
  out.reserve(std::min<std::size_t>(maxLen, 64));
  for (std::size_t i = 0; i < maxLen; ++i) {
    std::byte b{};
    if (!image_->read(va + i, std::span<std::byte>(&b, 1)).hasValue()) break;
    const char ch = static_cast<char>(std::to_integer<uint8_t>(b));
    if (ch == '\0') break;
    out.push_back(ch);
  }
  return out;
}

std::optional<std::string> PyImage::symbolAt(uint64_t va) const {
  if (const auto* sym = image_->symbolAt(va)) {
    return sym->name;
  }
  return std::nullopt;
}

std::optional<uint64_t> PyImage::findSymbol(const std::string& name) const {
  for (const auto& sym : image_->symbols()) {
    if (sym.defined && sym.name == name) {
      return sym.va;
    }
  }
  return std::nullopt;
}

std::shared_ptr<const xdec::analysis::WriteFreeDataIndex> PyImage::ensureWriteFreeData() const {
  if (!writeFreeData_) {
    if (!engine_) {
      engine_ = loadDefaultEngine();
    }
    writeFreeData_ = std::make_shared<xdec::analysis::WriteFreeDataIndex>(
        xdec::analysis::analyzeImageWriteFreeData(*engine_, *image_));
  }
  return writeFreeData_;
}

std::shared_ptr<const xdec::analysis::LazyTableIndex> PyImage::ensureLazyTables() const {
  if (!lazyTables_) {
    auto wf = ensureWriteFreeData();
    lazyTables_ = std::make_shared<xdec::analysis::LazyTableIndex>(
        xdec::analysis::analyzeImageLazyTables(*engine_, *image_, wf.get()));
  }
  return lazyTables_;
}

bool PyImage::isWriteFreeData(uint64_t va, uint64_t size) const {
  return ensureWriteFreeData()->isWriteFree(va, size);
}

std::unordered_map<uint64_t, std::string> PyImage::symbolicImportMap() const {
  return xdec::analysis::buildSymbolicImportBindings(*image_).syntheticToName;
}

std::shared_ptr<PyLayeredMemory> PyImage::makeLayeredMemory(bool foldWriteFreeData,
                                                            bool bindSymbolicImports) const {
  auto mem = std::make_shared<PyLayeredMemory>();
  auto img = image_;
  auto wf = foldWriteFreeData ? ensureWriteFreeData() : nullptr;
  xdec::ByteReader reader = [img](uint64_t va, std::span<std::byte> out) {
    return img->read(va, out);
  };
  xdec::MemoryFacts facts;
  facts.immutable = [img, wf](uint64_t va, uint64_t sz) {
    return img->isImmutable(va, sz) || (wf != nullptr && wf->isWriteFree(va, sz));
  };
  facts.executable = [img](uint64_t va) { return img->isExecutable(va); };
  mem->nativeMut().setBase(std::move(reader), std::move(facts));
  if (bindSymbolicImports) {
    const auto bindings = xdec::analysis::buildSymbolicImportBindings(*img);
    for (const auto& [slotVa, targetVa] : bindings.gotPatches) {
      std::vector<uint8_t> raw(8);
      for (unsigned i = 0; i < 8; ++i) {
        raw[i] = static_cast<uint8_t>((targetVa >> (i * 8)) & 0xffu);
      }
      mem->nativeMut().addOverlay(slotVa, std::move(raw), /*immutable=*/true);
    }
  }
  return mem;
}

std::shared_ptr<PyFunctionBox> PyImage::lift(uint64_t entryVa,
                                             const std::vector<uint64_t>& extraEntries) {
  if (!engine_) {
    engine_ = loadDefaultEngine();
  }
  const xdec::binary::BinaryImage& img = *image_;
  xdec::ByteReader reader = [&img](uint64_t va, std::span<std::byte> out) {
    return img.read(va, out);
  };
  xdec::MemoryFacts facts;
  facts.immutable = [&img](uint64_t va, uint64_t sz) { return img.isImmutable(va, sz); };
  facts.executable = [&img](uint64_t va) { return img.isExecutable(va); };

  auto lifted = unwrap(xdec::spec::liftFunction(*engine_, reader, entryVa, facts));
  if (!extraEntries.empty()) {
    (void)unwrap(
        xdec::spec::liftBlocksInto(*lifted.function, *engine_, reader, extraEntries, facts));
    lifted.function->rebuildEdges();
  }
  lifted.function->setMaturity(xdec::il::Maturity::Cfg);
  auto box = std::make_shared<PyFunctionBox>();
  box->fn = std::move(lifted.function);
  return box;
}

PyDecompileResult PyImage::decompile(
    const py::object& entryOrName, bool structuredExprs, bool allowUnresolved, unsigned maxRounds,
    uint64_t maxSpan, bool captureAst,
    const std::shared_ptr<xdec::analysis::CallSiteFacts>& callsiteFacts,
    const std::shared_ptr<PyLayeredMemory>& memory, bool foldWriteFreeData,
    const std::string& lang) {
  const uint64_t entryVa = resolveEntryVa(entryOrName);
  if (!engine_) {
    engine_ = loadDefaultEngine();
  }
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  const xdec::binary::BinaryImage& img = *image_;
  const auto* machoMeta =
      dynamic_cast<const xdec::binary::MachOMetadata*>(img.formatMetadata());
  auto wf = foldWriteFreeData ? ensureWriteFreeData() : nullptr;
  auto lt = foldWriteFreeData ? ensureLazyTables() : nullptr;

  xdec::ByteReader reader;
  xdec::MemoryFacts facts;
  if (memory) {
    const auto* lm = &memory->native();
    reader = [lm, lt](uint64_t va, std::span<std::byte> out) {
      if (lt != nullptr && lt->read(va, out)) {
        return xdec::ok();
      }
      return lm->read(va, out);
    };
    facts.immutable = [lm, &img, wf, lt](uint64_t va, uint64_t sz) {
      return lm->isImmutable(va, sz) || img.isImmutable(va, sz) ||
             (wf != nullptr && wf->isWriteFree(va, sz)) ||
             (lt != nullptr && lt->isImmutable(va, sz));
    };
  } else {
    reader = [&img, lt](uint64_t va, std::span<std::byte> out) {
      if (lt != nullptr && lt->read(va, out)) {
        return xdec::ok();
      }
      return img.read(va, out);
    };
    facts.immutable = [&img, wf, lt](uint64_t va, uint64_t sz) {
      return img.isImmutable(va, sz) || (wf != nullptr && wf->isWriteFree(va, sz)) ||
             (lt != nullptr && lt->isImmutable(va, sz));
    };
  }
  facts.executable = [&img, lt](uint64_t va) {
    return img.isExecutable(va) || (lt != nullptr && lt->importNameAt(va).has_value());
  };
  if (lt != nullptr && !lt->empty()) {
    facts.pureConstantReturn = [lt](uint64_t calleeVa) { return lt->pureConstantReturn(calleeVa); };
  }
  facts.loader = [&img](uint64_t va) {
    xdec::LoaderValue out;
    if (const auto* reloc = img.relocationAt(va)) {
      if (reloc->hasValue) {
        out.address = reloc->value;
        out.hasAddress = true;
      }
      if (const auto imp = img.importNameAt(va)) {
        out.importName = std::string{*imp};
        out.addend = reloc->addend;
      }
    }
    return out;
  };
  if (!returnSites_) {
    returnSites_ = xdec::analysis::returnSitesOf(*engine_, img, facts);
  }
  facts.returnSites = returnSites_;

  xdec::DecompileOptions opts;
  opts.driver.target = xdec::il::Maturity::Vars;
  opts.driver.maxRounds = maxRounds;
  opts.driver.sealUnresolvedBranches = allowUnresolved;
  if (maxSpan != 0) {
    opts.driver.fence = {entryVa, entryVa + maxSpan, /*enforce=*/true};
  }
  opts.driver.memory = facts;
  if (callsiteFacts && !callsiteFacts->empty()) {
    opts.driver.callSiteFacts = callsiteFacts.get();
  }
  opts.driver.names = [&img, machoMeta, lt](uint64_t va) {
    xdec::pass::SymbolName out;
    if (lt != nullptr) {
      if (const auto imp = lt->importNameAt(va)) {
        out.name = std::string{*imp};
        out.isFunction = true;
        return out;
      }
    }
    if (const auto* sym = img.symbolAt(va)) {
      out.name = sym->name;
      out.isFunction = sym->kind == xdec::binary::SymbolKind::Function;
      return out;
    }
    if (machoMeta != nullptr && img.isExecutable(va)) {
      if (const auto m = machoMeta->objcMethodAt(img, va)) {
        out.name = m->cName;
        out.isFunction = true;
        return out;
      }
    }
    return out;
  };
  (void)structuredExprs;
  opts.captureAst = captureAst;
  if (lang == "objc") {
    opts.emit.language = xdec::emit::EmitLanguage::Objc;
  }
  opts.emit.imageReader = reader;
  opts.emit.symbols = [&img, machoMeta, lt](uint64_t va) {
    xdec::emit::SymbolRef out;
    if (lt != nullptr) {
      if (const auto imp = lt->importNameAt(va)) {
        out.name = std::string{*imp};
        out.isFunction = true;
        return out;
      }
    }
    const xdec::binary::Symbol* sym = img.symbolContaining(va);
    if (sym != nullptr && sym->va == va) {
      out.name = sym->name;
      out.isFunction = sym->kind == xdec::binary::SymbolKind::Function;
      return out;
    }
    if (machoMeta != nullptr && img.isExecutable(va)) {
      if (const auto m = machoMeta->objcMethodAt(img, va)) {
        out.name = m->cName;
        out.displayName = m->displayName;
        out.typeEncoding = m->typeEncoding;
        out.isFunction = true;
        return out;
      }
    }
    if (sym != nullptr) {
      out.name = sym->name;
      out.offset = va - sym->va;
      out.isFunction = sym->kind == xdec::binary::SymbolKind::Function;
    }
    return out;
  };

  auto res = unwrap(xdec::decompileToC(*engine_, reader, entryVa, registry, opts));
  PyDecompileResult pyRes;
  pyRes.cText = std::move(res.cSource);
  pyRes.labeledBlocks = res.report.labeledBlockCount;
  if (res.ast.has_value()) {
    pyRes.ast = std::make_shared<xdec::emit::HlFunction>(std::move(*res.ast));
  }
  auto box = std::make_shared<PyFunctionBox>();
  box->fn = std::move(res.function);
  pyRes.il = std::move(box);
  return pyRes;
}

std::shared_ptr<xdec::decompile::ProgramAnalysisResult> PyImage::analyzeProgram(
    const std::vector<uint64_t>& roots, std::size_t maxFunctions, unsigned maxDepth,
    unsigned perFunctionRounds) {
  if (!engine_) {
    engine_ = loadDefaultEngine();
  }
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  const xdec::binary::BinaryImage& img = *image_;
  const auto* machoMeta =
      dynamic_cast<const xdec::binary::MachOMetadata*>(img.formatMetadata());
  xdec::ByteReader reader = [&img](uint64_t va, std::span<std::byte> out) {
    return img.read(va, out);
  };
  xdec::MemoryFacts facts;
  facts.immutable = [&img](uint64_t va, uint64_t sz) { return img.isImmutable(va, sz); };
  facts.executable = [&img](uint64_t va) { return img.isExecutable(va); };
  facts.loader = [&img](uint64_t va) {
    xdec::LoaderValue out;
    if (const auto* reloc = img.relocationAt(va)) {
      if (reloc->hasValue) {
        out.address = reloc->value;
        out.hasAddress = true;
      }
      if (const auto imp = img.importNameAt(va)) {
        out.importName = std::string{*imp};
        out.addend = reloc->addend;
      }
    }
    return out;
  };

  xdec::decompile::ProgramAnalysisOptions opts;
  opts.driver.memory = facts;
  opts.driver.names = [&img, machoMeta](uint64_t va) {
    xdec::pass::SymbolName out;
    if (const auto* sym = img.symbolAt(va)) {
      out.name = sym->name;
      out.isFunction = sym->kind == xdec::binary::SymbolKind::Function;
      return out;
    }
    if (machoMeta != nullptr && img.isExecutable(va)) {
      if (const auto m = machoMeta->objcMethodAt(img, va)) {
        out.name = m->cName;
        out.isFunction = true;
        return out;
      }
    }
    return out;
  };
  opts.maxFunctions = maxFunctions;
  opts.maxDepth = maxDepth;
  opts.perFunctionRounds = perFunctionRounds;

  auto res = unwrap(xdec::decompile::analyzeProgram(*engine_, reader, registry, roots, opts));
  return std::make_shared<xdec::decompile::ProgramAnalysisResult>(std::move(res));
}

std::vector<uint64_t> PyImage::discoverRoots() const {
  if (const auto* machoMeta =
          dynamic_cast<const xdec::binary::MachOMetadata*>(image_->formatMetadata())) {
    auto roots = machoMeta->discoverEntryRoots(*image_);
    if (!roots.empty()) {
      return roots;
    }
  }
  if (image_->entryPoint() != 0) {
    return {image_->entryPoint()};
  }
  return {};
}

void bindImage(py::module_& m) {
  py::class_<xdec::decompile::CallEdge>(m, "CallEdge")
      .def_readonly("caller_va", &xdec::decompile::CallEdge::callerVa)
      .def_readonly("call_site_va", &xdec::decompile::CallEdge::callSiteVa)
      .def_readonly("callee_va", &xdec::decompile::CallEdge::calleeVa);

  py::class_<xdec::decompile::FunctionSummary>(m, "FunctionSummary")
      .def_readonly("entry_va", &xdec::decompile::FunctionSummary::entryVa)
      .def_readonly("min_depth", &xdec::decompile::FunctionSummary::minDepth)
      .def_readonly("visits", &xdec::decompile::FunctionSummary::visits)
      .def_readonly("block_count", &xdec::decompile::FunctionSummary::blockCount)
      .def_readonly("unresolved_branches", &xdec::decompile::FunctionSummary::unresolvedBranches)
      .def_readonly("converged", &xdec::decompile::FunctionSummary::converged)
      .def_readonly("outgoing_calls", &xdec::decompile::FunctionSummary::outgoingCalls)
      .def_readonly("imported_calls", &xdec::decompile::FunctionSummary::importedCalls)
      .def_readonly("incoming_facts", &xdec::decompile::FunctionSummary::incomingFacts);

  py::class_<xdec::decompile::ProgramAnalysisResult,
             std::shared_ptr<xdec::decompile::ProgramAnalysisResult>>(m, "ProgramAnalysisResult")
      .def_readonly("edges", &xdec::decompile::ProgramAnalysisResult::edges)
      .def_readonly("iterations", &xdec::decompile::ProgramAnalysisResult::iterations)
      .def_property_readonly("function_vas",
                             [](const xdec::decompile::ProgramAnalysisResult& r) {
                               std::vector<uint64_t> vas;
                               vas.reserve(r.functions.size());
                               for (const auto& [va, _] : r.functions) {
                                 vas.push_back(va);
                               }
                               return vas;
                             })
      .def(
          "summary",
          [](const xdec::decompile::ProgramAnalysisResult& r, uint64_t va)
              -> std::optional<xdec::decompile::FunctionSummary> {
            if (const auto* s = r.find(va)) {
              return *s;
            }
            return std::nullopt;
          },
          py::arg("va"))
      .def(
          "facts_for",
          [](const xdec::decompile::ProgramAnalysisResult& r,
             uint64_t va) -> std::shared_ptr<xdec::analysis::CallSiteFacts> {
            if (const auto* s = r.find(va)) {
              return s->incomingFacts;
            }
            return nullptr;
          },
          py::arg("va"));

  py::class_<PyDecompileResult>(m, "DecompileResult")
      .def_readonly("c_text", &PyDecompileResult::cText)
      .def_readonly("ast", &PyDecompileResult::ast)
      .def_readonly("il", &PyDecompileResult::il)
      .def_readonly("labeled_blocks", &PyDecompileResult::labeledBlocks);

  py::class_<PyImage, std::shared_ptr<PyImage>>(m, "Image")
      .def_static("open", &PyImage::open, py::arg("path"))
      .def_property_readonly("arch", &PyImage::arch)
      .def_property_readonly("entry", &PyImage::entry)
      .def("info", &PyImage::info)
      .def("sections", &PyImage::sections)
      .def("symbols", &PyImage::symbols, py::arg("grep") = "", py::arg("kind") = "",
           py::arg("limit") = 200)
      .def("functions", &PyImage::functions, py::arg("grep") = "", py::arg("limit") = 200)
      .def("strings", &PyImage::strings, py::arg("grep") = "", py::arg("min_len") = 4,
           py::arg("limit") = 200)
      .def("objc", &PyImage::objc, py::arg("cls") = "", py::arg("sel") = "",
           py::arg("limit") = 200)
      .def("xrefs", &PyImage::xrefs, py::arg("target_va"), py::arg("limit") = 200)
      .def("callers", &PyImage::callers, py::arg("target_va"), py::arg("depth") = 1,
           py::arg("limit") = 100)
      .def("callees", &PyImage::callees, py::arg("func_va"))
      .def("disasm", &PyImage::disasm, py::arg("va"), py::arg("count") = 20)
      .def("data", &PyImage::data, py::arg("va"), py::arg("count") = 16)
      .def("coverage", &PyImage::coverage, py::arg("limit") = 20)
      .def("read_bytes", &PyImage::readBytes, py::arg("va"), py::arg("size"))
      .def("read_u8", &PyImage::readU8, py::arg("va"))
      .def("read_u16", &PyImage::readU16, py::arg("va"))
      .def("read_u32", &PyImage::readU32, py::arg("va"))
      .def("read_u64", &PyImage::readU64, py::arg("va"))
      .def("read_cstring", &PyImage::readCString, py::arg("va"), py::arg("max_len") = 512)
      .def("symbol_at", &PyImage::symbolAt, py::arg("va"))
      .def("find_symbol", &PyImage::findSymbol, py::arg("name"))
      .def("lift", &PyImage::lift, py::arg("entry"),
           py::arg("extra_entries") = std::vector<uint64_t>{})
      .def("decompile", &PyImage::decompile, py::arg("entry"),
           py::arg("structured_exprs") = true, py::arg("allow_unresolved") = true,
           py::arg("max_rounds") = 8, py::arg("max_span") = 0, py::arg("capture_ast") = true,
           py::arg("callsite_facts") = std::shared_ptr<xdec::analysis::CallSiteFacts>{},
           py::arg("memory") = std::shared_ptr<PyLayeredMemory>{},
           py::arg("fold_write_free_data") = true, py::arg("lang") = "c")
      .def("analyze_program", &PyImage::analyzeProgram, py::arg("roots"),
           py::arg("max_functions") = 128, py::arg("max_depth") = 6,
           py::arg("per_function_rounds") = 4)
      .def("make_layered_memory", &PyImage::makeLayeredMemory,
           py::arg("fold_write_free_data") = false,
           py::arg("bind_symbolic_imports") = false)
      .def("symbolic_import_map", &PyImage::symbolicImportMap)
      .def("is_write_free_data", &PyImage::isWriteFreeData, py::arg("va"),
           py::arg("size") = 8)
      .def("discover_roots", &PyImage::discoverRoots);

  m.def(
      "decompile_from_il",
      [](const std::shared_ptr<PyFunctionBox>& fnBox,
         std::optional<xdec::analysis::AbiSpec> abi,
         const std::shared_ptr<PyLayeredMemory>& memory,
         const std::vector<xdec::devirt::MemoryRegion>& regions,
         std::optional<std::unordered_map<uint64_t, std::string>> names,
         bool structuredExprs, bool captureAst, bool allowUnresolved) -> PyDecompileResult {
        if (!fnBox || !fnBox->fn) {
          throw std::runtime_error("decompile_from_il: function is null or already consumed");
        }
        xdec::pass::Registry registry;
        xdec::passes::registerBuiltinPasses(registry);

        xdec::devirt::MemoryRegionMap regionMap;
        for (const auto& r : regions) {
          regionMap.add(r);
        }

        xdec::decompile::DecompileFromILOptions opts;
        opts.abi = std::move(abi);
        if (memory) {
          opts.layeredMemory = &memory->native();
        }
        if (!regionMap.empty()) {
          opts.regions = &regionMap;
        }
        if (names.has_value()) {
          auto nameMap = std::move(*names);
          opts.names = [nameMap](uint64_t va) {
            xdec::pass::SymbolName s;
            if (const auto it = nameMap.find(va); it != nameMap.end()) {
              s.name = it->second;
              s.isFunction = true;
            }
            return s;
          };
        }
        (void)structuredExprs;
        opts.captureAst = captureAst;
        opts.sealUnresolvedBranches = allowUnresolved;

        auto res = unwrap(xdec::decompileFromIL(std::move(fnBox->fn), registry, opts));
        PyDecompileResult pyRes;
        pyRes.cText = std::move(res.cSource);
        pyRes.labeledBlocks = res.report.labeledBlockCount;
        if (res.ast.has_value()) {
          pyRes.ast = std::make_shared<xdec::emit::HlFunction>(std::move(*res.ast));
        }
        auto outBox = std::make_shared<PyFunctionBox>();
        outBox->fn = std::move(res.function);
        pyRes.il = std::move(outBox);
        return pyRes;
      },
      py::arg("function"), py::arg("abi") = std::nullopt, py::arg("memory") = nullptr,
      py::arg("regions") = std::vector<xdec::devirt::MemoryRegion>{},
      py::arg("names") = std::nullopt, py::arg("structured_exprs") = true,
      py::arg("capture_ast") = true, py::arg("allow_unresolved") = false);
}

}  // namespace xdec::pybind
