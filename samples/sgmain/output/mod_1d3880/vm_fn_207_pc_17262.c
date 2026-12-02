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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t36;
  uint64_t t38, t39, t40, t41, t42, t43, t45, t46, t48, t50, t51, t52;
  uint64_t t53, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse15, _cse14, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint32_t t35, t37, t44, t47, t49;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t3 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t3 - 0xe0;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t3))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x8)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x18)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x28)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x38)))) = t7;
  _cse1 = __entry_x25 + 0xc8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x48)))) = t8;
  _cse3 = __entry_x25 + 0xd8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x58)))) = t9;
  _cse5 = __entry_x25 + 0xe8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x68)))) = t10;
  _cse7 = __entry_x25 + 0xf8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x78)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t3;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t16;
  // b2 @0x10000010
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t17 == 0x0) {
    // b4 @0x10000030
    t0 = 0x19;
    t1 = 0x179b24;
    goto L_0x10000050;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t18 = (*(uint64_t*)((uint64_t*)((t17 + t16))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t18;
  // b7 @0x10000060
  if (t18 == 0x0) {
    // b10 @0x10000090
    t0 = 0x1c;
    t1 = 0x1f9;
    goto L_0x10000050;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    t35 = (*(uint32_t*)((uint32_t*)((t17 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t35;
    // b15 @0x100000e0
    if (t35 != 0x0) {
      // b16 @0x100000f0
      // b18 @0x10000110
      t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t36 - 0x8)))) = t16;
      (*(uint64_t*)((uint64_t*)((t36 - 0x10)))) = t16;
      (*(uint64_t*)((uint64_t*)((t36 - 0x18)))) = t16;
      // b19 @0x10000120
      (*(uint64_t*)((uint64_t*)((t36 - 0x20)))) = t16;
      (*(uint64_t*)((uint64_t*)((t36 - 0x28)))) = t16;
      (*(uint64_t*)((uint64_t*)((t36 - 0x30)))) = t16;
      // b20 @0x10000130
      if (0x1 <= (int32_t)(t35)) {
        // b21 @0x10000140
        // b23 @0x10000160
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)(t35));
        // b25 @0x10000180
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t36 - 0x30;
        // b27 @0x100001a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62043850;
        // b29 @0x100001c0
        t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x58d3e, 0x10, 0x206, 0x20, 0x25e, 0x1d);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t38;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62043870;
        // b32 @0x100001f0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x58d47, /*undef*/0x0, /*undef*/0x0, 0x21b);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t39;
        // b33 @0x10000200
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
        goto L_0x10000210;
      }
      // b22 @0x10000150
L_0x10000170:
      // b24 @0x10000170
      t37 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x8))));
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      goto L_0x100001b0;
    }
    // b17 @0x10000100
    t0 = 0x18eaa8;
    t1 = 0x1b;
    goto L_0x10000050;
  }
  // b13 @0x100000c0
  t0 = 0x18;
  t1 = 0x292;
  goto L_0x10000050;
  while (true) {
L_0x10000210:
    // b34 @0x10000210
    _cse9 = __entry_x25 + 0xe8;
    t40 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t40 - 0x1;
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (t40 - 0x1) << 0x3;
    // b36 @0x10000230
    t41 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + ((t40 - 0x1) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t41;
    // b37 @0x10000240
    if (t41 != 0x0) {
      // b38 @0x10000250
      // b40 @0x10000270
      t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t43 = (*(uint64_t*)((uint64_t*)((t41 + t42))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t43;
      // b42 @0x10000290
      if (t43 != 0x0) {
        // b45 @0x100002c0
        // b48 @0x100002f0
        t44 = (*(uint32_t*)((uint32_t*)((t41 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t44;
        // b49 @0x10000300
        if (0x1 <= (int32_t)(t44)) {
          // b50 @0x10000310
          // b52 @0x10000330
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)(t44));
          // b53 @0x10000340
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)(t44)) << 0x3;
          // b54 @0x10000350
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = ((int64_t)((int32_t)(t44)) << 0x3) - 0x8;
          // b55 @0x10000360
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = (int64_t)((int32_t)(t44)) - 0x1;
          // b56 @0x10000370
          t2 = 0x6;
          goto L_0x10000380;
        } else {
          // b51 @0x10000320
          goto L_0x10000280;
        }
      }
      // b46 @0x100002d0
      goto L_0x10000280;
    } else {
      // b39 @0x10000260
L_0x10000280:
      // b41 @0x10000280
      if ((int64_t)(0x1) <= (int64_t)((t40 - 0x1))) {
        // b43 @0x100002a0
        // b47 @0x100002e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        continue;
      } else {
        // b44 @0x100002b0
        goto L_0x10000170;
      }
    }
L_0x10000380:
    // b57 @0x10000380
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    t46 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t45))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t46;
    // b58 @0x10000390
    if (t46 != 0x0) {
      // b59 @0x100003a0
      // b61 @0x100003c0
      t47 = (*(uint32_t*)((uint32_t*)((t46 + t42))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t47;
      // b63 @0x100003e0
      if ((int32_t)(t47) <= 0xb) {
        // b66 @0x10000410
        // b69 @0x10000440
        // b71 @0x10000460
        // b73 @0x10000480
        t49 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + ((int64_t)((int32_t)(t47)) << 0x2)))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t49;
        // b74 @0x10000490
        if ((int32_t)(t49) <= 0x1) {
          // b75 @0x100004a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62043ae0;
          // b77 @0x100004c0
          t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          _cse10 = t42 | t50;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62043ae0;
          t51 = sub_161474(__entry_x28, __entry_x27, 0x40, 0x0, t42, 0x179, t2, _cse10);
          if (t51 == 0x0) {
            // b78 @0x100004d0
            _cse11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
            t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
            __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %558 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%556)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b79 @0x100004e0
          t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t51)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t51;
          __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %566 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%564)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b76 @0x100004b0
        goto L_0x100003d0;
      } else {
        // b67 @0x10000420
        goto L_0x100003d0;
      }
    } else {
      // b60 @0x100003b0
L_0x100003d0:
      // b62 @0x100003d0
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      if ((int64_t)(0x1) <= (int64_t)(t48)) {
        // b64 @0x100003f0
        // b68 @0x10000430
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t41 + t42))));
        // b70 @0x10000450
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t45 - 0x8;
        // b72 @0x10000470
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t48 - 0x1;
        t2 = 0x15;
        goto L_0x10000380;
      } else {
        // b65 @0x10000400
        goto L_0x10000280;
      }
    }
  }
L_0x100001b0:
  // b28 @0x100001b0
  if ((int32_t)(t37) > 0x0) {
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
    t0 = 0x1;
    t1 = 0x18;
  } else {
    t0 = 0x0;
    t1 = 0x18;
  }
L_0x10000050:
  // b6 @0x10000050
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62043d20;
  // b8 @0x10000070
  _cse12 = __entry_x25 + 0xf0;
  t20 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse15 = (uint32_t)(t19);
  _cse14 = _cse15 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse14;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t21;
  _cse16 = __entry_x25 + 0xd8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22;
  _cse17 = __entry_x25 + 0xe8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t23;
  _cse19 = __entry_x25 + 0xf8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t20 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t20 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t20 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t20 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t20 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t20 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t20 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t20 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t20 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t20;
  t33 = sub_16e25c(__entry_x27, _cse14, 0x249, 0x1a, 0x0, t0, 0x187594, t1);
  _cse20 = t24 + 0x10;
  t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %197 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%195)), const:i64(0x3)), const:i64(0x63000000))");
}
