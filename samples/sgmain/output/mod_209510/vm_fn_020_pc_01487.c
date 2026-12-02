#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;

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
  uint64_t t132, t133, t134, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse38, _cse37, _cse36, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;
  uint64_t _cse45, _cse46, _cse47, _cse48, _cse49, _cse52, _cse53, _cse54, _cse56, _cse58, _cse57, _cse60;
  uint64_t _cse61, _cse63, _cse64, _cse66, _cse68, _cse67, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75;
  uint64_t _cse76, _cse77, _cse79, _cse78, _cse81, _cse80, _cse83, _cse82, _cse84, _cse85, _cse86, _cse87;
  uint64_t _cse88, _cse89, _cse90, _cse91, _cse93, _cse92, _cse97, _cse96, _cse95, _cse99, _cse98, _cse100;
  uint64_t _cse102, _cse101, _cse103, _cse105, _cse104, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112;
  uint64_t _cse113, _cse114, _cse115, _cse118, _cse117, _cse116, _cse119;
  uint8_t _cse50, _cse51;
  uint32_t _cse55, _cse59, _cse62, _cse65, _cse69, _cse94;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xb0;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x8)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x18)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x28)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x38)))) = t16;
  _cse1 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x48)))) = t17;
  _cse3 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x58)))) = t18;
  _cse5 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x68)))) = t19;
  _cse7 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005d00;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a50, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17698c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26 | t27;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005d30;
  // b2 @0x10000010
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t26 | t27, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005d30;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003540;
  // b3 @0x10000020
  _cse9 = __entry_x25 + 0x70;
  t29 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t29 - 0x100;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x18)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x28)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x38)))) = t33;
  _cse10 = __entry_x25 + 0xc8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x48)))) = t34;
  _cse12 = __entry_x25 + 0xd8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x58)))) = t35;
  _cse14 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x68)))) = t36;
  _cse16 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62005d30;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff00);
  // b4 @0x10000030
  t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t42 | t43;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42 | (t42 | t43);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003590;
  // b6 @0x10000050
  t44 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0x9, 0x0, t42, t42 | t43);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62003590;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004000;
  // b7 @0x10000060
  _cse18 = __entry_x25 + 0x70;
  t45 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t45 - 0xf0;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x18)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x28)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x38)))) = t49;
  _cse19 = __entry_x25 + 0xc8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x48)))) = t50;
  _cse21 = __entry_x25 + 0xd8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x58)))) = t51;
  _cse23 = __entry_x25 + 0xe8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x68)))) = t52;
  _cse25 = __entry_x25 + 0xf8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x78)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t56;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t45;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62003590;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff10);
  // b8 @0x10000070
  t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t58 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x40;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004060;
  // b11 @0x100000a0
  t59 = sub_16e220(__entry_x27, 0x0, 0x18, 0x9, t58, 0xa, 0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004060;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019be0;
  // b12 @0x100000b0
  _cse27 = __entry_x25 + 0x70;
  t60 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t60 - 0xb0;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x8)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x18)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x28)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x38)))) = t64;
  _cse28 = __entry_x25 + 0xc8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x48)))) = t65;
  _cse30 = __entry_x25 + 0xd8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x58)))) = t66;
  _cse32 = __entry_x25 + 0xe8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x68)))) = t67;
  _cse34 = __entry_x25 + 0xf8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x78)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t71;
  (*(uint64_t*)((uint64_t*)(_cse35))) = t60;
  (*(uint64_t*)((uint64_t*)(_cse34))) = 0x62004060;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t72 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b13 @0x100000c0
  t73 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t73 | t74;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    goto L_0x100000e0;
  }
  // b14 @0x100000d0
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t74 & 0x3;
  // b18 @0x10000110
  if ((t74 & 0x3) == 0x0) {
    // b22 @0x10000150
    t0 = 0xd;
    t1 = t73 | t74;
    t2 = 0x3;
    t3 = 0x0;
    goto L_0x10000100;
  }
  // b21 @0x10000140
  // b25 @0x10000180
  goto L_0x100001a0;
L_0x100000e0:
  // b15 @0x100000e0
  t0 = 0x11;
  t1 = t73 | t74;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x0;
L_0x10000100:
  // b17 @0x10000100
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t75 != 0x0) {
    // b19 @0x10000120
    // b23 @0x10000160
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b26 @0x10000190
    // b28 @0x100001b0
    _cse38 = t76 & 0xff;
    _cse37 = ((uint64_t)(((uint32_t)(_cse38) << 0x8)) & 0xffffffff) | _cse38;
    _cse36 = (uint64_t)(((uint32_t)(_cse37) << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse36;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse36 | _cse37;
    // b30 @0x100001d0
    if (0x10 <= t75) {
      // b32 @0x100001f0
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t73 | t75;
      goto L_0x10000250;
    }
    // b33 @0x10000200
    t0 = 0x1b;
    _cse39 = t76 & 0xff;
    t1 = ((uint64_t)(((uint32_t)(_cse39) << 0x8)) & 0xffffffff) | _cse39;
    t2 = 0x290;
L_0x10000230:
    // b36 @0x10000230
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (0x4 > t94) {
      // b40 @0x10000270
      t3 = 0x181aa8;
L_0x100002c0:
      // b45 @0x100002c0
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t96 != 0x0) {
        // b49 @0x10000300
        // b54 @0x10000350
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t73 | t76;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019ef0;
        // b59 @0x100003a0
        _cse40 = t73 | t96;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse40;
        t100 = sub_16e220(__entry_x27, 0x0, _cse40, t73, _cse40, 0x1a, t76, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62019ef0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab70;
        // b62 @0x100003d0
        _cse41 = __entry_x25 + 0x70;
        t101 = (*(uint64_t*)((uint64_t*)(_cse41)));
        (*(uint64_t*)((uint64_t*)(_cse41))) = t101 - 0x80;
        t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t101))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t101 + 0x8)))) = t102;
        t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t101 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t101 + 0x18)))) = t103;
        t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t101 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t101 + 0x28)))) = t104;
        t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t101 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t101 + 0x38)))) = t105;
        _cse42 = __entry_x25 + 0xc8;
        t106 = (*(uint64_t*)((uint64_t*)(_cse42)));
        _cse43 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t101 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
        (*(uint64_t*)((uint64_t*)((t101 + 0x48)))) = t106;
        _cse44 = __entry_x25 + 0xd8;
        t107 = (*(uint64_t*)((uint64_t*)(_cse44)));
        _cse45 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t101 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
        (*(uint64_t*)((uint64_t*)((t101 + 0x58)))) = t107;
        _cse46 = __entry_x25 + 0xe8;
        t108 = (*(uint64_t*)((uint64_t*)(_cse46)));
        _cse47 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t101 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
        (*(uint64_t*)((uint64_t*)((t101 + 0x68)))) = t108;
        _cse48 = __entry_x25 + 0xf8;
        t109 = (*(uint64_t*)((uint64_t*)(_cse48)));
        _cse49 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t101 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
        (*(uint64_t*)((uint64_t*)((t101 + 0x78)))) = t109;
        t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse42))) = t110;
        t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse44))) = t111;
        t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse46))) = t112;
        (*(uint64_t*)((uint64_t*)(_cse49))) = t101;
        (*(uint64_t*)((uint64_t*)(_cse48))) = 0x62019ef0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t113 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b67 @0x10000420
        t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (t114 != 0x0) {
          // b70 @0x10000450
          // b72 @0x10000470
          t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          t116 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint8_t*)((uint8_t*)((t115 + t116)))) = (uint8_t)(t117);
          // b74 @0x10000490
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t114 + t115;
          // b75 @0x100004a0
          (*(uint8_t*)((uint8_t*)(((t114 + t115) - 0x1)))) = (uint8_t)(t117);
          // b76 @0x100004b0
          if (0x3 <= t114) {
            // b77 @0x100004c0
            // b79 @0x100004e0
            _cse50 = (uint8_t)(t117);
            (*(uint8_t*)((uint8_t*)((t115 + 0x1)))) = _cse50;
            (*(uint8_t*)((uint8_t*)((t115 + 0x2)))) = _cse50;
            (*(uint8_t*)((uint8_t*)(((t114 + t115) - 0x2)))) = _cse50;
            // b80 @0x100004f0
            (*(uint8_t*)((uint8_t*)(((t114 + t115) - 0x3)))) = (uint8_t)(t117);
            // b81 @0x10000500
            if (0x7 <= t114) {
              // b82 @0x10000510
              // b84 @0x10000530
              _cse51 = (uint8_t)(t117);
              (*(uint8_t*)((uint8_t*)((t115 + 0x3)))) = _cse51;
              (*(uint8_t*)((uint8_t*)(((t114 + t115) - 0x4)))) = _cse51;
              // b85 @0x10000540
              if (0x9 <= t114) {
                // b86 @0x10000550
                // b88 @0x10000570
                // b89 @0x10000580
                // b90 @0x10000590
                // b91 @0x100005a0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t115 + (-t115 & 0x3);
                // b92 @0x100005b0
                // b93 @0x100005c0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t114 - (-t115 & 0x3)) & 0xfffffffffffffffc;
                // b94 @0x100005d0
                // b95 @0x100005e0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
                // b96 @0x100005f0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t117 & 0xff) * 0x1010101;
                // b97 @0x10000600
                (*(uint32_t*)((uint32_t*)((t115 + (-t115 & 0x3))))) = (uint32_t)(((t117 & 0xff) * 0x1010101));
                // b98 @0x10000610
                _cse52 = -t115 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t115 + _cse52) + ((t114 - _cse52) & 0xfffffffffffffffc);
                // b99 @0x10000620
                _cse53 = ((-(t115)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t115 + _cse53) + ((t114 - _cse53) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t117 & 0xff) * 0x1010101));
                // b100 @0x10000630
                if (0x9 <= ((t114 - (-t115 & 0x3)) & 0xfffffffffffffffc)) {
                  // b101 @0x10000640
                  // b103 @0x10000660
                  _cse54 = (t115 + ((-(t115)) & 0x3));
                  _cse56 = (t117 & 0xff) * 0x1010101;
                  _cse55 = (uint32_t)(_cse56);
                  (*(uint32_t*)((uint32_t*)((_cse54 + 0x4)))) = _cse55;
                  (*(uint32_t*)((uint32_t*)((_cse54 + 0x8)))) = _cse55;
                  // b104 @0x10000670
                  _cse58 = ((-(t115)) & 0x3);
                  _cse57 = ((t115 + _cse58) + ((t114 - _cse58) & 0xfffffffffffffffc));
                  _cse60 = (t117 & 0xff) * 0x1010101;
                  _cse59 = (uint32_t)(_cse60);
                  (*(uint32_t*)((uint32_t*)((_cse57 - 0xc)))) = _cse59;
                  (*(uint32_t*)((uint32_t*)((_cse57 - 0x8)))) = _cse59;
                  // b105 @0x10000680
                  if (0x19 <= ((t114 - (-t115 & 0x3)) & 0xfffffffffffffffc)) {
                    // b106 @0x10000690
                    // b108 @0x100006b0
                    _cse61 = (t115 + ((-(t115)) & 0x3));
                    _cse63 = (t117 & 0xff) * 0x1010101;
                    _cse62 = (uint32_t)(_cse63);
                    (*(uint32_t*)((uint32_t*)((_cse61 + 0xc)))) = _cse62;
                    (*(uint32_t*)((uint32_t*)((_cse61 + 0x10)))) = _cse62;
                    // b109 @0x100006c0
                    _cse64 = (t115 + ((-(t115)) & 0x3));
                    _cse66 = (t117 & 0xff) * 0x1010101;
                    _cse65 = (uint32_t)(_cse66);
                    (*(uint32_t*)((uint32_t*)((_cse64 + 0x14)))) = _cse65;
                    (*(uint32_t*)((uint32_t*)((_cse64 + 0x18)))) = _cse65;
                    // b110 @0x100006d0
                    _cse68 = ((-(t115)) & 0x3);
                    _cse67 = ((t115 + _cse68) + ((t114 - _cse68) & 0xfffffffffffffffc));
                    _cse70 = (t117 & 0xff) * 0x1010101;
                    _cse69 = (uint32_t)(_cse70);
                    (*(uint32_t*)((uint32_t*)((_cse67 - 0x1c)))) = _cse69;
                    (*(uint32_t*)((uint32_t*)((_cse67 - 0x18)))) = _cse69;
                    // b111 @0x100006e0
                    _cse71 = ((-(t115)) & 0x3);
                    (*(uint32_t*)((uint32_t*)((((t115 + _cse71) + ((t114 - _cse71) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t117 & 0xff) * 0x1010101));
                    // b112 @0x100006f0
                    // b113 @0x10000700
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t115 + (-t115 & 0x3)) & 0x4) | 0x18;
                    // b114 @0x10000710
                    _cse72 = -t115 & 0x3;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t114 - _cse72) & 0xfffffffffffffffc) - (((t115 + _cse72) & 0x4) | 0x18);
                    // b115 @0x10000720
                    _cse73 = ((-(t115)) & 0x3);
                    (*(uint32_t*)((uint32_t*)((((t115 + _cse73) + ((t114 - _cse73) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t117 & 0xff) * 0x1010101));
                    // b116 @0x10000730
                    _cse74 = -t115 & 0x3;
                    if (0x20 <= (((t114 - _cse74) & 0xfffffffffffffffc) - (((t115 + _cse74) & 0x4) | 0x18))) {
                      // b117 @0x10000740
                      // b119 @0x10000760
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t117 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                      // b120 @0x10000770
                      _cse75 = (uint64_t)((uint32_t)(((t117 & 0xff) * 0x1010101))) & 0xffffffff;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse75 << 0x20) | _cse75;
                      // b121 @0x10000780
                      _cse76 = t115 + (-t115 & 0x3);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse76 + ((_cse76 & 0x4) | 0x18);
                      goto L_0x10000790;
                    }
                    // b118 @0x10000750
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                    t5 = 0x17c8e0;
                    _cse77 = -t115 & 0x3;
                    t6 = ((t114 - _cse77) & 0xfffffffffffffffc) - (((t115 + _cse77) & 0x4) | 0x18);
                    t7 = 0x20;
                    t8 = 0x1b;
                    t9 = 0xfffffffffffffff0;
                    t10 = 0x17c008;
                    t11 = 0x187594;
                    goto L_0x10000480;
                  }
                  // b107 @0x100006a0
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                  t5 = 0x1c;
                  _cse79 = -t115 & 0x3;
                  _cse78 = (t114 - _cse79) & 0xfffffffffffffffc;
                  t6 = _cse78;
                  t7 = 0x19;
                  t8 = 0xfffffffffffffff4;
                  _cse81 = t115 + _cse79;
                  _cse80 = _cse81 + _cse78;
                  t9 = _cse80;
                  t10 = _cse80;
                  t11 = 0x187594;
                  goto L_0x10000480;
                }
                // b102 @0x10000650
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                t5 = 0x17c8e0;
                _cse83 = -t115;
                _cse82 = _cse83 & 0x3;
                t6 = (t114 - _cse82) & 0xfffffffffffffffc;
                t7 = 0x9;
                t8 = 0x1010101;
                t9 = 0xfffffffffffffffc;
                t10 = _cse82;
                t11 = 0x187594;
                goto L_0x10000480;
              }
              // b87 @0x10000560
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
              t5 = 0x18;
              t6 = t114;
              t7 = 0x9;
              t8 = 0x19;
              t9 = t117;
              t10 = 0x1b;
              t11 = 0x187594;
              goto L_0x10000480;
            }
            // b83 @0x10000520
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
            t5 = 0x186208;
            t6 = t114;
            t7 = 0x7;
            t8 = t117;
            t9 = t117;
            t10 = 0x1b;
            t11 = 0x187594;
            goto L_0x10000480;
          }
          // b78 @0x100004d0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
          t5 = 0x0; /* t5: never set up on this edge */
          t6 = t114;
          t7 = 0x3;
          t8 = 0x19;
          t9 = 0x1a;
          t10 = 0x1b;
          t11 = 0x187594;
          goto L_0x10000480;
        }
        goto L_0x10000460;
      }
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019f10;
      t4 = 0x5;
      goto L_0x10000170;
    }
    // b39 @0x10000260
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t73 | t94;
    goto L_0x100002f0;
  }
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019f10;
  t4 = 0x21;
L_0x10000170:
  // b24 @0x10000170
  _cse84 = __entry_x25 + 0xf0;
  t77 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse85 = __entry_x25 + 0xc8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t78;
  _cse86 = __entry_x25 + 0xd8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse86)));
  _cse87 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t79;
  _cse88 = __entry_x25 + 0xe8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse89 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t80;
  _cse90 = __entry_x25 + 0xf8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse90)));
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
  (*(uint64_t*)((uint64_t*)(_cse85))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t77 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t77 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t77 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t77 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t77 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t77 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t89;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t77;
  t90 = sub_16e25c(__entry_x27, t0, 0x0, t4, t1, 0x1a, t2, t3);
  _cse91 = t81 + 0x10;
  t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse91)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse91;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %572 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%570)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001a0:
    // b27 @0x100001a0
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t73 | t92;
    // b29 @0x100001c0
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint8_t*)((uint8_t*)((t93 + t73)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t93 + 0x1;
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t92 - 0x1;
    // b37 @0x10000240
    if ((t73 | t92) != 0x1) {
      // b41 @0x10000280
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t93 + 0x1) & 0x3;
      // b51 @0x10000320
      if (((t93 + 0x1) & 0x3) == 0x0) {
        // b55 @0x10000360
        t0 = 0x0; /* t0: never set up on this edge */
        t1 = 0x8;
        t2 = 0x3;
        t3 = 0x2a0;
        goto L_0x10000100;
      } else {
        // b56 @0x10000370
        continue;
      }
    } else {
      // b42 @0x10000290
      t0 = 0x0; /* t0: never set up on this edge */
      t1 = 0xffffffffffffffff;
      t2 = 0x1a;
      t3 = 0x292;
      goto L_0x10000100;
    }
  }
  while (true) {
L_0x10000250:
    // b38 @0x10000250
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    _cse93 = t76 & 0xff;
    _cse92 = ((uint64_t)(((uint32_t)(_cse93) << 0x8)) & 0xffffffff) | _cse93;
    (*(uint32_t*)((uint32_t*)((t95 + t73)))) = (uint32_t)((((uint64_t)(((uint32_t)(_cse92) << 0x10)) & 0xffffffff) | _cse92));
    // b43 @0x100002a0
    _cse97 = t76 & 0xff;
    _cse96 = ((uint64_t)(((uint32_t)(_cse97) << 0x8)) & 0xffffffff) | _cse97;
    _cse95 = ((uint64_t)(((uint32_t)(_cse96) << 0x10)) & 0xffffffff) | _cse96;
    _cse94 = (uint32_t)(_cse95);
    (*(uint32_t*)((uint32_t*)((t95 + 0x4)))) = _cse94;
    (*(uint32_t*)((uint32_t*)((t95 + 0x8)))) = _cse94;
    // b47 @0x100002e0
    _cse99 = t76 & 0xff;
    _cse98 = ((uint64_t)(((uint32_t)(_cse99) << 0x8)) & 0xffffffff) | _cse99;
    (*(uint32_t*)((uint32_t*)((t95 + 0xc)))) = (uint32_t)((((uint64_t)(((uint32_t)(_cse98) << 0x10)) & 0xffffffff) | _cse98));
    // b52 @0x10000330
    _cse100 = __entry_x25 + 0xe0;
    t98 = (*(uint64_t*)((uint64_t*)(_cse100)));
    (*(uint64_t*)((uint64_t*)(_cse100))) = t98 - 0x10;
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t95 + 0x10;
    // b60 @0x100003b0
    if ((t98 - 0x10) <= 0xf) {
      // b63 @0x100003e0
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t75 & 0xf;
      t0 = 0x17d424;
      t1 = 0x1a;
      t2 = 0xf;
      goto L_0x10000230;
    } else {
      // b64 @0x100003f0
      continue;
    }
  }
  while (true) {
L_0x100002f0:
    // b48 @0x100002f0
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    _cse102 = t76 & 0xff;
    _cse101 = ((uint64_t)(((uint32_t)(_cse102) << 0x8)) & 0xffffffff) | _cse102;
    (*(uint32_t*)((uint32_t*)((t97 + t73)))) = (uint32_t)((((uint64_t)(((uint32_t)(_cse101) << 0x10)) & 0xffffffff) | _cse101));
    // b53 @0x10000340
    _cse103 = __entry_x25 + 0xe0;
    t99 = (*(uint64_t*)((uint64_t*)(_cse103)));
    (*(uint64_t*)((uint64_t*)(_cse103))) = t99 - 0x4;
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t97 + 0x4;
    // b61 @0x100003c0
    if ((t99 - 0x4) <= 0x3) {
      // b65 @0x10000400
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t94 & 0x3;
      _cse105 = t76 & 0xff;
      _cse104 = ((uint64_t)(((uint32_t)(_cse105) << 0x8)) & 0xffffffff) | _cse105;
      t0 = ((uint64_t)(((uint32_t)(_cse104) << 0x10)) & 0xffffffff) | _cse104;
      t1 = 0x1a;
      t2 = 0x3;
      t3 = 0x292;
      goto L_0x100002c0;
    } else {
      // b66 @0x10000410
      continue;
    }
  }
L_0x10000460:
  // b71 @0x10000460
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x0;
  t7 = 0x3f;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x1a;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x181aa8;
L_0x10000480:
  // b73 @0x10000480
  _cse106 = __entry_x25 + 0xf0;
  t118 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse107 = __entry_x25 + 0xc8;
  t119 = (*(uint64_t*)((uint64_t*)(_cse107)));
  _cse108 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t119;
  _cse109 = __entry_x25 + 0xd8;
  t120 = (*(uint64_t*)((uint64_t*)(_cse109)));
  _cse110 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t120;
  _cse111 = __entry_x25 + 0xe8;
  t121 = (*(uint64_t*)((uint64_t*)(_cse111)));
  _cse112 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t121;
  _cse113 = __entry_x25 + 0xf8;
  t122 = (*(uint64_t*)((uint64_t*)(_cse113)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t118 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t118)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t118 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t118 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t118 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t118 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((t118 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t118 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((t118 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t118 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)((t118 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t118 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((t118 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = t130;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t118;
  t131 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  _cse114 = t122 + 0x10;
  t132 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse114)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse114;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1009 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1007)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000790:
    // b122 @0x10000790
    t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse115 = (uint64_t)((uint32_t)(((t117 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t133 + t116)))) = (_cse115 << 0x20) | _cse115;
    // b123 @0x100007a0
    _cse118 = (uint64_t)((uint32_t)(((t117 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse117 = _cse118 << 0x20;
    _cse116 = _cse117 | _cse118;
    (*(uint64_t*)((uint64_t*)((t133 + 0x8)))) = _cse116;
    (*(uint64_t*)((uint64_t*)((t133 + 0x10)))) = _cse116;
    (*(uint64_t*)((uint64_t*)((t133 + 0x18)))) = _cse116;
    // b124 @0x100007b0
    _cse119 = __entry_x25 + 0xd0;
    t134 = (*(uint64_t*)((uint64_t*)(_cse119)));
    (*(uint64_t*)((uint64_t*)(_cse119))) = t134 - 0x20;
    // b125 @0x100007c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t133 + 0x20;
    // b126 @0x100007d0
    if ((t134 - 0x20) <= 0x1f) {
      // b127 @0x100007e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
      t5 = 0x18;
      t6 = 0x1b;
      t7 = t133;
      t8 = 0x20;
      t9 = 0x1f;
      t10 = 0x1b;
      t11 = 0x296;
      goto L_0x10000480;
    } else {
      // b128 @0x100007f0
      continue;
    }
  }
}
