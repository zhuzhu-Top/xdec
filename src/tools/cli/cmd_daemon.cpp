#include "cmd_daemon.h"

#include <atomic>
#include <chrono>
#include <condition_variable>
#include <csignal>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <deque>
#include <filesystem>
#include <format>
#include <fstream>
#include <mutex>
#include <optional>
#include <string>
#include <string_view>
#include <thread>
#include <vector>

#include "common.h"

#if defined(_WIN32)
#ifndef NOMINMAX
#define NOMINMAX
#endif
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <process.h>
#include <winsock2.h>
#include <ws2tcpip.h>
using SocketHandle = SOCKET;
constexpr SocketHandle kInvalidSocket = INVALID_SOCKET;
#else
#include <arpa/inet.h>
#include <fcntl.h>
#include <netinet/in.h>
#include <sys/socket.h>
#include <unistd.h>
using SocketHandle = int;
constexpr SocketHandle kInvalidSocket = -1;
#endif

namespace xdec::cli {

namespace {

using xdec::json::Value;

constexpr uint64_t kDefaultRunTimeoutMs = 20000;
constexpr uint64_t kDefaultIdleSeconds = 1800;
constexpr std::size_t kMaxDaemonLineBytes = 64ULL * 1024ULL * 1024ULL;

struct SocketInit {
  SocketInit() {
#if defined(_WIN32)
    WSADATA wsa{};
    (void)WSAStartup(MAKEWORD(2, 2), &wsa);
#endif
  }
};

void ensureSockets() {
  static SocketInit init;
  (void)init;
}

void closeSocket(SocketHandle s) noexcept {
  if (s == kInvalidSocket) return;
#if defined(_WIN32)
  closesocket(s);
#else
  ::close(s);
#endif
}

[[nodiscard]] int currentPid() noexcept {
#if defined(_WIN32)
  return _getpid();
#else
  return static_cast<int>(::getpid());
#endif
}

[[nodiscard]] bool sendAll(SocketHandle s, std::string_view data) noexcept {
  std::size_t sent = 0;
  while (sent < data.size()) {
    const std::size_t chunk = std::min<std::size_t>(data.size() - sent, 65536u);
#if defined(_WIN32)
    const int n = ::send(s, data.data() + sent, static_cast<int>(chunk), 0);
#else
    const ssize_t n = ::send(s, data.data() + sent, chunk, 0);
#endif
    if (n <= 0) return false;
    sent += static_cast<std::size_t>(n);
  }
  return true;
}

[[nodiscard]] bool readLine(SocketHandle s, std::string& out) {
  out.clear();
  char buf[4096];
  while (out.size() < kMaxDaemonLineBytes) {
#if defined(_WIN32)
    const int n = ::recv(s, buf, static_cast<int>(sizeof(buf)), 0);
#else
    const ssize_t n = ::recv(s, buf, sizeof(buf), 0);
#endif
    if (n <= 0) return !out.empty();
    for (int i = 0; i < n; ++i) {
      if (buf[i] == '\n') {
        if (!out.empty() && out.back() == '\r') out.pop_back();
        return true;
      }
      out.push_back(buf[i]);
    }
  }
  return false;
}

[[nodiscard]] std::filesystem::path sessionsDir() {
  std::filesystem::path base;
#if defined(_WIN32)
  if (const char* up = std::getenv("USERPROFILE"); up != nullptr && *up != '\0') {
    base = std::filesystem::path{up};
  } else {
    base = std::filesystem::temp_directory_path();
  }
#else
  if (const char* home = std::getenv("HOME"); home != nullptr && *home != '\0') {
    base = std::filesystem::path{home};
  } else {
    base = std::filesystem::temp_directory_path();
  }
#endif
  return base / ".xdec" / "sessions";
}

[[nodiscard]] std::string sanitizeSessionName(std::string_view name) {
  std::string out;
  for (const char c : name) {
    const auto uc = static_cast<unsigned char>(c);
    if (std::isalnum(uc) || c == '_' || c == '-') {
      out.push_back(c);
    }
  }
  return out.empty() ? "default" : out;
}

[[nodiscard]] std::filesystem::path sessionFilePath(std::string_view sessionName) {
  return sessionsDir() / (sanitizeSessionName(sessionName) + ".json");
}

struct SessionRecord {
  std::string session;
  int pid = 0;
  uint16_t port = 0;
};

[[nodiscard]] std::optional<SessionRecord> readSessionFile(const std::filesystem::path& p) {
  std::ifstream in(p, std::ios::binary);
  if (!in) return std::nullopt;
  const std::string text((std::istreambuf_iterator<char>(in)), std::istreambuf_iterator<char>());
  auto parsed = xdec::json::parse(text);
  if (!parsed) return std::nullopt;
  const auto portOpt = parsed->intAt("port");
  if (!portOpt.has_value() || *portOpt <= 0 || *portOpt > 65535) return std::nullopt;
  SessionRecord rec;
  rec.session = parsed->stringAt("session").value_or(p.stem().string());
  rec.pid = static_cast<int>(parsed->intAt("pid").value_or(0));
  rec.port = static_cast<uint16_t>(*portOpt);
  return rec;
}

void writeSessionFile(std::string_view sessionName, uint16_t port) {
  std::error_code ec;
  const std::filesystem::path dir = sessionsDir();
  std::filesystem::create_directories(dir, ec);
  const std::filesystem::path target = sessionFilePath(sessionName);
  const std::filesystem::path tmp = target.string() + ".tmp";
  Value obj = Value::object({
      {"session", Value(sanitizeSessionName(sessionName))},
      {"pid", Value(static_cast<int64_t>(currentPid()))},
      {"port", Value(static_cast<int64_t>(port))},
  });
  {
    std::ofstream out(tmp, std::ios::binary | std::ios::trunc);
    if (!out) return;
    out << obj.dump(0) << '\n';
  }
  std::filesystem::rename(tmp, target, ec);
  if (ec) {
    std::filesystem::remove(target, ec);
    std::filesystem::rename(tmp, target, ec);
  }
}

void removeSessionFile(std::string_view sessionName) {
  std::error_code ec;
  std::filesystem::remove(sessionFilePath(sessionName), ec);
}

[[nodiscard]] bool pingDaemon(uint16_t port, Value* statusOut = nullptr) {
  Value resp;
  std::string err;
  if (!sendDaemonRequest(port, Value::object({{"op", Value("status")}}), resp, err, 500)) {
    return false;
  }
  if (statusOut != nullptr) *statusOut = std::move(resp);
  return true;
}

[[nodiscard]] bool spawnDetachedDaemon(std::string_view sessionName, uint64_t idleSec) {
  const std::string clean = sanitizeSessionName(sessionName);
#if defined(_WIN32)
  wchar_t exePath[MAX_PATH] = {};
  if (GetModuleFileNameW(nullptr, exePath, MAX_PATH) == 0) {
    return false;
  }
  const std::string narrowArgs =
      std::format(" daemon --session {} --idle-sec {}", clean, idleSec);
  std::wstring cmdLine = L"\"";
  cmdLine += exePath;
  cmdLine += L"\"";
  for (const char c : narrowArgs) {
    cmdLine.push_back(static_cast<wchar_t>(static_cast<unsigned char>(c)));
  }
  STARTUPINFOW si{};
  si.cb = sizeof(si);
  PROCESS_INFORMATION pi{};
  const BOOL ok = CreateProcessW(
      exePath, cmdLine.data(), nullptr, nullptr, FALSE,
      DETACHED_PROCESS | CREATE_NEW_PROCESS_GROUP | CREATE_NO_WINDOW, nullptr, nullptr, &si, &pi);
  if (!ok) return false;
  CloseHandle(pi.hThread);
  CloseHandle(pi.hProcess);
  return true;
#else
  const pid_t pid = ::fork();
  if (pid < 0) return false;
  if (pid > 0) return true;
  (void)::setsid();
  const int devNull = ::open("/dev/null", O_RDWR);
  if (devNull >= 0) {
    (void)::dup2(devNull, STDIN_FILENO);
    (void)::dup2(devNull, STDOUT_FILENO);
    (void)::dup2(devNull, STDERR_FILENO);
    if (devNull > STDERR_FILENO) ::close(devNull);
  }
  const std::string idleStr = std::to_string(idleSec);
  char* const argv[] = {const_cast<char*>("xdec"),
                        const_cast<char*>("daemon"),
                        const_cast<char*>("--session"),
                        const_cast<char*>(clean.c_str()),
                        const_cast<char*>("--idle-sec"),
                        const_cast<char*>(idleStr.c_str()),
                        nullptr};
  ::execv("/proc/self/exe", argv);
  ::_exit(127);
#endif
}

[[nodiscard]] std::optional<uint16_t> ensureSessionDaemon(std::string_view sessionName,
                                                          uint64_t idleSec,
                                                          std::string& errOut) {
  const std::filesystem::path sf = sessionFilePath(sessionName);
  if (const auto rec = readSessionFile(sf)) {
    if (pingDaemon(rec->port)) {
      return rec->port;
    }
    removeSessionFile(sessionName);
  }

  if (!spawnDetachedDaemon(sessionName, idleSec)) {
    errOut = "failed to spawn background xdec daemon";
    return std::nullopt;
  }

  const auto deadline = std::chrono::steady_clock::now() + std::chrono::seconds{5};
  while (std::chrono::steady_clock::now() < deadline) {
    if (const auto rec = readSessionFile(sf)) {
      if (pingDaemon(rec->port)) {
        return rec->port;
      }
    }
    std::this_thread::sleep_for(std::chrono::milliseconds{25});
  }
  errOut = std::format("timed out waiting for xdec daemon (session '{}') to start",
                       sanitizeSessionName(sessionName));
  return std::nullopt;
}

std::atomic<uint16_t> gActiveClientPort{0};

void onClientSigInt(int) {
  const uint16_t port = gActiveClientPort.load(std::memory_order_relaxed);
  if (port != 0) {
    Value ignored;
    std::string err;
    (void)sendDaemonRequest(port, Value::object({{"op", Value("cancel")}}), ignored, err, 200);
  }
}

struct DaemonTask {
  SocketHandle client = kInvalidSocket;
  Value req;
};

}  // namespace

bool sendDaemonRequest(uint16_t port, const Value& req, Value& respOut, std::string& errOut,
                       uint64_t /*connectTimeoutMs*/) {
  ensureSockets();
  SocketHandle s = ::socket(AF_INET, SOCK_STREAM, 0);
  if (s == kInvalidSocket) {
    errOut = "socket() failed";
    return false;
  }
  sockaddr_in addr{};
  addr.sin_family = AF_INET;
  addr.sin_port = htons(port);
  addr.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
  if (::connect(s, reinterpret_cast<const sockaddr*>(&addr), sizeof(addr)) != 0) {
    closeSocket(s);
    errOut = std::format("cannot connect to 127.0.0.1:{}", port);
    return false;
  }

  const std::string line = req.dump(0) + "\n";
  if (!sendAll(s, line)) {
    closeSocket(s);
    errOut = "failed to send request to daemon";
    return false;
  }

  std::string reply;
  const bool got = readLine(s, reply);
  closeSocket(s);
  if (!got) {
    errOut = "daemon closed connection without response";
    return false;
  }
  auto parsed = xdec::json::parse(reply);
  if (!parsed) {
    errOut = "malformed JSON response from daemon";
    return false;
  }
  respOut = std::move(*parsed);
  return true;
}

bool runDaemonServer(JsEngine& engine, uint16_t& boundPort, std::atomic<bool>& ready,
                     std::atomic<bool>& externalStop, uint64_t idleSeconds) {
  ensureSockets();
  SocketHandle listenSock = ::socket(AF_INET, SOCK_STREAM, 0);
  if (listenSock == kInvalidSocket) {
    return false;
  }
  int reuse = 1;
  (void)::setsockopt(listenSock, SOL_SOCKET, SO_REUSEADDR,
                     reinterpret_cast<const char*>(&reuse), sizeof(reuse));
  sockaddr_in addr{};
  addr.sin_family = AF_INET;
  addr.sin_port = 0;  // ephemeral port
  addr.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
  if (::bind(listenSock, reinterpret_cast<const sockaddr*>(&addr), sizeof(addr)) != 0 ||
      ::listen(listenSock, 16) != 0) {
    closeSocket(listenSock);
    return false;
  }
  sockaddr_in bound{};
  socklen_t boundLen = sizeof(bound);
  if (::getsockname(listenSock, reinterpret_cast<sockaddr*>(&bound), &boundLen) != 0) {
    closeSocket(listenSock);
    return false;
  }
  boundPort = ntohs(bound.sin_port);

  const auto startTime = std::chrono::steady_clock::now();
  std::mutex queueMu;
  std::condition_variable queueCv;
  std::deque<DaemonTask> queue;
  std::atomic<bool> shuttingDown{false};
  std::atomic<bool> activeCancelled{false};
  std::atomic<bool> busy{false};
  std::mutex targetsMu;
  std::vector<std::string> openedTargets;
  auto lastActivity = std::chrono::steady_clock::now();

  auto replyAndClose = [](SocketHandle client, const Value& resp) {
    const std::string line = resp.dump(0) + "\n";
    (void)sendAll(client, line);
    closeSocket(client);
  };

  std::thread acceptThread([&] {
    while (!shuttingDown.load(std::memory_order_acquire) &&
           !externalStop.load(std::memory_order_acquire)) {
      fd_set rfds;
      FD_ZERO(&rfds);
      FD_SET(listenSock, &rfds);
      timeval tv{};
      tv.tv_sec = 0;
      tv.tv_usec = 200000;  // 200ms poll for idle / externalStop checks
#if defined(_WIN32)
      const int sel = ::select(0, &rfds, nullptr, nullptr, &tv);
#else
      const int sel = ::select(listenSock + 1, &rfds, nullptr, nullptr, &tv);
#endif
      if (sel <= 0) {
        if (idleSeconds > 0 && !busy.load(std::memory_order_acquire)) {
          std::lock_guard<std::mutex> lock(queueMu);
          const auto idleElapsed = std::chrono::duration_cast<std::chrono::seconds>(
              std::chrono::steady_clock::now() - lastActivity);
          if (queue.empty() && static_cast<uint64_t>(idleElapsed.count()) >= idleSeconds) {
            shuttingDown.store(true, std::memory_order_release);
            queueCv.notify_all();
            break;
          }
        }
        continue;
      }

      SocketHandle client = ::accept(listenSock, nullptr, nullptr);
      if (client == kInvalidSocket) continue;

      std::string line;
      if (!readLine(client, line)) {
        closeSocket(client);
        continue;
      }
      auto parsed = xdec::json::parse(line);
      if (!parsed) {
        replyAndClose(client, Value::object({{"ok", Value(false)}, {"error", Value("parse error")}}));
        continue;
      }
      const std::string op = parsed->stringAt("op").value_or("");

      if (op == "ping" || op == "status") {
        const auto upSec = std::chrono::duration_cast<std::chrono::seconds>(
                               std::chrono::steady_clock::now() - startTime)
                               .count();
        Value tArr = Value::array({});
        {
          std::lock_guard<std::mutex> lock(targetsMu);
          for (const std::string& t : openedTargets) tArr.push(Value(t));
        }
        replyAndClose(client, Value::object({
                                  {"ok", Value(true)},
                                  {"pid", Value(static_cast<int64_t>(currentPid()))},
                                  {"port", Value(static_cast<int64_t>(boundPort))},
                                  {"uptime_sec", Value(static_cast<int64_t>(upSec))},
                                  {"busy", Value(busy.load(std::memory_order_acquire))},
                                  {"targets", std::move(tArr)},
                              }));
        continue;
      }

      if (op == "cancel") {
        activeCancelled.store(true, std::memory_order_release);
        engine.cancelActive();
        replyAndClose(client, Value::object({{"ok", Value(true)}}));
        continue;
      }

      if (op == "shutdown") {
        shuttingDown.store(true, std::memory_order_release);
        activeCancelled.store(true, std::memory_order_release);
        engine.cancelActive();
        replyAndClose(client, Value::object({{"ok", Value(true)}}));
        queueCv.notify_all();
        break;
      }

      {
        std::lock_guard<std::mutex> lock(queueMu);
        lastActivity = std::chrono::steady_clock::now();
        queue.push_back(DaemonTask{client, std::move(*parsed)});
      }
      queueCv.notify_one();
    }
  });

  ready.store(true, std::memory_order_release);

  while (true) {
    DaemonTask task;
    {
      std::unique_lock<std::mutex> lock(queueMu);
      queueCv.wait(lock, [&] {
        return !queue.empty() || shuttingDown.load(std::memory_order_acquire) ||
               externalStop.load(std::memory_order_acquire);
      });
      if (queue.empty()) break;
      task = std::move(queue.front());
      queue.pop_front();
      activeCancelled.store(false, std::memory_order_release);
      busy.store(true, std::memory_order_release);
    }

    const std::string op = task.req.stringAt("op").value_or("");
    if (op == "open") {
      const std::string path = task.req.stringAt("path").value_or("");
      const std::string alias = task.req.stringAt("alias").value_or("");
      const JsOpenResult r = engine.openTarget(path, alias);
      if (r.ok) {
        std::lock_guard<std::mutex> lock(targetsMu);
        const std::string entry = r.alias + "=" + path;
        if (std::find(openedTargets.begin(), openedTargets.end(), entry) == openedTargets.end()) {
          openedTargets.push_back(entry);
        }
      }
      replyAndClose(task.client, Value::object({
                                     {"ok", Value(r.ok)},
                                     {"kind", Value(r.kind)},
                                     {"alias", Value(r.alias)},
                                     {"summary", Value(r.summary)},
                                     {"error", Value(r.error)},
                                 }));
    } else if (op == "eval") {
      const std::string code = task.req.stringAt("code").value_or("");
      const uint64_t timeoutMs =
          static_cast<uint64_t>(std::max<int64_t>(0, task.req.intAt("timeout_ms").value_or(kDefaultRunTimeoutMs)));
      const std::size_t maxOut =
          static_cast<std::size_t>(std::max<int64_t>(0, task.req.intAt("max_output_bytes").value_or(0)));
      const JsEvalResult r = engine.eval(code, timeoutMs, maxOut, &activeCancelled);
      replyAndClose(task.client, Value::object({
                                     {"ok", Value(r.ok)},
                                     {"output", Value(r.output)},
                                     {"error", Value(r.error)},
                                     {"timed_out", Value(r.timedOut)},
                                     {"cancelled", Value(r.cancelled)},
                                     {"elapsed_ms", Value(static_cast<int64_t>(r.elapsedMs))},
                                 }));
    } else {
      replyAndClose(task.client,
                    Value::object({{"ok", Value(false)}, {"error", Value("unknown op: " + op)}}));
    }

    {
      std::lock_guard<std::mutex> lock(queueMu);
      lastActivity = std::chrono::steady_clock::now();
      busy.store(false, std::memory_order_release);
    }
  }

  shuttingDown.store(true, std::memory_order_release);
  closeSocket(listenSock);
  if (acceptThread.joinable()) acceptThread.join();
  return true;
}

int commandDaemon(std::span<const std::string_view> args) {
  std::string sessionName = "default";
  uint64_t idleSec = kDefaultIdleSeconds;
  for (std::size_t i = 0; i < args.size(); ++i) {
    if (args[i] == "--session" || args[i] == "-s") {
      if (i + 1 >= args.size()) {
        printError("daemon: --session requires a name");
        return 1;
      }
      sessionName = std::string{args[++i]};
    } else if (args[i] == "--idle-sec") {
      if (i + 1 >= args.size() || !parseNumber(args[++i], idleSec)) {
        printError("daemon: --idle-sec requires a number");
        return 1;
      }
    }
  }

  JsEngine engine;
  uint16_t port = 0;
  std::atomic<bool> ready{false};
  std::atomic<bool> stop{false};

  // Write session file as soon as `runDaemonServer` binds its ephemeral port.
  std::thread writer([&] {
    while (!ready.load(std::memory_order_acquire) && !stop.load(std::memory_order_acquire)) {
      std::this_thread::sleep_for(std::chrono::milliseconds{5});
    }
    if (port != 0) {
      writeSessionFile(sessionName, port);
    }
  });

  const bool ok = runDaemonServer(engine, port, ready, stop, idleSec);
  stop.store(true, std::memory_order_release);
  if (writer.joinable()) writer.join();
  removeSessionFile(sessionName);
  return ok ? 0 : 1;
}

int commandRun(std::span<const std::string_view> args) {
  std::string sessionName = "default";
  std::string targetPath;
  std::string alias;
  std::string inlineCode;
  std::string scriptPath;
  bool readStdin = false;
  bool hasCode = false;
  uint64_t timeoutMs = kDefaultRunTimeoutMs;
  uint64_t idleSec = kDefaultIdleSeconds;

  for (std::size_t i = 0; i < args.size(); ++i) {
    const std::string_view a = args[i];
    if (a == "--session" || a == "-s") {
      if (i + 1 >= args.size()) {
        printError("run: --session requires a name");
        return 1;
      }
      sessionName = std::string{args[++i]};
    } else if (a == "-f" || a == "--file") {
      if (i + 1 >= args.size()) {
        printError("run: '{}' requires a script file path", a);
        return 1;
      }
      scriptPath = std::string{args[++i]};
    } else if (a == "--stdin" || a == "-") {
      readStdin = true;
    } else if (a == "--alias") {
      if (i + 1 >= args.size()) {
        printError("run: --alias requires a name");
        return 1;
      }
      alias = std::string{args[++i]};
    } else if (a == "--timeout-ms") {
      if (i + 1 >= args.size() || !parseNumber(args[++i], timeoutMs)) {
        printError("run: --timeout-ms requires a number");
        return 1;
      }
    } else if (a == "--idle-sec") {
      if (i + 1 >= args.size() || !parseNumber(args[++i], idleSec)) {
        printError("run: --idle-sec requires a number");
        return 1;
      }
    } else if (a.starts_with("-")) {
      printError("run: unknown option '{}'", a);
      return 1;
    } else if (a.ends_with(".js") || a.ends_with(".JS") || a.ends_with(".mjs")) {
      scriptPath = std::string{a};
    } else if (targetPath.empty()) {
      targetPath = std::string{a};
    }
  }

  if (readStdin && !scriptPath.empty()) {
    printError("run: specify either --stdin or a script file, not both");
    return 1;
  }

  if (readStdin) {
    inlineCode = readStdinUtf8();
    hasCode = true;
  } else if (!scriptPath.empty()) {
    if (!readScriptFileUtf8(scriptPath, inlineCode)) {
      printError("run: cannot open script '{}'", scriptPath);
      return 1;
    }
    hasCode = true;
  }

  if (targetPath.empty() && !hasCode) {
    printError("run: provide a target binary and/or --stdin or -f <script.js>");
    return 1;
  }

  std::string err;
  const auto port = ensureSessionDaemon(sessionName, idleSec, err);
  if (!port.has_value()) {
    printError("run: {}", err);
    return 1;
  }

  if (!targetPath.empty()) {
    const std::string absPath = std::filesystem::absolute(std::filesystem::path{targetPath}).string();
    Value openReq = Value::object({{"op", Value("open")}, {"path", Value(absPath)}});
    if (!alias.empty()) openReq.set("alias", Value(alias));
    Value openResp;
    if (!sendDaemonRequest(*port, openReq, openResp, err)) {
      printError("run: {}", err);
      return 1;
    }
    if (!openResp.boolAt("ok").value_or(false)) {
      printError("run: failed to open '{}': {}", absPath, openResp.stringAt("error").value_or(""));
      return 1;
    }
    if (!hasCode) {
      const std::string summary = openResp.stringAt("summary").value_or("");
      if (!summary.empty()) {
        std::fwrite(summary.data(), 1, summary.size(), stdout);
        std::fputc('\n', stdout);
        std::fflush(stdout);
      }
      return 0;
    }
  }

  gActiveClientPort.store(*port, std::memory_order_relaxed);
  auto prevSig = std::signal(SIGINT, onClientSigInt);
  Value evalResp;
  const bool ok = sendDaemonRequest(
      *port,
      Value::object({
          {"op", Value("eval")},
          {"code", Value(inlineCode)},
          {"timeout_ms", Value(static_cast<int64_t>(timeoutMs))},
      }),
      evalResp, err);
  std::signal(SIGINT, prevSig);
  gActiveClientPort.store(0, std::memory_order_relaxed);

  if (!ok) {
    printError("run: {}", err);
    return 1;
  }
  const std::string out = evalResp.stringAt("output").value_or("");
  if (!out.empty()) {
    std::fwrite(out.data(), 1, out.size(), stdout);
    std::fflush(stdout);
  }
  if (!evalResp.boolAt("ok").value_or(false)) {
    const std::string errText = evalResp.stringAt("error").value_or("eval failed");
    std::fprintf(stderr, "%s", errText.c_str());
    if (!errText.empty() && errText.back() != '\n') std::fputc('\n', stderr);
    if (evalResp.boolAt("timed_out").value_or(false)) return 124;
    if (evalResp.boolAt("cancelled").value_or(false)) return 130;
    return 1;
  }
  return 0;
}

int commandPs(std::span<const std::string_view>) {
  std::error_code ec;
  const std::filesystem::path dir = sessionsDir();
  if (!std::filesystem::exists(dir, ec)) {
    printLine("No active xdec sessions.");
    return 0;
  }
  std::size_t live = 0;
  for (const auto& entry : std::filesystem::directory_iterator(dir, ec)) {
    if (!entry.is_regular_file() || entry.path().extension() != ".json") continue;
    const auto rec = readSessionFile(entry.path());
    if (!rec) continue;
    Value status;
    if (!pingDaemon(rec->port, &status)) {
      std::filesystem::remove(entry.path(), ec);
      continue;
    }
    if (live == 0) {
      printLine("SESSION          PID      PORT    UPTIME  BUSY   TARGETS");
    }
    ++live;
    const int64_t up = status.intAt("uptime_sec").value_or(0);
    const bool busy = status.boolAt("busy").value_or(false);
    std::string targetsStr;
    if (const Value* ts = status.find("targets"); ts != nullptr && ts->isArray()) {
      const auto& arr = ts->items();
      for (std::size_t i = 0; i < arr.size(); ++i) {
        if (i > 0) targetsStr += ", ";
        if (arr[i].isString()) targetsStr += arr[i].asString();
      }
    }
    print("{:<16} {:<8} {:<7} {:<7} {:<6} {}", rec->session, rec->pid, rec->port,
          std::format("{}s", up), busy ? "yes" : "no",
          targetsStr.empty() ? "(none)" : targetsStr);
  }
  if (live == 0) {
    printLine("No active xdec sessions.");
  }
  return 0;
}

int commandStop(std::span<const std::string_view> args) {
  bool stopAll = false;
  std::string sessionName = "default";
  for (std::size_t i = 0; i < args.size(); ++i) {
    if (args[i] == "--all" || args[i] == "-a") {
      stopAll = true;
    } else if (!args[i].starts_with("-")) {
      sessionName = std::string{args[i]};
    }
  }

  auto stopOne = [](const std::filesystem::path& p) {
    const auto rec = readSessionFile(p);
    if (!rec) return false;
    Value resp;
    std::string err;
    const bool sent =
        sendDaemonRequest(rec->port, Value::object({{"op", Value("shutdown")}}), resp, err, 500);
    std::error_code ec;
    std::filesystem::remove(p, ec);
    if (sent) {
      print("Stopped xdec session '{}' (pid {}, port {}).", rec->session, rec->pid, rec->port);
      return true;
    }
    return false;
  };

  if (stopAll) {
    std::error_code ec;
    std::size_t stopped = 0;
    const std::filesystem::path dir = sessionsDir();
    if (std::filesystem::exists(dir, ec)) {
      for (const auto& entry : std::filesystem::directory_iterator(dir, ec)) {
        if (entry.is_regular_file() && entry.path().extension() == ".json") {
          if (stopOne(entry.path())) ++stopped;
        }
      }
    }
    if (stopped == 0) printLine("No active xdec sessions to stop.");
    return 0;
  }

  const std::filesystem::path p = sessionFilePath(sessionName);
  if (!stopOne(p)) {
    print("Session '{}' is not running.", sanitizeSessionName(sessionName));
  }
  return 0;
}

}  // namespace xdec::cli
