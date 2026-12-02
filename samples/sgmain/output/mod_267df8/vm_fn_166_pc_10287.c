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
  uint64_t t60, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37;
  uint32_t t61;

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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x6;
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20 | t21;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028320;
  // b2 @0x10000010
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e220(__entry_x27, t20, t21, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x6);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028320;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006fe0;
  // b3 @0x10000020
  _cse9 = __entry_x25 + 0x70;
  t23 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t23 - 0x130;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x18)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x28)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x38)))) = t27;
  _cse10 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x48)))) = t28;
  _cse12 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x58)))) = t29;
  _cse14 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x68)))) = t30;
  _cse16 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62028320;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffed0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006ff0;
  // b4 @0x10000030
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e2dc(__entry_x26, __entry_x27, 0x42c94, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t36;
  // b5 @0x10000040
  t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t38 = (*(uint64_t*)((uint64_t*)((t36 + t37))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t38;
  // b6 @0x10000050
  if ((int64_t)(0x1) > (int64_t)(t38)) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007050;
  // b11 @0x100000a0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t54 = sub_16e2dc(__entry_x26, __entry_x27, 0x42c9c, /*undef*/0x0, 0x1, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t54;
  // b12 @0x100000b0
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t55 - 0x10;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((t55 - 0x78)))) = t55 - 0x10;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t55 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620070a0;
  // b15 @0x100000e0
  t56 = sub_16e2dc(__entry_x26, __entry_x27, 0x3bb77, 0x14, 0x21b, 0x17a1f4, t55, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t56;
  // b16 @0x100000f0
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t57 - 0x30;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x2;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t57 - 0x50;
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t57 - 0x70;
  // b20 @0x10000130
  t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t58 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  // b21 @0x10000140
  goto L_0x10000150;
L_0x10000070:
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007170;
  t0 = t37;
  t1 = 0x1a;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x1;
  t4 = t38;
  t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
L_0x10000090:
  // b10 @0x10000090
  _cse18 = __entry_x25 + 0xf0;
  t39 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t40;
  _cse21 = __entry_x25 + 0xd8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t41;
  _cse23 = __entry_x25 + 0xe8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t42;
  _cse25 = __entry_x25 + 0xf8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t39 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t39 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t39 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t39 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t39 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t39 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t39 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t39 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t39 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t39 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t39 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t39 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t39;
  t52 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse26 = t43 + 0x10;
  t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %286 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%284)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000150:
    // b22 @0x10000150
    t59 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t59;
    // b23 @0x10000160
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t59 + t60;
    // b24 @0x10000170
    t61 = (*(uint32_t*)((uint32_t*)(((t59 + t60) + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t61;
    // b25 @0x10000180
    if (t61 == (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))))) {
      // b26 @0x10000190
      // b28 @0x100001b0
      t62 = (*(uint64_t*)((uint64_t*)((t59 + t60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t62;
      // b30 @0x100001d0
      if (t62 != 0x0) {
        // b32 @0x100001f0
        // b35 @0x10000220
        t65 = (*(uint64_t*)((uint64_t*)(((t59 + t60) + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t65;
        if (t65 != 0x0) {
          // b37 @0x10000240
          // b41 @0x10000280
          (*(uint32_t*)((uint32_t*)((t57 - 0x4)))) = (uint32_t)(t58);
          // b42 @0x10000290
          (*(uint64_t*)((uint64_t*)((t57 - 0x10)))) = t58;
          // b43 @0x100002a0
          t66 = (*(uint64_t*)((uint64_t*)((t59 + t60))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t66;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007260;
          // b44 @0x100002b0
          t67 = sub_16e220(__entry_x27, t60, 0x8, 0x1f9, t59 + t60, t66, t57, 0x1e);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007260;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005c40;
          // b45 @0x100002c0
          _cse27 = __entry_x25 + 0x70;
          t68 = (*(uint64_t*)((uint64_t*)(_cse27)));
          (*(uint64_t*)((uint64_t*)(_cse27))) = t68 - 0xc0;
          t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t68 + 0x8)))) = t69;
          t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t68 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t68 + 0x18)))) = t70;
          t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t68 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t68 + 0x28)))) = t71;
          t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t68 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t68 + 0x38)))) = t72;
          _cse28 = __entry_x25 + 0xc8;
          t73 = (*(uint64_t*)((uint64_t*)(_cse28)));
          _cse29 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t68 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
          (*(uint64_t*)((uint64_t*)((t68 + 0x48)))) = t73;
          _cse30 = __entry_x25 + 0xd8;
          t74 = (*(uint64_t*)((uint64_t*)(_cse30)));
          _cse31 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t68 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
          (*(uint64_t*)((uint64_t*)((t68 + 0x58)))) = t74;
          _cse32 = __entry_x25 + 0xe8;
          t75 = (*(uint64_t*)((uint64_t*)(_cse32)));
          _cse33 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t68 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
          (*(uint64_t*)((uint64_t*)((t68 + 0x68)))) = t75;
          _cse34 = __entry_x25 + 0xf8;
          t76 = (*(uint64_t*)((uint64_t*)(_cse34)));
          _cse35 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t68 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
          (*(uint64_t*)((uint64_t*)((t68 + 0x78)))) = t76;
          t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse28))) = t77;
          t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse30))) = t78;
          t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse32))) = t79;
          (*(uint64_t*)((uint64_t*)(_cse35))) = t68;
          (*(uint64_t*)((uint64_t*)(_cse34))) = 0x62007260;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t80 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005c50;
          // b46 @0x100002d0
          /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t81 = sub_16e2dc(__entry_x26, __entry_x27, 0x42bec, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t81;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005c70;
          // b47 @0x100002e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005c70;
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t82 = sub_161474(__entry_x28, __entry_x27, 0x5f, /*undef*/0x0, /*undef*/0x0, 0x11);
          if (t82 == 0x0) {
            // b48 @0x100002f0
            _cse36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %577 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%575)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b49 @0x10000300
          t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t82)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t82;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %585 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%583)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b38 @0x10000250
        goto L_0x100001c0;
      } else {
        // b33 @0x10000200
        goto L_0x100001c0;
      }
    } else {
      // b27 @0x100001a0
L_0x100001c0:
      // b29 @0x100001c0
      t63 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t63;
      // b31 @0x100001e0
      _cse37 = __entry_x25 + 0xb0;
      t64 = (*(uint64_t*)((uint64_t*)(_cse37)));
      (*(uint64_t*)((uint64_t*)(_cse37))) = t64 + 0x1;
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t60 + 0x18;
      // b36 @0x10000230
      if ((int64_t)(t63) <= (int64_t)((t64 + 0x1))) {
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007170;
        t0 = t58;
        t1 = 0x11;
        t2 = t60;
        t3 = 0x18;
        t4 = t60 + 0x18;
        t5 = 0x11;
        t6 = 0x16;
        goto L_0x10000090;
      } else {
        // b40 @0x10000270
        continue;
      }
    }
  }
}
