#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t23, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t33, t34, t38, t39, t40, t41, t42, t43;
  uint64_t t44, t45, t46, t47, t48, t49, t50, t51, t52, t53, t54, t55;
  uint64_t t56, t57, t58, t59, t60, t61, t62, t63, t64, t65, t66, t67;
  uint64_t t68, t69, t70, t71, t72, t73, t74, t75, t76, t77, t78, t79;
  uint64_t t80, t81, t82, t84, t85, t86, t87, t88, t89, t90, t91, t92;
  uint64_t t93, t94, t95, t96, t97, t98, t99, t100, t101, t102, t103, t104;
  uint64_t t105, t106, t107, t108, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint16_t* t1, t2;
  uint32_t t22, t31, t83;
  uint8_t t32, t35, t36, t37;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0x100;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t5))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x8)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x18)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x28)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x38)))) = t9;
  _cse1 = __entry_x25 + 0xc8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x48)))) = t10;
  _cse3 = __entry_x25 + 0xd8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x58)))) = t11;
  _cse5 = __entry_x25 + 0xe8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x68)))) = t12;
  _cse7 = __entry_x25 + 0xf8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x78)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t5;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff00);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t18 - 0x4)))) = (uint32_t)(t19);
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t20 == 0x0) {
    // b3 @0x10000020
    // b5 @0x10000040
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    // b7 @0x10000060
    (*(uint32_t*)((uint32_t*)((t18 - 0x4)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t19;
    // b9 @0x10000080
    t0 = 0xe;
    goto L_0x100000b0;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t21 = (*(uint64_t*)((uint64_t*)((t20 + t19))));
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  if (t21 == 0x0) {
    // b11 @0x100000a0
L_0x100000d0:
    // b14 @0x100000d0
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    // b22 @0x10000150
    (*(uint32_t*)((uint32_t*)((t18 - 0x4)))) = 0x2;
    t0 = 0xfffffffffffffffc;
L_0x100000b0:
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t19;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204db60;
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204db60;
    t23 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t19, t0, 0x0, t19);
    if (t23 == 0x0) {
      goto L_0x10000110;
    } else {
      t1 = t23;
      goto L_0x10000120;
    }
  }
  // b10 @0x10000090
  // b13 @0x100000c0
  t22 = (*(uint32_t*)((uint32_t*)((t21 + 0x8))));
  // b16 @0x100000f0
  if (t22 > 0x3) {
    // b21 @0x10000140
    // b24 @0x10000170
    t28 = (*(uint64_t*)((uint64_t*)((t21 + t19))));
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t28 + 0x4;
    // b29 @0x100001c0
    t32 = (*(uint8_t*)((uint8_t*)((t28 + 0x1))));
    // b31 @0x100001e0
    t35 = (*(uint8_t*)((uint8_t*)((t28 + t19))));
    // b33 @0x10000200
    t36 = (*(uint8_t*)((uint8_t*)((t28 + 0x3))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t36;
    // b36 @0x10000230
    t37 = (*(uint8_t*)((uint8_t*)((t28 + 0x2))));
    // b39 @0x10000260
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(t32) << 0x8) | (uint64_t)(t35);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t36) << 0x8;
    // b43 @0x100002a0
    _cse9 = (((uint64_t)(t36) << 0x8) | (uint64_t)(t37)) << 0x10;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = _cse9;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9 | (((uint64_t)(t32) << 0x8) | (uint64_t)(t35));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204df00;
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204df00;
    t53 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x9, 0x18c870, ((uint64_t)(t32) << 0x8) | (uint64_t)(t35), 0x1a, (((uint64_t)(t36) << 0x8) | (uint64_t)(t37)) << 0x10);
    if (t53 != 0x0) {
      // b49 @0x10000300
      t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t53)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t53;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %532 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%530)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b48 @0x100002f0
    // b51 @0x10000320
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t56 == 0x0) {
      // b53 @0x10000340
      // b56 @0x10000370
      // b59 @0x100003a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
      // b63 @0x100003e0
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = 0x3;
      // b67 @0x10000420
      t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t66;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204db60;
      // b71 @0x10000460
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t66;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204db60;
      t68 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t66, 0xfffffffffffffffc, 0x0, t66);
      if (t68 != 0x0) {
        t1 = t68;
        goto L_0x10000120;
      }
      goto L_0x10000110;
    }
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204df50;
    // b57 @0x10000380
    t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse10 = t59 | t56;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse10;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204df50;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t60 = sub_161474(__entry_x28, __entry_x27, 0x23, 0x0, t59, /*undef*/0x0, 0x6204df00, _cse10);
    if (t60 != 0x0) {
      // b61 @0x100003c0
      t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t60)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t60;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %627 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%625)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b60 @0x100003b0
    // b64 @0x100003f0
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t64 != 0x0) {
      // b69 @0x10000440
      // b73 @0x10000480
      t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t69 | t64;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t64 + t69))));
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint32_t*)((uint32_t*)(((t69 | t64) + 0x8))));
      // b79 @0x100004e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e010;
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204e010;
      t75 = sub_161474(__entry_x28, __entry_x27, 0x29, 0xa, 0x11, 0x18c870, 0x48, 0x9);
      if (t75 != 0x0) {
        // b87 @0x10000560
        t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t75)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t75;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %818 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%816)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b86 @0x10000550
      // b90 @0x10000590
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) != 0x0) {
        // b94 @0x100005d0
        // b98 @0x10000610
        t83 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t83;
        // b102 @0x10000650
        if (t83 != 0x0) {
          // b106 @0x10000690
          goto L_0x10000620;
        }
        // b107 @0x100006a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204db60;
        t3 = 0x18f2dc;
        t4 = 0xe8;
        goto L_0x100006f0;
      }
      // b95 @0x100005e0
L_0x10000620:
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x5;
      // b103 @0x10000660
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = 0x5;
      // b108 @0x100006b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204db60;
      t3 = 0xfffffffffffffffc;
      t4 = 0xffffffffffffffad;
L_0x100006f0:
      // b112 @0x100006f0
      t89 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      _cse11 = t89 | t90;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse11;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204db60;
      t91 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t89, t3, t4, _cse11);
      if (t91 == 0x0) {
        goto L_0x10000110;
      } else {
        t1 = t91;
        goto L_0x10000120;
      }
    }
    // b68 @0x10000430
    // b72 @0x10000470
    // b75 @0x100004a0
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = 0x4;
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204db60;
    // b82 @0x10000510
    t72 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse12 = t72 | t73;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse12;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204db60;
    t74 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t72, 0xfffffffffffffffc, 0x1a, _cse12);
    if (t74 != 0x0) {
      t1 = t74;
      goto L_0x10000120;
    }
    goto L_0x10000110;
  }
  // b20 @0x10000130
  goto L_0x100000d0;
L_0x10000120:
  // b19 @0x10000120
  t24 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t1))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t1;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %200 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%198)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204db80;
  // b23 @0x10000160
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  _cse13 = t25 | t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204db80;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t25, /*undef*/0x0, 0x223, _cse13);
  if (t27 != 0x0) {
    // b26 @0x10000190
    t29 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t27)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t27;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %249 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%247)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b25 @0x10000180
  // b28 @0x100001b0
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t31 = (*(uint32_t*)((uint32_t*)((t30 - 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t31;
  // b30 @0x100001d0
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t34 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t33 + t34)))) = t31;
  // b32 @0x100001f0
  if (t31 == 0x0) {
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204de30;
    // b38 @0x10000250
    _cse14 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33;
    _cse15 = __entry_x25 + 0xd8;
    t38 = (*(uint64_t*)((uint64_t*)(_cse15)));
    _cse16 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t38;
    _cse17 = __entry_x25 + 0xe8;
    t39 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t39;
    _cse19 = __entry_x25 + 0xf8;
    t40 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t40;
    t41 = (*(uint64_t*)((uint64_t*)((t30 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t30)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t41;
    t42 = (*(uint64_t*)((uint64_t*)((t30 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t42;
    t43 = (*(uint64_t*)((uint64_t*)((t30 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t43;
    t44 = (*(uint64_t*)((uint64_t*)((t30 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t44;
    t45 = (*(uint64_t*)((uint64_t*)((t30 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t30 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t45;
    t46 = (*(uint64_t*)((uint64_t*)((t30 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t30 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((t30 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t30 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((t30 + 0x78))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t48;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t30;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t49 = sub_16e25c(__entry_x27, 0x249, /*undef*/0x0, 0x27, 0x0, 0x187594, t34, 0x0);
    _cse20 = t40 + 0x10;
    t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %423 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%421)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b34 @0x10000210
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((t30 - 0x10)))) = t34;
  (*(uint64_t*)((uint64_t*)((t30 - 0x18)))) = t34;
  (*(uint64_t*)((uint64_t*)((t30 - 0x20)))) = t34;
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((t30 - 0x28)))) = t34;
  (*(uint64_t*)((uint64_t*)((t30 - 0x30)))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204dc30;
  // b42 @0x10000290
  t51 = sub_16e2dc(__entry_x26, __entry_x27, 0x16726, t30, 0x0, 0x17a1f4, t30, 0xfffffffffffffff0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51;
  // b44 @0x100002b0
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t52 == 0x0) {
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t51;
  }
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204dc70;
  // b50 @0x10000310
  t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x1736a, 0x17a1f4, 0x18, t52);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t55;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204dc90;
  // b52 @0x10000330
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x1688e, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t57;
  // b55 @0x10000360
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t58 - 0x30;
  // b58 @0x10000390
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x28;
  t61 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t61 | (t58 - 0x30);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t61 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204dcf0;
  // b62 @0x100003d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204dcf0;
  t63 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x11, 0xc, 0x0, t61, t58 - 0x30);
  if (t63 != 0x0) {
    goto L_0x10000410;
  }
  // b65 @0x10000400
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204dd00;
  // b70 @0x10000450
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t67 = sub_16e2dc(__entry_x26, __entry_x27, 0x178cc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6204dcf0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t67;
  // b74 @0x10000490
  t70 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t71 = (*(uint64_t*)((uint64_t*)((t67 + t70))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t71;
  // b77 @0x100004c0
  if (t71 != 0x0) {
    goto L_0x10000500;
  }
  // b80 @0x100004f0
  // b84 @0x10000530
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xa;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204dd60;
  // b88 @0x10000570
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204dd60;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t78 = sub_161474(__entry_x28, __entry_x27, 0x19, /*undef*/0x0, /*undef*/0x0, 0xa);
  if (t78 != 0x0) {
    // b92 @0x100005b0
    t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t78)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t78;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %844 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%842)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000500:
    // b81 @0x10000500
    // b85 @0x10000540
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
    (*(uint64_t*)((uint64_t*)((t76 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t76 + 0xc0)))) = t70;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204ddb0;
    // b89 @0x10000580
    t79 = sub_16e2dc(__entry_x26, __entry_x27, 0x16722, t76, 0x19, 0x17a1f4, t76);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t79;
    // b93 @0x100005c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x7;
    // b97 @0x10000600
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1877c;
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) + 0xb8)))) = t84;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204de10;
    // b105 @0x10000680
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t84;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204de10;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t86 = sub_161474(__entry_x28, __entry_x27, 0x1a, 0x0, t84, 0x1877c, /*undef*/0x0, t84);
    if (t86 == 0x0) {
      goto L_0x100006d0;
    } else {
      t2 = t86;
      goto L_0x100006e0;
    }
  }
  // b91 @0x100005a0
  // b96 @0x100005f0
  t81 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t81 | t82;
  // b100 @0x10000630
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t81)))) = t82;
  // b104 @0x10000670
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
  (*(uint64_t*)((uint64_t*)((t85 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((t85 + 0xc0)))) = t81;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204ddb0;
  // b109 @0x100006c0
  t87 = sub_16e2dc(__entry_x26, __entry_x27, 0x16722, t85, 0x19, 0x17a1f4, t85, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t87;
  // b113 @0x10000700
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x7;
  // b115 @0x10000720
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1877c;
  // b116 @0x10000730
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  t107 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) + 0xb8)))) = t107;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204de10;
  // b117 @0x10000740
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204de10;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t108 = sub_161474(__entry_x28, __entry_x27, 0x1a, 0x0, t107, 0x1877c, /*undef*/0x0, t107);
  if (t108 != 0x0) {
    t2 = t108;
    goto L_0x100006e0;
  }
  goto L_0x100006d0;
L_0x10000410:
  // b66 @0x10000410
  t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t63)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t63;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %654 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%652)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100006e0:
  // b111 @0x100006e0
  t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t2))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t2;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %959 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%957)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100006d0:
  // b110 @0x100006d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204de30;
  // b114 @0x10000710
  _cse21 = __entry_x25 + 0xf0;
  t92 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc8;
  t93 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t93;
  _cse24 = __entry_x25 + 0xd8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t94;
  _cse26 = __entry_x25 + 0xe8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t95;
  _cse28 = __entry_x25 + 0xf8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t92 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t92 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t92 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t92 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t92 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t92 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t92 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t92 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t92 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t92 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t92 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t92 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t104;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t92;
  /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t105 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
  _cse29 = t96 + 0x10;
  t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1066 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1064)), const:i64(0x3)), const:i64(0x63000000))");
}
