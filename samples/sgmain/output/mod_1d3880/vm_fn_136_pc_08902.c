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
  uint64_t t60, t61, t62, t63, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t84, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint8_t t64, t83, t85;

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
  _cse9 = __entry_x25 + 0xc0;
  t17 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t16 | t17;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((t16 | t17) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2f;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t16 | (t16 | t17);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022cd0;
  // b7 @0x10000060
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e220(__entry_x27, t16, t16 | t17, /*undef*/0x0, 0x292, 0x19, 0x0, 0x2f);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62022cd0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62141690;
  // b8 @0x10000070
  _cse10 = __entry_x25 + 0x70;
  t33 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t33 - 0xb0;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x18)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x28)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x38)))) = t37;
  _cse11 = __entry_x25 + 0xc8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x48)))) = t38;
  _cse13 = __entry_x25 + 0xd8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x58)))) = t39;
  _cse15 = __entry_x25 + 0xe8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x68)))) = t40;
  _cse17 = __entry_x25 + 0xf8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x78)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t44;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t33;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62022cd0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621416a0;
  // b9 @0x10000080
  t46 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse19 = t46 | t47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t48 = sub_16e220(__entry_x27, 0x0, _cse19, t46, _cse19, /*undef*/0x0, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x621416a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140410;
  // b10 @0x10000090
  _cse20 = __entry_x25 + 0x70;
  t49 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t49 - 0x80;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x18)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x28)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x38)))) = t53;
  _cse21 = __entry_x25 + 0xc8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x48)))) = t54;
  _cse23 = __entry_x25 + 0xd8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x58)))) = t55;
  _cse25 = __entry_x25 + 0xe8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x68)))) = t56;
  _cse27 = __entry_x25 + 0xf8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x78)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t60;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t49;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x621416a0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t61 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b11 @0x100000a0
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b12 @0x100000b0
  t63 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t63 | t62;
  if ((t62 & 0x7) == 0x0) {
    // b14 @0x100000d0
L_0x100000f0:
    // b16 @0x100000f0
    _cse29 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)(_cse29))) - 0x8;
    goto L_0x10000110;
  }
  // b13 @0x100000c0
  // b15 @0x100000e0
  t64 = (*(uint8_t*)((uint8_t*)((t62 + t63))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t64;
  // b17 @0x10000100
  // b19 @0x10000120
  if (t64 != 0x0) {
    // b21 @0x10000140
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62 + 0x1;
    // b27 @0x100001a0
    goto L_0x100001d0;
  }
  goto L_0x10000150;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022f80;
  // b6 @0x10000050
  _cse30 = __entry_x25 + 0xf0;
  t18 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse31 = t16 | t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse31;
  _cse32 = __entry_x25 + 0xd8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t19;
  _cse34 = __entry_x25 + 0xe8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t20;
  _cse36 = __entry_x25 + 0xf8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t18 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t18 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t18 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t18 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t18 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t18 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t18 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t18 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t18 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t18 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t18 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t18;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x2f, 0x292, 0x19, _cse31, t17);
  _cse37 = t21 + 0x10;
  t31 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %199 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%197)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
  // b22 @0x10000150
  t0 = 0x285;
  t1 = 0x0;
  t2 = 0x17b1b0;
L_0x10000180:
  // b25 @0x10000180
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140720;
  // b28 @0x100001b0
  _cse38 = __entry_x25 + 0xf0;
  t68 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = t67 - t62;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t67;
  _cse40 = __entry_x25 + 0xd8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t69;
  _cse42 = __entry_x25 + 0xe8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t70;
  _cse44 = __entry_x25 + 0xf8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t68 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t68 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t68 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t68 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t68 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t68 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t68 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t68 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t68 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t68 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t68;
  t80 = sub_16e25c(__entry_x27, t0, 0x19, 0x18, t1, t2, 0x187594, _cse39);
  _cse45 = t71 + 0x10;
  t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %572 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%570)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001d0:
    // b30 @0x100001d0
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b32 @0x100001f0
    if ((t82 & 0x7) == 0x0) {
      // b34 @0x10000210
      goto L_0x100000f0;
    } else {
      // b35 @0x10000220
      // b37 @0x10000240
      t83 = (*(uint8_t*)((uint8_t*)((t82 + t63))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t83;
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t82 + 0x1;
      // b41 @0x10000280
      if (t83 != 0x0) {
        // b43 @0x100002a0
        continue;
      } else {
        // b44 @0x100002b0
        // b47 @0x100002e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t82;
        t0 = 0x0;
        t1 = 0xffffffffffffffff;
        t2 = t82;
        goto L_0x10000180;
      }
    }
  }
  while (true) {
L_0x10000110:
    // b18 @0x10000110
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t66 = (*(uint64_t*)((uint64_t*)((t65 + 0x8))));
    // b20 @0x10000130
    // b23 @0x10000160
    // b26 @0x10000190
    // b29 @0x100001c0
    // b31 @0x100001e0
    // b33 @0x10000200
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t66 & (t66 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t65 + 0x8;
    // b42 @0x10000290
    if (((~t66 & (t66 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b45 @0x100002c0
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t66 & 0xff;
      // b49 @0x10000300
      if ((uint32_t)((t66 & 0xff)) != 0x0) {
        // b50 @0x10000310
        // b52 @0x10000330
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t63 | (t65 + 0x8);
        goto L_0x10000350;
      } else {
        // b51 @0x10000320
        t0 = 0xe;
        t1 = 0x0;
        t2 = 0x18ac04;
        goto L_0x10000180;
      }
    } else {
      // b46 @0x100002d0
      continue;
    }
  }
  while (true) {
L_0x10000350:
    // b54 @0x10000350
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t85 = (*(uint8_t*)((uint8_t*)((t84 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85;
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t84 + 0x1;
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t63 | (t84 + 0x1);
    if (t85 == 0x0) {
      // b57 @0x10000380
      t0 = t85;
      t1 = 0x1b;
      t2 = 0x19;
      goto L_0x10000180;
    } else {
      // b58 @0x10000390
      continue;
    }
  }
}
