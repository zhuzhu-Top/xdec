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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t39, t40, t42, t43, t45, t47, t49, t50, t51, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse23, _cse24;
  uint8_t t38, t44, t46, t48;
  uint32_t t41, _cse21, _cse22;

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
  if (0x1 > (int32_t)((uint32_t)(t20))) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  if (0x4 > (int32_t)((uint32_t)(t20))) {
    // b7 @0x10000060
    // b9 @0x10000080
    t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t38 = (*(uint8_t*)((uint8_t*)((t36 + t37))));
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)(t38) ^ 0x5a) & 0xffffffff;
    // b13 @0x100000c0
    (*(uint8_t*)((uint8_t*)((t36 + t37)))) = (uint8_t)((((uint64_t)(t38) ^ 0x5a) & 0xffffffff));
    // b15 @0x100000e0
    if (0x2 <= (int32_t)((uint32_t)(t20))) {
      // b18 @0x10000110
      // b22 @0x10000150
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t36 + 0x1;
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t20)) & 0xffffffff) - 0x1;
      goto L_0x100001f0;
    } else {
      // b19 @0x10000120
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b970;
      t0 = t20;
      t1 = 0x249;
      t2 = 0x19;
      t3 = 0x1a;
      t4 = 0x2;
      t5 = 0x18;
      t6 = 0x18cd60;
      goto L_0x10000040;
    }
  }
  // b6 @0x10000050
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)(t20) >> 0x2)) & 0xffffffff;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t20 & 0x3;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b14 @0x100000d0
  if ((uint32_t)(((uint64_t)(((uint32_t)(t20) >> 0x2)) & 0xffffffff)) == 0x0) {
    // b17 @0x10000100
    t1 = 0x173;
    t5 = 0x1a;
    t6 = 0x18eaa8;
L_0x10000140:
    // b21 @0x10000140
    if ((uint32_t)((t20 & 0x3)) != 0x0) {
      // b24 @0x10000170
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)((uint32_t)((t20 & 0x3))) & 0xffffffff;
      // b31 @0x100001e0
      t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t42 - 0x1;
      goto L_0x10000210;
    }
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b970;
    t0 = 0x249;
    t2 = 0x1d;
    t3 = 0x0;
    t4 = 0x187594;
    goto L_0x10000040;
  }
  // b16 @0x100000f0
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((uint32_t)(((uint64_t)(((uint32_t)(t20) >> 0x2)) & 0xffffffff))) & 0xffffffff;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x2cabac28;
  // b27 @0x100001a0
  t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t39 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  goto L_0x100001d0;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b970;
  t0 = t20;
  t1 = 0x249;
  t2 = 0x19;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x18cd60;
L_0x10000040:
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xf0;
  t21 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22;
  _cse12 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t23;
  _cse14 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t24;
  _cse16 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t21 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t21 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t21 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t21 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t21 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t21 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t21 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t21 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t21 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t21 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t21 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t21 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t21;
  t34 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse17 = t25 + 0x10;
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %171 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%169)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001f0:
    // b32 @0x100001f0
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t44 = (*(uint8_t*)((uint8_t*)((t43 + t37))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t44;
    // b35 @0x10000220
    _cse18 = __entry_x25 + 0xd0;
    t47 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)(_cse18))) = ((uint64_t)(t44) ^ t47) & 0xffffffff;
    // b38 @0x10000250
    (*(uint8_t*)((uint8_t*)((t43 + t37)))) = (uint8_t)((((uint64_t)(t44) ^ t47) & 0xffffffff));
    // b41 @0x10000280
    _cse19 = __entry_x25 + 0xc8;
    t49 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t49 - 0x1;
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t43 + 0x1;
    // b47 @0x100002e0
    if ((t49 - 0x1) == 0x0) {
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b970;
      t0 = 0xd8;
      t1 = 0x18;
      t2 = t43;
      t3 = 0x1;
      t4 = 0x187594;
      t5 = 0x18;
      t6 = 0x2a0;
      goto L_0x10000040;
    } else {
      // b51 @0x10000320
      continue;
    }
  }
  while (true) {
L_0x100001d0:
    // b30 @0x100001d0
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t41 = (*(uint32_t*)((uint32_t*)((t40 + t39))));
    // b33 @0x10000200
    // b36 @0x10000230
    _cse21 = (uint32_t)((((uint64_t)(t41) ^ 0x2cabac28) & 0xffffffff));
    _cse20 = (uint64_t)((_cse21 >> 0x7)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse20;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse20 | ((uint64_t)((_cse21 << 0x19)) & 0xffffffff);
    // b39 @0x10000260
    _cse22 = (uint32_t)((((uint64_t)(t41) ^ 0x2cabac28) & 0xffffffff));
    (*(uint32_t*)((uint32_t*)((t40 + t39)))) = (uint32_t)((((uint64_t)((_cse22 >> 0x7)) & 0xffffffff) | ((uint64_t)((_cse22 << 0x19)) & 0xffffffff)));
    // b42 @0x10000290
    _cse23 = __entry_x25 + 0xd8;
    t50 = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t50 - 0x1;
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t40 + 0x4;
    // b48 @0x100002f0
    if ((t50 - 0x1) != 0x0) {
      // b52 @0x10000330
      // b55 @0x10000360
      continue;
    } else {
      // b53 @0x10000340
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t20 & 0xfffffffc;
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (int64_t)((int32_t)((uint32_t)((t20 & 0xfffffffc))));
      t1 = 0x0;
      t5 = 0x19;
      t6 = 0x1b;
      goto L_0x10000140;
    }
  }
  while (true) {
L_0x10000210:
    // b34 @0x10000210
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t46 = (*(uint8_t*)((uint8_t*)(((t42 - 0x1) + t45))));
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((uint32_t)(t45)) & 0xffffffff;
    // b40 @0x10000270
    t48 = (*(uint8_t*)((uint8_t*)((t42 + ((uint64_t)((uint32_t)(t45)) & 0xffffffff)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t48;
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(t48) ^ (uint64_t)(t46)) & 0xffffffff;
    // b46 @0x100002d0
    (*(uint8_t*)((uint8_t*)((t42 + ((uint64_t)((uint32_t)(t45)) & 0xffffffff))))) = (uint8_t)((((uint64_t)(t48) ^ (uint64_t)(t46)) & 0xffffffff));
    // b49 @0x10000300
    _cse24 = __entry_x25 + 0xc8;
    t51 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t51 - 0x1;
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t45 + 0x1;
    // b57 @0x10000380
    if ((t51 - 0x1) != 0x0) {
      // b59 @0x100003a0
      // b61 @0x100003c0
      continue;
    } else {
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b970;
      t0 = 0x10;
      t1 = 0x0;
      t2 = 0x12;
      t3 = 0x1;
      t4 = 0x19;
      t5 = 0x1b;
      t6 = 0x292;
      goto L_0x10000040;
    }
  }
}
