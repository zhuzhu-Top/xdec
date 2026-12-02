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
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t17, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t48, t49;
  uint64_t t50, t54, t55, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25;
  uint32_t t16;
  uint8_t t47, t51, t52, t53;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0xc0;
  t1 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t0))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x8)))) = t1;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x18)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x28)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x38)))) = t4;
  _cse1 = __entry_x25 + 0xc8;
  t5 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x48)))) = t5;
  _cse3 = __entry_x25 + 0xd8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x58)))) = t6;
  _cse5 = __entry_x25 + 0xe8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x68)))) = t7;
  _cse7 = __entry_x25 + 0xf8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x78)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t0;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t13 != 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62105a90;
  // b4 @0x10000030
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e2dc(__entry_x26, __entry_x27, 0x5ba1c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4, /*undef*/0x0, 0x18d4a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t14;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62105ab0;
  // b6 @0x10000050
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62105ab0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  goto L_0x10000070;
L_0x10000020:
  // b3 @0x10000020
  // b5 @0x10000040
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t16 = (*(uint32_t*)((uint32_t*)((t15 + 0x8))));
  // b7 @0x10000060
  if (0x40 > t16) {
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62106020;
    // b13 @0x100000c0
    _cse9 = __entry_x25 + 0xf0;
    t32 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t15;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t13;
    _cse10 = __entry_x25 + 0xd8;
    t33 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = t16;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse11;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t33;
    _cse12 = __entry_x25 + 0xe8;
    t34 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t34;
    _cse14 = __entry_x25 + 0xf8;
    t35 = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((t32 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t32)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((t32 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((t32 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((t32 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((t32 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t40;
    t41 = (*(uint64_t*)((uint64_t*)((t32 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t41;
    t42 = (*(uint64_t*)((uint64_t*)((t32 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t32 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t42;
    t43 = (*(uint64_t*)((uint64_t*)((t32 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t32 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t43;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t32;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t44 = sub_16e25c(__entry_x27, /*undef*/0x0, _cse11, 0x1a, 0x16f, 0x40, 0x249, 0x1a);
    _cse15 = t35 + 0x10;
    t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %283 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%281)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b9 @0x10000080
  // b12 @0x100000b0
  t31 = (*(uint64_t*)((uint64_t*)((t15 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t31;
  // b15 @0x100000e0
  t47 = (*(uint8_t*)((uint8_t*)((t31 + 0x20))));
  // b18 @0x10000110
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t50 - 0x8)))) = t47;
  // b19 @0x10000120
  t51 = (*(uint8_t*)((uint8_t*)((t31 + 0x21))));
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((t50 - 0x10)))) = t51;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint8_t*)((uint8_t*)((t31 + 0x22))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = (*(uint8_t*)((uint8_t*)((t31 + 0x23))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint8_t*)((uint8_t*)((t31 + 0x24))));
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint8_t*)((uint8_t*)((t31 + 0x25))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint8_t*)((uint8_t*)((t31 + 0x26))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint8_t*)((uint8_t*)((t31 + 0x27))));
  // b23 @0x10000160
  t52 = (*(uint8_t*)((uint8_t*)((t31 + 0x39))));
  t53 = (*(uint8_t*)((uint8_t*)((t31 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t53;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint8_t*)((uint8_t*)((t31 + 0x36))));
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint8_t*)((uint8_t*)((t31 + 0x37))));
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)(t52) << 0x8)) & 0xffffffff;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = ((uint64_t)(((uint32_t)(t52) << 0x8)) & 0xffffffff) | (uint64_t)(t53);
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0xffff;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62105c40;
  // b28 @0x100001b0
  t54 = sub_16e2dc(__entry_x26, __entry_x27, 0x5ba1c, 0x206, ((uint64_t)(((uint32_t)(t52) << 0x8)) & 0xffffffff) | (uint64_t)(t53), 0xffff, 0x2, 0x10);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t54;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62105c60;
  // b29 @0x100001c0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62105c60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
L_0x10000070:
  // b8 @0x10000070
  _cse16 = __entry_x25 + 0x70;
  t18 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t18 - 0xb0;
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
  _cse17 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x48)))) = t23;
  _cse19 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x58)))) = t24;
  _cse21 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x68)))) = t25;
  _cse23 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse24))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t46 == 0x0) {
    // b16 @0x100000f0
    _cse25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t48 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %306 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%304)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b17 @0x10000100
  t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t46)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t46;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %314 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%312)), const:i64(0x3)), const:i64(0x63000000))");
}
