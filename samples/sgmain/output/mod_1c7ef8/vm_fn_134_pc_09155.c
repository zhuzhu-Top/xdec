#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e23c(); // 0x16e23c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;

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
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t15 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t14 - 0x8)))) = t15;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((t14 - 0x10)))) = t15;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t15;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t15;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    goto L_0x10000090;
  }
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023ce0;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62023ce0;
  t19 = sub_161474(__entry_x28, __entry_x27, 0x7, 0x1a, t15, 0x1d, 0x11, 0x0);
  if (t19 == 0x0) {
    // b14 @0x100000d0
    _cse9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t20 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse9)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse9;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %199 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%197)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b15 @0x100000e0
  t21 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t19)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t19;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %207 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%205)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000090:
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024ae0;
  t0 = 0x237;
  goto L_0x10000070;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024ae0;
  t0 = 0x0;
L_0x10000070:
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t15;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62024ae0;
  t16 = sub_161474(__entry_x28, __entry_x27, 0xc, 0x0, t15, 0x1d, t0, t15);
  if (t16 == 0x0) {
    // b11 @0x100000a0
    _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t17 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %175 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%173)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b12 @0x100000b0
  t18 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t16;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %183 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%181)), const:i64(0x3)), const:i64(0x63000000))");
}
