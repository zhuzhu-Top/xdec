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
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107;
  uint64_t t108, t109, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse41, _cse42, _cse43, _cse45, _cse47, _cse46, _cse49;
  uint64_t _cse50, _cse52, _cse53, _cse55, _cse57, _cse56, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64;
  uint64_t _cse65, _cse66, _cse68, _cse67, _cse70, _cse69, _cse72, _cse71, _cse73, _cse74, _cse75, _cse76;
  uint64_t _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse85, _cse84, _cse83, _cse86, _cse87, _cse88;
  uint64_t _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96;
  uint8_t _cse39, _cse40;
  uint32_t _cse44, _cse48, _cse51, _cse54, _cse58;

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
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20 | t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t20 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620593d0;
  // b2 @0x10000010
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse9 = t20 | t22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse9;
  t23 = sub_16e220(__entry_x27, 0x0, _cse9, t20, _cse9, t20 | t21, 0x0, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620593d0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62121f10;
  // b3 @0x10000020
  _cse10 = __entry_x25 + 0x70;
  t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t24 - 0xb0;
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
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620593d0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x46dd0134;
  // b5 @0x10000040
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if ((uint32_t)(t37) == 0x46dd0134) {
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39 | t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t39 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62122010;
  // b11 @0x100000a0
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse19 = t39 | t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse19;
  t42 = sub_16e220(__entry_x27, 0x0, _cse19, t39, _cse19, t39 | t37, 0x0, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62122010;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62133a90;
  // b13 @0x100000c0
  _cse20 = __entry_x25 + 0x70;
  t44 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t44 - 0x1b0;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x18)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x28)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x38)))) = t48;
  _cse21 = __entry_x25 + 0xc8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x48)))) = t49;
  _cse23 = __entry_x25 + 0xd8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x58)))) = t50;
  _cse25 = __entry_x25 + 0xe8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x68)))) = t51;
  _cse27 = __entry_x25 + 0xf8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x78)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t55;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t44;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x62122010;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t56 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffe50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b15 @0x100000e0
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t70 - 0xfa;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xfa;
  t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t71 | (t70 - 0xfa);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62133ae0;
  // b19 @0x10000120
  _cse29 = t71 | 0xfa;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse29;
  t73 = sub_16e220(__entry_x27, 0x0, _cse29, t71, _cse29, 0x1d, 0x0, 0x1d);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62133ae0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f240;
  // b22 @0x10000150
  _cse30 = __entry_x25 + 0x70;
  t76 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t76 - 0x80;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t76))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x8)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x18)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x28)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x38)))) = t80;
  _cse31 = __entry_x25 + 0xc8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t76 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t76 + 0x48)))) = t81;
  _cse33 = __entry_x25 + 0xd8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t76 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t76 + 0x58)))) = t82;
  _cse35 = __entry_x25 + 0xe8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t76 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t76 + 0x68)))) = t83;
  _cse37 = __entry_x25 + 0xf8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t76 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t76 + 0x78)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t87;
  (*(uint64_t*)((uint64_t*)(_cse38))) = t76;
  (*(uint64_t*)((uint64_t*)(_cse37))) = 0x62133ae0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t88 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b23 @0x10000160
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t89 == 0x0) {
    goto L_0x10000180;
  }
  // b24 @0x10000170
  // b26 @0x10000190
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t91 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t90 + t91)))) = (uint8_t)(t92);
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89 + t90;
  // b29 @0x100001c0
  (*(uint8_t*)((uint8_t*)(((t89 + t90) - 0x1)))) = (uint8_t)(t92);
  // b30 @0x100001d0
  if (0x3 <= t89) {
    // b31 @0x100001e0
    // b33 @0x10000200
    _cse39 = (uint8_t)(t92);
    (*(uint8_t*)((uint8_t*)((t90 + 0x1)))) = _cse39;
    (*(uint8_t*)((uint8_t*)((t90 + 0x2)))) = _cse39;
    (*(uint8_t*)((uint8_t*)(((t89 + t90) - 0x2)))) = _cse39;
    // b34 @0x10000210
    (*(uint8_t*)((uint8_t*)(((t89 + t90) - 0x3)))) = (uint8_t)(t92);
    // b35 @0x10000220
    if (0x7 <= t89) {
      // b36 @0x10000230
      // b38 @0x10000250
      _cse40 = (uint8_t)(t92);
      (*(uint8_t*)((uint8_t*)((t90 + 0x3)))) = _cse40;
      (*(uint8_t*)((uint8_t*)(((t89 + t90) - 0x4)))) = _cse40;
      // b39 @0x10000260
      if (0x9 <= t89) {
        // b40 @0x10000270
        // b42 @0x10000290
        // b43 @0x100002a0
        // b44 @0x100002b0
        // b45 @0x100002c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t90 + (-t90 & 0x3);
        // b46 @0x100002d0
        // b47 @0x100002e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t89 - (-t90 & 0x3)) & 0xfffffffffffffffc;
        // b48 @0x100002f0
        // b49 @0x10000300
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
        // b50 @0x10000310
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t92 & 0xff) * 0x1010101;
        // b51 @0x10000320
        (*(uint32_t*)((uint32_t*)((t90 + (-t90 & 0x3))))) = (uint32_t)(((t92 & 0xff) * 0x1010101));
        // b52 @0x10000330
        _cse41 = -t90 & 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t90 + _cse41) + ((t89 - _cse41) & 0xfffffffffffffffc);
        // b53 @0x10000340
        _cse42 = ((-(t90)) & 0x3);
        (*(uint32_t*)((uint32_t*)((((t90 + _cse42) + ((t89 - _cse42) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t92 & 0xff) * 0x1010101));
        // b54 @0x10000350
        if (0x9 <= ((t89 - (-t90 & 0x3)) & 0xfffffffffffffffc)) {
          // b55 @0x10000360
          // b57 @0x10000380
          _cse43 = (t90 + ((-(t90)) & 0x3));
          _cse45 = (t92 & 0xff) * 0x1010101;
          _cse44 = (uint32_t)(_cse45);
          (*(uint32_t*)((uint32_t*)((_cse43 + 0x4)))) = _cse44;
          (*(uint32_t*)((uint32_t*)((_cse43 + 0x8)))) = _cse44;
          // b58 @0x10000390
          _cse47 = ((-(t90)) & 0x3);
          _cse46 = ((t90 + _cse47) + ((t89 - _cse47) & 0xfffffffffffffffc));
          _cse49 = (t92 & 0xff) * 0x1010101;
          _cse48 = (uint32_t)(_cse49);
          (*(uint32_t*)((uint32_t*)((_cse46 - 0xc)))) = _cse48;
          (*(uint32_t*)((uint32_t*)((_cse46 - 0x8)))) = _cse48;
          // b59 @0x100003a0
          if (0x19 <= ((t89 - (-t90 & 0x3)) & 0xfffffffffffffffc)) {
            // b60 @0x100003b0
            // b62 @0x100003d0
            _cse50 = (t90 + ((-(t90)) & 0x3));
            _cse52 = (t92 & 0xff) * 0x1010101;
            _cse51 = (uint32_t)(_cse52);
            (*(uint32_t*)((uint32_t*)((_cse50 + 0xc)))) = _cse51;
            (*(uint32_t*)((uint32_t*)((_cse50 + 0x10)))) = _cse51;
            // b63 @0x100003e0
            _cse53 = (t90 + ((-(t90)) & 0x3));
            _cse55 = (t92 & 0xff) * 0x1010101;
            _cse54 = (uint32_t)(_cse55);
            (*(uint32_t*)((uint32_t*)((_cse53 + 0x14)))) = _cse54;
            (*(uint32_t*)((uint32_t*)((_cse53 + 0x18)))) = _cse54;
            // b64 @0x100003f0
            _cse57 = ((-(t90)) & 0x3);
            _cse56 = ((t90 + _cse57) + ((t89 - _cse57) & 0xfffffffffffffffc));
            _cse59 = (t92 & 0xff) * 0x1010101;
            _cse58 = (uint32_t)(_cse59);
            (*(uint32_t*)((uint32_t*)((_cse56 - 0x1c)))) = _cse58;
            (*(uint32_t*)((uint32_t*)((_cse56 - 0x18)))) = _cse58;
            // b65 @0x10000400
            _cse60 = ((-(t90)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t90 + _cse60) + ((t89 - _cse60) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t92 & 0xff) * 0x1010101));
            // b66 @0x10000410
            // b67 @0x10000420
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t90 + (-t90 & 0x3)) & 0x4) | 0x18;
            // b68 @0x10000430
            _cse61 = -t90 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t89 - _cse61) & 0xfffffffffffffffc) - (((t90 + _cse61) & 0x4) | 0x18);
            // b69 @0x10000440
            _cse62 = ((-(t90)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t90 + _cse62) + ((t89 - _cse62) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t92 & 0xff) * 0x1010101));
            // b70 @0x10000450
            _cse63 = -t90 & 0x3;
            if (0x20 <= (((t89 - _cse63) & 0xfffffffffffffffc) - (((t90 + _cse63) & 0x4) | 0x18))) {
              // b71 @0x10000460
              // b73 @0x10000480
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t92 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
              // b74 @0x10000490
              _cse64 = (uint64_t)((uint32_t)(((t92 & 0xff) * 0x1010101))) & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse64 << 0x20) | _cse64;
              // b75 @0x100004a0
              _cse65 = t90 + (-t90 & 0x3);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse65 + ((_cse65 & 0x4) | 0x18);
              goto L_0x100004b0;
            }
            // b72 @0x10000470
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
            t0 = 0x17c8e0;
            _cse66 = -t90 & 0x3;
            t1 = ((t89 - _cse66) & 0xfffffffffffffffc) - (((t90 + _cse66) & 0x4) | 0x18);
            t2 = 0x20;
            t3 = 0x1b;
            t4 = 0xfffffffffffffff0;
            t5 = 0x17c008;
            t6 = 0x187594;
            goto L_0x100001a0;
          }
          // b61 @0x100003c0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
          t0 = 0x1c;
          _cse68 = -t90 & 0x3;
          _cse67 = (t89 - _cse68) & 0xfffffffffffffffc;
          t1 = _cse67;
          t2 = 0x19;
          t3 = 0xfffffffffffffff4;
          _cse70 = t90 + _cse68;
          _cse69 = _cse70 + _cse67;
          t4 = _cse69;
          t5 = _cse69;
          t6 = 0x187594;
          goto L_0x100001a0;
        }
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
        t0 = 0x17c8e0;
        _cse72 = -t90;
        _cse71 = _cse72 & 0x3;
        t1 = (t89 - _cse71) & 0xfffffffffffffffc;
        t2 = 0x9;
        t3 = 0x1010101;
        t4 = 0xfffffffffffffffc;
        t5 = _cse71;
        t6 = 0x187594;
        goto L_0x100001a0;
      }
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t0 = 0x18;
      t1 = t89;
      t2 = 0x9;
      t3 = 0x19;
      t4 = t92;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x100001a0;
    }
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
    t0 = 0x186208;
    t1 = t89;
    t2 = 0x7;
    t3 = t92;
    t4 = t92;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x100001a0;
  }
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = t89;
  t2 = 0x3;
  t3 = 0x19;
  t4 = 0x1a;
  t5 = 0x1b;
  t6 = 0x187594;
  goto L_0x100001a0;
L_0x10000180:
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x100001a0:
  // b27 @0x100001a0
  _cse73 = __entry_x25 + 0xf0;
  t93 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = __entry_x25 + 0xc8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t94;
  _cse76 = __entry_x25 + 0xd8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t95;
  _cse78 = __entry_x25 + 0xe8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t96;
  _cse80 = __entry_x25 + 0xf8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t93 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t93 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t93 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t93 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t93 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t93 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t93 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t93 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t93 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t93 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t93 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t93 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t105;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t93;
  t106 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse81 = t97 + 0x10;
  t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse81)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse81;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %715 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%713)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100004b0:
    // b76 @0x100004b0
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse82 = (uint64_t)((uint32_t)(((t92 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t108 + t91)))) = (_cse82 << 0x20) | _cse82;
    // b77 @0x100004c0
    _cse85 = (uint64_t)((uint32_t)(((t92 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse84 = _cse85 << 0x20;
    _cse83 = _cse84 | _cse85;
    (*(uint64_t*)((uint64_t*)((t108 + 0x8)))) = _cse83;
    (*(uint64_t*)((uint64_t*)((t108 + 0x10)))) = _cse83;
    (*(uint64_t*)((uint64_t*)((t108 + 0x18)))) = _cse83;
    // b78 @0x100004d0
    _cse86 = __entry_x25 + 0xd0;
    t109 = (*(uint64_t*)((uint64_t*)(_cse86)));
    (*(uint64_t*)((uint64_t*)(_cse86))) = t109 - 0x20;
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t108 + 0x20;
    // b80 @0x100004f0
    if ((t109 - 0x20) <= 0x1f) {
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t108;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x100001a0;
    } else {
      // b82 @0x10000510
      continue;
    }
  }
L_0x10000050:
  // b6 @0x10000050
  // b8 @0x10000070
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t38)))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62121f70;
  // b10 @0x10000090
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c1b0, /*undef*/0x0, 0x0, /*undef*/0x0, t38, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62121f90;
  // b12 @0x100000b0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62121f90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  // b14 @0x100000d0
  _cse87 = __entry_x25 + 0x70;
  t57 = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t57 - 0xb0;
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
  _cse88 = __entry_x25 + 0xc8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse89 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x48)))) = t62;
  _cse90 = __entry_x25 + 0xd8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse90)));
  _cse91 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x58)))) = t63;
  _cse92 = __entry_x25 + 0xe8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x68)))) = t64;
  _cse94 = __entry_x25 + 0xf8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse94)));
  _cse95 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x78)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t68;
  (*(uint64_t*)((uint64_t*)(_cse95))) = t57;
  (*(uint64_t*)((uint64_t*)(_cse94))) = 0x62121f90;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t69 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t72 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t72 == 0x0) {
    // b20 @0x10000130
    _cse96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse96)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse96;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %526 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%524)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b21 @0x10000140
  t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t72)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t72;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %534 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%532)), const:i64(0x3)), const:i64(0x63000000))");
}
