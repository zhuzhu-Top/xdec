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
  uint64_t t48, t49, t50, t51, t53, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint64_t _cse43, _cse44, _cse45, _cse48, _cse49, _cse50, _cse52, _cse54, _cse53, _cse56, _cse57, _cse59;
  uint64_t _cse60, _cse62, _cse64, _cse63, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73;
  uint64_t _cse75, _cse74, _cse77, _cse76, _cse79, _cse78, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85;
  uint64_t _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse99;
  uint64_t _cse98, _cse97, _cse100;
  uint32_t t52, t54, _cse51, _cse55, _cse58, _cse61, _cse65;
  uint8_t _cse46, _cse47;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x4e0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffb20);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208b490;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fe75, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208b4b0;
  // b2 @0x10000010
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6208b4b0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055020;
  // b3 @0x10000020
  _cse9 = __entry_x25 + 0x70;
  t22 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t22 - 0x160;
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
  _cse10 = __entry_x25 + 0xc8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x48)))) = t27;
  _cse12 = __entry_x25 + 0xd8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x58)))) = t28;
  _cse14 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x68)))) = t29;
  _cse16 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x78)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t33;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6208b4b0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffea0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055030;
  // b4 @0x10000030
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e4ed, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055050;
  // b5 @0x10000040
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62055050;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
  // b6 @0x10000050
  _cse18 = __entry_x25 + 0x70;
  t37 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t37 - 0xb0;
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
  _cse19 = __entry_x25 + 0xc8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x48)))) = t42;
  _cse21 = __entry_x25 + 0xd8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x58)))) = t43;
  _cse23 = __entry_x25 + 0xe8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x68)))) = t44;
  _cse25 = __entry_x25 + 0xf8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x78)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t48;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t37;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62055050;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t49 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1f0;
  // b7 @0x10000060
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t50;
  // b8 @0x10000070
  t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t52 = (*(uint32_t*)((uint32_t*)((t50 + t51))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t52;
  // b9 @0x10000080
  if (t52 != 0x0) {
    goto L_0x100000a0;
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d240;
  // b12 @0x100000b0
  t53 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t52), 0x18, 0x187, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t53;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d270;
  // b16 @0x100000f0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t70 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d270;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
  // b17 @0x10000100
  _cse27 = __entry_x25 + 0x70;
  t71 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t71 - 0x4b0;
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
  _cse28 = __entry_x25 + 0xc8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t71 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t71 + 0x48)))) = t76;
  _cse30 = __entry_x25 + 0xd8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t71 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t71 + 0x58)))) = t77;
  _cse32 = __entry_x25 + 0xe8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t71 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t71 + 0x68)))) = t78;
  _cse34 = __entry_x25 + 0xf8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t71 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t71 + 0x78)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t82;
  (*(uint64_t*)((uint64_t*)(_cse35))) = t71;
  (*(uint64_t*)((uint64_t*)(_cse34))) = 0x6205d270;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t83 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
  // b18 @0x10000110
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t84 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t84;
  // b19 @0x10000120
  t85 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t86 = (*(uint64_t*)((uint64_t*)((t84 + t85))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t86;
  // b20 @0x10000130
  if (t86 != 0x0) {
    goto L_0x10000150;
  }
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
  // b23 @0x10000160
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t87 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t87;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t89 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
  if (t89 == 0x0) {
    // b29 @0x100001c0
    _cse36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %562 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%560)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b30 @0x100001d0
  t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t89)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t89;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %570 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%568)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
  // b22 @0x10000150
  // b24 @0x10000170
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88 - 0x400;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t85 | (t88 - 0x400);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t85;
  t90 = sub_16e220(__entry_x27, 0x0, t85, t85, t85, 0xa, 0x0, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
  // b31 @0x100001e0
  _cse37 = __entry_x25 + 0x70;
  t93 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t93 - 0x80;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t93))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t93 + 0x8)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t93 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t93 + 0x18)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t93 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t93 + 0x28)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t93 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t93 + 0x38)))) = t97;
  _cse38 = __entry_x25 + 0xc8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t93 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t93 + 0x48)))) = t98;
  _cse40 = __entry_x25 + 0xd8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t93 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t93 + 0x58)))) = t99;
  _cse42 = __entry_x25 + 0xe8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t93 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t93 + 0x68)))) = t100;
  _cse44 = __entry_x25 + 0xf8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t93 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((t93 + 0x78)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t104;
  (*(uint64_t*)((uint64_t*)(_cse45))) = t93;
  (*(uint64_t*)((uint64_t*)(_cse44))) = 0x6205be50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t105 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b32 @0x100001f0
  t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t106 == 0x0) {
    goto L_0x10000210;
  }
  // b33 @0x10000200
  // b35 @0x10000220
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t108 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t107 + t108)))) = (uint8_t)(t109);
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t106 + t107;
  // b38 @0x10000250
  (*(uint8_t*)((uint8_t*)(((t106 + t107) - 0x1)))) = (uint8_t)(t109);
  // b39 @0x10000260
  if (0x3 <= t106) {
    // b40 @0x10000270
    // b42 @0x10000290
    _cse46 = (uint8_t)(t109);
    (*(uint8_t*)((uint8_t*)((t107 + 0x1)))) = _cse46;
    (*(uint8_t*)((uint8_t*)((t107 + 0x2)))) = _cse46;
    (*(uint8_t*)((uint8_t*)(((t106 + t107) - 0x2)))) = _cse46;
    // b43 @0x100002a0
    (*(uint8_t*)((uint8_t*)(((t106 + t107) - 0x3)))) = (uint8_t)(t109);
    // b44 @0x100002b0
    if (0x7 <= t106) {
      // b45 @0x100002c0
      // b47 @0x100002e0
      _cse47 = (uint8_t)(t109);
      (*(uint8_t*)((uint8_t*)((t107 + 0x3)))) = _cse47;
      (*(uint8_t*)((uint8_t*)(((t106 + t107) - 0x4)))) = _cse47;
      // b48 @0x100002f0
      if (0x9 <= t106) {
        // b49 @0x10000300
        // b51 @0x10000320
        // b52 @0x10000330
        // b53 @0x10000340
        // b54 @0x10000350
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t107 + (-t107 & 0x3);
        // b55 @0x10000360
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t106 - (-t107 & 0x3)) & 0xfffffffffffffffc;
        // b57 @0x10000380
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
        // b59 @0x100003a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t109 & 0xff) * 0x1010101;
        // b60 @0x100003b0
        (*(uint32_t*)((uint32_t*)((t107 + (-t107 & 0x3))))) = (uint32_t)(((t109 & 0xff) * 0x1010101));
        // b61 @0x100003c0
        _cse48 = -t107 & 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t107 + _cse48) + ((t106 - _cse48) & 0xfffffffffffffffc);
        // b62 @0x100003d0
        _cse49 = ((-(t107)) & 0x3);
        (*(uint32_t*)((uint32_t*)((((t107 + _cse49) + ((t106 - _cse49) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t109 & 0xff) * 0x1010101));
        // b63 @0x100003e0
        if (0x9 <= ((t106 - (-t107 & 0x3)) & 0xfffffffffffffffc)) {
          // b64 @0x100003f0
          // b66 @0x10000410
          _cse50 = (t107 + ((-(t107)) & 0x3));
          _cse52 = (t109 & 0xff) * 0x1010101;
          _cse51 = (uint32_t)(_cse52);
          (*(uint32_t*)((uint32_t*)((_cse50 + 0x4)))) = _cse51;
          (*(uint32_t*)((uint32_t*)((_cse50 + 0x8)))) = _cse51;
          // b67 @0x10000420
          _cse54 = ((-(t107)) & 0x3);
          _cse53 = ((t107 + _cse54) + ((t106 - _cse54) & 0xfffffffffffffffc));
          _cse56 = (t109 & 0xff) * 0x1010101;
          _cse55 = (uint32_t)(_cse56);
          (*(uint32_t*)((uint32_t*)((_cse53 - 0xc)))) = _cse55;
          (*(uint32_t*)((uint32_t*)((_cse53 - 0x8)))) = _cse55;
          // b68 @0x10000430
          if (0x19 <= ((t106 - (-t107 & 0x3)) & 0xfffffffffffffffc)) {
            // b69 @0x10000440
            // b71 @0x10000460
            _cse57 = (t107 + ((-(t107)) & 0x3));
            _cse59 = (t109 & 0xff) * 0x1010101;
            _cse58 = (uint32_t)(_cse59);
            (*(uint32_t*)((uint32_t*)((_cse57 + 0xc)))) = _cse58;
            (*(uint32_t*)((uint32_t*)((_cse57 + 0x10)))) = _cse58;
            // b72 @0x10000470
            _cse60 = (t107 + ((-(t107)) & 0x3));
            _cse62 = (t109 & 0xff) * 0x1010101;
            _cse61 = (uint32_t)(_cse62);
            (*(uint32_t*)((uint32_t*)((_cse60 + 0x14)))) = _cse61;
            (*(uint32_t*)((uint32_t*)((_cse60 + 0x18)))) = _cse61;
            // b73 @0x10000480
            _cse64 = ((-(t107)) & 0x3);
            _cse63 = ((t107 + _cse64) + ((t106 - _cse64) & 0xfffffffffffffffc));
            _cse66 = (t109 & 0xff) * 0x1010101;
            _cse65 = (uint32_t)(_cse66);
            (*(uint32_t*)((uint32_t*)((_cse63 - 0x1c)))) = _cse65;
            (*(uint32_t*)((uint32_t*)((_cse63 - 0x18)))) = _cse65;
            // b74 @0x10000490
            _cse67 = ((-(t107)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t107 + _cse67) + ((t106 - _cse67) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t109 & 0xff) * 0x1010101));
            // b75 @0x100004a0
            // b76 @0x100004b0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t107 + (-t107 & 0x3)) & 0x4) | 0x18;
            // b77 @0x100004c0
            _cse68 = -t107 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t106 - _cse68) & 0xfffffffffffffffc) - (((t107 + _cse68) & 0x4) | 0x18);
            // b78 @0x100004d0
            _cse69 = ((-(t107)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t107 + _cse69) + ((t106 - _cse69) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t109 & 0xff) * 0x1010101));
            // b79 @0x100004e0
            _cse70 = -t107 & 0x3;
            if (0x20 <= (((t106 - _cse70) & 0xfffffffffffffffc) - (((t107 + _cse70) & 0x4) | 0x18))) {
              // b80 @0x100004f0
              // b82 @0x10000510
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t109 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
              // b83 @0x10000520
              _cse71 = (uint64_t)((uint32_t)(((t109 & 0xff) * 0x1010101))) & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse71 << 0x20) | _cse71;
              // b84 @0x10000530
              _cse72 = t107 + (-t107 & 0x3);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse72 + ((_cse72 & 0x4) | 0x18);
              goto L_0x10000540;
            }
            // b81 @0x10000500
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t0 = 0x17c8e0;
            _cse73 = -t107 & 0x3;
            t1 = ((t106 - _cse73) & 0xfffffffffffffffc) - (((t107 + _cse73) & 0x4) | 0x18);
            t2 = 0x20;
            t3 = 0x1b;
            t4 = 0xfffffffffffffff0;
            t5 = 0x17c008;
            t6 = 0x187594;
            goto L_0x10000230;
          }
          // b70 @0x10000450
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t0 = 0x1c;
          _cse75 = -t107 & 0x3;
          _cse74 = (t106 - _cse75) & 0xfffffffffffffffc;
          t1 = _cse74;
          t2 = 0x19;
          t3 = 0xfffffffffffffff4;
          _cse77 = t107 + _cse75;
          _cse76 = _cse77 + _cse74;
          t4 = _cse76;
          t5 = _cse76;
          t6 = 0x187594;
          goto L_0x10000230;
        }
        // b65 @0x10000400
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t0 = 0x17c8e0;
        _cse79 = -t107;
        _cse78 = _cse79 & 0x3;
        t1 = (t106 - _cse78) & 0xfffffffffffffffc;
        t2 = 0x9;
        t3 = 0x1010101;
        t4 = 0xfffffffffffffffc;
        t5 = _cse78;
        t6 = 0x187594;
        goto L_0x10000230;
      }
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = t106;
      t2 = 0x9;
      t3 = 0x19;
      t4 = t109;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x10000230;
    }
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
    t0 = 0x186208;
    t1 = t106;
    t2 = 0x7;
    t3 = t109;
    t4 = t109;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000230;
  }
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = t106;
  t2 = 0x3;
  t3 = 0x19;
  t4 = 0x1a;
  t5 = 0x1b;
  t6 = 0x187594;
  goto L_0x10000230;
L_0x100000a0:
  // b11 @0x100000a0
  // b13 @0x100000c0
  t54 = (*(uint32_t*)((uint32_t*)((t50 + t51))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d340;
  // b15 @0x100000e0
  _cse80 = __entry_x25 + 0xf0;
  t55 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xc8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t56;
  _cse82 = __entry_x25 + 0xd8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t50;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t57;
  _cse83 = __entry_x25 + 0xe8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t58;
  _cse85 = __entry_x25 + 0xf8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t55 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t55 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t55 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t55 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t55 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t55 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t55 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t55 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t55 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t55 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t67;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t55;
  t68 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x1a, 0x18, 0x249);
  _cse86 = t59 + 0x10;
  t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse86)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse86;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %383 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%381)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000230:
  // b36 @0x10000230
  _cse87 = __entry_x25 + 0xf0;
  t110 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xc8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse89 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t111;
  _cse90 = __entry_x25 + 0xd8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse90)));
  _cse91 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t112;
  _cse92 = __entry_x25 + 0xe8;
  t113 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t113;
  _cse94 = __entry_x25 + 0xf8;
  t114 = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t110 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t110 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t110 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t110 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t110 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t110 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t110 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((t110 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t110 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t110 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t110 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t110 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t122;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t110;
  t123 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse95 = t114 + 0x10;
  t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse95)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse95;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %751 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%749)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000540:
    // b85 @0x10000540
    t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse96 = (uint64_t)((uint32_t)(((t109 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t125 + t108)))) = (_cse96 << 0x20) | _cse96;
    // b86 @0x10000550
    _cse99 = (uint64_t)((uint32_t)(((t109 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse98 = _cse99 << 0x20;
    _cse97 = _cse98 | _cse99;
    (*(uint64_t*)((uint64_t*)((t125 + 0x8)))) = _cse97;
    (*(uint64_t*)((uint64_t*)((t125 + 0x10)))) = _cse97;
    (*(uint64_t*)((uint64_t*)((t125 + 0x18)))) = _cse97;
    // b87 @0x10000560
    _cse100 = __entry_x25 + 0xd0;
    t126 = (*(uint64_t*)((uint64_t*)(_cse100)));
    (*(uint64_t*)((uint64_t*)(_cse100))) = t126 - 0x20;
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125 + 0x20;
    // b89 @0x10000580
    if ((t126 - 0x20) <= 0x1f) {
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t125;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000230;
    } else {
      // b91 @0x100005a0
      continue;
    }
  }
}
