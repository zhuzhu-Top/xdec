#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse22;
  uint64_t _cse23, _cse21, _cse25, _cse26, _cse24, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35;
  uint32_t t26, t46;
  uint8_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint8_t t76, t77, t78, t79, t80, t81, t82, t83;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0xb0;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t10))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x8)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x18)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x28)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x38)))) = t14;
  _cse1 = __entry_x25 + 0xc8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x48)))) = t15;
  _cse3 = __entry_x25 + 0xd8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x58)))) = t16;
  _cse5 = __entry_x25 + 0xe8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x68)))) = t17;
  _cse7 = __entry_x25 + 0xf8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x78)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t10;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b3 @0x10000020
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t23 + t24)))) = 0x63;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t24;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t25 == 0x0) {
    goto L_0x10000060;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t26 = (*(uint32_t*)((uint32_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t26;
  // b10 @0x10000090
  // b12 @0x100000b0
  if (t26 == 0x0) {
    // b16 @0x100000f0
    t0 = 0x30;
    t1 = 0x0;
    t2 = t24;
    goto L_0x10000080;
  }
  // b15 @0x100000e0
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033e80;
  // b18 @0x10000110
  _cse9 = t24 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
  t30 = sub_16e220(__entry_x27, 0x0, _cse9, t24, _cse9, 0x0, t25, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62033e80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202db20;
  // b19 @0x10000120
  _cse10 = __entry_x25 + 0x70;
  t31 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t31 - 0x80;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x18)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x28)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x38)))) = t35;
  _cse11 = __entry_x25 + 0xc8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x48)))) = t36;
  _cse13 = __entry_x25 + 0xd8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x58)))) = t37;
  _cse15 = __entry_x25 + 0xe8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x68)))) = t38;
  _cse17 = __entry_x25 + 0xf8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x78)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t42;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t31;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62033e80;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b20 @0x10000130
  t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t44 | t45;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t44;
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x4;
  // b23 @0x10000160
  if ((t44 | t45) != 0x0) {
    // b24 @0x10000170
    // b26 @0x10000190
    t46 = (*(uint32_t*)((uint32_t*)(((t44 | t45) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t46;
    // b28 @0x100001b0
    if (0x2d8 <= t46) {
      // b30 @0x100001d0
      // b32 @0x100001f0
      t63 = (*(uint64_t*)((uint64_t*)(((t44 | t45) + t44))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t63;
      // b33 @0x10000200
      t64 = (*(uint8_t*)((uint8_t*)((t63 + 0x1))));
      // b34 @0x10000210
      t65 = (*(uint8_t*)((uint8_t*)((t63 + t44))));
      // b35 @0x10000220
      t66 = (*(uint8_t*)((uint8_t*)((t63 + 0x3))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t66;
      // b36 @0x10000230
      t67 = (*(uint8_t*)((uint8_t*)((t63 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t67;
      // b37 @0x10000240
      // b38 @0x10000250
      // b39 @0x10000260
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t66) << 0x8)) & 0xffffffff) | (uint64_t)(t67))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t64) << 0x8)) & 0xffffffff) | (uint64_t)(t65));
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xffffffffe0ffd8ff;
      // b42 @0x10000290
      if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t66) << 0x8)) & 0xffffffff) | (uint64_t)(t67))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t64) << 0x8)) & 0xffffffff) | (uint64_t)(t65)))) == 0xe0ffd8ff) {
        // b43 @0x100002a0
        // b45 @0x100002c0
        t68 = (*(uint8_t*)((uint8_t*)((t63 + 0x26d))));
        t69 = (*(uint8_t*)((uint8_t*)((t63 + 0x26c))));
        t70 = (*(uint8_t*)((uint8_t*)((t63 + 0x26f))));
        // b46 @0x100002d0
        t71 = (*(uint8_t*)((uint8_t*)((t63 + 0x26e))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t71;
        // b47 @0x100002e0
        // b48 @0x100002f0
        // b49 @0x10000300
        // b50 @0x10000310
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t70) << 0x8)) & 0xffffffff) | (uint64_t)(t71))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t68) << 0x8)) & 0xffffffff) | (uint64_t)(t69));
        // b51 @0x10000320
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffd0a698f1;
        // b52 @0x10000330
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
        // b53 @0x10000340
        if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t70) << 0x8)) & 0xffffffff) | (uint64_t)(t71))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t68) << 0x8)) & 0xffffffff) | (uint64_t)(t69)))) != 0xd0a698f1) {
          // b54 @0x10000350
          // b56 @0x10000370
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t63 + 0x26c;
          // b57 @0x10000380
          t72 = (*(uint8_t*)((uint8_t*)((t63 + 0x26d))));
          // b58 @0x10000390
          t73 = (*(uint8_t*)((uint8_t*)(((t63 + 0x26c) + t44))));
          // b59 @0x100003a0
          t74 = (*(uint8_t*)((uint8_t*)((t63 + 0x26f))));
          // b60 @0x100003b0
          t75 = (*(uint8_t*)((uint8_t*)((t63 + 0x26e))));
          // b61 @0x100003c0
          // b62 @0x100003d0
          // b63 @0x100003e0
          // b64 @0x100003f0
          // b65 @0x10000400
          // b66 @0x10000410
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t44;
          goto L_0x10000420;
        }
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e0b0;
        t7 = 0x18;
        t3 = 0x174;
        t4 = 0x207;
        t5 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t70) << 0x8)) & 0xffffffff) | (uint64_t)(t71))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t68) << 0x8)) & 0xffffffff) | (uint64_t)(t69));
        t6 = 0x1;
        t8 = 0x1b;
        t9 = 0xffffffffd0a698f1;
        goto L_0x100001c0;
      }
      // b44 @0x100002b0
      _cse19 = ((uint64_t)(((uint32_t)(t66) << 0x8)) & 0xffffffff) | (uint64_t)(t67);
      t3 = _cse19;
      t4 = 0x207;
      t5 = ((uint64_t)(((uint32_t)(_cse19) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t64) << 0x8)) & 0xffffffff) | (uint64_t)(t65));
      t6 = 0x1d;
      goto L_0x100001a0;
    }
    // b31 @0x100001e0
    t3 = t46;
    t4 = 0x1c;
    t5 = 0x16f;
    t6 = 0x2d8;
    goto L_0x100001a0;
  }
  // b25 @0x10000180
  t3 = 0x0;
  t4 = 0x54;
  t5 = t44;
  t6 = 0x1a;
  goto L_0x100001a0;
L_0x10000060:
  // b7 @0x10000060
  t0 = 0x18;
  t1 = t24;
  t2 = 0x0;
L_0x10000080:
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034160;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62034160;
  t27 = sub_161474(__entry_x28, __entry_x27, 0x3, t0, t1, 0x0, t2, 0x0);
  if (t27 == 0x0) {
    // b13 @0x100000c0
    _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t28 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %178 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%176)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b14 @0x100000d0
  t29 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t27;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %186 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%184)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000420:
  // b67 @0x10000420
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t74) << 0x8)) & 0xffffffff) | (uint64_t)(t75))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t72) << 0x8)) & 0xffffffff) | (uint64_t)(t73)))) == 0x77716d68) {
    // b68 @0x10000430
    // b70 @0x10000450
    // b72 @0x10000470
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t44)))) = 0xc;
    // b74 @0x10000490
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  } else {
    // b69 @0x10000440
  }
  // b71 @0x10000460
  t76 = (*(uint8_t*)((uint8_t*)((t63 + 0x26d))));
  // b73 @0x10000480
  t77 = (*(uint8_t*)((uint8_t*)(((t63 + 0x26c) + t44))));
  // b75 @0x100004a0
  t78 = (*(uint8_t*)((uint8_t*)((t63 + 0x26f))));
  // b76 @0x100004b0
  t79 = (*(uint8_t*)((uint8_t*)((t63 + 0x26e))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t79;
  // b77 @0x100004c0
  // b78 @0x100004d0
  // b79 @0x100004e0
  // b80 @0x100004f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t78) << 0x8)) & 0xffffffff) | (uint64_t)(t79))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t76) << 0x8)) & 0xffffffff) | (uint64_t)(t77));
  // b81 @0x10000500
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x6a626665;
  // b82 @0x10000510
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xc;
  // b83 @0x10000520
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t78) << 0x8)) & 0xffffffff) | (uint64_t)(t79))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t76) << 0x8)) & 0xffffffff) | (uint64_t)(t77)))) != 0x6a626665) {
    // b84 @0x10000530
    // b86 @0x10000550
    t80 = (*(uint8_t*)((uint8_t*)((t63 + 0x26d))));
    // b87 @0x10000560
    t81 = (*(uint8_t*)((uint8_t*)(((t63 + 0x26c) + t44))));
    // b88 @0x10000570
    t82 = (*(uint8_t*)((uint8_t*)((t63 + 0x26f))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t82;
    // b89 @0x10000580
    t83 = (*(uint8_t*)((uint8_t*)((t63 + 0x26e))));
    // b90 @0x10000590
    // b91 @0x100005a0
    // b92 @0x100005b0
    // b93 @0x100005c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t82) << 0x8)) & 0xffffffff) | (uint64_t)(t83))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t80) << 0x8)) & 0xffffffff) | (uint64_t)(t81));
    // b94 @0x100005d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x4;
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x575a5954;
    // b96 @0x100005f0
    if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t82) << 0x8)) & 0xffffffff) | (uint64_t)(t83))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t80) << 0x8)) & 0xffffffff) | (uint64_t)(t81)))) == 0x575a5954) {
      // b98 @0x10000610
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xc;
      t3 = 0xc;
      t4 = 0x1a;
      _cse22 = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t82) << 0x8)) & 0xffffffff) | (uint64_t)(t83))) << 0x10)) & 0xffffffff;
      _cse23 = ((uint64_t)(((uint32_t)(t80) << 0x8)) & 0xffffffff) | (uint64_t)(t81);
      _cse21 = _cse22 | _cse23;
      t5 = _cse21;
      t6 = _cse21;
    } else {
      t3 = 0x207;
      t4 = 0x1a;
      _cse25 = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t82) << 0x8)) & 0xffffffff) | (uint64_t)(t83))) << 0x10)) & 0xffffffff;
      _cse26 = ((uint64_t)(((uint32_t)(t80) << 0x8)) & 0xffffffff) | (uint64_t)(t81);
      _cse24 = _cse25 | _cse26;
      t5 = _cse24;
      t6 = _cse24;
    }
  } else {
    // b85 @0x10000540
    t3 = 0x174;
    t4 = 0x207;
    t5 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t78) << 0x8)) & 0xffffffff) | (uint64_t)(t79))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t76) << 0x8)) & 0xffffffff) | (uint64_t)(t77));
    t6 = 0xc;
  }
L_0x100001a0:
  // b27 @0x100001a0
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t44)))) = (uint32_t)(t47);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e0b0;
  t7 = t47;
  t8 = t44;
  t9 = 0x0;
L_0x100001c0:
  // b29 @0x100001c0
  _cse27 = __entry_x25 + 0xf0;
  t48 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xc8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t49;
  _cse30 = __entry_x25 + 0xd8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t50;
  _cse32 = __entry_x25 + 0xe8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t51;
  _cse34 = __entry_x25 + 0xf8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t48 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t48 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t48 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t48 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t48 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t48 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t48 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t48 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t48 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t48 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t48 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t48 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t48;
  t61 = sub_16e25c(__entry_x27, t7, t3, t4, t5, t6, t8, t9);
  _cse35 = t52 + 0x10;
  t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %428 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%426)), const:i64(0x3)), const:i64(0x63000000))");
}
