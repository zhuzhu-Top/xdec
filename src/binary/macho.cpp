// Mach-O 64 loader.
//
// Scope, deliberately: little-endian ARM64/x86_64 MH_EXECUTE/MH_DYLIB images
// carrying LC_DYLD_INFO(_ONLY) rebase/bind opcodes (the pre-chained-fixups
// scheme). That covers iOS/macOS binaries built before Apple's newer
// LC_DYLD_CHAINED_FIXUPS format; the latter is a distinct on-disk encoding
// and is flagged, not silently ignored, when seen.
//
// Two design choices mirror elf.cpp on purpose:
//
//  * The memory map is built from LC_SEGMENT_64, never from section_64
//    records alone -- a section only exists inside a segment, and __LINKEDIT
//    (symbols, string table, dyld info bytes) has no sections at all despite
//    being mapped and readable.
//
//  * Rebase/bind slots are resolved to concrete values wherever that is
//    statically possible. A rebase slot's on-disk bytes already are the
//    correct virtual address at a load bias of zero -- the same convention
//    elf.cpp uses for R_*_RELATIVE and RELR -- so it is read back out of the
//    finalised memory map exactly like an ELF RELR entry. A bind slot names
//    an imported symbol whose value is only known to a real loader; it is
//    left unresolved on purpose, with the symbol name attached so callers can
//    still identify the target.
#include <algorithm>
#include <format>
#include <memory>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

#include "xdec/binary/image.h"
#include "xdec/binary/macho_metadata.h"
#include "xdec/obs/log.h"

#include "field_reader.h"
#include "macho_format.h"

namespace xdec::binary {

XDEC_DECLARE_LOG_CATEGORY(logBinary)

namespace {

using namespace macho;  // NOLINT(google-build-using-namespace) - constants only

inline constexpr unsigned kPointerSize = 8;

struct Segment {
  std::string name;
  uint64_t vmaddr = 0;
  uint64_t vmsize = 0;
  uint64_t fileoff = 0;
  uint64_t filesize = 0;
  uint32_t initprot = 0;
};

struct SectionRaw {
  std::string sectname;
  std::string segname;
  uint64_t addr = 0;
  uint64_t size = 0;
  uint64_t fileOffset = 0;
  uint32_t flags = 0;
  MemoryPermissions permissions = MemoryPermissions::None;
};

/// Segments dyld write-protects once it has applied their fixups.
///
/// `initprot` on these is read-write, and it describes the window during
/// loading, not the program: dyld rebases and binds the segment's pointers and
/// then `mprotect`s it read-only for good, which is the entire reason the
/// segment exists separately from `__DATA`. Reading initprot literally makes
/// every pointer in it look like a variable the program might assign to, and
/// so makes a jump table's anchor -- absd keeps its dispatch anchors in
/// `__DATA_CONST` -- an unknowable load rather than the constant it is.
[[nodiscard]] bool constAfterFixups(std::string_view segmentName) noexcept {
  return segmentName == "__DATA_CONST" || segmentName == "__AUTH_CONST";
}

MemoryPermissions permissionsFromProt(uint32_t initprot, std::string_view segmentName) {
  MemoryPermissions permissions = MemoryPermissions::None;
  if ((initprot & kVmProtRead) != 0) {
    permissions |= MemoryPermissions::Read;
  }
  if ((initprot & kVmProtWrite) != 0 && !constAfterFixups(segmentName)) {
    permissions |= MemoryPermissions::Write;
  }
  if ((initprot & kVmProtExecute) != 0) {
    permissions |= MemoryPermissions::Execute;
  }
  return permissions;
}

Arch archFromCpuType(uint32_t cpuType) {
  switch (cpuType) {
    case kCpuTypeArm64:
      return Arch::AArch64;
    case kCpuTypeX8664:
      return Arch::X86_64;
    default:
      return Arch::Unknown;
  }
}

/// Reads a ULEB128 value from `stream`, advancing `pos`. Stops at the end of
/// the buffer rather than reading out of bounds on a truncated opcode stream.
uint64_t readUleb(std::span<const std::byte> stream, uint64_t& pos) {
  uint64_t result = 0;
  unsigned shift = 0;
  while (pos < stream.size()) {
    const auto byte = std::to_integer<uint8_t>(stream[pos++]);
    result |= (static_cast<uint64_t>(byte & 0x7f) << shift);
    if ((byte & 0x80) == 0) {
      break;
    }
    shift += 7;
  }
  return result;
}

int64_t readSleb(std::span<const std::byte> stream, uint64_t& pos) {
  int64_t result = 0;
  unsigned shift = 0;
  uint8_t byte = 0;
  do {
    if (pos >= stream.size()) {
      break;
    }
    byte = std::to_integer<uint8_t>(stream[pos++]);
    result |= (static_cast<int64_t>(byte & 0x7f) << shift);
    shift += 7;
  } while ((byte & 0x80) != 0);
  if (shift < 64 && (byte & 0x40) != 0) {
    result |= -(static_cast<int64_t>(1) << shift);
  }
  return result;
}

class MachOLoader {
 public:
  MachOLoader(FileBuffer file, std::string path)
      : file_(std::move(file)), reader_(file_.bytes(), Endian::Little), path_(std::move(path)) {}

  Result<std::unique_ptr<BinaryImage>> load() {
    XDEC_TRY_VOID(parseHeader());
    XDEC_TRY_VOID(parseLoadCommands());
    XDEC_TRY_VOID(buildMemoryMap());
    parseSymbols();
    applyDyldInfo();
    resolveRebases();
    applyChainedFixups();
    return finish();
  }

 private:
  // -- header -----------------------------------------------------------

  Result<void> parseHeader() {
    if (file_.size() < kHeaderSize64) {
      return err(DiagCode::BadFormat, "file is shorter than a Mach-O 64 header");
    }
    const auto magic = static_cast<uint32_t>(reader_.u32(0));
    if (magic != kMagic64) {
      return err(DiagCode::NotImplemented,
                 std::format("magic 0x{:x} is not a little-endian 64-bit Mach-O image; "
                             "32-bit and byte-swapped Mach-O are not implemented",
                             magic));
    }
    const auto cpuType = static_cast<uint32_t>(reader_.u32(4));
    const auto fileType = static_cast<uint32_t>(reader_.u32(12));
    commandCount_ = static_cast<uint32_t>(reader_.u32(16));
    if (reader_.failed()) {
      return err(DiagCode::BadFormat, "truncated Mach-O header");
    }

    arch_ = archFromCpuType(cpuType);
    if (arch_ == Arch::Unknown) {
      return err(DiagCode::UnsupportedArch, std::format("unsupported Mach-O cputype 0x{:x}", cpuType));
    }
    kind_ = fileType == kFileTypeExecute ? BinaryKind::Executable
           : (fileType == kFileTypeDylib || fileType == kFileTypeBundle) ? BinaryKind::SharedObject
                                                                          : BinaryKind::Unknown;
    return ok();
  }

  // -- load commands ------------------------------------------------------

  Result<void> parseLoadCommands() {
    uint64_t offset = kHeaderSize64;
    for (uint32_t index = 0; index < commandCount_; ++index) {
      if (offset + 8 > file_.size()) {
        return err(DiagCode::BadFormat, std::format("truncated load command {}", index));
      }
      const auto cmd = static_cast<uint32_t>(reader_.u32(offset));
      const auto cmdSize = static_cast<uint32_t>(reader_.u32(offset + 4));
      if (reader_.failed() || cmdSize < 8 || offset + cmdSize > file_.size()) {
        return err(DiagCode::BadFormat,
                   std::format("malformed load command {} at file offset 0x{:x}", index, offset));
      }
      switch (cmd) {
        case kLcSegment64:
          parseSegment(offset);
          break;
        case kLcSymtab:
          parseSymtabCommand(offset);
          break;
        case kLcDyldInfo:
        case kLcDyldInfoOnly:
          parseDyldInfoCommand(offset);
          break;
        case kLcMain:
          parseEntryPoint(offset);
          break;
        case kLcUnixThread:
          parseUnixThread(offset, cmdSize);
          break;
        case kLcLoadDylib:
          parseLoadDylib(offset);
          break;
        case kLcDyldChainedFixups:
          parseChainedFixupsCommand(offset);
          break;
        case kLcFunctionStarts:
          parseFunctionStartsCommand(offset);
          break;
        default:
          break;
      }
      offset += cmdSize;
    }
    if (!haveEntryPoint_ && !haveEntryVa_) {
      XDEC_LOG_WARN(logBinary(), "'{}' has no LC_MAIN or LC_UNIXTHREAD; entry point left unset",
                    path_);
    }
    return ok();
  }

  std::string readFixedName(uint64_t offset, uint64_t length) {
    const std::span<const std::byte> bytes = file_.bytes();
    if (offset + length > bytes.size()) {
      return {};
    }
    const std::string_view view{reinterpret_cast<const char*>(bytes.data() + offset),
                                static_cast<std::size_t>(length)};
    const auto nul = view.find('\0');
    return std::string{nul == std::string_view::npos ? view : view.substr(0, nul)};
  }

  void parseSegment(uint64_t base) {
    Segment segment;
    segment.name = readFixedName(base + kSegmentNameOffset, kSegmentNameSize);
    segment.vmaddr = reader_.u64(base + kSegmentVmAddr);
    segment.vmsize = reader_.u64(base + kSegmentVmSize);
    segment.fileoff = reader_.u64(base + kSegmentFileOff);
    segment.filesize = reader_.u64(base + kSegmentFileSize);
    segment.initprot = static_cast<uint32_t>(reader_.u32(base + kSegmentInitProt));
    const auto sectionCount = static_cast<uint32_t>(reader_.u32(base + kSegmentNSects));
    if (reader_.failed()) {
      reader_.clearFailure();
      XDEC_LOG_WARN(logBinary(), "'{}': malformed LC_SEGMENT_64 at file offset 0x{:x}", path_, base);
      return;
    }

    const MemoryPermissions permissions =
        permissionsFromProt(segment.initprot, segment.name);
    segments_.push_back(segment);

    uint64_t sectionBase = base + kSegmentHeaderSize;
    for (uint32_t index = 0; index < sectionCount; ++index, sectionBase += kSectionRecordSize) {
      SectionRaw section;
      section.sectname = readFixedName(sectionBase + kSectionNameOffset, kSegmentNameSize);
      section.segname = readFixedName(sectionBase + kSectionSegNameOffset, kSegmentNameSize);
      section.addr = reader_.u64(sectionBase + kSectionAddr);
      section.size = reader_.u64(sectionBase + kSectionSize);
      section.fileOffset = reader_.u32(sectionBase + kSectionFileOffset);
      section.flags = static_cast<uint32_t>(reader_.u32(sectionBase + kSectionFlags));
      if (reader_.failed()) {
        reader_.clearFailure();
        XDEC_LOG_WARN(logBinary(), "'{}': truncated section_64 in segment '{}'", path_, segment.name);
        break;
      }
      section.permissions = permissions;
      sections_.push_back(std::move(section));
    }
  }

  void parseSymtabCommand(uint64_t base) {
    symtabOffset_ = static_cast<uint32_t>(reader_.u32(base + kSymtabSymOff));
    symtabCount_ = static_cast<uint32_t>(reader_.u32(base + kSymtabNSyms));
    strtabOffset_ = static_cast<uint32_t>(reader_.u32(base + kSymtabStrOff));
    strtabSize_ = static_cast<uint32_t>(reader_.u32(base + kSymtabStrSize));
    if (reader_.failed()) {
      reader_.clearFailure();
      return;
    }
    haveSymtab_ = true;
  }

  void parseDyldInfoCommand(uint64_t base) {
    rebaseOffset_ = static_cast<uint32_t>(reader_.u32(base + kDyldInfoRebaseOff));
    rebaseSize_ = static_cast<uint32_t>(reader_.u32(base + kDyldInfoRebaseSize));
    bindOffset_ = static_cast<uint32_t>(reader_.u32(base + kDyldInfoBindOff));
    bindSize_ = static_cast<uint32_t>(reader_.u32(base + kDyldInfoBindSize));
    lazyBindOffset_ = static_cast<uint32_t>(reader_.u32(base + kDyldInfoLazyBindOff));
    lazyBindSize_ = static_cast<uint32_t>(reader_.u32(base + kDyldInfoLazyBindSize));
    reader_.clearFailure();
  }

  void parseEntryPoint(uint64_t base) {
    entryFileOffset_ = reader_.u64(base + kEntryPointOffset);
    if (reader_.failed()) {
      reader_.clearFailure();
      return;
    }
    haveEntryPoint_ = true;
  }

  void parseUnixThread(uint64_t base, uint32_t cmdSize) {
    // thread_command: {cmd(4), cmdsize(4), [flavor(4), count(4), state(count*4)]...}
    if (cmdSize < 8 || base > file_.bytes().size() || cmdSize > file_.bytes().size() - base) {
      return;
    }
    uint64_t pos = base + 8;
    const uint64_t end = base + cmdSize;
    while (end - pos >= 8) {
      const auto flavor = static_cast<uint32_t>(reader_.u32(pos));
      const auto countWords = static_cast<uint32_t>(reader_.u32(pos + 4));
      if (reader_.failed()) {
        reader_.clearFailure();
        return;
      }
      const uint64_t stateBase = pos + 8;
      const uint64_t stateBytes = uint64_t{countWords} * 4;
      if (stateBytes > end - stateBase) {
        return;
      }
      uint64_t pcOffset = 0;
      bool matched = false;
      if (arch_ == Arch::AArch64 && flavor == kArmThreadState64 &&
          kArmThreadState64PcOffset + 8 <= stateBytes) {
        pcOffset = kArmThreadState64PcOffset;
        matched = true;
      } else if (arch_ == Arch::X86_64 && flavor == kX86ThreadState64 &&
                 kX86ThreadState64RipOffset + 8 <= stateBytes) {
        pcOffset = kX86ThreadState64RipOffset;
        matched = true;
      }
      if (matched) {
        const uint64_t pc = reader_.u64(stateBase + pcOffset);
        if (!reader_.failed() && pc != 0) {
          entryVa_ = pc;
          haveEntryVa_ = true;
          return;
        }
        reader_.clearFailure();
      }
      pos = stateBase + stateBytes;
    }
  }

  void parseChainedFixupsCommand(uint64_t base) {
    chainedFixupsDataOff_ = static_cast<uint32_t>(reader_.u32(base + kLinkeditDataOff));
    chainedFixupsDataSize_ = static_cast<uint32_t>(reader_.u32(base + kLinkeditDataSize));
    if (reader_.failed()) {
      reader_.clearFailure();
      return;
    }
    haveChainedFixups_ = true;
  }

  void parseFunctionStartsCommand(uint64_t base) {
    functionStartsOff_ = static_cast<uint32_t>(reader_.u32(base + kLinkeditDataOff));
    functionStartsSize_ = static_cast<uint32_t>(reader_.u32(base + kLinkeditDataSize));
    if (reader_.failed()) {
      reader_.clearFailure();
      return;
    }
    haveFunctionStarts_ = true;
  }

  [[nodiscard]] std::vector<uint64_t> decodeFunctionStarts(uint64_t textBase) const {
    std::vector<uint64_t> starts;
    if (!haveFunctionStarts_ || functionStartsSize_ == 0 || textBase == 0) {
      return starts;
    }
    const std::span<const std::byte> bytes = file_.bytes();
    if (functionStartsOff_ > bytes.size() ||
        functionStartsSize_ > bytes.size() - functionStartsOff_) {
      return starts;
    }
    const std::span<const std::byte> stream =
        bytes.subspan(functionStartsOff_, functionStartsSize_);
    std::size_t pos = 0;
    uint64_t addr = textBase;
    while (pos < stream.size()) {
      const uint64_t delta = readUleb(stream, pos);
      if (delta == 0) {
        break;
      }
      if (delta > std::numeric_limits<uint64_t>::max() - addr) {
        break;
      }
      addr += delta;
      starts.push_back(addr);
    }
    return starts;
  }

  void parseLoadDylib(uint64_t base) {
    const auto nameOffset = static_cast<uint32_t>(reader_.u32(base + kDylibNameOffset));
    if (reader_.failed()) {
      reader_.clearFailure();
      return;
    }
    const std::string_view name = reader_.cstring(base + nameOffset);
    if (!reader_.failed()) {
      neededLibraries_.emplace_back(name);
    }
    reader_.clearFailure();
  }

  // -- memory map ---------------------------------------------------------

  Result<void> buildMemoryMap() {
    memory_.setBackingBytes(file_.bytes());
    for (const Segment& segment : segments_) {
      // __PAGEZERO is a huge unmapped guard region with no permissions and no
      // content; recording it would only bloat the region list.
      if (segment.name == "__PAGEZERO" || segment.vmsize == 0) {
        continue;
      }
      if (segment.filesize > segment.vmsize) {
        return err(DiagCode::BadFormat,
                   std::format("segment '{}' declares filesize 0x{:x} > vmsize 0x{:x}",
                               segment.name, segment.filesize, segment.vmsize));
      }
      MemoryRegion region;
      region.va = segment.vmaddr;
      region.size = segment.vmsize;
      region.fileOffset = segment.fileoff;
      region.fileSize = segment.filesize;
      region.permissions = permissionsFromProt(segment.initprot, segment.name);
      region.name = segment.name;
      memory_.addRegion(std::move(region));
    }
    XDEC_TRY_VOID(memory_.finalize());
    if (memory_.empty()) {
      return err(DiagCode::BadFormat, "image maps no memory");
    }
    return ok();
  }

  uint64_t fileOffsetToVa(uint64_t fileOffset) const {
    for (const Segment& segment : segments_) {
      if (fileOffset >= segment.fileoff && fileOffset - segment.fileoff < segment.filesize) {
        return segment.vmaddr + (fileOffset - segment.fileoff);
      }
    }
    return 0;
  }

  // -- symbols --------------------------------------------------------------

  void parseSymbols() {
    if (!haveSymtab_ || symtabCount_ == 0) {
      return;
    }
    const std::span<const std::byte> bytes = file_.bytes();
    const uint64_t tableBytes = uint64_t{symtabCount_} * kNlistRecordSize;
    if (symtabOffset_ + tableBytes > bytes.size()) {
      XDEC_LOG_WARN(logBinary(), "'{}': LC_SYMTAB table extends past end of file", path_);
      return;
    }
    FieldReader strings{reader_.slice(strtabOffset_, strtabSize_), Endian::Little};
    reader_.clearFailure();

    symbols_.reserve(symtabCount_);
    for (uint32_t index = 0; index < symtabCount_; ++index) {
      const uint64_t base = symtabOffset_ + uint64_t{index} * kNlistRecordSize;
      const auto strx = static_cast<uint32_t>(reader_.u32(base + kNlistStrx));
      const auto type = static_cast<uint8_t>(reader_.u8(base + kNlistType));
      const auto sect = static_cast<uint8_t>(reader_.u8(base + kNlistSect));
      const uint64_t value = reader_.u64(base + kNlistValue);
      if (reader_.failed()) {
        reader_.clearFailure();
        XDEC_LOG_WARN(logBinary(), "'{}': truncated symbol table entry {}", path_, index);
        break;
      }
      if ((type & kNStab) != 0) {
        continue;  // debugger-only stab symbol, not a real one.
      }

      const uint8_t typeField = type & kNTypeMask;
      Symbol symbol;
      symbol.rawIndex = index;
      symbol.va = value;
      symbol.defined = typeField == kNSect || typeField == kNAbs;
      symbol.binding = (type & kNExt) != 0 ? SymbolBinding::Global : SymbolBinding::Local;
      symbol.exported = symbol.defined && (type & kNExt) != 0;
      if (symbol.defined && typeField == kNSect && sect >= 1 && sect <= sections_.size()) {
        const SectionRaw& section = sections_[sect - 1];
        symbol.kind = hasPermission(section.permissions, MemoryPermissions::Execute)
                         ? SymbolKind::Function
                         : SymbolKind::Object;
      }
      if (strx != 0) {
        const std::string_view name = strings.cstring(strx);
        if (!strings.failed()) {
          symbol.name = std::string{name};
        }
        strings.clearFailure();
      }
      symbols_.push_back(std::move(symbol));
    }
  }

  // -- dyld rebase/bind opcodes ---------------------------------------------

  /// Both opcode streams begin with a 4-bit opcode and 4-bit immediate packed
  /// into one byte; `dispatch` receives that split and the raw byte stream so
  /// the two interpreters below can share the bounds-checked setup.
  template <class Dispatch>
  void runOpcodeStream(uint32_t fileOffset, uint32_t size, Dispatch dispatch) {
    if (size == 0) {
      return;
    }
    const std::span<const std::byte> bytes = file_.bytes();
    if (uint64_t{fileOffset} + size > bytes.size()) {
      XDEC_LOG_WARN(logBinary(), "'{}': dyld opcode stream at 0x{:x} extends past end of file",
                    path_, fileOffset);
      return;
    }
    const std::span<const std::byte> stream = bytes.subspan(fileOffset, size);
    uint64_t pos = 0;
    while (pos < stream.size()) {
      const auto byte = std::to_integer<uint8_t>(stream[pos++]);
      if (!dispatch(stream, pos, byte)) {
        return;
      }
    }
  }

  void applyDyldInfo() {
    runOpcodeStream(rebaseOffset_, rebaseSize_,
                    [this](std::span<const std::byte> stream, uint64_t& pos, uint8_t byte) {
                      return stepRebase(stream, pos, byte);
                    });
    runOpcodeStream(bindOffset_, bindSize_,
                    [this](std::span<const std::byte> stream, uint64_t& pos, uint8_t byte) {
                      return stepBind(stream, pos, byte, /*lazy=*/false);
                    });
    // Reset bind state between streams: a lazy-bind stream is a
    // concatenation of independent per-stub mini-programs, but the addend
    // and symbol name from a stray non-lazy entry must not leak into it.
    bindAddend_ = 0;
    bindSymbol_.clear();
    runOpcodeStream(lazyBindOffset_, lazyBindSize_,
                    [this](std::span<const std::byte> stream, uint64_t& pos, uint8_t byte) {
                      return stepBind(stream, pos, byte, /*lazy=*/true);
                    });
  }

  bool stepRebase(std::span<const std::byte> stream, uint64_t& pos, uint8_t byte) {
    const uint8_t opcode = byte & kRebaseOpcodeMask;
    const uint8_t imm = byte & kRebaseImmediateMask;
    switch (opcode) {
      case kRebaseOpDone:
        return false;
      case kRebaseOpSetTypeImm:
        return true;  // Only REBASE_TYPE_POINTER is expected; nothing to record.
      case kRebaseOpSetSegmentAndOffsetUleb: {
        rebaseSegment_ = imm;
        const uint64_t offset = readUleb(stream, pos);
        rebaseAddress_ = segmentVa(rebaseSegment_, offset);
        return true;
      }
      case kRebaseOpAddAddrUleb:
        rebaseAddress_ += readUleb(stream, pos);
        return true;
      case kRebaseOpAddAddrImmScaled:
        rebaseAddress_ += uint64_t{imm} * kPointerSize;
        return true;
      case kRebaseOpDoRebaseImmTimes:
        for (unsigned count = 0; count < imm; ++count) {
          emitRebase();
          rebaseAddress_ += kPointerSize;
        }
        return true;
      case kRebaseOpDoRebaseUlebTimes: {
        const uint64_t count = readUleb(stream, pos);
        for (uint64_t index = 0; index < count; ++index) {
          emitRebase();
          rebaseAddress_ += kPointerSize;
        }
        return true;
      }
      case kRebaseOpDoRebaseAddAddrUleb:
        emitRebase();
        rebaseAddress_ += kPointerSize + readUleb(stream, pos);
        return true;
      case kRebaseOpDoRebaseUlebTimesSkippingUleb: {
        const uint64_t count = readUleb(stream, pos);
        const uint64_t skip = readUleb(stream, pos);
        for (uint64_t index = 0; index < count; ++index) {
          emitRebase();
          rebaseAddress_ += kPointerSize + skip;
        }
        return true;
      }
      default:
        XDEC_LOG_WARN(logBinary(), "'{}': unknown rebase opcode 0x{:x}", path_, opcode);
        return false;
    }
  }

  bool stepBind(std::span<const std::byte> stream, uint64_t& pos, uint8_t byte, bool lazy) {
    const uint8_t opcode = byte & kBindOpcodeMask;
    const uint8_t imm = byte & kBindImmediateMask;
    switch (opcode) {
      case kBindOpDone:
        // Regular bind: end of stream. Lazy bind: end of one stub's
        // mini-program, with more following; either way just clear the
        // addend and keep scanning, since running off the end of `stream`
        // terminates the loop regardless.
        bindAddend_ = 0;
        return true;
      case kBindOpSetDylibOrdinalImm:
      case kBindOpSetDylibSpecialImm:
        return true;  // Ordinal is not needed to name the symbol.
      case kBindOpSetDylibOrdinalUleb:
        readUleb(stream, pos);
        return true;
      case kBindOpSetSymbolTrailingFlagsImm: {
        const uint64_t start = pos;
        while (pos < stream.size() && stream[pos] != std::byte{0}) {
          ++pos;
        }
        bindSymbol_.assign(reinterpret_cast<const char*>(stream.data() + start), pos - start);
        if (pos < stream.size()) {
          ++pos;  // Skip the NUL terminator.
        }
        return true;
      }
      case kBindOpSetTypeImm:
        return true;  // Only BIND_TYPE_POINTER is expected.
      case kBindOpSetAddendSleb:
        bindAddend_ = readSleb(stream, pos);
        return true;
      case kBindOpSetSegmentAndOffsetUleb: {
        bindSegment_ = imm;
        const uint64_t offset = readUleb(stream, pos);
        bindAddress_ = segmentVa(bindSegment_, offset);
        return true;
      }
      case kBindOpAddAddrUleb:
        bindAddress_ += readUleb(stream, pos);
        return true;
      case kBindOpDoBind:
        emitBind(lazy);
        bindAddress_ += kPointerSize;
        return true;
      case kBindOpDoBindAddAddrUleb:
        emitBind(lazy);
        bindAddress_ += kPointerSize + readUleb(stream, pos);
        return true;
      case kBindOpDoBindAddAddrImmScaled:
        emitBind(lazy);
        bindAddress_ += kPointerSize + uint64_t{imm} * kPointerSize;
        return true;
      case kBindOpDoBindUlebTimesSkippingUleb: {
        const uint64_t count = readUleb(stream, pos);
        const uint64_t skip = readUleb(stream, pos);
        for (uint64_t index = 0; index < count; ++index) {
          emitBind(lazy);
          bindAddress_ += kPointerSize + skip;
        }
        return true;
      }
      default:
        XDEC_LOG_WARN(logBinary(), "'{}': unknown bind opcode 0x{:x}", path_, opcode);
        return false;
    }
  }

  uint64_t segmentVa(uint32_t segmentIndex, uint64_t offset) const {
    if (segmentIndex >= segments_.size()) {
      return 0;
    }
    return segments_[segmentIndex].vmaddr + offset;
  }

  void emitRebase() {
    if (rebaseSegment_ >= segments_.size()) {
      return;
    }
    Relocation relocation;
    relocation.va = rebaseAddress_;
    relocation.kind = RelocKind::Relative;
    relocation.width = kPointerSize;
    relocation.isImplicitAddend = true;
    relocations_.push_back(relocation);
  }

  void emitBind(bool lazy) {
    if (bindSegment_ >= segments_.size() || bindSymbol_.empty()) {
      return;
    }
    Relocation relocation;
    relocation.va = bindAddress_;
    relocation.kind = lazy ? RelocKind::JumpSlot : RelocKind::GotSlot;
    relocation.width = kPointerSize;
    relocation.addend = bindAddend_;
    relocation.symbolIndex = importSymbolIndex(bindSymbol_);
    relocations_.push_back(relocation);
  }

  uint32_t importSymbolIndex(const std::string& name) {
    const auto [it, inserted] =
        importIndex_.try_emplace(name, static_cast<uint32_t>(symbols_.size()));
    if (inserted) {
      Symbol symbol;
      symbol.name = name;
      symbol.binding = SymbolBinding::Global;
      symbol.defined = false;
      symbol.fromDynamic = true;
      symbols_.push_back(std::move(symbol));
    }
    return it->second;
  }

  /// Rebase slots have no explicit addend field: the on-disk bytes already
  /// hold the link-time-relative pointer, exactly as ELF's RELR encoding
  /// works. At a load bias of zero that value is already the final one, so
  /// resolution just reads it back from the finalised memory map.
  void resolveRebases() {
    for (Relocation& relocation : relocations_) {
      if (!relocation.isImplicitAddend) {
        continue;
      }
      std::byte buffer[8] = {};
      if (memory_.read(relocation.va, std::span<std::byte>{buffer, kPointerSize})) {
        uint64_t value = 0;
        for (unsigned index = kPointerSize; index-- > 0;) {
          value = (value << 8) | static_cast<uint64_t>(std::to_integer<uint8_t>(buffer[index]));
        }
        relocation.value = value;
        relocation.hasValue = true;
      }
    }
  }

  // -- dyld chained fixups (LC_DYLD_CHAINED_FIXUPS) --------------------------

  /// Walks every page of every fixed-up segment, turning each chain entry's
  /// packed word into a `Relocation` the same way the classic opcode streams
  /// above do -- a decoded rebase gets a concrete value overlaid onto reads
  /// (see BinaryImage::read), a bind is left symbolic, named from the
  /// imports table. Absent entirely on a binary old enough to use
  /// LC_DYLD_INFO instead; both schemes are never present together.
  void applyChainedFixups() {
    if (!haveChainedFixups_) {
      return;
    }
    const std::span<const std::byte> bytes = file_.bytes();
    if (uint64_t{chainedFixupsDataOff_} + chainedFixupsDataSize_ > bytes.size() ||
        chainedFixupsDataSize_ < kChainedFixupsHeaderSize) {
      XDEC_LOG_WARN(logBinary(), "'{}': LC_DYLD_CHAINED_FIXUPS data is truncated", path_);
      return;
    }
    const uint64_t header = chainedFixupsDataOff_;
    const auto startsOffset = static_cast<uint32_t>(reader_.u32(header + kChainedFixupsStartsOffset));
    const auto importsOffset = static_cast<uint32_t>(reader_.u32(header + kChainedFixupsImportsOffset));
    const auto symbolsOffset = static_cast<uint32_t>(reader_.u32(header + kChainedFixupsSymbolsOffset));
    const auto importsCount = static_cast<uint32_t>(reader_.u32(header + kChainedFixupsImportsCount));
    const auto importsFormat = static_cast<uint32_t>(reader_.u32(header + kChainedFixupsImportsFormat));
    if (reader_.failed()) {
      reader_.clearFailure();
      XDEC_LOG_WARN(logBinary(), "'{}': malformed dyld_chained_fixups_header", path_);
      return;
    }
    if (importsCount != 0 && importsFormat != kChainedImportFormatNormal &&
        importsFormat != kChainedImportFormatAddend &&
        importsFormat != kChainedImportFormatAddend64) {
      XDEC_LOG_WARN(logBinary(),
                    "'{}': chained imports format {} is not decoded; bound symbols in this "
                    "image stay unnamed",
                    path_, importsFormat);
    }
    imports_ = {header, importsOffset, symbolsOffset, importsCount, importsFormat};

    const uint64_t startsBase = header + startsOffset;
    const auto segCount = static_cast<uint32_t>(reader_.u32(startsBase + kChainedStartsSegCount));
    if (reader_.failed()) {
      reader_.clearFailure();
      return;
    }
    for (uint32_t segmentIndex = 0; segmentIndex < segCount; ++segmentIndex) {
      const auto segInfoOffset = static_cast<uint32_t>(reader_.u32(
          startsBase + kChainedStartsSegInfoOffset + uint64_t{segmentIndex} * 4));
      if (reader_.failed()) {
        reader_.clearFailure();
        return;
      }
      // 0 means dyld_chained_starts_in_image itself has nothing to say about
      // this segment -- most commonly __TEXT, __LINKEDIT, and __PAGEZERO,
      // none of which carry pointers dyld binds.
      if (segInfoOffset == 0 || segmentIndex >= segments_.size()) {
        continue;
      }
      walkSegmentChains(segments_[segmentIndex], startsBase + segInfoOffset);
    }
  }

  void walkSegmentChains(const Segment& segment, uint64_t segInfoBase) {
    const auto pageSize = static_cast<uint16_t>(reader_.u16(segInfoBase + kChainedSegPageSize));
    const auto pointerFormat =
        static_cast<uint16_t>(reader_.u16(segInfoBase + kChainedSegPointerFormat));
    const uint64_t segmentOffset = reader_.u64(segInfoBase + kChainedSegSegmentOffset);
    const auto pageCount = static_cast<uint16_t>(reader_.u16(segInfoBase + kChainedSegPageCount));
    if (reader_.failed()) {
      reader_.clearFailure();
      return;
    }
    if (pointerFormat != kChainedPtr64 && pointerFormat != kChainedPtr64Offset) {
      // arm64e's pointer-authentication formats (1/9/12 and their auth
      // variants) are the main thing left out here: this project's one
      // chained-fixups fixture (dyld, x86_64/arm64 desktop-style pointers)
      // never exercises them, and guessing at bitfield widths with nothing
      // to check the guess against would be worse than leaving the slots
      // unrelocated with a name for what was skipped.
      XDEC_LOG_WARN(logBinary(),
                    "'{}': chained fixup pointer format {} is not decoded; segment '{}''s "
                    "bound pointer slots stay unrelocated",
                    path_, pointerFormat, segment.name);
      return;
    }
    // Mach-O executables commonly begin with a zero-filled __PAGEZERO whose
    // vmaddr is 0. Chained-fixup segment offsets are relative to the mapped
    // image (__TEXT), not to that guard region.
    const auto mappedBase = std::find_if(segments_.begin(), segments_.end(),
                                         [](const Segment& candidate) {
                                           return candidate.filesize != 0;
                                         });
    const uint64_t imageBase = mappedBase == segments_.end() ? 0 : mappedBase->vmaddr;
    for (uint16_t page = 0; page < pageCount; ++page) {
      auto pageStart = static_cast<uint16_t>(
          reader_.u16(segInfoBase + kChainedSegPageStart + uint64_t{page} * 2));
      if (reader_.failed()) {
        reader_.clearFailure();
        return;
      }
      if (pageStart == kChainedPtrStartNone) {
        continue;
      }
      if ((pageStart & kChainedPtrStartMulti) != 0) {
        // A page dense enough to need more than one chain start carries an
        // overflow index here instead, into a second table this loader does
        // not walk; naming it beats silently treating the index as an
        // in-page offset and decoding the wrong bytes.
        XDEC_LOG_WARN(logBinary(),
                      "'{}': page {} of segment '{}' has more than one fixup chain, which is "
                      "not decoded; its bound pointer slots stay unrelocated",
                      path_, page, segment.name);
        continue;
      }
      // segment_offset is image-relative, not relative to this segment. Turn
      // it into the offset within `segment` before combining it with that
      // segment's fileoff/vmaddr in walkChain.
      const uint64_t pageVa = imageBase + segmentOffset + uint64_t{page} * pageSize;
      if (pageVa < segment.vmaddr || pageVa >= segment.vmaddr + segment.vmsize) {
        XDEC_LOG_WARN(logBinary(),
                      "'{}': fixup page {} does not lie in segment '{}'",
                      path_, page, segment.name);
        continue;
      }
      walkChain(segment, pageVa - segment.vmaddr, pageStart, pointerFormat, imageBase);
    }
  }

  /// One page's chain, from its first slot to the `next == 0` terminator.
  /// `pageBase` is the segment-relative byte offset of the page; `pageStart`
  /// is the in-page byte offset of the first slot, straight from
  /// dyld_chained_starts_in_segment::page_start.
  void walkChain(const Segment& segment, uint64_t pageBase, uint16_t pageStart,
                uint16_t pointerFormat, uint64_t imageBase) {
    uint64_t offsetInPage = pageStart;
    // 4-byte stride for both formats this loader decodes (arm64e's is 8);
    // see DYLD_CHAINED_PTR_64/64_OFFSET in dyld's fixup-chains.h.
    constexpr uint64_t kStride = 4;
    const uint64_t fileSize = file_.bytes().size();
    while (true) {
      if (segment.fileoff > fileSize || pageBase > fileSize - segment.fileoff ||
          offsetInPage > fileSize - segment.fileoff - pageBase ||
          fileSize - (segment.fileoff + pageBase + offsetInPage) < 8) {
        XDEC_LOG_WARN(logBinary(), "'{}': fixup chain in segment '{}' runs past end of file",
                      path_, segment.name);
        return;
      }
      const uint64_t fileOffset = segment.fileoff + pageBase + offsetInPage;
      const uint64_t word = reader_.u64(fileOffset);
      if (reader_.failed()) {
        reader_.clearFailure();
        return;
      }
      const uint64_t va = segment.vmaddr + pageBase + offsetInPage;
      const uint64_t next = (word >> 51) & 0xfffu;
      if ((word & (uint64_t{1} << 63)) != 0) {
        emitChainedBind(va, word);
      } else {
        emitChainedRebase(va, word, pointerFormat, imageBase);
      }
      if (next == 0) {
        return;
      }
      offsetInPage += next * kStride;
    }
  }

  void emitChainedRebase(uint64_t va, uint64_t word, uint16_t pointerFormat, uint64_t imageBase) {
    // Shared by both formats this loader decodes: target:36, high8:8,
    // reserved:7, next:12, bind:1 (already known to be 0 here).
    const uint64_t target = word & 0xfffffffffull;         // 36 bits
    const uint64_t high8 = (word >> 36) & 0xffull;          // 8 bits
    const uint64_t value =
        (pointerFormat == kChainedPtr64Offset ? imageBase + target : target) | (high8 << 56);
    Relocation relocation;
    relocation.va = va;
    relocation.kind = RelocKind::Relative;
    relocation.width = kPointerSize;
    relocation.value = value;
    relocation.hasValue = true;
    relocations_.push_back(relocation);
  }

  void emitChainedBind(uint64_t va, uint64_t word) {
    // Shared by both formats this loader decodes: ordinal:24, addend:8,
    // reserved:19, next:12, bind:1 (already known to be 1 here).
    const auto ordinal = static_cast<uint32_t>(word & 0xffffffu);   // 24 bits
    const auto inlineAddend = static_cast<int64_t>((word >> 24) & 0xffu);  // 8 bits, unsigned per spec
    int64_t tableAddend = 0;
    const std::string name = resolveChainedImport(ordinal, tableAddend);
    if (name.empty()) {
      return;  // Ordinal out of range or the import table could not be read.
    }
    Relocation relocation;
    relocation.va = va;
    relocation.kind = RelocKind::GotSlot;
    relocation.width = kPointerSize;
    relocation.addend = tableAddend + inlineAddend;
    relocation.symbolIndex = importSymbolIndex(name);
    relocations_.push_back(relocation);
  }

  std::string resolveChainedImport(uint32_t ordinal, int64_t& outAddend) {
    outAddend = 0;
    if (ordinal >= imports_.count) {
      return {};
    }

    uint64_t entrySize = 0;
    uint32_t nameOffset = 0;
    switch (imports_.format) {
      case kChainedImportFormatNormal:
        entrySize = 4;
        [[fallthrough]];
      case kChainedImportFormatAddend: {
        if (entrySize == 0) {
          entrySize = 8;
        }
        const uint64_t entry = imports_.importsOffset + uint64_t{ordinal} * entrySize;
        const auto word = static_cast<uint32_t>(reader_.u32(imports_.header + entry));
        nameOffset =
            (word >> kChainedImportNameOffsetShift) & kChainedImportNameOffsetMask;
        if (imports_.format == kChainedImportFormatAddend) {
          outAddend = static_cast<int32_t>(reader_.u32(imports_.header + entry + 4));
        }
        break;
      }
      case kChainedImportFormatAddend64: {
        entrySize = 16;
        const uint64_t entry = imports_.importsOffset + uint64_t{ordinal} * entrySize;
        const uint64_t word = reader_.u64(imports_.header + entry);
        nameOffset = static_cast<uint32_t>(word >> kChainedImport64NameOffsetShift);
        outAddend = static_cast<int64_t>(reader_.u64(imports_.header + entry + 8));
        break;
      }
      default:
        return {};
    }
    if (reader_.failed()) {
      reader_.clearFailure();
      return {};
    }
    const std::string_view name =
        reader_.cstring(imports_.header + imports_.symbolsOffset + nameOffset);
    if (reader_.failed()) {
      reader_.clearFailure();
      return {};
    }
    return std::string{name};
  }

  // -- assembly -------------------------------------------------------------

  Result<std::unique_ptr<BinaryImage>> finish() {
    ImageContents contents;
    contents.format = BinaryFormat::MachO;
    contents.kind = kind_;
    contents.arch = arch_;
    contents.endian = Endian::Little;
    contents.pointerBits = kPointerSize * 8;
    contents.entryPoint =
        haveEntryPoint_ ? fileOffsetToVa(entryFileOffset_) : (haveEntryVa_ ? entryVa_ : 0);
    contents.hasEntryPoint = contents.entryPoint != 0;
    contents.path = path_;
    contents.neededLibraries = std::move(neededLibraries_);
    contents.symbols = std::move(symbols_);
    contents.relocations = std::move(relocations_);

    contents.sections.reserve(sections_.size());
    for (const SectionRaw& raw : sections_) {
      Section section;
      section.name = raw.sectname;
      section.va = raw.addr;
      section.size = raw.size;
      section.fileOffset = raw.fileOffset;
      const bool zeroFilled = (raw.flags & kSectionTypeMask) == kSZerofill;
      section.fileSize = zeroFilled ? 0 : raw.size;
      section.rawType = raw.flags;
      section.allocated = true;
      section.zeroFilled = zeroFilled;
      // Every section_64 record lives inside a __TEXT/__DATA*-style segment;
      // the tables about the program (symtab, strtab, dyld info bytes) live
      // in __LINKEDIT, which declares no sections at all.
      section.programData = true;
      section.code =
          (raw.flags &
           (kSAttrPureInstructions | kSAttrSomeInstructions)) != 0;
      section.permissions = raw.permissions;
      contents.sections.push_back(std::move(section));
    }

    MachOMetadata::Sections meta;
    for (const Segment& segment : segments_) {
      if (segment.filesize != 0) {
        meta.imageBase = segment.vmaddr;
        break;
      }
    }
    for (const Section& sec : contents.sections) {
      const MachORange range{sec.va, sec.size};
      if (sec.name == "__text") {
        meta.text = range;
      } else if (sec.name == "__unwind_info") {
        meta.unwindInfo = range;
      } else if (sec.name == "__cfstring") {
        meta.cfstring = range;
      } else if (sec.name == "__cstring") {
        meta.cstring = range;
      } else if (sec.name == "__ustring") {
        meta.ustring = range;
      } else if (sec.name == "__objc_methname") {
        meta.objcMethname = range;
      } else if (sec.name == "__objc_classname") {
        meta.objcClassname = range;
      } else if (sec.name == "__objc_methtype") {
        meta.objcMethtype = range;
      } else if (sec.name == "__objc_selrefs") {
        meta.objcSelrefs = range;
      } else if (sec.name == "__objc_classrefs") {
        meta.objcClassrefs = range;
      } else if (sec.name == "__objc_superrefs") {
        meta.objcSuperrefs = range;
      } else if (sec.name == "__objc_protorefs") {
        meta.objcProtorefs = range;
      } else if (sec.name == "__objc_ivar") {
        meta.objcIvar = range;
      } else if (sec.name == "__objc_classlist") {
        meta.objcClasslist = range;
      } else if (sec.name == "__objc_catlist") {
        meta.objcCatlist = range;
      }
    }
    std::vector<uint64_t> fnStarts = decodeFunctionStarts(meta.imageBase);
    contents.formatMetadata = std::make_unique<MachOMetadata>(meta, std::move(fnStarts));

    contents.memory = std::move(memory_);
    contents.store.addPart(path_, std::move(file_));
    return std::make_unique<BinaryImage>(std::move(contents));
  }

  FileBuffer file_;
  FieldReader reader_;
  std::string path_;

  Arch arch_ = Arch::Unknown;
  BinaryKind kind_ = BinaryKind::Unknown;
  uint32_t commandCount_ = 0;

  uint64_t entryFileOffset_ = 0;
  bool haveEntryPoint_ = false;
  uint64_t entryVa_ = 0;
  bool haveEntryVa_ = false;

  uint32_t symtabOffset_ = 0;
  uint32_t symtabCount_ = 0;
  uint32_t strtabOffset_ = 0;
  uint32_t strtabSize_ = 0;
  bool haveSymtab_ = false;

  uint32_t rebaseOffset_ = 0;
  uint32_t rebaseSize_ = 0;
  uint32_t bindOffset_ = 0;
  uint32_t bindSize_ = 0;
  uint32_t lazyBindOffset_ = 0;
  uint32_t lazyBindSize_ = 0;

  uint32_t chainedFixupsDataOff_ = 0;
  uint32_t chainedFixupsDataSize_ = 0;
  bool haveChainedFixups_ = false;
  uint32_t functionStartsOff_ = 0;
  uint32_t functionStartsSize_ = 0;
  bool haveFunctionStarts_ = false;

  /// Where to look up a chained bind's imported symbol name, resolved once
  /// per file rather than threaded through every walkChain call.
  struct ChainedImportsTable {
    uint64_t header = 0;         // dyld_chained_fixups_header's own file offset
    uint32_t importsOffset = 0;  // relative to `header`
    uint32_t symbolsOffset = 0;  // relative to `header`
    uint32_t count = 0;
    uint32_t format = 0;
  };
  ChainedImportsTable imports_;

  // Rebase opcode interpreter state.
  uint32_t rebaseSegment_ = 0;
  uint64_t rebaseAddress_ = 0;

  // Bind opcode interpreter state (shared by the regular and lazy streams).
  uint32_t bindSegment_ = 0;
  uint64_t bindAddress_ = 0;
  int64_t bindAddend_ = 0;
  std::string bindSymbol_;

  std::vector<Segment> segments_;
  std::vector<SectionRaw> sections_;
  MemoryMap memory_;
  std::vector<Symbol> symbols_;
  std::vector<Relocation> relocations_;
  std::vector<std::string> neededLibraries_;
  std::unordered_map<std::string, uint32_t> importIndex_;
};

}  // namespace

Result<std::unique_ptr<BinaryImage>> loadMachO(FileBuffer file, std::string path) {
  MachOLoader loader{std::move(file), std::move(path)};
  return loader.load();
}

}  // namespace xdec::binary
