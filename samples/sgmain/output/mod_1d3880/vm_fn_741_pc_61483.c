#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x24;
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;
#include "xdec_helpers.h"

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t53, t54, t55, t56, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse21, _cse20, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;
  uint32_t t35, t51, t52, t57, _cse22;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t1 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t1 - 0x110;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t1))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x8)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x18)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x28)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x38)))) = t5;
  _cse1 = __entry_x25 + 0xc8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x48)))) = t6;
  _cse3 = __entry_x25 + 0xd8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x58)))) = t7;
  _cse5 = __entry_x25 + 0xe8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x68)))) = t8;
  _cse7 = __entry_x25 + 0xf8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x78)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t1;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t13 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffef0);
  // b1 @0x10000000
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t14 == 0x0) {
    // b2 @0x10000010
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f02e0;
    // b4 @0x10000030
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t15 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b86c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4, /*undef*/0x0, 0x18d4a0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t15;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f0300;
    // b6 @0x10000050
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t16 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620f0300;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
    t0 = 0x0; /* t0: never set up on this edge */
    goto L_0x10000070;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t14 + 0x144))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f0390;
  // b7 @0x10000060
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b81c, 0x17a1f4, 0x21b, /*undef*/0x0, 0xd8, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t17;
  // b9 @0x10000080
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t17 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b11 @0x100000a0
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  if (0x3 > (int32_t)((uint32_t)(t31))) {
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f0e50;
    // b18 @0x10000110
    _cse9 = __entry_x25 + 0xf0;
    t36 = (*(uint64_t*)((uint64_t*)(_cse9)));
    _cse10 = __entry_x25 + 0xc8;
    t37 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t17;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t31;
    _cse12 = __entry_x25 + 0xe8;
    t38 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t38;
    _cse14 = __entry_x25 + 0xf8;
    t39 = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((t36 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t36)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t40;
    t41 = (*(uint64_t*)((uint64_t*)((t36 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t41;
    t42 = (*(uint64_t*)((uint64_t*)((t36 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t42;
    t43 = (*(uint64_t*)((uint64_t*)((t36 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t43;
    t44 = (*(uint64_t*)((uint64_t*)((t36 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t36 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t44;
    t45 = (*(uint64_t*)((uint64_t*)((t36 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t45;
    t46 = (*(uint64_t*)((uint64_t*)((t36 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t36 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((t36 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t36 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t47;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t36;
    t48 = sub_16e25c(__entry_x27, t31, 0x249, 0x1b, 0x0, 0x3);
    _cse15 = t39 + 0x10;
    t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %320 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%318)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b13 @0x100000c0
  // b17 @0x10000100
  t35 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x140))));
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (int64_t)((int32_t)((uint32_t)(t31)));
  // b20 @0x10000130
  // b21 @0x10000140
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x66666667;
  // b23 @0x10000160
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((int64_t)((int32_t)((uint32_t)(((uint64_t)(t35) + 0x13)))) * 0x66666667) >> 0x3f;
  // b25 @0x10000180
  // b26 @0x10000190
  // b27 @0x100001a0
  _cse16 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t35) + 0x13)))) * 0x66666667;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (((int64_t)(_cse16) >> 0x23) + (_cse16 >> 0x3f)) * 0x14;
  // b28 @0x100001b0
  // b29 @0x100001c0
  _cse17 = (uint64_t)(t35) + 0x13;
  _cse18 = (int64_t)((int32_t)((uint32_t)(_cse17))) * 0x66666667;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (int64_t)((int32_t)((uint32_t)((_cse17 - ((((int64_t)(_cse18) >> 0x23) + (_cse18 >> 0x3f)) * 0x14)))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f04b0;
  // b30 @0x100001d0
  _cse19 = (uint64_t)(t35) + 0x13;
  _cse22 = (uint32_t)(_cse19);
  _cse21 = (int64_t)((int32_t)(_cse22));
  _cse20 = _cse21 * 0x66666667;
  t50 = sub_16e2dc(__entry_x26, __entry_x27, 0x68084, _cse19 - ((((int64_t)(_cse20) >> 0x23) + (_cse20 >> 0x3f)) * 0x14), 0x66666667, 0x17a1f4, _cse21, 0x1c);
  // b31 @0x100001e0
  t51 = (*(uint32_t*)((uint32_t*)((t50 + 0x140))));
  t52 = (*(uint32_t*)((uint32_t*)((t50 + 0x144))));
  // b32 @0x100001f0
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b33 @0x10000200
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)(((t54 + (t53 << 0x3)) + 0xa0))));
  // b35 @0x10000220
  // b36 @0x10000230
  // b37 @0x10000240
  // b38 @0x10000250
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((int64_t)((int32_t)((uint32_t)((((uint64_t)(t51) - (uint64_t)(t52)) + 0x14)))) * t55) >> 0x3f;
  // b40 @0x10000270
  // b41 @0x10000280
  // b42 @0x10000290
  // b43 @0x100002a0
  // b44 @0x100002b0
  _cse23 = ((uint64_t)(t51) - (uint64_t)(t52)) + 0x14;
  _cse24 = (int64_t)((int32_t)((uint32_t)(_cse23))) * t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)((uint32_t)((_cse23 - ((((int64_t)(_cse24) >> 0x23) + (_cse24 >> 0x3f)) * 0x14)))));
  // b45 @0x100002c0
  // b46 @0x100002d0
  _cse25 = ((uint64_t)(t51) - (uint64_t)(t52)) + 0x14;
  _cse26 = (int64_t)((int32_t)((uint32_t)(_cse25))) * t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t54 + ((int64_t)((int32_t)((uint32_t)((_cse25 - ((((int64_t)(_cse26) >> 0x23) + (_cse26 >> 0x3f)) * 0x14))))) << 0x2);
  // b47 @0x100002e0
  _cse27 = ((uint64_t)(t51) - (uint64_t)(t52)) + 0x14;
  _cse28 = (int64_t)((int32_t)((uint32_t)(_cse27))) * t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)((uint32_t)((_cse27 - ((((int64_t)(_cse28) >> 0x23) + (_cse28 >> 0x3f)) * 0x14))))) << 0x3;
  // b48 @0x100002f0
  _cse29 = ((uint64_t)(t51) - (uint64_t)(t52)) + 0x14;
  _cse30 = (int64_t)((int32_t)((uint32_t)(_cse29))) * t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((int64_t)((int32_t)((uint32_t)((_cse29 - ((((int64_t)(_cse30) >> 0x23) + (_cse30 >> 0x3f)) * 0x14))))) << 0x3) + t54;
  // b49 @0x10000300
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t57 = (*(uint32_t*)((uint32_t*)((t56 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f0610;
  // b50 @0x10000310
  t58 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b824, t56, 0x0, (uint64_t)(t57), (int64_t)((int32_t)((uint32_t)((((uint64_t)(t51) - (uint64_t)(t52)) + 0x14)))), 0x1d);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t58;
  // b51 @0x10000320
  t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t58 + t59))));
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x58)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
  // b53 @0x10000340
  _cse31 = (__entry_x25 + 0xc0);
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)(_cse31))) + 0xa0;
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f0670;
  // b55 @0x10000360
  t60 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b86c, 0x21c, t59, 0x0, 0x18, 0x240);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t61 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b56 @0x10000370
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14))))));
  // b57 @0x10000380
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x1c)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14))))));
  // b58 @0x10000390
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x20)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14))))));
  // b59 @0x100003a0
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x28)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14))))));
  // b60 @0x100003b0
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x24)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14))))));
  // b61 @0x100003c0
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14))))));
  // b62 @0x100003d0
  // b63 @0x100003e0
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t62 - 0x34)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x28))))));
  // b64 @0x100003f0
  (*(uint32_t*)((uint32_t*)((t62 - 0x30)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
  // b65 @0x10000400
  (*(uint32_t*)((uint32_t*)((t62 - 0x2c)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x24))))));
  // b66 @0x10000410
  (*(uint32_t*)((uint32_t*)((t62 - 0x28)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x20))))));
  // b67 @0x10000420
  (*(uint32_t*)((uint32_t*)((t62 - 0x24)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x1c))))));
  // b68 @0x10000430
  (*(uint32_t*)((uint32_t*)((t62 - 0x20)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18))))));
  // b69 @0x10000440
  (*(uint32_t*)((uint32_t*)((t62 - 0x1c)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14))))));
  // b70 @0x10000450
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  // b71 @0x10000460
  // b72 @0x10000470
  t64 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + ((t63 / 0x14) * 0xffffffffffffff60)))));
  // b73 @0x10000480
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b74 @0x10000490
  (*(uint64_t*)((uint64_t*)((t62 - 0x8)))) = t64 - t65;
  // b75 @0x100004a0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t62 - 0x8))));
  // b76 @0x100004b0
  // b77 @0x100004c0
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t66 + ((t63 / 0x14) * 0xffffffffffffffb0);
  // b78 @0x100004d0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)((double)((int64_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))));
  // b79 @0x100004e0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t62 - 0x58))));
  // b80 @0x100004f0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  // b81 @0x10000500
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)((float)((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
  // b82 @0x10000510
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (t66 + ((t63 / 0x14) * 0xffffffffffffffb0)) + 0x50;
  // b83 @0x10000520
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t66 + ((t63 / 0x14) * 0xffffffffffffffb0);
  }
  // b84 @0x10000530
  // b86 @0x10000550
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) + t61))));
  // b87 @0x10000560
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
  // b88 @0x10000570
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
  // b89 @0x10000580
  (*(uint32_t*)((uint32_t*)((t62 - 0x40)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))));
  // b90 @0x10000590
  _cse32 = (__entry_x24 + 0x8);
  (*(uint32_t*)((uint32_t*)(_cse32))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse32)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
  // b91 @0x100005a0
  (*(uint32_t*)((uint32_t*)((t62 - 0x44)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))));
  // b92 @0x100005b0
  (*(uint32_t*)((uint32_t*)((t62 - 0x38)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
  // b93 @0x100005c0
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
  // b94 @0x100005d0
  (*(uint32_t*)((uint32_t*)((t62 - 0x4c)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
  // b95 @0x100005e0
  (*(uint32_t*)((uint32_t*)((t62 - 0x3c)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
  // b96 @0x100005f0
  (*(uint32_t*)((uint32_t*)((t62 - 0x48)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc))))));
  // b97 @0x10000600
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
  // b98 @0x10000610
  (*(uint32_t*)((uint32_t*)((t62 - 0x50)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f0af0;
  // b99 @0x10000620
  _cse33 = (__entry_x25 + 0x30);
  _cse34 = t61 | t60;
  (*(uint64_t*)((uint64_t*)(_cse33))) = _cse34;
  t67 = sub_16e220(__entry_x27, 0x0, _cse34, t61, _cse34, 0x17ca50, 0x3, 0x12);
  (*(uint64_t*)((uint64_t*)(_cse33))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620f0af0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  t0 = 0x186768;
L_0x10000070:
  // b8 @0x10000070
  _cse35 = __entry_x25 + 0x70;
  t18 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t18 - 0xb0;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x8)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x18)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x28)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x38)))) = t22;
  _cse36 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x48)))) = t23;
  _cse38 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x58)))) = t24;
  _cse40 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x68)))) = t25;
  _cse42 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse43))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, t0);
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t32 == 0x0) {
    goto L_0x100000e0;
  }
  // b16 @0x100000f0
  t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t32)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t32;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %228 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%226)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000e0:
  // b15 @0x100000e0
  _cse44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %220 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%218)), const:i64(0x3)), const:i64(0x63000000))");
}
