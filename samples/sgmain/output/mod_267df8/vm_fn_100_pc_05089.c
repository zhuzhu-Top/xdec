#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse20;
  uint64_t _cse19, _cse18, _cse21, _cse22, _cse23, _cse24;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0x1a0;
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
  t14 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffe60);
  // b1 @0x10000000
  // b2 @0x10000010
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t15 - 0x70)))) = 0x67452301;
  // b3 @0x10000020
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((t15 - 0x68)))) = 0xefcdab89;
  // b6 @0x10000050
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((t15 - 0x60)))) = 0x98badcfe;
  // b8 @0x10000070
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((t15 - 0x58)))) = 0x10325476;
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t15 - 0x50)))) = t16;
  (*(uint64_t*)((uint64_t*)((t15 - 0x48)))) = t16;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t15 - 0x70;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t16 | (t15 - 0x70);
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t16 | t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t16 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013f70;
  // b12 @0x100000b0
  t18 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x19, t16 | t17, t16 | (t15 - 0x70), 0x0, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013f70;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200fb90;
  // b13 @0x100000c0
  _cse9 = __entry_x25 + 0x70;
  t19 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t19 - 0xb0;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x8)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x18)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x28)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x38)))) = t23;
  _cse10 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x48)))) = t24;
  _cse12 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x58)))) = t25;
  _cse14 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x68)))) = t26;
  _cse16 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t30;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62013f70;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b14 @0x100000d0
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t33 = (*(uint64_t*)((uint64_t*)((t32 + 0x20))));
  // b15 @0x100000e0
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)((uint32_t)(t34)) & 0xffffffff;
  // b16 @0x100000f0
  // b17 @0x10000100
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((t32 + 0x20)))) = (uint64_t)((uint32_t)((t33 + (((uint64_t)((uint32_t)(t34)) & 0xffffffff) << 0x3)))) & 0xffffffff;
  // b19 @0x10000120
  t35 = (*(uint64_t*)((uint64_t*)((t32 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t35;
  // b20 @0x10000130
  if (((uint64_t)((uint32_t)((t33 + (((uint64_t)((uint32_t)(t34)) & 0xffffffff) << 0x3)))) & 0xffffffff) < t33) {
    // b21 @0x10000140
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t35 + 0x1;
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((t32 + 0x28)))) = t35 + 0x1;
  } else {
    // b22 @0x10000150
  }
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((uint32_t)(((uint64_t)(((uint32_t)(t34) >> 0x1d)) & 0xffffffff))) & 0xffffffff;
  // b26 @0x10000190
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((t32 + 0x28)))) = t36 + ((uint64_t)((uint32_t)(((uint64_t)(((uint32_t)(t34) >> 0x1d)) & 0xffffffff))) & 0xffffffff);
  // b28 @0x100001b0
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t33 >> 0x3) & 0x3f;
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t32 + 0x30;
  // b31 @0x100001e0
  if (((t33 >> 0x3) & 0x3f) == 0x0) {
    goto L_0x10000200;
  }
  // b32 @0x100001f0
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t32 + ((t33 >> 0x3) & 0x3f);
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x40;
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x40 - ((t33 >> 0x3) & 0x3f);
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (t32 + ((t33 >> 0x3) & 0x3f)) + 0x30;
  // b45 @0x100002c0
  if ((0x40 - ((t33 >> 0x3) & 0x3f)) > ((uint64_t)((uint32_t)(t34)) & 0xffffffff)) {
    goto L_0x10000310;
  }
  // b49 @0x10000300
  // b53 @0x10000340
  t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t48 | t49;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200fd50;
  // b54 @0x10000350
  _cse20 = (t33 >> 0x3) & 0x3f;
  _cse19 = 0x40 - _cse20;
  _cse18 = t48 | _cse19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200fd50;
  t50 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t48, (t32 + _cse20) + 0x30, t49, _cse18);
  if (t50 == 0x0) {
    // b55 @0x10000360
    _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t51 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %642 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%640)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b56 @0x10000370
  t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t50)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t50;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %650 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%648)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000310:
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200fed0;
  t0 = (t32 + ((t33 >> 0x3) & 0x3f)) + 0x30;
  t1 = (uint64_t)((uint32_t)(t34)) & 0xffffffff;
  goto L_0x100002b0;
L_0x10000200:
  // b33 @0x10000200
  // b35 @0x10000220
  if (0x40 <= (uint32_t)(t34)) {
    // b37 @0x10000240
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x40;
    t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t37 | t34;
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t37 | (t32 + 0x30);
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37 | t39;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t37 | 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200fe20;
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200fe20;
    t43 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x1c, t37 | t39, t37 | (t32 + 0x30), 0x0, 0x1b);
    if (t43 == 0x0) {
      // b51 @0x10000320
      _cse22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %595 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%593)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b52 @0x10000330
    t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t43)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t43;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %603 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%601)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b38 @0x10000250
  // b41 @0x10000280
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38 | (t32 + 0x30);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200fed0;
  t0 = t38;
  t1 = 0x265;
L_0x100002b0:
  // b44 @0x100002b0
  t40 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse23 = t40 | t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200fed0;
  t42 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t40, t0, t1, _cse23);
  if (t42 == 0x0) {
    // b47 @0x100002e0
    _cse24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %575 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%573)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b48 @0x100002f0
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t42)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t42;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %583 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%581)), const:i64(0x3)), const:i64(0x63000000))");
}
