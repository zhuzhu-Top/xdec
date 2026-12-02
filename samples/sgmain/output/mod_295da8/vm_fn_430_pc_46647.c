#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e23c(); // 0x16e23c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t18, t20, t21, t23, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t32, t33, t34, t35, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse10, _cse9, _cse11, _cse13, _cse12, _cse14;
  uint8_t t17, t22;
  uint32_t t19, t31;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xb0;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x8)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x18)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x28)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x38)))) = t6;
  _cse1 = __entry_x25 + 0xc8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x48)))) = t7;
  _cse3 = __entry_x25 + 0xd8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x58)))) = t8;
  _cse5 = __entry_x25 + 0xe8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x68)))) = t9;
  _cse7 = __entry_x25 + 0xf8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x78)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t2;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t15 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t15 | t16;
  // b2 @0x10000010
  t17 = (*(uint8_t*)((uint8_t*)((t16 + t15))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1505;
  // b3 @0x10000020
  if (t17 == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (t15 | t16) + 0x1;
  // b8 @0x10000070
  goto L_0x10000090;
L_0x10000040:
  // b5 @0x10000040
L_0x10000060:
  // b7 @0x10000060
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t19 = (*(uint32_t*)((uint32_t*)((t18 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t19;
  // b9 @0x10000080
  if (t19 != 0x0) {
    // b11 @0x100000a0
    // b14 @0x100000d0
    t23 = (*(uint64_t*)((uint64_t*)((t18 + t15))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t23;
    // b17 @0x10000100
    // b21 @0x10000140
    t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b23 @0x10000160
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)((uint32_t)(((((uint64_t)(t19) - 0x1) & 0xffffffff) & t28)))) << 0x3;
    // b28 @0x100001b0
    t29 = (*(uint64_t*)((uint64_t*)((t23 + ((int64_t)((int32_t)((uint32_t)(((((uint64_t)(t19) - 0x1) & 0xffffffff) & t28)))) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t29;
    // b29 @0x100001c0
    if (t29 == 0x0) {
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b6600;
      t0 = 0x2;
      t1 = 0x10;
      goto L_0x100000e0;
    }
    // b30 @0x100001d0
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t23 + ((int64_t)((int32_t)((uint32_t)(((((uint64_t)(t19) - 0x1) & 0xffffffff) & t28)))) << 0x3);
    goto L_0x10000200;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b6600;
  t0 = 0x18f2dc;
  t1 = 0x10;
L_0x100000e0:
  // b15 @0x100000e0
  _cse10 = t15 | t16;
  _cse9 = t15 | _cse10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b6600;
  t24 = sub_161474(__entry_x28, __entry_x27, 0x25, 0x0, t15, t0, t1, _cse9);
  if (t24 == 0x0) {
    // b18 @0x10000110
    _cse11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t26 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %198 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%196)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b19 @0x10000120
  t27 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t24)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t24;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %206 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%204)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000090:
    // b10 @0x10000090
    t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t20 & 0xff;
    // b13 @0x100000c0
    t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t22 = (*(uint8_t*)((uint8_t*)((t21 + t15))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t22;
    // b16 @0x100000f0
    t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((t25 * 0x21) ^ (t20 & 0xff)) & 0xffffffff;
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t21 + 0x1;
    // b24 @0x10000170
    if (t22 == 0x0) {
      // b26 @0x10000190
      goto L_0x10000060;
    } else {
      // b27 @0x100001a0
      continue;
    }
  }
  while (true) {
L_0x10000200:
    // b33 @0x10000200
    t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t31 = (*(uint32_t*)((uint32_t*)((t30 + t15))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t31;
    // b34 @0x10000210
    if (t31 == (uint32_t)(t28)) {
      goto L_0x10000220;
    } else {
      // b36 @0x10000230
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t30 + 0x10;
      // b40 @0x10000270
      t33 = (*(uint64_t*)((uint64_t*)((t30 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t33;
      if (t33 != 0x0) {
        // b43 @0x100002a0
        // b45 @0x100002c0
        continue;
      } else {
        // b44 @0x100002b0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b6600;
        t0 = t33;
        t1 = 0x2;
        goto L_0x100000e0;
      }
    }
  }
L_0x10000220:
  // b35 @0x10000220
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t30 + 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b6560;
  // b39 @0x10000260
  _cse13 = t15 | t16;
  _cse12 = t15 | _cse13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse12;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b6560;
  t32 = sub_161474(__entry_x28, __entry_x27, 0x24, 0x0, t15, t30 + 0x18, 0x8, _cse12);
  if (t32 == 0x0) {
    // b41 @0x10000280
    _cse14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %352 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%350)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b42 @0x10000290
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t32)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t32;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %360 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%358)), const:i64(0x3)), const:i64(0x63000000))");
}
