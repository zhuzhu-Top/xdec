// Internal declarations shared across the `hl_goto_*` rewrite pass modules.
#pragma once

#include "hl_goto_elim.h"

#include <cstddef>
#include <string>
#include <string_view>
#include <unordered_map>
#include <unordered_set>
#include <vector>

namespace xdec::emit::hl_goto {

inline constexpr unsigned kMaxDepth = 256;
inline constexpr unsigned kMaxFixpointIters = 10;
inline constexpr std::size_t kMaxTailDupWeight = 10;
inline constexpr std::size_t kMaxCanaryTailDupWeight = 14;
inline constexpr std::size_t kMaxTailDupSites = 32;

// AST cloning & exit-tail duplication (`hl_goto_tail_dup.cpp`)
[[nodiscard]] HlExprPtr cloneHlExpr(const HlExpr* e, unsigned depth = 0);
[[nodiscard]] HlStmtPtr cloneHlStmt(const HlStmt* s, unsigned depth = 0);
[[nodiscard]] bool stmtAlwaysExitsHl(const HlStmt* s, unsigned depth = 0) noexcept;
[[nodiscard]] bool duplicateOnePureExitTail(
    HlStmt& root, const std::unordered_map<std::string, std::size_t>& globalGotos,
    std::unordered_set<std::string>& strippedGotoTargets);

// Condition negation, AST queries & single-use block relocation (`hl_goto_relocate.cpp`)
[[nodiscard]] HlExprPtr negateCondition(HlExprPtr cond);
void countGotos(const HlStmt* stmt, std::unordered_map<std::string, std::size_t>& counts,
                unsigned depth = 0);
void collectLabels(const HlStmt* stmt, std::unordered_set<std::string>& labels,
                   unsigned depth = 0);
[[nodiscard]] bool hasVarDeclInRange(const std::vector<HlStmtPtr>& items, std::size_t lo,
                                     std::size_t hi) noexcept;
[[nodiscard]] bool hasRealStmtInRange(const std::vector<HlStmtPtr>& items, std::size_t lo,
                                      std::size_t hi) noexcept;
[[nodiscard]] bool isEntryClosed(const std::vector<HlStmtPtr>& items, std::size_t lo,
                                 std::size_t hi,
                                 const std::unordered_map<std::string, std::size_t>& globalGotos);
[[nodiscard]] bool hasFreeBreakOrContinue(const HlStmt* stmt, unsigned breakDepth,
                                          unsigned continueDepth, unsigned depth = 0) noexcept;
[[nodiscard]] bool hasFreeBreakOrContinueInRange(const std::vector<HlStmtPtr>& items,
                                                 std::size_t lo, std::size_t hi) noexcept;
[[nodiscard]] bool containsGotoTarget(const HlStmt* stmt, std::string_view label,
                                      unsigned depth = 0) noexcept;
[[nodiscard]] bool relocateOneSingleUseBlock(
    HlStmt& root, const std::unordered_map<std::string, std::size_t>& globalGotos,
    std::unordered_set<std::string>& strippedGotoTargets);

// Loop-level break/continue rewriting & while(true) polishing (`hl_goto_loop.cpp`)
struct TrailingGotoArm {
  std::string target;
  std::size_t gotoIdx = 0;  // index inside Sequence::items, or npos for bare Goto
  bool isBareGoto = false;
  bool hasPrefixStmts = false;
};

[[nodiscard]] bool allGotosAtLoopDepth0(const HlStmt* stmt, std::string_view label,
                                        bool insideInnerLoop = false,
                                        unsigned depth = 0) noexcept;
bool rewriteGotosToContinue(HlStmt* stmt, std::string_view label, unsigned depth = 0);
bool rewriteGotosToBreak(HlStmt* stmt, std::string_view label, unsigned depth = 0);
[[nodiscard]] bool hasLoopDepth0Continue(const HlStmt* stmt, unsigned depth = 0) noexcept;
[[nodiscard]] bool inspectTrailingGotoArm(const HlStmt* arm, TrailingGotoArm& out,
                                          bool allowInternalLabels = false);
[[nodiscard]] bool isBareBreakArm(const HlStmt* arm) noexcept;
void stripTrailingContinue(HlStmt* body);
bool polishWhileTrue(HlStmt& loopStmt);

}  // namespace xdec::emit::hl_goto
