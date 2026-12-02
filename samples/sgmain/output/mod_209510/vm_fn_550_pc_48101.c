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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t59, t60, t61, t62;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25;
  uint8_t t39, t40, t58;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xb0;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t5))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x8)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x18)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x28)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x38)))) = t9;
  _cse1 = __entry_x25 + 0xc8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x48)))) = t10;
  _cse3 = __entry_x25 + 0xd8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x58)))) = t11;
  _cse5 = __entry_x25 + 0xe8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x68)))) = t12;
  _cse7 = __entry_x25 + 0xf8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x78)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t5;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18 | t19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t18 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bbe90;
  // b2 @0x10000010
  t20 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0xa, 0x0, t18, t19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bbe90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bbef0;
  // b3 @0x10000020
  _cse9 = __entry_x25 + 0x70;
  t21 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t21 - 0x80;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x8)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x18)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x28)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x38)))) = t25;
  _cse10 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x48)))) = t26;
  _cse12 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x58)))) = t27;
  _cse14 = __entry_x25 + 0xe8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x68)))) = t28;
  _cse16 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x78)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t32;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620bbe90;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b4 @0x10000030
  t34 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t34;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t34;
  // b6 @0x10000050
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t35 != 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  // b10 @0x10000090
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b11 @0x100000a0
  if (t35 == 0x0) {
    // b13 @0x100000c0
    t0 = 0x0;
L_0x100000e0:
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t34 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t34;
    // b20 @0x10000130
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))))) == 0x0) {
      goto L_0x10000160;
    }
    // b22 @0x10000150
    goto L_0x10000180;
  }
  // b12 @0x100000b0
  // b14 @0x100000d0
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b16 @0x100000f0
  if ((t37 & 0x7) == 0x0) {
    // b19 @0x10000120
    t0 = 0x292;
    goto L_0x100000e0;
  }
  // b18 @0x10000110
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t34 | t35;
  goto L_0x10000170;
  while (true) {
L_0x10000170:
    // b24 @0x10000170
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t39 = (*(uint8_t*)((uint8_t*)((t38 + t34))));
    // b27 @0x100001a0
    if ((uint32_t)(t39) != (uint32_t)((t36 & 0xff))) {
      // b30 @0x100001d0
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t38 + 0x1;
      // b37 @0x10000240
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t56 - 0x1;
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t34;
    } else {
      // b31 @0x100001e0
L_0x10000180:
      // b25 @0x10000180
      t40 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t34))));
      // b28 @0x100001b0
      if ((uint32_t)(t40) != (uint32_t)((t36 & 0xff))) {
        // b32 @0x100001f0
        // b35 @0x10000220
        // b38 @0x10000250
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x101010100000000;
        // b42 @0x10000290
        if (0x8 <= (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))))) {
          // b45 @0x100002c0
          // b50 @0x10000310
          // b53 @0x10000340
          // b58 @0x10000390
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)((t36 & 0xff))) & 0xffffffff) * 0x101010101010101;
          goto L_0x100003c0;
        } else {
          // b46 @0x100002d0
          goto L_0x10000230;
        }
      }
      // b33 @0x10000200
L_0x10000230:
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t34;
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) != 0x0) {
        // b39 @0x10000260
        goto L_0x100002a0;
      } else {
        // b40 @0x10000270
        t1 = 0xc;
        t2 = 0x1d;
        t3 = t34;
        t4 = 0x1b;
        t0 = 0x0;
        goto L_0x10000190;
      }
    }
    // b44 @0x100002b0
    if (t56 != 0x1) {
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
    }
    // b48 @0x100002f0
    // b52 @0x10000330
    if (t56 != 0x1) {
      // b56 @0x10000370
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (t38 + 0x1) & 0x7;
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t34 | (t56 - 0x1);
      // b66 @0x10000410
      if (((t38 + 0x1) & 0x7) == 0x0) {
        // b69 @0x10000440
        t0 = 0x221;
        goto L_0x100000e0;
      } else {
        // b70 @0x10000450
        continue;
      }
    } else {
      // b57 @0x10000380
      t0 = 0x1;
      goto L_0x100000e0;
    }
  }
L_0x10000160:
  // b23 @0x10000160
  t1 = 0x221;
  t2 = 0x31;
  t3 = 0x0;
  t4 = 0x179d00;
L_0x10000190:
  // b26 @0x10000190
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc3e0;
  // b29 @0x100001c0
  _cse18 = __entry_x25 + 0xf0;
  t42 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t34 | t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse20 = __entry_x25 + 0xe8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t36 & 0xff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t44;
  _cse21 = __entry_x25 + 0xf8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t42 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t42 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t42 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t42 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t42 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t42 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t42 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t42 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t42 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t53;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t42;
  t54 = sub_16e25c(__entry_x27, t1, 0x0, t2, t3, t4, t41, t0);
  _cse22 = t45 + 0x10;
  t55 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %403 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%401)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100003c0:
    // b61 @0x100003c0
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t61 = (*(uint64_t*)((uint64_t*)((t60 + t34))));
    // b64 @0x100003f0
    // b67 @0x10000420
    // b71 @0x10000460
    // b74 @0x10000490
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xfefefefe00000000;
    // b75 @0x100004a0
    // b76 @0x100004b0
    // b77 @0x100004c0
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808080808080;
    // b79 @0x100004e0
    // b80 @0x100004f0
    _cse23 = t61 ^ (((uint64_t)((uint32_t)((t36 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse23 & (_cse23 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b81 @0x10000500
      // b83 @0x10000520
      _cse24 = __entry_x25 + 0xe8;
      t62 = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t62 - 0x8;
      // b84 @0x10000530
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t60 + 0x8;
      // b85 @0x10000540
      if ((t62 - 0x8) <= 0x7) {
        // b86 @0x10000550
        goto L_0x10000230;
      } else {
        // b87 @0x10000560
        continue;
      }
    } else {
      // b82 @0x10000510
      goto L_0x10000230;
    }
  }
  while (true) {
L_0x100002a0:
    // b43 @0x100002a0
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t58 = (*(uint8_t*)((uint8_t*)((t57 + t34))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t58;
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t34 | t57;
    // b51 @0x10000320
    if ((uint32_t)(t58) != (uint32_t)((t36 & 0xff))) {
      // b54 @0x10000350
      // b59 @0x100003a0
      _cse25 = __entry_x25 + 0xe8;
      t59 = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t59 - 0x1;
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t57 + 0x1;
      // b65 @0x10000400
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t34;
      // b68 @0x10000430
      if ((t59 - 0x1) == 0x0) {
        // b72 @0x10000470
        t1 = 0xc8;
        t2 = t57;
        t3 = 0x1;
        t4 = 0x179d00;
        t0 = 0x221;
        goto L_0x10000190;
      } else {
        // b73 @0x10000480
        continue;
      }
    } else {
      // b55 @0x10000360
      t1 = 0xc8;
      t2 = t58;
      t3 = t57;
      t4 = 0x221;
      t0 = t36 & 0xff;
      goto L_0x10000190;
    }
  }
}
