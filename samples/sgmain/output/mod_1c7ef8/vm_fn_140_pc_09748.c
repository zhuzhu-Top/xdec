#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t34, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t61, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111;
  uint64_t t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123;
  uint64_t t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135;
  uint64_t t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146, t147;
  uint64_t t148, t149, t150, t151, t152, t153, t154, t155, t156, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse20, _cse19, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62;
  uint64_t _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse73, _cse72, _cse74;
  uint64_t _cse75, _cse76, _cse77;
  uint8_t t33, t35, t60, t62;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0x100;
  t1 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t0))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x8)))) = t1;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x18)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x28)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x38)))) = t4;
  _cse1 = __entry_x25 + 0xc8;
  t5 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x48)))) = t5;
  _cse3 = __entry_x25 + 0xd8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x58)))) = t6;
  _cse5 = __entry_x25 + 0xe8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x68)))) = t7;
  _cse7 = __entry_x25 + 0xf8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x78)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t0;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff00);
  // b1 @0x10000000
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62026680;
  // b7 @0x10000060
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e2dc(__entry_x26, __entry_x27, 0x113c8, 0x52, /*undef*/0x0, 0x0, /*undef*/0x0, 0x181aa8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t17;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x48;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620266b0;
  // b11 @0x100000a0
  t36 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c, 0x19, 0x21b, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t36;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620266e0;
  // b16 @0x100000f0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e2dc(__entry_x26, __entry_x27, 0x119f8, /*undef*/0x0, /*undef*/0x0, 0x4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t38 | t39;
  // b19 @0x10000120
  // b22 @0x10000150
  t42 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x48)))) = t38;
  // b28 @0x100001b0
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t38 | t57;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62026890;
  // b30 @0x100001d0
  _cse9 = t38 | t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse9;
  t58 = sub_16e220(__entry_x27, 0x0, _cse9, t38, _cse9, t42, t57, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62026890;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036a30;
  // b32 @0x100001f0
  _cse10 = __entry_x25 + 0x70;
  t63 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t63 - 0xe0;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x18)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x28)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x38)))) = t67;
  _cse11 = __entry_x25 + 0xc8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t63 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t63 + 0x48)))) = t68;
  _cse13 = __entry_x25 + 0xd8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t63 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t63 + 0x58)))) = t69;
  _cse15 = __entry_x25 + 0xe8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t63 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t63 + 0x68)))) = t70;
  _cse17 = __entry_x25 + 0xf8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t63 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t63 + 0x78)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t74;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t63;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62026890;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t75 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b34 @0x10000210
  t76 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t76 | t77;
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t76;
  // b39 @0x10000260
  if ((t76 | t77) != 0x0) {
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036a80;
    // b44 @0x100002b0
    _cse20 = t76 | t77;
    _cse19 = t76 | _cse20;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
    t78 = sub_16e220(__entry_x27, 0x0, _cse19, t76, _cse19, 0x1b, t77, 0x1b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036a80;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036650;
    // b47 @0x100002e0
    _cse21 = __entry_x25 + 0x70;
    t93 = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t93 - 0xb0;
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t93))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t93 + 0x8)))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t93 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t93 + 0x18)))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t93 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t93 + 0x28)))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t93 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t93 + 0x38)))) = t97;
    _cse22 = __entry_x25 + 0xc8;
    t98 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t93 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t93 + 0x48)))) = t98;
    _cse24 = __entry_x25 + 0xd8;
    t99 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t93 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t93 + 0x58)))) = t99;
    _cse26 = __entry_x25 + 0xe8;
    t100 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t93 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t93 + 0x68)))) = t100;
    _cse28 = __entry_x25 + 0xf8;
    t101 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t93 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((t93 + 0x78)))) = t101;
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t102;
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t103;
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t104;
    (*(uint64_t*)((uint64_t*)(_cse29))) = t93;
    (*(uint64_t*)((uint64_t*)(_cse28))) = 0x62036a80;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t105 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b50 @0x10000310
    t106 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t106 | t107;
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t106;
    // b52 @0x10000330
    if ((t106 | t107) != 0x0) {
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620366a0;
      // b55 @0x10000360
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t108 = sub_16e220(__entry_x27, /*undef*/0x0, 0x0, 0x292, t106, 0x19, t107, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620366a0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033dc0;
      // b57 @0x10000380
      _cse30 = __entry_x25 + 0x70;
      t123 = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t123 - 0xe0;
      t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t123))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t123 + 0x8)))) = t124;
      t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t123 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t123 + 0x18)))) = t125;
      t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t123 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t123 + 0x28)))) = t126;
      t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t123 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t123 + 0x38)))) = t127;
      _cse31 = __entry_x25 + 0xc8;
      t128 = (*(uint64_t*)((uint64_t*)(_cse31)));
      _cse32 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t123 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)((t123 + 0x48)))) = t128;
      _cse33 = __entry_x25 + 0xd8;
      t129 = (*(uint64_t*)((uint64_t*)(_cse33)));
      _cse34 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t123 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)((t123 + 0x58)))) = t129;
      _cse35 = __entry_x25 + 0xe8;
      t130 = (*(uint64_t*)((uint64_t*)(_cse35)));
      _cse36 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t123 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
      (*(uint64_t*)((uint64_t*)((t123 + 0x68)))) = t130;
      _cse37 = __entry_x25 + 0xf8;
      t131 = (*(uint64_t*)((uint64_t*)(_cse37)));
      _cse38 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t123 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
      (*(uint64_t*)((uint64_t*)((t123 + 0x78)))) = t131;
      t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t132;
      t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = t133;
      t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse35))) = t134;
      (*(uint64_t*)((uint64_t*)(_cse38))) = t123;
      (*(uint64_t*)((uint64_t*)(_cse37))) = 0x620366a0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t135 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033dd0;
      // b58 @0x10000390
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t136 = sub_16e2dc(__entry_x26, __entry_x27, 0x11a70, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t136;
      // b59 @0x100003a0
      t137 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t138 = (*(uint64_t*)((uint64_t*)((t136 + t137))));
      // b60 @0x100003b0
      if (t138 == 0x0) {
        // b61 @0x100003c0
        // b63 @0x100003e0
        t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint32_t*)((uint32_t*)((t139 - 0x4)))) = (uint32_t)(t137);
        (*(uint64_t*)((uint64_t*)((t139 - 0x10)))) = t137;
        (*(uint64_t*)((uint64_t*)((t139 - 0x18)))) = t137;
        // b65 @0x10000400
        (*(uint64_t*)((uint64_t*)((t139 - 0x30)))) = 0x1;
        // b66 @0x10000410
        (*(uint64_t*)((uint64_t*)((t139 - 0x28)))) = 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x8;
        // b67 @0x10000420
        (*(uint64_t*)((uint64_t*)((t139 - 0x20)))) = 0x8;
        // b68 @0x10000430
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t139 - 0x30;
        // b69 @0x10000440
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033ec0;
        // b70 @0x10000450
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62033ec0;
        t154 = sub_161474(__entry_x28, __entry_x27, 0x5e, 0x8, 0x206, 0x0, t139, 0x1e);
        if (t154 == 0x0) {
          // b71 @0x10000460
          _cse39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t155 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1169 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1167)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b72 @0x10000470
        t156 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t154)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t154;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1177 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1175)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034190;
      // b64 @0x100003f0
      _cse40 = __entry_x25 + 0xf0;
      t140 = (*(uint64_t*)((uint64_t*)(_cse40)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t138;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t136;
      _cse41 = __entry_x25 + 0xd8;
      t141 = (*(uint64_t*)((uint64_t*)(_cse41)));
      _cse42 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t141;
      _cse43 = __entry_x25 + 0xe8;
      t142 = (*(uint64_t*)((uint64_t*)(_cse43)));
      _cse44 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t142;
      _cse45 = __entry_x25 + 0xf8;
      t143 = (*(uint64_t*)((uint64_t*)(_cse45)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t143;
      t144 = (*(uint64_t*)((uint64_t*)((t140 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t140)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t144;
      t145 = (*(uint64_t*)((uint64_t*)((t140 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t145;
      t146 = (*(uint64_t*)((uint64_t*)((t140 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t146;
      t147 = (*(uint64_t*)((uint64_t*)((t140 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t147;
      t148 = (*(uint64_t*)((uint64_t*)((t140 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t148;
      t149 = (*(uint64_t*)((uint64_t*)((t140 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t140 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse41))) = t149;
      t150 = (*(uint64_t*)((uint64_t*)((t140 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t140 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse43))) = t150;
      t151 = (*(uint64_t*)((uint64_t*)((t140 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t140 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse45))) = t151;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t140;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t152 = sub_16e25c(__entry_x27, t137, 0x18, /*undef*/0x0, 0x39, t138);
      _cse46 = t143 + 0x10;
      t153 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1112 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1110)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036a20;
    // b56 @0x10000370
    _cse47 = __entry_x25 + 0xf0;
    t109 = (*(uint64_t*)((uint64_t*)(_cse47)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t106;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t106 | t107;
    _cse48 = __entry_x25 + 0xd8;
    t110 = (*(uint64_t*)((uint64_t*)(_cse48)));
    _cse49 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t110;
    _cse50 = __entry_x25 + 0xe8;
    t111 = (*(uint64_t*)((uint64_t*)(_cse50)));
    _cse51 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t111;
    _cse52 = __entry_x25 + 0xf8;
    t112 = (*(uint64_t*)((uint64_t*)(_cse52)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t112;
    t113 = (*(uint64_t*)((uint64_t*)((t109 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t109)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t113;
    t114 = (*(uint64_t*)((uint64_t*)((t109 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t114;
    t115 = (*(uint64_t*)((uint64_t*)((t109 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t115;
    t116 = (*(uint64_t*)((uint64_t*)((t109 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t116;
    t117 = (*(uint64_t*)((uint64_t*)((t109 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t117;
    t118 = (*(uint64_t*)((uint64_t*)((t109 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t109 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse48))) = t118;
    t119 = (*(uint64_t*)((uint64_t*)((t109 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t109 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse50))) = t119;
    t120 = (*(uint64_t*)((uint64_t*)((t109 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t109 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse52))) = t120;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t109;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t121 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x3a, t106, 0x19, t107, 0x179d00);
    _cse53 = t112 + 0x10;
    t122 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %896 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%894)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037640;
  // b45 @0x100002c0
  _cse54 = __entry_x25 + 0xf0;
  t79 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xc8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t80;
  _cse56 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t76 | t77;
  _cse57 = __entry_x25 + 0xe8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t81;
  _cse59 = __entry_x25 + 0xf8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t79 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t79 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t79 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t79 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t79 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t79 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t79 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t79 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t79 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t79 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t79 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t90;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t79;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t91 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xbe, t76, 0x1b, t77, 0x179d00);
  _cse60 = t82 + 0x10;
  t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse60)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse60;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %693 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%691)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62026170;
  // b4 @0x10000030
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t13 = sub_16e2dc(__entry_x26, __entry_x27, 0x10c45, /*undef*/0x0, /*undef*/0x0, 0x18, /*undef*/0x0, 0x21c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t14 | t15;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620261a0;
  // b6 @0x10000050
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t14 | t15, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620261a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e080;
  // b8 @0x10000070
  _cse61 = __entry_x25 + 0x70;
  t18 = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t18 - 0x80;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x8)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x18)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x28)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x38)))) = t22;
  _cse62 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x48)))) = t23;
  _cse64 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x58)))) = t24;
  _cse66 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x68)))) = t25;
  _cse68 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse69))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse68))) = 0x620261a0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b10 @0x10000090
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t32 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t33 = (*(uint8_t*)((uint8_t*)((t31 + t32))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t35 = (*(uint8_t*)((uint8_t*)((t34 + t32))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t35;
  // b12 @0x100000b0
  if (t33 != 0x0) {
    // b14 @0x100000d0
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t35) & 0xff;
    // b20 @0x10000130
    if ((uint32_t)(t33) != (uint32_t)(((uint64_t)(t35) & 0xff))) {
      // b24 @0x10000170
      goto L_0x10000110;
    }
    // b23 @0x10000160
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t34 + 0x1;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t31 + 0x1;
    goto L_0x100001e0;
  }
  // b15 @0x100000e0
L_0x10000110:
  // b18 @0x10000110
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b21 @0x10000140
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e1d0;
  // b25 @0x10000180
  _cse70 = __entry_x25 + 0xf0;
  t43 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xc8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse73 = t40 & 0xff;
  _cse72 = t41 - _cse73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t40;
  _cse74 = __entry_x25 + 0xe8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t45;
  _cse76 = __entry_x25 + 0xf8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t43 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t43 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t43 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t43 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t43 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t43 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t43 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t43 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t43 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t43 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t43;
  t55 = sub_16e25c(__entry_x27, t40, _cse73, _cse72, 0xff, 0x18, 0x18, 0x187594);
  _cse77 = t46 + 0x10;
  t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %388 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%386)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001e0:
    // b31 @0x100001e0
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t60 = (*(uint8_t*)((uint8_t*)((t59 + t32))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t62 = (*(uint8_t*)((uint8_t*)((t61 + t32))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t62;
    // b33 @0x10000200
    if (t60 != 0x0) {
      // b35 @0x10000220
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t61 + 0x1;
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t62) & 0xff;
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t59 + 0x1;
      // b46 @0x100002d0
      if ((uint32_t)(t60) != (uint32_t)(((uint64_t)(t62) & 0xff))) {
        // b48 @0x100002f0
        goto L_0x10000110;
      } else {
        // b49 @0x10000300
        continue;
      }
    } else {
      // b36 @0x10000230
      goto L_0x10000110;
    }
  }
}
