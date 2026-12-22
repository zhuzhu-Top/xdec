#include "common.h"

PYBIND11_MODULE(xdec, m) {
  xdec::pybind::registerXdecModule(m);
}
