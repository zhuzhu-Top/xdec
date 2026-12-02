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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t56, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse40, _cse41;
  uint64_t _cse42, _cse44, _cse46, _cse45, _cse48, _cse49, _cse51, _cse52, _cse54, _cse56, _cse55, _cse58;
  uint64_t _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse67, _cse66, _cse69, _cse68, _cse71;
  uint64_t _cse70, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse81, _cse80, _cse82;
  uint64_t _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94;
  uint64_t _cse95, _cse96, _cse99, _cse98, _cse97, _cse100;
  uint32_t t55, t57, _cse43, _cse47, _cse50, _cse53, _cse57;
  uint8_t _cse38, _cse39;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t8 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t8 - 0xb0;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t8))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x8)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x18)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x28)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x38)))) = t12;
  _cse1 = __entry_x25 + 0xc8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x48)))) = t13;
  _cse3 = __entry_x25 + 0xd8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x58)))) = t14;
  _cse5 = __entry_x25 + 0xe8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x68)))) = t15;
  _cse7 = __entry_x25 + 0xf8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x78)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t8;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t22 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t21 | t22;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t23 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620471a0;
  // b5 @0x10000040
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1ea, /*undef*/0x0, 0x292, 0x19, t21 | t22, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t24;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620471c0;
  // b7 @0x10000060
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620471c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d500;
  // b8 @0x10000070
  _cse10 = __entry_x25 + 0x70;
  t40 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t40 - 0xb0;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x18)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x28)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x38)))) = t44;
  _cse11 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x48)))) = t45;
  _cse13 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x58)))) = t46;
  _cse15 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x68)))) = t47;
  _cse17 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x78)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620471c0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t52 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d510;
  // b9 @0x10000080
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t53;
  // b10 @0x10000090
  t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t55 = (*(uint32_t*)((uint32_t*)((t53 + t54))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t55;
  // b11 @0x100000a0
  if (t55 != 0x0) {
    // b13 @0x100000c0
    // b15 @0x100000e0
    t57 = (*(uint32_t*)((uint32_t*)((t53 + t54))));
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t54;
    goto L_0x10000120;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d560;
  // b14 @0x100000d0
  t56 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t55), 0x18, 0x187, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t56;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d590;
  // b18 @0x10000110
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d590;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
  // b20 @0x10000130
  _cse19 = __entry_x25 + 0x70;
  t59 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t59 - 0x4b0;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x18)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x28)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x38)))) = t63;
  _cse20 = __entry_x25 + 0xc8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x48)))) = t64;
  _cse22 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x58)))) = t65;
  _cse24 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x68)))) = t66;
  _cse26 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t70;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t59;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x6205d590;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t71 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
  // b23 @0x10000160
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t72 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72;
  // b25 @0x10000180
  t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t75 = (*(uint64_t*)((uint64_t*)((t72 + t74))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t75;
  // b27 @0x100001a0
  if (t75 == 0x0) {
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
    // b30 @0x100001d0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t90 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t90;
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t92 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
    if (t92 == 0x0) {
      // b36 @0x10000230
      _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %600 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%598)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b37 @0x10000240
    t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t92)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t92;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %608 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%606)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001c0:
    // b29 @0x100001c0
    // b31 @0x100001e0
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91 - 0x400;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74 | (t91 - 0x400);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74;
    t93 = sub_16e220(__entry_x27, 0x0, t74, t74, t74, 0xa, 0x0, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
    // b38 @0x10000250
    _cse29 = __entry_x25 + 0x70;
    t96 = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t96 - 0x80;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t96))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t96 + 0x8)))) = t97;
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t96 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t96 + 0x18)))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t96 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t96 + 0x28)))) = t99;
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t96 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t96 + 0x38)))) = t100;
    _cse30 = __entry_x25 + 0xc8;
    t101 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t96 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((t96 + 0x48)))) = t101;
    _cse32 = __entry_x25 + 0xd8;
    t102 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t96 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((t96 + 0x58)))) = t102;
    _cse34 = __entry_x25 + 0xe8;
    t103 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t96 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((t96 + 0x68)))) = t103;
    _cse36 = __entry_x25 + 0xf8;
    t104 = (*(uint64_t*)((uint64_t*)(_cse36)));
    _cse37 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t96 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((t96 + 0x78)))) = t104;
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t105;
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t106;
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t107;
    (*(uint64_t*)((uint64_t*)(_cse37))) = t96;
    (*(uint64_t*)((uint64_t*)(_cse36))) = 0x6205be50;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t108 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b39 @0x10000260
    t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t109 == 0x0) {
      goto L_0x10000280;
    }
    // b40 @0x10000270
    // b42 @0x10000290
    t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t111 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint8_t*)((uint8_t*)((t110 + t111)))) = (uint8_t)(t112);
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t109 + t110;
    // b45 @0x100002c0
    (*(uint8_t*)((uint8_t*)(((t109 + t110) - 0x1)))) = (uint8_t)(t112);
    // b46 @0x100002d0
    if (0x3 <= t109) {
      // b47 @0x100002e0
      // b49 @0x10000300
      _cse38 = (uint8_t)(t112);
      (*(uint8_t*)((uint8_t*)((t110 + 0x1)))) = _cse38;
      (*(uint8_t*)((uint8_t*)((t110 + 0x2)))) = _cse38;
      (*(uint8_t*)((uint8_t*)(((t109 + t110) - 0x2)))) = _cse38;
      // b50 @0x10000310
      (*(uint8_t*)((uint8_t*)(((t109 + t110) - 0x3)))) = (uint8_t)(t112);
      // b51 @0x10000320
      if (0x7 <= t109) {
        // b52 @0x10000330
        // b54 @0x10000350
        _cse39 = (uint8_t)(t112);
        (*(uint8_t*)((uint8_t*)((t110 + 0x3)))) = _cse39;
        (*(uint8_t*)((uint8_t*)(((t109 + t110) - 0x4)))) = _cse39;
        // b55 @0x10000360
        if (0x9 <= t109) {
          // b56 @0x10000370
          // b58 @0x10000390
          // b59 @0x100003a0
          // b60 @0x100003b0
          // b61 @0x100003c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t110 + (-t110 & 0x3);
          // b62 @0x100003d0
          // b63 @0x100003e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t109 - (-t110 & 0x3)) & 0xfffffffffffffffc;
          // b64 @0x100003f0
          // b65 @0x10000400
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
          // b66 @0x10000410
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t112 & 0xff) * 0x1010101;
          // b67 @0x10000420
          (*(uint32_t*)((uint32_t*)((t110 + (-t110 & 0x3))))) = (uint32_t)(((t112 & 0xff) * 0x1010101));
          // b68 @0x10000430
          _cse40 = -t110 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t110 + _cse40) + ((t109 - _cse40) & 0xfffffffffffffffc);
          // b69 @0x10000440
          _cse41 = ((-(t110)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t110 + _cse41) + ((t109 - _cse41) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t112 & 0xff) * 0x1010101));
          // b70 @0x10000450
          if (0x9 <= ((t109 - (-t110 & 0x3)) & 0xfffffffffffffffc)) {
            // b71 @0x10000460
            // b73 @0x10000480
            _cse42 = (t110 + ((-(t110)) & 0x3));
            _cse44 = (t112 & 0xff) * 0x1010101;
            _cse43 = (uint32_t)(_cse44);
            (*(uint32_t*)((uint32_t*)((_cse42 + 0x4)))) = _cse43;
            (*(uint32_t*)((uint32_t*)((_cse42 + 0x8)))) = _cse43;
            // b74 @0x10000490
            _cse46 = ((-(t110)) & 0x3);
            _cse45 = ((t110 + _cse46) + ((t109 - _cse46) & 0xfffffffffffffffc));
            _cse48 = (t112 & 0xff) * 0x1010101;
            _cse47 = (uint32_t)(_cse48);
            (*(uint32_t*)((uint32_t*)((_cse45 - 0xc)))) = _cse47;
            (*(uint32_t*)((uint32_t*)((_cse45 - 0x8)))) = _cse47;
            // b75 @0x100004a0
            if (0x19 <= ((t109 - (-t110 & 0x3)) & 0xfffffffffffffffc)) {
              // b76 @0x100004b0
              // b78 @0x100004d0
              _cse49 = (t110 + ((-(t110)) & 0x3));
              _cse51 = (t112 & 0xff) * 0x1010101;
              _cse50 = (uint32_t)(_cse51);
              (*(uint32_t*)((uint32_t*)((_cse49 + 0xc)))) = _cse50;
              (*(uint32_t*)((uint32_t*)((_cse49 + 0x10)))) = _cse50;
              // b79 @0x100004e0
              _cse52 = (t110 + ((-(t110)) & 0x3));
              _cse54 = (t112 & 0xff) * 0x1010101;
              _cse53 = (uint32_t)(_cse54);
              (*(uint32_t*)((uint32_t*)((_cse52 + 0x14)))) = _cse53;
              (*(uint32_t*)((uint32_t*)((_cse52 + 0x18)))) = _cse53;
              // b80 @0x100004f0
              _cse56 = ((-(t110)) & 0x3);
              _cse55 = ((t110 + _cse56) + ((t109 - _cse56) & 0xfffffffffffffffc));
              _cse58 = (t112 & 0xff) * 0x1010101;
              _cse57 = (uint32_t)(_cse58);
              (*(uint32_t*)((uint32_t*)((_cse55 - 0x1c)))) = _cse57;
              (*(uint32_t*)((uint32_t*)((_cse55 - 0x18)))) = _cse57;
              // b81 @0x10000500
              _cse59 = ((-(t110)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t110 + _cse59) + ((t109 - _cse59) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t112 & 0xff) * 0x1010101));
              // b82 @0x10000510
              // b83 @0x10000520
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t110 + (-t110 & 0x3)) & 0x4) | 0x18;
              // b84 @0x10000530
              _cse60 = -t110 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t109 - _cse60) & 0xfffffffffffffffc) - (((t110 + _cse60) & 0x4) | 0x18);
              // b85 @0x10000540
              _cse61 = ((-(t110)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t110 + _cse61) + ((t109 - _cse61) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t112 & 0xff) * 0x1010101));
              // b86 @0x10000550
              _cse62 = -t110 & 0x3;
              if (0x20 <= (((t109 - _cse62) & 0xfffffffffffffffc) - (((t110 + _cse62) & 0x4) | 0x18))) {
                // b87 @0x10000560
                // b89 @0x10000580
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t112 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                // b90 @0x10000590
                _cse63 = (uint64_t)((uint32_t)(((t112 & 0xff) * 0x1010101))) & 0xffffffff;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse63 << 0x20) | _cse63;
                // b91 @0x100005a0
                _cse64 = t110 + (-t110 & 0x3);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse64 + ((_cse64 & 0x4) | 0x18);
                goto L_0x100005b0;
              }
              // b88 @0x10000570
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
              t1 = 0x17c8e0;
              _cse65 = -t110 & 0x3;
              t2 = ((t109 - _cse65) & 0xfffffffffffffffc) - (((t110 + _cse65) & 0x4) | 0x18);
              t3 = 0x20;
              t4 = 0x1b;
              t5 = 0xfffffffffffffff0;
              t6 = 0x17c008;
              t7 = 0x187594;
              goto L_0x100002a0;
            }
            // b77 @0x100004c0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t1 = 0x1c;
            _cse67 = -t110 & 0x3;
            _cse66 = (t109 - _cse67) & 0xfffffffffffffffc;
            t2 = _cse66;
            t3 = 0x19;
            t4 = 0xfffffffffffffff4;
            _cse69 = t110 + _cse67;
            _cse68 = _cse69 + _cse66;
            t5 = _cse68;
            t6 = _cse68;
            t7 = 0x187594;
            goto L_0x100002a0;
          }
          // b72 @0x10000470
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t1 = 0x17c8e0;
          _cse71 = -t110;
          _cse70 = _cse71 & 0x3;
          t2 = (t109 - _cse70) & 0xfffffffffffffffc;
          t3 = 0x9;
          t4 = 0x1010101;
          t5 = 0xfffffffffffffffc;
          t6 = _cse70;
          t7 = 0x187594;
          goto L_0x100002a0;
        }
        // b57 @0x10000380
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t1 = 0x18;
        t2 = t109;
        t3 = 0x9;
        t4 = 0x19;
        t5 = t112;
        t6 = 0x1b;
        t7 = 0x187594;
        goto L_0x100002a0;
      }
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t1 = 0x186208;
      t2 = t109;
      t3 = 0x7;
      t4 = t112;
      t5 = t112;
      t6 = 0x1b;
      t7 = 0x187594;
      goto L_0x100002a0;
    }
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = t109;
    t3 = 0x3;
    t4 = 0x19;
    t5 = 0x1a;
    t6 = 0x1b;
    t7 = 0x187594;
    goto L_0x100002a0;
  }
  goto L_0x100001c0;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620472f0;
  // b6 @0x10000050
  _cse72 = __entry_x25 + 0xf0;
  t25 = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
  _cse73 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = t21 | t22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse75 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse77 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t25 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t25 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t25 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t25 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t25 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t25 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t25;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x17, 0x292, 0x19, _cse74, t22);
  _cse78 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse78)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse78;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
  // b19 @0x10000120
  if ((int32_t)(t57) > 0x1d) {
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
    t0 = 0x1;
  } else {
    t0 = 0x0;
  }
  // b21 @0x10000140
  // b24 @0x10000170
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d6a0;
  // b26 @0x10000190
  _cse79 = __entry_x25 + 0xf0;
  t76 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse81 = (uint32_t)(t73);
  _cse80 = _cse81 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse80;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t53;
  _cse82 = __entry_x25 + 0xd8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t77;
  _cse83 = __entry_x25 + 0xe8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t78;
  _cse85 = __entry_x25 + 0xf8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t76 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t76 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t76 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t76 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t76 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t76 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t76 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t76 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t76 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t76 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t87;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t76;
  t88 = sub_16e25c(__entry_x27, _cse80, 0x249, 0x1a, 0x0, t0, 0x187594);
  _cse86 = t79 + 0x10;
  t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse86)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse86;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %522 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%520)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000280:
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x0;
  t3 = 0x3f;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x1a;
  t6 = 0x0; /* t6: never set up on this edge */
  t7 = 0x181aa8;
L_0x100002a0:
  // b43 @0x100002a0
  _cse87 = __entry_x25 + 0xf0;
  t113 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xc8;
  t114 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse89 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t114;
  _cse90 = __entry_x25 + 0xd8;
  t115 = (*(uint64_t*)((uint64_t*)(_cse90)));
  _cse91 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t115;
  _cse92 = __entry_x25 + 0xe8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t116;
  _cse94 = __entry_x25 + 0xf8;
  t117 = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t113 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t113)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t113 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t113 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t113 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t113 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t113 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t113 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t113 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t113 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t113 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((t113 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t113 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t113 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t113 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t113 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t125;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t113;
  t126 = sub_16e25c(__entry_x27, t1, t2, t3, t4, t5, t6, t7);
  _cse95 = t117 + 0x10;
  t127 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse95)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse95;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %789 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%787)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100005b0:
    // b92 @0x100005b0
    t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse96 = (uint64_t)((uint32_t)(((t112 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t128 + t111)))) = (_cse96 << 0x20) | _cse96;
    // b93 @0x100005c0
    _cse99 = (uint64_t)((uint32_t)(((t112 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse98 = _cse99 << 0x20;
    _cse97 = _cse98 | _cse99;
    (*(uint64_t*)((uint64_t*)((t128 + 0x8)))) = _cse97;
    (*(uint64_t*)((uint64_t*)((t128 + 0x10)))) = _cse97;
    (*(uint64_t*)((uint64_t*)((t128 + 0x18)))) = _cse97;
    // b94 @0x100005d0
    _cse100 = __entry_x25 + 0xd0;
    t129 = (*(uint64_t*)((uint64_t*)(_cse100)));
    (*(uint64_t*)((uint64_t*)(_cse100))) = t129 - 0x20;
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t128 + 0x20;
    // b96 @0x100005f0
    if ((t129 - 0x20) <= 0x1f) {
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t1 = 0x18;
      t2 = 0x1b;
      t3 = t128;
      t4 = 0x20;
      t5 = 0x1f;
      t6 = 0x1b;
      t7 = 0x296;
      goto L_0x100002a0;
    } else {
      // b98 @0x10000610
      continue;
    }
  }
}
