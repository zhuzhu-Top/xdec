#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t20, t23, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint16_t t19, t21, t22;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0x80;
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
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9790;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t13 = sub_16e2dc(__entry_x26, __entry_x27, 0x31446, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t13;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint16_t*)((uint16_t*)((t13 + 0x4))));
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint16_t*)((uint16_t*)((t13 + 0x2))));
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint16_t*)((uint16_t*)((t13 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b97e0;
  // b5 @0x10000040
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e2dc(__entry_x26, __entry_x27, 0x354ec, /*undef*/0x0, 0x1d, t13, 0x173ad4, 0x1a);
  // b6 @0x10000050
  (*(uint16_t*)((uint16_t*)((t14 + 0x4)))) = (uint16_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))));
  // b7 @0x10000060
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint16_t*)((uint16_t*)((t14 + 0x2)))) = (uint16_t)(t15);
  // b8 @0x10000070
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint16_t*)((uint16_t*)((t14 + t16)))) = (uint16_t)(t17);
  // b9 @0x10000080
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t19 = (*(uint16_t*)((uint16_t*)((t18 + t16))));
  // b10 @0x10000090
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint16_t*)((uint16_t*)((t20 + t16)))) = t19;
  // b11 @0x100000a0
  t21 = (*(uint16_t*)((uint16_t*)((t18 + 0x2))));
  // b12 @0x100000b0
  (*(uint16_t*)((uint16_t*)((t20 + 0x2)))) = t21;
  // b13 @0x100000c0
  t22 = (*(uint16_t*)((uint16_t*)((t18 + 0x4))));
  // b14 @0x100000d0
  (*(uint16_t*)((uint16_t*)((t20 + 0x4)))) = t22;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98a0;
  // b16 @0x100000f0
  _cse9 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t16 | t14;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t14;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t15;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t17;
  _cse10 = __entry_x25 + 0xf8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t33 = sub_16e25c(__entry_x27, 0x18, 0x0, t20, (uint64_t)(t22), t18, t14, 0x18);
  _cse11 = t24 + 0x10;
  t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %278 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%276)), const:i64(0x3)), const:i64(0x63000000))");
}
