// Standalone driver for builds without libFuzzer (GCC, MinGW, AppleClang).
//
//   fuzz_dex <file-or-directory>...
//
// Runs the linked target once per file, so seeds and crash reproducers replay in
// any build. Each path is printed before it runs: after a crash, the last line
// names the culprit.
#include <algorithm>
#include <cstdio>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <optional>
#include <vector>

#include "fuzz_support.h"

namespace {

namespace fs = std::filesystem;

[[nodiscard]] std::vector<fs::path> filesUnder(const fs::path& root) {
  if (!fs::is_directory(root)) {
    return {root};
  }
  std::vector<fs::path> files;
  for (const auto& entry : fs::recursive_directory_iterator(root)) {
    if (entry.is_regular_file()) {
      files.push_back(entry.path());
    }
  }
  std::sort(files.begin(), files.end());
  return files;
}

[[nodiscard]] std::optional<std::vector<char>> readFile(const fs::path& path) {
  std::ifstream file{path, std::ios::binary};
  if (!file) {
    return std::nullopt;
  }
  std::vector<char> bytes{std::istreambuf_iterator<char>{file}, std::istreambuf_iterator<char>{}};
  // The exact size matters: spare capacity would hide an overread from ASan.
  bytes.shrink_to_fit();
  return bytes;
}

}  // namespace

int main(int argc, char** argv) {
  std::size_t replayed = 0;
  for (const char* argument : std::span{argv, static_cast<std::size_t>(argc)}.subspan(1)) {
    for (const fs::path& path : filesUnder(argument)) {
      const std::optional<std::vector<char>> bytes = readFile(path);
      if (!bytes) {
        std::fprintf(stderr, "cannot read %s\n", path.string().c_str());
        return 2;
      }
      std::printf("Running: %s\n", path.string().c_str());
      std::fflush(stdout);
      (void)LLVMFuzzerTestOneInput(reinterpret_cast<const uint8_t*>(bytes->data()), bytes->size());
      ++replayed;
    }
  }
  if (replayed == 0) {
    std::fprintf(stderr, "usage: %s <file-or-directory>...\n", argv[0]);
    return 2;
  }
  std::printf("Replayed %zu input(s)\n", replayed);
  return 0;
}
