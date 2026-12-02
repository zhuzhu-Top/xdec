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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0x4d0;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t9))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x8)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x18)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x28)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x38)))) = t13;
  _cse1 = __entry_x25 + 0xc8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x48)))) = t14;
  _cse3 = __entry_x25 + 0xd8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x58)))) = t15;
  _cse5 = __entry_x25 + 0xe8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x68)))) = t16;
  _cse7 = __entry_x25 + 0xf8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x78)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t9;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffb30);
  // b1 @0x10000000
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t22 | t23;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t22;
  // b3 @0x10000020
  if ((t22 | t23) == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056bf0;
    t0 = 0x249;
    t1 = 0x46;
    t2 = 0x0;
    t3 = 0x187594;
    t4 = 0x173;
    goto L_0x10000060;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t39 != 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    if ((uint32_t)(t40) != 0x0) {
      // b14 @0x100000d0
      // b16 @0x100000f0
      t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t41 - 0x1;
      // b17 @0x10000100
      if ((uint32_t)((t41 - 0x1)) <= 0x18) {
        // b18 @0x10000110
        // b20 @0x10000130
        // b22 @0x10000150
        // b24 @0x10000170
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (0x1f00002 >> (t41 & 0x3f)) & 0x1;
        // b26 @0x10000190
        if (((0x1f00002 >> (t41 & 0x3f)) & 0x1) != 0x0) {
          // b27 @0x100001a0
          // b29 @0x100001c0
          // b30 @0x100001d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)((uint32_t)(t41))) << 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620568a0;
          // b31 @0x100001e0
          t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x30d70, 0x3, 0x2, 0x189d58, 0x1, 0x2);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t55;
          // b32 @0x100001f0
          _cse9 = __entry_x25 + 0x10;
          t56 = (*(uint64_t*)((uint64_t*)((t55 + (*(uint64_t*)((uint64_t*)(_cse9)))))));
          (*(uint64_t*)((uint64_t*)(_cse9))) = t56;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620568d0;
          // b33 @0x10000200
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x30e40, /*undef*/0x0, /*undef*/0x0, t56);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t57;
          // b34 @0x10000210
          t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t58 - 0x18;
          // b35 @0x10000220
          t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t59 | (t58 - 0x18);
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056910;
          // b36 @0x10000230
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62056910;
          _cse10 = __entry_x25 + 0x10;
          t60 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse10))) + t59, (*(uint64_t*)((uint64_t*)(_cse10))), 0x0, t59, t58 - 0x18);
          if (t60 == 0x0) {
            // b37 @0x10000240
            _cse11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
            __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %407 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%405)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b38 @0x10000250
          t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t60)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t60;
          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %415 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%413)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001b0:
          // b28 @0x100001b0
          t5 = 0x0;
          t6 = 0xe;
          t7 = 0x2;
          t8 = 0x2;
          goto L_0x10000140;
        }
        goto L_0x100001b0;
      }
      goto L_0x10000120;
    }
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056bf0;
    t0 = 0x249;
    t1 = 0x42;
    t2 = 0x0;
    t3 = 0x187594;
    t4 = 0x173;
    goto L_0x10000060;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056bf0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x44;
  t2 = 0x0;
  t3 = 0x1a;
  t4 = 0x173;
  goto L_0x10000060;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056bf0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x48;
  t2 = t22;
  t3 = 0x10;
  t4 = 0x179d00;
L_0x10000060:
  // b7 @0x10000060
  _cse12 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  _cse14 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse16 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse18 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t24 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t24 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t24 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t24 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t24 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  t37 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t23, t4);
  _cse19 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
  // b19 @0x10000120
  t5 = t41 - 0x1;
  t6 = 0x17d8f4;
  t7 = 0x207;
  t8 = 0x17eb48;
L_0x10000140:
  // b21 @0x10000140
  // b23 @0x10000160
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint32_t*)((uint32_t*)((t42 + t22)))) = 0xc5c10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056970;
  // b25 @0x10000180
  _cse20 = __entry_x25 + 0xf0;
  t43 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0xc5c10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t42;
  _cse21 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t43 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t43 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t43 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t43 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t43 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t43 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t43 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t43 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t43 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t43;
  t53 = sub_16e25c(__entry_x27, 0xc5c10, t5, t6, t7, t8, t22, 0x0);
  _cse22 = t44 + 0x10;
  t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %329 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%327)), const:i64(0x3)), const:i64(0x63000000))");
}
