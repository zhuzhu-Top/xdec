#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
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
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t1 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t1 - 0x160;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t1))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x8)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x18)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x28)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x38)))) = t5;
  _cse1 = __entry_x25 + 0xc8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x48)))) = t6;
  _cse3 = __entry_x25 + 0xd8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x58)))) = t7;
  _cse5 = __entry_x25 + 0xe8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x68)))) = t8;
  _cse7 = __entry_x25 + 0xf8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x78)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t1;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t13 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffea0);
  // b1 @0x10000000
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t15 = (*(uint64_t*)((uint64_t*)((t14 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((t14 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t16;
  // b2 @0x10000010
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
  (*(uint64_t*)((uint64_t*)((t17 + 0xc0)))) = t16;
  (*(uint64_t*)((uint64_t*)((t17 + 0xb8)))) = t15;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t14 - 0x88;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((t17 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  // b5 @0x10000040
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18 | t19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t18 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t18 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620101d0;
  // b6 @0x10000050
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  _cse9 = t18 | t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = _cse9;
  t21 = sub_16e220(__entry_x27, 0x0, _cse9, t18, _cse9, t18 | t19, 0x0, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620101d0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c7e0;
  // b7 @0x10000060
  _cse10 = __entry_x25 + 0x70;
  t22 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t22 - 0x1a0;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x18)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x28)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x38)))) = t26;
  _cse11 = __entry_x25 + 0xc8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x48)))) = t27;
  _cse13 = __entry_x25 + 0xd8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x58)))) = t28;
  _cse15 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x68)))) = t29;
  _cse17 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x78)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t33;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620101d0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffe60, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b8 @0x10000070
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((t35 - 0xb0)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((t35 - 0xb8)))) = t37;
  // b9 @0x10000080
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t38 | t39;
  // b10 @0x10000090
  if ((t38 | t39) == 0x0) {
    goto L_0x100000b0;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  _cse19 = t38 | t39;
  t40 = (*(uint64_t*)((uint64_t*)((_cse19 + 0x88))));
  t41 = (*(uint64_t*)((uint64_t*)((_cse19 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t41;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((t38 | t39) + 0x60))));
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t41 + t40;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38 | (t38 | t39);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c8c0;
  // b18 @0x10000110
  t55 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0xb, 0x0, t38, t38 | t39);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c8c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147b0;
  // b19 @0x10000120
  _cse20 = __entry_x25 + 0x70;
  t56 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t56 - 0xb0;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x18)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x28)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x38)))) = t60;
  _cse21 = __entry_x25 + 0xc8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x48)))) = t61;
  _cse23 = __entry_x25 + 0xd8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x58)))) = t62;
  _cse25 = __entry_x25 + 0xe8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x68)))) = t63;
  _cse27 = __entry_x25 + 0xf8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x78)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t67;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t56;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x6200c8c0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t68 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  goto L_0x10000130;
L_0x100000b0:
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010120;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xffffffffffffff9a;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37;
  _cse29 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t42;
  _cse30 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t43;
  _cse32 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t35 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t35 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t35 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t35 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t35 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t35 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t35 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t35 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t35 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t35;
  t53 = sub_16e25c(__entry_x27, t35 | 0xffffffffffffff50, 0x0, 0x38f, 0x292, 0x15, t38 | t39, t39);
  _cse33 = t44 + 0x10;
  t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %408 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%406)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000130:
  // b20 @0x10000130
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t70 = (*(uint64_t*)((uint64_t*)((t69 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t70;
  if (t70 != 0x0) {
    // b21 @0x10000140
    // b23 @0x10000160
    t0 = 0x2;
  } else {
    // b22 @0x10000150
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t69 + 0x50))));
    t0 = 0x18;
  }
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t69 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014820;
  // b26 @0x10000190
  t71 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d21, 0x18, t69, 0x38, t0, 0x17c3a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t71;
  // b27 @0x100001a0
  t72 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t72 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t72 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t72 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014860;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014860;
  _cse34 = __entry_x25 + 0xe0;
  t73 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse34))) + t72, (*(uint64_t*)((uint64_t*)(_cse34))), 0x0, t72, 0x0, 0x19);
  if (t73 == 0x0) {
    goto L_0x100001c0;
  }
  // b30 @0x100001d0
  t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t73)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t73;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %634 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%632)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001c0:
  // b29 @0x100001c0
  // b31 @0x100001e0
  t75 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014880;
  // b32 @0x100001f0
  _cse35 = __entry_x25 + 0xf0;
  t77 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xc8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t75 | t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t78;
  _cse37 = __entry_x25 + 0xd8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t79;
  _cse39 = __entry_x25 + 0xe8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t80;
  _cse41 = __entry_x25 + 0xf8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t77 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t77 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t77 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t77 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t77 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t77 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t77 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t77 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t77 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t77 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t77 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t89;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t77;
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t90 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t76, 0x179d00);
  _cse42 = t81 + 0x10;
  t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %728 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%726)), const:i64(0x3)), const:i64(0x63000000))");
}
