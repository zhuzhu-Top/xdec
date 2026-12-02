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
  uint64_t t24, t25, t26, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint32_t t27, t28;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0x100;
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
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff00);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t18 - 0x4)))) = (uint32_t)((*(uint64_t*)((uint64_t*)(__entry_x25))));
  (*(uint64_t*)((uint64_t*)((t18 - 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((t18 - 0x40)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((t18 - 0x38)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((t18 - 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
  // b3 @0x10000020
  t19 = sub_16e2dc(__entry_x26, __entry_x27, 0x6179, t18, 0x1a, 0x17a1f4, t18, 0x27c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t19;
  // b4 @0x10000030
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t20 - 0x28)))) = t19;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014260;
  // b5 @0x10000040
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e2dc(__entry_x26, __entry_x27, 0x5e62, 0x21b, /*undef*/0x0, 0x27a, t20, 0x1e);
  // b6 @0x10000050
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t22 - 0x20)))) = t21;
  // b7 @0x10000060
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((t22 - 0x18)))) = t22 - 0x4;
  (*(uint64_t*)((uint64_t*)((t22 - 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  // b9 @0x10000080
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t22 - 0x4c)))) = (uint32_t)(t23);
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x22;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x16;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t22 - 0x48;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t22 - 0x4c;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23 | 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014340;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014340;
  t24 = sub_161474(__entry_x28, __entry_x27, 0x14, 0x0, t23, 0x179d00, 0x1, t23);
  if (t24 != 0x0) {
    goto L_0x10000120;
  }
  // b18 @0x10000110
  // b20 @0x10000130
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t27 = (*(uint32_t*)((uint32_t*)((t26 - 0x4c))));
  goto L_0x10000140;
L_0x10000120:
  // b19 @0x10000120
  t25 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t24)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t24;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %239 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%237)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
  // b21 @0x10000140
  if (t27 != 0x0) {
    // b22 @0x10000150
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x2710;
    // b26 @0x10000190
    // b28 @0x100001b0
    (*(uint32_t*)((uint32_t*)((t26 - 0x4)))) = (uint32_t)(((uint64_t)(t27) + 0x2710));
    t0 = 0x17eac8;
  } else {
    // b23 @0x10000160
    t0 = 0x1fa;
  }
  // b25 @0x10000180
  t28 = (*(uint32_t*)((uint32_t*)((t26 - 0x4))));
  // b27 @0x100001a0
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if (t29 != 0x0) {
    // b29 @0x100001c0
    // b31 @0x100001e0
    t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint32_t*)((uint32_t*)((t29 + t30)))) = t28;
    t0 = t28;
    t1 = 0x181aa8;
    t2 = t30;
    t3 = 0x0;
  } else {
    // b30 @0x100001d0
    t1 = 0x3;
    t2 = 0xd0;
    t3 = 0x1a;
  }
  // b32 @0x100001f0
  if (t28 == 0x0) {
    // b34 @0x10000210
    t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t31;
    t0 = t31;
    t1 = 0x8;
    t4 = 0x18;
  } else {
    t4 = 0x1c;
  }
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014420;
  // b35 @0x10000220
  _cse9 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t32;
  _cse11 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t33;
  _cse12 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t34;
  _cse13 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t26 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t26 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t26 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t26 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t26 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t26 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t26 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t26 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t26 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t26;
  t44 = sub_16e25c(__entry_x27, t0, 0x187594, t1, 0x0, t4, t2, t3);
  _cse14 = t35 + 0x10;
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %387 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%385)), const:i64(0x3)), const:i64(0x63000000))");
}
