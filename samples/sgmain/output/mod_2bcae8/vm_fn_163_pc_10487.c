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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t41, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t95, t97, t98, t99, t100;
  uint64_t t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t112;
  uint64_t t113, t114, t115, t116, t118, t119, t120, t121, t122, t123, t124, t125;
  uint64_t t126, t127, t128, t129, t130, t131, t132, t133, t134, t135, t137, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48;
  uint64_t _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse59, _cse58, _cse60;
  uint64_t _cse61, _cse62, _cse63;
  uint32_t t19;
  uint8_t t40, t42, t94, t96, t117, t136, t138;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t3 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t3 - 0xf0;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t3))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x8)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x18)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x28)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x38)))) = t7;
  _cse1 = __entry_x25 + 0xc8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x48)))) = t8;
  _cse3 = __entry_x25 + 0xd8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x58)))) = t9;
  _cse5 = __entry_x25 + 0xe8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x68)))) = t10;
  _cse7 = __entry_x25 + 0xf8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x78)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t3;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff10);
  // b1 @0x10000000
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t17 = (*(uint64_t*)((uint64_t*)((t16 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t17;
  // b2 @0x10000010
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t19 = (*(uint32_t*)((uint32_t*)((t16 + t18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t19;
  // b3 @0x10000020
  if (t17 != 0x0) {
    goto L_0x10000030;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t19) & 0xffffffff;
  // b9 @0x10000080
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t24 - 0x10)))) = (uint64_t)(t19) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((t24 - 0x8)))) = t17;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24 - 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620290a0;
  // b13 @0x100000c0
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse9 = t18 | t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
  t44 = sub_16e220(__entry_x27, 0x0, _cse9, t18, _cse9, 0x17ca50, t24, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620290a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c6f0;
  // b15 @0x100000e0
  _cse10 = __entry_x25 + 0x70;
  t45 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t45 - 0xb0;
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
  _cse11 = __entry_x25 + 0xc8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x48)))) = t50;
  _cse13 = __entry_x25 + 0xd8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x58)))) = t51;
  _cse15 = __entry_x25 + 0xe8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x68)))) = t52;
  _cse17 = __entry_x25 + 0xf8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x78)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t56;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t45;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620290a0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b18 @0x10000110
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint32_t*)((uint32_t*)((t58 + t59))));
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x8))));
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t59 | t61;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c730;
  // b24 @0x10000170
  t63 = sub_16e220(__entry_x27, 0xd0, 0x8, 0x18, 0x0, 0x18, t59, t61);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c730;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034a80;
  // b28 @0x100001b0
  _cse19 = __entry_x25 + 0x70;
  t78 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t78 - 0xc0;
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t78))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x8)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x18)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x28)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x38)))) = t82;
  _cse20 = __entry_x25 + 0xc8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t78 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t78 + 0x48)))) = t83;
  _cse22 = __entry_x25 + 0xd8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t78 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t78 + 0x58)))) = t84;
  _cse24 = __entry_x25 + 0xe8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t78 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t78 + 0x68)))) = t85;
  _cse26 = __entry_x25 + 0xf8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t78 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t78 + 0x78)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t89;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t78;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x6201c730;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t90 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b30 @0x100001d0
  t91 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t91 | t92;
  // b32 @0x100001f0
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = (uint32_t)(t91);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034ab0;
  // b34 @0x10000210
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t97 = sub_16e2dc(__entry_x26, __entry_x27, 0x1045d, /*undef*/0x0, /*undef*/0x0, 0xfffffffffffffffc, t92, 0x179d00);
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  // b39 @0x10000260
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t97;
  }
  // b41 @0x10000280
  // b44 @0x100002b0
  t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  // b46 @0x100002d0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98 - 0x4;
  }
  // b48 @0x100002f0
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x63;
  // b53 @0x10000340
  t99 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t99)))) = 0x63;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034b50;
  // b54 @0x10000350
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  _cse28 = t99 | t100;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
  t101 = sub_16e220(__entry_x27, 0x0, _cse28, t99, _cse28, 0x63, t99, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62034b50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c210;
  // b55 @0x10000360
  _cse29 = __entry_x25 + 0x70;
  t102 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t102 - 0x80;
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t102))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t102 + 0x8)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t102 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t102 + 0x18)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t102 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t102 + 0x28)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t102 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t102 + 0x38)))) = t106;
  _cse30 = __entry_x25 + 0xc8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t102 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t102 + 0x48)))) = t107;
  _cse32 = __entry_x25 + 0xd8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t102 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t102 + 0x58)))) = t108;
  _cse34 = __entry_x25 + 0xe8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t102 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t102 + 0x68)))) = t109;
  _cse36 = __entry_x25 + 0xf8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t102 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t102 + 0x78)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t113;
  (*(uint64_t*)((uint64_t*)(_cse37))) = t102;
  (*(uint64_t*)((uint64_t*)(_cse36))) = 0x62034b50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t114 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b56 @0x10000370
  t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b57 @0x10000380
  t116 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116 | t115;
  if ((t115 & 0x7) == 0x0) {
    // b59 @0x100003a0
L_0x100003c0:
    // b61 @0x100003c0
    _cse38 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)(_cse38))) - 0x8;
    goto L_0x100003e0;
  }
  // b58 @0x10000390
  // b60 @0x100003b0
  t117 = (*(uint8_t*)((uint8_t*)((t115 + t116))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t117;
  // b62 @0x100003d0
  // b64 @0x100003f0
  if (t117 == 0x0) {
    goto L_0x10000420;
  }
  // b66 @0x10000410
  // b69 @0x10000440
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t115 + 0x1;
  // b72 @0x10000470
  goto L_0x100004a0;
L_0x10000420:
  // b67 @0x10000420
  t0 = 0x285;
  t1 = 0x0;
  t2 = 0x17b1b0;
L_0x10000450:
  // b70 @0x10000450
  t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c520;
  // b73 @0x10000480
  _cse39 = __entry_x25 + 0xf0;
  t121 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = t120 - t115;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t120;
  _cse41 = __entry_x25 + 0xd8;
  t122 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t122;
  _cse43 = __entry_x25 + 0xe8;
  t123 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t123;
  _cse45 = __entry_x25 + 0xf8;
  t124 = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t121 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t121)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t121 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t121 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t121 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t121 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t121 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t121 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t121 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t121 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t121 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t121 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t132;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t121;
  t133 = sub_16e25c(__entry_x27, t0, 0x19, 0x18, t1, t2, 0x187594, _cse40);
  _cse46 = t124 + 0x10;
  t134 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1017 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1015)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100004a0:
    // b75 @0x100004a0
    t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b77 @0x100004c0
    if ((t135 & 0x7) == 0x0) {
      // b79 @0x100004e0
      goto L_0x100003c0;
    } else {
      // b80 @0x100004f0
      // b82 @0x10000510
      t136 = (*(uint8_t*)((uint8_t*)((t135 + t116))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t136;
      // b84 @0x10000530
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t135 + 0x1;
      // b86 @0x10000550
      if (t136 != 0x0) {
        // b88 @0x10000570
        continue;
      } else {
        // b89 @0x10000580
        // b92 @0x100005b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t135;
        t0 = 0x0;
        t1 = 0xffffffffffffffff;
        t2 = t135;
        goto L_0x10000450;
      }
    }
  }
  while (true) {
L_0x100003e0:
    // b63 @0x100003e0
    t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t119 = (*(uint64_t*)((uint64_t*)((t118 + 0x8))));
    // b65 @0x10000400
    // b68 @0x10000430
    // b71 @0x10000460
    // b74 @0x10000490
    // b76 @0x100004b0
    // b78 @0x100004d0
    // b81 @0x10000500
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t119 & (t119 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t118 + 0x8;
    // b87 @0x10000560
    if (((~t119 & (t119 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b90 @0x10000590
      // b93 @0x100005c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t119 & 0xff;
      // b94 @0x100005d0
      if ((uint32_t)((t119 & 0xff)) != 0x0) {
        // b95 @0x100005e0
        // b97 @0x10000600
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t116 | (t118 + 0x8);
        goto L_0x10000620;
      } else {
        // b96 @0x100005f0
        t0 = 0xe;
        t1 = 0x0;
        t2 = 0x18ac04;
        goto L_0x10000450;
      }
    } else {
      // b91 @0x100005a0
      continue;
    }
  }
  while (true) {
L_0x10000620:
    // b99 @0x10000620
    t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t138 = (*(uint8_t*)((uint8_t*)((t137 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t138;
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137 + 0x1;
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t116 | (t137 + 0x1);
    if (t138 == 0x0) {
      // b102 @0x10000650
      t0 = t138;
      t1 = 0x1b;
      t2 = 0x19;
      goto L_0x10000450;
    } else {
      // b103 @0x10000660
      continue;
    }
  }
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028fc0;
  // b6 @0x10000050
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x10297, 0x18, /*undef*/0x0, 0x1a, /*undef*/0x0, 0x21c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21 | t22;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028ff0;
  // b8 @0x10000070
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t21 | t22, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028ff0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203bfd0;
  // b10 @0x10000090
  _cse47 = __entry_x25 + 0x70;
  t25 = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t25 - 0x80;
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
  _cse48 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x48)))) = t30;
  _cse50 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x58)))) = t31;
  _cse52 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x68)))) = t32;
  _cse54 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse55))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse54))) = 0x62028ff0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b12 @0x100000b0
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t40 = (*(uint8_t*)((uint8_t*)((t38 + t39))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t42 = (*(uint8_t*)((uint8_t*)((t41 + t39))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t42;
  // b14 @0x100000d0
  if (t40 != 0x0) {
    // b16 @0x100000f0
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t42) & 0xff;
    // b22 @0x10000150
    if ((uint32_t)(t40) != (uint32_t)(((uint64_t)(t42) & 0xff))) {
      // b26 @0x10000190
      goto L_0x10000130;
    }
    // b25 @0x10000180
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t41 + 0x1;
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t38 + 0x1;
    goto L_0x10000200;
  }
  // b17 @0x10000100
L_0x10000130:
  // b20 @0x10000130
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b23 @0x10000160
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c120;
  // b27 @0x100001a0
  _cse56 = __entry_x25 + 0xf0;
  t64 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xc8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse59 = t60 & 0xff;
  _cse58 = t62 - _cse59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t62;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t60;
  _cse60 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t66;
  _cse62 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t64 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t64 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t64 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t64 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t64 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t64 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t64 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t64 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t64 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t64 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t75;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t64;
  t76 = sub_16e25c(__entry_x27, t60, _cse59, _cse58, 0xff, 0x18, 0x18, 0x187594);
  _cse63 = t67 + 0x10;
  t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse63)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse63;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %518 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%516)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000200:
    // b33 @0x10000200
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t94 = (*(uint8_t*)((uint8_t*)((t93 + t39))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t96 = (*(uint8_t*)((uint8_t*)((t95 + t39))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t96;
    // b35 @0x10000220
    if (t94 != 0x0) {
      // b37 @0x10000240
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t95 + 0x1;
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t96) & 0xff;
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t93 + 0x1;
      // b47 @0x100002e0
      if ((uint32_t)(t94) != (uint32_t)(((uint64_t)(t96) & 0xff))) {
        // b50 @0x10000310
        goto L_0x10000130;
      } else {
        // b51 @0x10000320
        continue;
      }
    } else {
      // b38 @0x10000250
      goto L_0x10000130;
    }
  }
}
