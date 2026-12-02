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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t28, t29, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t50;
  uint64_t t52, t53, t56, t60, t61, t63, t64, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20;
  uint8_t t27, t30, t49, t54, t58;
  uint32_t t51, t55, t57, t59, t62;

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
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b2 @0x10000010
  if ((t20 & 0x3) != 0x0) {
    // b4 @0x10000030
L_0x10000050:
    // b6 @0x10000050
    t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t22 | t20;
    t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (0x4 <= t23) {
      // b8 @0x10000070
      // b12 @0x100000b0
      // b15 @0x100000e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22 | t23;
      goto L_0x10000130;
    }
    // b9 @0x10000080
    t0 = 0x4;
    t1 = 0x0;
    t2 = 0x181aa8;
    t3 = 0x2a0;
L_0x100000c0:
    // b13 @0x100000c0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
      // b16 @0x100000f0
      goto L_0x10000140;
    }
    goto L_0x10000100;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b7 @0x10000060
  if ((t21 & 0x3) != 0x0) {
    // b11 @0x100000a0
    goto L_0x10000050;
  }
  // b10 @0x10000090
  // b14 @0x100000d0
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t24 | t20;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (0x10 > t25) {
    // b19 @0x10000120
    t0 = 0x10;
    t1 = 0x0;
    t2 = 0x181aa8;
    t3 = 0x2a0;
L_0x10000170:
    // b24 @0x10000170
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t46 != 0x0) {
      // b28 @0x100001b0
      // b33 @0x10000200
      if (0x4 > t46) {
        // b38 @0x10000250
L_0x100002a0:
        // b43 @0x100002a0
        goto L_0x10000140;
      }
      // b37 @0x10000240
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t24 | t46;
      goto L_0x100002e0;
    }
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019a50;
    t4 = 0x0;
    t5 = 0x2c;
    t6 = 0x1a;
    goto L_0x10000150;
  }
  // b18 @0x10000110
  // b23 @0x10000160
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t24 | t25;
  goto L_0x100001f0;
  while (true) {
L_0x10000130:
    // b20 @0x10000130
    t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t27 = (*(uint8_t*)((uint8_t*)((t26 + t22))));
    // b25 @0x10000180
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t47 + t22)))) = t27;
    // b30 @0x100001d0
    t49 = (*(uint8_t*)((uint8_t*)((t26 + 0x1))));
    // b34 @0x10000210
    (*(uint8_t*)((uint8_t*)((t47 + 0x1)))) = t49;
    // b39 @0x10000260
    t54 = (*(uint8_t*)((uint8_t*)((t26 + 0x2))));
    // b44 @0x100002b0
    (*(uint8_t*)((uint8_t*)((t47 + 0x2)))) = t54;
    // b48 @0x100002f0
    t58 = (*(uint8_t*)((uint8_t*)((t26 + 0x3))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t58;
    // b53 @0x10000340
    (*(uint8_t*)((uint8_t*)((t47 + 0x3)))) = t58;
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t47 + 0x4;
    // b59 @0x100003a0
    _cse9 = __entry_x25 + 0xe0;
    t63 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t63 - 0x4;
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t26 + 0x4;
    // b65 @0x10000400
    if ((t63 - 0x4) <= 0x3) {
      // b69 @0x10000440
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23 & 0x3;
      t0 = t58;
      t1 = 0x1a;
      t2 = 0x3;
      t3 = 0x292;
      goto L_0x100000c0;
    } else {
      // b70 @0x10000450
      continue;
    }
  }
L_0x10000100:
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019a50;
  t4 = 0x0;
  t5 = 0x9;
  t6 = 0x1a;
L_0x10000150:
  // b22 @0x10000150
  _cse10 = __entry_x25 + 0xf0;
  t31 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t32;
  _cse12 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t33;
  _cse14 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t34;
  _cse16 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse16)));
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
  (*(uint64_t*)((uint64_t*)(_cse11))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t31 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t31 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t31 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t31 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t31 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t31 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t31;
  t44 = sub_16e25c(__entry_x27, t0, t4, t5, t1, t6, t2, t3);
  _cse17 = t35 + 0x10;
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %269 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%267)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001f0:
    // b32 @0x100001f0
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t51 = (*(uint32_t*)((uint32_t*)((t50 + t24))));
    // b36 @0x10000230
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t53 + t24)))) = t51;
    // b41 @0x10000280
    t55 = (*(uint32_t*)((uint32_t*)((t50 + 0x4))));
    // b46 @0x100002d0
    (*(uint32_t*)((uint32_t*)((t53 + 0x4)))) = t55;
    // b51 @0x10000320
    t59 = (*(uint32_t*)((uint32_t*)((t50 + 0x8))));
    // b54 @0x10000350
    (*(uint32_t*)((uint32_t*)((t53 + 0x8)))) = t59;
    // b57 @0x10000380
    t62 = (*(uint32_t*)((uint32_t*)((t50 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t62;
    // b60 @0x100003b0
    (*(uint32_t*)((uint32_t*)((t53 + 0xc)))) = t62;
    // b63 @0x100003e0
    _cse18 = __entry_x25 + 0xe0;
    t64 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t64 - 0x10;
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t53 + 0x10;
    // b71 @0x10000460
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t50 + 0x10;
    // b74 @0x10000490
    if ((t64 - 0x10) <= 0xf) {
      // b76 @0x100004b0
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t25 & 0xf;
      t0 = 0x17d424;
      t1 = 0x1a;
      t2 = 0xf;
      t3 = 0x292;
      goto L_0x10000170;
    } else {
      // b77 @0x100004c0
      continue;
    }
  }
  while (true) {
L_0x100002e0:
    // b47 @0x100002e0
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t57 = (*(uint32_t*)((uint32_t*)((t56 + t24))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t57;
    // b52 @0x10000330
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t60 + t24)))) = t57;
    // b55 @0x10000360
    _cse19 = __entry_x25 + 0xe0;
    t61 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t61 - 0x4;
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 + 0x4;
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t56 + 0x4;
    // b64 @0x100003f0
    if ((t61 - 0x4) <= 0x3) {
      // b67 @0x10000420
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t46 & 0x3;
      // b75 @0x100004a0
      if ((t46 & 0x3) != 0x0) {
        // b78 @0x100004d0
        goto L_0x100002a0;
      } else {
        // b79 @0x100004e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019a50;
        t0 = t57;
        t4 = 0x0;
        t5 = 0x1f;
        t1 = 0x1a;
        t6 = 0x1a;
        t2 = 0x3;
        t3 = 0x292;
        goto L_0x10000150;
      }
    } else {
      // b68 @0x10000430
      continue;
    }
  }
  while (true) {
L_0x10000140:
    // b21 @0x10000140
    t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t30 = (*(uint8_t*)((uint8_t*)((t28 + t29))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t30;
    // b26 @0x10000190
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t48 + t29)))) = t30;
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t48 + 0x1;
    // b35 @0x10000220
    _cse20 = __entry_x25 + 0xd0;
    t52 = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t52 - 0x1;
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t28 + 0x1;
    // b45 @0x100002c0
    if ((t52 - 0x1) == 0x0) {
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019a50;
      t0 = 0xe0;
      t4 = 0x19;
      t5 = t28;
      t1 = 0x1;
      t6 = 0x187594;
      t2 = 0x19;
      t3 = 0x2a0;
      goto L_0x10000150;
    } else {
      // b50 @0x10000310
      continue;
    }
  }
}
