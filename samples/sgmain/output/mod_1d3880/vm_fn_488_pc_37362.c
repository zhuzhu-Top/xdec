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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107;
  uint64_t t108, t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t120;
  uint64_t t121, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145;
  uint64_t t146, t147, t148, t149, t150, t151, t152, t153, t154, t156, t158, t159;
  uint64_t t161, t162, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint64_t _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57;
  uint64_t _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69;
  uint64_t _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79;
  uint8_t t119, t122, t155, t157, t160;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t13 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t13 - 0xd0;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x8)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x18)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x28)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x38)))) = t17;
  _cse1 = __entry_x25 + 0xc8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x48)))) = t18;
  _cse3 = __entry_x25 + 0xd8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x58)))) = t19;
  _cse5 = __entry_x25 + 0xe8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x68)))) = t20;
  _cse7 = __entry_x25 + 0xf8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x78)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    // b2 @0x10000010
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62091f50;
    // b4 @0x10000030
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t26 = sub_16e2dc(__entry_x26, __entry_x27, 0x5ab70, /*undef*/0x0, /*undef*/0x0, 0x17a1f4, /*undef*/0x0, 0x18d4a0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t26;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62091f70;
    // b6 @0x10000050
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t27 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62091f70;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
    goto L_0x10000080;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62091fe0;
  // b10 @0x10000090
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x5ab70, /*undef*/0x0, 0x9, 0x17a1f4, /*undef*/0x0, 0x18d4a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62092000;
  // b13 @0x100000c0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62092000;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  goto L_0x10000080;
L_0x10000070:
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62092050;
  // b11 @0x100000a0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e2dc(__entry_x26, __entry_x27, 0x5291e, /*undef*/0x0, 0x9, /*undef*/0x0, /*undef*/0x0, 0x18d4a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t43 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62092080;
  // b14 @0x100000d0
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse9 = t43 | t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse9;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_16e220(__entry_x27, 0x0, _cse9, t43, _cse9, /*undef*/0x0, 0x9, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62092080;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62091a60;
  // b16 @0x100000f0
  _cse10 = __entry_x25 + 0x70;
  t48 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t48 - 0xb0;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x18)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x28)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x38)))) = t52;
  _cse11 = __entry_x25 + 0xc8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x48)))) = t53;
  _cse13 = __entry_x25 + 0xd8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x58)))) = t54;
  _cse15 = __entry_x25 + 0xe8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x68)))) = t55;
  _cse17 = __entry_x25 + 0xf8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x78)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t59;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t48;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62092080;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b19 @0x10000120
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t63 != 0x0) {
    // b20 @0x10000130
    // b22 @0x10000150
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t64 == 0x0) {
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62091ab0;
      t0 = 0x0; /* t0: never set up on this edge */
      t1 = 0x17a1f4;
      t2 = 0x2a0;
      goto L_0x10000160;
    }
    // b25 @0x10000180
    // b27 @0x100001a0
    t67 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t67 | t63;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x22;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62091b40;
    // b28 @0x100001b0
    _cse19 = t67 | t64;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
    t68 = sub_16e220(__entry_x27, 0x0, _cse19, t67, _cse19, t67, t67 | t63, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62091b40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f6c0;
    // b29 @0x100001c0
    _cse20 = __entry_x25 + 0x70;
    t69 = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t69 - 0xb0;
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x8)))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x18)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x28)))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x38)))) = t73;
    _cse21 = __entry_x25 + 0xc8;
    t74 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t69 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t69 + 0x48)))) = t74;
    _cse23 = __entry_x25 + 0xd8;
    t75 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t69 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t69 + 0x58)))) = t75;
    _cse25 = __entry_x25 + 0xe8;
    t76 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t69 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t69 + 0x68)))) = t76;
    _cse27 = __entry_x25 + 0xf8;
    t77 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t69 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((t69 + 0x78)))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t79;
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t80;
    (*(uint64_t*)((uint64_t*)(_cse28))) = t69;
    (*(uint64_t*)((uint64_t*)(_cse27))) = 0x62091b40;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t81 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b30 @0x100001d0
    t82 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t82 | t83;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f6e0;
    // b31 @0x100001e0
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse29 = t82 | t84;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse29;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t85 = sub_16e220(__entry_x27, 0x0, _cse29, t82, _cse29, /*undef*/0x0, t83, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213f6e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f770;
    // b32 @0x100001f0
    _cse30 = __entry_x25 + 0x70;
    t86 = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t86 - 0xb0;
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t86))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x8)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x18)))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x28)))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x38)))) = t90;
    _cse31 = __entry_x25 + 0xc8;
    t91 = (*(uint64_t*)((uint64_t*)(_cse31)));
    _cse32 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x48)))) = t91;
    _cse33 = __entry_x25 + 0xd8;
    t92 = (*(uint64_t*)((uint64_t*)(_cse33)));
    _cse34 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x58)))) = t92;
    _cse35 = __entry_x25 + 0xe8;
    t93 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x68)))) = t93;
    _cse37 = __entry_x25 + 0xf8;
    t94 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x78)))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t97;
    (*(uint64_t*)((uint64_t*)(_cse38))) = t86;
    (*(uint64_t*)((uint64_t*)(_cse37))) = 0x6213f6e0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t98 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b33 @0x10000200
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t99 & 0xff;
    // b34 @0x10000210
    if ((uint32_t)((t99 & 0xff)) != 0x0) {
      // b35 @0x10000220
      // b37 @0x10000240
      t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b39 @0x10000260
      if ((t100 & 0x7) == 0x0) {
        // b42 @0x10000290
L_0x100002c0:
        // b45 @0x100002c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1010101;
        // b48 @0x100002f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x101010100000000;
        // b53 @0x10000340
        t121 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t121;
        // b58 @0x10000390
        // b62 @0x100003d0
        // b67 @0x10000420
        // b72 @0x10000470
        // b77 @0x100004c0
        // b82 @0x10000510
        // b87 @0x10000560
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x8080808000000000;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808080808080;
        // b90 @0x10000590
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (~t121 & (t121 + 0xfefefefefefefeff)) & 0x8080808080808080;
        // b94 @0x100005d0
        if (((~t121 & (t121 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
          // b97 @0x10000600
          // b101 @0x10000640
          // b105 @0x10000680
          goto L_0x100006e0;
        }
        // b98 @0x10000610
L_0x10000650:
        // b102 @0x10000650
        _cse39 = (__entry_x25 + 0xc0);
        (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)(_cse39))) - 0x1;
        goto L_0x10000690;
      }
      // b41 @0x10000280
      t3 = 0x0;
      t4 = 0x1e5;
      goto L_0x100002b0;
    }
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcc0;
    // b38 @0x10000250
    t101 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse40 = t101 | t102;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse40;
    t103 = sub_16e220(__entry_x27, 0x0, _cse40, t101, _cse40, 0x17ca50, 0x1a, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213fcc0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140410;
    // b40 @0x10000270
    _cse41 = __entry_x25 + 0x70;
    t104 = (*(uint64_t*)((uint64_t*)(_cse41)));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t104 - 0x80;
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t104))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x8)))) = t105;
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x18)))) = t106;
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x28)))) = t107;
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x38)))) = t108;
    _cse42 = __entry_x25 + 0xc8;
    t109 = (*(uint64_t*)((uint64_t*)(_cse42)));
    _cse43 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t104 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)((t104 + 0x48)))) = t109;
    _cse44 = __entry_x25 + 0xd8;
    t110 = (*(uint64_t*)((uint64_t*)(_cse44)));
    _cse45 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t104 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)((t104 + 0x58)))) = t110;
    _cse46 = __entry_x25 + 0xe8;
    t111 = (*(uint64_t*)((uint64_t*)(_cse46)));
    _cse47 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t104 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
    (*(uint64_t*)((uint64_t*)((t104 + 0x68)))) = t111;
    _cse48 = __entry_x25 + 0xf8;
    t112 = (*(uint64_t*)((uint64_t*)(_cse48)));
    _cse49 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t104 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)((t104 + 0x78)))) = t112;
    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = t113;
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = t114;
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = t115;
    (*(uint64_t*)((uint64_t*)(_cse49))) = t104;
    (*(uint64_t*)((uint64_t*)(_cse48))) = 0x6213fcc0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t116 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b43 @0x100002a0
    t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b46 @0x100002d0
    t120 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t120 | t117;
    if ((t117 & 0x7) == 0x0) {
      // b50 @0x10000310
L_0x10000360:
      // b55 @0x10000360
      _cse50 = (__entry_x25 + 0xc8);
      (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)(_cse50))) - 0x8;
      goto L_0x100003b0;
    }
    // b49 @0x10000300
    // b54 @0x10000350
    t122 = (*(uint8_t*)((uint8_t*)((t117 + t120))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t122;
    // b59 @0x100003a0
    // b63 @0x100003e0
    if (t122 != 0x0) {
      // b68 @0x10000430
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t117 + 0x1;
      // b78 @0x100004d0
      goto L_0x10000520;
    }
    goto L_0x10000440;
  }
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62091ab0;
  t0 = 0x4;
  t1 = 0x18;
  t2 = 0x181aa8;
L_0x10000160:
  // b23 @0x10000160
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x5ab70, t0, /*undef*/0x0, t1, /*undef*/0x0, t2);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t65;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62091ad0;
  // b26 @0x10000190
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t66 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62091ad0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
L_0x10000080:
  // b9 @0x10000080
  _cse51 = __entry_x25 + 0x70;
  t28 = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t28 - 0xb0;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x18)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x28)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x38)))) = t32;
  _cse52 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x48)))) = t33;
  _cse54 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x58)))) = t34;
  _cse56 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x68)))) = t35;
  _cse58 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse59))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t47 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t47 == 0x0) {
    // b17 @0x10000100
    _cse60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse60)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse60;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %327 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%325)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b18 @0x10000110
  t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t47)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t47;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %335 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%333)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000440:
  // b69 @0x10000440
  t10 = 0x285;
  t11 = 0x0;
  t12 = 0x17b1b0;
L_0x10000490:
  // b74 @0x10000490
  t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140720;
  // b79 @0x100004e0
  _cse61 = __entry_x25 + 0xf0;
  t140 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = t139 - t117;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse62;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t139;
  _cse63 = __entry_x25 + 0xd8;
  t141 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t141;
  _cse65 = __entry_x25 + 0xe8;
  t142 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t142;
  _cse67 = __entry_x25 + 0xf8;
  t143 = (*(uint64_t*)((uint64_t*)(_cse67)));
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
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t140 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t140 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t140 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t140 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t140 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t151;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t140;
  t152 = sub_16e25c(__entry_x27, t10, 0x19, 0x18, t11, t12, 0x187594, _cse62);
  _cse68 = t143 + 0x10;
  t153 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1079 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1077)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000520:
    // b83 @0x10000520
    t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b88 @0x10000570
    if ((t154 & 0x7) == 0x0) {
      // b91 @0x100005a0
      goto L_0x10000360;
    } else {
      // b92 @0x100005b0
      // b95 @0x100005e0
      t155 = (*(uint8_t*)((uint8_t*)((t154 + t120))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t155;
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t154 + 0x1;
      // b103 @0x10000660
      if (t155 != 0x0) {
        // b107 @0x100006a0
        continue;
      } else {
        // b108 @0x100006b0
        // b113 @0x10000700
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t154;
        t10 = 0x0;
        t11 = 0xffffffffffffffff;
        t12 = t154;
        goto L_0x10000490;
      }
    }
  }
  while (true) {
L_0x100003b0:
    // b60 @0x100003b0
    t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t138 = (*(uint64_t*)((uint64_t*)((t137 + 0x8))));
    // b64 @0x100003f0
    // b70 @0x10000450
    // b75 @0x100004a0
    // b80 @0x100004f0
    // b84 @0x10000530
    // b89 @0x10000580
    // b93 @0x100005c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b96 @0x100005f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t138 & (t138 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137 + 0x8;
    // b104 @0x10000670
    if (((~t138 & (t138 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b109 @0x100006c0
      // b114 @0x10000710
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t138 & 0xff;
      // b117 @0x10000740
      if ((uint32_t)((t138 & 0xff)) != 0x0) {
        // b121 @0x10000780
        // b125 @0x100007c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t120 | (t137 + 0x8);
        goto L_0x10000800;
      } else {
        // b122 @0x10000790
        t10 = 0xe;
        t11 = 0x0;
        t12 = 0x18ac04;
        goto L_0x10000490;
      }
    } else {
      // b110 @0x100006d0
      continue;
    }
  }
  while (true) {
L_0x10000800:
    // b129 @0x10000800
    t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t160 = (*(uint8_t*)((uint8_t*)((t159 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t160;
    // b133 @0x10000840
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t159 + 0x1;
    // b135 @0x10000860
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t120 | (t159 + 0x1);
    if (t160 == 0x0) {
      // b137 @0x10000880
      t10 = t160;
      t11 = 0x1b;
      t12 = 0x19;
      goto L_0x10000490;
    } else {
      // b138 @0x10000890
      continue;
    }
  }
  while (true) {
L_0x100002b0:
    // b44 @0x100002b0
    t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t119 = (*(uint8_t*)((uint8_t*)((t118 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t119;
    // b47 @0x100002e0
    if (t119 != 0x0) {
      // b51 @0x10000320
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t99 & 0xff;
      // b61 @0x100003c0
      if ((uint32_t)(t119) != (uint32_t)((t99 & 0xff))) {
        // b65 @0x10000400
        // b71 @0x10000460
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t118 + 0x1;
        // b76 @0x100004b0
        // b81 @0x10000500
        if (((t118 + 0x1) & 0x7) == 0x0) {
          // b85 @0x10000540
          goto L_0x100002c0;
        } else {
          // b86 @0x10000550
          t3 = 0x18;
          t4 = 0x2a0;
          continue;
        }
      }
      // b66 @0x10000410
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
      t5 = t99;
      t3 = 0xa;
      t6 = t99 & 0xffffffff;
      t7 = 0xff;
      _cse69 = t99 & 0xff;
      t8 = _cse69;
      t9 = 0x1b;
      t4 = _cse69;
      goto L_0x10000380;
    } else {
      goto L_0x10000330;
    }
  }
L_0x10000330:
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
  t5 = 0x249;
  t6 = 0x4c;
  t7 = 0x0;
  t8 = 0x187594;
  t9 = 0x7;
L_0x10000380:
  // b57 @0x10000380
  _cse70 = __entry_x25 + 0xf0;
  t123 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t99;
  _cse72 = __entry_x25 + 0xd8;
  t124 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t124;
  _cse74 = __entry_x25 + 0xe8;
  t125 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t125;
  _cse76 = __entry_x25 + 0xf8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t123 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t123 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t123 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t123 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t123 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t123 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t123 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t123 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t123 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t123 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t123 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t123 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t134;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t123;
  t135 = sub_16e25c(__entry_x27, t5, t3, t6, t7, t8, t9, t4);
  _cse77 = t126 + 0x10;
  t136 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %869 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%867)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100006e0:
    // b111 @0x100006e0
    t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b115 @0x10000720
    // b118 @0x10000750
    // b123 @0x100007a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xfefefefe00000000;
    // b127 @0x100007e0
    // b130 @0x10000810
    // b134 @0x10000850
    // b136 @0x10000870
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b139 @0x100008a0
    _cse78 = t158 ^ (((uint64_t)((uint32_t)((t99 & 0xff))) & 0xffffffff) * 0x101010101010101);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~_cse78 & (_cse78 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b140 @0x100008b0
    _cse79 = t158 ^ (((uint64_t)((uint32_t)((t99 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse79 & (_cse79 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b141 @0x100008c0
      // b143 @0x100008e0
      t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t162 = (*(uint64_t*)((uint64_t*)((t161 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t162;
      // b144 @0x100008f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t161 + 0x8;
      // b145 @0x10000900
      // b146 @0x10000910
      // b147 @0x10000920
      // b148 @0x10000930
      // b149 @0x10000940
      // b150 @0x10000950
      // b151 @0x10000960
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808080808080;
      // b152 @0x10000970
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (~t162 & (t162 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b153 @0x10000980
      if (((~t162 & (t162 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
        // b154 @0x10000990
        goto L_0x10000650;
      } else {
        // b155 @0x100009a0
        continue;
      }
    } else {
      // b142 @0x100008d0
      goto L_0x10000650;
    }
  }
  while (true) {
L_0x10000690:
    // b106 @0x10000690
    t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t157 = (*(uint8_t*)((uint8_t*)((t156 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t157;
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t156 + 0x1;
    // b116 @0x10000730
    if (t157 != 0x0) {
      // b119 @0x10000760
      // b124 @0x100007b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t99 & 0xff;
      // b128 @0x100007f0
      if ((uint32_t)(t157) == (uint32_t)((t99 & 0xff))) {
        // b131 @0x10000820
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
        t5 = t99;
        t3 = 0xa;
        t6 = t99 & 0xffffffff;
        t7 = 0xff;
        t8 = t99 & 0xff;
        t9 = 0x1b;
        t4 = 0x1a;
        goto L_0x10000380;
      } else {
        // b132 @0x10000830
        continue;
      }
    } else {
      // b120 @0x10000770
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
      t5 = 0x249;
      t3 = 0x18;
      t6 = 0x5;
      t7 = 0x0;
      t8 = 0x187594;
      t9 = 0x18;
      t4 = 0x173;
      goto L_0x10000380;
    }
  }
}
