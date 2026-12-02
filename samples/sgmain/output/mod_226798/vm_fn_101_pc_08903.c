#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_1618dc(); // 0x1618dc
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t6, t7, t8, t9, t10, t11, t12;
  uint64_t t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint16_t* t5;
  uint32_t t36;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0xb0;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x8)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x18)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x28)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x38)))) = t10;
  _cse1 = __entry_x25 + 0xc8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x48)))) = t11;
  _cse3 = __entry_x25 + 0xd8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x58)))) = t12;
  _cse5 = __entry_x25 + 0xe8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x68)))) = t13;
  _cse7 = __entry_x25 + 0xf8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x78)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t6;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t19;
  // b2 @0x10000010
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t20 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t21 = (*(uint64_t*)((uint64_t*)((t20 + t19))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t21;
  // b7 @0x10000060
  if (t21 == 0x0) {
    // b10 @0x10000090
    t0 = t19;
    t1 = 0x1c;
    t2 = t19;
    t3 = 0x1a;
    t4 = 0x1f9;
    goto L_0x10000050;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  t36 = (*(uint32_t*)((uint32_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t36;
  // b12 @0x100000b0
  if (t36 != 0x0) {
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022d10;
    // b15 @0x100000e0
    t37 = sub_16e2dc(__entry_x26, __entry_x27, 0x17434, 0x17e224, 0x0, 0x1a, 0xd0, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t37;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022d30;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62022d30;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t38 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t38 != 0x0) {
      // b18 @0x10000110
      t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t38)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t38;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %236 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%234)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000d0:
      // b14 @0x100000d0
      t0 = 0x221;
      t1 = 0x19;
      t2 = 0x0;
      t3 = 0x179d00;
      t4 = 0x1a;
      goto L_0x10000050;
    }
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022d40;
    // b19 @0x10000120
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t40 = sub_16e2dc(__entry_x26, __entry_x27, 0x1745c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62022d30);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t40;
    // b20 @0x10000130
    t41 = (*(uint64_t*)((uint64_t*)((t40 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t41;
    // b21 @0x10000140
    if (t41 != 0x0) {
      // b22 @0x10000150
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022d90;
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62022d90;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t42 = sub_161474(__entry_x28, __entry_x27, 0x4, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
      if (t42 != 0x0) {
        // b27 @0x100001a0
        t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t42)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t42;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %281 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%279)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
        // b23 @0x10000160
        // b25 @0x10000180
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022db0;
        // b28 @0x100001b0
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t44 = sub_16e2dc(__entry_x26, __entry_x27, 0x16de4, 0x18, /*undef*/0x0, 0x48);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t44;
        t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022de0;
        // b30 @0x100001d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62022de0;
        _cse9 = __entry_x25 + 0xd0;
        t46 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse9))) + t45, (*(uint64_t*)((uint64_t*)(_cse9))), 0x0, t45, 0x6, 0x8);
        if (t46 == 0x0) {
          goto L_0x100001f0;
        } else {
          t5 = t46;
          goto L_0x10000200;
        }
      }
      // b26 @0x10000190
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022db0;
      // b31 @0x100001e0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t47 = sub_16e2dc(__entry_x26, __entry_x27, 0x16de4, 0x18, /*undef*/0x0, 0x48, 0x62022d90);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t47;
      t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022de0;
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62022de0;
      _cse10 = __entry_x25 + 0xd0;
      t50 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse10))) + t48, (*(uint64_t*)((uint64_t*)(_cse10))), 0x0, t48, 0x6, 0x8);
      if (t50 != 0x0) {
        t5 = t50;
        goto L_0x10000200;
      }
      goto L_0x100001f0;
    }
    goto L_0x10000160;
  }
  goto L_0x100000d0;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x1f;
  t2 = t19;
  t3 = 0x18;
  t4 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022e90;
  // b8 @0x10000070
  _cse11 = __entry_x25 + 0xf0;
  t22 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t19;
  _cse12 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t23;
  _cse14 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t24;
  _cse16 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t22 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t22 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t22 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t22 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t22 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t22 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t22 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t22 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t22 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t22 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t22 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t22;
  t34 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t19, t4);
  _cse17 = t25 + 0x10;
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %199 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%197)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000200:
  // b33 @0x10000200
  t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t5))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t5;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %350 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%348)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001f0:
  // b32 @0x100001f0
  // b35 @0x10000220
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t51;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022e00;
  // b36 @0x10000230
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t52 = sub_16e2dc(__entry_x26, __entry_x27, 0x17464, /*undef*/0x0, 0x8, /*undef*/0x0, t51, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t52;
  // b37 @0x10000240
  t53 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t53;
  // b38 @0x10000250
  (*(uint8_t*)((uint8_t*)((t52 + t53)))) = (uint8_t)(t53);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022e40;
  // b39 @0x10000260
  t54 = sub_16e2dc(__entry_x26, __entry_x27, 0x17434, t52, 0x19, 0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022e60;
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62022e60;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t55 == 0x0) {
    // b41 @0x10000280
    // b43 @0x100002a0
    // b44 @0x100002b0
    t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022e90;
    // b45 @0x100002c0
    _cse18 = __entry_x25 + 0xf0;
    t58 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t57 | 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
    _cse19 = __entry_x25 + 0xd8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t59;
    _cse21 = __entry_x25 + 0xe8;
    t60 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t60;
    _cse23 = __entry_x25 + 0xf8;
    t61 = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((t58 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t58)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((t58 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((t58 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((t58 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((t58 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((t58 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t58 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((t58 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t58 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((t58 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t58 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t69;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t58;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t70 = sub_16e25c(__entry_x27, 0x19, 0x0, /*undef*/0x0, /*undef*/0x0, 0x1, 0x1);
    _cse24 = t61 + 0x10;
    t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %515 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%513)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b42 @0x10000290
  t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t55)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t55;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %419 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%417)), const:i64(0x3)), const:i64(0x63000000))");
}
