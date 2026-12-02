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
  uint64_t t60, t61, t62, t63, t64, t65, t67, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40;
  uint64_t _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52;
  uint64_t _cse53, _cse54, _cse57, _cse58, _cse59, _cse61, _cse63, _cse62, _cse65, _cse66, _cse68, _cse69;
  uint64_t _cse71, _cse73, _cse72, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse84;
  uint64_t _cse83, _cse86, _cse85, _cse88, _cse87, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95;
  uint64_t _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse108, _cse107;
  uint64_t _cse106, _cse109;
  uint32_t t66, t68, _cse60, _cse64, _cse67, _cse70, _cse74;
  uint8_t _cse55, _cse56;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208b3c0;
  // b1 @0x10000000
  /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6208b3c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208b480;
  // b2 @0x10000010
  _cse9 = __entry_x25 + 0x70;
  t21 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t21 - 0x4e0;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x8)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x18)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x28)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x38)))) = t25;
  _cse10 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x48)))) = t26;
  _cse12 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x58)))) = t27;
  _cse14 = __entry_x25 + 0xe8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x68)))) = t28;
  _cse16 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x78)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t32;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6208b3c0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb20);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208b490;
  // b3 @0x10000020
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fe75, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208b4b0;
  // b4 @0x10000030
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6208b4b0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055020;
  // b5 @0x10000040
  _cse18 = __entry_x25 + 0x70;
  t36 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t36 - 0x160;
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
  _cse19 = __entry_x25 + 0xc8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x48)))) = t41;
  _cse21 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x58)))) = t42;
  _cse23 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x68)))) = t43;
  _cse25 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t47;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x6208b4b0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t48 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffea0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055030;
  // b6 @0x10000050
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t49 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e4ed, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t49;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055050;
  // b7 @0x10000060
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62055050;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
  // b8 @0x10000070
  _cse27 = __entry_x25 + 0x70;
  t51 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t51 - 0xb0;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x18)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x28)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x38)))) = t55;
  _cse28 = __entry_x25 + 0xc8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x48)))) = t56;
  _cse30 = __entry_x25 + 0xd8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x58)))) = t57;
  _cse32 = __entry_x25 + 0xe8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x68)))) = t58;
  _cse34 = __entry_x25 + 0xf8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x78)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t62;
  (*(uint64_t*)((uint64_t*)(_cse35))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse34))) = 0x62055050;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t63 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1f0;
  // b9 @0x10000080
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t64 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t64;
  // b10 @0x10000090
  t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t66 = (*(uint32_t*)((uint32_t*)((t64 + t65))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t66;
  // b11 @0x100000a0
  if (t66 != 0x0) {
    goto L_0x100000c0;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d240;
  // b14 @0x100000d0
  t67 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t66), 0x18, 0x187, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t67;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d270;
  // b18 @0x10000110
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t84 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d270;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
  // b19 @0x10000120
  _cse36 = __entry_x25 + 0x70;
  t85 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t85 - 0x4b0;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t85))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t85 + 0x8)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t85 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t85 + 0x18)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t85 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t85 + 0x28)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t85 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t85 + 0x38)))) = t89;
  _cse37 = __entry_x25 + 0xc8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t85 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t85 + 0x48)))) = t90;
  _cse39 = __entry_x25 + 0xd8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t85 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t85 + 0x58)))) = t91;
  _cse41 = __entry_x25 + 0xe8;
  t92 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t85 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t85 + 0x68)))) = t92;
  _cse43 = __entry_x25 + 0xf8;
  t93 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t85 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t85 + 0x78)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t96;
  (*(uint64_t*)((uint64_t*)(_cse44))) = t85;
  (*(uint64_t*)((uint64_t*)(_cse43))) = 0x6205d270;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t97 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
  // b20 @0x10000130
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t98 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98;
  // b21 @0x10000140
  t99 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t100 = (*(uint64_t*)((uint64_t*)((t98 + t99))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t100;
  // b22 @0x10000150
  if (t100 != 0x0) {
    goto L_0x10000170;
  }
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
  // b25 @0x10000180
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t101 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t101;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t103 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
  if (t103 == 0x0) {
    // b31 @0x100001e0
    _cse45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t105 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %647 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%645)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b32 @0x100001f0
  t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t103)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t103;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %655 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%653)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000170:
  // b24 @0x10000170
  // b26 @0x10000190
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t102 - 0x400;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t99 | (t102 - 0x400);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t99;
  t104 = sub_16e220(__entry_x27, 0x0, t99, t99, t99, 0xa, 0x0, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
  // b33 @0x10000200
  _cse46 = __entry_x25 + 0x70;
  t107 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t107 - 0x80;
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t107))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t107 + 0x8)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t107 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t107 + 0x18)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t107 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t107 + 0x28)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t107 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t107 + 0x38)))) = t111;
  _cse47 = __entry_x25 + 0xc8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t107 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((t107 + 0x48)))) = t112;
  _cse49 = __entry_x25 + 0xd8;
  t113 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t107 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((t107 + 0x58)))) = t113;
  _cse51 = __entry_x25 + 0xe8;
  t114 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t107 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((t107 + 0x68)))) = t114;
  _cse53 = __entry_x25 + 0xf8;
  t115 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t107 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((t107 + 0x78)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t118;
  (*(uint64_t*)((uint64_t*)(_cse54))) = t107;
  (*(uint64_t*)((uint64_t*)(_cse53))) = 0x6205be50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t119 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b34 @0x10000210
  t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t120 == 0x0) {
    goto L_0x10000230;
  }
  // b35 @0x10000220
  // b37 @0x10000240
  t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t121 + t122)))) = (uint8_t)(t123);
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t120 + t121;
  // b40 @0x10000270
  (*(uint8_t*)((uint8_t*)(((t120 + t121) - 0x1)))) = (uint8_t)(t123);
  // b41 @0x10000280
  if (0x3 <= t120) {
    // b42 @0x10000290
    // b44 @0x100002b0
    _cse55 = (uint8_t)(t123);
    (*(uint8_t*)((uint8_t*)((t121 + 0x1)))) = _cse55;
    (*(uint8_t*)((uint8_t*)((t121 + 0x2)))) = _cse55;
    (*(uint8_t*)((uint8_t*)(((t120 + t121) - 0x2)))) = _cse55;
    // b45 @0x100002c0
    (*(uint8_t*)((uint8_t*)(((t120 + t121) - 0x3)))) = (uint8_t)(t123);
    // b46 @0x100002d0
    if (0x7 <= t120) {
      // b47 @0x100002e0
      // b49 @0x10000300
      _cse56 = (uint8_t)(t123);
      (*(uint8_t*)((uint8_t*)((t121 + 0x3)))) = _cse56;
      (*(uint8_t*)((uint8_t*)(((t120 + t121) - 0x4)))) = _cse56;
      // b50 @0x10000310
      if (0x9 <= t120) {
        // b51 @0x10000320
        // b53 @0x10000340
        // b54 @0x10000350
        // b55 @0x10000360
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t121 + (-t121 & 0x3);
        // b57 @0x10000380
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t120 - (-t121 & 0x3)) & 0xfffffffffffffffc;
        // b59 @0x100003a0
        // b60 @0x100003b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
        // b61 @0x100003c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t123 & 0xff) * 0x1010101;
        // b62 @0x100003d0
        (*(uint32_t*)((uint32_t*)((t121 + (-t121 & 0x3))))) = (uint32_t)(((t123 & 0xff) * 0x1010101));
        // b63 @0x100003e0
        _cse57 = -t121 & 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t121 + _cse57) + ((t120 - _cse57) & 0xfffffffffffffffc);
        // b64 @0x100003f0
        _cse58 = ((-(t121)) & 0x3);
        (*(uint32_t*)((uint32_t*)((((t121 + _cse58) + ((t120 - _cse58) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t123 & 0xff) * 0x1010101));
        // b65 @0x10000400
        if (0x9 <= ((t120 - (-t121 & 0x3)) & 0xfffffffffffffffc)) {
          // b66 @0x10000410
          // b68 @0x10000430
          _cse59 = (t121 + ((-(t121)) & 0x3));
          _cse61 = (t123 & 0xff) * 0x1010101;
          _cse60 = (uint32_t)(_cse61);
          (*(uint32_t*)((uint32_t*)((_cse59 + 0x4)))) = _cse60;
          (*(uint32_t*)((uint32_t*)((_cse59 + 0x8)))) = _cse60;
          // b69 @0x10000440
          _cse63 = ((-(t121)) & 0x3);
          _cse62 = ((t121 + _cse63) + ((t120 - _cse63) & 0xfffffffffffffffc));
          _cse65 = (t123 & 0xff) * 0x1010101;
          _cse64 = (uint32_t)(_cse65);
          (*(uint32_t*)((uint32_t*)((_cse62 - 0xc)))) = _cse64;
          (*(uint32_t*)((uint32_t*)((_cse62 - 0x8)))) = _cse64;
          // b70 @0x10000450
          if (0x19 <= ((t120 - (-t121 & 0x3)) & 0xfffffffffffffffc)) {
            // b71 @0x10000460
            // b73 @0x10000480
            _cse66 = (t121 + ((-(t121)) & 0x3));
            _cse68 = (t123 & 0xff) * 0x1010101;
            _cse67 = (uint32_t)(_cse68);
            (*(uint32_t*)((uint32_t*)((_cse66 + 0xc)))) = _cse67;
            (*(uint32_t*)((uint32_t*)((_cse66 + 0x10)))) = _cse67;
            // b74 @0x10000490
            _cse69 = (t121 + ((-(t121)) & 0x3));
            _cse71 = (t123 & 0xff) * 0x1010101;
            _cse70 = (uint32_t)(_cse71);
            (*(uint32_t*)((uint32_t*)((_cse69 + 0x14)))) = _cse70;
            (*(uint32_t*)((uint32_t*)((_cse69 + 0x18)))) = _cse70;
            // b75 @0x100004a0
            _cse73 = ((-(t121)) & 0x3);
            _cse72 = ((t121 + _cse73) + ((t120 - _cse73) & 0xfffffffffffffffc));
            _cse75 = (t123 & 0xff) * 0x1010101;
            _cse74 = (uint32_t)(_cse75);
            (*(uint32_t*)((uint32_t*)((_cse72 - 0x1c)))) = _cse74;
            (*(uint32_t*)((uint32_t*)((_cse72 - 0x18)))) = _cse74;
            // b76 @0x100004b0
            _cse76 = ((-(t121)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t121 + _cse76) + ((t120 - _cse76) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t123 & 0xff) * 0x1010101));
            // b77 @0x100004c0
            // b78 @0x100004d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t121 + (-t121 & 0x3)) & 0x4) | 0x18;
            // b79 @0x100004e0
            _cse77 = -t121 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t120 - _cse77) & 0xfffffffffffffffc) - (((t121 + _cse77) & 0x4) | 0x18);
            // b80 @0x100004f0
            _cse78 = ((-(t121)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t121 + _cse78) + ((t120 - _cse78) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t123 & 0xff) * 0x1010101));
            // b81 @0x10000500
            _cse79 = -t121 & 0x3;
            if (0x20 <= (((t120 - _cse79) & 0xfffffffffffffffc) - (((t121 + _cse79) & 0x4) | 0x18))) {
              // b82 @0x10000510
              // b84 @0x10000530
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t123 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
              // b85 @0x10000540
              _cse80 = (uint64_t)((uint32_t)(((t123 & 0xff) * 0x1010101))) & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse80 << 0x20) | _cse80;
              // b86 @0x10000550
              _cse81 = t121 + (-t121 & 0x3);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse81 + ((_cse81 & 0x4) | 0x18);
              goto L_0x10000560;
            }
            // b83 @0x10000520
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t0 = 0x17c8e0;
            _cse82 = -t121 & 0x3;
            t1 = ((t120 - _cse82) & 0xfffffffffffffffc) - (((t121 + _cse82) & 0x4) | 0x18);
            t2 = 0x20;
            t3 = 0x1b;
            t4 = 0xfffffffffffffff0;
            t5 = 0x17c008;
            t6 = 0x187594;
            goto L_0x10000250;
          }
          // b72 @0x10000470
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t0 = 0x1c;
          _cse84 = -t121 & 0x3;
          _cse83 = (t120 - _cse84) & 0xfffffffffffffffc;
          t1 = _cse83;
          t2 = 0x19;
          t3 = 0xfffffffffffffff4;
          _cse86 = t121 + _cse84;
          _cse85 = _cse86 + _cse83;
          t4 = _cse85;
          t5 = _cse85;
          t6 = 0x187594;
          goto L_0x10000250;
        }
        // b67 @0x10000420
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t0 = 0x17c8e0;
        _cse88 = -t121;
        _cse87 = _cse88 & 0x3;
        t1 = (t120 - _cse87) & 0xfffffffffffffffc;
        t2 = 0x9;
        t3 = 0x1010101;
        t4 = 0xfffffffffffffffc;
        t5 = _cse87;
        t6 = 0x187594;
        goto L_0x10000250;
      }
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = t120;
      t2 = 0x9;
      t3 = 0x19;
      t4 = t123;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x10000250;
    }
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
    t0 = 0x186208;
    t1 = t120;
    t2 = 0x7;
    t3 = t123;
    t4 = t123;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000250;
  }
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = t120;
  t2 = 0x3;
  t3 = 0x19;
  t4 = 0x1a;
  t5 = 0x1b;
  t6 = 0x187594;
  goto L_0x10000250;
L_0x100000c0:
  // b13 @0x100000c0
  // b15 @0x100000e0
  t68 = (*(uint32_t*)((uint32_t*)((t64 + t65))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d340;
  // b17 @0x10000100
  _cse89 = __entry_x25 + 0xf0;
  t69 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xc8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t70;
  _cse91 = __entry_x25 + 0xd8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t71;
  _cse92 = __entry_x25 + 0xe8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t72;
  _cse94 = __entry_x25 + 0xf8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t69 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t69 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t69 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t69 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t69 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t69 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t69 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t69 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t69 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t69 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t69 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t69 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t69 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t69 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t69 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t69;
  t82 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x1a, 0x18, 0x249);
  _cse95 = t73 + 0x10;
  t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse95)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse95;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %468 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%466)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000230:
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000250:
  // b38 @0x10000250
  _cse96 = __entry_x25 + 0xf0;
  t124 = (*(uint64_t*)((uint64_t*)(_cse96)));
  _cse97 = __entry_x25 + 0xc8;
  t125 = (*(uint64_t*)((uint64_t*)(_cse97)));
  _cse98 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse98)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t125;
  _cse99 = __entry_x25 + 0xd8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse99)));
  _cse100 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t126;
  _cse101 = __entry_x25 + 0xe8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse101)));
  _cse102 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t127;
  _cse103 = __entry_x25 + 0xf8;
  t128 = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t124 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t124)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t124 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t124 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t124 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t124 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t124 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t124 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t124 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t124 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t124 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((t124 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t124 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t124 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t124 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((t124 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t136;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t124;
  t137 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse104 = t128 + 0x10;
  t138 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse104)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse104;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %836 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%834)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000560:
    // b87 @0x10000560
    t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse105 = (uint64_t)((uint32_t)(((t123 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t139 + t122)))) = (_cse105 << 0x20) | _cse105;
    // b88 @0x10000570
    _cse108 = (uint64_t)((uint32_t)(((t123 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse107 = _cse108 << 0x20;
    _cse106 = _cse107 | _cse108;
    (*(uint64_t*)((uint64_t*)((t139 + 0x8)))) = _cse106;
    (*(uint64_t*)((uint64_t*)((t139 + 0x10)))) = _cse106;
    (*(uint64_t*)((uint64_t*)((t139 + 0x18)))) = _cse106;
    // b89 @0x10000580
    _cse109 = __entry_x25 + 0xd0;
    t140 = (*(uint64_t*)((uint64_t*)(_cse109)));
    (*(uint64_t*)((uint64_t*)(_cse109))) = t140 - 0x20;
    // b90 @0x10000590
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t139 + 0x20;
    // b91 @0x100005a0
    if ((t140 - 0x20) <= 0x1f) {
      // b92 @0x100005b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t139;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000250;
    } else {
      // b93 @0x100005c0
      continue;
    }
  }
}
