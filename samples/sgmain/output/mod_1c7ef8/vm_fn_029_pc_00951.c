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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t57, t58, t59, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25;
  uint32_t t56;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003b80;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e2dc(__entry_x26, __entry_x27, 0x10ead, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t19;
  // b2 @0x10000010
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20 | t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20 | t22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t20 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003bc0;
  // b3 @0x10000020
  t23 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1a, t20 | t22, t20 | t21, 0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62003bc0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003750;
  // b4 @0x10000030
  _cse9 = __entry_x25 + 0x70;
  t24 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t24 - 0xb0;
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
  _cse10 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x48)))) = t29;
  _cse12 = __entry_x25 + 0xd8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x58)))) = t30;
  _cse14 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x68)))) = t31;
  _cse16 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62003bc0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b5 @0x10000040
  t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t37 | t38;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t37;
  // b7 @0x10000060
  if ((t37 | t38) == 0x0) {
    goto L_0x10000080;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t39 == 0x0) {
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003b30;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x39;
    t2 = t37;
    t3 = 0x19;
    t4 = t38;
    t5 = 0x292;
    goto L_0x100000a0;
  }
  // b12 @0x100000b0
  // b14 @0x100000d0
  t55 = (*(uint64_t*)((uint64_t*)((t39 + t37))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t55;
  // b15 @0x100000e0
  if (t55 != 0x0) {
    // b16 @0x100000f0
    // b18 @0x10000110
    t56 = (*(uint32_t*)((uint32_t*)((t39 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t56;
    // b19 @0x10000120
    if (t56 != 0x0) {
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003820;
      // b22 @0x10000150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62003820;
      t57 = sub_161474(__entry_x28, __entry_x27, 0x50, 0x17e224, 0x0, 0x1d, 0xe8, 0x1d);
      if (t57 == 0x0) {
        // b23 @0x10000160
        _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %364 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%362)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b24 @0x10000170
      t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t57)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t57;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %372 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%370)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003b30;
      t0 = 0x249;
      t1 = 0x33;
      t2 = 0x0;
      t3 = 0x187594;
      t4 = 0xe8;
      t5 = 0x1d;
      goto L_0x100000a0;
    }
    goto L_0x10000140;
  }
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003b30;
  t0 = t37;
  t1 = 0x36;
  t2 = t37;
  t3 = 0x1d;
  t4 = t38;
  t5 = 0x1f9;
  goto L_0x100000a0;
L_0x10000080:
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003b30;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x3b;
  t2 = t37;
  t3 = 0x1c;
  t4 = t38;
  t5 = 0x179d00;
L_0x100000a0:
  // b11 @0x100000a0
  _cse19 = __entry_x25 + 0xf0;
  t40 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t41;
  _cse21 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t42;
  _cse23 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t37 | t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t43;
  _cse24 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t40 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t40 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t40 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t40 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t40 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t40 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t40 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t40 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t40 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t40 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t40;
  t53 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
  _cse25 = t44 + 0x10;
  t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %317 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%315)), const:i64(0x3)), const:i64(0x63000000))");
}
