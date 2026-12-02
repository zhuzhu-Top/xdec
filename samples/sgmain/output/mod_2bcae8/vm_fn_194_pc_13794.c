#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint32_t t21;
  uint8_t t22;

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
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t14 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t13 - 0x4)))) = (uint32_t)(t14);
  // b2 @0x10000010
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t15 == 0x0) {
    // b3 @0x10000020
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t16 = (*(uint64_t*)((uint64_t*)((t15 + t14))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t16;
  // b8 @0x10000070
  if (t16 == 0x0) {
    goto L_0x100000a0;
  }
  // b10 @0x10000090
  // b13 @0x100000c0
  t18 = (*(uint64_t*)((uint64_t*)((t15 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t18;
  if (t18 != 0x0) {
    // b17 @0x10000100
    // b19 @0x10000120
    t21 = (*(uint32_t*)((uint32_t*)((t16 + 0x8))));
    // b20 @0x10000130
    if (t21 != 0x0) {
      // b21 @0x10000140
      // b23 @0x10000160
      t22 = (*(uint8_t*)((uint8_t*)((t18 + t14))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t22;
      // b24 @0x10000170
      if (t22 != 0x0) {
        // b26 @0x10000190
        // b27 @0x100001a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t13 - 0x4;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035fe0;
        // b28 @0x100001b0
        _cse9 = t14 | t18;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
        t23 = sub_16e220(__entry_x27, 0x0, _cse9, t14, _cse9, 0x17ca50, 0xc0, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035fe0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e0c0;
        // b29 @0x100001c0
        _cse10 = __entry_x25 + 0x70;
        t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
        (*(uint64_t*)((uint64_t*)(_cse10))) = t24 - 0xb0;
        t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t24 + 0x8)))) = t25;
        t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t24 + 0x18)))) = t26;
        t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t24 + 0x28)))) = t27;
        t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t24 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t24 + 0x38)))) = t28;
        _cse11 = __entry_x25 + 0xc8;
        t29 = (*(uint64_t*)((uint64_t*)(_cse11)));
        _cse12 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t24 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
        (*(uint64_t*)((uint64_t*)((t24 + 0x48)))) = t29;
        _cse13 = __entry_x25 + 0xd8;
        t30 = (*(uint64_t*)((uint64_t*)(_cse13)));
        _cse14 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t24 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
        (*(uint64_t*)((uint64_t*)((t24 + 0x58)))) = t30;
        _cse15 = __entry_x25 + 0xe8;
        t31 = (*(uint64_t*)((uint64_t*)(_cse15)));
        _cse16 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t24 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
        (*(uint64_t*)((uint64_t*)((t24 + 0x68)))) = t31;
        _cse17 = __entry_x25 + 0xf8;
        t32 = (*(uint64_t*)((uint64_t*)(_cse17)));
        _cse18 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t24 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
        (*(uint64_t*)((uint64_t*)((t24 + 0x78)))) = t32;
        t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse11))) = t33;
        t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse13))) = t34;
        t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = t35;
        (*(uint64_t*)((uint64_t*)(_cse18))) = t24;
        (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62035fe0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t36 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b30 @0x100001d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x63;
        // b31 @0x100001e0
        t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t37)))) = 0x63;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e0f0;
        // b32 @0x100001f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202e0f0;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t38 = sub_161474(__entry_x28, __entry_x27, 0x6, /*undef*/0x0, /*undef*/0x0, 0x63, t37, 0x0);
        if (t38 == 0x0) {
          // b33 @0x10000200
          _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %334 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%332)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b34 @0x10000210
        t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t38)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t38;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %342 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%340)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
        // b25 @0x10000180
        goto L_0x100000d0;
      }
      goto L_0x10000180;
    }
    // b22 @0x10000150
    goto L_0x100000d0;
  }
  // b18 @0x10000110
  goto L_0x100000d0;
L_0x100000a0:
  // b11 @0x100000a0
L_0x100000d0:
  // b14 @0x100000d0
L_0x10000040:
  // b5 @0x10000040
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  // b9 @0x10000080
  (*(uint32_t*)((uint32_t*)((t13 - 0x4)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t14;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035ea0;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035ea0;
  t17 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x18, 0x0, 0x11, 0x0, 0xfffffffffffffffc);
  if (t17 == 0x0) {
    // b15 @0x100000e0
    _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t19 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %162 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%160)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b16 @0x100000f0
  t20 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t17;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %170 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%168)), const:i64(0x3)), const:i64(0x63000000))");
}
