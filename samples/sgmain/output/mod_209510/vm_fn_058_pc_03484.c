#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t82, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134;
  uint64_t t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t146, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48;
  uint64_t _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60;
  uint64_t _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70;
  uint8_t t81, t83, t98, t145, t147;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xb0;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x8)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x18)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x28)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x38)))) = t16;
  _cse1 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x48)))) = t17;
  _cse3 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x58)))) = t18;
  _cse5 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x68)))) = t19;
  _cse7 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25 | t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200da10;
  // b3 @0x10000020
  t27 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0xa, 0x0, t25, t26);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200da10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007b80;
  // b4 @0x10000030
  _cse9 = __entry_x25 + 0x70;
  t28 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t28 - 0xb0;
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
  _cse10 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x48)))) = t33;
  _cse12 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x58)))) = t34;
  _cse14 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x68)))) = t35;
  _cse16 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6200da10;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b5 @0x10000040
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t41 == 0x0) {
    goto L_0x10000060;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t42 == 0x0) {
    // b11 @0x100000a0
    t0 = 0x41;
    t1 = t2 = 0x0; /* t1, t2: never set up on this edge */
    t3 = 0x292;
    goto L_0x10000080;
  }
  // b10 @0x10000090
  // b13 @0x100000c0
  t58 = (*(uint64_t*)((uint64_t*)((t41 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t58;
  // b14 @0x100000d0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) != 0x0) {
    // b15 @0x100000e0
    // b17 @0x10000100
    if (t58 != 0x0) {
      // b19 @0x10000120
      // b23 @0x10000160
      t59 = (*(uint64_t*)((uint64_t*)((t58 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t59;
      if (t59 != 0x0) {
        // b25 @0x10000180
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007c50;
        // b28 @0x100001b0
        t60 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        _cse18 = t60 | t42;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
        t61 = sub_16e220(__entry_x27, 0x0, _cse18, t60, _cse18, t59, 0x18, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007c50;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017480;
        // b31 @0x100001e0
        _cse19 = __entry_x25 + 0x70;
        t65 = (*(uint64_t*)((uint64_t*)(_cse19)));
        (*(uint64_t*)((uint64_t*)(_cse19))) = t65 - 0x80;
        t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t65 + 0x8)))) = t66;
        t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t65 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t65 + 0x18)))) = t67;
        t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t65 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t65 + 0x28)))) = t68;
        t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t65 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t65 + 0x38)))) = t69;
        _cse20 = __entry_x25 + 0xc8;
        t70 = (*(uint64_t*)((uint64_t*)(_cse20)));
        _cse21 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t65 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
        (*(uint64_t*)((uint64_t*)((t65 + 0x48)))) = t70;
        _cse22 = __entry_x25 + 0xd8;
        t71 = (*(uint64_t*)((uint64_t*)(_cse22)));
        _cse23 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t65 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
        (*(uint64_t*)((uint64_t*)((t65 + 0x58)))) = t71;
        _cse24 = __entry_x25 + 0xe8;
        t72 = (*(uint64_t*)((uint64_t*)(_cse24)));
        _cse25 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t65 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
        (*(uint64_t*)((uint64_t*)((t65 + 0x68)))) = t72;
        _cse26 = __entry_x25 + 0xf8;
        t73 = (*(uint64_t*)((uint64_t*)(_cse26)));
        _cse27 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t65 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
        (*(uint64_t*)((uint64_t*)((t65 + 0x78)))) = t73;
        t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse20))) = t74;
        t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse22))) = t75;
        t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse24))) = t76;
        (*(uint64_t*)((uint64_t*)(_cse27))) = t65;
        (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62007c50;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t77 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b35 @0x10000220
        t78 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t78 | t79;
        // b39 @0x10000260
        t81 = (*(uint8_t*)((uint8_t*)((t79 + t78))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t81;
        t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t83 = (*(uint8_t*)((uint8_t*)((t82 + t78))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t83;
        // b45 @0x100002c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
        // b50 @0x10000310
        if ((uint32_t)(t83) <= (uint32_t)(t81)) {
          // b52 @0x10000330
          // b55 @0x10000360
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t82 + 0x1;
          // b58 @0x10000390
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t78 | t79) + 0x1;
          // b60 @0x100003b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
          // b62 @0x100003d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t78;
          goto L_0x10000400;
        }
        goto L_0x10000340;
      }
      // b26 @0x10000190
      t4 = t58;
      t3 = 0x1f1;
      goto L_0x100001c0;
    }
    // b20 @0x10000130
    t0 = 0x3c;
    t1 = 0x0;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x1ea;
    goto L_0x10000080;
  }
  // b16 @0x100000f0
  // b18 @0x10000110
  if (t58 == 0x0) {
    // b22 @0x10000150
    t0 = 0x2f;
    t1 = 0x0;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x1ea;
    goto L_0x10000080;
  }
  // b21 @0x10000140
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t42 + 0x1;
  // b27 @0x100001a0
  t3 = 0xe;
L_0x100001d0:
  // b30 @0x100001d0
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t64 = (*(uint64_t*)((uint64_t*)((t63 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t64;
  if (t64 != 0x0) {
    // b33 @0x10000200
    // b37 @0x10000240
    if (t64 != t42) {
      // b42 @0x10000290
      // b47 @0x100002e0
      t98 = (*(uint8_t*)((uint8_t*)((t42 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t98;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007f10;
      // b51 @0x10000320
      t99 = sub_16e220(__entry_x27, 0x40, 0x0, (uint64_t)(t98), t42, 0x12, 0x19, t3);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007f10;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620165d0;
      // b54 @0x10000350
      _cse28 = __entry_x25 + 0x70;
      t100 = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t100 - 0x80;
      t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t100))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t100 + 0x8)))) = t101;
      t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t100 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t100 + 0x18)))) = t102;
      t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t100 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t100 + 0x28)))) = t103;
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t100 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t100 + 0x38)))) = t104;
      _cse29 = __entry_x25 + 0xc8;
      t105 = (*(uint64_t*)((uint64_t*)(_cse29)));
      _cse30 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t100 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)((t100 + 0x48)))) = t105;
      _cse31 = __entry_x25 + 0xd8;
      t106 = (*(uint64_t*)((uint64_t*)(_cse31)));
      _cse32 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t100 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)((t100 + 0x58)))) = t106;
      _cse33 = __entry_x25 + 0xe8;
      t107 = (*(uint64_t*)((uint64_t*)(_cse33)));
      _cse34 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t100 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)((t100 + 0x68)))) = t107;
      _cse35 = __entry_x25 + 0xf8;
      t108 = (*(uint64_t*)((uint64_t*)(_cse35)));
      _cse36 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t100 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
      (*(uint64_t*)((uint64_t*)((t100 + 0x78)))) = t108;
      t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t109;
      t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t110;
      t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = t111;
      (*(uint64_t*)((uint64_t*)(_cse36))) = t100;
      (*(uint64_t*)((uint64_t*)(_cse35))) = 0x62007f10;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t112 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b57 @0x10000380
      t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b59 @0x100003a0
      goto L_0x100003c0;
    }
    // b43 @0x100002a0
    t4 = 0x17f670;
L_0x100001c0:
    // b29 @0x100001c0
    t62 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x38))));
    // b32 @0x100001f0
    goto L_0x10000230;
  }
  // b34 @0x10000210
  // b38 @0x10000250
  t80 = (*(uint64_t*)((uint64_t*)((t63 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t80;
  // b44 @0x100002b0
  if (t80 != 0x0) {
    // b48 @0x100002f0
    t3 = 0x1f1;
    goto L_0x100001d0;
  }
  // b49 @0x10000300
  t0 = 0x13;
  t1 = t63;
  t2 = 0x18;
  goto L_0x10000080;
L_0x10000060:
  // b7 @0x10000060
  t0 = 0x43;
  t1 = t2 = 0x0; /* t1, t2: never set up on this edge */
  t3 = 0x181aa8;
L_0x10000080:
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007fd0;
  // b12 @0x100000b0
  _cse37 = __entry_x25 + 0xf0;
  t43 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xc8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t44;
  _cse39 = __entry_x25 + 0xd8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t45;
  _cse41 = __entry_x25 + 0xe8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t46;
  _cse43 = __entry_x25 + 0xf8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t43 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t43 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t43 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t43 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t43 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t43 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t43 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t43 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t43 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t43 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t43 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t43;
  t56 = sub_16e25c(__entry_x27, 0x18, 0x249, t0, t1, 0x0, t2, t3);
  _cse44 = t47 + 0x10;
  t57 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %299 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%297)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003c0:
  // b61 @0x100003c0
  if (0x1a > (uint32_t)((t127 - 0x41))) {
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t127 + 0x20;
  }
  // b63 @0x100003e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016620;
  // b66 @0x10000410
  _cse45 = __entry_x25 + 0xf0;
  t129 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = t127 - 0x41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse47;
  _cse48 = __entry_x25 + 0xd8;
  t130 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = t127 + 0x20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t130;
  _cse50 = __entry_x25 + 0xe8;
  t131 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t131;
  _cse52 = __entry_x25 + 0xf8;
  t132 = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t129 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t129)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t129 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t129 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t129 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t129 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t129 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t129 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t129 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t129 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t129 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t129 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t140;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t129;
  t141 = sub_16e25c(__entry_x27, _cse47, _cse49, 0x19, 0x1a0, 0x1a, 0x249, 0x187594);
  _cse53 = t132 + 0x10;
  t142 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %964 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%962)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000230:
  // b36 @0x10000230
  if (t62 == 0x0) {
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  }
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008020;
  // b46 @0x100002d0
  _cse54 = __entry_x25 + 0xf0;
  t84 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t62;
  _cse56 = __entry_x25 + 0xd8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t85;
  _cse57 = __entry_x25 + 0xe8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t86;
  _cse59 = __entry_x25 + 0xf8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t84 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t84 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t84 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t84 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t84 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t84 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t84 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t84 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t84 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t84 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t84 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t95;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t84;
  t96 = sub_16e25c(__entry_x27, 0x19, 0x2c1, 0x18, t4, 0x1, 0x0, t3);
  _cse60 = t87 + 0x10;
  t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse60)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse60;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %637 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%635)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000340:
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
  t5 = t78;
  t6 = 0xffffffffffffffff;
  t7 = 0x3;
  t8 = t82 | t78;
  t9 = 0x1b;
  t10 = 0x0;
  t11 = 0xffffffffffffffff;
L_0x10000370:
  // b56 @0x10000370
  _cse61 = __entry_x25 + 0xf0;
  t113 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xc8;
  t114 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t114;
  _cse64 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0xffffffffffffffff;
  _cse65 = __entry_x25 + 0xe8;
  t115 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t115;
  _cse67 = __entry_x25 + 0xf8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t113 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t113)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t113 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t113 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t113 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t113 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t113 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t113 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t113 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t113 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t113 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t113 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t113 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t113 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t113 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t113 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t124;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t113;
  t125 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  _cse68 = t116 + 0x10;
  t126 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %834 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%832)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000400:
    // b65 @0x10000400
    _cse69 = __entry_x25 + 0x18;
    t128 = (*(uint64_t*)((uint64_t*)(_cse69)));
    (*(uint64_t*)((uint64_t*)(_cse69))) = t128 & 0xff;
    // b67 @0x10000420
    _cse70 = __entry_x25 + 0xe8;
    t143 = (*(uint64_t*)((uint64_t*)(_cse70)));
    (*(uint64_t*)((uint64_t*)(_cse70))) = t143 & 0xff;
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t78 | 0x1;
    if ((uint32_t)((t143 & 0xff)) <= (uint32_t)((t128 & 0xff))) {
      // b69 @0x10000440
      // b71 @0x10000460
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t78;
      // b72 @0x10000470
      if ((uint32_t)((t143 & 0xff)) != 0x0) {
        // b73 @0x10000480
        // b75 @0x100004a0
        t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        t145 = (*(uint8_t*)((uint8_t*)((t144 + t78))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t145;
        t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t147 = (*(uint8_t*)((uint8_t*)((t146 + t78))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t147;
        // b76 @0x100004b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t146 + 0x1;
        // b77 @0x100004c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t144 + 0x1;
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
        if ((uint32_t)(t145) < (uint32_t)(t147)) {
          // b79 @0x100004e0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
          t5 = 0x3;
          t6 = t145;
          t7 = 0x1d;
          t8 = 0x0;
          t9 = 0x249;
          t10 = 0x0;
          t11 = 0xffffffffffffffff;
          goto L_0x10000370;
        } else {
          // b80 @0x100004f0
          continue;
        }
      }
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
      t5 = 0x249;
      t6 = 0x0;
      t7 = 0x9;
      t8 = 0x0;
      t9 = 0x187594;
      t10 = t78;
      t11 = 0x1;
      goto L_0x10000370;
    } else {
      // b70 @0x10000450
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
      t5 = t128 & 0xff;
      t6 = 0xd;
      t7 = t143 & 0xff;
      t8 = 0x18;
      t9 = 0x0;
      t10 = t78;
      t11 = 0x1;
      goto L_0x10000370;
    }
  }
}
