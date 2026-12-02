#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t43, t44, t45, t46, t47, t49, t50, t52;
  uint64_t t54, t56, t57, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21;
  uint8_t t40, t51, t53, t55;
  uint32_t t41, t42, t48;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0xb0;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t9))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x8)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x18)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x28)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x38)))) = t13;
  _cse1 = __entry_x25 + 0xc8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x48)))) = t14;
  _cse3 = __entry_x25 + 0xd8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x58)))) = t15;
  _cse5 = __entry_x25 + 0xe8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x68)))) = t16;
  _cse7 = __entry_x25 + 0xf8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x78)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t9;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t22 | t23;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((t22 | t23) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t24 = (*(uint64_t*)((uint64_t*)(((t22 | t23) + t22))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t24;
  // b7 @0x10000060
  t40 = (*(uint8_t*)((uint8_t*)((t24 + 0x1))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t40;
  // b8 @0x10000070
  // b9 @0x10000080
  if ((uint32_t)(((uint64_t)(t40) & 0x80)) == 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    t41 = (*(uint32_t*)((uint32_t*)(((t22 | t23) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t41;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (uint64_t)(t40) + 0x2;
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2;
    // b22 @0x10000150
    if ((uint32_t)(((uint64_t)(t40) + 0x2)) <= t41) {
      goto L_0x10000180;
    } else {
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021760;
      t0 = 0x1d;
      t1 = 0x170;
      t2 = 0x10;
      t3 = 0x206;
      t4 = 0x2;
      t5 = 0xe0;
      t6 = 0x1c;
      goto L_0x10000050;
    }
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  if (t40 == 0x80) {
    // b14 @0x100000d0
    // b17 @0x10000100
    t42 = (*(uint32_t*)((uint32_t*)(((t22 | t23) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t42;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t22;
    // b23 @0x10000160
    if (0x3 > t42) {
      // b28 @0x100001b0
      t5 = 0x206;
      t6 = 0x1c;
L_0x100001f0:
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2;
      // b38 @0x10000250
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t47 + 0x2;
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t47 - 0x2;
      // b46 @0x100002d0
      if ((uint32_t)((t47 + 0x2)) <= t42) {
        // b50 @0x10000310
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021640;
        t7 = 0x1791d8;
        t8 = 0x1f;
        goto L_0x100001d0;
      }
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021760;
      t0 = 0xfffffffffffffffe;
      t1 = t47 - 0x2;
      t2 = 0x1b;
      t3 = 0x170;
      t4 = 0x1791d8;
      goto L_0x10000050;
    }
    // b27 @0x100001a0
    // b31 @0x100001e0
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x0;
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x2;
    t6 = 0x18eaa8;
    goto L_0x100002c0;
  }
  // b15 @0x100000e0
  // b18 @0x10000110
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((uint64_t)(t40) & 0x7f) + 0x2;
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t22;
  // b29 @0x100001c0
  if ((uint32_t)(((uint64_t)(t40) & 0x7f)) != 0x0) {
    // b33 @0x10000200
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)((uint32_t)(((uint64_t)(t40) & 0x7f))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t22;
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t24 + 0x2;
    // b47 @0x100002e0
    goto L_0x10000330;
  }
  // b34 @0x10000210
  t0 = 0x1fa;
  t1 = ((uint64_t)(t40) & 0x7f) + 0x2;
L_0x10000270:
  // b40 @0x10000270
  t48 = (*(uint32_t*)((uint32_t*)(((t22 | t23) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t48;
  // b44 @0x100002b0
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t49 + (((uint64_t)(t40) & 0x7f) + 0x2);
  // b48 @0x100002f0
  if ((uint32_t)((t49 + (((uint64_t)(t40) & 0x7f) + 0x2))) <= t48) {
    // b53 @0x10000340
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021640;
    t7 = 0x17eac8;
    t8 = 0x6;
    goto L_0x100001d0;
  }
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021760;
  t2 = 0x17da3c;
  t3 = 0x5;
  t4 = 0x17eac8;
  t5 = 0xe0;
  t6 = 0x1d;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021760;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x53;
  t3 = 0x292;
  t4 = 0x1a;
  t5 = t22 | t23;
  t6 = t23;
L_0x10000050:
  // b6 @0x10000050
  _cse10 = __entry_x25 + 0xf0;
  t25 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t26;
  _cse12 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t22 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27;
  _cse13 = __entry_x25 + 0xe8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t28;
  _cse15 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse15)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t25 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t25 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t25;
  t38 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse16 = t29 + 0x10;
  t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %193 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%191)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021640;
  t7 = 0x2;
  t8 = 0xe0;
L_0x100001d0:
  // b30 @0x100001d0
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse17 = t22 | t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62021640;
  t44 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t22, t7, t8, _cse17);
  if (t44 == 0x0) {
    // b35 @0x10000220
    _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %332 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%330)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b36 @0x10000230
  t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t44;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %340 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%338)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000330:
    // b52 @0x10000330
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t53 = (*(uint8_t*)((uint8_t*)((t52 + t22))));
    // b57 @0x10000380
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    // b61 @0x100003c0
    // b64 @0x100003f0
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)(((uint32_t)(t53) << ((uint32_t)(((uint64_t)(((uint32_t)(((~t54 & 0xffffffff) + ((uint64_t)(t40) & 0x7f))) << 0x3)) & 0xffffffff)) & 0x1f))) & 0xffffffff;
    // b71 @0x10000460
    _cse19 = (__entry_x25 + 0xd8);
    (*(uint64_t*)((uint64_t*)(_cse19))) = ((uint64_t)(((uint32_t)(t53) << ((uint32_t)(((uint64_t)(((uint32_t)(((~t54 & 0xffffffff) + ((uint64_t)(t40) & 0x7f))) << 0x3)) & 0xffffffff)) & 0x1f))) & 0xffffffff) + (*(uint64_t*)((uint64_t*)(_cse19)));
    // b73 @0x10000480
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t52 + 0x1;
    // b76 @0x100004b0
    _cse20 = __entry_x25 + 0x18;
    t57 = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t57 - 0x1;
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t54 + 0x1;
    // b79 @0x100004e0
    if ((t57 - 0x1) == 0x0) {
      // b80 @0x100004f0
      t0 = 0x1;
      t1 = t54 + 0x1;
      goto L_0x10000270;
    } else {
      // b81 @0x10000500
      continue;
    }
  }
  while (true) {
L_0x100002c0:
    // b45 @0x100002c0
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    // b49 @0x10000300
    t51 = (*(uint8_t*)((uint8_t*)(((t24 + t50) + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t51;
    // b55 @0x10000360
    if (t51 == 0x0) {
      // b59 @0x100003a0
      // b62 @0x100003d0
      t55 = (*(uint8_t*)((uint8_t*)(((t24 + t50) + 0x3))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t55;
      // b65 @0x10000400
      if (t55 != 0x0) {
        // b68 @0x10000430
        goto L_0x100003e0;
      } else {
        // b69 @0x10000440
        t5 = 0x17661c;
        goto L_0x100001f0;
      }
    } else {
      // b60 @0x100003b0
L_0x100003e0:
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t50 + 0x3;
      // b66 @0x10000410
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t50 + 0x1;
      // b70 @0x10000450
      _cse21 = __entry_x25 + 0xd8;
      t56 = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t56 + 0x1;
      // b72 @0x10000470
      if (((uint64_t)(t42) & 0xffffffff) <= (t50 + 0x3)) {
        // b74 @0x10000490
        // b77 @0x100004c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t56 - 0x1;
        t5 = 0x4;
        t6 = 0x2;
        goto L_0x100001f0;
      } else {
        // b75 @0x100004a0
        t6 = 0x2;
        continue;
      }
    }
  }
}
