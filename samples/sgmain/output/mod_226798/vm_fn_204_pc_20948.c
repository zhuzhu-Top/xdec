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
  uint64_t t36, t38, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint32_t t37;
  uint16_t t39;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xb0;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t5))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x8)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x18)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x28)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x38)))) = t9;
  _cse1 = __entry_x25 + 0xc8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x48)))) = t10;
  _cse3 = __entry_x25 + 0xd8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x58)))) = t11;
  _cse5 = __entry_x25 + 0xe8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x68)))) = t12;
  _cse7 = __entry_x25 + 0xf8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x78)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t5;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x3;
  // b2 @0x10000010
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051d80;
  // b5 @0x10000040
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e2dc(__entry_x26, __entry_x27, 0x17974, /*undef*/0x0, /*undef*/0x0, 0x19, /*undef*/0x0, 0x21b);
  // b7 @0x10000060
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint64_t*)((uint64_t*)((t18 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x2;
  // b10 @0x10000090
  if (t22 == 0x0) {
    // b12 @0x100000b0
    t0 = 0x1b;
    t1 = 0x1a;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x1c;
    t4 = 0x0; /* t4: never set up on this edge */
    goto L_0x10000050;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  t37 = (*(uint32_t*)((uint32_t*)((t22 + 0x74))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t37;
  // b14 @0x100000d0
  if (t37 == 0x0) {
    // b15 @0x100000e0
    // b17 @0x10000100
    t38 = (*(uint64_t*)((uint64_t*)((t22 + 0x60))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t38;
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
    // b19 @0x10000120
    if (t38 != 0x0) {
      // b20 @0x10000130
      // b22 @0x10000150
      t39 = (*(uint16_t*)((uint16_t*)((t38 + t21))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t39;
      // b23 @0x10000160
      if (0x4 <= (uint32_t)(t39)) {
        // b24 @0x10000170
        // b26 @0x10000190
        t40 = (*(uint64_t*)((uint64_t*)((t38 + 0x80))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t40;
        if (t40 != 0x0) {
          // b27 @0x100001a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051eb0;
          // b29 @0x100001c0
          t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x173cb, 0x80, t38, t40, 0x1c, 0x17c3a0);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t41;
          // b30 @0x100001d0
          t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t42 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t42 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051ef0;
          // b31 @0x100001e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62051ef0;
          _cse9 = __entry_x25 + 0xe0;
          t43 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse9))) + t42, (*(uint64_t*)((uint64_t*)(_cse9))), 0x0, t42, 0x0, 0x18);
          if (t43 != 0x0) {
            // b33 @0x10000200
            t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t43)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t43;
            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %328 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%326)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b32 @0x100001f0
          // b34 @0x10000210
          t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t45;
          goto L_0x10000220;
        }
        // b28 @0x100001b0
        t0 = 0x1c;
        t1 = 0x80;
        t2 = t38;
        t3 = t40;
        t4 = 0x17c3a0;
        goto L_0x10000050;
      }
      // b25 @0x10000180
      t0 = 0x1b;
      t1 = 0x1d;
      t2 = 0x1d;
      t3 = 0x4;
      t4 = 0x1c;
      goto L_0x10000050;
    }
    // b21 @0x10000140
    t0 = 0x1b;
    t1 = 0x13;
    t2 = 0x1d;
    t3 = 0x1c;
    t4 = 0x1d;
    goto L_0x10000050;
  }
  // b16 @0x100000f0
  t0 = 0x0;
  t1 = t37;
  t2 = 0x1d;
  t3 = 0x17;
  t4 = 0x1d;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x1b;
  t1 = 0x20;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x19;
  t4 = 0x180ec0;
L_0x10000050:
  // b6 @0x10000050
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051f70;
  // b8 @0x10000070
  _cse10 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19 | t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t20;
  _cse13 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t25;
  _cse15 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t35 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t20, t4);
  _cse16 = t26 + 0x10;
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %194 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%192)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000220:
  // b35 @0x10000220
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if ((uint32_t)(t46) != 0x0) {
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  }
  // b36 @0x10000230
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))) << 0x2)) & 0xffffffff;
  // b39 @0x10000260
  if ((uint32_t)(t46) == 0x5) {
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x3;
  }
  // b40 @0x10000270
  // b42 @0x10000290
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051f70;
  // b43 @0x100002a0
  _cse17 = __entry_x25 + 0xf0;
  t48 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45 | t47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t49;
  _cse19 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t47;
  _cse20 = __entry_x25 + 0xe8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t50;
  _cse22 = __entry_x25 + 0xf8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t48 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t48 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t48 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t48 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t48 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t48 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t48 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t48 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t48 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t48 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((t48 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t48;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x1af, t45, 0x0, t47, 0x0);
  _cse23 = t51 + 0x10;
  t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %450 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%448)), const:i64(0x3)), const:i64(0x63000000))");
}
