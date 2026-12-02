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
  uint64_t t60, t61, t62, t63, t64, t66, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, t130, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40;
  uint64_t _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52;
  uint64_t _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61;
  uint8_t t65, t67, t82, t129, t131;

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
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t25 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t26 == 0x0) {
    // b7 @0x10000060
    t0 = 0x41;
    t1 = t2 = 0x0; /* t1, t2: never set up on this edge */
    t3 = 0x292;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b9 @0x10000080
  t42 = (*(uint64_t*)((uint64_t*)((t25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t42;
  // b10 @0x10000090
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) != 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    if (t42 != 0x0) {
      // b15 @0x100000e0
      // b19 @0x10000120
      t43 = (*(uint64_t*)((uint64_t*)((t42 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t43;
      if (t43 != 0x0) {
        // b21 @0x10000140
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007c50;
        // b24 @0x10000170
        t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        _cse9 = t44 | t26;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
        t45 = sub_16e220(__entry_x27, 0x0, _cse9, t44, _cse9, t43, 0x18, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007c50;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017480;
        // b27 @0x100001a0
        _cse10 = __entry_x25 + 0x70;
        t49 = (*(uint64_t*)((uint64_t*)(_cse10)));
        (*(uint64_t*)((uint64_t*)(_cse10))) = t49 - 0x80;
        t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t49 + 0x8)))) = t50;
        t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t49 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t49 + 0x18)))) = t51;
        t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t49 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t49 + 0x28)))) = t52;
        t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t49 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t49 + 0x38)))) = t53;
        _cse11 = __entry_x25 + 0xc8;
        t54 = (*(uint64_t*)((uint64_t*)(_cse11)));
        _cse12 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t49 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
        (*(uint64_t*)((uint64_t*)((t49 + 0x48)))) = t54;
        _cse13 = __entry_x25 + 0xd8;
        t55 = (*(uint64_t*)((uint64_t*)(_cse13)));
        _cse14 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t49 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
        (*(uint64_t*)((uint64_t*)((t49 + 0x58)))) = t55;
        _cse15 = __entry_x25 + 0xe8;
        t56 = (*(uint64_t*)((uint64_t*)(_cse15)));
        _cse16 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t49 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
        (*(uint64_t*)((uint64_t*)((t49 + 0x68)))) = t56;
        _cse17 = __entry_x25 + 0xf8;
        t57 = (*(uint64_t*)((uint64_t*)(_cse17)));
        _cse18 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t49 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
        (*(uint64_t*)((uint64_t*)((t49 + 0x78)))) = t57;
        t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse11))) = t58;
        t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse13))) = t59;
        t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = t60;
        (*(uint64_t*)((uint64_t*)(_cse18))) = t49;
        (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62007c50;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t61 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b31 @0x100001e0
        t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t62 | t63;
        // b35 @0x10000220
        t65 = (*(uint8_t*)((uint8_t*)((t63 + t62))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t65;
        t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t67 = (*(uint8_t*)((uint8_t*)((t66 + t62))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t67;
        // b41 @0x10000280
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
        // b46 @0x100002d0
        if ((uint32_t)(t67) <= (uint32_t)(t65)) {
          // b48 @0x100002f0
          // b51 @0x10000320
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66 + 0x1;
          // b54 @0x10000350
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t62 | t63) + 0x1;
          // b56 @0x10000370
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
          // b58 @0x10000390
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t62;
          goto L_0x100003c0;
        }
        goto L_0x10000300;
      }
      // b22 @0x10000150
      t4 = t42;
      t3 = 0x1f1;
      goto L_0x10000180;
    }
    // b16 @0x100000f0
    t0 = 0x3c;
    t1 = 0x0;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x1ea;
    goto L_0x10000040;
  }
  // b12 @0x100000b0
  // b14 @0x100000d0
  if (t42 == 0x0) {
    // b18 @0x10000110
    t0 = 0x2f;
    t1 = 0x0;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x1ea;
    goto L_0x10000040;
  }
  // b17 @0x10000100
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t26 + 0x1;
  // b23 @0x10000160
  t3 = 0xe;
L_0x10000190:
  // b26 @0x10000190
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t48 = (*(uint64_t*)((uint64_t*)((t47 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t48;
  if (t48 != 0x0) {
    // b29 @0x100001c0
    // b33 @0x10000200
    if (t48 != t26) {
      // b38 @0x10000250
      // b43 @0x100002a0
      t82 = (*(uint8_t*)((uint8_t*)((t26 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t82;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007f10;
      // b47 @0x100002e0
      t83 = sub_16e220(__entry_x27, 0x40, 0x0, (uint64_t)(t82), t26, 0x12, 0x19, t3);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007f10;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620165d0;
      // b50 @0x10000310
      _cse19 = __entry_x25 + 0x70;
      t84 = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t84 - 0x80;
      t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t84))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t84 + 0x8)))) = t85;
      t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t84 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t84 + 0x18)))) = t86;
      t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t84 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t84 + 0x28)))) = t87;
      t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t84 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t84 + 0x38)))) = t88;
      _cse20 = __entry_x25 + 0xc8;
      t89 = (*(uint64_t*)((uint64_t*)(_cse20)));
      _cse21 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t84 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)((t84 + 0x48)))) = t89;
      _cse22 = __entry_x25 + 0xd8;
      t90 = (*(uint64_t*)((uint64_t*)(_cse22)));
      _cse23 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t84 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)((t84 + 0x58)))) = t90;
      _cse24 = __entry_x25 + 0xe8;
      t91 = (*(uint64_t*)((uint64_t*)(_cse24)));
      _cse25 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t84 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((t84 + 0x68)))) = t91;
      _cse26 = __entry_x25 + 0xf8;
      t92 = (*(uint64_t*)((uint64_t*)(_cse26)));
      _cse27 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t84 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)((t84 + 0x78)))) = t92;
      t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t93;
      t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = t94;
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t95;
      (*(uint64_t*)((uint64_t*)(_cse27))) = t84;
      (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62007f10;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t96 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b53 @0x10000340
      t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b55 @0x10000360
      goto L_0x10000380;
    }
    // b39 @0x10000260
    t4 = 0x17f670;
L_0x10000180:
    // b25 @0x10000180
    t46 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x38))));
    // b28 @0x100001b0
    goto L_0x100001f0;
  }
  // b30 @0x100001d0
  // b34 @0x10000210
  t64 = (*(uint64_t*)((uint64_t*)((t47 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t64;
  // b40 @0x10000270
  if (t64 != 0x0) {
    // b44 @0x100002b0
    t3 = 0x1f1;
    goto L_0x10000190;
  }
  // b45 @0x100002c0
  t0 = 0x13;
  t1 = t47;
  t2 = 0x18;
  goto L_0x10000040;
L_0x10000020:
  // b3 @0x10000020
  t0 = 0x43;
  t1 = t2 = 0x0; /* t1, t2: never set up on this edge */
  t3 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007fd0;
  // b8 @0x10000070
  _cse28 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
  _cse30 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  _cse32 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
  _cse34 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  t40 = sub_16e25c(__entry_x27, 0x18, 0x249, t0, t1, 0x0, t2, t3);
  _cse35 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %175 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%173)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000380:
  // b57 @0x10000380
  if (0x1a > (uint32_t)((t111 - 0x41))) {
    // b60 @0x100003b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t111 + 0x20;
  }
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016620;
  // b62 @0x100003d0
  _cse36 = __entry_x25 + 0xf0;
  t113 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = t111 - 0x41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse38;
  _cse39 = __entry_x25 + 0xd8;
  t114 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = t111 + 0x20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t114;
  _cse41 = __entry_x25 + 0xe8;
  t115 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t115;
  _cse43 = __entry_x25 + 0xf8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse43)));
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
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t113 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t113 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t113 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t113 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t113 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t113 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t113 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t124;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t113;
  t125 = sub_16e25c(__entry_x27, _cse38, _cse40, 0x19, 0x1a0, 0x1a, 0x249, 0x187594);
  _cse44 = t116 + 0x10;
  t126 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %840 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%838)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001f0:
  // b32 @0x100001f0
  if (t46 == 0x0) {
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  }
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008020;
  // b42 @0x10000290
  _cse45 = __entry_x25 + 0xf0;
  t68 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t46;
  _cse47 = __entry_x25 + 0xd8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t69;
  _cse48 = __entry_x25 + 0xe8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t70;
  _cse50 = __entry_x25 + 0xf8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t68 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t68 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t68 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t68 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t68 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t68 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t68 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t68 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t68 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t68 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t68;
  t80 = sub_16e25c(__entry_x27, 0x19, 0x2c1, 0x18, t4, 0x1, 0x0, t3);
  _cse51 = t71 + 0x10;
  t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse51)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse51;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %513 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%511)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000300:
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
  t5 = t62;
  t6 = 0xffffffffffffffff;
  t7 = 0x3;
  t8 = t66 | t62;
  t9 = 0x1b;
  t10 = 0x0;
  t11 = 0xffffffffffffffff;
L_0x10000330:
  // b52 @0x10000330
  _cse52 = __entry_x25 + 0xf0;
  t97 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xc8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t98;
  _cse55 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0xffffffffffffffff;
  _cse56 = __entry_x25 + 0xe8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t99;
  _cse58 = __entry_x25 + 0xf8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t97 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t97 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t97 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t97 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t97 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t97 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t97 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t97 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t97 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t97 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t97 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t97 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t108;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t97;
  t109 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  _cse59 = t100 + 0x10;
  t110 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %710 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%708)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100003c0:
    // b61 @0x100003c0
    _cse60 = __entry_x25 + 0x18;
    t112 = (*(uint64_t*)((uint64_t*)(_cse60)));
    (*(uint64_t*)((uint64_t*)(_cse60))) = t112 & 0xff;
    // b63 @0x100003e0
    _cse61 = __entry_x25 + 0xe8;
    t127 = (*(uint64_t*)((uint64_t*)(_cse61)));
    (*(uint64_t*)((uint64_t*)(_cse61))) = t127 & 0xff;
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t62 | 0x1;
    if ((uint32_t)((t127 & 0xff)) <= (uint32_t)((t112 & 0xff))) {
      // b65 @0x10000400
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t62;
      // b68 @0x10000430
      if ((uint32_t)((t127 & 0xff)) != 0x0) {
        // b69 @0x10000440
        // b71 @0x10000460
        t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        t129 = (*(uint8_t*)((uint8_t*)((t128 + t62))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t129;
        t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t131 = (*(uint8_t*)((uint8_t*)((t130 + t62))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t131;
        // b72 @0x10000470
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t130 + 0x1;
        // b73 @0x10000480
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t128 + 0x1;
        // b74 @0x10000490
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
        if ((uint32_t)(t129) < (uint32_t)(t131)) {
          // b75 @0x100004a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
          t5 = 0x3;
          t6 = t129;
          t7 = 0x1d;
          t8 = 0x0;
          t9 = 0x249;
          t10 = 0x0;
          t11 = 0xffffffffffffffff;
          goto L_0x10000330;
        } else {
          // b76 @0x100004b0
          continue;
        }
      }
      // b70 @0x10000450
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
      t5 = 0x249;
      t6 = 0x0;
      t7 = 0x9;
      t8 = 0x0;
      t9 = 0x187594;
      t10 = t62;
      t11 = 0x1;
      goto L_0x10000330;
    } else {
      // b66 @0x10000410
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
      t5 = t112 & 0xff;
      t6 = 0xd;
      t7 = t127 & 0xff;
      t8 = 0x18;
      t9 = 0x0;
      t10 = t62;
      t11 = 0x1;
      goto L_0x10000330;
    }
  }
}
