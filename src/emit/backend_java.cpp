#include "backend_java.h"

#include "backend_c.h"

namespace xdec::emit {

namespace {

class JavaBackend final : public CBackend {
 public:
  explicit JavaBackend(unsigned baseIndent = 2) : CBackend(baseIndent) {}
};

}  // namespace

std::string renderJavaBody(const HlStmt& root, unsigned baseIndent) {
  return JavaBackend(baseIndent).render(root);
}

}  // namespace xdec::emit
