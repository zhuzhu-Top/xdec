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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse11, _cse10, _cse9;
  uint64_t _cse12, _cse13, _cse14, _cse15;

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
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t16 = (*(uint64_t*)((uint64_t*)((t15 + 0x20))));
  // b2 @0x10000010
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)((uint32_t)(t17)) & 0xffffffff;
  // b3 @0x10000020
  // b4 @0x10000030
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((t15 + 0x20)))) = (uint64_t)((uint32_t)((t16 + (((uint64_t)((uint32_t)(t17)) & 0xffffffff) << 0x3)))) & 0xffffffff;
  // b6 @0x10000050
  t18 = (*(uint64_t*)((uint64_t*)((t15 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t18;
  // b7 @0x10000060
  if (((uint64_t)((uint32_t)((t16 + (((uint64_t)((uint32_t)(t17)) & 0xffffffff) << 0x3)))) & 0xffffffff) < t16) {
    // b8 @0x10000070
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t18 + 0x1;
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((t15 + 0x28)))) = t18 + 0x1;
  } else {
    // b9 @0x10000080
  }
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((uint32_t)(((uint64_t)(((uint32_t)(t17) >> 0x1d)) & 0xffffffff))) & 0xffffffff;
  // b13 @0x100000c0
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((t15 + 0x28)))) = t19 + ((uint64_t)((uint32_t)(((uint64_t)(((uint32_t)(t17) >> 0x1d)) & 0xffffffff))) & 0xffffffff);
  // b15 @0x100000e0
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t16 >> 0x3) & 0x3f;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t15 + 0x30;
  // b18 @0x10000110
  if (((t16 >> 0x3) & 0x3f) == 0x0) {
    goto L_0x10000130;
  }
  // b19 @0x10000120
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t15 + ((t16 >> 0x3) & 0x3f);
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x40;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x40 - ((t16 >> 0x3) & 0x3f);
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (t15 + ((t16 >> 0x3) & 0x3f)) + 0x30;
  // b32 @0x100001f0
  if ((0x40 - ((t16 >> 0x3) & 0x3f)) > ((uint64_t)((uint32_t)(t17)) & 0xffffffff)) {
    goto L_0x10000240;
  }
  // b36 @0x10000230
  // b40 @0x10000270
  t31 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t31 | t32;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200fd50;
  // b41 @0x10000280
  _cse11 = (t16 >> 0x3) & 0x3f;
  _cse10 = 0x40 - _cse11;
  _cse9 = t31 | _cse10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200fd50;
  t33 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t31, (t15 + _cse11) + 0x30, t32, _cse9);
  if (t33 == 0x0) {
    // b42 @0x10000290
    _cse12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse12)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse12;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %426 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%424)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b43 @0x100002a0
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t33)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t33;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %434 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%432)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200fed0;
  t0 = (t15 + ((t16 >> 0x3) & 0x3f)) + 0x30;
  t1 = (uint64_t)((uint32_t)(t17)) & 0xffffffff;
  goto L_0x100001e0;
L_0x10000130:
  // b20 @0x10000130
  // b22 @0x10000150
  if (0x40 <= (uint32_t)(t17)) {
    // b24 @0x10000170
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x40;
    t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t20 | t17;
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20 | (t15 + 0x30);
    t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20 | t22;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t20 | 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200fe20;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200fe20;
    t26 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x1c, t20 | t22, t20 | (t15 + 0x30), 0x0, 0x1b);
    if (t26 == 0x0) {
      // b38 @0x10000250
      _cse13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t29 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse13)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse13;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %379 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%377)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b39 @0x10000260
    t30 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t26)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t26;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %387 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%385)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b25 @0x10000180
  // b28 @0x100001b0
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21 | (t15 + 0x30);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200fed0;
  t0 = t21;
  t1 = 0x265;
L_0x100001e0:
  // b31 @0x100001e0
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse14 = t23 | t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse14;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200fed0;
  t25 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t23, t0, t1, _cse14);
  if (t25 == 0x0) {
    // b34 @0x10000210
    _cse15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t27 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %359 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%357)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b35 @0x10000220
  t28 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t25;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %367 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%365)), const:i64(0x3)), const:i64(0x63000000))");
}
