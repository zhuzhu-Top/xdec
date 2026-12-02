#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t48, t49;
  uint64_t t50, t51, t52, t53, t55, t56, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19;
  uint32_t t21, t47, t54;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0x80;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x8)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x18)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x28)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x38)))) = t10;
  _cse1 = __entry_x25 + 0xc8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x48)))) = t11;
  _cse3 = __entry_x25 + 0xd8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x58)))) = t12;
  _cse5 = __entry_x25 + 0xe8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x68)))) = t13;
  _cse7 = __entry_x25 + 0xf8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x78)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t6;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t19 | t20;
  // b2 @0x10000010
  t21 = (*(uint32_t*)((uint32_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t21;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t19;
  // b4 @0x10000030
  if (0x1 > (int32_t)(t21)) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t22 = (*(uint64_t*)((uint64_t*)(((t19 | t20) + t19))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t22;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (int64_t)((int32_t)(t21));
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t19;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xffffffffffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x5;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t19;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t19;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t19;
  // b16 @0x100000f0
  goto L_0x10000100;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62059220;
  t0 = t21;
  t1 = 0x249;
  t2 = t19;
  t3 = 0x1;
  t4 = 0xd0;
  t5 = 0x1a;
L_0x10000070:
  // b8 @0x10000070
  _cse9 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse12 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t25;
  _cse14 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t26;
  _cse16 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t36 = sub_16e25c(__entry_x27, t0, t1, 0x1a, t2, t3, t4, t5);
  _cse17 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %202 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%200)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000100:
    // b17 @0x10000100
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b18 @0x10000110
    t39 = (*(uint64_t*)((uint64_t*)((t22 + (t38 << 0x3)))));
    // b19 @0x10000120
    if (t39 != 0x0) {
      // b20 @0x10000130
      // b22 @0x10000150
      t40 = (*(uint64_t*)((uint64_t*)((t39 + t19))));
      // b24 @0x10000170
      t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t19 | t42;
      t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19 | t43;
      t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t19 | t44;
      // b26 @0x10000190
      if (t40 != 0x0) {
        // b28 @0x100001b0
        // b32 @0x100001f0
        t47 = (*(uint32_t*)((uint32_t*)((t39 + 0x8))));
        // b34 @0x10000210
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0xffffffffffffffff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t19 | t40;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t19 | t42;
        // b35 @0x10000220
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t19 | t43;
        // b36 @0x10000230
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t19 | t44;
        // b37 @0x10000240
      } else {
        // b29 @0x100001c0
        goto L_0x10000160;
      }
    } else {
      // b21 @0x10000140
L_0x10000160:
      // b23 @0x10000160
      _cse18 = __entry_x25 + 0xe0;
      t41 = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t41 + 0x1;
      // b25 @0x10000180
      t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t19 | t45;
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t19 | t46;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t19 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b27 @0x100001a0
      if ((int64_t)((int64_t)((int32_t)(t21))) <= (int64_t)((t41 + 0x1))) {
        // b30 @0x100001d0
        // b33 @0x10000200
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62059220;
        t0 = 0x18ac04;
        t1 = 0x1c;
        t2 = t19 | t46;
        t3 = t19 | t45;
        t4 = 0x27;
        t5 = 0x9;
        goto L_0x10000070;
      } else {
        // b31 @0x100001e0
        continue;
      }
    }
L_0x10000250:
    // b38 @0x10000250
    _cse19 = __entry_x25 + 0x90;
    t48 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t48 + 0x1;
    // b39 @0x10000260
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t19 | t49;
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19 | t50;
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t19 | t51;
    // b40 @0x10000270
    if ((int64_t)((int64_t)((int32_t)(t47))) <= (int64_t)((t48 + 0x1))) {
      // b41 @0x10000280
      goto L_0x10000160;
    } else {
      // b42 @0x10000290
      // b43 @0x100002a0
      t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      t53 = (*(uint64_t*)((uint64_t*)((t52 + t19))));
    }
    // b44 @0x100002b0
    if (t53 == 0x0) {
      // b45 @0x100002c0
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t49 + 0x1;
    } else {
      // b46 @0x100002d0
      // b48 @0x100002f0
      t54 = (*(uint32_t*)((uint32_t*)((t53 + t19))));
      // b50 @0x10000310
      if (t54 != 0x4) {
        // b52 @0x10000330
        // b55 @0x10000360
        if (t54 == 0x1) {
          // b59 @0x100003a0
          // b62 @0x100003d0
          t56 = (*(uint64_t*)((uint64_t*)((t53 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t56;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19;
          // b65 @0x10000400
          if ((int64_t)(t51) > (int64_t)(t56)) {
            // b68 @0x10000430
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
          }
          // b67 @0x10000420
          // b71 @0x10000460
          if ((int64_t)(t51) > (int64_t)(t56)) {
            // b74 @0x10000490
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t51;
          }
          // b73 @0x10000480
          // b76 @0x100004b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t49 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          // b78 @0x100004d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t19 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          // b79 @0x100004e0
        } else {
          // b60 @0x100003b0
        }
      } else {
        // b53 @0x10000340
        // b56 @0x10000370
        t55 = (*(uint64_t*)((uint64_t*)((t53 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t55;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19;
        // b61 @0x100003c0
        if ((int64_t)(t50) > (int64_t)(t55)) {
          // b64 @0x100003f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
        }
        // b63 @0x100003e0
        // b66 @0x10000410
        if ((int64_t)(t50) > (int64_t)(t55)) {
          // b70 @0x10000450
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t50;
        }
        // b69 @0x10000440
        // b72 @0x10000470
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t49 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        // b75 @0x100004a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t19 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        // b77 @0x100004c0
      }
    }
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t52 + 0x8;
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t19 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t19 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    // b54 @0x10000350
    if (t40 != 0x0) {
      // b57 @0x10000380
      goto L_0x10000250;
    } else {
      // b58 @0x10000390
      goto L_0x10000160;
    }
  }
}
