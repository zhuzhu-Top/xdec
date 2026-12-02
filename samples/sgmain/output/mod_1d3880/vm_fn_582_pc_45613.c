#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e27c(); // 0x16e27c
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
  uint64_t t72, t73, t74, t75, t76, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse20, _cse19, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;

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
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t13 == 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t15 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t15 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t15 | t13;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b2390;
  // b9 @0x10000080
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e2dc(__entry_x26, __entry_x27, 0x55d88, /*undef*/0x0, 0x9, /*undef*/0x0, t13, 0x18d4a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t30;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  // b13 @0x100000c0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t30;
  }
  // b16 @0x100000f0
  // b18 @0x10000110
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  if (t34 == 0x0) {
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t30;
  }
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b2400;
  // b21 @0x10000140
  t35 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b174, 0x17a1f4, 0xa, t34);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b2420;
  // b22 @0x10000150
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e2dc(__entry_x26, __entry_x27, 0x547b2, /*undef*/0x0, /*undef*/0x0, 0x21c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37 | t38;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b2450;
  // b23 @0x10000160
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t37 | t38, 0x0, /*undef*/0x0, 0x8, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b2450;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62077950;
  // b24 @0x10000170
  _cse9 = __entry_x25 + 0x70;
  t40 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t40 - 0xc0;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x18)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x28)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x38)))) = t44;
  _cse10 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x48)))) = t45;
  _cse12 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x58)))) = t46;
  _cse14 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x68)))) = t47;
  _cse16 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x78)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620b2450;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t52 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b25 @0x10000180
  t53 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t53 | t54;
  // b26 @0x10000190
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t55 + 0xa8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((t55 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x98)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((t55 + 0x90)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x88)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t55 + 0x88;
  // b29 @0x100001c0
  _cse18 = t55 + 0x88;
  (*(uint64_t*)((uint64_t*)((t55 - 0x8)))) = _cse18;
  (*(uint64_t*)((uint64_t*)((t55 - 0x10)))) = _cse18;
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t53;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t53;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62077a20;
  // b31 @0x100001e0
  _cse20 = t53 | t54;
  _cse19 = t53 | _cse20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse19;
  t56 = sub_16e220(__entry_x27, 0x0, _cse19, t53, _cse19, 0x0, t53, 0x10);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62077a20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62143960;
  // b32 @0x100001f0
  _cse21 = __entry_x25 + 0x70;
  t57 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t57 - 0xb0;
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
  _cse22 = __entry_x25 + 0xc8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x48)))) = t62;
  _cse24 = __entry_x25 + 0xd8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x58)))) = t63;
  _cse26 = __entry_x25 + 0xe8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x68)))) = t64;
  _cse28 = __entry_x25 + 0xf8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x78)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t68;
  (*(uint64_t*)((uint64_t*)(_cse29))) = t57;
  (*(uint64_t*)((uint64_t*)(_cse28))) = 0x62077a20;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t69 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62143970;
  // b33 @0x10000200
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t70 = sub_16e27c(__entry_x26, __entry_x27, 0x48, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x1890f8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t70;
  // b34 @0x10000210
  t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t71 | t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t71 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t71 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621439b0;
  // b35 @0x10000220
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse30 = t71 | t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x621439b0;
  t74 = sub_161474(__entry_x28, __entry_x27, 0x80, 0x0, t71, t71 | t72, 0x0, _cse30);
  if (t74 == 0x0) {
    goto L_0x10000230;
  }
  // b37 @0x10000240
  t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t74;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %645 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%643)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000230:
  // b36 @0x10000230
  _cse31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
  t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
  __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %637 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%635)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b2300;
  // b4 @0x10000030
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b16c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4, /*undef*/0x0, 0x18d4a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t14;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b2320;
  // b6 @0x10000050
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b2320;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  // b8 @0x10000070
  _cse32 = __entry_x25 + 0x70;
  t17 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t17 - 0xb0;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x8)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x18)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x28)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x38)))) = t21;
  _cse33 = __entry_x25 + 0xc8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x48)))) = t22;
  _cse35 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x58)))) = t23;
  _cse37 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x68)))) = t24;
  _cse39 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse40))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse39))) = 0x620b2320;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t31 == 0x0) {
    // b14 @0x100000d0
    _cse41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t32 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %221 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%219)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b15 @0x100000e0
  t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t31)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t31;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %229 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%227)), const:i64(0x3)), const:i64(0x63000000))");
}
