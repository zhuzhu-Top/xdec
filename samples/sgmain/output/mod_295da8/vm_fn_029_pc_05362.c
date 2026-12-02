#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_1618dc(); // 0x1618dc
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t17, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19;
  uint16_t t16;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xb0;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x8)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x18)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x28)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x38)))) = t6;
  _cse1 = __entry_x25 + 0xc8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x48)))) = t7;
  _cse3 = __entry_x25 + 0xd8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x58)))) = t8;
  _cse5 = __entry_x25 + 0xe8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x68)))) = t9;
  _cse7 = __entry_x25 + 0xf8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x78)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t2;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t16 = (*(uint16_t*)((uint16_t*)((t15 + 0x1a))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t16;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  // b3 @0x10000020
  if (t16 != 0x10) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t17 = (*(uint64_t*)((uint64_t*)((t15 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t17;
  if (t17 == 0x0) {
    // b9 @0x10000080
    t0 = t17;
    t1 = 0x18169c;
    goto L_0x10000060;
  }
  // b8 @0x10000070
  // b11 @0x100000a0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    // b13 @0x100000c0
    t1 = 0x18169c;
L_0x100000e0:
    // b15 @0x100000e0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
      // b17 @0x10000100
      // b21 @0x10000140
      t33 = (*(uint64_t*)((uint64_t*)((t17 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t33;
      // b23 @0x10000160
      if (t33 != 0x0) {
        // b25 @0x10000180
        // b28 @0x100001b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t17 + 0x8;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620150c0;
        // b30 @0x100001d0
        t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x4443e, t17, 0x8, t17 + 0x8, 0xa, 0x21c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t38;
        t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        // b33 @0x10000200
        t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39 | t42;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015100;
        // b34 @0x10000210
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015100;
        _cse9 = __entry_x25 + 0xc0;
        t43 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse9))) + t39, (*(uint64_t*)((uint64_t*)(_cse9))), 0x0, t39, t42, 0x8);
        if (t43 == 0x0) {
          // b35 @0x10000220
          _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
          __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %366 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%364)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b36 @0x10000230
        t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t43)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t43;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %374 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%372)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000190:
        // b26 @0x10000190
        t0 = 0x18;
        t1 = 0x1f9;
        goto L_0x10000060;
      }
      goto L_0x10000190;
    }
    // b18 @0x10000110
    t0 = 0x19;
    goto L_0x10000060;
  }
  // b12 @0x100000b0
  // b14 @0x100000d0
  t32 = (*(uint64_t*)((uint64_t*)((t17 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t32;
  // b16 @0x100000f0
  if (t32 != 0x0) {
    // b19 @0x10000120
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t17 + 0x8;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015000;
    // b24 @0x10000170
    t34 = sub_16e2dc(__entry_x26, __entry_x27, 0x4443e, t17, 0x8, t17 + 0x8, 0xa, 0x21c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t34;
    t35 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t35 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b27 @0x100001a0
    t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t35 | t36;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015040;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015040;
    _cse11 = __entry_x25 + 0xe0;
    t37 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse11))) + t35, (*(uint64_t*)((uint64_t*)(_cse11))), 0x0, t35, t36, 0x8);
    if (t37 == 0x0) {
      // b31 @0x100001e0
      _cse12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse12)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse12;
      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %327 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%325)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b32 @0x100001f0
    t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t37)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t37;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %335 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%333)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000130:
    // b20 @0x10000130
    t1 = 0x1f9;
    goto L_0x100000e0;
  }
  goto L_0x10000130;
L_0x10000040:
  // b5 @0x10000040
  t0 = 0x1c;
  t1 = 0x18169c;
L_0x10000060:
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015120;
  // b10 @0x10000090
  _cse13 = __entry_x25 + 0xf0;
  t18 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xc8;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xd8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t15;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t19;
  _cse16 = __entry_x25 + 0xe8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t20;
  _cse18 = __entry_x25 + 0xf8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t18 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t18 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t18 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t18 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t18 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t18 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t18 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((t18 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t18 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t18 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t18;
  t30 = sub_16e25c(__entry_x27, 0x1, 0x249, 0x8, 0x0, t0, 0x187594, t1);
  _cse19 = t21 + 0x10;
  t31 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %200 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%198)), const:i64(0x3)), const:i64(0x63000000))");
}
