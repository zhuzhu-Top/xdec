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
  uint64_t t120, t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131;
  uint64_t t132, t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143;
  uint64_t t144, t145, t146, t147, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67;
  uint64_t _cse68, _cse69, _cse70, _cse71, _cse72, _cse73;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0xc0;
  t1 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t0))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x8)))) = t1;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x18)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x28)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x38)))) = t4;
  _cse1 = __entry_x25 + 0xc8;
  t5 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x48)))) = t5;
  _cse3 = __entry_x25 + 0xd8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x58)))) = t6;
  _cse5 = __entry_x25 + 0xe8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x68)))) = t7;
  _cse7 = __entry_x25 + 0xf8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x78)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t0;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t13 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b2 @0x10000010
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint8_t*)((uint8_t*)((t14 + 0x10)))) = 0x1;
  // b3 @0x10000020
  (*(uint32_t*)((uint32_t*)((t14 + 0x18)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
  (*(uint32_t*)((uint32_t*)((t14 + 0x1c)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))));
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t13;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62002ff0;
  // b5 @0x10000040
  t15 = sub_16e220(__entry_x27, t13, 0x0, 0x20b, 0x18, 0x18, 0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62002ff0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202fa30;
  // b6 @0x10000050
  _cse9 = __entry_x25 + 0x70;
  t16 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t16 - 0xb0;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x8)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x18)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x28)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x38)))) = t20;
  _cse10 = __entry_x25 + 0xc8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x48)))) = t21;
  _cse12 = __entry_x25 + 0xd8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x58)))) = t22;
  _cse14 = __entry_x25 + 0xe8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x68)))) = t23;
  _cse16 = __entry_x25 + 0xf8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x78)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t27;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62002ff0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202fa40;
  // b7 @0x10000060
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e2dc(__entry_x26, __entry_x27, 0x46004, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t29;
  // b8 @0x10000070
  t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t31 = (*(uint64_t*)((uint64_t*)((t29 + t30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t31;
  // b9 @0x10000080
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t30 | t32;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202fa80;
  // b10 @0x10000090
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse18 = t30 | t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse18;
  t34 = sub_16e220(__entry_x27, 0x0, _cse18, t30, _cse18, t31, t32, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202fa80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eb4e0;
  // b11 @0x100000a0
  _cse19 = __entry_x25 + 0x70;
  t35 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t35 - 0xb0;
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
  _cse20 = __entry_x25 + 0xc8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x48)))) = t40;
  _cse22 = __entry_x25 + 0xd8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x58)))) = t41;
  _cse24 = __entry_x25 + 0xe8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x68)))) = t42;
  _cse26 = __entry_x25 + 0xf8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x78)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t46;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x6202fa80;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t47 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b12 @0x100000b0
  t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48 | t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t48 | t50;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t48 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eb510;
  // b13 @0x100000c0
  t51 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1a, t48 | t50, t48 | t49, 0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620eb510;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ea820;
  // b14 @0x100000d0
  _cse28 = __entry_x25 + 0x70;
  t52 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t52 - 0xc0;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x18)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x28)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x38)))) = t56;
  _cse29 = __entry_x25 + 0xc8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x48)))) = t57;
  _cse31 = __entry_x25 + 0xd8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x58)))) = t58;
  _cse33 = __entry_x25 + 0xe8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x68)))) = t59;
  _cse35 = __entry_x25 + 0xf8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x78)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t63;
  (*(uint64_t*)((uint64_t*)(_cse36))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse35))) = 0x620eb510;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t64 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b15 @0x100000e0
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t65 - 0x4)))) = (uint32_t)(t66);
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t65 - 0x4;
  // b17 @0x10000100
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t66 | t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t66 | t68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t66 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ea870;
  // b18 @0x10000110
  t69 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1a, t66 | t68, t66 | t67, 0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ea870;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620edad0;
  // b19 @0x10000120
  _cse37 = __entry_x25 + 0x70;
  t70 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t70 - 0xe0;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x18)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x28)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x38)))) = t74;
  _cse38 = __entry_x25 + 0xc8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t70 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t70 + 0x48)))) = t75;
  _cse40 = __entry_x25 + 0xd8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t70 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t70 + 0x58)))) = t76;
  _cse42 = __entry_x25 + 0xe8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t70 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t70 + 0x68)))) = t77;
  _cse44 = __entry_x25 + 0xf8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t70 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((t70 + 0x78)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t81;
  (*(uint64_t*)((uint64_t*)(_cse45))) = t70;
  (*(uint64_t*)((uint64_t*)(_cse44))) = 0x620ea870;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t82 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20);
  // b20 @0x10000130
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t83 == 0x0) {
    goto L_0x10000140;
  }
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620edb60;
  // b24 @0x10000170
  /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t84 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, /*undef*/0x0, 0x18d4a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620edb60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b4120;
  // b26 @0x10000190
  _cse46 = __entry_x25 + 0x70;
  t86 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t86 - 0x130;
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t86))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t86 + 0x8)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t86 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t86 + 0x18)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t86 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t86 + 0x28)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t86 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t86 + 0x38)))) = t90;
  _cse47 = __entry_x25 + 0xc8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t86 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((t86 + 0x48)))) = t91;
  _cse49 = __entry_x25 + 0xd8;
  t92 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t86 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((t86 + 0x58)))) = t92;
  _cse51 = __entry_x25 + 0xe8;
  t93 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t86 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((t86 + 0x68)))) = t93;
  _cse53 = __entry_x25 + 0xf8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t86 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((t86 + 0x78)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t97;
  (*(uint64_t*)((uint64_t*)(_cse54))) = t86;
  (*(uint64_t*)((uint64_t*)(_cse53))) = 0x620edb60;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t98 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffed0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b4130;
  // b29 @0x100001c0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t99 = sub_16e2dc(__entry_x26, __entry_x27, 0x49534, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99;
  // b32 @0x100001f0
  t114 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t115 = (*(uint64_t*)((uint64_t*)((t99 + t114))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t115;
  // b34 @0x10000210
  if (t115 == 0x0) {
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b4180;
    // b38 @0x10000250
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t130 = sub_16e2dc(__entry_x26, __entry_x27, 0x4953c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t130;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b41a0;
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b41a0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t145 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t145 == 0x0) {
      // b41 @0x10000280
      _cse55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t146 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1009 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1007)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b42 @0x10000290
    t147 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t145)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t145;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1017 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1015)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b4300;
  // b39 @0x10000260
  _cse56 = __entry_x25 + 0xf0;
  t131 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t115;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t99;
  _cse57 = __entry_x25 + 0xd8;
  t132 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t132;
  _cse59 = __entry_x25 + 0xe8;
  t133 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t133;
  _cse61 = __entry_x25 + 0xf8;
  t134 = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t131 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t131)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t131 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t131 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t131 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t131 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t131 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t131 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t131 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t131 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t131 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t131 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((t131 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t131 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t141;
  t142 = (*(uint64_t*)((uint64_t*)((t131 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t131 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t142;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t131;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t143 = sub_16e25c(__entry_x27, t114, 0x18, /*undef*/0x0, 0x1a, t115);
  _cse62 = t134 + 0x10;
  t144 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse62)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse62;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %993 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%991)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
  // b21 @0x10000140
  // b23 @0x10000160
  // b25 @0x10000180
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  if (t85 != 0x0) {
    // b27 @0x100001a0
    // b30 @0x100001d0
    // b33 @0x10000200
    t116 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint32_t*)((uint32_t*)((t85 + t116)))) = 0x64;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620edb50;
    // b35 @0x10000220
    _cse63 = __entry_x25 + 0xf0;
    t117 = (*(uint64_t*)((uint64_t*)(_cse63)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x64;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t83;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t85;
    _cse64 = __entry_x25 + 0xe8;
    t118 = (*(uint64_t*)((uint64_t*)(_cse64)));
    _cse65 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t118;
    _cse66 = __entry_x25 + 0xf8;
    t119 = (*(uint64_t*)((uint64_t*)(_cse66)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t119;
    t120 = (*(uint64_t*)((uint64_t*)((t117 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t117)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t120;
    t121 = (*(uint64_t*)((uint64_t*)((t117 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t121;
    t122 = (*(uint64_t*)((uint64_t*)((t117 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t122;
    t123 = (*(uint64_t*)((uint64_t*)((t117 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t123;
    t124 = (*(uint64_t*)((uint64_t*)((t117 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t124;
    t125 = (*(uint64_t*)((uint64_t*)((t117 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125;
    t126 = (*(uint64_t*)((uint64_t*)((t117 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t117 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse64))) = t126;
    t127 = (*(uint64_t*)((uint64_t*)((t117 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t117 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse66))) = t127;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t117;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t128 = sub_16e25c(__entry_x27, 0x64, 0x283, /*undef*/0x0, /*undef*/0x0, 0x64, t116, 0x0);
    _cse67 = t119 + 0x10;
    t129 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %900 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%898)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ee130;
  // b31 @0x100001e0
  _cse68 = __entry_x25 + 0xf0;
  t100 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xc8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t101;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t83;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t85;
  _cse70 = __entry_x25 + 0xe8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t102;
  _cse72 = __entry_x25 + 0xf8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t100 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t100 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t100 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t100 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t100 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t100 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t100 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t100 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t100 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t100 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t111;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t100;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t112 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x62, /*undef*/0x0, 0x1b, /*undef*/0x0, 0x18d4a0);
  _cse73 = t103 + 0x10;
  t113 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse73)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse73;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %791 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%789)), const:i64(0x3)), const:i64(0x63000000))");
}
