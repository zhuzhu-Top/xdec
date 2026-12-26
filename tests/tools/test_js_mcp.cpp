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
    caught;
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
    msg;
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
    caught;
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
    JSON.stringify({ badArg, badReg, badMemAddr, badMemVal });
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
    JSON.stringify({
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
    });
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
    JSON.stringify({
      failedFast: unscopedErr.indexOf("64 MiB") !== -1,
      scopedIsArray: Array.isArray(scoped),
    });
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

  const JsEvalResult after = engine.eval("keep + 1");
  INFO(after.error);
  REQUIRE(after.ok);
  CHECK(after.output.find("42") != std::string::npos);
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
    JSON.stringify({ stop: r.stop, ret: Number(r.ret) });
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
    JSON.stringify({
      fAtMatch: fAt && fAt.va === fAt.start && fAt.va === 0x100000400,
      fListMatch: fList.length > 0 && fList[0].va === fList[0].start,
      hHexVa: hHex.length === 1 ? hex(hHex[0].va) : null,
      hU8Count: hU8.length,
      slicedOk: sliced.c_text.length > 0,
      execStop: ex.stop,
      execRet: hex(ex.ret),
      wpaFuncs: wpa.function_count,
    });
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
      port, Value::object({{"op", Value("eval")}, {"code", Value("persisted + 2")}}), resp, err));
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
      port, Value::object({{"op", Value("eval")}, {"code", Value("persisted + 10")}}), resp, err));
  CHECK(resp.boolAt("ok").value_or(false));
  CHECK(resp.stringAt("output").value_or("").find("50") != std::string::npos);

  // 5. Clean shutdown
  REQUIRE(
      xdec::cli::sendDaemonRequest(port, Value::object({{"op", Value("shutdown")}}), resp, err));
  CHECK(resp.boolAt("ok").value_or(false));
  server.join();
}
