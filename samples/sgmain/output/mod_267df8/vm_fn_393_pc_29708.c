#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t21, t23, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51;
  uint64_t t52, t54, t56, t58, t59, t60, t61, t62, t63, t64, t65, t66;
  uint64_t t67, t68, t69, t70, t71, t72, t73, t74, t75, t76, t77, t78;
  uint64_t t79, t80, t81, t82, t83, t84, t85, t87, t89, t90, t91, t92;
  uint64_t t93, t94, t95, t96, t97, t98, t99, t100, t101, t102, t103, t104;
  uint64_t t105, t107, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse33, _cse32;
  uint64_t _cse34, _cse35, _cse36, _cse37;
  uint16_t t20, t22, t24;
  uint32_t t41, t53, t55, t57;
  uint8_t t86, t88, t106, t108;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t4 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t4 - 0xb0;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x8)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x18)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x28)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x38)))) = t8;
  _cse1 = __entry_x25 + 0xc8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x48)))) = t9;
  _cse3 = __entry_x25 + 0xd8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x58)))) = t10;
  _cse5 = __entry_x25 + 0xe8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x68)))) = t11;
  _cse7 = __entry_x25 + 0xf8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x78)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t15;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t4;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((t17 + t18)))) = t19;
  // b2 @0x10000010
  t20 = (*(uint16_t*)((uint16_t*)((t19 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t20;
  // b3 @0x10000020
  if (t20 != 0x0) {
    // b4 @0x10000030
    // b6 @0x10000050
    t21 = (*(uint64_t*)((uint64_t*)((t19 + 0x20))));
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t21 + t19;
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t21 + t19) + 0x10;
    // b16 @0x100000f0
    goto L_0x10000120;
  }
  // b5 @0x10000040
  t0 = 0x19;
  t1 = 0x0;
L_0x10000060:
  // b7 @0x10000060
  t22 = (*(uint16_t*)((uint16_t*)((t19 + 0x3c))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t22;
  // b9 @0x10000080
  if (t22 == 0x0) {
    goto L_0x100000b0;
  }
  // b11 @0x100000a0
  // b14 @0x100000d0
  t23 = (*(uint64_t*)((uint64_t*)((t19 + 0x28))));
  // b17 @0x10000100
  t24 = (*(uint16_t*)((uint16_t*)((t19 + 0x3e))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t24;
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t23 + t19;
  // b22 @0x10000150
  // b25 @0x10000180
  // b28 @0x100001b0
  t43 = (*(uint64_t*)((uint64_t*)((((t23 + t19) + ((uint64_t)(t24) << 0x6)) + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t43;
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t43 + t19;
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62074360;
  // b39 @0x10000260
  t46 = sub_16e2dc(__entry_x26, __entry_x27, 0x373c3, 0x1a, 0x1a, 0x0, 0x1849ac, 0x1ea);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t46;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62074380;
  // b43 @0x100002a0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t47 = sub_16e2dc(__entry_x26, __entry_x27, 0x323c4, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t47;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620743a0;
  // b47 @0x100002e0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t49 = sub_16e2dc(__entry_x26, __entry_x27, 0x368eb, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t49;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620743c0;
  // b50 @0x10000310
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t51 = sub_16e2dc(__entry_x26, __entry_x27, 0x34f45, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t51;
  // b52 @0x10000330
  goto L_0x10000350;
  while (true) {
L_0x10000120:
    // b19 @0x10000120
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t41 = (*(uint32_t*)((uint32_t*)((t40 - 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t41;
    // b21 @0x10000140
    if (t41 != 0x6) {
      // b23 @0x10000160
      // b26 @0x10000190
      if (t41 == 0x1) {
        // b29 @0x100001c0
        // b33 @0x10000200
        t44 = (*(uint64_t*)((uint64_t*)((t17 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t44;
        // b37 @0x10000240
        if (t44 == 0x0) {
          // b40 @0x10000270
          // b44 @0x100002b0
          t48 = (*(uint64_t*)((uint64_t*)((t40 + t18))));
          // b48 @0x100002f0
          t50 = (*(uint64_t*)((uint64_t*)((t40 - 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t50;
          // b51 @0x10000320
          // b53 @0x10000340
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (t19 - t48) + t50;
          // b55 @0x10000360
          goto L_0x10000220;
        } else {
          // b41 @0x10000280
          goto L_0x10000210;
        }
      }
      // b30 @0x100001d0
      goto L_0x10000210;
    } else {
      // b24 @0x10000170
      // b27 @0x100001a0
      t42 = (*(uint64_t*)((uint64_t*)((t40 + t18))));
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (t21 + t19) - t42;
L_0x10000220:
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((t17 + 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
L_0x10000210:
      // b34 @0x10000210
      _cse9 = __entry_x25 + 0xe0;
      t45 = (*(uint64_t*)((uint64_t*)(_cse9)));
      (*(uint64_t*)((uint64_t*)(_cse9))) = t45 + 0x1;
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t40 + 0x38;
      // b42 @0x10000290
      if ((uint64_t)(t20) <= (t45 + 0x1)) {
        // b45 @0x100002c0
        // b49 @0x10000300
        t0 = 0x38;
        t1 = 0x291;
        goto L_0x10000060;
      } else {
        // b46 @0x100002d0
        continue;
      }
    }
  }
L_0x100000b0:
  // b12 @0x100000b0
  t2 = 0x58;
  t3 = 0x181aa8;
L_0x100000e0:
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62074850;
  // b18 @0x10000110
  _cse10 = __entry_x25 + 0xf0;
  t25 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t26;
  _cse12 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27;
  _cse14 = __entry_x25 + 0xe8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t28;
  _cse16 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t25 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t25 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t25 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t25 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t25 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t25;
  t38 = sub_16e25c(__entry_x27, 0x18, 0x249, t2, t0, 0x0, t3, t1);
  _cse17 = t29 + 0x10;
  t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %238 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%236)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000350:
    // b54 @0x10000350
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    t53 = (*(uint32_t*)((uint32_t*)((t52 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t53;
    // b56 @0x10000370
    if ((int32_t)(t53) <= 0x2) {
      // b57 @0x10000380
      // b59 @0x100003a0
      if (t53 != 0x1) {
        // b61 @0x100003c0
        // b65 @0x10000400
        if (t53 != 0x2) {
          // b69 @0x10000440
          // b75 @0x100004a0
          goto L_0x10000500;
        } else {
          // b70 @0x10000450
          // b76 @0x100004b0
          t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((t60 + 0x10)))) = t52;
          // b82 @0x10000510
          t63 = (*(uint64_t*)((uint64_t*)((t52 + 0x18))));
          // b87 @0x10000560
          t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t63 + t69;
          // b91 @0x100005a0
          (*(uint64_t*)((uint64_t*)((t60 + 0x50)))) = t63 + t69;
          // b96 @0x100005f0
          goto L_0x10000500;
        }
      }
      // b62 @0x100003d0
      // b66 @0x10000410
      t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t55 = (*(uint32_t*)((uint32_t*)((t52 + t54))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t55;
      // b71 @0x10000460
      t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t58 + (uint64_t)(t55);
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54 | (t58 + (uint64_t)(t55));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62074420;
      // b83 @0x10000520
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      _cse18 = t54 | t64;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse18;
      t65 = sub_16e220(__entry_x27, 0x0, _cse18, t54, _cse18, 0x1, t58 + (uint64_t)(t55), 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62074420;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c39e0;
      goto L_0x10000570;
    } else {
      // b58 @0x10000390
      // b60 @0x100003b0
      if (t53 != 0x3) {
        // b63 @0x100003e0
      } else {
        goto L_0x100003f0;
      }
    }
    // b67 @0x10000420
    if (t53 != 0xb) {
      // b72 @0x10000470
      // b78 @0x100004d0
    } else {
      // b73 @0x10000480
      // b79 @0x100004e0
      t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((t61 + 0x18)))) = t52;
      // b84 @0x10000530
      t66 = (*(uint64_t*)((uint64_t*)((t52 + 0x18))));
      // b89 @0x10000580
      t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t66 + t83;
      // b93 @0x100005c0
      (*(uint64_t*)((uint64_t*)((t61 + 0x60)))) = t66 + t83;
      // b98 @0x10000610
    }
L_0x10000500:
    // b81 @0x10000500
    _cse19 = __entry_x25 + 0xa0;
    t62 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t62 + 0x1;
    // b86 @0x10000550
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t52 + 0x40;
    // b90 @0x10000590
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) <= (t62 + 0x1)) {
      // b94 @0x100005d0
      // b99 @0x10000620
      t2 = t52;
      t0 = 0x40;
      t3 = 0x39;
      t1 = 0x291;
      goto L_0x100000e0;
    } else {
      // b95 @0x100005e0
      continue;
    }
  }
L_0x100003f0:
  // b64 @0x100003f0
  // b68 @0x10000430
  t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t57 = (*(uint32_t*)((uint32_t*)((t52 + t56))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t57;
  // b74 @0x10000490
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t59 + (uint64_t)(t57);
  // b80 @0x100004f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t56 | (t59 + (uint64_t)(t57));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62074660;
  // b85 @0x10000540
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  _cse20 = t56 | t67;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse20;
  t68 = sub_16e220(__entry_x27, 0x0, _cse20, t56, _cse20, 0x1, t59 + (uint64_t)(t57), 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62074660;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c39e0;
L_0x10000570:
  // b88 @0x10000570
  _cse21 = __entry_x25 + 0x70;
  t70 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t70 - 0x80;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x18)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x28)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x38)))) = t74;
  _cse22 = __entry_x25 + 0xc8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t70 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t70 + 0x48)))) = t75;
  _cse24 = __entry_x25 + 0xd8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t70 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t70 + 0x58)))) = t76;
  _cse26 = __entry_x25 + 0xe8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t70 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t70 + 0x68)))) = t77;
  _cse28 = __entry_x25 + 0xf8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t70 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t70 + 0x78)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t81;
  (*(uint64_t*)((uint64_t*)(_cse29))) = t70;
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t82 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b92 @0x100005b0
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t85 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t86 = (*(uint8_t*)((uint8_t*)((t84 + t85))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t88 = (*(uint8_t*)((uint8_t*)((t87 + t85))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88;
  // b97 @0x10000600
  if (t86 != 0x0) {
    // b100 @0x10000630
    // b102 @0x10000650
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t88) & 0xff;
    // b104 @0x10000670
    if ((uint32_t)(t86) != (uint32_t)(((uint64_t)(t88) & 0xff))) {
      // b107 @0x100006a0
      goto L_0x10000660;
    }
    // b106 @0x10000690
    // b109 @0x100006c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t87 + 0x1;
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t84 + 0x1;
    goto L_0x100006e0;
  }
  // b101 @0x10000640
L_0x10000660:
  // b103 @0x10000660
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b105 @0x10000680
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c3b30;
  // b108 @0x100006b0
  _cse30 = __entry_x25 + 0xf0;
  t91 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xc8;
  t92 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse33 = t89 & 0xff;
  _cse32 = t90 - _cse33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t92;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t90;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t89;
  _cse34 = __entry_x25 + 0xe8;
  t93 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t93;
  _cse36 = __entry_x25 + 0xf8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t91 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t91 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t91 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t91 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t91 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t91 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t91 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t91 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t91 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t91 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t102;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t91;
  t103 = sub_16e25c(__entry_x27, t89, _cse33, _cse32, 0xff, 0x18, 0x18, 0x187594);
  _cse37 = t94 + 0x10;
  t104 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %866 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%864)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100006e0:
    // b111 @0x100006e0
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t106 = (*(uint8_t*)((uint8_t*)((t105 + t85))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t106;
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t108 = (*(uint8_t*)((uint8_t*)((t107 + t85))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t108;
    // b112 @0x100006f0
    if (t106 != 0x0) {
      // b113 @0x10000700
      // b115 @0x10000720
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107 + 0x1;
      // b116 @0x10000730
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t108) & 0xff;
      // b117 @0x10000740
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t105 + 0x1;
      // b118 @0x10000750
      if ((uint32_t)(t106) != (uint32_t)(((uint64_t)(t108) & 0xff))) {
        // b119 @0x10000760
        goto L_0x10000660;
      } else {
        // b120 @0x10000770
        continue;
      }
    } else {
      // b114 @0x10000710
      goto L_0x10000660;
    }
  }
}
