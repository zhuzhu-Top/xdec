#include <catch2/catch_test_macros.hpp>

#include <chrono>
#include <cstdint>
#include <filesystem>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "tools/cli/js_engine.h"
#include "tools/cli/mcp_framing.h"

using xdec::cli::JsEngine;
using xdec::cli::JsEvalResult;
using xdec::cli::McpReadStatus;
using xdec::cli::readMcpJsonMessage;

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

TEST_CASE("MCP framing rejects oversized or malformed Content-Length without crashing",
          "[tools][mcp]") {
  {
    std::istringstream in("Content-Length: 999999999999999\r\n\r\n{}");
    std::string payload;
    bool cl = false;
    CHECK(readMcpJsonMessage(in, payload, cl) == McpReadStatus::MessageTooLarge);
    CHECK(cl);
    CHECK(payload.empty());
  }
  {
    std::istringstream in("Content-Length: -5\r\n\r\n{}");
    std::string payload;
    bool cl = false;
    CHECK(readMcpJsonMessage(in, payload, cl) == McpReadStatus::InvalidHeader);
  }
  {
    std::istringstream in("Content-Length: 12abc\r\n\r\n{}");
    std::string payload;
    bool cl = false;
    CHECK(readMcpJsonMessage(in, payload, cl) == McpReadStatus::InvalidHeader);
  }
  {
    std::istringstream in("Content-Length: 100\r\n\r\n{\"short\":1}");
    std::string payload;
    bool cl = false;
    CHECK(readMcpJsonMessage(in, payload, cl) == McpReadStatus::TruncatedBody);
    CHECK(payload.empty());
  }
  {
    const std::string body = "{\"jsonrpc\":\"2.0\",\"id\":1,\"method\":\"ping\"}";
    std::istringstream in("Content-Length: " + std::to_string(body.size()) + "\r\n\r\n" + body);
    std::string payload;
    bool cl = false;
    CHECK(readMcpJsonMessage(in, payload, cl) == McpReadStatus::Ok);
    CHECK(cl);
    CHECK(payload == body);
  }
  {
    const std::string body = "{\"jsonrpc\":\"2.0\",\"id\":2,\"method\":\"ping\"}\n";
    std::istringstream in(body);
    std::string payload;
    bool cl = false;
    CHECK(readMcpJsonMessage(in, payload, cl) == McpReadStatus::Ok);
    CHECK_FALSE(cl);
    CHECK(payload == "{\"jsonrpc\":\"2.0\",\"id\":2,\"method\":\"ping\"}");
  }
}
