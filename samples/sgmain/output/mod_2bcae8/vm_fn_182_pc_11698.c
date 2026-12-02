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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse11, _cse12, _cse10, _cse14, _cse15, _cse13, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24;
  uint32_t t22;
  uint8_t t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51;
  uint8_t t52, t53, t54, t55, t56, t57, t58, t59;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x80;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x8)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x18)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x28)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x38)))) = t11;
  _cse1 = __entry_x25 + 0xc8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x48)))) = t12;
  _cse3 = __entry_x25 + 0xd8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x58)))) = t13;
  _cse5 = __entry_x25 + 0xe8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x68)))) = t14;
  _cse7 = __entry_x25 + 0xf8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x78)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t7;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t20 | t21;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t20;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x4;
  // b4 @0x10000030
  if ((t20 | t21) == 0x0) {
    // b6 @0x10000050
    t0 = 0x0;
    t1 = 0x54;
    t2 = t20;
    t3 = 0x1a;
    goto L_0x10000070;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t22 = (*(uint32_t*)((uint32_t*)(((t20 | t21) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22;
  // b9 @0x10000080
  if (0x2d8 > t22) {
    // b12 @0x100000b0
    t0 = t22;
    t1 = 0x1c;
    t2 = 0x16f;
    t3 = 0x2d8;
    goto L_0x10000070;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  t39 = (*(uint64_t*)((uint64_t*)(((t20 | t21) + t20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t39;
  // b14 @0x100000d0
  t40 = (*(uint8_t*)((uint8_t*)((t39 + 0x1))));
  // b15 @0x100000e0
  t41 = (*(uint8_t*)((uint8_t*)((t39 + t20))));
  // b16 @0x100000f0
  t42 = (*(uint8_t*)((uint8_t*)((t39 + 0x3))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t42;
  // b17 @0x10000100
  t43 = (*(uint8_t*)((uint8_t*)((t39 + 0x2))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t43;
  // b18 @0x10000110
  // b19 @0x10000120
  // b20 @0x10000130
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t42) << 0x8)) & 0xffffffff) | (uint64_t)(t43))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t40) << 0x8)) & 0xffffffff) | (uint64_t)(t41));
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xffffffffe0ffd8ff;
  // b23 @0x10000160
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t42) << 0x8)) & 0xffffffff) | (uint64_t)(t43))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t40) << 0x8)) & 0xffffffff) | (uint64_t)(t41)))) == 0xe0ffd8ff) {
    // b24 @0x10000170
    // b26 @0x10000190
    t44 = (*(uint8_t*)((uint8_t*)((t39 + 0x26d))));
    t45 = (*(uint8_t*)((uint8_t*)((t39 + 0x26c))));
    t46 = (*(uint8_t*)((uint8_t*)((t39 + 0x26f))));
    // b27 @0x100001a0
    t47 = (*(uint8_t*)((uint8_t*)((t39 + 0x26e))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t47;
    // b28 @0x100001b0
    // b29 @0x100001c0
    // b30 @0x100001d0
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t46) << 0x8)) & 0xffffffff) | (uint64_t)(t47))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t45));
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffd0a698f1;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
    // b34 @0x10000210
    if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t46) << 0x8)) & 0xffffffff) | (uint64_t)(t47))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t45)))) != 0xd0a698f1) {
      // b35 @0x10000220
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t39 + 0x26c;
      // b38 @0x10000250
      t48 = (*(uint8_t*)((uint8_t*)((t39 + 0x26d))));
      // b39 @0x10000260
      t49 = (*(uint8_t*)((uint8_t*)(((t39 + 0x26c) + t20))));
      // b40 @0x10000270
      t50 = (*(uint8_t*)((uint8_t*)((t39 + 0x26f))));
      // b41 @0x10000280
      t51 = (*(uint8_t*)((uint8_t*)((t39 + 0x26e))));
      // b42 @0x10000290
      // b43 @0x100002a0
      // b44 @0x100002b0
      // b45 @0x100002c0
      // b46 @0x100002d0
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t20;
      goto L_0x100002f0;
    }
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e0b0;
    t4 = 0x18;
    t0 = 0x174;
    t1 = 0x207;
    t2 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t46) << 0x8)) & 0xffffffff) | (uint64_t)(t47))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t45));
    t3 = 0x1;
    t5 = 0x1b;
    t6 = 0xffffffffd0a698f1;
    goto L_0x10000090;
  }
  // b25 @0x10000180
  _cse9 = ((uint64_t)(((uint32_t)(t42) << 0x8)) & 0xffffffff) | (uint64_t)(t43);
  t0 = _cse9;
  t1 = 0x207;
  t2 = ((uint64_t)(((uint32_t)(_cse9) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t40) << 0x8)) & 0xffffffff) | (uint64_t)(t41));
  t3 = 0x1d;
  goto L_0x10000070;
L_0x100002f0:
  // b48 @0x100002f0
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t50) << 0x8)) & 0xffffffff) | (uint64_t)(t51))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t48) << 0x8)) & 0xffffffff) | (uint64_t)(t49)))) == 0x77716d68) {
    // b49 @0x10000300
    // b51 @0x10000320
    // b53 @0x10000340
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t20)))) = 0xc;
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  } else {
    // b50 @0x10000310
  }
  // b52 @0x10000330
  t52 = (*(uint8_t*)((uint8_t*)((t39 + 0x26d))));
  // b54 @0x10000350
  t53 = (*(uint8_t*)((uint8_t*)(((t39 + 0x26c) + t20))));
  // b56 @0x10000370
  t54 = (*(uint8_t*)((uint8_t*)((t39 + 0x26f))));
  // b57 @0x10000380
  t55 = (*(uint8_t*)((uint8_t*)((t39 + 0x26e))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t55;
  // b58 @0x10000390
  // b59 @0x100003a0
  // b60 @0x100003b0
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t54) << 0x8)) & 0xffffffff) | (uint64_t)(t55))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t52) << 0x8)) & 0xffffffff) | (uint64_t)(t53));
  // b62 @0x100003d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x6a626665;
  // b63 @0x100003e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xc;
  // b64 @0x100003f0
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t54) << 0x8)) & 0xffffffff) | (uint64_t)(t55))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t52) << 0x8)) & 0xffffffff) | (uint64_t)(t53)))) != 0x6a626665) {
    // b65 @0x10000400
    // b67 @0x10000420
    t56 = (*(uint8_t*)((uint8_t*)((t39 + 0x26d))));
    // b68 @0x10000430
    t57 = (*(uint8_t*)((uint8_t*)(((t39 + 0x26c) + t20))));
    // b69 @0x10000440
    t58 = (*(uint8_t*)((uint8_t*)((t39 + 0x26f))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t58;
    // b70 @0x10000450
    t59 = (*(uint8_t*)((uint8_t*)((t39 + 0x26e))));
    // b71 @0x10000460
    // b72 @0x10000470
    // b73 @0x10000480
    // b74 @0x10000490
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t56) << 0x8)) & 0xffffffff) | (uint64_t)(t57));
    // b75 @0x100004a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x4;
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x575a5954;
    // b77 @0x100004c0
    if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t56) << 0x8)) & 0xffffffff) | (uint64_t)(t57)))) == 0x575a5954) {
      // b79 @0x100004e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xc;
      t0 = 0xc;
      t1 = 0x1a;
      _cse11 = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59))) << 0x10)) & 0xffffffff;
      _cse12 = ((uint64_t)(((uint32_t)(t56) << 0x8)) & 0xffffffff) | (uint64_t)(t57);
      _cse10 = _cse11 | _cse12;
      t2 = _cse10;
      t3 = _cse10;
    } else {
      t0 = 0x207;
      t1 = 0x1a;
      _cse14 = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59))) << 0x10)) & 0xffffffff;
      _cse15 = ((uint64_t)(((uint32_t)(t56) << 0x8)) & 0xffffffff) | (uint64_t)(t57);
      _cse13 = _cse14 | _cse15;
      t2 = _cse13;
      t3 = _cse13;
    }
  } else {
    // b66 @0x10000410
    t0 = 0x174;
    t1 = 0x207;
    t2 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t54) << 0x8)) & 0xffffffff) | (uint64_t)(t55))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t52) << 0x8)) & 0xffffffff) | (uint64_t)(t53));
    t3 = 0xc;
  }
L_0x10000070:
  // b8 @0x10000070
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t20)))) = (uint32_t)(t23);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e0b0;
  t4 = t23;
  t5 = t20;
  t6 = 0x0;
L_0x10000090:
  // b10 @0x10000090
  _cse16 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  _cse19 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse21 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse23 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t24 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t24 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t24 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t24 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t24 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t24 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  t37 = sub_16e25c(__entry_x27, t4, t0, t1, t2, t3, t5, t6);
  _cse24 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %208 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%206)), const:i64(0x3)), const:i64(0x63000000))");
}
