#include <catch2/catch_test_macros.hpp>

#include <vector>

#include "emit/backend_c.h"
#include "emit/backend_objc.h"
#include "emit/hl_simplify.h"
#include "xdec/emit/ast.h"

using namespace xdec::emit;

TEST_CASE("HlFunction AST renders structured C statements, calls, and literals",
          "[emit][ast]") {
  auto root = HlStmt::makeSequence();

  std::vector<HlExprPtr> callArgs;
  callArgs.push_back(HlExpr::makeVar("self"));
  callArgs.push_back(HlExpr::makeStringLit("WePkg"));
  callArgs.push_back(HlExpr::makeCFStringLit("cfstr_ok", "ok"));
  auto callExpr = HlExpr::makeCall(HlExpr::makeVar("_objc_msgSend"), std::move(callArgs));
  callExpr->isDirectCall = true;
  root->items.push_back(HlStmt::makeAssign(HlExpr::makeVar("t0"), std::move(callExpr)));

  auto thenBody = HlStmt::makeSequence();
  thenBody->items.push_back(HlStmt::makeReturn(HlExpr::makeConst(1)));
  auto elseBody = HlStmt::makeSequence();
  elseBody->items.push_back(HlStmt::makeReturn(HlExpr::makeConst(0)));
  root->items.push_back(HlStmt::makeIf(
      HlExpr::makeBinary("==", HlExpr::makeVar("t0"), HlExpr::makeConst(0)),
      std::move(thenBody), std::move(elseBody)));

  const std::string c = renderCBody(*root, /*baseIndent=*/1);
  INFO(c);
  CHECK(c.find("  t0 = _objc_msgSend(self, \"WePkg\", cfstr_ok /* @\"ok\" */);\n") !=
        std::string::npos);
  CHECK(c.find("  if (t0 == 0x0) {\n    return 0x1;\n  } else {\n    return 0x0;\n  }\n") !=
        std::string::npos);
}

TEST_CASE("HlFunction AST renders idiomatic Objective-C via ObjcBackend", "[emit][ast][objc]") {
  auto root = HlStmt::makeSequence();
  auto msg = std::make_unique<HlExpr>();
  msg->kind = HlExprKind::ObjcMsg;
  msg->text = "writeCookieValue:forKey:";
  msg->lhs = HlExpr::makeVar("self");
  msg->args.push_back(HlExpr::makeVar("val"));
  msg->args.push_back(HlExpr::makeCFStringLit("cfstr_k", "cookie_key"));
  root->items.push_back(HlStmt::makeExprStmt(std::move(msg)));
  root->items.push_back(HlStmt::makeReturn());

  const std::string oc = renderObjcBody(*root, /*baseIndent=*/1);
  INFO(oc);
  CHECK(oc.find("  [self writeCookieValue:val forKey:@\"cookie_key\"];\n") != std::string::npos);
  CHECK(oc.find("  return;\n") != std::string::npos);

  const std::string sig = formatObjcMethodSignature(
      "-[CookieWriter writeCookieValue:forKey:]", "v32@0:8@16@24", "void",
      {{"uint64_t", "self"}, {"uint64_t", "_cmd"}, {"uint64_t", "arg3"}, {"uint64_t", "arg4"}});
  CHECK(sig.find("- (void)writeCookieValue:(id)arg3 forKey:(id)arg4") != std::string::npos);

  const std::string encSig = formatObjcMethodSignature(
      "-[SessionManager updateResponse:Event:]", "v28@0:8@16I24", "void",
      {{"uint64_t", "self"}, {"uint64_t", "_cmd"}, {"uint64_t", "arg3"}, {"uint64_t", "arg4"}});
  CHECK(encSig.find("- (void)updateResponse:(id)arg3 Event:(uint32_t)arg4") !=
        std::string::npos);
}

TEST_CASE("CBackend applies C operator precedence and unwraps duplicate deref pointer casts",
          "[emit][ast]") {
  auto root = HlStmt::makeSequence();

  // *(uint64_t*)((uint64_t*)0x18138) -> *(uint64_t*)0x18138
  auto dupCast = HlExpr::makeDeref(
      "uint64_t", HlExpr::makeCast("uint64_t*", HlExpr::makeConst(0x18138)));
  root->items.push_back(HlStmt::makeAssign(HlExpr::makeVar("t0"), std::move(dupCast)));

  // ((uint32_t)arg2 & 2) != 0 -> exact single pair of parens around bitwise &
  auto bitTest = HlExpr::makeBinary(
      "!=",
      HlExpr::makeBinary("&", HlExpr::makeCast("uint32_t", HlExpr::makeVar("arg2")),
                         HlExpr::makeConst(2)),
      HlExpr::makeConst(0));
  auto body = HlStmt::makeSequence();
  body->items.push_back(HlStmt::makeReturn(HlExpr::makeConst(1)));
  root->items.push_back(HlStmt::makeIf(std::move(bitTest), std::move(body)));

  // *(uint32_t*)&pkt->bytes[0x4] via structured Member + Index + AddressOf + Deref
  auto pktField = HlExpr::makeDeref(
      "uint32_t",
      HlExpr::makeAddressOf(HlExpr::makeIndex(
          HlExpr::makeMember(HlExpr::makeVar("pkt"), "bytes", /*arrow=*/true),
          HlExpr::makeConst(4))));
  root->items.push_back(HlStmt::makeAssign(HlExpr::makeVar("t1"), std::move(pktField)));

  const std::string c = renderCBody(*root, /*baseIndent=*/1);
  INFO(c);
  CHECK(c.find("  t0 = *(uint64_t*)0x18138;\n") != std::string::npos);
  CHECK(c.find("  if (((uint32_t)arg2 & 0x2) != 0x0) {\n") != std::string::npos);
  CHECK(c.find("  t1 = *(uint32_t*)&pkt->bytes[0x4];\n") != std::string::npos);
  CHECK(c.find("(bool)") == std::string::npos);

  // ObjcBackend inherits the same precedence and deref unwrapping from CBackend.
  const std::string oc = renderObjcBody(*root, /*baseIndent=*/1);
  CHECK(oc == c);
}

TEST_CASE("simplifyHlAst pushes De Morgan, normalizes const-on-right, and flattens labeled guards",
          "[emit][ast]") {
  HlFunction fn;
  fn.body = HlStmt::makeSequence();

  // if (!(a == b && 0x29 <= arg2)) { return 0x1; } else { L_x: return 0x0; }
  auto cond = HlExpr::makeUnary(
      "!",
      HlExpr::makeBinary(
          "&&", HlExpr::makeBinary("==", HlExpr::makeVar("a"), HlExpr::makeVar("b")),
          HlExpr::makeBinary("<=", HlExpr::makeConst(0x29), HlExpr::makeVar("arg2"))));
  auto thenArm = HlStmt::makeSequence();
  thenArm->items.push_back(HlStmt::makeReturn(HlExpr::makeConst(1)));
  auto elseArm = HlStmt::makeSequence();
  elseArm->items.push_back(HlStmt::makeLabel("L_x"));
  elseArm->items.push_back(HlStmt::makeReturn(HlExpr::makeConst(0)));
  fn.body->items.push_back(HlStmt::makeIf(std::move(cond), std::move(thenArm), std::move(elseArm)));

  simplifyHlAst(fn);
  const std::string c = renderCBody(*fn.body, /*baseIndent=*/1);
  INFO(c);
  CHECK(c.find("if (a != b || arg2 < 0x29) {") != std::string::npos);
  CHECK(c.find("} else {") == std::string::npos);
  CHECK(c.find("L_x:\n  return 0x0;\n") != std::string::npos);
}

TEST_CASE("eliminateHlGotos collapses skip-ifs, back-edge loops, relocations, and trap tails",
          "[emit][ast][goto-elim]") {
  HlFunction fn;
  fn.body = HlStmt::makeSequence();

  // 1. Flat skip-if: `if (x == 0x0) { goto L_join; } y = 0x1; L_join:`
  auto skipArm = HlStmt::makeSequence();
  skipArm->items.push_back(HlStmt::makeGoto("L_join"));
  fn.body->items.push_back(HlStmt::makeIf(
      HlExpr::makeBinary("==", HlExpr::makeVar("x"), HlExpr::makeConst(0)), std::move(skipArm)));
  fn.body->items.push_back(HlStmt::makeAssign(HlExpr::makeVar("y"), HlExpr::makeConst(1)));
  fn.body->items.push_back(HlStmt::makeLabel("L_join"));

  // 2. Back-edge loop + exit to trap tail:
  //    `L_loop: if (i == 0x0) { goto L_trap; } i = i - 0x1; if (i != 0x0) { goto L_loop; }`
  fn.body->items.push_back(HlStmt::makeLabel("L_loop"));
  auto trapJump = HlStmt::makeSequence();
  trapJump->items.push_back(HlStmt::makeGoto("L_trap"));
  fn.body->items.push_back(HlStmt::makeIf(
      HlExpr::makeBinary("==", HlExpr::makeVar("i"), HlExpr::makeConst(0)), std::move(trapJump)));
  fn.body->items.push_back(HlStmt::makeAssign(
      HlExpr::makeVar("i"),
      HlExpr::makeBinary("-", HlExpr::makeVar("i"), HlExpr::makeConst(1))));
  auto backJump = HlStmt::makeSequence();
  backJump->items.push_back(HlStmt::makeGoto("L_loop"));
  fn.body->items.push_back(HlStmt::makeIf(
      HlExpr::makeBinary("!=", HlExpr::makeVar("i"), HlExpr::makeConst(0)), std::move(backJump)));

  // 3. Single-use non-fallthrough block relocation + pure-exit trap tail duplication:
  auto relocJump = HlStmt::makeSequence();
  relocJump->items.push_back(HlStmt::makeGoto("L_cold"));
  fn.body->items.push_back(HlStmt::makeIf(
      HlExpr::makeBinary("==", HlExpr::makeVar("y"), HlExpr::makeConst(2)), std::move(relocJump)));
  fn.body->items.push_back(HlStmt::makeReturn(HlExpr::makeVar("y")));

  fn.body->items.push_back(HlStmt::makeLabel("L_cold"));
  fn.body->items.push_back(HlStmt::makeAssign(HlExpr::makeVar("y"), HlExpr::makeConst(0x42)));
  fn.body->items.push_back(HlStmt::makeGoto("L_trap"));

  fn.body->items.push_back(HlStmt::makeLabel("L_trap"));
  fn.body->items.push_back(HlStmt::makeReturn(HlExpr::makeConst(0xff)));

  simplifyHlAst(fn);
  const std::string c = renderCBody(*fn.body, /*baseIndent=*/1);
  INFO(c);
  CHECK(c.find("goto ") == std::string::npos);
  CHECK(c.find("L_join:") == std::string::npos);
  CHECK(c.find("L_loop:") == std::string::npos);
  CHECK(c.find("L_cold:") == std::string::npos);
  CHECK(c.find("L_trap:") == std::string::npos);
  CHECK(c.find("if (x != 0x0) {") != std::string::npos);
  CHECK(c.find("do {") != std::string::npos);
  CHECK(c.find("y = 0x42;") != std::string::npos);
  CHECK(c.find("return 0xff;") != std::string::npos);
}

TEST_CASE("cleanupHlTemps strips dead call results and coalesces disjoint plain temps",
          "[emit][ast][simplify]") {
  HlFunction fn;
  fn.body = HlStmt::makeSequence();

  // Dead call result: `t0 = side_effect();` -> `side_effect();`
  auto deadCall = HlExpr::makeCall(HlExpr::makeVar("side_effect"), {});
  deadCall->isDirectCall = true;
  fn.body->items.push_back(HlStmt::makeAssign(HlExpr::makeVar("t0"), std::move(deadCall)));

  // Two disjoint uint64_t live ranges: `t1 = f(); use(t1); t2 = g(); use(t2);`
  auto c1 = HlExpr::makeCall(HlExpr::makeVar("f"), {});
  c1->isDirectCall = true;
  fn.body->items.push_back(HlStmt::makeAssign(HlExpr::makeVar("t1"), std::move(c1)));
  std::vector<HlExprPtr> u1Args;
  u1Args.push_back(HlExpr::makeVar("t1"));
  auto u1 = HlExpr::makeCall(HlExpr::makeVar("use"), std::move(u1Args));
  u1->isDirectCall = true;
  fn.body->items.push_back(HlStmt::makeExprStmt(std::move(u1)));

  auto c2 = HlExpr::makeCall(HlExpr::makeVar("g"), {});
  c2->isDirectCall = true;
  fn.body->items.push_back(HlStmt::makeAssign(HlExpr::makeVar("t2"), std::move(c2)));
  std::vector<HlExprPtr> u2Args;
  u2Args.push_back(HlExpr::makeVar("t2"));
  auto u2 = HlExpr::makeCall(HlExpr::makeVar("use"), std::move(u2Args));
  u2->isDirectCall = true;
  fn.body->items.push_back(HlStmt::makeExprStmt(std::move(u2)));

  // Different C type (`uint32_t`) must NOT coalesce into `uint64_t`.
  auto c3 = HlExpr::makeCall(HlExpr::makeVar("h32"), {});
  c3->isDirectCall = true;
  fn.body->items.push_back(HlStmt::makeAssign(HlExpr::makeVar("t3"), std::move(c3)));
  fn.body->items.push_back(HlStmt::makeReturn(HlExpr::makeVar("t3")));

  const std::unordered_map<std::string, std::string> plainTypes = {
      {"t0", "uint64_t"}, {"t1", "uint64_t"}, {"t2", "uint64_t"}, {"t3", "uint32_t"}};
  cleanupHlTemps(fn, plainTypes);
  const std::string c = renderCBody(*fn.body, /*baseIndent=*/1);
  INFO(c);
  CHECK(c.find("t0 = side_effect") == std::string::npos);
  CHECK(c.find("side_effect();") != std::string::npos);
  CHECK(c.find("t2") == std::string::npos);
  CHECK(c.find("t1 = f();") != std::string::npos);
  CHECK(c.find("t1 = g();") != std::string::npos);
  CHECK(c.find("t3 = h32();") != std::string::npos);
}

TEST_CASE("eliminateHlGotos converts switch exit gotos to break and recovers switch-in-while",
          "[emit][ast][goto-elim]") {
  HlFunction fn;
  fn.body = HlStmt::makeSequence();

  // `L_top: if (x <= 0x1) { switch (x) { case 0: goto L_after; case 1: goto L_top; } } L_after: return x;`
  fn.body->items.push_back(HlStmt::makeLabel("L_top"));
  auto sw = std::make_unique<HlStmt>();
  sw->kind = HlStmtKind::Switch;
  sw->cond = HlExpr::makeVar("x");
  {
    HlSwitchCase c0;
    c0.value = 0;
    c0.body = HlStmt::makeSequence();
    c0.body->items.push_back(HlStmt::makeGoto("L_after"));
    sw->cases.push_back(std::move(c0));
  }
  {
    HlSwitchCase c1;
    c1.value = 1;
    c1.body = HlStmt::makeSequence();
    c1.body->items.push_back(HlStmt::makeAssign(
        HlExpr::makeVar("x"),
        HlExpr::makeBinary("+", HlExpr::makeVar("x"), HlExpr::makeConst(1))));
    c1.body->items.push_back(HlStmt::makeGoto("L_top"));
    sw->cases.push_back(std::move(c1));
  }
  auto guardBody = HlStmt::makeSequence();
  guardBody->items.push_back(std::move(sw));
  fn.body->items.push_back(HlStmt::makeIf(
      HlExpr::makeBinary("<=", HlExpr::makeVar("x"), HlExpr::makeConst(1)),
      std::move(guardBody)));
  fn.body->items.push_back(HlStmt::makeLabel("L_after"));
  fn.body->items.push_back(HlStmt::makeReturn(HlExpr::makeVar("x")));

  simplifyHlAst(fn);
  const std::string c = renderCBody(*fn.body, /*baseIndent=*/1);
  INFO(c);
  CHECK(c.find("goto ") == std::string::npos);
  CHECK(c.find("while (true)") != std::string::npos);
  CHECK(c.find("break;") != std::string::npos);
  CHECK(c.find("continue;") != std::string::npos);
}
