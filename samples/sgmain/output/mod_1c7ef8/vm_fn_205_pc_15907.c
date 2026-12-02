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
  uint64_t t25, t26, t27, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t50;
  uint64_t t51, t52, t53, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint8_t t24, t28, t49;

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
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b2 @0x10000010
  // b3 @0x10000020
  if (((t20 ^ t21) & 0x7) != 0x0) {
    // b5 @0x10000040
    t0 = t21;
    t1 = 0x2a0;
L_0x10000060:
    // b7 @0x10000060
    t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t24 = (*(uint8_t*)((uint8_t*)((t22 + t23))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t24;
    // b9 @0x10000080
    t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint8_t*)((uint8_t*)((t25 + t23)))) = t24;
    // b12 @0x100000b0
    if (t24 == 0x0) {
      // b16 @0x100000f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e6a0;
      t2 = 0x249;
      t3 = 0xb;
      t4 = 0x0;
      t5 = 0x187594;
      t6 = 0x18;
      goto L_0x10000130;
    }
    // b15 @0x100000e0
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t22 + 0x1;
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23 | t25;
    goto L_0x100001a0;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  // b8 @0x10000070
  if ((t20 & 0x7) != 0x0) {
    // b10 @0x10000090
    t0 = 0x0;
    t1 = 0x1e5;
    goto L_0x100000c0;
  }
  // b11 @0x100000a0
L_0x100000d0:
  // b14 @0x100000d0
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t31 = (*(uint64_t*)((uint64_t*)((t29 + t30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t31;
  // b18 @0x10000110
  // b22 @0x10000150
  // b26 @0x10000190
  // b29 @0x100001c0
  // b32 @0x100001f0
  // b35 @0x10000220
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t31 & (t31 + 0xfefefefefefefeff)) & 0x8080808080808080;
  // b45 @0x100002c0
  if (((~t31 & (t31 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
    // b46 @0x100002d0
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t30 | t29;
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t30 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    goto L_0x10000310;
  }
  // b47 @0x100002e0
  t0 = 0x2a0;
  t1 = 0x80808080;
  goto L_0x10000060;
  while (true) {
L_0x100000c0:
    // b13 @0x100000c0
    t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t28 = (*(uint8_t*)((uint8_t*)((t26 + t27))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t28;
    // b17 @0x10000100
    t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint8_t*)((uint8_t*)((t32 + t27)))) = t28;
    // b21 @0x10000140
    if (t28 != 0x0) {
      // b24 @0x10000170
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t26 + 0x1;
      // b31 @0x100001e0
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t32 + 0x1;
      // b37 @0x10000240
      if (((t26 + 0x1) & 0x7) == 0x0) {
        // b40 @0x10000270
        goto L_0x100000d0;
      } else {
        // b41 @0x10000280
        t0 = 0x18;
        t1 = 0x2a0;
        continue;
      }
    } else {
      goto L_0x10000180;
    }
  }
L_0x10000180:
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e6a0;
  t2 = 0x249;
  t3 = 0x3d;
  t4 = 0x0;
  t5 = 0x187594;
  t6 = 0x18;
L_0x10000130:
  // b20 @0x10000130
  _cse9 = __entry_x25 + 0xf0;
  t33 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t34;
  _cse12 = __entry_x25 + 0xd8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t35;
  _cse14 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t36;
  _cse16 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t33 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t33 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t33 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t33 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t33 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t33 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t33 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t33 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t33 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t33 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t33 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t33 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t33;
  t46 = sub_16e25c(__entry_x27, t2, t0, t3, t4, t5, t6, t1);
  _cse17 = t37 + 0x10;
  t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %262 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%260)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000310:
    // b50 @0x10000310
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((t51 + t30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b51 @0x10000320
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t53 = (*(uint64_t*)((uint64_t*)((t52 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t53;
    // b52 @0x10000330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t52 + 0x8;
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t51 + 0x8;
    // b54 @0x10000350
    // b55 @0x10000360
    // b56 @0x10000370
    // b57 @0x10000380
    // b58 @0x10000390
    // b59 @0x100003a0
    // b60 @0x100003b0
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (~t53 & (t53 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t30 | (t52 + 0x8);
    // b63 @0x100003e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t30 | (t51 + 0x8);
    if (((~t53 & (t53 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b64 @0x100003f0
      t0 = 0x0;
      t1 = 0x0;
      goto L_0x10000060;
    } else {
      // b65 @0x10000400
      continue;
    }
  }
  while (true) {
L_0x100001a0:
    // b27 @0x100001a0
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t49 = (*(uint8_t*)((uint8_t*)((t48 + t23))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t49;
    // b30 @0x100001d0
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t50 + 0x1;
    // b33 @0x10000200
    (*(uint8_t*)((uint8_t*)((t50 + 0x1)))) = t49;
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t48 + 0x1;
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23 | (t50 + 0x1);
    if (t49 == 0x0) {
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e6a0;
      t2 = 0xd8;
      t0 = 0x19;
      t3 = t48;
      t4 = 0x1b;
      t5 = 0x18;
      t6 = t23;
      t1 = t23 | (t50 + 0x1);
      goto L_0x10000130;
    } else {
      // b44 @0x100002b0
      continue;
    }
  }
}
