// What an imported header changes about the C, and what it must not.
//
// The eval corpus (eval/manifest.json, category `types`) checks the same
// ground end to end on compiled NDK code; these are the unit-level statements
// of the individual rules, so a failure here says which rule broke rather than
// which function looks different.
#include <catch2/catch_test_macros.hpp>

#include <string>
#include <string_view>
#include <vector>

#include "il/il_test_support.h"
#include "xdec/analysis/dominators.h"
#include "xdec/analysis/loops.h"
#include "xdec/analysis/stack_frame.h"
#include "xdec/analysis/variables.h"
#include "xdec/emit/c_printer.h"
#include "xdec/emit/structure.h"
#include "xdec/il/function.h"
#include "xdec/types/parse.h"

namespace il = xdec::il;
using xdec::Arch;
using xdec::analysis::Dominators;
using xdec::analysis::NaturalLoop;
using xdec::analysis::PostDominators;
using xdec::analysis::StackFrame;
using xdec::analysis::VariableTable;
using xdec::emit::COptions;
using xdec::emit::printFunction;
using xdec::emit::structureFunction;
using xdec::emit::SymbolRef;
using xdec::il::BlockId;
using xdec::il::ExprId;
using xdec::il::Function;
using xdec::il::Type;
using xdec::types::TypeDatabase;

namespace {

/// A function at 0x1000 the symbol table calls `probe`, so a declaration under
/// that name is what binds to it.
struct Fixture {
  Fixture() : function(Arch::AArch64, xdec::test::arm64Registers(), 0x1000) {
    entry = function.createBlock(0x1000);
    function.setEntryBlock(entry);
  }

  ExprId entryReg(std::string_view name) {
    return function.entryReg(function.registers().find(name));
  }

  ExprId plus(ExprId base, uint64_t offset) {
    return function.binary(il::ExprOp::Add, base,
                           function.constant(Type::integer(64), offset));
  }

  /// A load of `width` bits from `address`, at its own address so ops stay
  /// distinct.
  ExprId load(ExprId address, uint32_t width) {
    const il::ValueId loaded =
        function.appendLoad(entry, va_, Type::integer(width), address);
    va_ += 4;
    return function.valueRef(loaded);
  }

  /// The value has to be read by something or the load is dead. A store to a
  /// fixed address keeps it live and, unlike storing through a register, adds
  /// no second parameter to the signature under test.
  void consume(ExprId value) {
    function.appendStore(entry, va_, Type::integer(32),
                         function.constant(Type::integer(64), 0x40000), value);
    va_ += 4;
    function.appendReturn(entry, va_);
    va_ += 4;
  }

  std::string emit(const TypeDatabase* types) {
    function.rebuildEdges();
    const StackFrame frame = StackFrame::compute(function);
    const VariableTable variables = VariableTable::recover(function, frame);
    const Dominators dominators = Dominators::compute(function);
    const PostDominators postDominators = PostDominators::compute(function);
    const std::vector<NaturalLoop> loops = naturalLoops(function, dominators);
    COptions options;
    options.types = types;
    options.symbols = [](uint64_t va) {
      SymbolRef out;
      if (va == 0x1000) {
        out.name = "probe";
        out.isFunction = true;
      }
      return out;
    };
    options.names = [](uint64_t va) {
      return va == 0x5000
                 ? xdec::types::BoundName{"consume_size", true}
                 : xdec::types::BoundName{};
    };
    return printFunction(
        function, variables, frame,
        structureFunction(function, dominators, postDominators, loops), options);
  }

  Function function;
  BlockId entry;
  uint64_t va_ = 0x1000;
};

[[nodiscard]] TypeDatabase parse(std::string_view header) {
  TypeDatabase database;
  xdec::Result<xdec::types::ParseReport> report =
      xdec::types::parseHeader(header, database);
  const std::string note = report ? report->format("<test>") : report.error().format();
  INFO(note);
  REQUIRE(report);
  REQUIRE(report->skipped == 0);
  return database;
}

[[nodiscard]] bool contains(const std::string& text, std::string_view needle) {
  return text.find(needle) != std::string::npos;
}

constexpr std::string_view kNode = R"(
  typedef struct Node {
    int32_t value;
    struct Node *next;
  } Node;
  int32_t probe(const Node *n);
)";

constexpr std::string_view kPacket = R"(
  typedef struct {
    uint32_t tag;
    uint8_t bytes[16];
  } Packet;
  uint8_t probe(const Packet *packet);
)";

/// Wire layout as a header actually describes it: the same bytes under two
/// readings, with the byte view declared first so declaration order alone
/// would pick the wrong one.
constexpr std::string_view kOverlay = R"(
  typedef struct {
    uint64_t address;
    uint32_t pad;
    uint32_t size;
  } Descriptor;
  typedef union {
    uint8_t bytes[16];
    Descriptor ool;
  } Body;
  typedef struct {
    uint64_t tag;
    Body body;
  } Overlay;
  uint8_t probe(const Overlay *overlay);
)";

}  // namespace

// The signature, which is what most of type import is: the same body, named.
TEST_CASE("an imported prototype names the parameters and the return",
          "[emit][types]") {
  Fixture f;
  f.consume(f.load(f.entryReg("x0"), 32));

  const TypeDatabase database = parse(kNode);
  const std::string text = f.emit(&database);
  INFO(text);
  CHECK(contains(text, "int32_t probe(Node* n)"));
  // And the type it names is defined, since nothing else in the output would.
  CHECK(contains(text, "struct Node {"));
}

// Without the header the same body is what inference could prove and no more.
TEST_CASE("no header leaves the inferred signature alone", "[emit][types]") {
  Fixture f;
  f.consume(f.load(f.entryReg("x0"), 32));

  const std::string text = f.emit(nullptr);
  INFO(text);
  CHECK(contains(text, "probe(uint32_t* arg1)"));
  CHECK(!contains(text, "Node"));
}

// An offset that matches a field exactly is that field. This is the whole
// reason struct import is worth doing.
TEST_CASE("a load at a field's offset prints as that field", "[emit][types]") {
  Fixture f;
  f.consume(f.load(f.plus(f.entryReg("x0"), 0), 32));

  const TypeDatabase database = parse(kNode);
  const std::string text = f.emit(&database);
  INFO(text);
  CHECK(contains(text, "n->value"));
}

// A pointer field types the value it loaded, so the next hop is a field too --
// and the temporary holding it is declared as the pointer the body uses it as.
TEST_CASE("a pointer field carries its type to the value it loaded",
          "[emit][types]") {
  Fixture f;
  const ExprId next = f.load(f.plus(f.entryReg("x0"), 8), 64);
  f.consume(f.load(next, 32));

  const TypeDatabase database = parse(kNode);
  const std::string text = f.emit(&database);
  INFO(text);
  CHECK(contains(text, "n->next"));
  CHECK(contains(text, "->value"));
  CHECK(contains(text, "struct Node* t"));
}

// An offset inside the struct that no field starts at is not a field. The
// header describes a different layout than the code reads, and the honest
// output is the one that shows the arithmetic.
TEST_CASE("an offset between fields stays an explicit dereference",
          "[emit][types]") {
  Fixture f;
  f.consume(f.load(f.plus(f.entryReg("x0"), 4), 32));

  const TypeDatabase database = parse(kNode);
  const std::string text = f.emit(&database);
  INFO(text);
  CHECK(!contains(text, "->"));
  CHECK(contains(text, "(uint32_t*)"));
}

// A field read at the wrong width is the same story: the right place, the
// wrong shape, and naming it would claim the code reads a field it does not.
TEST_CASE("a field read at another width is not named", "[emit][types]") {
  Fixture f;
  f.consume(f.load(f.plus(f.entryReg("x0"), 0), 8));

  const TypeDatabase database = parse(kNode);
  const std::string text = f.emit(&database);
  INFO(text);
  CHECK(!contains(text, "n->value"));
}

// A byte displacement from a declared pointer must not use C's scaled
// `Node* + n` arithmetic. The address renderer keeps it pointer-shaped while
// making the byte unit explicit.
TEST_CASE("an unmatched imported-pointer offset uses byte pointer arithmetic",
          "[emit][types]") {
  Fixture f;
  f.consume(f.load(f.plus(f.entryReg("x0"), 24), 32));

  const TypeDatabase database = parse(kNode);
  const std::string text = f.emit(&database);
  INFO(text);
  CHECK(contains(text, "n + 0x18"));
  CHECK(!contains(text, "(uint64_t)(n)"));
}

TEST_CASE("an access inside an array field prints an element path",
          "[emit][types]") {
  Fixture f;
  f.consume(f.load(f.plus(f.entryReg("x0"), 4 + 11), 8));

  const TypeDatabase database = parse(kPacket);
  const std::string text = f.emit(&database);
  INFO(text);
  CHECK(contains(text, "packet->bytes[0xb]"));
}

// A byte buffer names no element a wide read could be, but it does name the
// buffer, and that is the honest thing to anchor the reinterpretation to --
// `bytes[4]` says which byte of what, where an offset from the object's head
// leaves the reader subtracting the header's size by hand.
TEST_CASE("a wide access inside a byte buffer prints a view of the buffer",
          "[emit][types]") {
  Fixture f;
  f.consume(f.load(f.plus(f.entryReg("x0"), 4 + 4), 32));

  const TypeDatabase database = parse(kPacket);
  const std::string text = f.emit(&database);
  INFO(text);
  CHECK(contains(text, "*(uint32_t*)&packet->bytes[0x4]"));
  CHECK(!contains(text, "(uint8_t*)(packet)"));
}

// Past the declared end the header and the code disagree about the object,
// and that disagreement is the one thing a field spelling must not hide.
TEST_CASE("a byte-buffer view that straddles the declared end stays explicit",
          "[emit][types]") {
  Fixture f;
  f.consume(f.load(f.plus(f.entryReg("x0"), 4 + 14), 32));

  const TypeDatabase database = parse(kPacket);
  const std::string text = f.emit(&database);
  INFO(text);
  CHECK(!contains(text, "packet->bytes[14]"));
  CHECK(contains(text, "packet + 0x12"));
}

// Every arm of a union starts at the same byte, so the offset alone cannot
// choose between them and declaration order is not a reason. The width of the
// access is: an eight-byte read means the arm with an eight-byte leaf there.
TEST_CASE("a union arm is chosen by the width of the access", "[emit][types]") {
  Fixture f;
  f.consume(f.load(f.plus(f.entryReg("x0"), 8), 64));

  const TypeDatabase database = parse(kOverlay);
  const std::string text = f.emit(&database);
  INFO(text);
  CHECK(contains(text, "overlay->body.ool.address"));
}

TEST_CASE("a narrower access picks the arm whose leaf is that wide",
          "[emit][types]") {
  Fixture f;
  f.consume(f.load(f.plus(f.entryReg("x0"), 8 + 12), 32));

  const TypeDatabase database = parse(kOverlay);
  const std::string text = f.emit(&database);
  INFO(text);
  CHECK(contains(text, "overlay->body.ool.size"));
}

// And with no arm of that width, the byte arm still names where the read
// happened rather than falling back to an offset from the object's head.
TEST_CASE("a width no union arm matches still anchors to the byte arm",
          "[emit][types]") {
  Fixture f;
  f.consume(f.load(f.plus(f.entryReg("x0"), 8 + 2), 16));

  const TypeDatabase database = parse(kOverlay);
  const std::string text = f.emit(&database);
  INFO(text);
  CHECK(contains(text, "*(uint16_t*)&overlay->body.bytes[0x2]"));
}

TEST_CASE("a MIG-shaped handler combines fields addresses and typed widening",
          "[emit][types][mig]") {
  Fixture f;
  const ExprId request = f.entryReg("x0");
  const ExprId reply = f.entryReg("x1");
  const ExprId descriptorByte = f.load(f.plus(request, 7), 8);
  f.function.appendStore(f.entry, f.va_, Type::integer(8),
                         f.function.constant(Type::integer(64), 0x41000),
                         descriptorByte);
  f.va_ += 4;
  const ExprId count = f.load(f.plus(request, 20), 32);
  f.function.appendStore(f.entry, f.va_, Type::integer(32),
                         f.plus(reply, 4),
                         f.function.constant(Type::integer(32), 0x38));
  f.va_ += 4;
  const ExprId sharedReplyAddress = f.plus(reply, 8);
  f.function.appendStore(f.entry, f.va_, Type::integer(32),
                         sharedReplyAddress,
                         f.function.constant(Type::integer(32), 1));
  f.va_ += 4;
  const il::OpId call =
      f.function.appendCall(f.entry, f.va_,
                            f.function.constant(Type::integer(64), 0x5000));
  f.va_ += 4;
  f.function.setOperands(
      call, std::vector<ExprId>{
                f.function.constant(Type::integer(64), 0x5000),
                f.function.cast(il::ExprOp::ZExt, Type::integer(64), count)});
  f.function.appendStore(f.entry, f.va_, Type::integer(32),
                         sharedReplyAddress,
                         f.function.constant(Type::integer(32), 0));
  f.va_ += 4;
  f.function.appendReturn(f.entry, f.va_);

  const TypeDatabase database = parse(R"(
    typedef struct {
      uint32_t bits;
      uint8_t descriptor[16];
      uint32_t count;
    } MigRequest;
    typedef struct {
      uint32_t bits;
      uint32_t size;
      uint8_t payload[8];
    } MigReply;
    void consume_size(uint64_t size);
    void probe(MigRequest *request, MigReply *reply);
  )");
  const std::string text = f.emit(&database);
  INFO(text);
  CHECK(contains(text, "request->descriptor[0x3]"));
  CHECK(contains(text, "reply->size = 0x38;"));
  CHECK(contains(text, "consume_size("));
  CHECK(!contains(text, "consume_size(((uint64_t)"));
  CHECK(!contains(text, "(uint64_t)(reply)"));
}

// Declared types on both sides of an assignment decide where C needs a cast the
// IL never had; a value that already has the right type gets none.
TEST_CASE("declared pointers and integers are converted where they meet",
          "[emit][types]") {
  Fixture f;
  f.function.appendStore(f.entry, 0x1000, Type::integer(64),
                         f.function.constant(Type::integer(64), 0x40000), f.entryReg("x0"));
  const il::OpId ret = f.function.appendReturn(f.entry, 0x1004);
  f.function.setOperands(ret, std::vector<ExprId>{f.entryReg("x1")});

  const TypeDatabase database =
      parse("struct Node; struct Node *probe(struct Node *n, uint64_t raw);");
  const std::string text = f.emit(&database);
  INFO(text);
  CHECK(contains(text, "= (uint64_t)n;"));
  CHECK(contains(text, "return (struct Node*)raw;"));
}

// The output has to compile without the sysroot the header came from.
TEST_CASE("a mentioned platform typedef is defined in the preamble", "[emit][types]") {
  Fixture f;
  f.consume(f.entryReg("x0"));

  const TypeDatabase database = parse("pid_t probe(time_t when);");
  const std::string text = f.emit(&database);
  INFO(text);
  CHECK(contains(text, "typedef int64_t time_t;"));
  CHECK(contains(text, "typedef int32_t pid_t;"));
  CHECK_FALSE(contains(text, "uid_t"));
  CHECK_FALSE(contains(text, "sys/types.h"));
}
