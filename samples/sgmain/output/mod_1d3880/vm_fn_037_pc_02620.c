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
  uint64_t t12, t13, t14, t15, t16, t17, t19, t21, t24, t25, t27, t28;
  uint64_t t29, t30, t31, t32, t33, t34, t35, t36, t37, t38, t39, t40;
  uint64_t t41, t42, t44, t45, t46, t47, t48, t50, t51, t52, t53, t54;
  uint64_t t55, t56, t57, t58, t59, t60, t61, t62, t63, t64, t65, t66;
  uint64_t t68, t70, t71, t72, t73, t74, t75, t76, t77, t78, t79, t80;
  uint64_t t81, t82, t83, t84, t85, t86, t88, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse13, _cse12, _cse14, _cse15, _cse16;
  uint64_t _cse18, _cse17, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse31, _cse30, _cse32, _cse33, _cse34, _cse35;
  uint32_t t18, t22, t23, t26, t49;
  uint8_t t20, t43, t67, t69, t87, t89;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xb0;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x8)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x18)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x28)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x38)))) = t6;
  _cse1 = __entry_x25 + 0xc8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x48)))) = t7;
  _cse3 = __entry_x25 + 0xd8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x58)))) = t8;
  _cse5 = __entry_x25 + 0xe8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x68)))) = t9;
  _cse7 = __entry_x25 + 0xf8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x78)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t2;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffffffffff;
  // b2 @0x10000010
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1505;
  // b4 @0x10000030
  t15 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t15;
  // b5 @0x10000040
  // b7 @0x10000060
  // b9 @0x10000080
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t18 = (*(uint32_t*)((uint32_t*)((t17 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t18;
  while (true) {
    // b11 @0x100000a0
    _cse9 = __entry_x25 + 0xe0;
    t19 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t19 + 0x1;
    // b14 @0x100000d0
    if ((uint32_t)((t19 + 0x1)) < t18) {
      // b16 @0x100000f0
      // b19 @0x10000120
      t21 = (*(uint64_t*)((uint64_t*)((t17 + t15))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t21;
      // b22 @0x10000150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((uint32_t)((t19 + 0x1))) & 0xffffffff) << 0x3;
      // b26 @0x10000190
      t24 = (*(uint64_t*)((uint64_t*)((t21 + (((uint64_t)((uint32_t)((t19 + 0x1))) & 0xffffffff) << 0x3)))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t24;
      // b30 @0x100001d0
      if (t24 != 0x0) {
        // b35 @0x10000220
        // b15 @0x100000e0
        t20 = (*(uint8_t*)((uint8_t*)((t24 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t20;
        // b18 @0x10000110
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t15 | 0x1505;
        // b21 @0x10000140
        if (t20 != 0x0) {
          // b24 @0x10000170
          // b28 @0x100001b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t24 + 0x19;
          // b33 @0x10000200
          goto L_0x10000250;
        } else {
          // b25 @0x10000180
L_0x100001c0:
          // b29 @0x100001c0
          t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          t26 = (*(uint32_t*)((uint32_t*)((t25 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t26;
          // b34 @0x10000210
          if (t26 != 0x0) {
            // b39 @0x10000260
            // b43 @0x100002a0
            t44 = (*(uint64_t*)((uint64_t*)((t25 + t15))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t44;
            // b45 @0x100002c0
            // b47 @0x100002e0
            t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            // b49 @0x10000300
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (int64_t)((int32_t)((uint32_t)(((((uint64_t)(t26) - 0x1) & 0xffffffff) & t46))));
            // b51 @0x10000320
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)((uint32_t)(((((uint64_t)(t26) - 0x1) & 0xffffffff) & t46)))) << 0x3;
            // b54 @0x10000350
            t47 = (*(uint64_t*)((uint64_t*)((t44 + ((int64_t)((int32_t)((uint32_t)(((((uint64_t)(t26) - 0x1) & 0xffffffff) & t46)))) << 0x3)))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t47;
            // b55 @0x10000360
            if (t47 != 0x0) {
              // b56 @0x10000370
              // b58 @0x10000390
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t24 + 0x18;
              // b59 @0x100003a0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t44 + ((int64_t)((int32_t)((uint32_t)(((((uint64_t)(t26) - 0x1) & 0xffffffff) & t46)))) << 0x3);
              goto L_0x100003b0;
            } else {
              // b57 @0x10000380
              t0 = 0x12;
              t1 = 0x1a;
              goto L_0x10000240;
            }
          }
          // b40 @0x10000270
          t0 = 0x18eaa8;
          t1 = 0x1a;
          goto L_0x10000240;
        }
      } else {
        // b36 @0x10000230
        continue;
      }
    } else {
      // b17 @0x10000100
      // b20 @0x10000130
      t22 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0xc))));
      t23 = (*(uint32_t*)((uint32_t*)((t17 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t23;
      // b23 @0x10000160
      goto L_0x100001a0;
    }
  }
L_0x100001a0:
  // b27 @0x100001a0
  if (t22 == t23) {
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  }
  // b31 @0x100001e0
  t0 = t22;
  t1 = 0x18eaa8;
L_0x10000240:
  // b37 @0x10000240
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a800;
  // b41 @0x10000280
  _cse10 = __entry_x25 + 0xf0;
  t29 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse13 = (uint32_t)(t27);
  _cse12 = _cse13 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse12;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30;
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t19 + 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = 0x1505;
  _cse15 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t29 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t29 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t29 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t29 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t29 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t29 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t29 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t29 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t29 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t29 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t29;
  t40 = sub_16e25c(__entry_x27, _cse12, 0x249, 0x1b, 0x0, t0, 0x187594, t1);
  _cse16 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %363 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%361)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000250:
    // b38 @0x10000250
    t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t28 & 0xff;
    // b42 @0x10000290
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t43 = (*(uint8_t*)((uint8_t*)((t42 + t15))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t43;
    // b44 @0x100002b0
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t45 * 0x21;
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = ((t45 * 0x21) ^ (t28 & 0xff)) & 0xffffffff;
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t42 + 0x1;
    // b50 @0x10000310
    if (t43 == 0x0) {
      // b52 @0x10000330
      goto L_0x100001c0;
    } else {
      // b53 @0x10000340
      continue;
    }
  }
  while (true) {
L_0x100003b0:
    // b60 @0x100003b0
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    t49 = (*(uint32_t*)((uint32_t*)((t48 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t49;
    // b61 @0x100003c0
    if (t49 == (uint32_t)(t46)) {
      goto L_0x100003d0;
    } else {
      // b63 @0x100003e0
      // b65 @0x10000400
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t15 | t48;
      t50 = (*(uint64_t*)((uint64_t*)((t48 + t15))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t50;
      // b67 @0x10000420
      if (t50 != 0x0) {
        // b69 @0x10000440
        // b72 @0x10000470
        continue;
      } else {
        // b70 @0x10000450
        t0 = 0x12;
        t1 = t15 | t48;
        goto L_0x10000240;
      }
    }
  }
L_0x100003d0:
  // b62 @0x100003d0
  // b64 @0x100003f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48 + 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a6e0;
  // b66 @0x10000410
  _cse18 = t24 + 0x18;
  _cse17 = t15 | _cse18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse17;
  t51 = sub_16e220(__entry_x27, 0x0, _cse17, t15, _cse17, t48 + 0x18, 0x8, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a6e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fd00;
  // b68 @0x10000430
  _cse19 = __entry_x25 + 0x70;
  t52 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t52 - 0x80;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x18)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x28)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x38)))) = t56;
  _cse20 = __entry_x25 + 0xc8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x48)))) = t57;
  _cse22 = __entry_x25 + 0xd8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x58)))) = t58;
  _cse24 = __entry_x25 + 0xe8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x68)))) = t59;
  _cse26 = __entry_x25 + 0xf8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x78)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t63;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x6200a6e0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t64 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b71 @0x10000460
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t67 = (*(uint8_t*)((uint8_t*)((t65 + t66))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t69 = (*(uint8_t*)((uint8_t*)((t68 + t66))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t69;
  // b73 @0x10000480
  if (t67 != 0x0) {
    // b74 @0x10000490
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t69) & 0xff;
    // b78 @0x100004d0
    if ((uint32_t)(t67) != (uint32_t)(((uint64_t)(t69) & 0xff))) {
      // b81 @0x10000500
      goto L_0x100004c0;
    }
    // b80 @0x100004f0
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t68 + 0x1;
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t65 + 0x1;
    goto L_0x10000540;
  }
  // b75 @0x100004a0
L_0x100004c0:
  // b77 @0x100004c0
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b79 @0x100004e0
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fe50;
  // b82 @0x10000510
  _cse28 = __entry_x25 + 0xf0;
  t72 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse31 = t70 & 0xff;
  _cse30 = t71 - _cse31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t70;
  _cse32 = __entry_x25 + 0xe8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t74;
  _cse34 = __entry_x25 + 0xf8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t72 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t72 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t72 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t72 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t72 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t72 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t72 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t72 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t72 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t72 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t83;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t72;
  t84 = sub_16e25c(__entry_x27, t70, _cse31, _cse30, 0xff, 0x18, 0x18, 0x187594);
  _cse35 = t75 + 0x10;
  t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %771 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%769)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000540:
    // b85 @0x10000540
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t87 = (*(uint8_t*)((uint8_t*)((t86 + t66))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t89 = (*(uint8_t*)((uint8_t*)((t88 + t66))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89;
    // b86 @0x10000550
    if (t87 != 0x0) {
      // b87 @0x10000560
      // b89 @0x10000580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88 + 0x1;
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t89) & 0xff;
      // b91 @0x100005a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t86 + 0x1;
      // b92 @0x100005b0
      if ((uint32_t)(t87) != (uint32_t)(((uint64_t)(t89) & 0xff))) {
        // b93 @0x100005c0
        goto L_0x100004c0;
      } else {
        // b94 @0x100005d0
        continue;
      }
    } else {
      // b88 @0x10000570
      goto L_0x100004c0;
    }
  }
}
