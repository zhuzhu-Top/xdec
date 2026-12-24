#include "help.h"

#include <array>
#include <format>
#include <string_view>

#include "common.h"

namespace xdec::cli {

namespace {

constexpr auto kCommands = std::to_array<CommandHelp>({
    {
        "info",
        HelpCategory::Inspection,
        "info <target>",
        "summarize an ELF, Mach-O, dyld shared cache, APK, or DEX file",
        "",
        "examples:\n"
        "  xdec info libfoo.so\n"
        "  xdec info app.apk",
    },
    {
        "decompile",
        HelpCategory::Decompilation,
        "decompile <binary> <addr|symbol>... [opts]",
        "decompile one or more native functions to C or Objective-C",
        "-o <file> | --out-dir <dir> | --lang c|objc | --allow-unresolved | --profile | --ipa",
        "options:\n"
        "  -o, --out <file>             write output to a file instead of stdout\n"
        "  --out-dir <dir>              batch-write one .c/.m file per function\n"
        "  -s, --symbol <name>          resolve target by symbol or ObjC method name\n"
        "  --match <glob>               batch-decompile functions matching glob\n"
        "  --lang c|objc                output language (default: c)\n"
        "  --allow-unresolved           seal unresolved indirect branches instead of failing\n"
        "  --rounds <n>                 max discovery rounds (default: 8)\n"
        "  --forward-decls              declare callees and globals so the output compiles on its own\n"
        "  --ipa --ipa-root <va>        propagate interprocedural caller constants\n"
        "  --profile                    print per-stage timings\n"
        "examples:\n"
        "  xdec decompile libfoo.so 0x12340 --allow-unresolved\n"
        "  xdec decompile app.macho -s '-[Foo bar:]' --lang objc",
    },
    {
        "js",
        HelpCategory::Emulation,
        "js [target] [-c \"<code>\" | <script.js> [args...]]",
        "run embedded QuickJS-ng (ES2023) with full xdec API (inspection, xrefs, AST, DEX/JNI, exec)",
        "-c \"<code>\" | <script.js> | --timeout-ms <ms>  (omit both for interactive REPL)",
        "pre-bound globals:\n"
        "  xdec          core API namespace (`xdec.help()` for full API map & recipes)\n"
        "  img / apk     pre-opened native BinaryImage or Android DexWorkspace\n"
        "  targets       map of all opened targets; `open_target(path, alias?)`\n"
        "  fs / zlib     unrestricted local file I/O & RFC-1951 inflate; `hex`, `hexdump`\n"
        "examples:\n"
        "  xdec js -c \"console.log(xdec.help())\"\n"
        "  xdec js libfoo.so -c \"img.strings('AES', 4, 10)\"\n"
        "  xdec js app.apk -c \"apk.jniBridges()\"\n"
        "  xdec js libfoo.so analyze.js",
    },
    {
        "serve",
        HelpCategory::Server,
        "serve [target] [--mcp]",
        "run unified 3-tool MCP server (xdec_open, xdec_eval, xdec_help) over stdio",
        "--mcp  (persistent embedded QuickJS-ng kernel; zero external runtime, ~1ms startup)",
        "MCP tools exposed:\n"
        "  xdec_open(path, alias?)           open ELF/Mach-O/dyld-cache/APK/DEX into session\n"
        "  xdec_eval(code, timeout_ms?)      run ES2023 JS with persistent state & full xdec API\n"
        "  xdec_help(topic?)                 API map & recipes (image/decompile/ast/dex/exec/fs)\n"
        "examples:\n"
        "  xdec serve --mcp\n"
        "  xdec serve libfoo.so --mcp\n"
        "  xdec serve app.apk --mcp",
    },
});

}  // namespace

std::span<const CommandHelp> allCommandHelps() noexcept { return kCommands; }

const CommandHelp* findCommandHelp(std::string_view name) noexcept {
  for (const CommandHelp& cmd : kCommands) {
    if (cmd.name == name) {
      return &cmd;
    }
  }
  return nullptr;
}

void printGeneralHelp() {
  printLine("xdec — self-contained multi-level IL decompiler with embedded QuickJS-ng & MCP\n");
  printLine("usage: xdec <command> [args...] [global opts]\n");
  printLine("commands:");
  for (const CommandHelp& cmd : kCommands) {
    print("  {:<42} {}", cmd.synopsis, cmd.summary);
    if (!cmd.briefOptions.empty()) {
      print("      {}", cmd.briefOptions);
    }
  }
  printLine("\nquick start:");
  printLine("  xdec info libfoo.so");
  printLine("  xdec decompile libfoo.so 0x1000 --allow-unresolved");
  printLine("  xdec js libfoo.so -c \"console.log(xdec.help('image'))\"");
  printLine("  xdec serve --mcp");
  printLine("\nrun `xdec help <command>` for detailed options.");
}

bool printCommandHelp(std::string_view command) {
  const CommandHelp* cmd = findCommandHelp(command);
  if (cmd == nullptr) {
    return false;
  }
  print("usage: xdec {}", cmd->synopsis);
  print("  {}\n", cmd->summary);
  if (!cmd->details.empty()) {
    printLine(cmd->details);
  }
  return true;
}

}  // namespace xdec::cli
