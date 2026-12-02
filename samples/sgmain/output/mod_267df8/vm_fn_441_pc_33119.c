#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t27, t31, t32, t33, t34, t35, t36, t37, t38, t39, t40;
  uint64_t t41, t42, t43, t44, t45, t47, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse10, _cse9, _cse12, _cse11, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse23, _cse22, _cse24, _cse25;
  uint64_t _cse26, _cse27;
  uint8_t t25, t26, t28, t29, t30, t46, t48, t49, t50, t51, t52, t53;
  uint8_t t54, t55;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0x80;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x8)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x18)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x28)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x38)))) = t15;
  _cse1 = __entry_x25 + 0xc8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x48)))) = t16;
  _cse3 = __entry_x25 + 0xd8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x58)))) = t17;
  _cse5 = __entry_x25 + 0xe8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x68)))) = t18;
  _cse7 = __entry_x25 + 0xf8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x78)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62081600;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fbf4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t24;
  // b2 @0x10000010
  t25 = (*(uint8_t*)((uint8_t*)((t24 + 0x9))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t25;
  // b3 @0x10000020
  if (t25 != 0x0) {
    // b4 @0x10000030
    // b6 @0x10000050
    t26 = (*(uint8_t*)((uint8_t*)((t24 + 0xa))));
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)(t26) & 0xff;
    // b10 @0x10000090
    if ((uint32_t)(((uint64_t)(t26) & 0xff)) != 0x0) {
      goto L_0x100000c0;
    }
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62081690;
    _cse10 = t26;
    _cse9 = _cse10 & 0xff;
    t0 = _cse9;
    t1 = 0x18;
    t2 = _cse9;
    t3 = 0x17a1f4;
    goto L_0x10000060;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62081690;
  t0 = 0x6;
  t1 = 0x0;
  t2 = 0x17a1f4;
  t3 = 0x0; /* t3: never set up on this edge */
L_0x10000060:
  // b7 @0x10000060
  t27 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fc04, t0, t1, t2, t3);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t27;
  // b9 @0x10000080
  t28 = (*(uint8_t*)((uint8_t*)((t27 + 0x9))));
  // b11 @0x100000a0
  if (t28 == 0x0) {
    // b15 @0x100000e0
    t7 = 0x0; /* t7: never set up on this edge */
L_0x10000110:
    // b18 @0x10000110
    t30 = (*(uint8_t*)((uint8_t*)((t27 + 0x19))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t30;
    // b21 @0x10000140
    if (t30 != 0x0) {
      // b23 @0x10000160
      // b27 @0x100001a0
      t46 = (*(uint8_t*)((uint8_t*)((t27 + 0x1a))));
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)(t46) & 0xff;
      // b31 @0x100001e0
      if ((uint32_t)(((uint64_t)(t46) & 0xff)) == 0x0) {
        // b33 @0x10000200
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620817b0;
        _cse12 = t46;
        _cse11 = _cse12 & 0xff;
        t8 = _cse11;
        t9 = 0x18;
        t10 = _cse11;
        t7 = 0x17a1f4;
        goto L_0x100001b0;
      }
      // b34 @0x10000210
      t4 = (uint64_t)(t46) & 0xff;
      t5 = 0x18;
      t6 = 0x18;
      goto L_0x100000f0;
    }
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620817b0;
    t8 = 0x6;
    t9 = 0x0;
    t10 = 0x17a1f4;
L_0x100001b0:
    // b28 @0x100001b0
    t47 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fba4, t8, t9, t10, t7);
    // b30 @0x100001d0
    t48 = (*(uint8_t*)((uint8_t*)((t47 + 0x9))));
    // b32 @0x100001f0
    if (t48 != 0x0) {
      // b35 @0x10000220
      // b37 @0x10000240
      t49 = (*(uint8_t*)((uint8_t*)((t47 + 0xa))));
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t49) & 0xff;
      // b41 @0x10000280
      if ((uint32_t)(((uint64_t)(t49) & 0xff)) == 0x0) {
        // b44 @0x100002b0
        goto L_0x10000250;
      }
      // b45 @0x100002c0
      t4 = (uint64_t)(t49) & 0xff;
      t5 = 0x19;
      t6 = 0x19;
      goto L_0x100000f0;
    }
    // b36 @0x10000230
L_0x10000250:
    // b38 @0x10000250
    t50 = (*(uint8_t*)((uint8_t*)((t47 + 0x19))));
    // b40 @0x10000270
    if (t50 != 0x0) {
      // b42 @0x10000290
      // b46 @0x100002d0
      t51 = (*(uint8_t*)((uint8_t*)((t47 + 0x1a))));
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t51) & 0xff;
      // b50 @0x10000310
      if ((uint32_t)(((uint64_t)(t51) & 0xff)) == 0x0) {
        // b53 @0x10000340
        goto L_0x100002e0;
      }
      // b54 @0x10000350
      t4 = (uint64_t)(t51) & 0xff;
      t5 = 0x19;
      t6 = 0x19;
      goto L_0x100000f0;
    }
    // b43 @0x100002a0
L_0x100002e0:
    // b47 @0x100002e0
    t52 = (*(uint8_t*)((uint8_t*)((t47 + 0x29))));
    // b49 @0x10000300
    if (t52 != 0x0) {
      // b51 @0x10000320
      // b55 @0x10000360
      t53 = (*(uint8_t*)((uint8_t*)((t47 + 0x2a))));
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t53) & 0xff;
      // b59 @0x100003a0
      if ((uint32_t)(((uint64_t)(t53) & 0xff)) == 0x0) {
        // b61 @0x100003c0
        goto L_0x10000370;
      }
      // b62 @0x100003d0
      t4 = (uint64_t)(t53) & 0xff;
      t5 = 0x19;
      t6 = 0x19;
      goto L_0x100000f0;
    }
    // b52 @0x10000330
L_0x10000370:
    // b56 @0x10000370
    t54 = (*(uint8_t*)((uint8_t*)((t47 + 0x49))));
    // b58 @0x10000390
    t55 = (*(uint8_t*)((uint8_t*)((t47 + 0x4a))));
    // b60 @0x100003b0
    t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t56;
    // b63 @0x100003e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t56;
    goto L_0x100003f0;
  }
  // b14 @0x100000d0
  // b17 @0x10000100
  t29 = (*(uint8_t*)((uint8_t*)((t27 + 0xa))));
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t29) & 0xff;
  // b22 @0x10000150
  if ((uint32_t)(((uint64_t)(t29) & 0xff)) == 0x0) {
    // b26 @0x10000190
    t7 = 0x19;
    goto L_0x10000110;
  }
  // b25 @0x10000180
  t4 = (uint64_t)(t29) & 0xffffffff;
  t5 = 0x0;
  t6 = 0x19;
  goto L_0x100000f0;
L_0x100000c0:
  // b13 @0x100000c0
  t4 = (uint64_t)(t26) & 0xff;
  t5 = 0x18;
  t6 = 0x18;
L_0x100000f0:
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62081730;
  // b19 @0x10000120
  _cse13 = __entry_x25 + 0xf0;
  t31 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t32;
  _cse15 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t33;
  _cse17 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t34;
  _cse19 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t31 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t31 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t31 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t31 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t31 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t31 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t31 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t31 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t31 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t31 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t31 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t31;
  t44 = sub_16e25c(__entry_x27, 0x18, 0x249, t4, t5, 0x1, t6);
  _cse20 = t35 + 0x10;
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %235 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%233)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003f0:
  // b64 @0x100003f0
  if (t54 != 0x0) {
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  }
  // b65 @0x10000400
  // b67 @0x10000420
  if (t55 != 0x0) {
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  }
  // b68 @0x10000430
  // b70 @0x10000450
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b71 @0x10000460
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620819c0;
  // b72 @0x10000470
  _cse21 = __entry_x25 + 0xf0;
  t59 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse23 = (uint32_t)(((t57 & 0xffffffff) & t58));
  _cse22 = _cse23 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t58;
  _cse24 = __entry_x25 + 0xe8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t60;
  _cse26 = __entry_x25 + 0xf8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t59 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t59 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t59 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t59 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t59 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t59 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t59 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t59 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t59 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t59 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t59;
  t70 = sub_16e25c(__entry_x27, _cse22, 0x249, 0x18, 0x0, 0x18eaa8, 0x187594, 0x0);
  _cse27 = t61 + 0x10;
  t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %525 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%523)), const:i64(0x3)), const:i64(0x63000000))");
}
