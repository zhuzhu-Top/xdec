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
  uint64_t t108, t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119;
  uint64_t t120, t121, t122, t123, t124, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse42, _cse41;
  uint64_t _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54;
  uint64_t _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xb0;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x8)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x18)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x28)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x38)))) = t6;
  _cse1 = __entry_x25 + 0xc8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x48)))) = t7;
  _cse3 = __entry_x25 + 0xd8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x58)))) = t8;
  _cse5 = __entry_x25 + 0xe8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x68)))) = t9;
  _cse7 = __entry_x25 + 0xf8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x78)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t2;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62031430;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e2dc(__entry_x26, __entry_x27, 0x402b7, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t15;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62031450;
  // b2 @0x10000010
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e2dc(__entry_x26, __entry_x27, 0x414a6, /*undef*/0x0, /*undef*/0x0, 0x21c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t17 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62031480;
  // b3 @0x10000020
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse9 = t17 | t18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e220(__entry_x27, 0x0, _cse9, t17, _cse9, /*undef*/0x0, 0xb, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62031480;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eb480;
  // b4 @0x10000030
  _cse10 = __entry_x25 + 0x70;
  t20 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t20 - 0xb0;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x8)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x18)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x28)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x38)))) = t24;
  _cse11 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x48)))) = t25;
  _cse13 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x58)))) = t26;
  _cse15 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x68)))) = t27;
  _cse17 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t31;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62031480;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b5 @0x10000040
  t33 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t33 | t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t33 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eb4b0;
  // b6 @0x10000050
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse19 = t33 | t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse19;
  t36 = sub_16e220(__entry_x27, 0x0, _cse19, t33, _cse19, t33 | t34, 0x0, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620eb4b0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eb1c0;
  // b7 @0x10000060
  _cse20 = __entry_x25 + 0x70;
  t37 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t37 - 0xc0;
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
  _cse21 = __entry_x25 + 0xc8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x48)))) = t42;
  _cse23 = __entry_x25 + 0xd8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x58)))) = t43;
  _cse25 = __entry_x25 + 0xe8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x68)))) = t44;
  _cse27 = __entry_x25 + 0xf8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x78)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t48;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t37;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x620eb4b0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t49 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
  // b9 @0x10000080
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t50 - 0x4)))) = (uint32_t)(t51);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t51;
  // b10 @0x10000090
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
    goto L_0x100000a0;
  }
  // b12 @0x100000b0
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t50 - 0x4;
  // b16 @0x100000f0
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t51 | t66;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t51 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t51 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eb360;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t51;
  t68 = sub_16e220(__entry_x27, 0x0, t51, t51, t51, t51 | t66, 0x0, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620eb360;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ee440;
  // b20 @0x10000130
  _cse29 = __entry_x25 + 0x70;
  t71 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t71 - 0x120;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x18)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x28)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x38)))) = t75;
  _cse30 = __entry_x25 + 0xc8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t71 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t71 + 0x48)))) = t76;
  _cse32 = __entry_x25 + 0xd8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t71 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t71 + 0x58)))) = t77;
  _cse34 = __entry_x25 + 0xe8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t71 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t71 + 0x68)))) = t78;
  _cse36 = __entry_x25 + 0xf8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t71 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t71 + 0x78)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t82;
  (*(uint64_t*)((uint64_t*)(_cse37))) = t71;
  (*(uint64_t*)((uint64_t*)(_cse36))) = 0x620eb360;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t83 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffee0, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b22 @0x10000150
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t84 == 0x0) {
    goto L_0x10000180;
  }
  // b26 @0x10000190
  // b30 @0x100001d0
  t101 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t101 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b33 @0x10000200
  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t101 | t104;
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8)))) = t101;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ee500;
  // b38 @0x10000250
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t107 = sub_16e2dc(__entry_x26, __entry_x27, 0x49928, 0x0, t104, /*undef*/0x0, 0xfffffffffffffff8, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t107;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ee520;
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ee520;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t108 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t108 == 0x0) {
    // b44 @0x100002b0
    _cse38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t123 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %907 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%905)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b45 @0x100002c0
  t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t108)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t108;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %915 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%913)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
  // b25 @0x10000180
  // b29 @0x100001c0
  t100 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b32 @0x100001f0
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if (t103 != 0x0) {
    // b36 @0x10000230
    // b39 @0x10000260
    // b42 @0x10000290
    (*(uint32_t*)((uint32_t*)((t103 + t100)))) = 0x64;
    // b46 @0x100002d0
    t0 = 0x64;
    t1 = 0x0;
  } else {
    // b37 @0x10000240
    t0 = 0x1c;
    t1 = 0x18d4a0;
  }
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ef160;
  // b43 @0x100002a0
  _cse39 = __entry_x25 + 0xf0;
  t109 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xc8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse42 = (uint32_t)(t100);
  _cse41 = _cse42 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t110;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t84;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t100;
  _cse43 = __entry_x25 + 0xe8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t103;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t111;
  _cse44 = __entry_x25 + 0xf8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t109 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t109 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t109 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t109 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t109 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t109 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t109 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t109 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t109 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t120;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t109;
  t121 = sub_16e25c(__entry_x27, _cse41, 0x249, 0x1b, 0x0, t0, 0x187594, t1);
  _cse45 = t112 + 0x10;
  t122 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %897 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%895)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000a0:
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eb220;
  // b13 @0x100000c0
  t52 = sub_16e220(__entry_x27, 0x1d, 0x0, 0x0, 0x0, 0x1b, 0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620eb220;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eaab0;
  // b15 @0x100000e0
  _cse46 = __entry_x25 + 0x70;
  t53 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t53 - 0x130;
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
  _cse47 = __entry_x25 + 0xc8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x48)))) = t58;
  _cse49 = __entry_x25 + 0xd8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x58)))) = t59;
  _cse51 = __entry_x25 + 0xe8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x68)))) = t60;
  _cse53 = __entry_x25 + 0xf8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x78)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t64;
  (*(uint64_t*)((uint64_t*)(_cse54))) = t53;
  (*(uint64_t*)((uint64_t*)(_cse53))) = 0x620eb220;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t65 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffed0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eaac0;
  // b17 @0x10000100
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t67 = sub_16e2dc(__entry_x26, __entry_x27, 0x498cc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t67;
  // b19 @0x10000120
  t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t70 = (*(uint64_t*)((uint64_t*)((t67 + t69))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t70;
  // b21 @0x10000140
  if (t70 == 0x0) {
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eab10;
    // b27 @0x100001a0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t85 = sub_16e2dc(__entry_x26, __entry_x27, 0x498d4, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t85;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eab30;
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620eab30;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t102 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t102 == 0x0) {
      // b34 @0x10000210
      _cse55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t105 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %771 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%769)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b35 @0x10000220
    t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t102)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t102;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %779 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%777)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eb1b0;
  // b28 @0x100001b0
  _cse56 = __entry_x25 + 0xf0;
  t86 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xc8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t70;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t87;
  _cse58 = __entry_x25 + 0xd8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t88;
  _cse60 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t67;
  _cse61 = __entry_x25 + 0xf8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t86 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t86 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t86 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t86 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t86 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t86 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t86 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t86 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t86 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t86 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t86 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t97;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t86;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t98 = sub_16e25c(__entry_x27, t69, 0x18, /*undef*/0x0, 0x6c, t70);
  _cse62 = t89 + 0x10;
  t99 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse62)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse62;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %712 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%710)), const:i64(0x3)), const:i64(0x63000000))");
}
