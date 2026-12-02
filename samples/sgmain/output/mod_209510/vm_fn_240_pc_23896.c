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
  uint64_t t12, t13, t18, t21, t22, t23, t24, t25, t26, t27, t28, t29;
  uint64_t t30, t31, t32, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse20, _cse19, _cse21, _cse18;
  uint64_t _cse23, _cse22, _cse17, _cse25, _cse24, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint32_t t14, t15, t16, t17, t19, t20;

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
  t14 = (*(uint32_t*)((uint32_t*)((t13 + 0x10))));
  t15 = (*(uint32_t*)((uint32_t*)((t13 + 0x4))));
  // b2 @0x10000010
  // b3 @0x10000020
  t16 = (*(uint32_t*)((uint32_t*)((t13 + 0x14))));
  // b4 @0x10000030
  // b5 @0x10000040
  // b6 @0x10000050
  t17 = (*(uint32_t*)((uint32_t*)((t13 + 0x8))));
  // b7 @0x10000060
  // b8 @0x10000070
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t19 = (*(uint32_t*)((uint32_t*)((t13 + t18))));
  // b9 @0x10000080
  t20 = (*(uint32_t*)((uint32_t*)((t13 + 0xc))));
  // b10 @0x10000090
  // b11 @0x100000a0
  // b12 @0x100000b0
  // b13 @0x100000c0
  // b14 @0x100000d0
  // b15 @0x100000e0
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)(((uint32_t)((((uint64_t)((t20 >> 0x8)) & 0xffffffff) | ((uint64_t)((t19 << 0x18)) & 0xffffffff))) >> 0x1)) & 0xffffffff;
  // b17 @0x10000100
  // b18 @0x10000110
  // b19 @0x10000120
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)((t20 << 0x18)) & 0xffffffff) | ((uint64_t)((t19 >> 0x8)) & 0xffffffff))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((t20 >> 0x8)) & 0xffffffff)) << 0x1f)) & 0xffffffff);
  // b21 @0x10000140
  // b22 @0x10000150
  // b23 @0x10000160
  // b24 @0x10000170
  // b25 @0x10000180
  // b26 @0x10000190
  // b27 @0x100001a0
  _cse9 = (uint64_t)((t19 >> 0x8)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t20 >> 0x8)) & 0xffffffff) | ((uint64_t)((t19 << 0x18)) & 0xffffffff))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse9) << 0x1f)) & 0xffffffff))) >> 0x15)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)((((uint64_t)((t20 << 0x18)) & 0xffffffff) | _cse9)) >> 0x1)) & 0xffffffff)) << 0xb)) & 0xffffffff);
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x511581a0;
  // b29 @0x100001c0
  // b30 @0x100001d0
  _cse10 = (uint64_t)((t15 >> 0x8)) & 0xffffffff;
  (*(uint32_t*)((uint32_t*)((t13 + t18)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t15 << 0x18)) & 0xffffffff) | ((uint64_t)((t14 >> 0x8)) & 0xffffffff))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse10) << 0x1f)) & 0xffffffff))) >> 0x15)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)((_cse10 | ((uint64_t)((t14 << 0x18)) & 0xffffffff))) >> 0x1)) & 0xffffffff)) << 0xb)) & 0xffffffff)) ^ 0x511581a0) & 0xffffffff));
  // b31 @0x100001e0
  // b32 @0x100001f0
  // b33 @0x10000200
  _cse11 = (uint64_t)((t17 >> 0x8)) & 0xffffffff;
  (*(uint32_t*)((uint32_t*)((t13 + 0x4)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t17 << 0x18)) & 0xffffffff) | ((uint64_t)((t16 >> 0x8)) & 0xffffffff))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse11) << 0x1f)) & 0xffffffff))) >> 0x15)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)((_cse11 | ((uint64_t)((t16 << 0x18)) & 0xffffffff))) >> 0x1)) & 0xffffffff)) << 0xb)) & 0xffffffff)) ^ 0x288ac0d0) & 0xffffffff));
  // b34 @0x10000210
  // b35 @0x10000220
  // b36 @0x10000230
  _cse12 = (uint64_t)((t20 >> 0x8)) & 0xffffffff;
  (*(uint32_t*)((uint32_t*)((t13 + 0x8)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t20 << 0x18)) & 0xffffffff) | ((uint64_t)((t19 >> 0x8)) & 0xffffffff))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse12) << 0x1f)) & 0xffffffff))) >> 0x15)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)((_cse12 | ((uint64_t)((t19 << 0x18)) & 0xffffffff))) >> 0x1)) & 0xffffffff)) << 0xb)) & 0xffffffff)) ^ 0x14456068) & 0xffffffff));
  // b37 @0x10000240
  // b38 @0x10000250
  // b39 @0x10000260
  _cse13 = (uint64_t)((t14 >> 0x8)) & 0xffffffff;
  (*(uint32_t*)((uint32_t*)((t13 + 0xc)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t15 >> 0x8)) & 0xffffffff) | ((uint64_t)((t14 << 0x18)) & 0xffffffff))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse13) << 0x1f)) & 0xffffffff))) >> 0x15)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)((((uint64_t)((t15 << 0x18)) & 0xffffffff) | _cse13)) >> 0x1)) & 0xffffffff)) << 0xb)) & 0xffffffff)) ^ 0xa22b034) & 0xffffffff));
  // b40 @0x10000270
  // b41 @0x10000280
  // b42 @0x10000290
  _cse14 = (uint64_t)((t16 >> 0x8)) & 0xffffffff;
  (*(uint32_t*)((uint32_t*)((t13 + 0x10)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t17 >> 0x8)) & 0xffffffff) | ((uint64_t)((t16 << 0x18)) & 0xffffffff))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse14) << 0x1f)) & 0xffffffff))) >> 0x15)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)((((uint64_t)((t17 << 0x18)) & 0xffffffff) | _cse14)) >> 0x1)) & 0xffffffff)) << 0xb)) & 0xffffffff)) ^ 0x511581a) & 0xffffffff));
  // b43 @0x100002a0
  // b44 @0x100002b0
  // b45 @0x100002c0
  _cse15 = (uint64_t)((t19 >> 0x8)) & 0xffffffff;
  (*(uint32_t*)((uint32_t*)((t13 + 0x14)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t20 >> 0x8)) & 0xffffffff) | ((uint64_t)((t19 << 0x18)) & 0xffffffff))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse15) << 0x1f)) & 0xffffffff))) >> 0x15)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)((((uint64_t)((t20 << 0x18)) & 0xffffffff) | _cse15)) >> 0x1)) & 0xffffffff)) << 0xb)) & 0xffffffff)) ^ 0x288ac0d) & 0xffffffff));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205dad0;
  // b46 @0x100002d0
  _cse16 = __entry_x25 + 0xf0;
  t21 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t13;
  _cse20 = (uint64_t)((t20 >> 0x8)) & 0xffffffff;
  _cse19 = (uint64_t)(((uint32_t)((_cse20 | ((uint64_t)((t19 << 0x18)) & 0xffffffff))) >> 0x1)) & 0xffffffff;
  _cse21 = (uint64_t)((t19 >> 0x8)) & 0xffffffff;
  _cse18 = (uint64_t)(((uint32_t)((_cse19 | ((uint64_t)(((uint32_t)(_cse21) << 0x1f)) & 0xffffffff))) >> 0x15)) & 0xffffffff;
  _cse23 = (uint64_t)(((uint32_t)((((uint64_t)((t20 << 0x18)) & 0xffffffff) | _cse21)) >> 0x1)) & 0xffffffff;
  _cse22 = (uint64_t)(((uint32_t)(_cse23) << 0xb)) & 0xffffffff;
  _cse17 = _cse18 | _cse22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (_cse17 ^ 0x288ac0d) & 0xffffffff;
  _cse25 = (uint64_t)((t16 >> 0x8)) & 0xffffffff;
  _cse24 = (uint64_t)(((uint32_t)((((uint64_t)((t17 << 0x18)) & 0xffffffff) | _cse25)) >> 0x1)) & 0xffffffff;
  _cse26 = (uint64_t)((t17 >> 0x8)) & 0xffffffff;
  _cse27 = (uint64_t)(((uint32_t)((_cse26 | ((uint64_t)((t16 << 0x18)) & 0xffffffff))) >> 0x1)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(((uint32_t)((_cse24 | ((uint64_t)(((uint32_t)(_cse26) << 0x1f)) & 0xffffffff))) >> 0x15)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse27) << 0xb)) & 0xffffffff);
  _cse28 = (uint64_t)((t14 >> 0x8)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t15 >> 0x8)) & 0xffffffff) | ((uint64_t)((t14 << 0x18)) & 0xffffffff))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse28) << 0x1f)) & 0xffffffff))) >> 0x15)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)((((uint64_t)((t15 << 0x18)) & 0xffffffff) | _cse28)) >> 0x1)) & 0xffffffff)) << 0xb)) & 0xffffffff);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = ((uint64_t)(((uint32_t)((_cse23 | ((uint64_t)(((uint32_t)(_cse20) << 0x1f)) & 0xffffffff))) >> 0x15)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse19) << 0xb)) & 0xffffffff);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = ((uint64_t)(((uint32_t)((_cse27 | ((uint64_t)(((uint32_t)(_cse25) << 0x1f)) & 0xffffffff))) >> 0x15)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse24) << 0xb)) & 0xffffffff);
  _cse29 = __entry_x25 + 0xf8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t21 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t21 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t21 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t21 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t21 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t21 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t21 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t21 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t21 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t21;
  t31 = sub_16e25c(__entry_x27, 0x187594, t13, 0x19, _cse17, 0x14, t18, 0x0);
  _cse30 = t22 + 0x10;
  t32 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %885 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%883)), const:i64(0x3)), const:i64(0x63000000))");
}
