#include <catch2/catch_test_macros.hpp>

#include <chrono>
#include <condition_variable>
#include <cstdint>
#include <cstring>
#include <deque>
#include <filesystem>
#include <fstream>
#include <istream>
#include <mutex>
#include <ostream>
#include <sstream>
#include <streambuf>
#include <string>
#include <thread>
#include <vector>

#include "tools/cli/cmd_daemon.h"
#include "tools/cli/common.h"
#include "tools/cli/js_engine.h"

using xdec::cli::JsEngine;
using xdec::cli::JsEvalResult;

namespace {

// Minimal valid AArch64 ELF64 ET_DYN containing a single function at VA 0x1000:
//   add x0, x0, x1   (0x8b010000)
//   ret              (0xd65f03c0)
[[nodiscard]] std::vector<uint8_t> makeTinyAarch64Elf() {
  std::vector<uint8_t> elf(0x1020, 0);
  auto put16 = [&](std::size_t off, uint16_t v) {
    elf[off] = static_cast<uint8_t>(v & 0xffu);
    elf[off + 1] = static_cast<uint8_t>((v >> 8) & 0xffu);
  };
  auto put32 = [&](std::size_t off, uint32_t v) {
    for (std::size_t i = 0; i < 4; ++i) {
      elf[off + i] = static_cast<uint8_t>((v >> (i * 8)) & 0xffu);
    }
  };
  auto put64 = [&](std::size_t off, uint64_t v) {
    for (std::size_t i = 0; i < 8; ++i) {
      elf[off + i] = static_cast<uint8_t>((v >> (i * 8)) & 0xffu);
    }
  };

  // ELF64 header
  elf[0] = 0x7f;
  elf[1] = 'E';
  elf[2] = 'L';
  elf[3] = 'F';
  elf[4] = 2;     // ELFCLASS64
  elf[5] = 1;     // ELFDATA2LSB
  elf[6] = 1;     // EV_CURRENT
  put16(16, 3);   // ET_DYN
  put16(18, 183); // EM_AARCH64
  put32(20, 1);   // EV_CURRENT
  put64(24, 0x1000); // e_entry
  put64(32, 64);     // e_phoff
  put16(52, 64);     // e_ehsize
  put16(54, 56);     // e_phentsize
  put16(56, 1);      // e_phnum

  // Single PT_LOAD RX segment mapping [0x0, 0x1020) at VA [0x0, 0x1020)
  put32(64 + 0, 1);       // PT_LOAD
  put32(64 + 4, 5);       // PF_R | PF_X
  put64(64 + 8, 0);       // p_offset
  put64(64 + 16, 0);      // p_vaddr
  put64(64 + 24, 0);      // p_paddr
  put64(64 + 32, 0x1020); // p_filesz
  put64(64 + 40, 0x1020); // p_memsz
  put64(64 + 48, 0x1000); // p_align

  // Code at 0x1000: add x0, x0, x1; ret
  put32(0x1000, 0x8b010000u);
  put32(0x1004, 0xd65f03c0u);
  return elf;
}

struct TempFile {
  std::filesystem::path path;
  explicit TempFile(std::string_view stem)
      : path(std::filesystem::temp_directory_path() /
             (std::string{stem} + "_" +
              std::to_string(std::chrono::steady_clock::now().time_since_epoch().count()))) {}
  ~TempFile() {
    std::error_code ec;
    std::filesystem::remove(path, ec);
  }
};

}  // namespace

TEST_CASE("JsEngine catches native errors and infinite recursion in try/catch",
          "[tools][js]") {
  JsEngine engine;

  // Infinite recursion throws a catchable RangeError instead of crashing the OS stack.
  const JsEvalResult rec = engine.eval(R"JS(
    var caught = "";
    try {
      function boom(n) { return boom(n + 1); }
      boom(0);
    } catch (e) {
      caught = e.name + ": " + e.message;
    }
    console.log(caught);
  )JS");
  INFO(rec.error);
  REQUIRE(rec.ok);
  CHECK(rec.output.find("RangeError") != std::string::npos);

  // Native binding failure (invalid deflate payload) is catchable.
  const JsEvalResult z = engine.eval(R"JS(
    var msg = "";
    try {
      zlib.inflate(new Uint8Array([0xff, 0xff, 0xff]));
    } catch (e) {
      msg = e.name + ": " + e.message;
    }
    console.log(msg);
  )JS");
  INFO(z.error);
  REQUIRE(z.ok);
  CHECK(z.output.find("Error:") != std::string::npos);
}

TEST_CASE("JsEngine drains Promise microtasks before returning", "[tools][js]") {
  JsEngine engine;
  const JsEvalResult res = engine.eval(R"JS(
    var log = [];
    Promise.resolve(10).then(x => x * 2).then(v => { log.push("p=" + v); console.log("p=" + v); });
    log.push("sync");
    console.log("sync");
  )JS");
  INFO(res.error);
  REQUIRE(res.ok);
  CHECK(res.output.find("sync\np=20\n") != std::string::npos);
}

TEST_CASE("JsEngine runFile enforces timeoutMs on infinite loops", "[tools][js]") {
  TempFile script("xdec_test_timeout.js");
  {
    std::ofstream out(script.path, std::ios::binary);
    out << "while (true) {}\n";
  }
  JsEngine engine;
  const auto start = std::chrono::steady_clock::now();
  const int rc = engine.runFile(script.path.string(), {}, /*timeoutMs=*/150);
  const auto elapsedMs = std::chrono::duration_cast<std::chrono::milliseconds>(
                             std::chrono::steady_clock::now() - start)
                             .count();
  CHECK(rc == 124);
  CHECK(elapsedMs < 3000);
}

TEST_CASE("JsEngine decompile errors are catchable and exec rejects malformed inputs",
          "[tools][js]") {
  TempFile elfFile("xdec_test_tiny.so");
  {
    const auto bytes = makeTinyAarch64Elf();
    std::ofstream out(elfFile.path, std::ios::binary);
    out.write(reinterpret_cast<const char*>(bytes.data()),
              static_cast<std::streamsize>(bytes.size()));
  }

  JsEngine engine;
  const auto opened = engine.openTarget(elfFile.path.string());
  INFO(opened.error);
  REQUIRE(opened.ok);

  // Unmapped decompile address must be catchable by JS try/catch.
  const JsEvalResult unmapped = engine.eval(R"JS(
    var caught = "";
    try {
      img.decompile(0xdeadbeef);
    } catch (e) {
      caught = String(e);
    }
    console.log(caught);
  )JS");
  INFO(unmapped.error);
  REQUIRE(unmapped.ok);
  CHECK(unmapped.output.find("not mapped") != std::string::npos);

  // Valid exec succeeds bit-exactly; bad args/regs/mem throw catchable TypeError/RangeError.
  const JsEvalResult execChecks = engine.eval(R"JS(
    var out = img.decompile(0x1000);
    var okRes = out.exec({ args: [10, 32] });
    if (okRes.ret !== 42n) throw new Error("expected 42n, got " + okRes.ret);

    function mustThrow(fn) {
      try {
        fn();
        return false;
      } catch (e) {
        return true;
      }
    }
    var badArg = mustThrow(() => out.exec({ args: [1, "zz", 3] }));
    var badReg = mustThrow(() => out.exec({ regs: { does_not_exist: 7 } }));
    var badMemAddr = mustThrow(() => out.exec({ mem: { "not_an_addr": new Uint8Array([1]) } }));
    var badMemVal = mustThrow(() => out.exec({ mem: { "0x100000": "not_bytes" } }));
    console.log(JSON.stringify({ badArg, badReg, badMemAddr, badMemVal }));
  )JS");
  INFO(execChecks.error);
  REQUIRE(execChecks.ok);
  CHECK(execChecks.output.find("\"badArg\":true") != std::string::npos);
  CHECK(execChecks.output.find("\"badReg\":true") != std::string::npos);
  CHECK(execChecks.output.find("\"badMemAddr\":true") != std::string::npos);
  CHECK(execChecks.output.find("\"badMemVal\":true") != std::string::npos);
}

namespace {

// Minimal valid 64-bit AArch64 Mach-O with:
//   - __TEXT segment at VA 0x100000000 (size 0x1000)
//     - __text section at 0x100000400 (0x20 bytes):
//         0x100000400 (func1): add x0, x0, #1; add x0, x0, #2; b 0x100000410; nop
//         0x100000410 (func2): add x0, x0, x1; ret
//     - __cstring section at 0x100000420 (0x20 bytes): "hello_xdec\0other_str\0"
//   - LC_FUNCTION_STARTS at file offset 0x500 encoding [0x100000400, 0x100000410]
[[nodiscard]] std::vector<uint8_t> makeTinyAarch64MachO() {
  std::vector<uint8_t> buf(0x600, 0);
  auto put32 = [&](std::size_t off, uint32_t v) {
    for (std::size_t i = 0; i < 4; ++i) buf[off + i] = static_cast<uint8_t>((v >> (i * 8)) & 0xffu);
  };
  auto put64 = [&](std::size_t off, uint64_t v) {
    for (std::size_t i = 0; i < 8; ++i) buf[off + i] = static_cast<uint8_t>((v >> (i * 8)) & 0xffu);
  };
  auto putStr = [&](std::size_t off, const char* s) {
    for (std::size_t i = 0; s[i] != '\0'; ++i) buf[off + i] = static_cast<uint8_t>(s[i]);
  };

  // mach_header_64 (32 bytes)
  put32(0, 0xfeedfacfu);   // MH_MAGIC_64
  put32(4, 0x0100000cu);   // CPU_TYPE_ARM64
  put32(8, 0);             // CPU_SUBTYPE_ARM64_ALL
  put32(12, 2);            // MH_EXECUTE
  put32(16, 2);            // ncmds: LC_SEGMENT_64 + LC_FUNCTION_STARTS
  const uint32_t segCmdSize = 72u + 2u * 80u;
  const uint32_t fnStartsCmdSize = 16u;
  put32(20, segCmdSize + fnStartsCmdSize);

  // LC_SEGMENT_64 (__TEXT) at offset 32
  std::size_t off = 32;
  put32(off + 0, 0x19u);             // LC_SEGMENT_64
  put32(off + 4, segCmdSize);
  putStr(off + 8, "__TEXT");
  put64(off + 24, 0x100000000ULL);   // vmaddr
  put64(off + 32, 0x600ULL);         // vmsize
  put64(off + 40, 0ULL);             // fileoff
  put64(off + 48, 0x600ULL);         // filesize
  put32(off + 56, 5);                // maxprot R|X
  put32(off + 60, 5);                // initprot R|X
  put32(off + 64, 2);                // nsects

  // Section 0: __TEXT,__text
  std::size_t s0 = off + 72;
  putStr(s0 + 0, "__text");
  putStr(s0 + 16, "__TEXT");
  put64(s0 + 32, 0x100000400ULL);    // addr
  put64(s0 + 40, 0x20ULL);           // size
  put32(s0 + 48, 0x400u);            // offset
  put32(s0 + 64, 0x80000400u);       // S_ATTR_PURE_INSTRUCTIONS | S_ATTR_SOME_INSTRUCTIONS

  // Section 1: __TEXT,__cstring
  std::size_t s1 = s0 + 80;
  putStr(s1 + 0, "__cstring");
  putStr(s1 + 16, "__TEXT");
  put64(s1 + 32, 0x100000420ULL);    // addr
  put64(s1 + 40, 0x20ULL);           // size
  put32(s1 + 48, 0x420u);            // offset
  put32(s1 + 64, 0x2u);              // S_CSTRING_LITERALS

  // LC_FUNCTION_STARTS at off + segCmdSize
  std::size_t fc = off + segCmdSize;
  put32(fc + 0, 0x26u);              // LC_FUNCTION_STARTS
  put32(fc + 4, fnStartsCmdSize);
  put32(fc + 8, 0x500u);             // dataoff
  put32(fc + 12, 4u);                // datasize

  // Code at 0x400 (func1: 0x100000400..0x100000410)
  put32(0x400, 0x91000400u);         // add x0, x0, #1
  put32(0x404, 0x91000800u);         // add x0, x0, #2
  put32(0x408, 0x14000002u);         // b +8 -> 0x100000410 (tail call to func2)
  put32(0x40c, 0xd503201fu);         // nop
  // Code at 0x410 (func2: 0x100000410..0x100000418)
  put32(0x410, 0x8b010000u);         // add x0, x0, x1
  put32(0x414, 0xd65f03c0u);         // ret

  // Strings at 0x420
  const char cstrs[] = "hello_xdec\0other_str\0";
  for (std::size_t i = 0; i < sizeof(cstrs); ++i) {
    buf[0x420 + i] = static_cast<uint8_t>(cstrs[i]);
  }

  // ULEB128 function starts at 0x500: delta 0x400 (0x80 0x08), delta 0x10 (0x10), terminator 0x00
  buf[0x500] = 0x80u;
  buf[0x501] = 0x08u;
  buf[0x502] = 0x10u;
  buf[0x503] = 0x00u;
  return buf;
}

class BlockingPipeBuf final : public std::streambuf {
 public:
  void push(std::string_view s) {
    {
      std::lock_guard<std::mutex> lock(mu_);
      for (const char c : s) q_.push_back(c);
    }
    cv_.notify_one();
  }

  void close() {
    {
      std::lock_guard<std::mutex> lock(mu_);
      closed_ = true;
    }
    cv_.notify_all();
  }

 protected:
  int_type underflow() override {
    std::unique_lock<std::mutex> lock(mu_);
    cv_.wait(lock, [&] { return !q_.empty() || closed_; });
    if (q_.empty()) return traits_type::eof();
    ch_ = q_.front();
    q_.pop_front();
    setg(&ch_, &ch_, &ch_ + 1);
    return traits_type::to_int_type(ch_);
  }

 private:
  std::mutex mu_;
  std::condition_variable cv_;
  std::deque<char> q_;
  bool closed_ = false;
  char ch_ = 0;
};

class NotifyingOutBuf final : public std::streambuf {
 public:
  std::string readLineWithTimeout(std::chrono::milliseconds timeout) {
    std::unique_lock<std::mutex> lock(mu_);
    if (!cv_.wait_for(lock, timeout, [&] { return !lines_.empty(); })) {
      return {};
    }
    std::string line = std::move(lines_.front());
    lines_.pop_front();
    return line;
  }

 protected:
  int_type overflow(int_type c) override {
    if (c == traits_type::eof()) return traits_type::not_eof(c);
    const char ch = static_cast<char>(c);
    if (ch == '\n') {
      {
        std::lock_guard<std::mutex> lock(mu_);
        lines_.push_back(std::move(cur_));
        cur_.clear();
      }
      cv_.notify_one();
    } else {
      cur_.push_back(ch);
    }
    return c;
  }

 private:
  std::mutex mu_;
  std::condition_variable cv_;
  std::string cur_;
  std::deque<std::string> lines_;
};

}  // namespace

TEST_CASE("Mach-O functionAt/sectionAt/resolve_enclosing, scoped xrefs, and zero-copy strings",
          "[tools][js]") {
  TempFile machoFile("xdec_test_tiny_macho");
  {
    const auto bytes = makeTinyAarch64MachO();
    std::ofstream out(machoFile.path, std::ios::binary);
    out.write(reinterpret_cast<const char*>(bytes.data()),
              static_cast<std::streamsize>(bytes.size()));
  }

  JsEngine engine;
  const auto opened = engine.openTarget(machoFile.path.string(), "m");
  INFO(opened.error);
  REQUIRE(opened.ok);

  const JsEvalResult res = engine.eval(R"JS(
    var sec = img.sectionAt(0x100000404);
    var badSec = img.sectionAt(0xdeadbeef);
    var fn = img.functionAt(0x100000404);
    var out = img.decompile(0x100000404, { resolve_enclosing: true });
    var fencedMid = img.decompile(0x100000404, { max_span: 0x10 });
    var strs = img.strings("hello", { section: "__cstring", min_len: 4, limit: 10 });
    var xrefs = img.xrefs(0x100000410, { start: 0x100000400, end: 0x100000410, limit: 5 });
    var badRangeErr = "";
    try { img.xrefs(0x100000410, { start: 0x100000410, end: 0x100000400 }); }
    catch (e) { badRangeErr = String(e); }
    var badSecErr = "";
    try { img.strings("x", { section: "__nonexistent" }); }
    catch (e) { badSecErr = String(e); }
    console.log(JSON.stringify({
      sec_name: sec ? sec.name : null,
      sec_code: sec ? sec.code : null,
      bad_sec: badSec,
      fn_start: fn ? hex(fn.start) : null,
      fn_end: fn ? hex(fn.end) : null,
      fn_size: fn ? fn.size : null,
      fn_source: fn ? fn.source : null,
      entry: hex(out.entry_va),
      has_tailcall: out.c_text.indexOf("sub_100000410") !== -1,
      fenced_ok: fencedMid.c_text.length > 0,
      str0: strs.length > 0 ? strs[0].text : null,
      xref_count: xrefs.length,
      xref0_from: xrefs.length > 0 ? hex(xrefs[0].from_va) : null,
      xref0_func: xrefs.length > 0 ? xrefs[0].func_name : null,
      badRangeErr: badRangeErr.indexOf("strictly greater") !== -1,
      badSecErr: badSecErr.indexOf("__nonexistent") !== -1,
    }));
  )JS");
  INFO(res.error);
  REQUIRE(res.ok);
  CHECK(res.output.find("\"sec_name\":\"__text\"") != std::string::npos);
  CHECK(res.output.find("\"sec_code\":true") != std::string::npos);
  CHECK(res.output.find("\"bad_sec\":null") != std::string::npos);
  CHECK(res.output.find("\"fn_start\":\"0x100000400\"") != std::string::npos);
  CHECK(res.output.find("\"fn_end\":\"0x100000410\"") != std::string::npos);
  CHECK(res.output.find("\"fn_size\":16") != std::string::npos);
  CHECK(res.output.find("\"fn_source\":\"function_starts\"") != std::string::npos);
  CHECK(res.output.find("\"entry\":\"0x100000400\"") != std::string::npos);
  CHECK(res.output.find("\"has_tailcall\":true") != std::string::npos);
  CHECK(res.output.find("\"fenced_ok\":true") != std::string::npos);
  CHECK(res.output.find("\"str0\":\"hello_xdec\"") != std::string::npos);
  CHECK(res.output.find("\"xref_count\":1") != std::string::npos);
  CHECK(res.output.find("\"xref0_from\":\"0x100000408\"") != std::string::npos);
  CHECK(res.output.find("\"xref0_func\":\"sub_100000400\"") != std::string::npos);
  CHECK(res.output.find("\"badRangeErr\":true") != std::string::npos);
  CHECK(res.output.find("\"badSecErr\":true") != std::string::npos);
}

TEST_CASE("JsEngine xrefs fails fast on unscoped >64 MiB code and succeeds when scoped",
          "[tools][js]") {
  TempFile bigElf("xdec_test_big_rx.so");
  {
    auto hdr = makeTinyAarch64Elf();
    constexpr uint64_t kBigSize = 65ULL * 1024ULL * 1024ULL;
    auto put64 = [&](std::size_t off, uint64_t v) {
      for (std::size_t i = 0; i < 8; ++i) hdr[off + i] = static_cast<uint8_t>((v >> (i * 8)) & 0xffu);
    };
    put64(64 + 32, kBigSize);  // p_filesz
    put64(64 + 40, kBigSize);  // p_memsz
    std::ofstream out(bigElf.path, std::ios::binary);
    out.write(reinterpret_cast<const char*>(hdr.data()),
              static_cast<std::streamsize>(hdr.size()));
    out.seekp(static_cast<std::streamoff>(kBigSize - 1));
    const char zero = 0;
    out.write(&zero, 1);
  }

  JsEngine engine;
  const auto opened = engine.openTarget(bigElf.path.string());
  INFO(opened.error);
  REQUIRE(opened.ok);

  const JsEvalResult res = engine.eval(R"JS(
    var unscopedErr = "";
    try { img.xrefs(0x1000); } catch (e) { unscopedErr = String(e); }
    var scoped = img.xrefs(0x1000, { start: 0x1000, end: 0x1020, limit: 5 });
    console.log(JSON.stringify({
      failedFast: unscopedErr.indexOf("64 MiB") !== -1,
      scopedIsArray: Array.isArray(scoped),
    }));
  )JS");
  INFO(res.error);
  REQUIRE(res.ok);
  CHECK(res.output.find("\"failedFast\":true") != std::string::npos);
  CHECK(res.output.find("\"scopedIsArray\":true") != std::string::npos);
}

TEST_CASE("JsEngine timeout preserves partial output and keeps persistent session healthy",
          "[tools][js]") {
  JsEngine engine;
  REQUIRE(engine.eval("var keep = 41;").ok);

  const JsEvalResult timed = engine.eval(R"JS(
    console.log("partial_before_timeout");
    while (true) {}
  )JS", /*timeoutMs=*/80);
  CHECK_FALSE(timed.ok);
  CHECK(timed.timedOut);
  CHECK(timed.output.find("partial_before_timeout") != std::string::npos);
  CHECK(timed.error.find("TimeoutError") != std::string::npos);

  const JsEvalResult after = engine.eval("console.log(keep + 1)");
  INFO(after.error);
  REQUIRE(after.ok);
  CHECK(after.output.find("42") != std::string::npos);
  // Trailing expression without `console.log` produces no output under script semantics.
  const JsEvalResult silent = engine.eval("keep + 2");
  REQUIRE(silent.ok);
  CHECK(silent.output.empty());
}

TEST_CASE("JsEngine out.exec seeds default scratch stack for stack-frame prologues",
          "[tools][js]") {
  TempFile elfFile("xdec_test_stack_exec.so");
  {
    auto elf = makeTinyAarch64Elf();
    auto put32 = [&](std::size_t off, uint32_t v) {
      for (std::size_t i = 0; i < 4; ++i) {
        elf[off + i] = static_cast<uint8_t>((v >> (i * 8)) & 0xffu);
      }
    };
    // Function at 0x1000 with standard AArch64 prologue/epilogue:
    //   stp x29, x30, [sp, #-16]!   (0xa9bf7bfd)
    //   add x0, x0, x1              (0x8b010000)
    //   ldp x29, x30, [sp], #16     (0xa8c17bfd)
    //   ret                         (0xd65f03c0)
    put32(0x1000, 0xa9bf7bfdu);
    put32(0x1004, 0x8b010000u);
    put32(0x1008, 0xa8c17bfdu);
    put32(0x100c, 0xd65f03c0u);
    std::ofstream out(elfFile.path, std::ios::binary);
    out.write(reinterpret_cast<const char*>(elf.data()),
              static_cast<std::streamsize>(elf.size()));
  }

  JsEngine engine;
  REQUIRE(engine.openTarget(elfFile.path.string()).ok);
  const JsEvalResult res = engine.eval(R"JS(
    var out = img.decompile(0x1000);
    var r = out.exec({ args: [19, 23] });
    console.log(JSON.stringify({ stop: r.stop, ret: Number(r.ret) }));
  )JS");
  INFO(res.error);
  REQUIRE(res.ok);
  CHECK(res.output.find("\"stop\":\"return\"") != std::string::npos);
  CHECK(res.output.find("\"ret\":42") != std::string::npos);
}

TEST_CASE("JsEngine findBytes, unified functionAt/functions fields, max_blocks, seed_regs, and image-backed exec",
          "[tools][js]") {
  TempFile machoFile("xdec_test_findbytes_exec");
  {
    auto buf = makeTinyAarch64MachO();
    auto put32 = [&](std::size_t off, uint32_t v) {
      for (std::size_t i = 0; i < 4; ++i) buf[off + i] = static_cast<uint8_t>((v >> (i * 8)) & 0xffu);
    };
    // Put a tiny function at 0x100000410 that reads 4 bytes from [x0] and returns:
    //   ldr w0, [x0]  (0xb9400000)
    //   ret           (0xd65f03c0)
    put32(0x410, 0xb9400000u);
    put32(0x414, 0xd65f03c0u);
    std::ofstream out(machoFile.path, std::ios::binary);
    out.write(reinterpret_cast<const char*>(buf.data()),
              static_cast<std::streamsize>(buf.size()));
  }

  JsEngine engine;
  REQUIRE(engine.openTarget(machoFile.path.string()).ok);
  const JsEvalResult res = engine.eval(R"JS(
    var fAt = img.functionAt(0x100000404);
    var fList = img.functions("", 10);
    // "hello_xdec" at 0x100000420 -> hex "68 65 6c 6c 6f"
    var hHex = img.findBytes("68 ?? 6c 6c 6f", { section: "__cstring", limit: 5 });
    var hU8 = img.findBytes(new Uint8Array([0x6f, 0x74, 0x68, 0x65, 0x72]), { section: "__cstring" });
    var sliced = img.decompile(0x100000400, { max_blocks: 1, seed_regs: { x1: 0x10 } });
    // Image-backed RO memory: pass VA 0x100000420 ("hell" = 0x6c6c6568 LE) without seeding `mem`!
    var loader = img.decompile(0x100000410);
    var ex = loader.exec({ args: [0x100000420] });
    var wpa = img.analyzeProgram([0x100000400], { max_functions: 16, max_depth: 3 });
    console.log(JSON.stringify({
      fAtMatch: fAt && fAt.va === fAt.start && fAt.va === 0x100000400,
      fListMatch: fList.length > 0 && fList[0].va === fList[0].start,
      hHexVa: hHex.length === 1 ? hex(hHex[0].va) : null,
      hU8Count: hU8.length,
      slicedOk: sliced.c_text.length > 0,
      execStop: ex.stop,
      execRet: hex(ex.ret),
      wpaFuncs: wpa.function_count,
    }));
  )JS");
  INFO(res.error);
  REQUIRE(res.ok);
  CHECK(res.output.find("\"fAtMatch\":true") != std::string::npos);
  CHECK(res.output.find("\"fListMatch\":true") != std::string::npos);
  CHECK(res.output.find("\"hHexVa\":\"0x100000420\"") != std::string::npos);
  CHECK(res.output.find("\"hU8Count\":1") != std::string::npos);
  CHECK(res.output.find("\"slicedOk\":true") != std::string::npos);
  CHECK(res.output.find("\"execStop\":\"return\"") != std::string::npos);
  CHECK(res.output.find("\"execRet\":\"0x6c6c6568\"") != std::string::npos);
  CHECK(res.output.find("\"wpaFuncs\":1") != std::string::npos);
}

TEST_CASE("Local session daemon persists state across CLI requests and handles concurrent cancel",
          "[tools][daemon]") {
  JsEngine engine;
  uint16_t port = 0;
  std::atomic<bool> ready{false};
  std::atomic<bool> stop{false};
  std::thread server([&] {
    (void)xdec::cli::runDaemonServer(engine, port, ready, stop, /*idleSeconds=*/60);
  });

  while (!ready.load(std::memory_order_acquire)) {
    std::this_thread::sleep_for(std::chrono::milliseconds{5});
  }
  REQUIRE(port != 0);

  using xdec::json::Value;
  Value resp;
  std::string err;

  // 1. Set persistent variable in request 1
  REQUIRE(xdec::cli::sendDaemonRequest(
      port, Value::object({{"op", Value("eval")}, {"code", Value("var persisted = 40;")}}), resp,
      err));
  CHECK(resp.boolAt("ok").value_or(false));

  // 2. Read persistent variable in request 2
  REQUIRE(xdec::cli::sendDaemonRequest(
      port, Value::object({{"op", Value("eval")}, {"code", Value("console.log(persisted + 2)")}}),
      resp, err));
  CHECK(resp.boolAt("ok").value_or(false));
  CHECK(resp.stringAt("output").value_or("").find("42") != std::string::npos);

  // 3. Start unbounded loop on a client thread, then cancel it concurrently!
  Value loopResp;
  std::string loopErr;
  std::thread loopClient([&] {
    (void)xdec::cli::sendDaemonRequest(
        port,
        Value::object({{"op", Value("eval")},
                       {"code", Value("while(true){}")},
                       {"timeout_ms", Value(static_cast<int64_t>(0))}}),
        loopResp, loopErr);
  });
  std::this_thread::sleep_for(std::chrono::milliseconds{60});
  REQUIRE(xdec::cli::sendDaemonRequest(port, Value::object({{"op", Value("cancel")}}), resp, err));
  CHECK(resp.boolAt("ok").value_or(false));
  loopClient.join();
  CHECK_FALSE(loopResp.boolAt("ok").value_or(true));
  CHECK(loopResp.boolAt("cancelled").value_or(false));

  // 4. Session remains alive and warm after cancel
  REQUIRE(xdec::cli::sendDaemonRequest(
      port, Value::object({{"op", Value("eval")}, {"code", Value("console.log(persisted + 10)")}}),
      resp, err));
  CHECK(resp.boolAt("ok").value_or(false));
  CHECK(resp.stringAt("output").value_or("").find("50") != std::string::npos);

  // 5. Clean shutdown
  REQUIRE(
      xdec::cli::sendDaemonRequest(port, Value::object({{"op", Value("shutdown")}}), resp, err));
  CHECK(resp.boolAt("ok").value_or(false));
  server.join();
}

TEST_CASE("CLI rejects removed inline -c/--b64 flags and strips UTF-8 BOM on script files",
          "[tools][cli]") {
  CHECK(xdec::cli::stripUtf8Bom("\xEF\xBB\xBF" "console.log(1)") == "console.log(1)");
  CHECK(xdec::cli::stripUtf8Bom("console.log(1)") == "console.log(1)");

  const std::string_view cArgv[] = {"-c", "console.log(1)"};
  CHECK(xdec::cli::commandRun(cArgv) != 0);
  const std::string_view b64Argv[] = {"--b64", "Y29uc29sZS5sb2coMSk="};
  CHECK(xdec::cli::commandRun(b64Argv) != 0);

  TempFile bomScript("xdec_test_bom.tmp");
  {
    std::ofstream out(bomScript.path, std::ios::binary);
    out << "\xEF\xBB\xBF" << "console.log(1)";
  }
  std::string readBack;
  REQUIRE(xdec::cli::readScriptFileUtf8(bomScript.path.string(), readBack));
  CHECK(readBack == "console.log(1)");
}

TEST_CASE("JsEngine toolkit: sandboxEval, simplifyExpr, and createILBuilder",
          "[tools][js][toolkit]") {
  JsEngine engine;

  // 1. Isolated sandboxEval: evaluates pure code, isolates host globals, enforces timeout.
  const JsEvalResult sb = engine.eval(R"JS(
    const r1 = xdec.sandboxEval('const tbl = ["hel", "lo"]; tbl[0] + tbl[1]');
    if (!r1.ok || r1.value !== "hello") throw new Error("r1 failed: " + JSON.stringify(r1));

    const rIso = xdec.sandboxEval('typeof fs === "undefined" && typeof xdec === "undefined"');
    if (!rIso.ok || rIso.value !== true) throw new Error("isolation failed");

    const rTimeout = xdec.sandboxEval('while (true) {}', { timeout_ms: 40 });
    if (rTimeout.ok || !rTimeout.timed_out) throw new Error("timeout failed: " + JSON.stringify(rTimeout));

    const rGlob = xdec.sandboxEval('base + 12', { globals: { base: 30 } });
    if (!rGlob.ok || rGlob.value !== 42) throw new Error("globals failed: " + JSON.stringify(rGlob));
    console.log("SANDBOX_OK");
  )JS");
  INFO(sb.error);
  REQUIRE(sb.ok);
  CHECK(sb.output.find("SANDBOX_OK") != std::string::npos);

  // 2. simplifyExpr: exposes xdec's general algebra / Poly2 mod-2^k / KnownBits solver.
  const JsEvalResult alg = engine.eval(R"JS(
    const mba = xdec.simplifyExpr("(x ^ y) + 2 * (x & y)", { bits: 32 });
    const poly2 = xdec.simplifyExpr("(((x + 5) * (x + 4)) & 1) != 0", { bits: 32 });
    const subset = xdec.simplifyExpr("(x | 0x26f57f1b) <u x", { bits: 32 });
    console.log(JSON.stringify({ mba, poly2, subset }));
    if (mba.simplified !== "x + y" && mba.simplified !== "y + x") {
      throw new Error("MBA failed: " + mba.simplified);
    }
    if (!poly2.is_const || poly2.value !== false) {
      throw new Error("Poly2 failed: " + JSON.stringify(poly2));
    }
    if (!subset.is_const || subset.value !== false) {
      throw new Error("Subset failed: " + JSON.stringify(subset));
    }
  )JS");
  INFO(alg.error);
  REQUIRE(alg.ok);

  // 3. createILBuilder: JS lifts a custom flattened VMP directly into xdec IL,
  //    runs Specializer to devirtualize, and verifies bit-exact eval.
  const JsEvalResult ilRes = engine.eval(R"JS(
    const b = xdec.createILBuilder({
      name: "custom_vmp_fn",
      params: ["p0", "p1"],
      ret: "ret0",
      regs: ["pc", "acc"],
      bits: 32,
    });
    // Flattened state machine: pc=0 -> acc = (p0 ^ p1) + 2*(p0 & p1); pc=1
    //                          pc=1 -> ret0 = acc ^ 0x55; return
    const bEntry = b.block(0x1000);
    const bDisp  = b.block(0x1010);
    const bS0    = b.block(0x1020);
    const bS1    = b.block(0x1030);

    b.writeReg(bEntry, 0x1000, "pc", b.const(0, 32));
    b.writeReg(bEntry, 0x1004, "acc", b.const(0, 32));
    b.branch(bEntry, 0x1008, bDisp);

    const pcVal = b.readReg(bDisp, 0x1010, "pc");
    b.condBranch(bDisp, 0x1014, b.binary("eq", pcVal, b.const(0, 32)), bS0, bS1);

    const x = b.readReg(bS0, 0x1020, "p0");
    const y = b.readReg(bS0, 0x1022, "p1");
    const mbaAdd = b.binary("add",
      b.binary("xor", x, y),
      b.binary("mul", b.const(2, 32), b.binary("and", x, y)));
    b.writeReg(bS0, 0x1024, "acc", mbaAdd);
    b.writeReg(bS0, 0x1028, "pc", b.const(1, 32));
    b.branch(bS0, 0x102c, bDisp);

    const accVal = b.readReg(bS1, 0x1030, "acc");
    b.writeReg(bS1, 0x1034, "ret0", b.binary("xor", accVal, b.const(0x55, 32)));
    b.ret(bS1, 0x1038);

    const ev = b.eval([10, 32]);
    if (ev.stop !== "return" || ev.return_value !== ((10 + 32) ^ 0x55)) {
      throw new Error("eval mismatch: " + JSON.stringify(ev));
    }
    const spec = b.specialize({ state_regs: ["pc"] });
    console.log(spec.c_text);
    if (spec.c_text.includes("while") || spec.c_text.includes("switch")) {
      throw new Error("expected flattening eliminated:\n" + spec.c_text);
    }
    if (!spec.c_text.includes("0x55")) {
      throw new Error("expected xor 0x55 in decompiled output:\n" + spec.c_text);
    }

    // 4. Boundary safety checks: must throw catchable JS errors, never crash.
    function mustThrow(fn) {
      try { fn(); return false; } catch (_) { return true; }
    }
    const emptyB = xdec.createILBuilder({ name: "empty" });
    const blk0 = emptyB.block(0x1000);
    const c0 = emptyB.const(1, 32);
    const checks = {
      overflowDec: mustThrow(() => xdec.simplifyExpr("99999999999999999999999999999")),
      overflowHex: mustThrow(() => xdec.simplifyExpr("0x1ffffffffffffffff")),
      overflow32Dec: mustThrow(() => xdec.simplifyExpr("4294967296 * x", { bits: 32 })),
      overflow32Hex: mustThrow(() => xdec.simplifyExpr("0x100000000 * x", { bits: 32 })),
      valid64Lit: (() => {
        const r = xdec.simplifyExpr("4294967296 * x", { bits: 64 });
        return !r.is_const && r.simplified.includes("x");
      })(),
      emptyDecomp: mustThrow(() => xdec.createILBuilder({ name: "e2" }).decompile()),
      emptyEval:   mustThrow(() => xdec.createILBuilder({ name: "e3" }).eval()),
      badCastBits: mustThrow(() => emptyB.cast("zext", 13, c0)),
      badLoadBits: mustThrow(() => emptyB.load(blk0, 0x1000, 0, c0)),
      badStoreBits: mustThrow(() => emptyB.store(blk0, 0x1000, 128, c0, c0)),
    };
    for (const [k, v] of Object.entries(checks)) {
      if (!v) throw new Error("Boundary check failed: " + k);
    }
    if (!xdec.help("wasm").includes("openWasm") || !xdec.help("toolkit").includes("sandboxEval") ||
        !xdec.help("js").includes("unflattenStateMachine")) {
      throw new Error("help topics missing wasm/toolkit/js");
    }
  )JS");
  INFO(ilRes.error);
  REQUIRE(ilRes.ok);
}

TEST_CASE("Built-in xdec.js Babel-style AST, Scope/Binding, Passes and Handler Summary", "[js]") {
  xdec::cli::JsEngine engine;
  const auto res = engine.eval(R"JS(
    const { parse, generate, traverse, transform, types: t, passes, summarizeSwitchHandlers } = xdec.js;
    if (!xdec.js.version || !xdec.js.version.acorn) throw new Error("missing acorn version");

    // 1. ES2023 parse + Scope/Binding + rename + evaluate
    const src = `
      function f(a) {
        const k = 40;
        let x = a["bar"] + (k + 2);
        x = (x ^ 0x10) + 2 * (x & 0x10);
        if ((((a + 5) * (a + 4)) & 1) !== 0) { return -1; }
        return !0 ? x : void 0;
      }
    `;
    const ast = parse(src);
    let bindingOk = false;
    traverse(ast, {
      FunctionDeclaration(path) {
        const bk = path.scope.getBinding("k");
        const bx = path.scope.getBinding("x");
        bindingOk = Boolean(bk && bk.constant && bk.referencePaths.length === 1 &&
                            bx && !bx.constant && bx.constantViolations.length === 1);
        path.scope.rename("x", "acc");
      },
    });
    if (!bindingOk) throw new Error("Scope/Binding analysis failed");
    const renamed = generate(ast);
    if (!renamed.includes("let acc =") || !renamed.includes("return")) {
      throw new Error("Scope.rename failed: " + renamed);
    }

    // 2. Built-in transform pipeline (propertyNormalize + inlineConstants + constantFold)
    const tr = transform(src, [
      passes.propertyNormalize(),
      passes.inlineConstants(),
      passes.constantFold({ signedConst: true }),
    ], { maxRounds: 6 });
    if (!tr.code.includes("a.bar") || tr.code.includes("return -1") || !tr.code.includes("42")) {
      throw new Error("transform passes failed:\n" + tr.code);
    }

    // 3. Multi-var state machine unflattening + summarizeSwitchHandlers
    const cffSrc = `
      var run = function(v, a, b) {
        for (var s = 2;;) switch (a * b * s) {
          case 12: v = v + (a - 1); s += 3; break;
          case 30: v = v ^ (b * 10); a += 1; break;
          case 45: return v;
        }
      };
    `;
    const cffAst = parse(cffSrc);
    let summary = [];
    traverse(cffAst, { SwitchStatement(p) { summary = summarizeSwitchHandlers(p); p.stop(); } }, { noScope: true });
    if (summary.length !== 3) throw new Error("summarizeSwitchHandlers count=" + summary.length);

    const unf = transform(cffSrc, [
      passes.unflattenStateMachine({ seedState: { a: 2, b: 3 } }),
      passes.constantFold({ signedConst: true }),
    ]);
    if (unf.code.includes("switch")) throw new Error("multi-var CFF not unflattened:\n" + unf.code);

    const rOrig = xdec.sandboxEval(cffSrc + "\nrun(10, 2, 3)");
    const rUnf  = xdec.sandboxEval(unf.code + "\nrun(10, 2, 3)");
    if (!rOrig.ok || !rUnf.ok || rOrig.value !== rUnf.value || rUnf.value !== ((10 + 1) ^ 30)) {
      throw new Error("CFF equivalence failed: " + JSON.stringify({ rOrig, rUnf }));
    }

    // 4. Regression: constantFold must preserve JS >32-bit integers, `>>> 0` / `| 0`
    //    coercions, strict `===`/`!==`, float `/` & div-by-zero, negative literals,
    //    nested dead IfStatements, and fail cleanly on malformed AST / trailing tokens.
    const cyrb53Src = `
      function fn_0xd76c(v1, v2) {
        var r74 = 4294967296 * (2097151 & v2);
        var r78 = r74 + (v1 >>> 0);
        return r78;
      }
    `;
    const cyrbFolded = transform(parse(cyrb53Src), [passes.propertyNormalize, passes.constantFold]);
    if (!cyrbFolded.code.includes("4294967296") || !cyrbFolded.code.includes(">>> 0")) {
      throw new Error("constantFold corrupted cyrb53:\n" + cyrbFolded.code);
    }
    for (const [v1, v2] of [[-1, 1], [-123456789, 0x1fffff], [0x7fffffff, 0xdeadbeef], [0, 0]]) {
      const a = xdec.sandboxEval(cyrb53Src + `\nfn_0xd76c(${v1}, ${v2})`);
      const b = xdec.sandboxEval(cyrbFolded.code + `\nfn_0xd76c(${v1}, ${v2})`);
      if (!a.ok || !b.ok || a.value !== b.value) {
        throw new Error("cyrb53 semantic mismatch: " + JSON.stringify({ v1, v2, a, b }));
      }
    }

    const jsSemanticsSrc = `
      function sem(a, b) {
        var w = a | 0;
        var q = a >> 0;
        var p = a << 0;
        var r = a ^ 0;
        var m = a & -1;
        var dbl = (a | 0) | 0;
        var s = a + 0;
        var n = a * 1;
        var eq = a === b;
        var neq = a !== undefined;
        var inf = 1 / 0;
        var nan = 0 / 0;
        var neg = -(1 - 2);
        if (a) if (false) return -99;
        return [w, q, p, r, m, dbl, s, n, eq, neq, inf, nan, neg];
      }
    `;
    const semFolded = transform(jsSemanticsSrc, [passes.propertyNormalize, passes.constantFold]);
    if (!semFolded.code.includes("a === b") || !semFolded.code.includes("a !== undefined") ||
        semFolded.code.includes("--1") || !semFolded.code.includes("1 / 0") || !semFolded.code.includes("0 / 0")) {
      throw new Error("constantFold corrupted JS semantics:\n" + semFolded.code);
    }
    for (const [aArg, bArg] of [["\"5\"", "5"], ["3.7", "3.7"], ["null", "undefined"], ["undefined", "undefined"]]) {
      const orig = xdec.sandboxEval(jsSemanticsSrc + `\nJSON.stringify(sem(${aArg}, ${bArg}))`);
      const fold = xdec.sandboxEval(semFolded.code + `\nJSON.stringify(sem(${aArg}, ${bArg}))`);
      if (!orig.ok || !fold.ok || orig.value !== fold.value) {
        throw new Error("JS semantics mismatch for (" + aArg + "," + bArg + "): " +
                        JSON.stringify({ orig, fold, code: semFolded.code }));
      }
    }

    let genErr = "";
    try { generate({}); } catch (e) { genErr = e.message; }
    if (!genErr || genErr.includes("endsWith")) {
      throw new Error("generate({}) should throw clear TypeError, got: " + genErr);
    }
    let parseExprThrew = false;
    try { xdec.js.parseExpression("a <u b"); } catch (_) { parseExprThrew = true; }
    if (!parseExprThrew) {
      throw new Error("parseExpression('a <u b') should reject trailing tokens");
    }
  )JS");
  INFO(res.error);
  REQUIRE(res.ok);
}
