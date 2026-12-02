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
  uint64_t t36, t37, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse10, _cse9, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint32_t t38;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xb0;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x8)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x18)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x28)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x38)))) = t11;
  _cse1 = __entry_x25 + 0xc8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x48)))) = t12;
  _cse3 = __entry_x25 + 0xd8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x58)))) = t13;
  _cse5 = __entry_x25 + 0xe8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x68)))) = t14;
  _cse7 = __entry_x25 + 0xf8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x78)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t7;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t20 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint64_t*)((uint64_t*)((t20 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22;
  // b6 @0x10000050
  if (t22 == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8130;
    t0 = t21;
    t1 = 0x3c;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x8;
    t4 = 0x0; /* t4: never set up on this edge */
    t5 = 0x1f9;
    goto L_0x10000040;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t38 = (*(uint32_t*)((uint32_t*)((t22 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t38;
  // b10 @0x10000090
  if (0x0 <= (int32_t)(t38)) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b7dc0;
    // b13 @0x100000c0
    _cse10 = t38;
    _cse9 = t21 | _cse10;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b7dc0;
    t39 = sub_161474(__entry_x28, __entry_x27, 0x3d, 0x0, t21, 0x0, 0x223, _cse9);
    if (t39 == 0x0) {
      // b15 @0x100000e0
      _cse11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %231 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%229)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b16 @0x100000f0
    t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t39)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t39;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %239 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%237)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000b0:
    // b12 @0x100000b0
    // b14 @0x100000d0
    // b17 @0x10000100
    (*(uint32_t*)((uint32_t*)((t22 + t21)))) = 0xffffffff;
    // b18 @0x10000110
    t42 = (*(uint64_t*)((uint64_t*)((t22 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t42;
    if (t42 == 0x0) {
      // b20 @0x10000130
      t0 = 0x1a;
      t6 = t22;
L_0x10000150:
      // b22 @0x10000150
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) == 0x0) {
        goto L_0x10000190;
      }
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8100;
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8100;
      t45 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x8, t6, 0x8, 0x8, 0x11);
      if (t45 == 0x0) {
        // b34 @0x10000210
        _cse12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse12)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse12;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %367 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%365)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b35 @0x10000220
      t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t45)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t45;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %375 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%373)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000190:
      // b26 @0x10000190
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((t20 + t21)))) = t21;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8130;
      t1 = 0x4;
      t2 = 0x0;
      t3 = 0x8;
      t4 = t21;
      t5 = 0x0;
      goto L_0x10000040;
    }
    // b19 @0x10000120
    // b21 @0x10000140
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b7e60;
      // b27 @0x100001a0
      _cse13 = t21 | t42;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse13;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b7e60;
      t43 = sub_161474(__entry_x28, __entry_x27, 0x25, 0x0, t21, t42, 0x8, _cse13);
      if (t43 == 0x0) {
        // b31 @0x100001e0
        _cse14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %334 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%332)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b32 @0x100001f0
      t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t43)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t43;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %342 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%340)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000170:
      // b24 @0x10000170
      // b28 @0x100001b0
      t44 = (*(uint64_t*)((uint64_t*)((t20 + t21))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44;
      // b33 @0x10000200
      t48 = (*(uint64_t*)((uint64_t*)((t44 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t48;
      if (t48 == 0x0) {
        goto L_0x10000240;
      }
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8090;
      // b38 @0x10000250
      _cse15 = t21 | t48;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse15;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8090;
      t51 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x0, t21, t48, 0x8, _cse15);
      if (t51 == 0x0) {
        // b39 @0x10000260
        _cse16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %407 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%405)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b40 @0x10000270
      t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t51)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t51;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %415 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%413)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
      // b37 @0x10000240
      t0 = 0x19;
      t6 = t44;
      goto L_0x10000150;
    }
    goto L_0x10000170;
  }
  goto L_0x100000b0;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8130;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x3f;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse17 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse19 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t25;
  _cse21 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t26;
  _cse23 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t36 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
  _cse24 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %177 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%175)), const:i64(0x3)), const:i64(0x63000000))");
}
