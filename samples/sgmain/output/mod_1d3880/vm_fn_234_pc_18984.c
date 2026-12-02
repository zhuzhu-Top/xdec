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
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t31, t32, t33, t34, t35, t36, t37, t38, t39;
  uint64_t t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse14, _cse13, _cse15;
  uint32_t t27, t28, t29, t30;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t4 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t4 - 0x100;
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
  t16 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff00);
  // b1 @0x10000000
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t18 = (*(uint64_t*)((uint64_t*)((t17 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((t17 + 0x70))));
  // b2 @0x10000010
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t20 | t19;
  if (t18 == 0x0) {
    // b4 @0x10000030
L_0x10000050:
    // b6 @0x10000050
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t20;
    // b8 @0x10000070
    t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint16_t*)((uint16_t*)((t21 - 0x4)))) = (uint16_t)(t20);
    // b11 @0x100000a0
    (*(uint32_t*)((uint32_t*)((t21 - 0x8)))) = (uint32_t)(t20);
    (*(uint64_t*)((uint64_t*)((t21 - 0x10)))) = t20;
    (*(uint64_t*)((uint64_t*)((t21 - 0x18)))) = t20;
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((t21 - 0x20)))) = t20;
    // b15 @0x100000e0
    t23 = (*(uint64_t*)((uint64_t*)((t17 + 0x78))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t23;
    t24 = (*(uint64_t*)((uint64_t*)((t17 + 0x80))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t24;
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
    goto L_0x10000130;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b7 @0x10000060
  if (t19 == 0x0) {
    // b10 @0x10000090
    goto L_0x10000050;
  }
  // b9 @0x10000080
  // b12 @0x100000b0
  t22 = (*(uint64_t*)((uint64_t*)((t17 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t20 | t19;
  // b14 @0x100000d0
  if (t22 != 0x0) {
    // b16 @0x100000f0
    // b19 @0x10000120
    t25 = (*(uint64_t*)((uint64_t*)((t17 + 0x80))));
    // b21 @0x10000140
    if (t25 != 0x0) {
      // b24 @0x10000170
      // b28 @0x100001b0
      t27 = (*(uint32_t*)((uint32_t*)((t18 + 0x8))));
      // b31 @0x100001e0
      // b34 @0x10000210
      if (0x2 <= (int32_t)(t27)) {
        // b37 @0x10000240
        // b41 @0x10000280
        t28 = (*(uint32_t*)((uint32_t*)((t19 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t28;
        // b43 @0x100002a0
        // b46 @0x100002d0
        if (0x2 <= (int32_t)(t28)) {
          // b48 @0x100002f0
          // b51 @0x10000320
          t29 = (*(uint32_t*)((uint32_t*)((t22 + 0x8))));
          // b54 @0x10000350
          // b56 @0x10000370
          if (0x2 <= (int32_t)(t29)) {
            // b58 @0x10000390
            // b62 @0x100003d0
            t30 = (*(uint32_t*)((uint32_t*)((t25 + 0x8))));
            // b64 @0x100003f0
            // b67 @0x10000420
            if ((int32_t)(t30) > 0x1) {
              // b70 @0x10000450
              // b73 @0x10000480
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204a820;
              // b76 @0x100004b0
              _cse9 = __entry_x25 + 0xf0;
              t32 = (*(uint64_t*)((uint64_t*)(_cse9)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t18;
              _cse10 = t20 | t19;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse10;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t19;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
              _cse11 = __entry_x25 + 0xf8;
              t33 = (*(uint64_t*)((uint64_t*)(_cse11)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t33;
              t34 = (*(uint64_t*)((uint64_t*)((t32 + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t32)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t34;
              t35 = (*(uint64_t*)((uint64_t*)((t32 + 0x18))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x10))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t35;
              t36 = (*(uint64_t*)((uint64_t*)((t32 + 0x28))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x20))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t36;
              t37 = (*(uint64_t*)((uint64_t*)((t32 + 0x38))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x30))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t37;
              t38 = (*(uint64_t*)((uint64_t*)((t32 + 0x48))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x40))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t38;
              t39 = (*(uint64_t*)((uint64_t*)((t32 + 0x58))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x50))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t39;
              t40 = (*(uint64_t*)((uint64_t*)((t32 + 0x68))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x60))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t40;
              t41 = (*(uint64_t*)((uint64_t*)((t32 + 0x78))));
              (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t32 + 0x70))));
              (*(uint64_t*)((uint64_t*)(_cse11))) = t41;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t32;
              t42 = sub_16e25c(__entry_x27, 0x3a, 0x0, 0x1, 0x1b, 0x0, t20, _cse10);
              _cse12 = t33 + 0x10;
              t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse12)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse12;
              __xdec_unimplemented("unresolved indirect branch at 0x187614 to %595 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%593)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b69 @0x10000440
            goto L_0x10000050;
          }
          // b59 @0x100003a0
          goto L_0x10000050;
        }
        // b49 @0x10000300
        goto L_0x10000050;
      }
      // b38 @0x10000250
      goto L_0x10000050;
    }
    // b25 @0x10000180
    goto L_0x10000050;
  }
  // b17 @0x10000100
  goto L_0x10000050;
L_0x10000130:
  // b20 @0x10000130
  if (t18 != 0x0) {
    // b22 @0x10000150
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint32_t*)((uint32_t*)((t18 + 0x8))));
  } else {
    // b23 @0x10000160
  }
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xffffffffffffffff;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  if (t26 != 0x0) {
    // b29 @0x100001c0
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint32_t*)((uint32_t*)((t26 + 0x8))));
  } else {
    // b30 @0x100001d0
  }
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xffffffffffffffff;
  if (t23 != 0x0) {
    // b35 @0x10000220
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (*(uint32_t*)((uint32_t*)((t23 + 0x8))));
    t0 = 0x221;
    t1 = 0x4;
  } else {
    // b36 @0x10000230
    t0 = 0xffffffffffffffff;
    t1 = 0x0;
  }
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t20;
  // b42 @0x10000290
  if (t18 == 0x0) {
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
  }
  // b44 @0x100002b0
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t20;
  // b50 @0x10000310
  if (t26 == 0x0) {
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x1;
  }
  // b52 @0x10000330
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t20;
  // b57 @0x10000380
  if (t23 == 0x0) {
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = 0x1;
  }
  // b60 @0x100003b0
  // b63 @0x100003e0
  if (t24 == 0x0) {
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  }
  // b65 @0x10000400
  // b68 @0x10000430
  if (t24 != 0x0) {
    // b71 @0x10000460
    // b74 @0x10000490
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t24 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204a6d0;
    t2 = 0x17a1f4;
    t0 = 0x21b;
    t3 = 0xe0;
    t1 = 0x1c;
  } else {
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204a6d0;
    t2 = 0x3;
    t3 = 0x0;
  }
  // b75 @0x100004a0
  t31 = sub_16e2dc(__entry_x26, __entry_x27, 0x58dfc, t2, t0, 0x2, t3, t1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t31;
  // b77 @0x100004c0
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0xd0)))) = t45;
  (*(uint64_t*)((uint64_t*)((t44 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
  (*(uint64_t*)((uint64_t*)((t44 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  // b78 @0x100004d0
  (*(uint64_t*)((uint64_t*)((t44 + 0xb8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204a730;
  // b79 @0x100004e0
  t46 = sub_16e2dc(__entry_x26, __entry_x27, 0x54c13, 0x21b, t45, 0x1d, t44, 0xe);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t46;
  // b80 @0x100004f0
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t47 - 0x20;
  // b81 @0x10000500
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1e;
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) + 0xb0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204a780;
  // b82 @0x10000510
  t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse14 = t47 - 0x20;
  _cse13 = t48 | _cse14;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204a780;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t49 = sub_161474(__entry_x28, __entry_x27, 0x48, 0x0, t48, 0x18bab4, /*undef*/0x0, _cse13);
  if (t49 == 0x0) {
    goto L_0x10000520;
  }
  // b84 @0x10000530
  t51 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t49)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t49;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %694 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%692)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000520:
  // b83 @0x10000520
  _cse15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
  t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %686 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%684)), const:i64(0x3)), const:i64(0x63000000))");
}
