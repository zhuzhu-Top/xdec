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
  uint64_t t24, t25, t26, t27, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0x110;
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
  t12 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffef0);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t13 | t14;
  // b2 @0x10000010
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint32_t*)((uint32_t*)((t15 + t13)))) = 0x63;
  // b3 @0x10000020
  if ((t13 | t14) == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  if ((*(uint64_t*)((uint64_t*)(((t13 | t14) + 0x10)))) == 0x0) {
    // b9 @0x10000080
    goto L_0x10000060;
  }
  // b8 @0x10000070
  // b11 @0x100000a0
  t16 = (*(uint64_t*)((uint64_t*)(((t13 | t14) + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t16;
  if (t16 != 0x0) {
    // b13 @0x100000c0
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)(((t13 | t14) + 0x20))));
    // b18 @0x10000110
    t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint32_t*)((uint32_t*)((t17 - 0x8)))) = (uint32_t)(t13);
    (*(uint64_t*)((uint64_t*)((t17 - 0x10)))) = t13;
    (*(uint64_t*)((uint64_t*)((t17 - 0x18)))) = t13;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((t17 - 0x20)))) = t13;
    (*(uint64_t*)((uint64_t*)((t17 - 0x28)))) = t13;
    (*(uint64_t*)((uint64_t*)((t17 - 0x30)))) = t13;
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((t17 - 0x38)))) = t13;
    (*(uint64_t*)((uint64_t*)((t17 - 0x40)))) = t13;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012930;
    // b25 @0x10000180
    t21 = sub_16e2dc(__entry_x26, __entry_x27, 0x10727, t17, 0x0, 0x17a1f4, t17, 0xffffffffffffffe0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t21;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012950;
    // b26 @0x10000190
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t22 = sub_16e2dc(__entry_x26, __entry_x27, 0x103ea, /*undef*/0x0, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t22;
    // b27 @0x100001a0
    t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23 - 0x40;
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3c;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x7e;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x80;
    t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24 | (t23 - 0x40);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620129c0;
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620129c0;
    t25 = sub_161474(__entry_x28, __entry_x27, 0x29, 0x8, t24 | (t23 - 0x40), 0xc, 0x0, 0x7e);
    if (t25 == 0x0) {
      // b31 @0x100001e0
      _cse9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t26 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse9)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse9;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %363 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%361)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b32 @0x100001f0
    t27 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t25)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t25;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %371 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%369)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000d0:
    // b14 @0x100000d0
    goto L_0x10000060;
  }
  goto L_0x100000d0;
L_0x10000040:
  // b5 @0x10000040
L_0x10000060:
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b12 @0x100000b0
  (*(uint32_t*)((uint32_t*)((t15 + t13)))) = 0x1;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t13;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t13;
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t13;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012d70;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012d70;
  t18 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x0, t13, 0x0, 0x0, t13);
  if (t18 == 0x0) {
    // b23 @0x10000160
    _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t19 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %296 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%294)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b24 @0x10000170
  t20 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t18;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %304 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%302)), const:i64(0x3)), const:i64(0x63000000))");
}
