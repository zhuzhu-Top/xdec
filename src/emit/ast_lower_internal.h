// Internal declaration of `AstLowerer` shared across `ast_lower*.cpp`.
#pragma once

#include "ast_lower.h"
#include "address_render.h"
#include "c_context.h"
#include "c_expr.h"
#include "dead_ops.h"
#include "hl_coerce.h"
#include "hl_simplify.h"
#include "phi_lowering.h"

#include <algorithm>
#include <array>
#include <cstdint>
#include <format>
#include <functional>
#include <iterator>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <unordered_set>
#include <vector>

#include "xdec/analysis/import_callee.h"
#include "xdec/analysis/indexed_transform_loop.h"
#include "xdec/analysis/noreturn.h"
#include "xdec/il/expr_roots.h"
#include "xdec/obs/span.h"
#include "xdec/passes/recover_syscall.h"
#include "xdec/types/syscall_table.h"

namespace xdec::emit::lower_detail {

[[nodiscard]] std::string filterOpNote(std::string_view note, bool verboseNotes);
[[nodiscard]] std::string describeIndexedTransformLoop(const analysis::IndexedTransformLoop& t);
[[nodiscard]] HlExprPtr lowMaskHl(uint32_t width, const std::string& type);
[[nodiscard]] uint32_t paramPointeeWidth(const CContext& ctx, const types::TypeEntry* callee,
                                         std::size_t index);
[[nodiscard]] bool implicitUnsignedCallWidening(const CContext& ctx,
                                                const types::TypeEntry* callee, std::size_t index,
                                                il::ExprId exprId);

class AstLowerer {
 public:
  AstLowerer(CContext& ctx, ExprPrinter& expressions)
      : ctx_(ctx), expressions_(expressions) {}

  [[nodiscard]] HlFunction run();

 private:
  struct SelectChain {
    struct Arm {
      il::ExprId condId;
      il::ExprId takenId;
    };
    std::vector<Arm> arms;
    il::ExprId fallbackId;
    /// Width conversions wrapped around the select, innermost first.
    std::vector<il::ExprId> conversions;
  };

  using StmtList = std::vector<HlStmtPtr>;

  struct LoweredArguments {
    std::vector<HlExprPtr> values;
    std::vector<std::string> types;
  };

  /// With a prototype its parameters decide the order. Without one the integer
  /// arguments come first: each register file numbers its own, so how the two

  // Core helpers & edge/label cleanup (`ast_lower.cpp`)
  void flushPending(StmtList& out);
  [[nodiscard]] HlExprPtr exprHl(il::ExprId id, StmtList& out);
  [[nodiscard]] HlExprPtr exprIntHl(il::ExprId id, StmtList& out);
  [[nodiscard]] HlExprPtr exprPointerHl(il::ExprId id, uint32_t width, StmtList& out);
  [[nodiscard]] HlExprPtr assignedHl(il::ExprId id, StmtList& out);
  [[nodiscard]] HlExprPtr assignedIntHl(il::ExprId id, StmtList& out);
  [[nodiscard]] HlExprPtr condHl(il::ExprId id, bool invert, StmtList& out);
  static void collectStructIlBlocks(const Stmt* s, std::vector<il::BlockId>& out);
  [[nodiscard]] std::string labelName(il::BlockId block) const;
  [[nodiscard]] HlStmtPtr makeSeq(StmtList items);
  [[nodiscard]] bool hasLiveSretX8() const;
  [[nodiscard]] bool isVoidReturn() const;
  void lowerEdge(il::BlockId from, il::BlockId to, StmtList& out);
  void consumePending(il::BlockId to, StmtList& out);
  [[nodiscard]] bool isPurePhiOnlyBlock(il::BlockId block) const;
  [[nodiscard]] il::BlockId pureReturnEpilogue(il::BlockId target) const;
  void emitPureReturn(il::BlockId retBlock, StmtList& out);
  static void collectGotoLabels(const HlStmt& stmt, std::unordered_set<std::string>& out);
  static bool isUnconditionalExit(const HlStmt& stmt) noexcept;
  static bool containsUsedLabel(const HlStmt& stmt, const std::unordered_set<std::string>& used);
  static void stripUnusedLabels(HlStmt& stmt, const std::unordered_set<std::string>& used);
  static void pruneUnusedLabels(HlStmt& root);

  // Control-flow statement lowering (`ast_lower_stmt.cpp`)
  void lowerStmt(const StmtPtr& stmt, StmtList& out);
  void lowerIf(const Stmt& stmt, StmtList& out);
  void lowerWhile(const Stmt& stmt, StmtList& out);
  [[nodiscard]] StmtList lowerLoopExitTest(il::ExprId cond, bool exitWhenFalse);
  [[nodiscard]] HlExprPtr doWhileConditionHl(il::ExprId cond, bool invertCond, StmtList& out);
  void lowerDoWhile(const Stmt& stmt, StmtList& out);
  void lowerFrameSeed(const analysis::LiveRegisterFrame& frame,
                      const std::vector<bool>& unanimous, StmtList& out);
  void lowerSwitch(const Stmt& stmt, StmtList& out, bool openScope = true,
                   const std::string& assignDiscriminantTo = {});
  void lowerBlock(const Stmt& stmt, StmtList& out,
                  const std::vector<il::ExprId>& extraRoots = {});

  // IL op & select-chain lowering (`ast_lower_op.cpp`)
  [[nodiscard]] bool lowerFoldedImportStore(const il::Op& op, StmtList& out);
  [[nodiscard]] bool lowerFoldedStringStore(il::OpId opId, StmtList& out);
  void lowerOp(il::OpId opId, StmtList& out);
  [[nodiscard]] std::optional<SelectChain> flattenSelect(il::ExprId value, StmtList& out);
  [[nodiscard]] HlExprPtr armHl(const SelectChain& chain, il::ExprId arm, StmtList& out);
  [[nodiscard]] HlExprPtr returnedHl(std::span<const il::ExprId> operands, StmtList& out);
  [[nodiscard]] il::ExprId structReturnedWhole(std::span<const il::ExprId> operands) const;
  [[nodiscard]] bool lowerSelectReturn(il::ExprId value, StmtList& out);
  [[nodiscard]] bool lowerSelectAssignHl(
      il::ExprId value, StmtList& out,
      const std::function<HlStmtPtr(HlExprPtr)>& buildAssign);

  // Call, intrinsic, syscall, memory & register lowering (`ast_lower_call.cpp`)
  [[nodiscard]] HlExprPtr lowerCallArgument(const types::TypeEntry* callee, std::size_t paramIndex,
                                            il::ExprId operand, StmtList& out);
  [[nodiscard]] LoweredArguments lowerArguments(il::OpId opId, const types::TypeEntry* callee,
                                                std::span<const il::ExprId> ints, StmtList& out);
  [[nodiscard]] std::string calleeCast(const types::TypeEntry* callee,
                                       std::span<const std::string> passed, il::Type result,
                                       bool hasResult);
  void lowerCall(il::OpId opId, const il::Op& op, StmtList& out);
  void lowerIntrinsic(il::OpId opId, const il::Op& op, StmtList& out);
  [[nodiscard]] bool lowerSyscall(const il::Op& op, StmtList& out);
  [[nodiscard]] bool lowerExclusiveStore(il::OpId opId, const il::Op& op, StmtList& out);
  [[nodiscard]] bool lowerCas(const il::Op& op, StmtList& out);
  [[nodiscard]] bool lowerSecurityHint(const il::Op& op, StmtList& out);
  [[nodiscard]] HlExprPtr memoryLvalueHl(il::ExprId address, uint32_t width, StmtList& out,
                                         il::ValueId result = {});
  [[nodiscard]] HlExprPtr registerReadHl(il::RegId reg);
  [[nodiscard]] HlStmtPtr lowerRegisterWriteHl(il::RegId reg, HlExprPtr value);

  CContext& ctx_;
  ExprPrinter& expressions_;
  il::BlockId last_{};
  il::BlockId pending_{};
  std::optional<ActiveFrame> activeFrame_;
  std::unordered_set<uint32_t> emittedLabels_;
};

}  // namespace xdec::emit::lower_detail
