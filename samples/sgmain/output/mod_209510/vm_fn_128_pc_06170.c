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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t41, t43, t44, t45, t47, t48, t51, t52, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15;
  uint8_t t23, t40, t42, t46, t49, t50;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0x80;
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
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b2 @0x10000010
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t18 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  goto L_0x10000060;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x1a;
  t1 = 0x2a;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x180ec0;
L_0x10000050:
  // b6 @0x10000050
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018470;
  // b8 @0x10000070
  _cse9 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19 | t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  _cse11 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse12 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse14 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse14)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  t37 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t20, t4);
  _cse15 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %190 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%188)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000060:
    // b7 @0x10000060
    t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t23 = (*(uint8_t*)((uint8_t*)((t21 + t22))));
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t22 + 0x1;
    // b10 @0x10000090
    if (t23 == 0x0) {
      // b11 @0x100000a0
      // b13 @0x100000c0
      t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t40 = (*(uint8_t*)((uint8_t*)((t18 + t39))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t40;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
      // b14 @0x100000d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t39;
      // b15 @0x100000e0
      if (t40 != 0x0) {
        // b16 @0x100000f0
        // b18 @0x10000110
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t22;
        // b19 @0x10000120
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t39 | t18;
        // b20 @0x10000130
L_0x10000140:
        // b21 @0x10000140
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t39 | t18;
        if ((t22 + 0x1) != 0x1) {
          // b22 @0x10000150
          // b24 @0x10000170
          t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t41 & 0xff;
          // b25 @0x10000180
          t42 = (*(uint8_t*)((uint8_t*)((t21 + t39))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t42;
          // b26 @0x10000190
          // b27 @0x100001a0
          goto L_0x100001b0;
        } else {
          // b23 @0x10000160
          t0 = 0xfffffffffffffffe;
          t1 = 0x1b;
          t2 = t39 | t18;
          t3 = 0x18;
          t4 = 0x0;
          goto L_0x10000050;
        }
      } else {
        // b17 @0x10000100
        t0 = 0x221;
        t1 = 0x20;
        t2 = 0x0;
        t3 = 0x179d00;
        t4 = t39;
        goto L_0x10000050;
      }
    } else {
      // b12 @0x100000b0
      continue;
    }
  }
L_0x100001b0:
  // b28 @0x100001b0
  if (0x1a > (uint32_t)(((t41 & 0xff) - 0x41))) {
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t41 & 0xff) + 0x20;
  }
  // b29 @0x100001c0
  // b31 @0x100001e0
  // b32 @0x100001f0
  // b33 @0x10000200
  if (0x1a > (uint32_t)(((uint64_t)(t42) - 0x41))) {
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)(t42) + 0x20;
  }
  // b34 @0x10000210
  // b36 @0x10000230
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t43 & 0xff;
  // b37 @0x10000240
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
  // b38 @0x10000250
  if ((uint32_t)((t43 & 0xff)) == (uint32_t)((t44 & 0xff))) {
    // b39 @0x10000260
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t39 | 0x1;
    // b43 @0x100002a0
    t4 = 0x5;
    goto L_0x100002c0;
  }
  // b40 @0x10000270
L_0x10000290:
  // b42 @0x10000290
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
  t46 = (*(uint8_t*)((uint8_t*)((t45 + 0x1))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t46;
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t45 + 0x1;
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t39;
  if (t46 == 0x0) {
    // b48 @0x100002f0
    t0 = t46;
    t1 = t45;
    t2 = 0x4;
    t3 = 0x1c;
    t4 = t39;
    goto L_0x10000050;
  }
  // b49 @0x10000300
  goto L_0x10000140;
  while (true) {
L_0x100002c0:
    // b45 @0x100002c0
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t39 | t47;
    // b47 @0x100002e0
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))))) != 0x0) {
      // b50 @0x10000310
      // b52 @0x10000330
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
      if (t22 != t48) {
        // b53 @0x10000340
        // b55 @0x10000360
        t49 = (*(uint8_t*)((uint8_t*)((t47 + t48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t49;
        t50 = (*(uint8_t*)((uint8_t*)((t21 + t48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t50;
        // b56 @0x10000370
        // b57 @0x10000380
      } else {
        // b54 @0x10000350
        t0 = 0x17;
        t1 = 0x4;
        t2 = 0x1a;
        t3 = t39;
        t4 = 0x3;
        goto L_0x10000050;
      }
    } else {
      // b51 @0x10000320
      t0 = 0x221;
      t1 = 0x19;
      t2 = 0x0;
      t3 = 0x179d00;
      goto L_0x10000050;
    }
    // b58 @0x10000390
    if (0x1a > (uint32_t)(((uint64_t)(t49) - 0x41))) {
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t49) + 0x20;
    }
    // b59 @0x100003a0
    // b61 @0x100003c0
    // b62 @0x100003d0
    // b63 @0x100003e0
    if (0x1a > (uint32_t)(((uint64_t)(t50) - 0x41))) {
      // b65 @0x10000400
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (uint64_t)(t50) + 0x20;
    }
    // b64 @0x100003f0
    // b66 @0x10000410
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t51 & 0xff;
    // b67 @0x10000420
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t48 + 0x1;
    // b69 @0x10000440
    if ((uint32_t)((t51 & 0xff)) != (uint32_t)((t52 & 0xff))) {
      // b70 @0x10000450
      goto L_0x10000290;
    } else {
      // b71 @0x10000460
      t4 = t52 & 0xff;
      continue;
    }
  }
}
