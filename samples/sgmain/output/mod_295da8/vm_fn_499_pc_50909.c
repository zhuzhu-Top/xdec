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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17;
  uint8_t t34;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t4 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t4 - 0x80;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x8)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x18)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x28)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x38)))) = t8;
  _cse1 = __entry_x25 + 0xc8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x48)))) = t9;
  _cse3 = __entry_x25 + 0xd8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x58)))) = t10;
  _cse5 = __entry_x25 + 0xe8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x68)))) = t11;
  _cse7 = __entry_x25 + 0xf8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x78)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t15;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t4;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (0x1 > (int32_t)((uint32_t)(t17))) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)((uint32_t)(t17)) & 0xffffffff;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x7fff;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8408;
  goto L_0x10000090;
L_0x10000020:
  // b3 @0x10000020
  t0 = 0x19;
  t1 = t2 = 0x0; /* t1, t2: never set up on this edge */
  t3 = 0x18cd60;
L_0x10000040:
  // b5 @0x10000040
  // b7 @0x10000060
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c7180;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0xf0;
  t19 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18 & 0xffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t18;
  _cse10 = __entry_x25 + 0xd8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t20;
  _cse12 = __entry_x25 + 0xe8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t21;
  _cse14 = __entry_x25 + 0xf8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t19 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t19 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t19 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t19 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t19 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t19 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t19 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t19 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t19 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t19 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t19 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t19;
  t31 = sub_16e25c(__entry_x27, 0x18, 0x249, t0, t1, 0xffff, t2, t3);
  _cse15 = t22 + 0x10;
  t32 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000090:
    // b10 @0x10000090
    t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t34 = (*(uint8_t*)((uint8_t*)((t33 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b11 @0x100000a0
    t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b12 @0x100000b0
    // b13 @0x100000c0
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(((t35 ^ (uint64_t)(t34)) & 0xffffffff)) >> 0x1)) & 0x7fff) ^ 0x8408) & 0xffffffff;
    // b15 @0x100000e0
    if ((uint32_t)(((t35 ^ (uint64_t)(t34)) & 0x1)) == 0x0) {
      // b17 @0x10000100
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)(((t35 ^ (uint64_t)(t34)) & 0xffffffff)) >> 0x1)) & 0x7fff;
    }
    // b16 @0x100000f0
    // b18 @0x10000110
    t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(t36) >> 0x1)) & 0xffffffff) ^ 0x8408) & 0xffffffff;
    // b20 @0x10000130
    if ((uint32_t)((t36 & 0x1)) == 0x0) {
      // b22 @0x10000150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)(t36) >> 0x1)) & 0xffffffff;
    }
    // b21 @0x10000140
    // b23 @0x10000160
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b24 @0x10000170
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(t37) >> 0x1)) & 0x7fff) ^ 0x8408) & 0xffffffff;
    // b26 @0x10000190
    if ((uint32_t)((t37 & 0x1)) == 0x0) {
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)(t37) >> 0x1)) & 0x7fff;
    }
    // b27 @0x100001a0
    // b29 @0x100001c0
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(t38) >> 0x1)) & 0xffffffff) ^ 0x8408) & 0xffffffff;
    // b31 @0x100001e0
    if ((uint32_t)((t38 & 0x1)) == 0x0) {
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)(t38) >> 0x1)) & 0xffffffff;
    }
    // b32 @0x100001f0
    // b34 @0x10000210
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b35 @0x10000220
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(t39) >> 0x1)) & 0x7fff) ^ 0x8408) & 0xffffffff;
    // b37 @0x10000240
    if ((uint32_t)((t39 & 0x1)) == 0x0) {
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)(t39) >> 0x1)) & 0x7fff;
    }
    // b38 @0x10000250
    // b40 @0x10000270
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(t40) >> 0x1)) & 0xffffffff) ^ 0x8408) & 0xffffffff;
    // b42 @0x10000290
    if ((uint32_t)((t40 & 0x1)) == 0x0) {
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)(t40) >> 0x1)) & 0xffffffff;
    }
    // b43 @0x100002a0
    // b45 @0x100002c0
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b46 @0x100002d0
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(t41) >> 0x1)) & 0x7fff) ^ 0x8408) & 0xffffffff;
    // b48 @0x100002f0
    if ((uint32_t)((t41 & 0x1)) == 0x0) {
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)(t41) >> 0x1)) & 0x7fff;
    }
    // b49 @0x10000300
    // b51 @0x10000320
    _cse16 = __entry_x25 + 0x10;
    t42 = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t42 & 0x1;
    (*(uint64_t*)((uint64_t*)(_cse16))) = (uint64_t)(((uint32_t)(t42) >> 0x1)) & 0xffffffff;
    // b52 @0x10000330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((uint64_t)(((uint32_t)(t42) >> 0x1)) & 0xffffffff) ^ 0x8408) & 0xffffffff;
    // b53 @0x10000340
    if ((uint32_t)((t42 & 0x1)) == 0x0) {
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(((uint32_t)(t42) >> 0x1)) & 0xffffffff;
    }
    // b54 @0x10000350
    // b56 @0x10000370
    _cse17 = __entry_x25 + 0xd0;
    t43 = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t43 - 0x1;
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t33 + 0x1;
    // b58 @0x10000390
    if ((t43 - 0x1) != 0x0) {
      // b59 @0x100003a0
      // b61 @0x100003c0
      continue;
    } else {
      // b60 @0x100003b0
      t0 = 0x3;
      t1 = 0x1;
      t2 = 0x18;
      t3 = 0x292;
      goto L_0x10000040;
    }
  }
}
