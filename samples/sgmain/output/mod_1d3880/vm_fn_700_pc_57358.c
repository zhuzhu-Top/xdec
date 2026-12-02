#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0xb0;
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
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620e00f0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t13 = sub_16e2dc(__entry_x26, __entry_x27, 0x67d44, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t13;
  // b2 @0x10000010
  t14 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t15 = (*(uint64_t*)((uint64_t*)((t13 + t14))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t15;
  // b3 @0x10000020
  if (t15 == 0x0) {
    goto L_0x10000030;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t17 = (*(uint64_t*)((uint64_t*)((t15 + t14))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t17;
  // b9 @0x10000080
  if (t17 != 0x0) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620e01e0;
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620e01e0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t32 = sub_161474(__entry_x28, __entry_x27, 0x3c, /*undef*/0x0, 0x9, 0x8, /*undef*/0x0, 0x11);
    if (t32 == 0x0) {
      // b17 @0x10000100
      _cse9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse9)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse9;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %244 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%242)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b18 @0x10000110
    t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t32)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t32;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %252 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%250)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b12 @0x100000b0
  // b15 @0x100000e0
  t33 = (*(uint64_t*)((uint64_t*)((t15 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t33;
  if (t33 != 0x0) {
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620e0250;
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620e0250;
    t39 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x8, t15, t33, 0x19);
    if (t39 == 0x0) {
      // b25 @0x10000180
      _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %303 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%301)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b26 @0x10000190
    t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t39)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t39;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %311 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%309)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b20 @0x10000130
  // b24 @0x10000170
  t40 = (*(uint64_t*)((uint64_t*)((t15 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t40;
  if (t40 != 0x0) {
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620e02b0;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620e02b0;
    t43 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x10, t15, t40, 0x19);
    if (t43 == 0x0) {
      // b31 @0x100001e0
      _cse11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %344 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%342)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b32 @0x100001f0
    t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t43)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t43;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %352 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%350)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b28 @0x100001b0
  // b30 @0x100001d0
  t44 = (*(uint64_t*)((uint64_t*)((t15 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44;
  if (t44 != 0x0) {
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620e0310;
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620e0310;
    t47 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x18, t15, t44, 0x19);
    if (t47 == 0x0) {
      // b37 @0x10000240
      _cse12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse12)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse12;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %385 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%383)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b38 @0x10000250
    t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t47)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t47;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %393 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%391)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b34 @0x10000210
  // b36 @0x10000230
  t48 = (*(uint64_t*)((uint64_t*)((t15 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48;
  if (t48 != 0x0) {
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620e0370;
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620e0370;
    t51 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x20, t15, t48, 0x19);
    if (t51 == 0x0) {
      // b43 @0x100002a0
      _cse13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse13)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse13;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %418 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%416)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b44 @0x100002b0
    t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t51)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t51;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %426 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%424)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b40 @0x10000270
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((t15 + 0x28)))) = t14;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620e03b0;
  // b45 @0x100002c0
  _cse14 = __entry_x25 + 0xf0;
  t54 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t15;
  _cse15 = __entry_x25 + 0xd8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t55;
  _cse17 = __entry_x25 + 0xe8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t56;
  _cse19 = __entry_x25 + 0xf8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t54 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t54 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t54 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t54 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t54 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t54 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t54 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t54 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t54 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t54 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t54 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t54;
  t66 = sub_16e25c(__entry_x27, t14, 0x0, 0x249, t15, t48, t15, 0x19);
  _cse20 = t57 + 0x10;
  t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %511 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%509)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620e0140;
  // b6 @0x10000050
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b5fc, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t16;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620e0160;
  // b8 @0x10000070
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620e0160;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  // b10 @0x10000090
  _cse21 = __entry_x25 + 0x70;
  t19 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t19 - 0xb0;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x8)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x18)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x28)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x38)))) = t23;
  _cse22 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x48)))) = t24;
  _cse24 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x58)))) = t25;
  _cse26 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x68)))) = t26;
  _cse28 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t30;
  (*(uint64_t*)((uint64_t*)(_cse29))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse28))) = 0x620e0160;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t34 == 0x0) {
    // b21 @0x10000140
    _cse30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %264 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%262)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b22 @0x10000150
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t34)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t34;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %272 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%270)), const:i64(0x3)), const:i64(0x63000000))");
}
