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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t24;
  uint64_t t25, t26, t27, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint8_t t23, t28;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xc0;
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
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t18 - 0x4)))) = (uint32_t)((*(uint64_t*)((uint64_t*)(__entry_x25))));
  // b2 @0x10000010
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if ((int32_t)((uint32_t)(t19)) > 0x1) {
    // b4 @0x10000030
    // b6 @0x10000050
    if ((uint32_t)(t19) == 0x2) {
      // b10 @0x10000090
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012720;
      // b14 @0x100000d0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t21 = sub_16e2dc(__entry_x26, __entry_x27, 0x45ec, 0x1a, 0x2, 0x17a1f4, /*undef*/0x0, 0x17c008);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012740;
      // b20 @0x10000130
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x10ab7, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
      t0 = 0x0; /* t0: never set up on this edge */
L_0x10000190:
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xa;
      // b31 @0x100001e0
      t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t30 - 0x4;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012780;
      // b36 @0x10000230
      t45 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t30 - 0x4, 0xb, 0x12, 0x170cd4, t0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012780;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023190;
      goto L_0x10000270;
    }
    // b9 @0x10000080
    // b13 @0x100000c0
    if ((uint32_t)(t19) == 0x3) {
      // b19 @0x10000120
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620125d0;
      // b25 @0x10000180
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t26 = sub_16e2dc(__entry_x26, __entry_x27, 0x45ec, 0x3, 0x3, 0x17a1f4, /*undef*/0x0, 0x17c008);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620125f0;
      // b30 @0x100001d0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t29 = sub_16e2dc(__entry_x26, __entry_x27, 0x10ab1, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t29;
      // b35 @0x10000220
      t0 = 0x15;
      goto L_0x10000190;
    }
    goto L_0x10000110;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((uint32_t)(t19) == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012620;
    // b12 @0x100000b0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x11820, 0x1b, 0x0, 0x17a1f4, /*undef*/0x0, 0x17c008);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t20;
    // b17 @0x10000100
    t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t23 = (*(uint8_t*)((uint8_t*)((t20 + t22))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t23;
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t22;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xa;
    goto L_0x10000210;
  }
  // b7 @0x10000060
  // b11 @0x100000a0
  if ((uint32_t)(t19) == 0x1) {
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620124c0;
    // b22 @0x10000150
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t25 = sub_16e2dc(__entry_x26, __entry_x27, 0x11824, 0x3, 0x1, 0x17a1f4, /*undef*/0x0, 0x17c008);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t25;
    // b28 @0x100001b0
    t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t28 = (*(uint8_t*)((uint8_t*)((t25 + t27))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t28;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t27;
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xa;
    goto L_0x10000280;
  }
  // b15 @0x100000e0
  // b21 @0x10000140
  t1 = 0x173;
  t2 = 0x1;
  t3 = 0x2e;
  goto L_0x100001a0;
L_0x10000110:
  // b18 @0x10000110
  // b24 @0x10000170
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x3;
  t3 = 0x1d;
L_0x100001a0:
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620127a0;
  // b32 @0x100001f0
  _cse9 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t31;
  _cse10 = __entry_x25 + 0xd8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t32;
  _cse12 = __entry_x25 + 0xe8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t33;
  _cse14 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t18 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t18 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t18 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t18 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t18 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t18 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t18 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t18 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t18 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t18 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t18;
  t43 = sub_16e25c(__entry_x27, 0x18, 0x249, t1, t2, 0x0, t3, 0x17c008);
  _cse15 = t34 + 0x10;
  t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %277 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%275)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
  // b34 @0x10000210
  if (t23 != 0x0) {
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  }
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012690;
  // b42 @0x10000290
  t59 = sub_16e2dc(__entry_x26, __entry_x27, 0x45ec, 0x206, t22, 0xa, (uint64_t)(t23), 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126b0;
  // b46 @0x100002d0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x10d98, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t61;
  t4 = 0x0; /* t4: never set up on this edge */
L_0x10000300:
  // b49 @0x10000300
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t64 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126e0;
  // b52 @0x10000330
  t66 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t64 - 0x4, 0xb, 0x12, 0x170cd4, t4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620126e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023190;
L_0x10000270:
  // b40 @0x10000270
  _cse16 = __entry_x25 + 0x70;
  t46 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t46 - 0xd0;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x18)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x28)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x38)))) = t50;
  _cse17 = __entry_x25 + 0xc8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x48)))) = t51;
  _cse19 = __entry_x25 + 0xd8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x58)))) = t52;
  _cse21 = __entry_x25 + 0xe8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x68)))) = t53;
  _cse23 = __entry_x25 + 0xf8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x78)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t57;
  (*(uint64_t*)((uint64_t*)(_cse24))) = t46;
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
  // b43 @0x100002a0
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t60 - 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((t60 - 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b47 @0x100002e0
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((t60 - 0x8)))) = (int64_t)((int32_t)((uint32_t)(t62)));
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60 - 0x18;
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  t67 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t67;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023210;
  // b56 @0x10000370
  t68 = sub_16e220(__entry_x27, t67, 0x0, 0x8, 0x20b, 0x18, 0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62023210;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000dd0;
  // b57 @0x10000380
  _cse25 = __entry_x25 + 0x70;
  t69 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t69 - 0x110;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x8)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x18)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x28)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x38)))) = t73;
  _cse26 = __entry_x25 + 0xc8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t69 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t69 + 0x48)))) = t74;
  _cse28 = __entry_x25 + 0xd8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t69 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t69 + 0x58)))) = t75;
  _cse30 = __entry_x25 + 0xe8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t69 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t69 + 0x68)))) = t76;
  _cse32 = __entry_x25 + 0xf8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t69 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t69 + 0x78)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t80;
  (*(uint64_t*)((uint64_t*)(_cse33))) = t69;
  (*(uint64_t*)((uint64_t*)(_cse32))) = 0x62023210;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t81 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffef0);
  // b58 @0x10000390
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t82 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000e00;
  // b60 @0x100003b0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t83 = sub_16e2dc(__entry_x26, __entry_x27, 0x116c0, 0x18, /*undef*/0x0, 0x8, /*undef*/0x0, 0x17b6c0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t83;
  // b61 @0x100003c0
  t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t85 = (*(uint64_t*)((uint64_t*)((t83 + t84))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t85;
  // b62 @0x100003d0
  _cse34 = (__entry_x25 + 0xc0);
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse34))) + 0x10))));
  // b63 @0x100003e0
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t86 - 0x4)))) = (uint32_t)(t84);
  // b64 @0x100003f0
  (*(uint64_t*)((uint64_t*)((t86 - 0x10)))) = t84;
  // b65 @0x10000400
  if (t85 == 0x0) {
    goto L_0x10000410;
  }
  goto L_0x10000420;
L_0x10000280:
  // b41 @0x10000280
  if (t28 != 0x0) {
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  }
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012530;
  // b48 @0x100002f0
  t63 = sub_16e2dc(__entry_x26, __entry_x27, 0x45ec, 0x206, t27, 0xa, (uint64_t)(t28), 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t63;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012550;
  // b51 @0x10000320
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x10cbd, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t65;
  // b54 @0x10000350
  t4 = 0x16;
  goto L_0x10000300;
L_0x10000420:
  // b67 @0x10000420
  // b69 @0x10000440
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001010;
  // b71 @0x10000460
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62001010;
  t87 = sub_161474(__entry_x28, __entry_x27, 0x3e, 0x2a0, 0x1a, 0x10, t86, 0x1e);
  if (t87 == 0x0) {
    // b73 @0x10000480
    _cse35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %650 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%648)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b74 @0x10000490
  t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t87)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t87;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %658 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%656)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000410:
  // b66 @0x10000410
  // b68 @0x10000430
  // b70 @0x10000450
  (*(uint32_t*)((uint32_t*)((t86 - 0x18)))) = 0x10000;
  // b72 @0x10000470
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x8000;
  // b75 @0x100004a0
  (*(uint32_t*)((uint32_t*)((t86 - 0x20)))) = 0x8000;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000ec0;
  // b76 @0x100004b0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t90 = sub_16e2dc(__entry_x26, __entry_x27, 0x10f55, 0x2a0, /*undef*/0x0, 0xffffffffffffffe0, t86, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000ee0;
  // b77 @0x100004c0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t91 = sub_16e2dc(__entry_x26, __entry_x27, 0x344, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t91;
  // b78 @0x100004d0
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t92 - 0x10;
  // b79 @0x100004e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t92 - 0x18;
  // b80 @0x100004f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
  // b81 @0x10000500
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t92 - 0x4;
  // b82 @0x10000510
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t92 - 0x20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000f50;
  // b83 @0x10000520
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000f50;
  t93 = sub_161474(__entry_x28, __entry_x27, 0xb, 0xd, 0x11, 0x18c870);
  if (t93 == 0x0) {
    // b84 @0x10000530
    _cse36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %719 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%717)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b85 @0x10000540
  t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t93)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t93;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %727 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%725)), const:i64(0x3)), const:i64(0x63000000))");
}
