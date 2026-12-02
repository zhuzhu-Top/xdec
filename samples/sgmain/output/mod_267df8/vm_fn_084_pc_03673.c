#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse16, _cse15, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse22, _cse21, _cse23, _cse24, _cse25;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t8 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t8 - 0xb0;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t8))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x8)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x18)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x28)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x38)))) = t12;
  _cse1 = __entry_x25 + 0xc8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x48)))) = t13;
  _cse3 = __entry_x25 + 0xd8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x58)))) = t14;
  _cse5 = __entry_x25 + 0xe8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x68)))) = t15;
  _cse7 = __entry_x25 + 0xf8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x78)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t8;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t21 | t22;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t21;
  // b3 @0x10000020
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (0x1 <= (int32_t)((uint32_t)(t23))) {
    goto L_0x10000030;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e8c0;
  t0 = t23;
  t1 = 0x249;
  t2 = 0x1a;
  t3 = t21;
  t4 = 0x1;
  t5 = t22;
  t6 = 0x179d00;
L_0x10000060:
  // b7 @0x10000060
  _cse9 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  _cse11 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse12 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t21 | t22;
  _cse13 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t24 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t24 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t24 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t24 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t24 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  t36 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse14 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %194 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%192)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)((uint32_t)(t23)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t21;
  // b9 @0x10000080
  t7 = 0xd;
  while (true) {
    // b10 @0x10000090
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    if ((uint32_t)(t38) != 0x2) {
      // b11 @0x100000a0
      // b13 @0x100000c0
      if ((uint32_t)(t38) != 0x1) {
        // b15 @0x100000e0
        // b18 @0x10000110
        if ((uint32_t)(t38) == 0x0) {
          // b22 @0x10000150
          // b25 @0x10000180
          t45 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t21))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t45;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e750;
          // b29 @0x100001c0
          _cse16 = t21 | t22;
          _cse15 = t21 | _cse16;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse15;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200e750;
          t48 = sub_161474(__entry_x28, __entry_x27, 0x17, 0x0, t21, t45, 0x17b6c0, _cse15);
          if (t48 == 0x0) {
            // b31 @0x100001e0
            _cse17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
            t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
            __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %382 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%380)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b32 @0x100001f0
          t51 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t48)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t48;
          __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %390 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%388)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b23 @0x10000160
        // b26 @0x10000190
        _cse18 = (__entry_x25 + 0x80);
        (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)(_cse18))) + 0x1;
        // b30 @0x100001d0
        _cse19 = __entry_x25 + 0x88;
        t49 = (*(uint64_t*)((uint64_t*)(_cse19)));
        (*(uint64_t*)((uint64_t*)(_cse19))) = t49 - 0x1;
        // b33 @0x10000200
        _cse20 = __entry_x25 + 0xc8;
        t52 = (*(uint64_t*)((uint64_t*)(_cse20)));
        (*(uint64_t*)((uint64_t*)(_cse20))) = t52 + 0x8;
        // b34 @0x10000210
        if ((t49 - 0x1) == 0x0) {
          // b35 @0x10000220
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e8c0;
          t0 = 0x1;
          t1 = 0x19;
          t2 = t52;
          t3 = 0x8;
          t4 = 0x187594;
          t5 = 0x19;
          t6 = 0x2a0;
          goto L_0x10000060;
        } else {
          // b36 @0x10000230
          t7 = 0x19;
          continue;
        }
      }
      // b16 @0x100000f0
      // b19 @0x10000120
      t41 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t21))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t41;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e7f0;
      // b24 @0x10000170
      _cse22 = t21 | t22;
      _cse21 = t21 | _cse22;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200e7f0;
      t44 = sub_161474(__entry_x28, __entry_x27, 0x1e, 0x0, t21, t41, t7, _cse21);
      if (t44 == 0x0) {
        // b27 @0x100001a0
        _cse23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %338 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%336)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b28 @0x100001b0
      t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t44)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t44;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %346 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%344)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b12 @0x100000b0
    // b14 @0x100000d0
    t39 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t21))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t39;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e630;
    // b17 @0x10000100
    _cse24 = t21 | t39;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse24;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200e630;
    t40 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t21, t39, t7, _cse24);
    if (t40 == 0x0) {
      // b20 @0x10000130
      _cse25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %282 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%280)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b21 @0x10000140
    t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t40)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t40;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %290 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%288)), const:i64(0x3)), const:i64(0x63000000))");
  }
}
