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
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse39, _cse40, _cse41, _cse43, _cse45;
  uint64_t _cse44, _cse47, _cse48, _cse50, _cse51, _cse53, _cse55, _cse54, _cse57, _cse58, _cse59, _cse60;
  uint64_t _cse61, _cse62, _cse63, _cse64, _cse66, _cse65, _cse68, _cse67, _cse70, _cse69, _cse71, _cse72;
  uint64_t _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse83, _cse82, _cse81, _cse84;
  uint8_t _cse37, _cse38;
  uint32_t _cse42, _cse46, _cse49, _cse52, _cse56;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xc0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20 | t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t20 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fea0;
  // b2 @0x10000010
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse9 = t20 | t22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse9;
  t23 = sub_16e220(__entry_x27, 0x0, _cse9, t20, _cse9, t20 | t21, 0x0, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fea0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620207a0;
  // b3 @0x10000020
  _cse10 = __entry_x25 + 0x70;
  t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t24 - 0x100;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x18)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x28)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x38)))) = t28;
  _cse11 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x48)))) = t29;
  _cse13 = __entry_x25 + 0xd8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x58)))) = t30;
  _cse15 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x68)))) = t31;
  _cse17 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6201fea0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff00, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
  t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t37 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t37;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620207f0;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t37;
  t38 = sub_16e220(__entry_x27, 0x0, t37, t37, t37, 0x0, 0x0, 0x1d);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620207f0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202f250;
  // b7 @0x10000060
  _cse19 = __entry_x25 + 0x70;
  t39 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t39 - 0x4f0;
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
  _cse20 = __entry_x25 + 0xc8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x48)))) = t44;
  _cse22 = __entry_x25 + 0xd8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x58)))) = t45;
  _cse24 = __entry_x25 + 0xe8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x68)))) = t46;
  _cse26 = __entry_x25 + 0xf8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x78)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t50;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x620207f0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t51 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb10, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b8 @0x10000070
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t53 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t52 - 0x4)))) = (uint32_t)(t53);
  // b9 @0x10000080
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) > 0x2) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t53;
  // b13 @0x100000c0
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t53;
  // b14 @0x100000d0
  if (0x2 > (uint32_t)((t54 - 0x1))) {
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x1;
  }
  // b15 @0x100000e0
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t52 - 0x404;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t53;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202f320;
  // b19 @0x10000120
  t55 = sub_16e220(__entry_x27, 0x0, 0x1c, 0x9, t53, 0xa, 0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202f320;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
  // b20 @0x10000130
  _cse28 = __entry_x25 + 0x70;
  t56 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t56 - 0x80;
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
  _cse29 = __entry_x25 + 0xc8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x48)))) = t61;
  _cse31 = __entry_x25 + 0xd8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x58)))) = t62;
  _cse33 = __entry_x25 + 0xe8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x68)))) = t63;
  _cse35 = __entry_x25 + 0xf8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x78)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t67;
  (*(uint64_t*)((uint64_t*)(_cse36))) = t56;
  (*(uint64_t*)((uint64_t*)(_cse35))) = 0x6202f320;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t68 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b21 @0x10000140
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t69 == 0x0) {
    goto L_0x10000160;
  }
  // b22 @0x10000150
  // b24 @0x10000170
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t70 + t71)))) = (uint8_t)(t72);
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t69 + t70;
  // b27 @0x100001a0
  (*(uint8_t*)((uint8_t*)(((t69 + t70) - 0x1)))) = (uint8_t)(t72);
  // b28 @0x100001b0
  if (0x3 > t69) {
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = t69;
    t2 = 0x3;
    t3 = 0x19;
    t4 = 0x1a;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000180;
  }
  // b29 @0x100001c0
  // b31 @0x100001e0
  _cse37 = (uint8_t)(t72);
  (*(uint8_t*)((uint8_t*)((t70 + 0x1)))) = _cse37;
  (*(uint8_t*)((uint8_t*)((t70 + 0x2)))) = _cse37;
  (*(uint8_t*)((uint8_t*)(((t69 + t70) - 0x2)))) = _cse37;
  // b32 @0x100001f0
  (*(uint8_t*)((uint8_t*)(((t69 + t70) - 0x3)))) = (uint8_t)(t72);
  // b33 @0x10000200
  if (0x7 <= t69) {
    // b34 @0x10000210
    // b36 @0x10000230
    _cse38 = (uint8_t)(t72);
    (*(uint8_t*)((uint8_t*)((t70 + 0x3)))) = _cse38;
    (*(uint8_t*)((uint8_t*)(((t69 + t70) - 0x4)))) = _cse38;
    // b37 @0x10000240
    if (0x9 <= t69) {
      // b38 @0x10000250
      // b40 @0x10000270
      // b41 @0x10000280
      // b42 @0x10000290
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t70 + (-t70 & 0x3);
      // b44 @0x100002b0
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t69 - (-t70 & 0x3)) & 0xfffffffffffffffc;
      // b46 @0x100002d0
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t72 & 0xff) * 0x1010101;
      // b49 @0x10000300
      (*(uint32_t*)((uint32_t*)((t70 + (-t70 & 0x3))))) = (uint32_t)(((t72 & 0xff) * 0x1010101));
      // b50 @0x10000310
      _cse39 = -t70 & 0x3;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t70 + _cse39) + ((t69 - _cse39) & 0xfffffffffffffffc);
      // b51 @0x10000320
      _cse40 = ((-(t70)) & 0x3);
      (*(uint32_t*)((uint32_t*)((((t70 + _cse40) + ((t69 - _cse40) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t72 & 0xff) * 0x1010101));
      // b52 @0x10000330
      if (0x9 <= ((t69 - (-t70 & 0x3)) & 0xfffffffffffffffc)) {
        // b53 @0x10000340
        // b55 @0x10000360
        _cse41 = (t70 + ((-(t70)) & 0x3));
        _cse43 = (t72 & 0xff) * 0x1010101;
        _cse42 = (uint32_t)(_cse43);
        (*(uint32_t*)((uint32_t*)((_cse41 + 0x4)))) = _cse42;
        (*(uint32_t*)((uint32_t*)((_cse41 + 0x8)))) = _cse42;
        // b56 @0x10000370
        _cse45 = ((-(t70)) & 0x3);
        _cse44 = ((t70 + _cse45) + ((t69 - _cse45) & 0xfffffffffffffffc));
        _cse47 = (t72 & 0xff) * 0x1010101;
        _cse46 = (uint32_t)(_cse47);
        (*(uint32_t*)((uint32_t*)((_cse44 - 0xc)))) = _cse46;
        (*(uint32_t*)((uint32_t*)((_cse44 - 0x8)))) = _cse46;
        // b57 @0x10000380
        if (0x19 <= ((t69 - (-t70 & 0x3)) & 0xfffffffffffffffc)) {
          // b58 @0x10000390
          // b60 @0x100003b0
          _cse48 = (t70 + ((-(t70)) & 0x3));
          _cse50 = (t72 & 0xff) * 0x1010101;
          _cse49 = (uint32_t)(_cse50);
          (*(uint32_t*)((uint32_t*)((_cse48 + 0xc)))) = _cse49;
          (*(uint32_t*)((uint32_t*)((_cse48 + 0x10)))) = _cse49;
          // b61 @0x100003c0
          _cse51 = (t70 + ((-(t70)) & 0x3));
          _cse53 = (t72 & 0xff) * 0x1010101;
          _cse52 = (uint32_t)(_cse53);
          (*(uint32_t*)((uint32_t*)((_cse51 + 0x14)))) = _cse52;
          (*(uint32_t*)((uint32_t*)((_cse51 + 0x18)))) = _cse52;
          // b62 @0x100003d0
          _cse55 = ((-(t70)) & 0x3);
          _cse54 = ((t70 + _cse55) + ((t69 - _cse55) & 0xfffffffffffffffc));
          _cse57 = (t72 & 0xff) * 0x1010101;
          _cse56 = (uint32_t)(_cse57);
          (*(uint32_t*)((uint32_t*)((_cse54 - 0x1c)))) = _cse56;
          (*(uint32_t*)((uint32_t*)((_cse54 - 0x18)))) = _cse56;
          // b63 @0x100003e0
          _cse58 = ((-(t70)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t70 + _cse58) + ((t69 - _cse58) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t72 & 0xff) * 0x1010101));
          // b64 @0x100003f0
          // b65 @0x10000400
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t70 + (-t70 & 0x3)) & 0x4) | 0x18;
          // b66 @0x10000410
          _cse59 = -t70 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t69 - _cse59) & 0xfffffffffffffffc) - (((t70 + _cse59) & 0x4) | 0x18);
          // b67 @0x10000420
          _cse60 = ((-(t70)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t70 + _cse60) + ((t69 - _cse60) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t72 & 0xff) * 0x1010101));
          // b68 @0x10000430
          _cse61 = -t70 & 0x3;
          if (0x20 <= (((t69 - _cse61) & 0xfffffffffffffffc) - (((t70 + _cse61) & 0x4) | 0x18))) {
            // b69 @0x10000440
            // b71 @0x10000460
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t72 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
            // b72 @0x10000470
            _cse62 = (uint64_t)((uint32_t)(((t72 & 0xff) * 0x1010101))) & 0xffffffff;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse62 << 0x20) | _cse62;
            // b73 @0x10000480
            _cse63 = t70 + (-t70 & 0x3);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse63 + ((_cse63 & 0x4) | 0x18);
            goto L_0x10000490;
          }
          // b70 @0x10000450
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t0 = 0x17c8e0;
          _cse64 = -t70 & 0x3;
          t1 = ((t69 - _cse64) & 0xfffffffffffffffc) - (((t70 + _cse64) & 0x4) | 0x18);
          t2 = 0x20;
          t3 = 0x1b;
          t4 = 0xfffffffffffffff0;
          t5 = 0x17c008;
          t6 = 0x187594;
          goto L_0x10000180;
        }
        // b59 @0x100003a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t0 = 0x1c;
        _cse66 = -t70 & 0x3;
        _cse65 = (t69 - _cse66) & 0xfffffffffffffffc;
        t1 = _cse65;
        t2 = 0x19;
        t3 = 0xfffffffffffffff4;
        _cse68 = t70 + _cse66;
        _cse67 = _cse68 + _cse65;
        t4 = _cse67;
        t5 = _cse67;
        t6 = 0x187594;
        goto L_0x10000180;
      }
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x17c8e0;
      _cse70 = -t70;
      _cse69 = _cse70 & 0x3;
      t1 = (t69 - _cse69) & 0xfffffffffffffffc;
      t2 = 0x9;
      t3 = 0x1010101;
      t4 = 0xfffffffffffffffc;
      t5 = _cse69;
      t6 = 0x187594;
      goto L_0x10000180;
    }
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
    t0 = 0x18;
    t1 = t69;
    t2 = 0x9;
    t3 = 0x19;
    t4 = t72;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000180;
  }
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x186208;
  t1 = t69;
  t2 = 0x7;
  t3 = t72;
  t4 = t72;
  t5 = 0x1b;
  t6 = 0x187594;
  goto L_0x10000180;
L_0x10000160:
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000180:
  // b25 @0x10000180
  _cse71 = __entry_x25 + 0xf0;
  t73 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xc8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74;
  _cse74 = __entry_x25 + 0xd8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t75;
  _cse76 = __entry_x25 + 0xe8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t76;
  _cse78 = __entry_x25 + 0xf8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t73 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t73 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t73 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t73 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t73 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t73 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t73 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
  t86 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse79 = t77 + 0x10;
  t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse79)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse79;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %613 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%611)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000490:
    // b74 @0x10000490
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse80 = (uint64_t)((uint32_t)(((t72 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t88 + t71)))) = (_cse80 << 0x20) | _cse80;
    // b75 @0x100004a0
    _cse83 = (uint64_t)((uint32_t)(((t72 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse82 = _cse83 << 0x20;
    _cse81 = _cse82 | _cse83;
    (*(uint64_t*)((uint64_t*)((t88 + 0x8)))) = _cse81;
    (*(uint64_t*)((uint64_t*)((t88 + 0x10)))) = _cse81;
    (*(uint64_t*)((uint64_t*)((t88 + 0x18)))) = _cse81;
    // b76 @0x100004b0
    _cse84 = __entry_x25 + 0xd0;
    t89 = (*(uint64_t*)((uint64_t*)(_cse84)));
    (*(uint64_t*)((uint64_t*)(_cse84))) = t89 - 0x20;
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88 + 0x20;
    // b78 @0x100004d0
    if ((t89 - 0x20) <= 0x1f) {
      // b79 @0x100004e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t88;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000180;
    } else {
      // b80 @0x100004f0
      continue;
    }
  }
}
