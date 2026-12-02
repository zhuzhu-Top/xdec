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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16;
  uint8_t _cse9, _cse10;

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
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b2 @0x10000010
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse9 = (uint8_t)(t13);
  (*(uint8_t*)((uint8_t*)((t14 + 0x3)))) = _cse9;
  (*(uint8_t*)((uint8_t*)((t14 + 0x2)))) = _cse9;
  (*(uint8_t*)((uint8_t*)((t14 + 0x1)))) = _cse9;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x14;
  // b4 @0x10000030
  (*(uint8_t*)((uint8_t*)((t14 + t13)))) = 0x14;
  // b5 @0x10000040
  _cse10 = (uint8_t)(t13);
  (*(uint8_t*)((uint8_t*)((t14 + 0x7)))) = _cse10;
  (*(uint8_t*)((uint8_t*)((t14 + 0x6)))) = _cse10;
  (*(uint8_t*)((uint8_t*)((t14 + 0x5)))) = _cse10;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x10;
  (*(uint8_t*)((uint8_t*)((t14 + 0x4)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62057e50;
  // b7 @0x10000060
  t15 = sub_16e2dc(__entry_x26, __entry_x27, 0x164a8, t14 | 0x6, t13, 0x4, 0x21b, 0x18);
  // b8 @0x10000070
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint8_t*)((uint8_t*)((t16 + 0x8)))) = (uint8_t)(t15);
  // b9 @0x10000080
  (*(uint8_t*)((uint8_t*)((t16 + 0xf)))) = (uint8_t)((t15 >> 0x38));
  // b10 @0x10000090
  (*(uint8_t*)((uint8_t*)((t16 + 0xe)))) = (uint8_t)((t15 >> 0x30));
  // b11 @0x100000a0
  (*(uint8_t*)((uint8_t*)((t16 + 0xd)))) = (uint8_t)((t15 >> 0x28));
  // b12 @0x100000b0
  (*(uint8_t*)((uint8_t*)((t16 + 0xc)))) = (uint8_t)((t15 >> 0x20));
  // b13 @0x100000c0
  (*(uint8_t*)((uint8_t*)((t16 + 0xb)))) = (uint8_t)((t15 >> 0x18));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t15 >> 0x10;
  // b14 @0x100000d0
  (*(uint8_t*)((uint8_t*)((t16 + 0xa)))) = (uint8_t)((t15 >> 0x10));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t15 >> 0x8;
  // b15 @0x100000e0
  (*(uint8_t*)((uint8_t*)((t16 + 0x9)))) = (uint8_t)((t15 >> 0x8));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62057f60;
  // b16 @0x100000f0
  t17 = sub_16e2dc(__entry_x26, __entry_x27, 0x16834, 0x17a1f4, 0x18, t16, 0x18, 0x8);
  // b17 @0x10000100
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint8_t*)((uint8_t*)((t18 + 0x10)))) = (uint8_t)(t17);
  // b18 @0x10000110
  (*(uint8_t*)((uint8_t*)((t18 + 0x17)))) = (uint8_t)((t17 >> 0x38));
  // b19 @0x10000120
  (*(uint8_t*)((uint8_t*)((t18 + 0x16)))) = (uint8_t)((t17 >> 0x30));
  // b20 @0x10000130
  (*(uint8_t*)((uint8_t*)((t18 + 0x15)))) = (uint8_t)((t17 >> 0x28));
  // b21 @0x10000140
  (*(uint8_t*)((uint8_t*)((t18 + 0x14)))) = (uint8_t)((t17 >> 0x20));
  // b22 @0x10000150
  (*(uint8_t*)((uint8_t*)((t18 + 0x13)))) = (uint8_t)((t17 >> 0x18));
  // b23 @0x10000160
  (*(uint8_t*)((uint8_t*)((t18 + 0x12)))) = (uint8_t)((t17 >> 0x10));
  // b24 @0x10000170
  (*(uint8_t*)((uint8_t*)((t18 + 0x11)))) = (uint8_t)((t17 >> 0x8));
  // b25 @0x10000180
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62058090;
  // b26 @0x10000190
  _cse11 = __entry_x25 + 0xf0;
  t20 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19 | 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
  _cse12 = __entry_x25 + 0xd8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t17 >> 0x8;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t21;
  _cse13 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t22;
  _cse15 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t20 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t20 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t20 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t20 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t20 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t20 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t20 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t20 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t20 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t20;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e25c(__entry_x27, t18, 0x0, /*undef*/0x0, 0x18, 0x11, 0x1, 0x18);
  _cse16 = t23 + 0x10;
  t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %532 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%530)), const:i64(0x3)), const:i64(0x63000000))");
}
