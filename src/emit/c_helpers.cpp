// helperDeclarations (see the header for the emit-only-what-is-used rule).
#include "c_helpers.h"

#include <format>
#include <string_view>

namespace xdec::emit {

namespace {

/// Whether any collected key needs xdec_helpers.h: everything does except
/// `intrin` and `syscall`, which keep their own ad hoc declarations below
/// because a fixed prototype cannot name every intrinsic and the syscall
/// one already lived here before this header existed, and the <math.h> names.
[[nodiscard]] bool needsHeader(const std::set<std::string>& helpers) {
  for (const std::string& helper : helpers) {
    if (helper != "intrin" && helper != "syscall" && mathPrototype(helper).empty()) {
      return true;
    }
  }
  return false;
}

}  // namespace

std::string mathPrototype(const std::string& helper) {
  const bool single = helper.ends_with('f');
  const std::string_view base = std::string_view{helper}.substr(0, helper.size() - (single ? 1 : 0));
  const std::string_view type = single ? "float" : "double";
  if (base == "fma") {
    return std::format("{0} {1}({0}, {0}, {0});", type, helper);
  }
  if (base == "fabs" || base == "sqrt" || base == "ceil") {
    return std::format("{0} {1}({0});", type, helper);
  }
  return {};
}

std::string helperDeclarations(const std::set<std::string>& helpers,
                               const std::string& helpersHeader) {
  std::string out;
  if (!helpersHeader.empty() && needsHeader(helpers)) {
    out += std::format("#include \"{}\"\n", helpersHeader);
  }
  for (const std::string& helper : helpers) {
    if (const std::string prototype = mathPrototype(helper); !prototype.empty()) {
      out += prototype + '\n';
    }
  }
  if (helpers.contains("syscall")) {
    out +=
        "/* a syscall whose number the analyses could not name: the number is the\n"
        "   first argument, the rest are x0..x5 as the instruction found them */\n"
        "long __xdec_syscall(long nr, ...);\n";
  }
  if (helpers.contains("intrin")) {
    out += "/* __xdec_intrin_*: target intrinsics, supplied by the embedder */\n";
  }
  return out;
}

}  // namespace xdec::emit
