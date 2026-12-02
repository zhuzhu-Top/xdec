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
  uint64_t t48, t49, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t70, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint8_t t50, t69, t71;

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
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t16 | t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3d;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6207ae00;
  // b2 @0x10000010
  _cse9 = t16 | t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  t18 = sub_16e220(__entry_x27, 0x0, _cse9, t16, _cse9, t16, _cse9, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6207ae00;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62141690;
  // b3 @0x10000020
  _cse10 = __entry_x25 + 0x70;
  t19 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t19 - 0xb0;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x8)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x18)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x28)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x38)))) = t23;
  _cse11 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x48)))) = t24;
  _cse13 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x58)))) = t25;
  _cse15 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x68)))) = t26;
  _cse17 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t30;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6207ae00;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621416a0;
  // b4 @0x10000030
  t32 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse19 = t32 | t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e220(__entry_x27, 0x0, _cse19, t32, _cse19, /*undef*/0x0, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x621416a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140410;
  // b5 @0x10000040
  _cse20 = __entry_x25 + 0x70;
  t35 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t35 - 0x80;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x18)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x28)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x38)))) = t39;
  _cse21 = __entry_x25 + 0xc8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x48)))) = t40;
  _cse23 = __entry_x25 + 0xd8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x58)))) = t41;
  _cse25 = __entry_x25 + 0xe8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x68)))) = t42;
  _cse27 = __entry_x25 + 0xf8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x78)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t46;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x621416a0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t47 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b6 @0x10000050
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b7 @0x10000060
  t49 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49 | t48;
  if ((t48 & 0x7) == 0x0) {
    // b9 @0x10000080
L_0x100000a0:
    // b11 @0x100000a0
    _cse29 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)(_cse29))) - 0x8;
    goto L_0x100000c0;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t50 = (*(uint8_t*)((uint8_t*)((t48 + t49))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t50;
  // b12 @0x100000b0
  // b14 @0x100000d0
  if (t50 == 0x0) {
    goto L_0x10000100;
  }
  // b16 @0x100000f0
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t48 + 0x1;
  // b22 @0x10000150
  goto L_0x10000180;
L_0x10000100:
  // b17 @0x10000100
  t0 = 0x285;
  t1 = 0x0;
  t2 = 0x17b1b0;
L_0x10000130:
  // b20 @0x10000130
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140720;
  // b23 @0x10000160
  _cse30 = __entry_x25 + 0xf0;
  t54 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = t53 - t48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t53;
  _cse32 = __entry_x25 + 0xd8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t55;
  _cse34 = __entry_x25 + 0xe8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t56;
  _cse36 = __entry_x25 + 0xf8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t54 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t54 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t54 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t54 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t54 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t54 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t54 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t54 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t54 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t54 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t54 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t54;
  t66 = sub_16e25c(__entry_x27, t0, 0x19, 0x18, t1, t2, 0x187594, _cse31);
  _cse37 = t57 + 0x10;
  t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %479 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%477)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000180:
    // b25 @0x10000180
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b27 @0x100001a0
    if ((t68 & 0x7) == 0x0) {
      // b29 @0x100001c0
      goto L_0x100000a0;
    } else {
      // b30 @0x100001d0
      // b32 @0x100001f0
      t69 = (*(uint8_t*)((uint8_t*)((t68 + t49))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t69;
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t68 + 0x1;
      // b36 @0x10000230
      if (t69 != 0x0) {
        // b38 @0x10000250
        continue;
      } else {
        // b39 @0x10000260
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t68;
        t0 = 0x0;
        t1 = 0xffffffffffffffff;
        t2 = t68;
        goto L_0x10000130;
      }
    }
  }
  while (true) {
L_0x100000c0:
    // b13 @0x100000c0
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t52 = (*(uint64_t*)((uint64_t*)((t51 + 0x8))));
    // b15 @0x100000e0
    // b18 @0x10000110
    // b21 @0x10000140
    // b24 @0x10000170
    // b26 @0x10000190
    // b28 @0x100001b0
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t52 & (t52 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51 + 0x8;
    // b37 @0x10000240
    if (((~t52 & (t52 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b40 @0x10000270
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t52 & 0xff;
      // b44 @0x100002b0
      if ((uint32_t)((t52 & 0xff)) != 0x0) {
        // b45 @0x100002c0
        // b47 @0x100002e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t49 | (t51 + 0x8);
        goto L_0x10000300;
      } else {
        // b46 @0x100002d0
        t0 = 0xe;
        t1 = 0x0;
        t2 = 0x18ac04;
        goto L_0x10000130;
      }
    } else {
      // b41 @0x10000280
      continue;
    }
  }
  while (true) {
L_0x10000300:
    // b49 @0x10000300
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t71 = (*(uint8_t*)((uint8_t*)((t70 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t71;
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t70 + 0x1;
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t49 | (t70 + 0x1);
    if (t71 == 0x0) {
      // b52 @0x10000330
      t0 = t71;
      t1 = 0x1b;
      t2 = 0x19;
      goto L_0x10000130;
    } else {
      // b53 @0x10000340
      continue;
    }
  }
}
