#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint8_t t28;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xd0;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x8)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x18)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x28)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x38)))) = t16;
  _cse1 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x48)))) = t17;
  _cse3 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x58)))) = t18;
  _cse5 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x68)))) = t19;
  _cse7 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t26 = (*(uint64_t*)((uint64_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t26;
  // b2 @0x10000010
  t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t25 + t27))));
  // b3 @0x10000020
  if (t26 != 0x0) {
    // b4 @0x10000030
    // b6 @0x10000050
    t28 = (*(uint8_t*)((uint8_t*)((t26 + t27))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t28;
    // b8 @0x10000070
    if (t28 == 0x0) {
      // b10 @0x10000090
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015f30;
      t0 = t28;
      t1 = 0x18;
      t2 = 0x187;
      t3 = 0x17a1f4;
      t4 = 0x1e5;
      goto L_0x10000060;
    }
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015f50;
    t5 = t28;
    t6 = 0x18;
    t7 = 0x4;
    t8 = 0x1e5;
    goto L_0x10000080;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015f30;
  t0 = 0x5;
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x1a;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x17f670;
L_0x10000060:
  // b7 @0x10000060
  t29 = sub_16e2dc(__entry_x26, __entry_x27, 0x1045d, t0, t1, t2, t3, t4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015f50;
  t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
  t7 = 0x21b;
  t8 = 0x0; /* t8: never set up on this edge */
L_0x10000080:
  // b9 @0x10000080
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e2dc(__entry_x26, __entry_x27, 0x103ac, t5, t6, t7, /*undef*/0x0, t8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t30;
  // b12 @0x100000b0
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t31 - 0x20)))) = t30;
  (*(uint64_t*)((uint64_t*)((t31 - 0x18)))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015f90;
  // b13 @0x100000c0
  t32 = sub_16e2dc(__entry_x26, __entry_x27, 0x102e0, t31, 0x18, 0x17a1f4, t31);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t32;
  // b14 @0x100000d0
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t33 - 0x10)))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015fc0;
  // b15 @0x100000e0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e2dc(__entry_x26, __entry_x27, 0x1034e, 0x21b, /*undef*/0x0, 0x27a, t33, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t34;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t35 - 0x8)))) = t34;
  // b17 @0x10000100
  t36 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  if ((uint32_t)(t37) > 0x3) {
    goto L_0x10000120;
  }
  // b18 @0x10000110
  // b20 @0x10000130
  // b22 @0x10000150
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t35 - 0x20;
  // b26 @0x10000190
  t41 = (*(uint64_t*)((uint64_t*)(((t35 - 0x20) + ((int64_t)((int32_t)((uint32_t)(t37))) << 0x3)))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t41;
  // b27 @0x100001a0
  if (t41 != 0x0) {
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620160a0;
    // b30 @0x100001d0
    _cse9 = t36 | t41;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620160a0;
    t42 = sub_161474(__entry_x28, __entry_x27, 0x7, 0x0, t36, 0x18, 0x223, _cse9);
    if (t42 == 0x0) {
      // b31 @0x100001e0
      _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %300 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%298)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b32 @0x100001f0
    t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t42)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t42;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %308 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%306)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001c0:
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016210;
    t9 = 0x1b;
    t10 = 0x18;
    t11 = 0x0;
    goto L_0x10000140;
  }
  goto L_0x100001c0;
L_0x10000120:
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016210;
  t9 = t37;
  t10 = 0x20e;
  t11 = t36;
L_0x10000140:
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016210;
  t38 = sub_161474(__entry_x28, __entry_x27, 0x3, t9, t36, t10, 0x18, t11);
  if (t38 == 0x0) {
    // b23 @0x10000160
    _cse11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %226 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%224)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b24 @0x10000170
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t38)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t38;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %234 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%232)), const:i64(0x3)), const:i64(0x63000000))");
}
