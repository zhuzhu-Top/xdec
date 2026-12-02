#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t88, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;
  uint64_t _cse45;
  uint8_t t68, t87, t89;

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
  _cse9 = __entry_x25 + 0xc0;
  t20 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19 | t20;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((t19 | t20) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6207b7e0;
    t0 = 0x2b;
    t1 = 0x19;
    t2 = 0x292;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6207b550;
  // b9 @0x10000080
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e220(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, 0x292, 0x19, t19 | t20, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6207b550;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140330;
  // b10 @0x10000090
  _cse10 = __entry_x25 + 0x70;
  t37 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t37 - 0xb0;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x18)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x28)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x38)))) = t41;
  _cse11 = __entry_x25 + 0xc8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x48)))) = t42;
  _cse13 = __entry_x25 + 0xd8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x58)))) = t43;
  _cse15 = __entry_x25 + 0xe8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x68)))) = t44;
  _cse17 = __entry_x25 + 0xf8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x78)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t48;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t37;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6207b550;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t49 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140340;
  // b11 @0x100000a0
  t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse19 = t50 | t51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t52 = sub_16e220(__entry_x27, 0x0, _cse19, t50, _cse19, /*undef*/0x0, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62140340;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140410;
  // b12 @0x100000b0
  _cse20 = __entry_x25 + 0x70;
  t53 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t53 - 0x80;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x18)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x28)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x38)))) = t57;
  _cse21 = __entry_x25 + 0xc8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x48)))) = t58;
  _cse23 = __entry_x25 + 0xd8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x58)))) = t59;
  _cse25 = __entry_x25 + 0xe8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x68)))) = t60;
  _cse27 = __entry_x25 + 0xf8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x78)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t64;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t53;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x62140340;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t65 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b13 @0x100000c0
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b14 @0x100000d0
  t67 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t67 | t66;
  if ((t66 & 0x7) != 0x0) {
    // b15 @0x100000e0
    // b17 @0x10000100
    t68 = (*(uint8_t*)((uint8_t*)((t66 + t67))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t68;
    // b19 @0x10000120
    // b21 @0x10000140
    if (t68 != 0x0) {
      // b23 @0x10000160
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66 + 0x1;
      // b29 @0x100001c0
      goto L_0x100001f0;
    }
    goto L_0x10000170;
  }
  // b16 @0x100000f0
L_0x10000110:
  // b18 @0x10000110
  _cse29 = (__entry_x25 + 0xc8);
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)(_cse29))) - 0x8;
  goto L_0x10000130;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6207b7e0;
  t0 = 0x2d;
  t1 = 0x8;
  t2 = t20;
L_0x10000050:
  // b6 @0x10000050
  _cse30 = __entry_x25 + 0xf0;
  t21 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xc8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22;
  _cse32 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t23;
  _cse34 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t24;
  _cse36 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t21 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t21 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t21 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t21 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t21 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t21 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t21 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t21 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t21 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t21 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t21 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t21;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, 0x292, t1, t19 | t20, t2);
  _cse37 = t25 + 0x10;
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %187 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%185)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000170:
  // b24 @0x10000170
  t3 = 0x285;
  t4 = 0x0;
  t5 = 0x17b1b0;
L_0x100001a0:
  // b27 @0x100001a0
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140720;
  // b30 @0x100001d0
  _cse38 = __entry_x25 + 0xf0;
  t72 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = t71 - t66;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t71;
  _cse40 = __entry_x25 + 0xd8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t73;
  _cse42 = __entry_x25 + 0xe8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t74;
  _cse44 = __entry_x25 + 0xf8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t72 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t72 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t72 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t72 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t72 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t72 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t72 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t72 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t72 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t72 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t72 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t83;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t72;
  t84 = sub_16e25c(__entry_x27, t3, 0x19, 0x18, t4, t5, 0x187594, _cse39);
  _cse45 = t75 + 0x10;
  t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %562 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%560)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001f0:
    // b32 @0x100001f0
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b34 @0x10000210
    if ((t86 & 0x7) == 0x0) {
      // b36 @0x10000230
      goto L_0x10000110;
    } else {
      // b37 @0x10000240
      // b39 @0x10000260
      t87 = (*(uint8_t*)((uint8_t*)((t86 + t67))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t87;
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t86 + 0x1;
      // b43 @0x100002a0
      if (t87 != 0x0) {
        // b45 @0x100002c0
        continue;
      } else {
        // b46 @0x100002d0
        // b49 @0x10000300
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t86;
        t3 = 0x0;
        t4 = 0xffffffffffffffff;
        t5 = t86;
        goto L_0x100001a0;
      }
    }
  }
  while (true) {
L_0x10000130:
    // b20 @0x10000130
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t70 = (*(uint64_t*)((uint64_t*)((t69 + 0x8))));
    // b22 @0x10000150
    // b25 @0x10000180
    // b28 @0x100001b0
    // b31 @0x100001e0
    // b33 @0x10000200
    // b35 @0x10000220
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t70 & (t70 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t69 + 0x8;
    // b44 @0x100002b0
    if (((~t70 & (t70 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b47 @0x100002e0
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t70 & 0xff;
      // b51 @0x10000320
      if ((uint32_t)((t70 & 0xff)) != 0x0) {
        // b52 @0x10000330
        // b54 @0x10000350
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t67 | (t69 + 0x8);
        goto L_0x10000370;
      } else {
        // b53 @0x10000340
        t3 = 0xe;
        t4 = 0x0;
        t5 = 0x18ac04;
        goto L_0x100001a0;
      }
    } else {
      // b48 @0x100002f0
      continue;
    }
  }
  while (true) {
L_0x10000370:
    // b56 @0x10000370
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t89 = (*(uint8_t*)((uint8_t*)((t88 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89;
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88 + 0x1;
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t67 | (t88 + 0x1);
    if (t89 == 0x0) {
      // b59 @0x100003a0
      t3 = t89;
      t4 = 0x1b;
      t5 = 0x19;
      goto L_0x100001a0;
    } else {
      // b60 @0x100003b0
      continue;
    }
  }
}
