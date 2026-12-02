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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse11, _cse10, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37;
  uint32_t t34, t35;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t3 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t3 - 0xb0;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t3))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x8)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x18)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x28)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x38)))) = t7;
  _cse1 = __entry_x25 + 0xc8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x48)))) = t8;
  _cse3 = __entry_x25 + 0xd8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x58)))) = t9;
  _cse5 = __entry_x25 + 0xe8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x68)))) = t10;
  _cse7 = __entry_x25 + 0xf8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x78)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t3;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t16;
  // b2 @0x10000010
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t17 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t18 = (*(uint64_t*)((uint64_t*)((t17 + t16))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18;
  // b7 @0x10000060
  if (t18 == 0x0) {
    // b10 @0x10000090
    t0 = 0x8;
    t1 = 0x1f9;
    goto L_0x10000050;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  t34 = (*(uint32_t*)((uint32_t*)((t17 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t34;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  // b13 @0x100000c0
  if ((int32_t)(t34) <= (int32_t)(0xffffffff)) {
    // b14 @0x100000d0
    // b16 @0x100000f0
    t35 = (*(uint32_t*)((uint32_t*)((t17 + 0xc))));
    // b17 @0x10000100
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x80000;
    // b19 @0x10000120
    goto L_0x10000130;
  }
  // b15 @0x100000e0
  t0 = 0x1;
  t1 = 0x1a;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x18;
  t1 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a2790;
  // b8 @0x10000070
  _cse9 = __entry_x25 + 0xf0;
  t20 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse11 = (uint32_t)(t19);
  _cse10 = _cse11 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t19;
  _cse12 = __entry_x25 + 0xd8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t21;
  _cse14 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t22;
  _cse16 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t20 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t20 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t20 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t20 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t20 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t20 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t20 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t20 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t20 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t20 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t20;
  t32 = sub_16e25c(__entry_x27, _cse10, 0x249, 0x19, 0x0, t0, 0x187594, t1);
  _cse17 = t23 + 0x10;
  t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %197 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%195)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000130:
  // b20 @0x10000130
  if ((uint32_t)(((uint64_t)(t35) & 0x3)) == 0x2) {
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x80001;
  }
  // b21 @0x10000140
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x80002;
  // b24 @0x10000170
  if ((uint32_t)(((uint64_t)(t35) & 0x3)) == 0x0) {
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  }
  // b25 @0x10000180
  // b27 @0x100001a0
  // b28 @0x100001b0
  // b29 @0x100001c0
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)((t35 << 0x4)) & 0xc0;
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((t35 << 0x4)) & 0xc0) | ((uint64_t)((t35 << 0x5)) & 0x200);
  // b32 @0x100001f0
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (((uint64_t)((t35 << 0x4)) & 0xc0) | ((uint64_t)((t35 << 0x5)) & 0x200)) | t36;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a2700;
  // b33 @0x10000200
  t37 = sub_16e2dc(__entry_x26, __entry_x27, 0x31418, 0x21b, (((uint64_t)((t35 << 0x4)) & 0xc0) | ((uint64_t)((t35 << 0x5)) & 0x200)) | t36, 0x19, 0x1a, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t37;
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a2730;
  // b35 @0x10000220
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e220(__entry_x27, 0xa, 0x12, /*undef*/0x0, /*undef*/0x0, 0x1c0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a2730;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8b10;
  // b36 @0x10000230
  _cse18 = __entry_x25 + 0x70;
  t39 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t39 - 0xd0;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x18)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x28)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x38)))) = t43;
  _cse19 = __entry_x25 + 0xc8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x48)))) = t44;
  _cse21 = __entry_x25 + 0xd8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x58)))) = t45;
  _cse23 = __entry_x25 + 0xe8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x68)))) = t46;
  _cse25 = __entry_x25 + 0xf8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x78)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t50;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x620a2730;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t51 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
  // b37 @0x10000240
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t52 + 0xa8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((t52 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x98)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b38 @0x10000250
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t53 & 0x40;
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((t52 + 0x90)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b40 @0x10000270
  if ((uint32_t)((t53 & 0x40)) != 0x0) {
    goto L_0x10000290;
  }
  // b41 @0x10000280
  // b43 @0x100002a0
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t53 & 0x404000;
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  // b49 @0x10000300
  if ((uint32_t)((t53 & 0x404000)) == 0x404000) {
    // b51 @0x10000320
    goto L_0x100002b0;
  }
  // b52 @0x10000330
  t2 = 0x17d8f4;
  goto L_0x10000310;
L_0x10000290:
  // b42 @0x10000290
L_0x100002b0:
  // b44 @0x100002b0
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((t52 - 0x8)))) = t52 + 0x98;
  // b48 @0x100002f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint32_t*)((uint32_t*)((t52 + 0x90))));
  t2 = 0x60;
L_0x10000310:
  // b50 @0x10000310
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t53 | 0x20000;
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (int64_t)((int32_t)((uint32_t)((t53 | 0x20000))));
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x38;
  // b56 @0x10000370
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0xffffffffffffff9c;
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = 0x0;
  t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) + 0xb0)))) = t54;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8ca0;
  // b58 @0x10000390
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse27 = t54 | t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse27;
  t56 = sub_16e220(__entry_x27, 0x0, _cse27, t54, _cse27, 0xffffffffffffff9c, t2, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8ca0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc560;
  // b59 @0x100003a0
  _cse28 = __entry_x25 + 0x70;
  t57 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t57 - 0xc0;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x8)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x18)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x28)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x38)))) = t61;
  _cse29 = __entry_x25 + 0xc8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x48)))) = t62;
  _cse31 = __entry_x25 + 0xd8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x58)))) = t63;
  _cse33 = __entry_x25 + 0xe8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x68)))) = t64;
  _cse35 = __entry_x25 + 0xf8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x78)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t68;
  (*(uint64_t*)((uint64_t*)(_cse36))) = t57;
  (*(uint64_t*)((uint64_t*)(_cse35))) = 0x620b8ca0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t69 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b60 @0x100003b0
  t70 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) + 0xb0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t70;
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) + 0xb0)))) = t70;
  // b61 @0x100003c0
  t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t71 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t71 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t71 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b62 @0x100003d0
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t71 | t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t71 | t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t71 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc5d0;
  // b63 @0x100003e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bc5d0;
  t74 = sub_161474(__entry_x28, __entry_x27, 0x43, 0x1d, t71 | t73, t71 | t72, 0x0, 0x1b);
  if (t74 == 0x0) {
    // b64 @0x100003f0
    _cse37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %725 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%723)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b65 @0x10000400
  t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t74;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %733 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%731)), const:i64(0x3)), const:i64(0x63000000))");
}
