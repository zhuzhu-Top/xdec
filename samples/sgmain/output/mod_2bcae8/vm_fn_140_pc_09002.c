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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t64, t65, t66, t67, t68, t70, t71, t73, t75, t77, t78;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint8_t t61, t72, t74, t76;
  uint32_t t62, t63, t69;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0xc0;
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
  t22 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23 | t24;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((t23 | t24) != 0x0) {
    goto L_0x10000060;
  }
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620234b0;
  t0 = 0x8;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620234b0;
  t0 = 0x18;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620234b0;
  t25 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x0, t23, t0, t23 | t24, t23);
  if (t25 == 0x0) {
    // b9 @0x10000080
    _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t26 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %134 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%132)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b10 @0x10000090
  t27 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t25;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %142 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%140)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000060:
  // b7 @0x10000060
  // b11 @0x100000a0
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t28 - 0x4)))) = (uint32_t)(t23);
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023330;
  // b13 @0x100000c0
  t29 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t28 - 0x4, 0x9, 0x12, 0x170cd4, t23 | t24, 0x27f);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62023330;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021200;
  // b14 @0x100000d0
  _cse11 = __entry_x25 + 0x70;
  t30 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t30 - 0xb0;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x18)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x28)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x38)))) = t34;
  _cse12 = __entry_x25 + 0xc8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x48)))) = t35;
  _cse14 = __entry_x25 + 0xd8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x58)))) = t36;
  _cse16 = __entry_x25 + 0xe8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x68)))) = t37;
  _cse18 = __entry_x25 + 0xf8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x78)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse19))) = t30;
  (*(uint64_t*)((uint64_t*)(_cse18))) = 0x62023330;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b15 @0x100000e0
  t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse20 = __entry_x25 + 0xc0;
  t44 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t43 | t44;
  (*(uint64_t*)((uint64_t*)(_cse20))) = 0x0;
  // b16 @0x100000f0
  if ((t43 | t44) != 0x0) {
    // b17 @0x10000100
    // b19 @0x10000120
    t45 = (*(uint64_t*)((uint64_t*)(((t43 | t44) + t43))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t45;
    // b21 @0x10000140
    t61 = (*(uint8_t*)((uint8_t*)((t45 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t61;
    // b22 @0x10000150
    // b23 @0x10000160
    if ((uint32_t)(((uint64_t)(t61) & 0x80)) == 0x0) {
      // b25 @0x10000180
      // b27 @0x100001a0
      t62 = (*(uint32_t*)((uint32_t*)(((t43 | t44) + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t62;
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (uint64_t)(t61) + 0x2;
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2;
      // b36 @0x10000230
      if ((uint32_t)(((uint64_t)(t61) + 0x2)) <= t62) {
        goto L_0x10000260;
      } else {
        // b40 @0x10000270
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021760;
        t1 = 0x1d;
        t2 = 0x170;
        t3 = 0x10;
        t4 = 0x206;
        t5 = 0x2;
        t6 = 0xe0;
        t7 = 0x1c;
        goto L_0x10000130;
      }
    }
    // b24 @0x10000170
    // b26 @0x10000190
    if (t61 == 0x80) {
      // b28 @0x100001b0
      // b31 @0x100001e0
      t63 = (*(uint32_t*)((uint32_t*)(((t43 | t44) + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t63;
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t43;
      // b37 @0x10000240
      if (0x3 > t63) {
        // b42 @0x10000290
        t6 = 0x206;
        t7 = 0x1c;
L_0x100002d0:
        // b46 @0x100002d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2;
        // b52 @0x10000330
        t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t68 + 0x2;
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t68 - 0x2;
        // b60 @0x100003b0
        if ((uint32_t)((t68 + 0x2)) <= t63) {
          // b64 @0x100003f0
          // b70 @0x10000450
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021640;
          t8 = 0x1791d8;
          t9 = 0x1f;
          goto L_0x100002b0;
        }
        // b65 @0x10000400
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021760;
        t1 = 0xfffffffffffffffe;
        t2 = t68 - 0x2;
        t3 = 0x1b;
        t4 = 0x170;
        t5 = 0x1791d8;
        goto L_0x10000130;
      }
      // b41 @0x10000280
      // b45 @0x100002c0
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x0;
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x2;
      t7 = 0x18eaa8;
      goto L_0x100003a0;
    }
    // b29 @0x100001c0
    // b32 @0x100001f0
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((uint64_t)(t61) & 0x7f) + 0x2;
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t43;
    // b43 @0x100002a0
    if ((uint32_t)(((uint64_t)(t61) & 0x7f)) != 0x0) {
      // b47 @0x100002e0
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)((uint32_t)(((uint64_t)(t61) & 0x7f))) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t43;
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t45 + 0x2;
      // b61 @0x100003c0
      goto L_0x10000410;
    }
    // b48 @0x100002f0
    t1 = 0x1fa;
    t2 = ((uint64_t)(t61) & 0x7f) + 0x2;
L_0x10000350:
    // b54 @0x10000350
    t69 = (*(uint32_t*)((uint32_t*)(((t43 | t44) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t69;
    // b58 @0x10000390
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t70 + (((uint64_t)(t61) & 0x7f) + 0x2);
    // b62 @0x100003d0
    if ((uint32_t)((t70 + (((uint64_t)(t61) & 0x7f) + 0x2))) <= t69) {
      // b67 @0x10000420
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021640;
      t8 = 0x17eac8;
      t9 = 0x6;
      goto L_0x100002b0;
    }
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021760;
    t3 = 0x17da3c;
    t4 = 0x5;
    t5 = 0x17eac8;
    t6 = 0xe0;
    t7 = 0x1d;
    goto L_0x10000130;
  }
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021760;
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x0;
  t3 = 0x53;
  t4 = 0x292;
  t5 = 0x1a;
  t6 = t43 | t44;
  t7 = t44;
L_0x10000130:
  // b20 @0x10000130
  _cse21 = __entry_x25 + 0xf0;
  t46 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t47;
  _cse23 = __entry_x25 + 0xd8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t43 | t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t48;
  _cse24 = __entry_x25 + 0xe8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t49;
  _cse26 = __entry_x25 + 0xf8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse26)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t46 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t46 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t46 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t46 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t46 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t46;
  t59 = sub_16e25c(__entry_x27, t1, t2, t3, t4, t5, t6, t7);
  _cse27 = t50 + 0x10;
  t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %357 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%355)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000260:
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021640;
  t8 = 0x2;
  t9 = 0xe0;
L_0x100002b0:
  // b44 @0x100002b0
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse28 = t43 | t64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62021640;
  t65 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t43, t8, t9, _cse28);
  if (t65 == 0x0) {
    // b49 @0x10000300
    _cse29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %496 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%494)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b50 @0x10000310
  t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t65)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t65;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %504 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%502)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000410:
    // b66 @0x10000410
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t74 = (*(uint8_t*)((uint8_t*)((t73 + t43))));
    // b71 @0x10000460
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    // b75 @0x100004a0
    // b78 @0x100004d0
    // b81 @0x10000500
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)(((uint32_t)(t74) << ((uint32_t)(((uint64_t)(((uint32_t)(((~t75 & 0xffffffff) + ((uint64_t)(t61) & 0x7f))) << 0x3)) & 0xffffffff)) & 0x1f))) & 0xffffffff;
    // b85 @0x10000540
    _cse30 = (__entry_x25 + 0xd8);
    (*(uint64_t*)((uint64_t*)(_cse30))) = ((uint64_t)(((uint32_t)(t74) << ((uint32_t)(((uint64_t)(((uint32_t)(((~t75 & 0xffffffff) + ((uint64_t)(t61) & 0x7f))) << 0x3)) & 0xffffffff)) & 0x1f))) & 0xffffffff) + (*(uint64_t*)((uint64_t*)(_cse30)));
    // b87 @0x10000560
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t73 + 0x1;
    // b90 @0x10000590
    _cse31 = __entry_x25 + 0x18;
    t78 = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t78 - 0x1;
    // b92 @0x100005b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t75 + 0x1;
    // b93 @0x100005c0
    if ((t78 - 0x1) == 0x0) {
      // b94 @0x100005d0
      t1 = 0x1;
      t2 = t75 + 0x1;
      goto L_0x10000350;
    } else {
      // b95 @0x100005e0
      continue;
    }
  }
  while (true) {
L_0x100003a0:
    // b59 @0x100003a0
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    // b63 @0x100003e0
    t72 = (*(uint8_t*)((uint8_t*)(((t45 + t71) + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t72;
    // b69 @0x10000440
    if (t72 == 0x0) {
      // b73 @0x10000480
      // b76 @0x100004b0
      t76 = (*(uint8_t*)((uint8_t*)(((t45 + t71) + 0x3))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t76;
      // b79 @0x100004e0
      if (t76 != 0x0) {
        // b82 @0x10000510
        goto L_0x100004c0;
      } else {
        // b83 @0x10000520
        t6 = 0x17661c;
        goto L_0x100002d0;
      }
    } else {
      // b74 @0x10000490
L_0x100004c0:
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t71 + 0x3;
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t71 + 0x1;
      // b84 @0x10000530
      _cse32 = __entry_x25 + 0xd8;
      t77 = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t77 + 0x1;
      // b86 @0x10000550
      if (((uint64_t)(t63) & 0xffffffff) <= (t71 + 0x3)) {
        // b88 @0x10000570
        // b91 @0x100005a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t77 - 0x1;
        t6 = 0x4;
        t7 = 0x2;
        goto L_0x100002d0;
      } else {
        // b89 @0x10000580
        t7 = 0x2;
        continue;
      }
    }
  }
}
