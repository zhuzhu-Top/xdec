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
  uint64_t t73, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145;
  uint64_t t146, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse60;
  uint64_t _cse61, _cse62, _cse64, _cse66, _cse65, _cse68, _cse69, _cse71, _cse72, _cse74, _cse76, _cse75;
  uint64_t _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse87, _cse86, _cse89, _cse88;
  uint64_t _cse91, _cse90, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101;
  uint64_t _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse111, _cse110, _cse109, _cse112;
  uint32_t t72, t74, _cse63, _cse67, _cse70, _cse73, _cse77;
  uint8_t _cse58, _cse59;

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
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint64_t*)((uint64_t*)((t20 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t22;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  // b3 @0x10000020
  t23 = (*(uint64_t*)((uint64_t*)((t20 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21 | t22;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c970;
  // b5 @0x10000040
  _cse9 = t21 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
  t24 = sub_16e220(__entry_x27, 0x0, _cse9, t21, _cse9, 0x221, t22, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203c970;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62062410;
  // b6 @0x10000050
  _cse10 = __entry_x25 + 0x70;
  t25 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t25 - 0xb0;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x18)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x28)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x38)))) = t29;
  _cse11 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x48)))) = t30;
  _cse13 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x58)))) = t31;
  _cse15 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x68)))) = t32;
  _cse17 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6203c970;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b7 @0x10000060
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse19 = t38 | t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t38 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62062440;
  // b8 @0x10000070
  _cse20 = t38 | t39;
  t40 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x19, _cse20, _cse20, 0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62062440;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62061ec0;
  // b9 @0x10000080
  _cse21 = __entry_x25 + 0x70;
  t41 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t41 - 0xb0;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x18)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x28)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x38)))) = t45;
  _cse22 = __entry_x25 + 0xc8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
  _cse24 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
  _cse26 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
  _cse28 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse29))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse28))) = 0x62062440;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b10 @0x10000090
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t54;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62061ee0;
  // b11 @0x100000a0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e6f4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t54, 0x179d00);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t55;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62061f00;
  // b12 @0x100000b0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t56 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62061f00;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
  // b13 @0x100000c0
  _cse30 = __entry_x25 + 0x70;
  t57 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t57 - 0xb0;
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
  _cse31 = __entry_x25 + 0xc8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x48)))) = t62;
  _cse33 = __entry_x25 + 0xd8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x58)))) = t63;
  _cse35 = __entry_x25 + 0xe8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x68)))) = t64;
  _cse37 = __entry_x25 + 0xf8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x78)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t68;
  (*(uint64_t*)((uint64_t*)(_cse38))) = t57;
  (*(uint64_t*)((uint64_t*)(_cse37))) = 0x62061f00;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t69 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1f0;
  // b14 @0x100000d0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t70 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t70;
  // b15 @0x100000e0
  t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t72 = (*(uint32_t*)((uint32_t*)((t70 + t71))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t72;
  // b16 @0x100000f0
  if (t72 != 0x0) {
    goto L_0x10000110;
  }
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d240;
  // b19 @0x10000120
  t73 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t72), 0x18, 0x187, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t73;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d270;
  // b23 @0x10000160
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t90 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d270;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
  // b24 @0x10000170
  _cse39 = __entry_x25 + 0x70;
  t91 = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t91 - 0x4b0;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t91))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t91 + 0x8)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t91 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t91 + 0x18)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t91 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t91 + 0x28)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t91 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t91 + 0x38)))) = t95;
  _cse40 = __entry_x25 + 0xc8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t91 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t91 + 0x48)))) = t96;
  _cse42 = __entry_x25 + 0xd8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t91 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t91 + 0x58)))) = t97;
  _cse44 = __entry_x25 + 0xe8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t91 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((t91 + 0x68)))) = t98;
  _cse46 = __entry_x25 + 0xf8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t91 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((t91 + 0x78)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t102;
  (*(uint64_t*)((uint64_t*)(_cse47))) = t91;
  (*(uint64_t*)((uint64_t*)(_cse46))) = 0x6205d270;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t103 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
  // b25 @0x10000180
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t104 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t104;
  // b26 @0x10000190
  t105 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t106 = (*(uint64_t*)((uint64_t*)((t104 + t105))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t106;
  // b27 @0x100001a0
  if (t106 != 0x0) {
    goto L_0x100001c0;
  }
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
  // b30 @0x100001d0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t107 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t107;
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t109 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
  if (t109 == 0x0) {
    // b36 @0x10000230
    _cse48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %756 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%754)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b37 @0x10000240
  t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t109)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t109;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %764 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%762)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001c0:
  // b29 @0x100001c0
  // b31 @0x100001e0
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t108 - 0x400;
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t105 | (t108 - 0x400);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t105;
  t110 = sub_16e220(__entry_x27, 0x0, t105, t105, t105, 0xa, 0x0, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
  // b38 @0x10000250
  _cse49 = __entry_x25 + 0x70;
  t113 = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t113 - 0x80;
  t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t113))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t113 + 0x8)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t113 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t113 + 0x18)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t113 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t113 + 0x28)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t113 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t113 + 0x38)))) = t117;
  _cse50 = __entry_x25 + 0xc8;
  t118 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t113 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((t113 + 0x48)))) = t118;
  _cse52 = __entry_x25 + 0xd8;
  t119 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t113 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t113 + 0x58)))) = t119;
  _cse54 = __entry_x25 + 0xe8;
  t120 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t113 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((t113 + 0x68)))) = t120;
  _cse56 = __entry_x25 + 0xf8;
  t121 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t113 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((t113 + 0x78)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t124;
  (*(uint64_t*)((uint64_t*)(_cse57))) = t113;
  (*(uint64_t*)((uint64_t*)(_cse56))) = 0x6205be50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t125 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b39 @0x10000260
  t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t126 == 0x0) {
    goto L_0x10000280;
  }
  // b40 @0x10000270
  // b42 @0x10000290
  t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t128 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t127 + t128)))) = (uint8_t)(t129);
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t126 + t127;
  // b45 @0x100002c0
  (*(uint8_t*)((uint8_t*)(((t126 + t127) - 0x1)))) = (uint8_t)(t129);
  // b46 @0x100002d0
  if (0x3 <= t126) {
    // b47 @0x100002e0
    // b49 @0x10000300
    _cse58 = (uint8_t)(t129);
    (*(uint8_t*)((uint8_t*)((t127 + 0x1)))) = _cse58;
    (*(uint8_t*)((uint8_t*)((t127 + 0x2)))) = _cse58;
    (*(uint8_t*)((uint8_t*)(((t126 + t127) - 0x2)))) = _cse58;
    // b50 @0x10000310
    (*(uint8_t*)((uint8_t*)(((t126 + t127) - 0x3)))) = (uint8_t)(t129);
    // b51 @0x10000320
    if (0x7 <= t126) {
      // b52 @0x10000330
      // b54 @0x10000350
      _cse59 = (uint8_t)(t129);
      (*(uint8_t*)((uint8_t*)((t127 + 0x3)))) = _cse59;
      (*(uint8_t*)((uint8_t*)(((t126 + t127) - 0x4)))) = _cse59;
      // b55 @0x10000360
      if (0x9 <= t126) {
        // b56 @0x10000370
        // b58 @0x10000390
        // b59 @0x100003a0
        // b60 @0x100003b0
        // b61 @0x100003c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t127 + (-t127 & 0x3);
        // b62 @0x100003d0
        // b63 @0x100003e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t126 - (-t127 & 0x3)) & 0xfffffffffffffffc;
        // b64 @0x100003f0
        // b65 @0x10000400
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
        // b66 @0x10000410
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t129 & 0xff) * 0x1010101;
        // b67 @0x10000420
        (*(uint32_t*)((uint32_t*)((t127 + (-t127 & 0x3))))) = (uint32_t)(((t129 & 0xff) * 0x1010101));
        // b68 @0x10000430
        _cse60 = -t127 & 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t127 + _cse60) + ((t126 - _cse60) & 0xfffffffffffffffc);
        // b69 @0x10000440
        _cse61 = ((-(t127)) & 0x3);
        (*(uint32_t*)((uint32_t*)((((t127 + _cse61) + ((t126 - _cse61) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t129 & 0xff) * 0x1010101));
        // b70 @0x10000450
        if (0x9 <= ((t126 - (-t127 & 0x3)) & 0xfffffffffffffffc)) {
          // b71 @0x10000460
          // b73 @0x10000480
          _cse62 = (t127 + ((-(t127)) & 0x3));
          _cse64 = (t129 & 0xff) * 0x1010101;
          _cse63 = (uint32_t)(_cse64);
          (*(uint32_t*)((uint32_t*)((_cse62 + 0x4)))) = _cse63;
          (*(uint32_t*)((uint32_t*)((_cse62 + 0x8)))) = _cse63;
          // b74 @0x10000490
          _cse66 = ((-(t127)) & 0x3);
          _cse65 = ((t127 + _cse66) + ((t126 - _cse66) & 0xfffffffffffffffc));
          _cse68 = (t129 & 0xff) * 0x1010101;
          _cse67 = (uint32_t)(_cse68);
          (*(uint32_t*)((uint32_t*)((_cse65 - 0xc)))) = _cse67;
          (*(uint32_t*)((uint32_t*)((_cse65 - 0x8)))) = _cse67;
          // b75 @0x100004a0
          if (0x19 <= ((t126 - (-t127 & 0x3)) & 0xfffffffffffffffc)) {
            // b76 @0x100004b0
            // b78 @0x100004d0
            _cse69 = (t127 + ((-(t127)) & 0x3));
            _cse71 = (t129 & 0xff) * 0x1010101;
            _cse70 = (uint32_t)(_cse71);
            (*(uint32_t*)((uint32_t*)((_cse69 + 0xc)))) = _cse70;
            (*(uint32_t*)((uint32_t*)((_cse69 + 0x10)))) = _cse70;
            // b79 @0x100004e0
            _cse72 = (t127 + ((-(t127)) & 0x3));
            _cse74 = (t129 & 0xff) * 0x1010101;
            _cse73 = (uint32_t)(_cse74);
            (*(uint32_t*)((uint32_t*)((_cse72 + 0x14)))) = _cse73;
            (*(uint32_t*)((uint32_t*)((_cse72 + 0x18)))) = _cse73;
            // b80 @0x100004f0
            _cse76 = ((-(t127)) & 0x3);
            _cse75 = ((t127 + _cse76) + ((t126 - _cse76) & 0xfffffffffffffffc));
            _cse78 = (t129 & 0xff) * 0x1010101;
            _cse77 = (uint32_t)(_cse78);
            (*(uint32_t*)((uint32_t*)((_cse75 - 0x1c)))) = _cse77;
            (*(uint32_t*)((uint32_t*)((_cse75 - 0x18)))) = _cse77;
            // b81 @0x10000500
            _cse79 = ((-(t127)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t127 + _cse79) + ((t126 - _cse79) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t129 & 0xff) * 0x1010101));
            // b82 @0x10000510
            // b83 @0x10000520
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t127 + (-t127 & 0x3)) & 0x4) | 0x18;
            // b84 @0x10000530
            _cse80 = -t127 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t126 - _cse80) & 0xfffffffffffffffc) - (((t127 + _cse80) & 0x4) | 0x18);
            // b85 @0x10000540
            _cse81 = ((-(t127)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t127 + _cse81) + ((t126 - _cse81) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t129 & 0xff) * 0x1010101));
            // b86 @0x10000550
            _cse82 = -t127 & 0x3;
            if (0x20 <= (((t126 - _cse82) & 0xfffffffffffffffc) - (((t127 + _cse82) & 0x4) | 0x18))) {
              // b87 @0x10000560
              // b89 @0x10000580
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t129 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
              // b90 @0x10000590
              _cse83 = (uint64_t)((uint32_t)(((t129 & 0xff) * 0x1010101))) & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse83 << 0x20) | _cse83;
              // b91 @0x100005a0
              _cse84 = t127 + (-t127 & 0x3);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse84 + ((_cse84 & 0x4) | 0x18);
              goto L_0x100005b0;
            }
            // b88 @0x10000570
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t0 = 0x17c8e0;
            _cse85 = -t127 & 0x3;
            t1 = ((t126 - _cse85) & 0xfffffffffffffffc) - (((t127 + _cse85) & 0x4) | 0x18);
            t2 = 0x20;
            t3 = 0x1b;
            t4 = 0xfffffffffffffff0;
            t5 = 0x17c008;
            t6 = 0x187594;
            goto L_0x100002a0;
          }
          // b77 @0x100004c0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t0 = 0x1c;
          _cse87 = -t127 & 0x3;
          _cse86 = (t126 - _cse87) & 0xfffffffffffffffc;
          t1 = _cse86;
          t2 = 0x19;
          t3 = 0xfffffffffffffff4;
          _cse89 = t127 + _cse87;
          _cse88 = _cse89 + _cse86;
          t4 = _cse88;
          t5 = _cse88;
          t6 = 0x187594;
          goto L_0x100002a0;
        }
        // b72 @0x10000470
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t0 = 0x17c8e0;
        _cse91 = -t127;
        _cse90 = _cse91 & 0x3;
        t1 = (t126 - _cse90) & 0xfffffffffffffffc;
        t2 = 0x9;
        t3 = 0x1010101;
        t4 = 0xfffffffffffffffc;
        t5 = _cse90;
        t6 = 0x187594;
        goto L_0x100002a0;
      }
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = t126;
      t2 = 0x9;
      t3 = 0x19;
      t4 = t129;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x100002a0;
    }
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
    t0 = 0x186208;
    t1 = t126;
    t2 = 0x7;
    t3 = t129;
    t4 = t129;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x100002a0;
  }
  // b48 @0x100002f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = t126;
  t2 = 0x3;
  t3 = 0x19;
  t4 = 0x1a;
  t5 = 0x1b;
  t6 = 0x187594;
  goto L_0x100002a0;
L_0x10000110:
  // b18 @0x10000110
  // b20 @0x10000130
  t74 = (*(uint32_t*)((uint32_t*)((t70 + t71))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d340;
  // b22 @0x10000150
  _cse92 = __entry_x25 + 0xf0;
  t75 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xc8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t76;
  _cse94 = __entry_x25 + 0xd8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t70;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t77;
  _cse95 = __entry_x25 + 0xe8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse95)));
  _cse96 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t78;
  _cse97 = __entry_x25 + 0xf8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t75 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t75 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t75 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t75 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t75 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t75 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t75 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((t75 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t75 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t75 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t87;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t75;
  t88 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x1a, 0x18, 0x249);
  _cse98 = t79 + 0x10;
  t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse98)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse98;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %577 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%575)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000280:
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x100002a0:
  // b43 @0x100002a0
  _cse99 = __entry_x25 + 0xf0;
  t130 = (*(uint64_t*)((uint64_t*)(_cse99)));
  _cse100 = __entry_x25 + 0xc8;
  t131 = (*(uint64_t*)((uint64_t*)(_cse100)));
  _cse101 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t131;
  _cse102 = __entry_x25 + 0xd8;
  t132 = (*(uint64_t*)((uint64_t*)(_cse102)));
  _cse103 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t132;
  _cse104 = __entry_x25 + 0xe8;
  t133 = (*(uint64_t*)((uint64_t*)(_cse104)));
  _cse105 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t133;
  _cse106 = __entry_x25 + 0xf8;
  t134 = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t130 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t130)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t130 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t130 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t130 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t130 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t130 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t130 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t130 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((t130 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t130 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = (*(uint64_t*)((uint64_t*)((t130 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((t130 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((t130 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t141;
  t142 = (*(uint64_t*)((uint64_t*)((t130 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((t130 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t142;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t130;
  t143 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse107 = t134 + 0x10;
  t144 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse107)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse107;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %945 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%943)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100005b0:
    // b92 @0x100005b0
    t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse108 = (uint64_t)((uint32_t)(((t129 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t145 + t128)))) = (_cse108 << 0x20) | _cse108;
    // b93 @0x100005c0
    _cse111 = (uint64_t)((uint32_t)(((t129 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse110 = _cse111 << 0x20;
    _cse109 = _cse110 | _cse111;
    (*(uint64_t*)((uint64_t*)((t145 + 0x8)))) = _cse109;
    (*(uint64_t*)((uint64_t*)((t145 + 0x10)))) = _cse109;
    (*(uint64_t*)((uint64_t*)((t145 + 0x18)))) = _cse109;
    // b94 @0x100005d0
    _cse112 = __entry_x25 + 0xd0;
    t146 = (*(uint64_t*)((uint64_t*)(_cse112)));
    (*(uint64_t*)((uint64_t*)(_cse112))) = t146 - 0x20;
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t145 + 0x20;
    // b96 @0x100005f0
    if ((t146 - 0x20) <= 0x1f) {
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t145;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x100002a0;
    } else {
      // b98 @0x10000610
      continue;
    }
  }
}
