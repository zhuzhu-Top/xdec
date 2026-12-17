#include "help.h"

#include <array>
#include <format>
#include <string_view>

#include "common.h"

namespace xdec::cli {

namespace {

[[nodiscard]] std::string_view categoryTitle(HelpCategory cat) noexcept {
  switch (cat) {
    case HelpCategory::Inspection: return "inspection:";
    case HelpCategory::Navigation: return "navigation & xrefs:";
    case HelpCategory::Decompilation: return "decompilation & ir:";
    case HelpCategory::Emulation: return "emulation & spec:";
    case HelpCategory::Server: return "persistent session / mcp:";
    case HelpCategory::TypesAndDiag: return "types & diagnostics:";
  }
  return "commands:";
}

constexpr auto kCommands = std::to_array<CommandHelp>({
    // -- Inspection ----------------------------------------------------------
    {
        "info",
        HelpCategory::Inspection,
        "info <binary>",
        "summarise an image (arch, format, entry, segments, symbols)",
        "",
        "examples:\n"
        "  xdec info app.bin",
    },
    {
        "images",
        HelpCategory::Inspection,
        "images <cache> [count]",
        "list indexed dylibs inside a dyld shared cache",
        "",
        "arguments:\n"
        "  count                max images to print (default: 200)",
    },
    {
        "cache-locate",
        HelpCategory::Inspection,
        "cache-locate <cache> <address>",
        "identify which image/symbol a dyld shared cache address belongs to",
        "",
        "",
    },
    {
        "sections",
        HelpCategory::Inspection,
        "sections <binary>",
        "list sections (VA, size, permissions, file offset)",
        "",
        "",
    },
    {
        "symbols",
        HelpCategory::Inspection,
        "symbols <binary> [count] [opts]",
        "list symbols (--grep, --kind func|import|export|data, --limit)",
        "",
        "options:\n"
        "  -g, --grep <pat>     substring or glob filter (case-insensitive)\n"
        "  -k, --kind <kind>    func | import | export | data\n"
        "  -n, --limit <N>      max results to print",
    },
    {
        "functions",
        HelpCategory::Inspection,
        "functions <binary> [opts]",
        "list functions & ObjC methods (--grep, --limit, --json)",
        "",
        "options:\n"
        "  -g, --grep <pat>     substring or glob filter (case-insensitive)\n"
        "  -n, --limit <N>      max results to print\n"
        "  --json               emit structured JSON",
    },
    {
        "objc",
        HelpCategory::Inspection,
        "objc <binary> [opts]",
        "inspect Mach-O ObjC classes/ivars/methods (--class, --sel, --limit, --json)",
        "",
        "options:\n"
        "  -c, -g, --class, --grep <pat>  filter class name\n"
        "  -s, --sel <pat>                filter selector name\n"
        "  -n, --limit <N>                max classes to print\n"
        "  --json                         emit structured JSON",
    },
    {
        "relocs",
        HelpCategory::Inspection,
        "relocs <binary> [count]",
        "list relocations",
        "",
        "arguments:\n"
        "  count                max entries to print (default: 40)",
    },
    {
        "read",
        HelpCategory::Inspection,
        "read <binary> <address> <size>",
        "hex + ASCII dump from the unified relocated memory view",
        "",
        "",
    },
    {
        "data",
        HelpCategory::Inspection,
        "data <binary> <address> [count] [opts]",
        "inspect structured data, CFString, selref, or pointer table (--json)",
        "",
        "arguments:\n"
        "  count                pointer/slot count to inspect (default: 16)\n"
        "options:\n"
        "  --json               emit structured JSON",
    },

    // -- Navigation & Xrefs --------------------------------------------------
    {
        "strings",
        HelpCategory::Navigation,
        "strings <binary> [opts]",
        "scan CStrings/CFStrings (--grep, --min-len, --section, --limit, --xrefs, --json)",
        "",
        "options:\n"
        "  -g, --grep <pat>     substring or glob filter (case-insensitive)\n"
        "  --min-len <N>        minimum string length (default: 4)\n"
        "  --section <name>     restrict scan to one section\n"
        "  -n, --limit <N>      max strings to print\n"
        "  --xrefs              include referencing code addresses\n"
        "  --json               emit structured JSON",
    },
    {
        "xrefs",
        HelpCategory::Navigation,
        "xrefs <binary> <target> [opts]",
        "find ARM64 references (addr, sym, sel:<name>, str:<text>)",
        "",
        "target forms:\n"
        "  0x<addr> | <symbol> | sel:<name> | str:<text>\n"
        "options:\n"
        "  -n, --limit <N>      max references to print\n"
        "  --no-stubs           exclude stub/branch-island callers\n"
        "  --json               emit structured JSON",
    },
    {
        "callers",
        HelpCategory::Navigation,
        "callers <binary> <target> [opts]",
        "trace callers up to --depth N (--limit, --json)",
        "",
        "options:\n"
        "  -d, --depth <N>      call-graph traversal depth (default: 1)\n"
        "  -n, --limit <N>      max callers to print\n"
        "  --json               emit structured JSON",
    },
    {
        "callees",
        HelpCategory::Navigation,
        "callees <binary> <fn> [opts]",
        "list direct, stub, branch-island, and ObjC callees inside a function (--json)",
        "",
        "arguments:\n"
        "  <fn>                 function hex address or symbol name\n"
        "options:\n"
        "  --json               emit structured JSON",
    },

    // -- Decompilation & IR --------------------------------------------------
    {
        "disasm",
        HelpCategory::Decompilation,
        "disasm <binary> <address> <n>",
        "disassemble n AArch64 instructions",
        "",
        "",
    },
    {
        "lift",
        HelpCategory::Decompilation,
        "lift <binary> <address> <n>",
        "lift n instructions and print raw IL",
        "",
        "",
    },
    {
        "observe",
        HelpCategory::Decompilation,
        "observe <binary> <address> [opts]",
        "lift a function, run passes, dump each step",
        "options: --to <maturity> --out <dir> --rounds <N> --plugin <path>",
        "options:\n"
        "  --to <maturity>      target IL maturity (lifted|cfg|ssa|resolved|vars)\n"
        "  --out <dir>          output directory (default: observe-<addr>)\n"
        "  --rounds <N>         discovery round cap\n"
        "  --plugin <path>      load pass plugin (repeatable)",
    },
    {
        "decompile",
        HelpCategory::Decompilation,
        "decompile <binary> <addr|-s sym|--match pat> [opts]",
        "lift, resolve indirect/obfuscated control flow, emit C/ObjC",
        "key: --allow-unresolved --rounds <N> --ipa [--ipa-root <addr>] --caller <addr>\n"
        "     --dump-il --lang <c|objc> --types <hdr|preset> --engine <tracedb> --plugin <path>",
        "target selection:\n"
        "  <addr>                     hex entry address\n"
        "  -s, --symbol <name>        exact symbol name\n"
        "  --match <glob>             batch-decompile all matching functions\n"
        "\n"
        "resolution & inter-procedural analysis (IPA):\n"
        "  --allow-unresolved         emit partial C marking unresolved branches instead of failing\n"
        "  --rounds <N>               discovery round cap (default: 16; auto-extends while proving)\n"
        "  --caller <addr>            propagate CallSiteFacts from one caller into target\n"
        "  --ipa                      enable whole-program IPA from target (or --ipa-root)\n"
        "  --ipa-root <addr>          root entry for IPA propagation (repeatable)\n"
        "  --ipa-depth <N>            IPA call-graph depth (default: 4)\n"
        "  --ipa-max-funcs <N>        max functions analyzed by IPA (default: 64)\n"
        "  --engine <tracedb-dir>     restrict/guide discovery with dynamic tracedb coverage\n"
        "  --discovery-cap <N>        max unlifted targets per branch (0 = unlimited)\n"
        "  --max-span <bytes>         function address fence in bytes\n"
        "  --no-path-explore          disable bounded path-sensitive indirect branch explorer\n"
        "  --path-explore-max-paths <N>  budget for path-sensitive explorer (default: 64)\n"
        "  --path-explore-canary-fail    also explore stack-canary mismatch arms\n"
        "\n"
        "output, types & diagnostics:\n"
        "  -o, --out <file.c>         write output to file (single target)\n"
        "  --out-dir <dir>            write per-function files (batch/--match mode)\n"
        "  -j, --threads <N>          worker threads for batch mode\n"
        "  --lang <c|objc>            output dialect (default: c)\n"
        "  --types <hdr|preset>       import C declarations/presets (repeatable)\n"
        "  --syscall-table <name|file|none>  syscall table (default: aarch64-linux)\n"
        "  --helpers-header <path>    custom xdec_helpers.h path\n"
        "  --arg-naming <auto|none>   parameter naming mode\n"
        "  --security-hints <on|off>  emit security annotation comments\n"
        "  --no-annotate              omit block/address comments\n"
        "  --verbose-notes            keep verbose ABI/GOT prose comments\n"
        "  --no-objc-syntax           keep arg1/arg2 instead of self/_cmd in ObjC methods\n"
        "  --plugin <path>            load pass plugin (repeatable)\n"
        "  --no-default-plugins       skip auto-loading built-in plugins\n"
        "  --dump-il                  print final SSA/Vars IL instead of C\n"
        "  --reuse-report <path>      write expression-reuse diagnostics JSON\n"
        "  --emit-report <path>       write emitter/structuring diagnostics JSON\n"
        "\n"
        "decompiling Apple / caller-obfuscated binaries:\n"
        "  Regular binaries can be decompiled at any function address directly.\n"
        "  Apple Mach-O daemons & frameworks often salt indirect branch targets into\n"
        "  stack/context structs before calling internal helpers, so decompiling an\n"
        "  internal callee in isolation leaves its indirect jumps unresolved.\n"
        "  Start from the program entry or exported root and propagate via IPA:\n"
        "    1. Locate entry/functions:  xdec info <bin>  |  xdec functions <bin>\n"
        "       (dyld shared cache:      xdec cache-locate <cache> 0x<addr>)\n"
        "    2. Decompile entry root:    xdec decompile <bin> 0x<entry> --allow-unresolved\n"
        "    3. Propagate into callee:   xdec decompile <bin> 0x<callee> --ipa --ipa-root 0x<entry> --allow-unresolved\n"
        "       - Deep call chains:      raise --ipa-depth <N> (default 4) / --ipa-max-funcs <N>\n"
        "       - Single known caller:   use --caller 0x<caller> instead of full IPA\n"
        "       - ObjC methods:          add --lang objc\n"
        "       - External heap targets: add --engine <tracedb-dir> for trace-guided discovery\n"
        "\n"
        "examples:\n"
        "  xdec decompile app.bin 0x10002f594 --allow-unresolved\n"
        "  xdec decompile app.bin 0x100007eb0 --ipa --ipa-root 0x100003d30 --allow-unresolved\n"
        "  xdec decompile app.bin 0x10002f594 --caller 0x100003d30 --rounds 24",
    },

    {
        "dex",
        HelpCategory::Decompilation,
        "dex <subcmd> <apk|dex> [args]",
        "Android APK/DEX fast inspection, zero-index xrefs, Java decompile & JNI bridge",
        "subcmds: info | manifest | classes | methods | strings | xrefs | disasm | decompile | jni",
        "subcommands:\n"
        "  info <apk|dex>                              list DEX units, native libs & manifest\n"
        "  manifest <apk>                              decode binary AndroidManifest.xml (AXML)\n"
        "  classes <apk|dex> [--prefix P] [--grep G] [--native] [--limit N]\n"
        "  methods <apk|dex> [--class C] [--grep G] [--native] [--limit N]\n"
        "  strings <apk|dex> [--grep G] [--limit N]\n"
        "  xrefs <apk|dex> <string|type|method|field|extends|impl> <target> [opts]\n"
        "  disasm <apk|dex> <class> <method>\n"
        "  decompile <apk|dex> <class> [method] [--deep] [--dump-il]\n"
        "  jni <apk> [--class C] [--abi arm64-v8a]",
    },

    // -- Emulation & Spec ----------------------------------------------------
    {
        "exec",
        HelpCategory::Emulation,
        "exec <binary> <workload>",
        "execute blocks against scripted initial states",
        "",
        "",
    },
    {
        "memdump",
        HelpCategory::Emulation,
        "memdump <binary> <out>",
        "dump the unified relocated memory view for external emulators",
        "",
        "",
    },
    {
        "spec",
        HelpCategory::Emulation,
        "spec <file.xspec> [out.bin]",
        "validate an architecture spec, optionally emitting a compiled blob",
        "",
        "",
    },
    {
        "decode",
        HelpCategory::Emulation,
        "decode",
        "decode hex instruction words from stdin (fuzzer interface)",
        "",
        "",
    },

    // -- Persistent Session / MCP --------------------------------------------
    {
        "serve",
        HelpCategory::Server,
        "serve <binary> [--mcp] [opts]",
        "persistent stdio JSON-RPC / MCP server (keeps image in memory)",
        "tools: xdec_info, xdec_objc, xdec_functions, xdec_strings, xdec_xrefs,\n"
        "       xdec_data, xdec_callers, xdec_callees, xdec_disasm, xdec_read, xdec_decompile",
        "options:\n"
        "  --mcp                      speak Model Context Protocol (MCP) over stdio\n"
        "  --types <hdr|preset>       import C declarations (repeatable)\n"
        "  --syscall-table <name|file|none>  syscall table (default: aarch64-linux)\n"
        "  --plugin <path>            load pass plugin (repeatable)\n"
        "  --no-default-plugins       skip auto-loading built-in plugins\n"
        "\n"
        "MCP tools exposed in --mcp mode:\n"
        "  xdec_info, xdec_objc, xdec_functions, xdec_strings, xdec_xrefs,\n"
        "  xdec_data, xdec_callers, xdec_callees, xdec_disasm, xdec_read, xdec_decompile",
    },

    // -- Types & Diagnostics -------------------------------------------------
    {
        "types",
        HelpCategory::TypesAndDiag,
        "types parse <header|preset>... [opts]",
        "import C declarations and report them (-o <out.json>, --definitions)",
        "",
        "options:\n"
        "  -o, --out <out.json>       write parsed type database to JSON\n"
        "  --definitions              include full struct/enum/typedef definitions",
    },
    {
        "coverage",
        HelpCategory::TypesAndDiag,
        "coverage <binary> [rows]",
        "report instruction encodings the spec does not decode",
        "",
        "",
    },
    {
        "log-categories",
        HelpCategory::TypesAndDiag,
        "log-categories",
        "list logging categories for --log / XDEC_LOG",
        "",
        "",
    },
});

void printBriefCommand(const CommandHelp& cmd) {
  constexpr std::size_t kColWidth = 36;
  if (cmd.synopsis.size() + 4 <= kColWidth) {
    printLine(std::format("  {:<34}{}", cmd.synopsis, cmd.summary));
  } else {
    printLine(std::format("  {}", cmd.synopsis));
    printLine(std::format("  {:<34}{}", "", cmd.summary));
  }
  if (!cmd.briefOptions.empty()) {
    std::size_t start = 0;
    while (start <= cmd.briefOptions.size()) {
      const std::size_t nl = cmd.briefOptions.find('\n', start);
      const std::string_view line = nl == std::string_view::npos
                                        ? cmd.briefOptions.substr(start)
                                        : cmd.briefOptions.substr(start, nl - start);
      printLine(std::format("      {}", line));
      if (nl == std::string_view::npos) {
        break;
      }
      start = nl + 1;
    }
  }
}

}  // namespace

std::span<const CommandHelp> allCommandHelps() noexcept {
  return kCommands;
}

const CommandHelp* findCommandHelp(std::string_view name) noexcept {
  for (const CommandHelp& cmd : kCommands) {
    if (cmd.name == name) {
      return &cmd;
    }
  }
  return nullptr;
}

void printGeneralHelp() {
  printLine("usage: xdec <command> [arguments]");
  printLine("Run 'xdec <command> --help' (or 'xdec help <command>') for full options & examples.");
  printLine("");

  constexpr std::array<HelpCategory, 6> kOrder = {
      HelpCategory::Inspection,    HelpCategory::Navigation, HelpCategory::Decompilation,
      HelpCategory::Emulation,     HelpCategory::Server,     HelpCategory::TypesAndDiag,
  };
  for (const HelpCategory cat : kOrder) {
    printLine(categoryTitle(cat));
    for (const CommandHelp& cmd : kCommands) {
      if (cmd.category == cat) {
        printBriefCommand(cmd);
      }
    }
    printLine("");
  }

  printLine("workflows & usage guide:");
  printLine("  standard binary (any function directly):");
  printLine("    xdec decompile <bin> 0x<addr> [--allow-unresolved]");
  printLine("");
  printLine("  Apple / caller-obfuscated Mach-O & dyld shared cache:");
  printLine("    Internal callees often rely on salted context/targets written by their");
  printLine("    callers (starting from program entry or an exported API), so decompiling");
  printLine("    an internal function alone cannot resolve its indirect jumps. Instead:");
  printLine("    1. Find entry & functions:   xdec info <bin>  |  xdec functions <bin>");
  printLine("       (or in dyld shared cache: xdec cache-locate <cache> 0x<addr>)");
  printLine("    2. Decompile entry/export:   xdec decompile <bin> 0x<entry> --allow-unresolved");
  printLine("    3. Propagate into callees:   xdec decompile <bin> 0x<callee> --ipa --ipa-root 0x<entry> --allow-unresolved");
  printLine("       (tune --ipa-depth / --ipa-max-funcs for deeper chains, --caller 0x<addr>");
  printLine("        for a single caller, --lang objc for ObjC, or --engine <tracedb> for");
  printLine("        runtime-only heap dispatch)");
  printLine("");
  printLine("  Android APK / DEX + Native .so unified MCP server:");
  printLine("    xdec serve <app.apk|classes.dex> --mcp");
  printLine("    xdec dex decompile <app.apk> <com.example.Cls> [method] [--deep]");
  printLine("    xdec dex jni <app.apk>");
  printLine("");
  printLine("  persistent MCP / JSON-RPC server (native ELF/Mach-O, keeps image loaded):");
  printLine("    xdec serve <bin> --mcp");
  printLine("");
  printLine("run options (any command, anywhere on the line):");
  printLine("  --log <spec>          category levels, e.g. driver=info,pass=debug (repeatable;");
  printLine("                        same grammar as XDEC_LOG, applied after it)");
  printLine("  -v, --verbose         every category at info");
  printLine("  -q, --quiet           only warnings and errors on stderr");
  printLine("  --log-file <path>     also write the log there (.jsonl/.json: JSON Lines)");
  printLine("  --log-format <text|json>  override the log file format");
  printLine("  --trace <path>        Chrome trace of every span (open in ui.perfetto.dev)");
  printLine("  --profile             print a per-span timing table to stderr at the end");
  printLine("  --report <path>       JSON run report: outcome, timings, counters, memory, warnings");
  printLine("  --progress <auto|always|never>  live status line on stderr (auto: when a TTY)");
  printLine("  --timeout <dur>       stop discovering after <dur> and emit what was proved");
  printLine("  --on-timeout <partial|abort>  partial (default) allows a grace period to finish");
  printLine("  --hard-timeout <dur>  cancel outright after <dur> (default: timeout + max(30s, timeout/2))");
  printLine("  --watchdog <dur>      report open spans when nothing progresses for <dur> (default 120s, 0 off)");
  printLine("  --machine             JSON Lines log/progress/result on stderr, for GUIs and scripts");
  printLine("  --crash-dir <dir>     where a crash report is written (default: current directory)");
  printLine("  durations: 1500ms, 90s, 5m, 1h. Ctrl+C once: wind down to a partial result; twice: cancel.");
  printLine("");
  printLine("stdout carries only the command's result; status, warnings and errors go to stderr.");
  printLine("Set XDEC_SPEC=<file.xspec> to override the architecture spec.");
}

bool printCommandHelp(std::string_view command) {
  const CommandHelp* cmd = findCommandHelp(command);
  if (cmd == nullptr) {
    return false;
  }
  printLine(std::format("usage: xdec {}", cmd->synopsis));
  printLine(std::format("  {}", cmd->summary));
  if (!cmd->details.empty()) {
    printLine("");
    std::size_t start = 0;
    while (start <= cmd->details.size()) {
      const std::size_t nl = cmd->details.find('\n', start);
      const std::string_view line = nl == std::string_view::npos
                                        ? cmd->details.substr(start)
                                        : cmd->details.substr(start, nl - start);
      printLine(line);
      if (nl == std::string_view::npos) {
        break;
      }
      start = nl + 1;
    }
  }
  return true;
}

}  // namespace xdec::cli
