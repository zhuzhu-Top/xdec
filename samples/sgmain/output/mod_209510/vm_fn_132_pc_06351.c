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
  uint64_t t12, t13, t14, t15, t16, t17, t19, t21, t23, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t40, t41, t43, t44, t45, t46, t48, t50, t51, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint8_t t18, t20, t22, t39, t42, t47, t49, t52;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t3 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t3 - 0x80;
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
  t15 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    // b2 @0x10000010
    // b4 @0x10000030
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  } else {
    // b3 @0x10000020
  }
  // b5 @0x10000040
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t17 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t18 = (*(uint8_t*)((uint8_t*)((t16 + t17))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t17;
  // b7 @0x10000060
  if (t18 != 0x0) {
    // b8 @0x10000070
    // b10 @0x10000090
    t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t20 = (*(uint8_t*)((uint8_t*)((t19 + t17))));
    // b12 @0x100000b0
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x0;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)(t20) & 0xff;
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t17;
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t17 | t16;
    goto L_0x10000170;
  }
  // b9 @0x10000080
L_0x100000a0:
  // b11 @0x100000a0
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  t22 = (*(uint8_t*)((uint8_t*)((t16 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t22;
  // b13 @0x100000c0
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t17 | (t16 + t21);
  // b17 @0x10000100
  if (t22 == 0x0) {
    goto L_0x10000130;
  }
  // b19 @0x10000120
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t17 | (t16 + t21);
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t17 | (uint64_t)(t22);
  goto L_0x100001b0;
  while (true) {
L_0x10000170:
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t17;
    // b27 @0x100001a0
    if ((uint32_t)(((uint64_t)(t20) & 0xff)) != 0x0) {
      // b30 @0x100001d0
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t17 | (t19 + 0x1);
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t17 | (uint64_t)(t20);
      // b38 @0x10000250
    } else {
      // b31 @0x100001e0
      goto L_0x100000a0;
    }
L_0x10000280:
    // b41 @0x10000280
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    // b44 @0x100002b0
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b47 @0x100002e0
    if ((uint32_t)((t44 & 0xff)) == (uint32_t)((t43 & 0xff))) {
      // b52 @0x10000330
      // b58 @0x10000390
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      t47 = (*(uint8_t*)((uint8_t*)((t46 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t47;
      // b63 @0x100003e0
      _cse9 = __entry_x25 + 0x80;
      t50 = (*(uint64_t*)((uint64_t*)(_cse9)));
      (*(uint64_t*)((uint64_t*)(_cse9))) = t50 + 0x1;
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t46 + 0x1;
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t17 | (t50 + 0x1);
      if (t47 == 0x0) {
        // b78 @0x100004d0
        goto L_0x100000a0;
      } else {
        // b79 @0x100004e0
        continue;
      }
    } else {
      // b53 @0x10000340
      // b59 @0x100003a0
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      t49 = (*(uint8_t*)((uint8_t*)((t48 + t17))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t49;
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t48 + 0x1;
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t17 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      // b74 @0x10000490
      if (t49 != 0x0) {
        // b80 @0x100004f0
        goto L_0x10000280;
      } else {
        // b81 @0x10000500
        goto L_0x100000a0;
      }
    }
  }
L_0x10000130:
  // b20 @0x10000130
  t0 = 0x27e;
  t1 = 0x25;
  t2 = 0x17de0c;
L_0x10000160:
  // b23 @0x10000160
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((t23 + t17)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
  // b26 @0x10000190
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620191d0;
  // b29 @0x100001c0
  _cse10 = __entry_x25 + 0xf0;
  t25 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t17 | t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t16 + t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t21;
  _cse12 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t25 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t25 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t25 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t25 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t25 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t25 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t25 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t25;
  t36 = sub_16e25c(__entry_x27, t0, 0x0, t1, 0x3, t2, t24, 0x0);
  _cse13 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse13)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse13;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %345 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%343)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001b0:
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t17 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
L_0x100001f0:
    // b32 @0x100001f0
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    t39 = (*(uint8_t*)((uint8_t*)((t38 + t17))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t39;
    // b34 @0x10000210
    if (t39 != 0x0) {
      // b36 @0x10000230
      // b39 @0x10000260
      t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t38 + 0x1;
      // b45 @0x100002c0
      if ((uint32_t)(t39) == (uint32_t)((t40 & 0xff))) {
        // b49 @0x10000300
        // b55 @0x10000360
        t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        if (t45 == 0x0) {
          // b60 @0x100003b0
          goto L_0x10000380;
        } else {
          // b61 @0x100003c0
          // b65 @0x10000400
          // b70 @0x10000450
          (*(uint8_t*)((uint8_t*)((t45 + t17)))) = (uint8_t)(t17);
          // b75 @0x100004a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t45 + 0x1;
          t0 = t40;
          t1 = t45;
          t2 = t45 + 0x1;
L_0x10000510:
          // b82 @0x10000510
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t17 | (t16 + t21);
          goto L_0x10000160;
        }
      }
      // b48 @0x100002f0
      // b54 @0x10000350
      goto L_0x100001f0;
    } else {
      // b37 @0x10000240
      // b40 @0x10000270
      t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      t42 = (*(uint8_t*)((uint8_t*)((t41 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t42;
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t41 + 0x1;
      // b46 @0x100002d0
      if (t42 != 0x0) {
        // b50 @0x10000310
        // b56 @0x10000370
        continue;
      } else {
        // b51 @0x10000320
L_0x10000380:
        // b57 @0x10000380
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
        // b62 @0x100003d0
        if (t22 != 0x0) {
          // b66 @0x10000410
          // b71 @0x10000460
          // b76 @0x100004b0
          // b83 @0x10000520
          goto L_0x10000530;
        } else {
          // b67 @0x10000420
          t1 = 0xa;
L_0x10000470:
          // b72 @0x10000470
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (t16 + t21) + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          // b77 @0x100004c0
          t0 = 0x1;
          t2 = 0x1849ac;
          goto L_0x10000510;
        }
      }
    }
  }
  while (true) {
L_0x10000530:
    // b84 @0x10000530
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t52 = (*(uint8_t*)((uint8_t*)((((t21 + t16) + 0x1) + t51))));
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51 + 0x1;
    // b86 @0x10000550
    if (t52 != 0x0) {
      // b87 @0x10000560
      // b89 @0x10000580
      continue;
    } else {
      // b88 @0x10000570
      t1 = 0x3;
      goto L_0x10000470;
    }
  }
}
