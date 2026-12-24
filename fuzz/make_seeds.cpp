// Writes the seed corpus: `xdec_fuzz_seeds <out-dir>` fills <out-dir>/<target>/.
//
// Seeds are generated rather than checked in, so no binary lives in git and each
// one stays readable as the structure it encodes. DEX and ZIP reuse the unit
// tests' builders; the other formats are small enough to lay out by hand.
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <filesystem>
#include <fstream>
#include <initializer_list>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "dex/dex_fixture.h"

namespace {

namespace fs = std::filesystem;
namespace fixture = xdec::test::dex_fixture;
using Bytes = std::vector<uint8_t>;

/// A fixed-size little-endian buffer written at explicit offsets.
class Layout {
 public:
  explicit Layout(std::size_t size) : bytes_(size, 0) {}

  void put(std::size_t offset, unsigned width, uint64_t value) {
    for (unsigned i = 0; i < width; ++i) {
      bytes_.at(offset + i) = static_cast<uint8_t>(value >> (i * 8));
    }
  }
  /// Consecutive values of one width, for header-shaped runs of fields.
  void putAll(std::size_t offset, unsigned width, std::initializer_list<uint64_t> values) {
    for (const uint64_t value : values) {
      put(offset, width, value);
      offset += width;
    }
  }
  void text(std::size_t offset, std::string_view value) {
    for (const char c : value) {
      bytes_.at(offset++) = static_cast<uint8_t>(c);
    }
  }
  [[nodiscard]] const Bytes& bytes() const { return bytes_; }

 private:
  Bytes bytes_;
};

// -- DEX, APK, AXML ----------------------------------------------------------

Bytes dexSeed(const std::string& version) {
  fixture::DexBuilder dex;
  dex.version = version;
  const auto text = static_cast<uint16_t>(dex.addString("https://example.test/v1"));
  const auto field = static_cast<uint16_t>(dex.addField("Lcom/demo/A;", "key", "Ljava/lang/String;"));
  const auto callee =
      static_cast<uint16_t>(dex.addMethod("Lcom/demo/A;", "send", "V", {"Ljava/lang/String;"}));

  fixture::MethodSpec switches;
  switches.name = "pick";
  switches.returnType = "I";
  switches.paramTypes = {"I"};
  switches.registersSize = 4;
  switches.insSize = 2;
  switches.insns = {
      0x001a, text,            // 0: const-string v0
      0x0162, field,           // 2: sget-object v1
      0x1071, callee, 0x0000,  // 4: invoke-static {v0}
      0x032b, 0x000d, 0x0000,  // 7: packed-switch v3, +13
      0x032c, 0x0012, 0x0000,  // 10: sparse-switch v3, +18
      0x0226, 0x0019, 0x0000,  // 13: fill-array-data v2, +25
      0x0012, 0x000f,          // 16: const/4 v0, 0; return v0
      0x0000, 0x0000,          // 18: nop; nop (payload alignment)
      0x0100, 0x0002, 0x0001, 0x0000, 0x0009, 0x0000, 0x0009, 0x0000,  // 20: packed payload
      0x0200, 0x0002, 0x0001, 0x0000, 0x0005, 0x0000, 0x0006, 0x0000,  // 28: sparse payload
      0x0006, 0x0000,
      0x0300, 0x0002, 0x0002, 0x0000, 0x1234, 0x5678,                  // 38: array payload
  };

  fixture::MethodSpec guarded;
  guarded.name = "guarded";
  guarded.insns = {0x001a, text, 0x000e, 0x010d, 0x000e};  // body; return; move-exception; return
  guarded.tries = {{.startAddr = 0, .insnCount = 2,
                    .typedCatches = {{"Ljava/lang/Exception;", 3}}, .hasCatchAll = true,
                    .catchAllPc = 3}};

  fixture::MethodSpec native;
  native.name = "nativeCall";
  native.accessFlags = 0x0101;
  native.hasCode = false;

  fixture::ClassSpec cls;
  cls.descriptor = "Lcom/demo/A;";
  cls.interfaces = {"Ljava/lang/Runnable;"};
  cls.fields = {{.name = "key", .type = "Ljava/lang/String;", .accessFlags = 9, .isStatic = true}};
  cls.methods = {switches, guarded, native};
  dex.addClass(cls);
  return dex.build();
}

Bytes dexContainerSeed() {
  Bytes container = dexSeed("041");
  const Bytes second = container;
  container.insert(container.end(), second.begin(), second.end());
  return container;
}

Bytes axmlSeed() {
  const std::vector<std::string> strings = {"android", "http://schemas.android.com/apk/res/android",
                                            "manifest", "package", "com.demo", "versionCode"};
  Bytes offsets;
  Bytes pool;
  for (const std::string& s : strings) {
    fixture::appendU32(offsets, static_cast<uint32_t>(pool.size()));
    pool.insert(pool.end(), 2, static_cast<uint8_t>(s.size()));  // UTF-16 length, UTF-8 length
    pool.insert(pool.end(), s.begin(), s.end());
    pool.push_back(0);
  }
  fixture::align4(pool);

  Bytes out;
  const auto words = [&out](std::initializer_list<uint32_t> values) {
    for (const uint32_t value : values) {
      fixture::appendU32(out, value);
    }
  };
  constexpr uint32_t kNone = 0xffffffff;
  const auto stringsStart = static_cast<uint32_t>(28 + offsets.size());
  const auto poolSize = static_cast<uint32_t>(stringsStart + pool.size());
  // Each chunk starts with type | headerSize << 16, then its size.
  words({0x00080003, 8 + poolSize + 24 + 76 + 24 + 24});
  words({0x001c0001, poolSize, static_cast<uint32_t>(strings.size()), 0, 0x100, stringsStart, 0});
  out.insert(out.end(), offsets.begin(), offsets.end());
  out.insert(out.end(), pool.begin(), pool.end());
  words({0x00100100, 24, 1, kNone, 0, 1});                                   // start namespace
  words({0x00100102, 76, 2, kNone, kNone, 2, 0x00140014, 2, 0});             // <manifest, 2 attrs
  words({kNone, 3, 4, 0x03000008, 4});                                       // package="com.demo"
  words({1, 5, kNone, 0x10000008, 42});                                      // versionCode="42"
  words({0x00100103, 24, 3, kNone, kNone, 2});                               // </manifest>
  words({0x00100101, 24, 3, kNone, 0, 1});                                   // end namespace
  return out;
}

Bytes apkSeed(const Bytes& nativeLib) {
  // 80 bytes of text as one dynamic-Huffman block, the DEFLATE path the
  // fixture's stored blocks do not reach.
  const Bytes dynamicBlock = {0x3d, 0x8a, 0x81, 0x0d, 0x00, 0x30, 0x08, 0xc2, 0x6e, 0x6d,
                              0xf9, 0xff, 0x87, 0x0d, 0x5d, 0x66, 0x88, 0x54, 0x44, 0x02,
                              0x91, 0xbb, 0xd0, 0x58, 0x6a, 0x34, 0xb3, 0x57, 0x53, 0x97,
                              0x1d, 0xc1, 0xb7, 0xe9, 0xbe, 0x57, 0x2d, 0x07};
  Bytes zip = fixture::buildZipArchive({
      {"classes.dex", dexSeed("035"), true},
      {"AndroidManifest.xml", axmlSeed(), true},
      {"lib/arm64-v8a/liba.so", nativeLib, false},
      {"assets/text", dynamicBlock, false},
  });
  // The builder only stores; relabel the last central directory record, which
  // sits right before the 22-byte end record, as an 80-byte DEFLATE entry.
  const std::size_t record = zip.size() - 22 - std::string_view{"assets/text"}.size() - 46;
  zip.at(record + 10) = 8;
  fixture::patchU32(zip, record + 24, 80);
  return zip;
}

// -- ELF ---------------------------------------------------------------------

/// An AArch64 shared object with one symbol, one import, two relocations, .bss,
/// and a PT_DYNAMIC that repeats what the section headers say.
Bytes elfSeed() {
  Layout elf{0x900};
  elf.text(0, "\x7f" "ELF\x02\x01\x01");
  elf.putAll(0x10, 2, {3, 183});                      // ET_DYN, EM_AARCH64
  elf.put(0x14, 4, 1);
  elf.putAll(0x18, 8, {0x400, 0x40, 0x600});          // entry, phoff, shoff
  elf.putAll(0x34, 2, {64, 56, 3, 64, 8, 7});         // sizes and counts

  const auto segment = [&](unsigned index, uint32_t type, uint32_t flags, uint64_t offset,
                           uint64_t va, uint64_t fileSize, uint64_t memorySize) {
    const std::size_t at = 0x40 + index * std::size_t{56};
    elf.putAll(at, 4, {type, flags});
    elf.putAll(at + 8, 8, {offset, va, va, fileSize, memorySize, 0x1000});
  };
  segment(0, 1, 5, 0, 0, 0x800, 0x800);
  segment(1, 1, 6, 0x800, 0x2800, 0x100, 0x200);
  segment(2, 2, 6, 0x840, 0x2840, 0xb0, 0xb0);

  elf.text(0x101, "imported_func");
  elf.text(0x10f, "my_function");
  elf.text(0x11b, "libdep.so");
  const auto symbol = [&](unsigned index, uint32_t name, uint32_t section, uint64_t va,
                          uint64_t size) {
    const std::size_t at = 0x200 + index * std::size_t{24};
    elf.putAll(at, 4, {name, 0x12 | (section << 16)});
    elf.putAll(at + 8, 8, {va, size});
  };
  symbol(1, 1, 0, 0, 0);
  symbol(2, 15, 1, 0x400, 0x10);
  elf.putAll(0x300, 8, {0x2800, 1027, 0x400});                       // R_AARCH64_RELATIVE
  elf.putAll(0x318, 8, {0x2808, (uint64_t{1} << 32) | 1025, 0});     // R_AARCH64_GLOB_DAT
  elf.putAll(0x400, 4, {0xd65f03c0, 0xd503201f, 0xd503201f, 0xd503201f});

  elf.text(0x501, ".text");
  elf.text(0x507, ".data");
  elf.text(0x50d, ".bss");
  elf.text(0x512, ".dynsym");
  elf.text(0x51a, ".dynstr");
  elf.text(0x522, ".rela.dyn");
  elf.text(0x52c, ".shstrtab");
  const auto section = [&](unsigned index, uint32_t name, uint32_t type, uint64_t flags,
                           uint64_t va, uint64_t offset, uint64_t size, uint32_t link,
                           uint64_t entrySize) {
    const std::size_t at = 0x600 + index * std::size_t{64};
    elf.putAll(at, 4, {name, type});
    elf.putAll(at + 8, 8, {flags, va, offset, size, link, 8, entrySize});
  };
  section(1, 1, 1, 6, 0x400, 0x400, 0x10, 0, 0);
  section(2, 7, 1, 3, 0x2800, 0x800, 0x100, 0, 0);
  section(3, 13, 8, 3, 0x2900, 0x900, 0x100, 0, 0);
  section(4, 18, 11, 2, 0x200, 0x200, 24 * 3, 5, 24);
  section(5, 26, 3, 2, 0x100, 0x100, 0x26, 0, 0);
  section(6, 34, 4, 2, 0x300, 0x300, 24 * 2, 4, 24);
  section(7, 44, 3, 0, 0, 0x500, 0x36, 0, 0);

  elf.putAll(0x840, 8, {5, 0x100, 6, 0x200, 10, 0x26, 11, 24,        // STRTAB SYMTAB STRSZ SYMENT
                        7, 0x300, 8, 48, 9, 24, 1, 0x1b, 14, 0x1b,   // RELA* NEEDED SONAME
                        0, 0});
  return elf.bytes();
}

// -- Mach-O ------------------------------------------------------------------

struct MachOSection {
  std::string_view name;
  uint64_t offset = 0;
  uint64_t size = 0;
  uint32_t flags = 0;
};

/// Every address in these images is kMachOBase plus the file offset.
constexpr uint64_t kMachOBase = 0x1000;

std::size_t putMachOSegment(Layout& macho, std::size_t at, std::string_view name, uint64_t offset,
                            uint64_t size, uint32_t protection,
                            const std::vector<MachOSection>& sections) {
  const std::size_t commandSize = 72 + sections.size() * 80;
  macho.putAll(at, 4, {0x19, commandSize});
  macho.text(at + 8, name);
  macho.putAll(at + 24, 8, {kMachOBase + offset, size, offset, size});
  macho.putAll(at + 56, 4, {protection, protection, sections.size(), 0});
  at += 72;
  for (const MachOSection& section : sections) {
    macho.text(at, section.name);
    macho.text(at + 16, name);
    macho.putAll(at + 32, 8, {kMachOBase + section.offset, section.size});
    macho.put(at + 48, 4, section.offset);
    macho.put(at + 64, 4, section.flags);
    at += 80;
  }
  return at;
}

void putMachOHeader(Layout& macho, uint32_t commandCount, std::size_t commandsEnd) {
  macho.putAll(0, 4, {0xfeedfacf, 0x0100000c, 0, 6, commandCount, commandsEnd - 32});
}

/// Compact unwind, a CFString, and one Objective-C class with one method.
Bytes machoMetadataSeed() {
  Layout macho{0xa00};
  std::size_t end = putMachOSegment(macho, 32, "__TEXT", 0, 0x800, 5,
                                    {{"__text", 0x500, 0x40, 0x80000400},
                                     {"__cstring", 0x580, 0x40, 2},
                                     {"__unwind_info", 0x600, 0x60, 0}});
  end = putMachOSegment(macho, end, "__DATA", 0x800, 0x200, 3,
                        {{"__cfstring", 0x800, 0x20, 0},
                         {"__objc_selrefs", 0x820, 8, 0},
                         {"__objc_classlist", 0x828, 8, 0},
                         {"__objc_data", 0x830, 0x28, 0},
                         {"__objc_const", 0x860, 0x70, 0}});
  macho.putAll(end, 4, {0x80000028, 24, 0x500, 0, 0, 0});  // LC_MAIN
  putMachOHeader(macho, 3, end + 24);

  macho.putAll(0x500, 4, {0xd503245f, 0xd65f03c0, 0xd503245f, 0xd65f03c0});  // bti c; ret; twice
  macho.text(0x580, "hello");
  macho.text(0x590, "doWork:");
  macho.text(0x5a0, "v24@0:8@16");
  // One regular second-level page covering both functions, then the sentinel.
  macho.putAll(0x600, 4, {1, 0, 0, 0, 0, 28, 2, 0x500, 52, 0, 0x510, 0, 0});
  macho.putAll(0x634, 4, {2, 0x00020008, 0x500, 0, 0x508, 0});

  macho.putAll(0x800, 8, {0, 0x7c8, kMachOBase + 0x580, 5});           // __CFConstantString
  macho.putAll(0x820, 8, {kMachOBase + 0x590, kMachOBase + 0x830});    // selref, classlist
  macho.putAll(0x830, 8, {0, 0, 0, 0, kMachOBase + 0x860});            // class_t -> class_ro_t
  macho.putAll(0x860, 4, {0, 8, 16, 0});
  macho.putAll(0x870, 8, {0, kMachOBase + 0x580, kMachOBase + 0x8b0, 0, 0, 0, 0});
  macho.putAll(0x8b0, 4, {24, 1});                                     // method_list_t
  macho.putAll(0x8b8, 8, {kMachOBase + 0x590, kMachOBase + 0x5a0, kMachOBase + 0x500});
  return macho.bytes();
}

/// LC_DYLD_CHAINED_FIXUPS: one page holding a rebase followed by a bind.
Bytes machoFixupsSeed() {
  Layout macho{0x600};
  std::size_t end = putMachOSegment(macho, 32, "__TEXT", 0, 0x400, 5, {});
  end = putMachOSegment(macho, end, "__DATA", 0x400, 0x200, 3, {});
  macho.putAll(end, 4, {0x80000034, 16, 0x200, 96});
  putMachOHeader(macho, 3, end + 16);

  macho.putAll(0x200, 4, {0, 28, 64, 68, 1, 1, 0});  // dyld_chained_fixups_header
  macho.putAll(0x21c, 4, {2, 0, 12, 24});            // starts_in_image, then the segment's size
  macho.putAll(0x22c, 2, {0x1000, 6});               // page size, DYLD_CHAINED_PTR_64_OFFSET
  macho.put(0x230, 8, 0x400);
  macho.putAll(0x238, 2, {0, 0, 1, 0});              // max pointer, page count, page start
  macho.put(0x240, 4, 1);                            // import: ordinal 1, name offset 0
  macho.text(0x244, "my_import");
  macho.putAll(0x400, 8, {0x55 | (uint64_t{2} << 51), uint64_t{1} << 63});
  return macho.bytes();
}

// -- dyld shared cache -------------------------------------------------------

/// Two mappings, one image, and one local symbol, all in the main file.
Bytes dyldCacheSeed() {
  constexpr uint64_t kRegion = 0x180000000;
  Layout cache{0x600};
  cache.text(0, "dyld_v1   arm64");
  cache.putAll(16, 4, {456, 2});             // mappings
  cache.putAll(72, 8, {0x280, 0x80});        // local symbols
  cache.putAll(224, 8, {kRegion, 0x2000});   // shared region
  cache.putAll(448, 4, {520, 1});            // images
  cache.putAll(456, 8, {kRegion, 0x100, 0x400, 0x500000005});
  cache.putAll(488, 8, {kRegion + 0x1000, 0x100, 0x500, 0x300000003});
  cache.putAll(520, 8, {kRegion, 0, 0, 552});
  cache.text(552, "/usr/lib/libA.dylib");
  cache.putAll(0x280, 4, {24, 1, 40, 16, 0, 0});
  cache.putAll(0x298, 4, {1, 0x010e});       // n_strx; N_SECT in section 1
  cache.put(0x2a0, 8, kRegion);
  cache.text(0x2a9, "_helper");
  cache.put(0x400, 4, 0xd65f03c0);
  return cache.bytes();
}

// -- AArch64 code ------------------------------------------------------------

Bytes code(std::initializer_list<uint32_t> words) {
  Bytes out;
  for (const uint32_t word : words) {
    fixture::appendU32(out, word);
  }
  return out;
}

void write(const fs::path& path, const Bytes& bytes) {
  fs::create_directories(path.parent_path());
  std::ofstream file{path, std::ios::binary};
  file.exceptions(std::ios::badbit | std::ios::failbit);
  file.write(reinterpret_cast<const char*>(bytes.data()), static_cast<std::streamsize>(bytes.size()));
}

void writeSeeds(const fs::path& root) {
  for (const char* target : {"fuzz_dex", "fuzz_dex_decompile"}) {
    write(root / target / "v035.dex", dexSeed("035"));
    write(root / target / "container041.dex", dexContainerSeed());
  }
  write(root / "fuzz_axml" / "manifest.axml", axmlSeed());
  write(root / "fuzz_apk" / "app.apk", apkSeed(elfSeed()));
  write(root / "fuzz_elf" / "shared.so", elfSeed());
  write(root / "fuzz_macho" / "metadata.dylib", machoMetadataSeed());
  write(root / "fuzz_macho" / "fixups.dylib", machoFixupsSeed());
  write(root / "fuzz_dyld_cache" / "cache_arm64", dyldCacheSeed());

  fs::create_directories(root / "fuzz_hdecl");
  for (const auto& entry : fs::directory_iterator{XDEC_TYPES_DIR "/presets"}) {
    fs::copy_file(entry.path(), root / "fuzz_hdecl" / entry.path().filename(),
                  fs::copy_options::overwrite_existing);
  }

  const fs::path decompile = root / "fuzz_decompile";
  // if (w0 != 0) w0 += 1; return w0;
  write(decompile / "branch", code({0x7100001f, 0x54000040, 0x11000400, 0xd65f03c0}));
  // w8 = 0; do { w8 += w0; } while (--w0 != 0); return w8;
  write(decompile / "loop",
        code({0x2a1f03e8, 0x0b000108, 0x71000400, 0x54ffffc1, 0x2a0803e0, 0xd65f03c0}));
  // A frame, a call to the leaf that follows, and scalar floating point.
  write(decompile / "call", code({0xa9bf7bfd, 0x910003fd, 0x94000003, 0xa8c17bfd, 0xd65f03c0,
                                  0x1e212800, 0xd65f03c0}));
  // A bounds-checked `br` through a table of four 32-bit offsets.
  write(decompile / "switch",
        code({0x71000c1f, 0x54000128, 0x10000149, 0xb8a0592a, 0x8b0a0129, 0xd61f0120, 0x52800020,
              0xd65f03c0, 0x52800040, 0xd65f03c0, 0x52800000, 0xd65f03c0, 0xffffffe8, 0xfffffff0,
              0xffffffe8, 0xfffffff0}));
}

}  // namespace

int main(int argc, char** argv) {
  if (argc != 2) {
    std::fprintf(stderr, "usage: %s <out-dir>\n", argv[0]);
    return 2;
  }
  writeSeeds(argv[1]);
  return 0;
}
