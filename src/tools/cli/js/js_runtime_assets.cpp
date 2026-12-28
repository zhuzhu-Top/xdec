// Isolated pure-data translation unit for embedded JS AST runtime assets.
// Kept separate from template-heavy C++20 code in `js_bind_toolkit.cpp` to
// guarantee fast incremental builds and avoid compiler GGC pressure on large
// byte-array initializers (especially under MinGW GCC on Windows CI).
#include <cstddef>

namespace xdec::cli::js {

namespace {
#include "../js_runtime/acorn_bundle.inc"
#include "../js_runtime/xdec_js_runtime.inc"
}  // namespace

const unsigned char* embeddedAcornData() noexcept { return kAcornBundle; }
std::size_t embeddedAcornSize() noexcept { return kAcornBundleLen; }

const unsigned char* embeddedJsRuntimeData() noexcept { return kXdecJsRuntime; }
std::size_t embeddedJsRuntimeSize() noexcept { return kXdecJsRuntimeLen; }

}  // namespace xdec::cli::js
