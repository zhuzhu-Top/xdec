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
  uint16_t* t0;
  uint64_t t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12;
  uint64_t t13, t14, t15, t16, t17, t19, t20, t22, t23, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint32_t t18, t21;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t1 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t1 - 0xd0;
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
  t13 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t15 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t14 - 0x4)))) = (uint32_t)(t15);
  // b2 @0x10000010
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t17 = (*(uint64_t*)((uint64_t*)((t16 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t17;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t15;
  // b4 @0x10000030
  if (t17 == 0x0) {
    // b6 @0x10000050
L_0x10000070:
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((t14 - 0x18)))) = t15;
    (*(uint64_t*)((uint64_t*)((t14 - 0x10)))) = 0x0;
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x7;
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x5;
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t14 - 0x18;
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t14 - 0x4;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035d50;
    // b22 @0x10000150
    _cse9 = t15 | 0x5;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse9;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035d50;
    t20 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t15, 0x18f2dc, t14, _cse9);
    if (t20 == 0x0) {
      goto L_0x10000170;
    } else {
      t0 = t20;
    }
    goto L_0x10000180;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t18 = (*(uint32_t*)((uint32_t*)((t16 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t18;
  // b9 @0x10000080
  // b11 @0x100000a0
  if (t18 == 0x0) {
    // b14 @0x100000d0
    goto L_0x10000070;
  }
  // b13 @0x100000c0
  // b16 @0x100000f0
  t19 = (*(uint64_t*)((uint64_t*)((t16 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t19;
  // b18 @0x10000110
  if (t19 != 0x0) {
    // b20 @0x10000130
    // b23 @0x10000160
    t21 = (*(uint32_t*)((uint32_t*)((t16 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t21;
    // b26 @0x10000190
    // b28 @0x100001b0
    if (t21 != 0x0) {
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035c70;
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035c70;
      t28 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x179d00, 0x0, 0x1b, 0x0, 0x1b);
      if (t28 != 0x0) {
        goto L_0x10000240;
      }
      // b36 @0x10000230
      // b40 @0x10000270
      t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t35 = (*(uint64_t*)((uint64_t*)((t34 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t35;
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint32_t*)((uint32_t*)((t34 + 0x48))));
      // b43 @0x100002a0
      t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51 | t52;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035cb0;
      // b44 @0x100002b0
      _cse10 = t51 | t35;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035cb0;
      t53 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t51, 0x40, t52, _cse10);
      if (t53 != 0x0) {
        // b46 @0x100002d0
        t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t53)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t53;
        __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %472 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%470)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
        // b37 @0x10000240
        t32 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t28)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t28;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %324 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%322)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001e0:
        // b31 @0x100001e0
        goto L_0x10000070;
      }
      // b45 @0x100002c0
      // b47 @0x100002e0
      t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t55 | t56;
      // b48 @0x100002f0
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t57 - 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((t57 - 0x10)))) = t55 | t56;
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x7;
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x5;
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t57 - 0x18;
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t57 - 0x4;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035d50;
      // b54 @0x10000350
      _cse11 = t55 | 0x5;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse11;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035d50;
      t58 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t55, 0x18f2dc, t57, _cse11);
      if (t58 != 0x0) {
        t0 = t58;
        goto L_0x10000180;
      }
      goto L_0x10000170;
    }
    goto L_0x100001e0;
  }
  // b21 @0x10000140
  goto L_0x10000070;
L_0x10000180:
  // b25 @0x10000180
  t22 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %234 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%232)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000170:
  // b24 @0x10000170
  // b27 @0x100001a0
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t23 | t24;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035d80;
  // b29 @0x100001c0
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse12 = t23 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse12;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035d80;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t23, /*undef*/0x0, t24, _cse12);
  if (t26 == 0x0) {
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035da0;
    // b35 @0x10000220
    t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    _cse13 = t29 | t30;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse13;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035da0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t31 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t29, /*undef*/0x0, 0x223, _cse13);
    if (t31 == 0x0) {
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035dc0;
      // b41 @0x10000280
      _cse14 = __entry_x25 + 0xf0;
      t36 = (*(uint64_t*)((uint64_t*)(_cse14)));
      _cse15 = __entry_x25 + 0xc8;
      t37 = (*(uint64_t*)((uint64_t*)(_cse15)));
      _cse16 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37;
      _cse17 = __entry_x25 + 0xd8;
      t38 = (*(uint64_t*)((uint64_t*)(_cse17)));
      _cse18 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t38;
      _cse19 = __entry_x25 + 0xe8;
      t39 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t39;
      _cse21 = __entry_x25 + 0xf8;
      t40 = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t40;
      t41 = (*(uint64_t*)((uint64_t*)((t36 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t36)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t41;
      t42 = (*(uint64_t*)((uint64_t*)((t36 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t42;
      t43 = (*(uint64_t*)((uint64_t*)((t36 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t43;
      t44 = (*(uint64_t*)((uint64_t*)((t36 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t44;
      t45 = (*(uint64_t*)((uint64_t*)((t36 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t36 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t45;
      t46 = (*(uint64_t*)((uint64_t*)((t36 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t36 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse17))) = t46;
      t47 = (*(uint64_t*)((uint64_t*)((t36 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t36 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t47;
      t48 = (*(uint64_t*)((uint64_t*)((t36 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t36 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t48;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t36;
      /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t49 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
      _cse22 = t40 + 0x10;
      t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %426 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%424)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b39 @0x10000260
    t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t31)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t31;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %334 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%332)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b33 @0x10000200
  t27 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t26)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t26;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %288 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%286)), const:i64(0x3)), const:i64(0x63000000))");
}
