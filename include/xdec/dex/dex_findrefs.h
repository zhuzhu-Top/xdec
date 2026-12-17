// Stateless, millisecond-class cross-reference search over single or multi-DEX
// buffers without prebuilding a global inverted index:
//   1. Short-circuit class-def scans for `extends` / `impl`.
//   2. Physical-order-independent constant-pool ID lookup (skips entire DEX on 0 hits).
//   3. Even-offset 8 KB occupancy-bitmap byte scan over `code_item` (`opcode + 2` invariant).
//   4. Dense 16-byte bucket table (`insn_off >> 4`) + exact `verifyInstructionBoundary`.
#pragma once

#include <cstdint>
#include <span>
#include <string>
#include <string_view>
#include <vector>

#include "xdec/dex/dex_image.h"
#include "xdec/support/result.h"

namespace xdec::dex {

enum class RefQueryKind : uint8_t {
  String,
  Type,
  Method,
  Field,
  Extends,
  Implements,
};

struct RefQuery {
  RefQueryKind kind = RefQueryKind::String;
  /// Target value:
  ///   String     -> substring (case-sensitive by default; set `caseInsensitive` for CI)
  ///   Type       -> dotted name or Dalvik descriptor ("com.foo.Bar" or "Lcom/foo/Bar;")
  ///   Method     -> method name (empty = any method of `className`)
  ///   Field      -> field name (empty = any field of `className`)
  ///   Extends    -> superclass name/descriptor
  ///   Implements -> interface name/descriptor
  std::string target;
  /// Optional declaring class filter for Method/Field queries.
  std::string className;
  /// When true, `className` is matched as a case-sensitive substring of the descriptor.
  bool fuzzyClass = false;
  bool caseInsensitive = false;
  std::size_t limit = 0;  // 0 = unlimited
};

struct CodeRefHit {
  uint32_t methodIdx = 0;
  uint32_t insnPc = 0;        // 16-bit code unit offset inside method
  uint32_t referencedIdx = 0; // string/type/method/field pool index
  uint8_t opcode = 0;
  std::string methodDescriptor;
};

struct RefSearchResult {
  /// Populated for `Extends` / `Implements`: matching class descriptors.
  std::vector<std::string> matchingClasses;
  /// Populated for `String` / `Type` / `Method` / `Field`: exact referencing sites.
  std::vector<CodeRefHit> codeRefs;
};

/// Reusable per-DEX 16-byte bucket index mapping raw bytecode offsets to
/// enclosing `method_id`s in O(1). Built lazily on first code scan and cached
/// in persistent MCP sessions.
class DexInsnBucketIndex {
 public:
  [[nodiscard]] static Result<DexInsnBucketIndex> build(const DexView& view);

  [[nodiscard]] uint32_t codeRegionStart() const noexcept { return codeStart_; }
  [[nodiscard]] uint32_t codeRegionEnd() const noexcept { return codeEnd_; }
  [[nodiscard]] bool empty() const noexcept { return buckets_.empty(); }

  /// Resolves a candidate raw bytecode offset to its owning method index(es)
  /// after verifying exact Dalvik instruction boundary alignment.
  void resolveVerified(const DexView& view, uint32_t byteOff,
                       std::vector<std::pair<uint32_t, uint32_t>>& outMethodAndPc) const;

 private:
  static constexpr uint32_t kEmptyBucket = 0u;
  static constexpr uint32_t kSharedFlag = 0x80000000u;

  struct MethodCodeRange {
    uint32_t insnsStartByteOff = 0;
    uint32_t insnsEndByteOff = 0;
  };

  uint32_t bucketBase_ = 0;
  uint32_t codeStart_ = 0;
  uint32_t codeEnd_ = 0;
  std::vector<uint32_t> buckets_;
  std::vector<std::vector<uint32_t>> sharedBuckets_;
  std::vector<MethodCodeRange> methodRanges_;
};

/// Runs a cross-reference query on a single `DexView` (using an optional
/// prebuilt `DexInsnBucketIndex` cache when available).
[[nodiscard]] Result<RefSearchResult> findRefsInDex(
    const DexView& view, const RefQuery& query,
    const DexInsnBucketIndex* cachedBuckets = nullptr);

/// Brute-force reference implementation that decodes every instruction in every
/// method sequentially. Exposed so unit tests can assert 100% bit-for-bit
/// equivalence against `findRefsInDex`'s fast bitmap + bucket scanner.
[[nodiscard]] Result<RefSearchResult> findRefsBruteForceReference(const DexView& view,
                                                                  const RefQuery& query);

}  // namespace xdec::dex
