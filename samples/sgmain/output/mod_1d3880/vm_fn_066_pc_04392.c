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
  uint64_t t48, t49, t50, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t71, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse23, _cse22, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint8_t t51, t70, t72;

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
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t18;
  // b2 @0x10000010
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t19 == 0x0) {
    // b8 @0x10000070
    t0 = 0x19;
    t1 = 0x292;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620112e0;
  // b10 @0x10000090
  _cse9 = t18 | t19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e220(__entry_x27, 0x0, _cse9, t18, _cse9, 0x19, /*undef*/0x0, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620112e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140410;
  // b11 @0x100000a0
  _cse10 = __entry_x25 + 0x70;
  t36 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t36 - 0x80;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x18)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x28)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x38)))) = t40;
  _cse11 = __entry_x25 + 0xc8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x48)))) = t41;
  _cse13 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x58)))) = t42;
  _cse15 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x68)))) = t43;
  _cse17 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t47;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620112e0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t48 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b12 @0x100000b0
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b13 @0x100000c0
  t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t50 | t49;
  if ((t49 & 0x7) != 0x0) {
    // b14 @0x100000d0
    // b16 @0x100000f0
    t51 = (*(uint8_t*)((uint8_t*)((t49 + t50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t51;
    // b18 @0x10000110
    // b20 @0x10000130
    if (t51 != 0x0) {
      // b22 @0x10000150
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49 + 0x1;
      // b28 @0x100001b0
      goto L_0x100001e0;
    }
    goto L_0x10000160;
  }
  // b15 @0x100000e0
L_0x10000100:
  // b17 @0x10000100
  _cse19 = (__entry_x25 + 0xc8);
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)(_cse19))) - 0x8;
  goto L_0x10000120;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x18;
  t1 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011370;
  // b9 @0x10000080
  _cse20 = __entry_x25 + 0xf0;
  t20 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse23 = (uint32_t)(t18);
  _cse22 = _cse23 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t21;
  _cse24 = __entry_x25 + 0xd8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22;
  _cse25 = __entry_x25 + 0xe8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t23;
  _cse27 = __entry_x25 + 0xf8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t20 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t20 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t20 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t20 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t20 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t20 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t20 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t20 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t20 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t20;
  t33 = sub_16e25c(__entry_x27, _cse22, 0x249, 0x1a, 0x0, t0, 0x187594, t1);
  _cse28 = t24 + 0x10;
  t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  t2 = 0x285;
  t3 = 0x0;
  t4 = 0x17b1b0;
L_0x10000190:
  // b26 @0x10000190
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140720;
  // b29 @0x100001c0
  _cse29 = __entry_x25 + 0xf0;
  t55 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = t54 - t49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t54;
  _cse31 = __entry_x25 + 0xd8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t56;
  _cse33 = __entry_x25 + 0xe8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t57;
  _cse35 = __entry_x25 + 0xf8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t55 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t55 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t55 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t55 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t55 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t55 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t55 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t55 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t55 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t55 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t55 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t66;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t55;
  t67 = sub_16e25c(__entry_x27, t2, 0x19, 0x18, t3, t4, 0x187594, _cse30);
  _cse36 = t58 + 0x10;
  t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %477 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%475)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001e0:
    // b31 @0x100001e0
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b33 @0x10000200
    if ((t69 & 0x7) == 0x0) {
      // b35 @0x10000220
      goto L_0x10000100;
    } else {
      // b36 @0x10000230
      // b38 @0x10000250
      t70 = (*(uint8_t*)((uint8_t*)((t69 + t50))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t70;
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t69 + 0x1;
      // b42 @0x10000290
      if (t70 != 0x0) {
        // b44 @0x100002b0
        continue;
      } else {
        // b45 @0x100002c0
        // b48 @0x100002f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t69;
        t2 = 0x0;
        t3 = 0xffffffffffffffff;
        t4 = t69;
        goto L_0x10000190;
      }
    }
  }
  while (true) {
L_0x10000120:
    // b19 @0x10000120
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t53 = (*(uint64_t*)((uint64_t*)((t52 + 0x8))));
    // b21 @0x10000140
    // b24 @0x10000170
    // b27 @0x100001a0
    // b30 @0x100001d0
    // b32 @0x100001f0
    // b34 @0x10000210
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t53 & (t53 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t52 + 0x8;
    // b43 @0x100002a0
    if (((~t53 & (t53 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b46 @0x100002d0
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t53 & 0xff;
      // b50 @0x10000310
      if ((uint32_t)((t53 & 0xff)) != 0x0) {
        // b51 @0x10000320
        // b53 @0x10000340
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t50 | (t52 + 0x8);
        goto L_0x10000360;
      } else {
        // b52 @0x10000330
        t2 = 0xe;
        t3 = 0x0;
        t4 = 0x18ac04;
        goto L_0x10000190;
      }
    } else {
      // b47 @0x100002e0
      continue;
    }
  }
  while (true) {
L_0x10000360:
    // b55 @0x10000360
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t72 = (*(uint8_t*)((uint8_t*)((t71 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72;
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t71 + 0x1;
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t50 | (t71 + 0x1);
    if (t72 == 0x0) {
      // b58 @0x10000390
      t2 = t72;
      t3 = 0x1b;
      t4 = 0x19;
      goto L_0x10000190;
    } else {
      // b59 @0x100003a0
      continue;
    }
  }
}
