#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xc0;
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
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t15 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t15 | t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t17) == 0x4) {
    // b2 @0x10000010
    // b4 @0x10000030
    t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b6 @0x10000050
    if ((uint32_t)((t18 - 0x300)) > 0xa) {
      // b10 @0x10000090
      goto L_0x100000d0;
    }
    // b9 @0x10000080
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
    // b19 @0x10000120
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)((0x1 << ((uint32_t)((t18 - 0x300)) & 0x1f))) & 0x501;
    // b27 @0x100001a0
    if ((uint32_t)(((uint64_t)((0x1 << ((uint32_t)((t18 - 0x300)) & 0x1f))) & 0x501)) != 0x0) {
      // b31 @0x100001e0
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x2;
      t1 = 0x3;
      goto L_0x10000180;
    }
    // b30 @0x100001d0
    // b35 @0x10000220
    goto L_0x100000d0;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((uint32_t)(t17) != 0x10) {
    // b8 @0x10000070
    t0 = 0x19;
L_0x100000b0:
    // b12 @0x100000b0
    if (0x1 > (int32_t)((uint32_t)(t17))) {
      // b18 @0x10000110
      // b22 @0x10000150
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094670;
      // b26 @0x10000190
      _cse9 = __entry_x25 + 0xf0;
      t21 = (*(uint64_t*)((uint64_t*)(_cse9)));
      _cse10 = t15 | t16;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t15 | _cse10;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t17;
      _cse11 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t16;
      _cse12 = __entry_x25 + 0xe8;
      t22 = (*(uint64_t*)((uint64_t*)(_cse12)));
      _cse13 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t22;
      _cse14 = __entry_x25 + 0xf8;
      t23 = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t23;
      t24 = (*(uint64_t*)((uint64_t*)((t21 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t21)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t24;
      t25 = (*(uint64_t*)((uint64_t*)((t21 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t25;
      t26 = (*(uint64_t*)((uint64_t*)((t21 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t26;
      t27 = (*(uint64_t*)((uint64_t*)((t21 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t27;
      t28 = (*(uint64_t*)((uint64_t*)((t21 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t28;
      t29 = (*(uint64_t*)((uint64_t*)((t21 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t21 + 0x50))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t29;
      t30 = (*(uint64_t*)((uint64_t*)((t21 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t21 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t30;
      t31 = (*(uint64_t*)((uint64_t*)((t21 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t21 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t31;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t21;
      t32 = sub_16e25c(__entry_x27, t17, 0x0, 0x19, t0, 0x1, _cse10, _cse10);
      _cse15 = t23 + 0x10;
      t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %273 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%271)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b17 @0x10000100
L_0x100000d0:
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)((uint32_t)(t17)) & 0xffffffff;
    // b20 @0x10000130
    t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t19 - 0x8)))) = (uint64_t)((uint32_t)(t17)) & 0xffffffff;
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t15;
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094460;
    // b32 @0x100001f0
    t36 = sub_16e2dc(__entry_x26, __entry_x27, 0x4086f, 0x206, t15, 0x0, t19, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t36;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094480;
    // b37 @0x10000240
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x3eb70, /*undef*/0x0, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t39;
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x1;
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0xfffffffffffffffd;
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620944d0;
    // b41 @0x10000280
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t40 = sub_16e2dc(__entry_x26, __entry_x27, 0x45770, /*undef*/0x0, /*undef*/0x0, 0x3);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t40;
    // b42 @0x10000290
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((uint32_t)(t41)) & 0xffffffff;
    // b43 @0x100002a0
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42 + ((uint64_t)((uint32_t)(t41)) & 0xffffffff);
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (int64_t)((int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))))));
    // b45 @0x100002c0
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t43))));
    // b46 @0x100002d0
    t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t44 | t42;
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t44 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    goto L_0x100002f0;
  }
  // b7 @0x10000060
  // b11 @0x100000a0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) != 0x301) {
    // b15 @0x100000e0
    t0 = 0x301;
    goto L_0x100000b0;
  }
  // b16 @0x100000f0
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xa;
  t1 = 0xa;
L_0x10000180:
  // b25 @0x10000180
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t15 | t20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620946a0;
  // b29 @0x100001c0
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  _cse16 = t15 | t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse16;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620946a0;
  t35 = sub_161474(__entry_x28, __entry_x27, 0x8b, 0x0, t15, t1, t20, _cse16);
  if (t35 == 0x0) {
    // b33 @0x10000200
    _cse17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %317 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%315)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b34 @0x10000210
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t35;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %325 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%323)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002f0:
  // b48 @0x100002f0
  if (t43 == 0x0) {
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  }
  // b49 @0x10000300
  // b51 @0x10000320
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t44 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  // b52 @0x10000330
  if (t43 == 0x0) {
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = 0xfffffffffffffffe;
  }
  // b53 @0x10000340
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t44 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b56 @0x10000370
  if (t43 == 0x0) {
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = 0x2;
  }
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620945d0;
  // b59 @0x100003a0
  _cse18 = t44 | t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = _cse18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620945d0;
  t45 = sub_161474(__entry_x28, __entry_x27, 0x71, 0x0, t44, t43, 0x0, _cse18);
  if (t45 == 0x0) {
    goto L_0x100003b0;
  }
  // b61 @0x100003c0
  t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t45)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t45;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %481 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%479)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003b0:
  // b60 @0x100003b0
  _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
  t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
  __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %473 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%471)), const:i64(0x3)), const:i64(0x63000000))");
}
