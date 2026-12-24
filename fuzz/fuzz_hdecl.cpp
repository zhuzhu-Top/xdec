// The C declaration parser, then everything that spells or lays out what it
// accepted.
#include "fuzz_support.h"

#include <string_view>

#include "xdec/types/database.h"
#include "xdec/types/parse.h"

using namespace xdec;

int LLVMFuzzerTestOneInput(const uint8_t* data, std::size_t size) {
  types::TypeDatabase database;
  const auto report =
      types::parseHeader(std::string_view{reinterpret_cast<const char*>(data), size}, database);
  if (!report) {
    return 0;
  }
  (void)report->format("fuzz");
  (void)database.formatDefinitions();
  for (const auto& [name, declaration] : database.declarations()) {
    (void)database.declare(declaration.type, name);
    (void)database.sizeOf(declaration.type);
    (void)database.fieldAt(declaration.type, 8);
  }
  (void)types::TypeDatabase::fromJson(database.toJson());
  return 0;
}
