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
        "run",
        HelpCategory::Server,
        "run [target] [-c \"<code>\" | <script.js>] [--session <name>]",
        "[RECOMMENDED] execute JS in a persistent zero-config local session (auto-starts daemon)",
        "-s/--session <name> | -c \"<code>\" | --timeout-ms <ms> | --idle-sec <sec>",
        "why use `xdec run`:\n"
        "  Automatically starts and reuses a warm background QuickJS-ng session on 127.0.0.1.\n"
        "  Loaded binaries (`img`/`apk`/`targets`), WPA CallSiteFacts, ObjC indices, and JS\n"
        "  variables persist across calls (<1ms warm response). Stop anytime with `xdec stop`.\n"
        "recommended workflow for AI & interactive RE:\n"
        "  1) Mount once:         xdec run <binary>\n"
        "  2) Inspect API:        xdec run -c \"xdec.help('image')\"\n"
        "  3) Core libs (<32MB):  xdec run -c \"img.analyzeProgram()\"   (caches inter-procedural facts)\n"
        "  4) Giant bins (>64MB): use img.findBytes()/img.strings()/img.functionAt(va),\n"
        "                         never readBytes() multi-MB sections into JS loops;\n"
        "                         slice huge/flattened funcs via { max_blocks: 32, seed_regs: {...} }\n"
        "                         or simulate routes directly with out.exec({ args, regs }).\n"
        "  5) Manage sessions:    xdec ps   |   xdec stop [session|--all]\n"
        "examples:\n"
        "  xdec run WeChat -c \"img.functionAt(0x10e8f46ec)\"\n"
        "  xdec run -c \"img.decompile(0x10e8f46ec, {resolve_enclosing:true}).c_text\"\n"
        "  xdec run -s fp fairplayd.H2 -c \"img.analyzeProgram()\"",
    },
    {
        "ps",
        HelpCategory::Server,
        "ps",
        "list active local xdec daemon sessions (PID, port, uptime, loaded targets)",
        "",
        "examples:\n  xdec ps",
    },
    {
        "stop",
        HelpCategory::Server,
        "stop [session | --all]",
        "cleanly stop a local xdec daemon session (or --all sessions)",
        "--all",
        "examples:\n  xdec stop\n  xdec stop --all",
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
  printLine("xdec — self-contained multi-level IL decompiler with embedded QuickJS-ng\n");
  printLine("usage: xdec <command> [args...] [global opts]\n");
  printLine("commands:");
  for (const CommandHelp& cmd : kCommands) {
    print("  {:<42} {}", cmd.synopsis, cmd.summary);
    if (!cmd.briefOptions.empty()) {
      print("      {}", cmd.briefOptions);
    }
  }
  printLine("\nrecommended mode (for AI agents & interactive RE):");
  printLine("  Use `xdec run` — zero config, persistent warm session (`img`/`apk`/`targets`/vars),");
  printLine("  instant Ctrl+C cancel, and clean shutdown via `xdec ps` / `xdec stop`.");
  printLine("  1. Mount once:        xdec run <binary>");
  printLine("  2. API reference:     xdec run -c \"xdec.help('image')\"");
  printLine("  3. Core libs (<32MB): xdec run -c \"img.analyzeProgram()\" then img.decompile(va)");
  printLine("  4. Giant bins:        use img.findBytes()/img.strings()/img.functionAt(va) and");
  printLine("                        { max_blocks, seed_regs } / out.exec(); avoid readBytes() loops.");
  printLine("  5. Stop when done:    xdec stop");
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
