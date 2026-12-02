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
  uint64_t t0, t1, t2, t3, t4, t7, t8, t9, t10, t11, t12, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111;
  uint64_t t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123;
  uint64_t t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t136;
  uint64_t t137, t138, t139, t140, t141, t142, t143, t144, t145, t146, t147, t148;
  uint64_t t149, t150, t151, t152, t153, t155, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse29, _cse28;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint64_t _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint16_t* t5, t6;
  uint32_t t38, t73;
  uint8_t t135, t154, t156;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t20 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t20 - 0xc0;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x8)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x18)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x28)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x38)))) = t24;
  _cse1 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x48)))) = t25;
  _cse3 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x58)))) = t26;
  _cse5 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x68)))) = t27;
  _cse7 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t31;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t33;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008550;
  // b2 @0x10000010
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t33, 0x179d00);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008570;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008570;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_161474(__entry_x28, __entry_x27, 0x2e, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t35 != 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008580;
  // b6 @0x10000050
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e2dc(__entry_x26, __entry_x27, 0x67a8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62008570);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t37;
  // b7 @0x10000060
  t38 = (*(uint32_t*)((uint32_t*)((t37 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  // b9 @0x10000080
  if (0x1 > (int32_t)(t38)) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008950;
    t0 = 0x1b;
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = 0x1;
    t3 = t4 = 0x0; /* t3, t4: never set up on this edge */
L_0x100000c0:
    // b13 @0x100000c0
    t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, t0, t1, t2, t3, t4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008970;
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008970;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t43 = sub_161474(__entry_x28, __entry_x27, 0x2f, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t43 == 0x0) {
      goto L_0x10000100;
    } else {
      t5 = t43;
      goto L_0x10000110;
    }
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620085f0;
  // b14 @0x100000d0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e2dc(__entry_x26, __entry_x27, 0x67b0, 0x1b, /*undef*/0x0, 0x0, 0x206, 0x180ec0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t41 | t42;
  // b16 @0x100000f0
  // b19 @0x10000120
  t45 = (*(uint64_t*)((uint64_t*)((t40 + t41))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t45;
  // b21 @0x10000140
  t61 = (*(uint64_t*)((uint64_t*)((t45 + t42))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t61;
  // b22 @0x10000150
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t62 != 0x0) {
    // b23 @0x10000160
    // b25 @0x10000180
    t63 = (*(uint64_t*)((uint64_t*)((t61 + t41))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t63;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620086d0;
    // b27 @0x100001a0
    _cse9 = t41 | t62;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620086d0;
    t65 = sub_161474(__entry_x28, __entry_x27, 0x23, 0x0, t41, t63, 0x6, _cse9);
    if (t65 != 0x0) {
      t6 = t65;
      goto L_0x100001d0;
    }
    goto L_0x100001c0;
  }
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008710;
  // b26 @0x10000190
  t64 = sub_16e2dc(__entry_x26, __entry_x27, 0x67a0, 0x7, 0x0, 0x19, 0x6, 0x1d);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t64;
  // b28 @0x100001b0
  t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t64 + t66)))) = t67;
  // b31 @0x100001e0
  t69 = (*(uint64_t*)((uint64_t*)((t67 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t69;
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t66;
  // b36 @0x10000230
  if (t69 != 0x0) {
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008950;
    t0 = 0x2a0;
    t1 = 0x1f;
    t2 = 0x0;
    t3 = t67;
    t4 = 0x0;
    goto L_0x100000c0;
  }
  // b39 @0x10000260
  // b43 @0x100002a0
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = (uint32_t)(t66);
  // b46 @0x100002d0
  t79 = (*(uint64_t*)((uint64_t*)((t67 + t66))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620087a0;
  // b49 @0x10000300
  t80 = sub_16e220(__entry_x27, t66, 0x8, 0x2a0, t66, t79, t67, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620087a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007290;
L_0x10000340:
  // b53 @0x10000340
  _cse10 = __entry_x25 + 0x70;
  t81 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t81 - 0xb0;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t81 + 0x8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t81 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t81 + 0x18)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t81 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t81 + 0x28)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t81 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t81 + 0x38)))) = t85;
  _cse11 = __entry_x25 + 0xc8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t81 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t81 + 0x48)))) = t86;
  _cse13 = __entry_x25 + 0xd8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t81 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t81 + 0x58)))) = t87;
  _cse15 = __entry_x25 + 0xe8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t81 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t81 + 0x68)))) = t88;
  _cse17 = __entry_x25 + 0xf8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t81 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t81 + 0x78)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t92;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t81;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620087a0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t93 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b58 @0x10000390
  t96 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse19 = __entry_x25 + 0xc0;
  t97 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96 | t97;
  (*(uint64_t*)((uint64_t*)(_cse19))) = 0x0;
  // b62 @0x100003d0
  if ((t96 | t97) == 0x0) {
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007640;
    // b71 @0x10000460
    _cse20 = __entry_x25 + 0xf0;
    t104 = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    _cse21 = t96 | t97;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse21;
    _cse22 = __entry_x25 + 0xd8;
    t105 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t105;
    _cse24 = __entry_x25 + 0xe8;
    t106 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t106;
    _cse26 = __entry_x25 + 0xf8;
    t107 = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t107;
    t108 = (*(uint64_t*)((uint64_t*)((t104 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t104)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t108;
    t109 = (*(uint64_t*)((uint64_t*)((t104 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t109;
    t110 = (*(uint64_t*)((uint64_t*)((t104 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t110;
    t111 = (*(uint64_t*)((uint64_t*)((t104 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t111;
    t112 = (*(uint64_t*)((uint64_t*)((t104 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t112;
    t113 = (*(uint64_t*)((uint64_t*)((t104 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t104 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t113;
    t114 = (*(uint64_t*)((uint64_t*)((t104 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t104 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t114;
    t115 = (*(uint64_t*)((uint64_t*)((t104 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t104 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t115;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t104;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t116 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x38, 0x292, 0x19, _cse21, t97);
    _cse27 = t107 + 0x10;
    t117 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %726 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%724)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b65 @0x10000400
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620072e0;
  // b70 @0x10000450
  _cse29 = t96 | t97;
  _cse28 = t96 | _cse29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
  t103 = sub_16e220(__entry_x27, 0x0, _cse28, t96, _cse28, 0x19, _cse29, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620072e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
  // b73 @0x10000480
  _cse30 = __entry_x25 + 0x70;
  t119 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t119 - 0x80;
  t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t119))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x8)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x18)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x28)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x38)))) = t123;
  _cse31 = __entry_x25 + 0xc8;
  t124 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t119 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t119 + 0x48)))) = t124;
  _cse33 = __entry_x25 + 0xd8;
  t125 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t119 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t119 + 0x58)))) = t125;
  _cse35 = __entry_x25 + 0xe8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t119 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t119 + 0x68)))) = t126;
  _cse37 = __entry_x25 + 0xf8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t119 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t119 + 0x78)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t130;
  (*(uint64_t*)((uint64_t*)(_cse38))) = t119;
  (*(uint64_t*)((uint64_t*)(_cse37))) = 0x620072e0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t131 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b75 @0x100004a0
  t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b76 @0x100004b0
  t134 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t134 | t133;
  if ((t133 & 0x7) != 0x0) {
    // b77 @0x100004c0
    // b79 @0x100004e0
    t135 = (*(uint8_t*)((uint8_t*)((t133 + t134))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t135;
    // b81 @0x10000500
    // b83 @0x10000520
    if (t135 != 0x0) {
      // b85 @0x10000540
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t133 + 0x1;
      // b91 @0x100005a0
      goto L_0x100005d0;
    }
    goto L_0x10000550;
  }
  // b78 @0x100004d0
L_0x100004f0:
  // b80 @0x100004f0
  _cse39 = (__entry_x25 + 0xc8);
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)(_cse39))) - 0x8;
  goto L_0x10000510;
L_0x10000040:
  // b5 @0x10000040
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t35;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %107 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%105)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001c0:
    // b29 @0x100001c0
    // b32 @0x100001f0
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if ((uint32_t)(t70) == 0x0) {
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008710;
      t7 = t70;
      t8 = 0x8;
      t9 = 0x0; /* t9: never set up on this edge */
      t10 = 0x17a1f4;
      t11 = 0x0; /* t11: never set up on this edge */
      goto L_0x10000240;
    } else {
      // b35 @0x10000220
      // b38 @0x10000250
      t72 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t73 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t72))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)(t73));
      // b42 @0x10000290
      _cse40 = __entry_x25 + 0xe8;
      t76 = (*(uint64_t*)((uint64_t*)(_cse40)));
      (*(uint64_t*)((uint64_t*)(_cse40))) = t76 + 0x1;
      // b45 @0x100002c0
      _cse41 = __entry_x25 + 0xd8;
      t78 = (*(uint64_t*)((uint64_t*)(_cse41)));
      (*(uint64_t*)((uint64_t*)(_cse41))) = t78 + 0x8;
      // b48 @0x100002f0
      if ((int64_t)((t76 + 0x1)) < (int64_t)((int64_t)((int32_t)(t73)))) {
        // b51 @0x10000320
        // b56 @0x10000370
        t94 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t72))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t94;
        // b60 @0x100003b0
        t98 = (*(uint64_t*)((uint64_t*)((t94 + (t78 + 0x8)))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t98;
        // b64 @0x100003f0
        t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        if (t101 != 0x0) {
          // b68 @0x10000430
          // b72 @0x10000470
          t118 = (*(uint64_t*)((uint64_t*)((t98 + t72))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t118;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620086d0;
          // b74 @0x10000490
          _cse42 = t72 | t101;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse42;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620086d0;
          t132 = sub_161474(__entry_x28, __entry_x27, 0x23, 0x0, t72, t118, t76 + 0x1, _cse42);
          if (t132 == 0x0) {
            continue;
          } else {
            t6 = t132;
            goto L_0x100001d0;
          }
        }
        // b69 @0x10000440
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008710;
        t7 = 0x7;
        t8 = 0x1f9;
        t9 = 0x19;
        t10 = t76 + 0x1;
        t11 = 0x295;
L_0x10000240:
        // b37 @0x10000240
        t71 = sub_16e2dc(__entry_x26, __entry_x27, 0x67a0, t7, t8, t9, t10, t11);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t71;
        // b41 @0x10000280
        t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t71 + t74)))) = t75;
        // b44 @0x100002b0
        t77 = (*(uint64_t*)((uint64_t*)((t75 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t77;
        // b47 @0x100002e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t74;
        // b50 @0x10000310
        if (t77 == 0x0) {
          // b54 @0x10000350
          // b59 @0x100003a0
          (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = (uint32_t)(t74);
          // b63 @0x100003e0
          t100 = (*(uint64_t*)((uint64_t*)((t75 + t74))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t100;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620087a0;
          // b67 @0x10000420
          t102 = sub_16e220(__entry_x27, t74, 0x8, 0x2a0, t74, t100, t75, 0x0);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620087a0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007290;
          goto L_0x10000340;
        } else {
          // b55 @0x10000360
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008950;
          t12 = 0x2a0;
          t13 = 0x1f;
          t14 = 0x0;
          t15 = t75;
          t16 = 0x0;
          goto L_0x10000380;
        }
      } else {
        // b52 @0x10000330
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008950;
        t12 = t78;
        t13 = 0x8;
        t14 = t78 + 0x8;
        t15 = t76 + 0x1;
        t16 = 0x295;
L_0x10000380:
        // b57 @0x10000380
        t95 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, t12, t13, t14, t15, t16);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t95;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008970;
        // b61 @0x100003c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008970;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t99 = sub_161474(__entry_x28, __entry_x27, 0x2f, /*undef*/0x0, /*undef*/0x0, 0x11);
        if (t99 == 0x0) {
          goto L_0x10000100;
        } else {
          t5 = t99;
          goto L_0x10000110;
        }
      }
    }
  }
L_0x100001d0:
  // b30 @0x100001d0
  t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t6))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t6;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %343 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%341)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
  // b18 @0x10000110
  t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t5))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t5;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %176 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%174)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008980;
  // b20 @0x10000130
  _cse43 = __entry_x25 + 0xf0;
  t46 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xc8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t47;
  _cse46 = __entry_x25 + 0xd8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t48;
  _cse48 = __entry_x25 + 0xe8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t49;
  _cse50 = __entry_x25 + 0xf8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t46 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t46 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t46 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t46 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t46 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t46 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t46 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t46 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t46 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t46 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t46 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t46 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t46;
  /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t59 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62008970);
  _cse51 = t50 + 0x10;
  t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse51)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse51;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %271 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%269)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000550:
  // b86 @0x10000550
  t17 = 0x285;
  t18 = 0x0;
  t19 = 0x17b1b0;
L_0x10000580:
  // b89 @0x10000580
  t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620170f0;
  // b92 @0x100005b0
  _cse52 = __entry_x25 + 0xf0;
  t139 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = t138 - t133;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse53;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t138;
  _cse54 = __entry_x25 + 0xd8;
  t140 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t140;
  _cse56 = __entry_x25 + 0xe8;
  t141 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t141;
  _cse58 = __entry_x25 + 0xf8;
  t142 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t142;
  t143 = (*(uint64_t*)((uint64_t*)((t139 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t139)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((t139 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t139 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t139 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t139 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((t139 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t139 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((t139 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t139 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t139 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t139 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((t139 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t139 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t139 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t139 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t150;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t139;
  t151 = sub_16e25c(__entry_x27, t17, 0x19, 0x18, t18, t19, 0x187594, _cse53);
  _cse59 = t142 + 0x10;
  t152 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1023 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1021)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100005d0:
    // b94 @0x100005d0
    t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b96 @0x100005f0
    if ((t153 & 0x7) == 0x0) {
      // b98 @0x10000610
      goto L_0x100004f0;
    } else {
      // b99 @0x10000620
      // b101 @0x10000640
      t154 = (*(uint8_t*)((uint8_t*)((t153 + t134))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t154;
      // b103 @0x10000660
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t153 + 0x1;
      // b105 @0x10000680
      if (t154 != 0x0) {
        // b107 @0x100006a0
        continue;
      } else {
        // b108 @0x100006b0
        // b111 @0x100006e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t153;
        t17 = 0x0;
        t18 = 0xffffffffffffffff;
        t19 = t153;
        goto L_0x10000580;
      }
    }
  }
  while (true) {
L_0x10000510:
    // b82 @0x10000510
    t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t137 = (*(uint64_t*)((uint64_t*)((t136 + 0x8))));
    // b84 @0x10000530
    // b87 @0x10000560
    // b90 @0x10000590
    // b93 @0x100005c0
    // b95 @0x100005e0
    // b97 @0x10000600
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b102 @0x10000650
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t137 & (t137 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b104 @0x10000670
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t136 + 0x8;
    // b106 @0x10000690
    if (((~t137 & (t137 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b109 @0x100006c0
      // b112 @0x100006f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t137 & 0xff;
      // b113 @0x10000700
      if ((uint32_t)((t137 & 0xff)) != 0x0) {
        // b114 @0x10000710
        // b116 @0x10000730
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t134 | (t136 + 0x8);
        goto L_0x10000750;
      } else {
        // b115 @0x10000720
        t17 = 0xe;
        t18 = 0x0;
        t19 = 0x18ac04;
        goto L_0x10000580;
      }
    } else {
      // b110 @0x100006d0
      continue;
    }
  }
  while (true) {
L_0x10000750:
    // b118 @0x10000750
    t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t156 = (*(uint8_t*)((uint8_t*)((t155 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t156;
    // b119 @0x10000760
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t155 + 0x1;
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t134 | (t155 + 0x1);
    if (t156 == 0x0) {
      // b121 @0x10000780
      t17 = t156;
      t18 = 0x1b;
      t19 = 0x19;
      goto L_0x10000580;
    } else {
      // b122 @0x10000790
      continue;
    }
  }
}
