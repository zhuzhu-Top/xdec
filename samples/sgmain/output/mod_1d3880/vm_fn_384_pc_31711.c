#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x24;
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse11, _cse13, _cse15, _cse16, _cse17, _cse18;
  uint32_t t18, _cse10, _cse12, _cse14;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t4 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t4 - 0x90;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x8)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x18)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x28)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x38)))) = t8;
  _cse1 = __entry_x25 + 0xc8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x48)))) = t9;
  _cse3 = __entry_x25 + 0xd8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x58)))) = t10;
  _cse5 = __entry_x25 + 0xe8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x68)))) = t11;
  _cse7 = __entry_x25 + 0xf8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x78)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t15;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t4;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff70);
  // b1 @0x10000000
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t17 - 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
  // b2 @0x10000010
  t18 = (*(uint32_t*)((uint32_t*)((t17 - 0x4))));
  // b3 @0x10000020
  // b4 @0x10000030
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)((t18 >> 0x17)) & 0xff) - 0x70;
  // b6 @0x10000050
  // b7 @0x10000060
  // b8 @0x10000070
  if ((int32_t)((uint32_t)((((uint64_t)((t18 >> 0x17)) & 0xff) - 0x70))) <= 0x0) {
    // b9 @0x10000080
    // b11 @0x100000a0
    if ((int32_t)((uint32_t)((((uint64_t)((t18 >> 0x17)) & 0xff) - 0x70))) <= (int32_t)(0xfffffff5)) {
      // b13 @0x100000c0
      // b17 @0x10000100
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(((uint32_t)(((uint64_t)((t18 >> 0x1f)) & 0xffffffff)) << 0xf)) & 0xffffffff;
      // b21 @0x10000140
      t0 = 0x257;
      t1 = 0x18;
      t2 = 0x1f;
      t3 = 0x18;
    } else {
      // b14 @0x100000d0
      // b18 @0x10000110
      // b22 @0x10000150
      // b26 @0x10000190
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x71 - ((uint64_t)((t18 >> 0x17)) & 0xff);
      // b36 @0x10000230
      // b41 @0x10000280
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)((((uint64_t)(t18) & 0x7fffff) | 0x800000)) >> ((uint32_t)((0x71 - ((uint64_t)((t18 >> 0x17)) & 0xff))) & 0x1f))) & 0xffffffff)) >> 0xd)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((t18 >> 0x1f)) & 0xffffffff)) << 0xf)) & 0xffffffff);
      // b46 @0x100002d0
      t0 = 0x18;
      _cse10 = (uint32_t)(((uint64_t)(((uint32_t)((((uint64_t)(t18) & 0x7fffff) | 0x800000)) >> ((uint32_t)((0x71 - ((uint64_t)((t18 >> 0x17)) & 0xff))) & 0x1f))) & 0xffffffff)) >> 0xd;
      _cse9 = _cse10;
      t1 = (_cse9 & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((t18 >> 0x1f)) & 0xffffffff)) << 0xf)) & 0xffffffff);
      t2 = 0x5;
      t3 = _cse9;
    }
  } else {
    // b10 @0x10000090
    // b12 @0x100000b0
    if ((uint32_t)((((uint64_t)((t18 >> 0x17)) & 0xff) - 0x70)) == 0x8f) {
      // b15 @0x100000e0
      // b19 @0x10000120
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7c00;
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(((uint32_t)(((uint64_t)((t18 >> 0x1f)) & 0xffffffff)) << 0xf)) & 0xffffffff) | 0x7c00;
      // b32 @0x100001f0
      if ((uint32_t)(((uint64_t)(t18) & 0x7fffff)) != 0x0) {
        // b37 @0x10000240
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((uint64_t)(((uint32_t)(((uint64_t)((t18 >> 0x1f)) & 0xffffffff)) << 0xf)) & 0xffffffff) | 0x7c00) | ((uint64_t)(((uint32_t)(((uint64_t)(t18) & 0x7fffff)) >> 0xd)) & 0xffffffff);
        // b45 @0x100002c0
        t0 = 0x19;
        _cse12 = (uint32_t)(((uint64_t)(t18) & 0x7fffff)) >> 0xd;
        _cse11 = _cse12;
        t1 = (((uint64_t)(((uint32_t)(((uint64_t)((t18 >> 0x1f)) & 0xffffffff)) << 0xf)) & 0xffffffff) | 0x7c00) | (_cse11 & 0xffffffff);
        t2 = 0x15;
        t3 = _cse11;
      } else {
        // b38 @0x10000250
        t0 = 0x19;
        t1 = 0x0;
        t2 = 0x19;
        t3 = 0x18;
      }
    } else {
      // b16 @0x100000f0
      // b20 @0x10000130
      // b24 @0x10000170
      if (0x1f <= (int32_t)((uint32_t)((((uint64_t)((t18 >> 0x17)) & 0xff) - 0x70)))) {
        // b28 @0x100001b0
        // b33 @0x10000200
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(((uint32_t)(((uint64_t)((t18 >> 0x1f)) & 0xffffffff)) << 0xf)) & 0xffffffff) | 0x7c00;
        t0 = 0x1a;
        t1 = 0x1a;
        t2 = ((uint64_t)(((uint32_t)(((uint64_t)((t18 >> 0x1f)) & 0xffffffff)) << 0xf)) & 0xffffffff) | 0x7c00;
        t3 = 0x10;
      } else {
        // b29 @0x100001c0
        // b34 @0x10000210
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(((uint32_t)((((uint64_t)((t18 >> 0x17)) & 0xff) - 0x70)) << 0xa)) & 0xffffffff;
        // b40 @0x10000270
        // b43 @0x100002a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((uint64_t)(((uint32_t)(((uint64_t)(t18) & 0x7fffff)) >> 0xd)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((t18 >> 0x1f)) & 0xffffffff)) << 0xf)) & 0xffffffff)) | ((uint64_t)(((uint32_t)((((uint64_t)((t18 >> 0x17)) & 0xff) - 0x70)) << 0xa)) & 0xffffffff);
        t0 = 0x206;
        _cse14 = (uint32_t)(((uint64_t)(t18) & 0x7fffff)) >> 0xd;
        _cse13 = _cse14;
        t1 = ((_cse13 & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((t18 >> 0x1f)) & 0xffffffff)) << 0xf)) & 0xffffffff)) | ((uint64_t)(((uint32_t)((((uint64_t)((t18 >> 0x17)) & 0xff) - 0x70)) << 0xa)) & 0xffffffff);
        t2 = 0x18;
        t3 = _cse13;
      }
    }
  }
  // b25 @0x10000180
  // b30 @0x100001d0
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6207c0f0;
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19 & 0xffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t19;
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (uint64_t)((t18 >> 0x17)) & 0xff;
  _cse16 = __entry_x25 + 0xe8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x7fffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t20;
  _cse17 = __entry_x25 + 0xf8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t17 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t17 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t17 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t17 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t17 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t17 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t17 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t17 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t17 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t17;
  t30 = sub_16e25c(__entry_x27, 0x18, 0x249, t0, t1, 0xffff, t2, t3);
  _cse18 = t21 + 0x10;
  t31 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %321 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%319)), const:i64(0x3)), const:i64(0x63000000))");
}
