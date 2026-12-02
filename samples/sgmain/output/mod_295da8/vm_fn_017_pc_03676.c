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
  uint64_t t12, t13, t14, t15, t16, t20, t21, t22, t23, t24, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint8_t t17, t18, t19;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0x120;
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
  t12 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffee0);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t14 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t13 - 0x4)))) = (uint32_t)(t14);
  (*(uint64_t*)((uint64_t*)((t13 - 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((t13 - 0x38)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((t13 - 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b3 @0x10000020
  // b4 @0x10000030
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((t13 - 0x48)))) = 0x7b09f985926af124;
  // b6 @0x10000050
  // b7 @0x10000060
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((t13 - 0x40)))) = 0xf90b6389ab30fcd5;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((t13 - 0x70)))) = 0x3432;
  // b10 @0x10000090
  (*(uint8_t*)((uint8_t*)((t13 - 0x50)))) = (uint8_t)(t14);
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((t13 - 0x68)))) = t14;
  (*(uint64_t*)((uint64_t*)((t13 - 0x60)))) = t14;
  (*(uint64_t*)((uint64_t*)((t13 - 0x58)))) = t14;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t13 - 0x70;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t13 - 0x70) | 0x3;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t13 - 0x48;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e780;
  // b16 @0x100000f0
  t15 = sub_16e2dc(__entry_x26, __entry_x27, 0x40aca, 0x1b, 0x21b, 0x17a1f4, 0x1e, t13 - 0x70);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t15;
  while (true) {
    // b17 @0x10000100
    t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t17 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t16))));
    // b18 @0x10000110
    // b19 @0x10000120
    t18 = (*(uint8_t*)((uint8_t*)((t15 + ((uint64_t)(t17) >> 0x4)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t18;
    // b20 @0x10000130
    // b21 @0x10000140
    t19 = (*(uint8_t*)((uint8_t*)((t15 + ((uint64_t)(t17) & 0xf)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t19;
    // b22 @0x10000150
    t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint8_t*)((uint8_t*)((t20 - 0x1)))) = t18;
    // b23 @0x10000160
    (*(uint8_t*)((uint8_t*)((t20 + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t19;
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t16 + 0x1;
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t20 + 0x2;
    // b26 @0x10000190
    if ((t16 + 0x1) == 0x10) {
      goto L_0x100001a0;
    } else {
      // b28 @0x100001b0
      continue;
    }
  }
L_0x100001a0:
  // b27 @0x100001a0
  // b29 @0x100001c0
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t21 - 0x28)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t21 - 0x10;
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((t21 - 0x20)))) = t21 - 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((t21 - 0x18)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x22;
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xa;
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t21 - 0x38;
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t21 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e8f0;
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200e8f0;
  t22 = sub_161474(__entry_x28, __entry_x27, 0x21, 0xd, 0x11, 0x18c870, t21, 0x180ec0);
  if (t22 == 0x0) {
    // b38 @0x10000250
    _cse9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t23 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse9)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse9;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %399 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%397)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b39 @0x10000260
  t24 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t22)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t22;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %407 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%405)), const:i64(0x3)), const:i64(0x63000000))");
}
