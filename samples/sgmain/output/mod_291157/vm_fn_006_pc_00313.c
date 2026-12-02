#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_1618dc(); // 0x1618dc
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
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620013a0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t13 = sub_16e2dc(__entry_x26, __entry_x27, 0x5f16, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t13;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620013c0;
  // b2 @0x10000010
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620013c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006b80;
  // b3 @0x10000020
  _cse9 = __entry_x25 + 0x70;
  t15 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t15 - 0xd0;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x8)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x18)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x28)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x38)))) = t19;
  _cse10 = __entry_x25 + 0xc8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x48)))) = t20;
  _cse12 = __entry_x25 + 0xd8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x58)))) = t21;
  _cse14 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x68)))) = t22;
  _cse16 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x78)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t26;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t15;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620013c0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
  // b4 @0x10000030
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse18 = __entry_x25 + 0xc0;
  t29 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t28 | t29;
  (*(uint64_t*)((uint64_t*)(_cse18))) = 0x0;
  // b5 @0x10000040
  if ((t28 | t29) != 0x0) {
    goto L_0x10000050;
  }
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006d90;
  // b9 @0x10000080
  _cse19 = __entry_x25 + 0xf0;
  t30 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t31;
  _cse21 = __entry_x25 + 0xd8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t32;
  _cse23 = __entry_x25 + 0xe8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t33;
  _cse25 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t30 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t30 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t30 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t30 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t30 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t30 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t30 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t30 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t30 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t30 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t30 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t30;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x1e, 0x292, 0x8, t28 | t29, t29);
  _cse26 = t34 + 0x10;
  t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %279 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%277)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000050:
  // b6 @0x10000050
  // b8 @0x10000070
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = (uint32_t)(t28);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006be0;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006be0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_161474(__entry_x28, __entry_x27, 0x13, /*undef*/0x0, 0x292, 0xfffffffffffffffc, t28 | t29, 0x27f);
  if (t45 == 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    t47 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t47 | t48;
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t49 - 0x20)))) = t48;
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((t49 - 0x18)))) = 0x1;
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((t49 - 0x10)))) = 0x7;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x15;
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x2;
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t49 - 0x20;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t49 - 0x4;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006ca0;
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t47;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006ca0;
    t50 = sub_161474(__entry_x28, __entry_x27, 0x14, 0x0, t47, 0x18f2dc, 0xffffffffffffffe0, t47);
    if (t50 == 0x0) {
      // b22 @0x10000150
      // b24 @0x10000170
      t52 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t52 | t53;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006cd0;
      // b25 @0x10000180
      t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      _cse27 = t52 | t54;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse27;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006cd0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t55 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t52, /*undef*/0x0, t53, _cse27);
      if (t55 == 0x0) {
        // b26 @0x10000190
        // b28 @0x100001b0
        t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        if (t57 != 0x0) {
          // b29 @0x100001c0
          // b31 @0x100001e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006d20;
          // b33 @0x10000200
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t72 = sub_16e2dc(__entry_x26, __entry_x27, 0x64f8, 0x19, /*undef*/0x0, 0x40, 0x292, 0x1ea);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t72;
          t73 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t73 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006d50;
          // b34 @0x10000210
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006d50;
          _cse28 = __entry_x25 + 0xc0;
          t74 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse28))) + t73, (*(uint64_t*)((uint64_t*)(_cse28))), 0x0, t73, 0x6, 0x8);
          if (t74 == 0x0) {
            // b35 @0x10000220
            // b37 @0x10000240
            t76 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t76 | t77;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006d70;
            // b38 @0x10000250
            t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            _cse29 = t76 | t78;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006d70;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t79 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t76, /*undef*/0x0, t77, _cse29);
            if (t79 == 0x0) {
              // b39 @0x10000260
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006d90;
              // b41 @0x10000280
              _cse30 = __entry_x25 + 0xf0;
              t81 = (*(uint64_t*)((uint64_t*)(_cse30)));
              _cse31 = __entry_x25 + 0xc8;
              t82 = (*(uint64_t*)((uint64_t*)(_cse31)));
              _cse32 = __entry_x25 + 0xc0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t82;
              _cse33 = __entry_x25 + 0xd8;
              t83 = (*(uint64_t*)((uint64_t*)(_cse33)));
              _cse34 = __entry_x25 + 0xd0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t83;
              _cse35 = __entry_x25 + 0xe8;
              t84 = (*(uint64_t*)((uint64_t*)(_cse35)));
              _cse36 = __entry_x25 + 0xe0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t84;
              _cse37 = __entry_x25 + 0xf8;
              t85 = (*(uint64_t*)((uint64_t*)(_cse37)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t85;
              t86 = (*(uint64_t*)((uint64_t*)((t81 + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t81)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t86;
              t87 = (*(uint64_t*)((uint64_t*)((t81 + 0x18))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x10))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t87;
              t88 = (*(uint64_t*)((uint64_t*)((t81 + 0x28))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x20))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t88;
              t89 = (*(uint64_t*)((uint64_t*)((t81 + 0x38))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x30))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t89;
              t90 = (*(uint64_t*)((uint64_t*)((t81 + 0x48))));
              (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t81 + 0x40))));
              (*(uint64_t*)((uint64_t*)(_cse31))) = t90;
              t91 = (*(uint64_t*)((uint64_t*)((t81 + 0x58))));
              (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t81 + 0x50))));
              (*(uint64_t*)((uint64_t*)(_cse33))) = t91;
              t92 = (*(uint64_t*)((uint64_t*)((t81 + 0x68))));
              (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t81 + 0x60))));
              (*(uint64_t*)((uint64_t*)(_cse35))) = t92;
              t93 = (*(uint64_t*)((uint64_t*)((t81 + 0x78))));
              (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t81 + 0x70))));
              (*(uint64_t*)((uint64_t*)(_cse37))) = t93;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t81;
              /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t94 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
              _cse38 = t85 + 0x10;
              t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
              __xdec_unimplemented("unresolved indirect branch at 0x187614 to %693 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%691)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b40 @0x10000270
            t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t79)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t79;
            __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %608 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%606)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b36 @0x10000230
          t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t74)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t74;
          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %569 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%567)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b30 @0x100001d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006d90;
        // b32 @0x100001f0
        _cse39 = __entry_x25 + 0xf0;
        t58 = (*(uint64_t*)((uint64_t*)(_cse39)));
        _cse40 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t57;
        _cse41 = __entry_x25 + 0xd8;
        t59 = (*(uint64_t*)((uint64_t*)(_cse41)));
        _cse42 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t59;
        _cse43 = __entry_x25 + 0xe8;
        t60 = (*(uint64_t*)((uint64_t*)(_cse43)));
        _cse44 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t60;
        _cse45 = __entry_x25 + 0xf8;
        t61 = (*(uint64_t*)((uint64_t*)(_cse45)));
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
        (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t58 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66;
        t67 = (*(uint64_t*)((uint64_t*)((t58 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t58 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse41))) = t67;
        t68 = (*(uint64_t*)((uint64_t*)((t58 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t58 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse43))) = t68;
        t69 = (*(uint64_t*)((uint64_t*)((t58 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t58 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse45))) = t69;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t58;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t70 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xa, /*undef*/0x0, 0x19, 0x292);
        _cse46 = t61 + 0x10;
        t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %527 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%525)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b27 @0x100001a0
      t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t55)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t55;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %429 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%427)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b23 @0x10000160
    t51 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t50)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t50;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %390 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%388)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b12 @0x100000b0
  t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t45)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t45;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %295 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%293)), const:i64(0x3)), const:i64(0x63000000))");
}
