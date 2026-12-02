#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x24;
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;
#include "xdec_helpers.h"

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t15, t16, t19, t20, t21, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint32_t t14, t17, t18;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cb9b0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t13 = sub_16e2dc(__entry_x26, __entry_x27, 0x45da8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t13;
  // b2 @0x10000010
  t14 = (*(uint32_t*)((uint32_t*)((t13 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = t14;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cb9e0;
  // b3 @0x10000020
  t15 = sub_16e2dc(__entry_x26, __entry_x27, 0x45dac, t13, 0x0, (uint64_t)(t14));
  // b4 @0x10000030
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t15 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b5 @0x10000040
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
  // b6 @0x10000050
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
  // b7 @0x10000060
  _cse9 = (__entry_x24 + 0x4);
  (*(uint32_t*)((uint32_t*)(_cse9))) = (int32_t)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse9)))))));
  // b8 @0x10000070
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t16 - 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
  // b9 @0x10000080
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (int32_t)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))));
  // b10 @0x10000090
  (*(uint32_t*)((uint32_t*)((t16 - 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
  // b11 @0x100000a0
  t17 = (*(uint32_t*)((uint32_t*)((t16 - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t17;
  t18 = (*(uint32_t*)((uint32_t*)((t16 - 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t18;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xffffffff80000000;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((uint64_t)(t17) ^ 0xffffffff80000000) & 0xffffffff;
  // b14 @0x100000d0
  if (!(xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))) ? 0x1 : !((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))) {
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18;
  }
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cbae0;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cbae0;
  t19 = sub_161474(__entry_x28, __entry_x27, 0x99, 0x8, 0x11, 0xffffffff80000000, 0x207, (uint64_t)(t18));
  if (t19 == 0x0) {
    goto L_0x10000110;
  }
  // b19 @0x10000120
  t21 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t19)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t19;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %218 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%216)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
  // b18 @0x10000110
  _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t20 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %210 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%208)), const:i64(0x3)), const:i64(0x63000000))");
}
