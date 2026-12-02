#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t19, t20, t21, t22, t23, t24, t25, t26, t27;
  uint64_t t28, t29, t30, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse15, _cse14, _cse16, _cse17;
  uint32_t t15, t16, t17, t18, _cse10, _cse11, _cse12, _cse13;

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
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t14 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t15 = (*(uint32_t*)((uint32_t*)((t13 + t14))));
  // b2 @0x10000010
  t16 = (*(uint32_t*)((uint32_t*)((t13 + 0x4))));
  // b3 @0x10000020
  // b4 @0x10000030
  t17 = (*(uint32_t*)((uint32_t*)((t13 + 0x8))));
  // b5 @0x10000040
  // b6 @0x10000050
  // b7 @0x10000060
  t18 = (*(uint32_t*)((uint32_t*)((t13 + 0xc))));
  // b8 @0x10000070
  // b9 @0x10000080
  // b10 @0x10000090
  // b11 @0x100000a0
  // b12 @0x100000b0
  // b13 @0x100000c0
  // b14 @0x100000d0
  // b15 @0x100000e0
  // b16 @0x100000f0
  // b17 @0x10000100
  // b18 @0x10000110
  // b19 @0x10000120
  // b20 @0x10000130
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)((((((uint64_t)((t18 >> 0x8)) & 0xffffffff) | ((uint64_t)((t16 << 0x18)) & 0xffffffff)) ^ 0xdcbc4e5) & 0xffffffff)) << 0x9)) & 0xffffffff;
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(((uint32_t)((((((uint64_t)((t17 << 0x18)) & 0xffffffff) | ((uint64_t)((t15 >> 0x8)) & 0xffffffff)) ^ 0xffffffff86e5e272) & 0xffffffff)) << 0x9)) & 0xffffffff;
  // b23 @0x10000160
  // b24 @0x10000170
  // b25 @0x10000180
  // b26 @0x10000190
  (*(uint32_t*)((uint32_t*)((t13 + t14)))) = (uint32_t)((((uint64_t)(((uint32_t)((((((uint64_t)((t18 >> 0x8)) & 0xffffffff) | ((uint64_t)((t16 << 0x18)) & 0xffffffff)) ^ 0xdcbc4e5) & 0xffffffff)) >> 0x17)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((((uint64_t)((t18 << 0x18)) & 0xffffffff) | ((uint64_t)((t16 >> 0x8)) & 0xffffffff)) ^ 0x4372f139) & 0xffffffff)) << 0x9)) & 0xffffffff)));
  // b27 @0x100001a0
  (*(uint32_t*)((uint32_t*)((t13 + 0x4)))) = (uint32_t)((((uint64_t)(((uint32_t)((((((uint64_t)((t17 >> 0x8)) & 0xffffffff) | ((uint64_t)((t15 << 0x18)) & 0xffffffff)) ^ 0x1b9789ca) & 0xffffffff)) << 0x9)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((((uint64_t)((t17 << 0x18)) & 0xffffffff) | ((uint64_t)((t15 >> 0x8)) & 0xffffffff)) ^ 0xffffffff86e5e272) & 0xffffffff)) >> 0x17)) & 0xffffffff)));
  (*(uint32_t*)((uint32_t*)((t13 + 0x8)))) = (uint32_t)((((uint64_t)(((uint32_t)((((((uint64_t)((t18 >> 0x8)) & 0xffffffff) | ((uint64_t)((t16 << 0x18)) & 0xffffffff)) ^ 0xdcbc4e5) & 0xffffffff)) << 0x9)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((((uint64_t)((t18 << 0x18)) & 0xffffffff) | ((uint64_t)((t16 >> 0x8)) & 0xffffffff)) ^ 0x4372f139) & 0xffffffff)) >> 0x17)) & 0xffffffff)));
  // b28 @0x100001b0
  (*(uint32_t*)((uint32_t*)((t13 + 0xc)))) = (uint32_t)((((uint64_t)(((uint32_t)((((((uint64_t)((t17 >> 0x8)) & 0xffffffff) | ((uint64_t)((t15 << 0x18)) & 0xffffffff)) ^ 0x1b9789ca) & 0xffffffff)) >> 0x17)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((((uint64_t)((t17 << 0x18)) & 0xffffffff) | ((uint64_t)((t15 >> 0x8)) & 0xffffffff)) ^ 0xffffffff86e5e272) & 0xffffffff)) << 0x9)) & 0xffffffff)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62059280;
  // b29 @0x100001c0
  _cse9 = __entry_x25 + 0xf0;
  t19 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t13;
  _cse10 = (uint32_t)((((((uint64_t)((t17 >> 0x8)) & 0xffffffff) | ((uint64_t)((t15 << 0x18)) & 0xffffffff)) ^ 0x1b9789ca) & 0xffffffff));
  _cse11 = (uint32_t)((((((uint64_t)((t17 << 0x18)) & 0xffffffff) | ((uint64_t)((t15 >> 0x8)) & 0xffffffff)) ^ 0xffffffff86e5e272) & 0xffffffff));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = ((uint64_t)((_cse10 << 0x9)) & 0xffffffff) | ((uint64_t)((_cse11 >> 0x17)) & 0xffffffff);
  _cse12 = (uint32_t)((((((uint64_t)((t18 >> 0x8)) & 0xffffffff) | ((uint64_t)((t16 << 0x18)) & 0xffffffff)) ^ 0xdcbc4e5) & 0xffffffff));
  _cse13 = (uint32_t)((((((uint64_t)((t18 << 0x18)) & 0xffffffff) | ((uint64_t)((t16 >> 0x8)) & 0xffffffff)) ^ 0x4372f139) & 0xffffffff));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)((_cse12 << 0x9)) & 0xffffffff) | ((uint64_t)((_cse13 >> 0x17)) & 0xffffffff);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = ((uint64_t)((_cse10 >> 0x17)) & 0xffffffff) | ((uint64_t)((_cse11 << 0x9)) & 0xffffffff);
  _cse15 = _cse13 << 0x9;
  _cse14 = _cse15 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = ((uint64_t)((_cse12 >> 0x17)) & 0xffffffff) | _cse14;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = _cse14;
  _cse16 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((t19 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t19 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t19 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t19 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t19 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t19 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t19 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t19 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t19 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t19;
  t29 = sub_16e25c(__entry_x27, 0x187594, t13, 0x27f, 0x4, 0xc, t13, 0x0);
  _cse17 = t20 + 0x10;
  t30 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %506 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%504)), const:i64(0x3)), const:i64(0x63000000))");
}
