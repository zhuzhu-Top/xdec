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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t65, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134;
  uint64_t t135, t136, t137, t138, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse40, _cse41, _cse42, _cse44, _cse46, _cse45;
  uint64_t _cse48, _cse49, _cse51, _cse52, _cse54, _cse56, _cse55, _cse58, _cse59, _cse60, _cse61, _cse62;
  uint64_t _cse63, _cse64, _cse65, _cse67, _cse66, _cse69, _cse68, _cse71, _cse70, _cse72, _cse73, _cse74;
  uint64_t _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse83, _cse82, _cse84, _cse85, _cse86;
  uint64_t _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98;
  uint64_t _cse101, _cse100, _cse99, _cse102;
  uint32_t t46, t64, t66, _cse43, _cse47, _cse50, _cse53, _cse57;
  uint8_t _cse38, _cse39;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t15 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t15 - 0xb0;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x8)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x18)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x28)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x38)))) = t19;
  _cse1 = __entry_x25 + 0xc8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x48)))) = t20;
  _cse3 = __entry_x25 + 0xd8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x58)))) = t21;
  _cse5 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x68)))) = t22;
  _cse7 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x78)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t26;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t15;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t29 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t28 | t29;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046df0;
  // b5 @0x10000040
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b4, /*undef*/0x0, 0x292, 0x19, t28 | t29, 0x21b);
  // b7 @0x10000060
  t46 = (*(uint32_t*)((uint32_t*)((t30 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t46;
  // b8 @0x10000070
  if (t46 != 0x0) {
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046f90;
    t0 = 0x0;
    t1 = 0x187594;
    t2 = t46;
    t3 = 0x1b;
    t4 = 0x17;
    t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
    goto L_0x10000050;
  }
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046e40;
  // b11 @0x100000a0
  t47 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1ea, (uint64_t)(t46), 0x1b, 0x187, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t47;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046e60;
  // b12 @0x100000b0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t48 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62046e60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d500;
  // b13 @0x100000c0
  _cse10 = __entry_x25 + 0x70;
  t49 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t49 - 0xb0;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x18)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x28)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x38)))) = t53;
  _cse11 = __entry_x25 + 0xc8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x48)))) = t54;
  _cse13 = __entry_x25 + 0xd8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x58)))) = t55;
  _cse15 = __entry_x25 + 0xe8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x68)))) = t56;
  _cse17 = __entry_x25 + 0xf8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x78)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t60;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t49;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62046e60;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t61 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d510;
  // b14 @0x100000d0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t62 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62;
  // b15 @0x100000e0
  t63 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t64 = (*(uint32_t*)((uint32_t*)((t62 + t63))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t64;
  // b16 @0x100000f0
  if (t64 == 0x0) {
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d560;
    // b19 @0x10000120
    t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t64), 0x18, 0x187, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t65;
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d590;
    // b23 @0x10000160
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t67 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d590;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
    // b25 @0x10000180
    _cse19 = __entry_x25 + 0x70;
    t68 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t68 - 0x4b0;
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t68 + 0x8)))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t68 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t68 + 0x18)))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t68 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t68 + 0x28)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t68 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t68 + 0x38)))) = t72;
    _cse20 = __entry_x25 + 0xc8;
    t73 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t68 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((t68 + 0x48)))) = t73;
    _cse22 = __entry_x25 + 0xd8;
    t74 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t68 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t68 + 0x58)))) = t74;
    _cse24 = __entry_x25 + 0xe8;
    t75 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t68 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t68 + 0x68)))) = t75;
    _cse26 = __entry_x25 + 0xf8;
    t76 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t68 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t68 + 0x78)))) = t76;
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t79;
    (*(uint64_t*)((uint64_t*)(_cse27))) = t68;
    (*(uint64_t*)((uint64_t*)(_cse26))) = 0x6205d590;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t80 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
    // b28 @0x100001b0
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t81 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t81;
    // b30 @0x100001d0
    t83 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t84 = (*(uint64_t*)((uint64_t*)((t81 + t83))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t84;
    // b32 @0x100001f0
    if (t84 == 0x0) {
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
      // b35 @0x10000220
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t99 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t99;
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t101 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
      if (t101 == 0x0) {
        // b41 @0x10000280
        _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t103 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %622 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%620)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b42 @0x10000290
      t104 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t101)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t101;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %630 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%628)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
      // b34 @0x10000210
      // b36 @0x10000230
      t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t100 - 0x400;
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t83 | (t100 - 0x400);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t83;
      t102 = sub_16e220(__entry_x27, 0x0, t83, t83, t83, 0xa, 0x0, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
      // b43 @0x100002a0
      _cse29 = __entry_x25 + 0x70;
      t105 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t105 - 0x80;
      t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t105))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t105 + 0x8)))) = t106;
      t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t105 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t105 + 0x18)))) = t107;
      t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t105 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t105 + 0x28)))) = t108;
      t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t105 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t105 + 0x38)))) = t109;
      _cse30 = __entry_x25 + 0xc8;
      t110 = (*(uint64_t*)((uint64_t*)(_cse30)));
      _cse31 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t105 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)((t105 + 0x48)))) = t110;
      _cse32 = __entry_x25 + 0xd8;
      t111 = (*(uint64_t*)((uint64_t*)(_cse32)));
      _cse33 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t105 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
      (*(uint64_t*)((uint64_t*)((t105 + 0x58)))) = t111;
      _cse34 = __entry_x25 + 0xe8;
      t112 = (*(uint64_t*)((uint64_t*)(_cse34)));
      _cse35 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t105 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
      (*(uint64_t*)((uint64_t*)((t105 + 0x68)))) = t112;
      _cse36 = __entry_x25 + 0xf8;
      t113 = (*(uint64_t*)((uint64_t*)(_cse36)));
      _cse37 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t105 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
      (*(uint64_t*)((uint64_t*)((t105 + 0x78)))) = t113;
      t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t114;
      t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t115;
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = t116;
      (*(uint64_t*)((uint64_t*)(_cse37))) = t105;
      (*(uint64_t*)((uint64_t*)(_cse36))) = 0x6205be50;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t117 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b44 @0x100002b0
      t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t118 == 0x0) {
        goto L_0x100002d0;
      }
      // b45 @0x100002c0
      // b47 @0x100002e0
      t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t120 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t119 + t120)))) = (uint8_t)(t121);
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t118 + t119;
      // b50 @0x10000310
      (*(uint8_t*)((uint8_t*)(((t118 + t119) - 0x1)))) = (uint8_t)(t121);
      // b51 @0x10000320
      if (0x3 <= t118) {
        // b52 @0x10000330
        // b54 @0x10000350
        _cse38 = (uint8_t)(t121);
        (*(uint8_t*)((uint8_t*)((t119 + 0x1)))) = _cse38;
        (*(uint8_t*)((uint8_t*)((t119 + 0x2)))) = _cse38;
        (*(uint8_t*)((uint8_t*)(((t118 + t119) - 0x2)))) = _cse38;
        // b55 @0x10000360
        (*(uint8_t*)((uint8_t*)(((t118 + t119) - 0x3)))) = (uint8_t)(t121);
        // b56 @0x10000370
        if (0x7 <= t118) {
          // b57 @0x10000380
          // b59 @0x100003a0
          _cse39 = (uint8_t)(t121);
          (*(uint8_t*)((uint8_t*)((t119 + 0x3)))) = _cse39;
          (*(uint8_t*)((uint8_t*)(((t118 + t119) - 0x4)))) = _cse39;
          // b60 @0x100003b0
          if (0x9 <= t118) {
            // b61 @0x100003c0
            // b63 @0x100003e0
            // b64 @0x100003f0
            // b65 @0x10000400
            // b66 @0x10000410
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t119 + (-t119 & 0x3);
            // b67 @0x10000420
            // b68 @0x10000430
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t118 - (-t119 & 0x3)) & 0xfffffffffffffffc;
            // b69 @0x10000440
            // b70 @0x10000450
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
            // b71 @0x10000460
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t121 & 0xff) * 0x1010101;
            // b72 @0x10000470
            (*(uint32_t*)((uint32_t*)((t119 + (-t119 & 0x3))))) = (uint32_t)(((t121 & 0xff) * 0x1010101));
            // b73 @0x10000480
            _cse40 = -t119 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t119 + _cse40) + ((t118 - _cse40) & 0xfffffffffffffffc);
            // b74 @0x10000490
            _cse41 = ((-(t119)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t119 + _cse41) + ((t118 - _cse41) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t121 & 0xff) * 0x1010101));
            // b75 @0x100004a0
            if (0x9 <= ((t118 - (-t119 & 0x3)) & 0xfffffffffffffffc)) {
              // b76 @0x100004b0
              // b78 @0x100004d0
              _cse42 = (t119 + ((-(t119)) & 0x3));
              _cse44 = (t121 & 0xff) * 0x1010101;
              _cse43 = (uint32_t)(_cse44);
              (*(uint32_t*)((uint32_t*)((_cse42 + 0x4)))) = _cse43;
              (*(uint32_t*)((uint32_t*)((_cse42 + 0x8)))) = _cse43;
              // b79 @0x100004e0
              _cse46 = ((-(t119)) & 0x3);
              _cse45 = ((t119 + _cse46) + ((t118 - _cse46) & 0xfffffffffffffffc));
              _cse48 = (t121 & 0xff) * 0x1010101;
              _cse47 = (uint32_t)(_cse48);
              (*(uint32_t*)((uint32_t*)((_cse45 - 0xc)))) = _cse47;
              (*(uint32_t*)((uint32_t*)((_cse45 - 0x8)))) = _cse47;
              // b80 @0x100004f0
              if (0x19 <= ((t118 - (-t119 & 0x3)) & 0xfffffffffffffffc)) {
                // b81 @0x10000500
                // b83 @0x10000520
                _cse49 = (t119 + ((-(t119)) & 0x3));
                _cse51 = (t121 & 0xff) * 0x1010101;
                _cse50 = (uint32_t)(_cse51);
                (*(uint32_t*)((uint32_t*)((_cse49 + 0xc)))) = _cse50;
                (*(uint32_t*)((uint32_t*)((_cse49 + 0x10)))) = _cse50;
                // b84 @0x10000530
                _cse52 = (t119 + ((-(t119)) & 0x3));
                _cse54 = (t121 & 0xff) * 0x1010101;
                _cse53 = (uint32_t)(_cse54);
                (*(uint32_t*)((uint32_t*)((_cse52 + 0x14)))) = _cse53;
                (*(uint32_t*)((uint32_t*)((_cse52 + 0x18)))) = _cse53;
                // b85 @0x10000540
                _cse56 = ((-(t119)) & 0x3);
                _cse55 = ((t119 + _cse56) + ((t118 - _cse56) & 0xfffffffffffffffc));
                _cse58 = (t121 & 0xff) * 0x1010101;
                _cse57 = (uint32_t)(_cse58);
                (*(uint32_t*)((uint32_t*)((_cse55 - 0x1c)))) = _cse57;
                (*(uint32_t*)((uint32_t*)((_cse55 - 0x18)))) = _cse57;
                // b86 @0x10000550
                _cse59 = ((-(t119)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t119 + _cse59) + ((t118 - _cse59) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t121 & 0xff) * 0x1010101));
                // b87 @0x10000560
                // b88 @0x10000570
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t119 + (-t119 & 0x3)) & 0x4) | 0x18;
                // b89 @0x10000580
                _cse60 = -t119 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t118 - _cse60) & 0xfffffffffffffffc) - (((t119 + _cse60) & 0x4) | 0x18);
                // b90 @0x10000590
                _cse61 = ((-(t119)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t119 + _cse61) + ((t118 - _cse61) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t121 & 0xff) * 0x1010101));
                // b91 @0x100005a0
                _cse62 = -t119 & 0x3;
                if (0x20 <= (((t118 - _cse62) & 0xfffffffffffffffc) - (((t119 + _cse62) & 0x4) | 0x18))) {
                  // b92 @0x100005b0
                  // b94 @0x100005d0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t121 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                  // b95 @0x100005e0
                  _cse63 = (uint64_t)((uint32_t)(((t121 & 0xff) * 0x1010101))) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse63 << 0x20) | _cse63;
                  // b96 @0x100005f0
                  _cse64 = t119 + (-t119 & 0x3);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse64 + ((_cse64 & 0x4) | 0x18);
                  goto L_0x10000600;
                }
                // b93 @0x100005c0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
                t8 = 0x17c8e0;
                _cse65 = -t119 & 0x3;
                t9 = ((t118 - _cse65) & 0xfffffffffffffffc) - (((t119 + _cse65) & 0x4) | 0x18);
                t10 = 0x20;
                t11 = 0x1b;
                t12 = 0xfffffffffffffff0;
                t13 = 0x17c008;
                t14 = 0x187594;
                goto L_0x100002f0;
              }
              // b82 @0x10000510
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
              t8 = 0x1c;
              _cse67 = -t119 & 0x3;
              _cse66 = (t118 - _cse67) & 0xfffffffffffffffc;
              t9 = _cse66;
              t10 = 0x19;
              t11 = 0xfffffffffffffff4;
              _cse69 = t119 + _cse67;
              _cse68 = _cse69 + _cse66;
              t12 = _cse68;
              t13 = _cse68;
              t14 = 0x187594;
              goto L_0x100002f0;
            }
            // b77 @0x100004c0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t8 = 0x17c8e0;
            _cse71 = -t119;
            _cse70 = _cse71 & 0x3;
            t9 = (t118 - _cse70) & 0xfffffffffffffffc;
            t10 = 0x9;
            t11 = 0x1010101;
            t12 = 0xfffffffffffffffc;
            t13 = _cse70;
            t14 = 0x187594;
            goto L_0x100002f0;
          }
          // b62 @0x100003d0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t8 = 0x18;
          t9 = t118;
          t10 = 0x9;
          t11 = 0x19;
          t12 = t121;
          t13 = 0x1b;
          t14 = 0x187594;
          goto L_0x100002f0;
        }
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t8 = 0x186208;
        t9 = t118;
        t10 = 0x7;
        t11 = t121;
        t12 = t121;
        t13 = 0x1b;
        t14 = 0x187594;
        goto L_0x100002f0;
      }
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t8 = 0x0; /* t8: never set up on this edge */
      t9 = t118;
      t10 = 0x3;
      t11 = 0x19;
      t12 = 0x1a;
      t13 = 0x1b;
      t14 = 0x187594;
      goto L_0x100002f0;
    }
    goto L_0x10000210;
  }
  // b18 @0x10000110
  // b20 @0x10000130
  t66 = (*(uint32_t*)((uint32_t*)((t62 + t63))));
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t63;
  goto L_0x10000170;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046f90;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x1c;
  t3 = 0x292;
  t4 = 0x19;
  t5 = t28 | t29;
  t6 = t29;
L_0x10000050:
  // b6 @0x10000050
  _cse72 = __entry_x25 + 0xf0;
  t31 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t32;
  _cse75 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t33;
  _cse77 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse77)));
  _cse78 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t34;
  _cse79 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t31 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t31 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t31 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t31 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t31 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t31 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t31 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t31 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t31 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t31 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t31 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t31 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t31;
  t44 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse80 = t35 + 0x10;
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse80)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse80;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000170:
  // b24 @0x10000170
  if ((int32_t)(t66) > 0x1d) {
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
    t7 = 0x1;
  } else {
    t7 = 0x0;
  }
  // b26 @0x10000190
  // b29 @0x100001c0
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d6a0;
  // b31 @0x100001e0
  _cse81 = __entry_x25 + 0xf0;
  t85 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse83 = (uint32_t)(t82);
  _cse82 = _cse83 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse82;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t62;
  _cse84 = __entry_x25 + 0xd8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t82;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t86;
  _cse85 = __entry_x25 + 0xe8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse85)));
  _cse86 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t87;
  _cse87 = __entry_x25 + 0xf8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t85 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t85 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t85 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t85 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t85 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t85 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t85 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((t85 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t85 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t85 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t96;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t85;
  t97 = sub_16e25c(__entry_x27, _cse82, 0x249, 0x1a, 0x0, t7, 0x187594);
  _cse88 = t88 + 0x10;
  t98 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse88)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse88;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %544 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%542)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002d0:
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x0;
  t10 = 0x3f;
  t11 = 0x0; /* t11: never set up on this edge */
  t12 = 0x1a;
  t13 = 0x0; /* t13: never set up on this edge */
  t14 = 0x181aa8;
L_0x100002f0:
  // b48 @0x100002f0
  _cse89 = __entry_x25 + 0xf0;
  t122 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xc8;
  t123 = (*(uint64_t*)((uint64_t*)(_cse90)));
  _cse91 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t123;
  _cse92 = __entry_x25 + 0xd8;
  t124 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t124;
  _cse94 = __entry_x25 + 0xe8;
  t125 = (*(uint64_t*)((uint64_t*)(_cse94)));
  _cse95 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t125;
  _cse96 = __entry_x25 + 0xf8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t122 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t122)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t122 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t122 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t122 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t122 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t122 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t122 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t122 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((t122 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t122 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t122 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t122 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t122 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t122 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t122 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t134;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t122;
  t135 = sub_16e25c(__entry_x27, t8, t9, t10, t11, t12, t13, t14);
  _cse97 = t126 + 0x10;
  t136 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse97)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse97;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %811 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%809)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000600:
    // b97 @0x10000600
    t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse98 = (uint64_t)((uint32_t)(((t121 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t137 + t120)))) = (_cse98 << 0x20) | _cse98;
    // b98 @0x10000610
    _cse101 = (uint64_t)((uint32_t)(((t121 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse100 = _cse101 << 0x20;
    _cse99 = _cse100 | _cse101;
    (*(uint64_t*)((uint64_t*)((t137 + 0x8)))) = _cse99;
    (*(uint64_t*)((uint64_t*)((t137 + 0x10)))) = _cse99;
    (*(uint64_t*)((uint64_t*)((t137 + 0x18)))) = _cse99;
    // b99 @0x10000620
    _cse102 = __entry_x25 + 0xd0;
    t138 = (*(uint64_t*)((uint64_t*)(_cse102)));
    (*(uint64_t*)((uint64_t*)(_cse102))) = t138 - 0x20;
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t137 + 0x20;
    // b101 @0x10000640
    if ((t138 - 0x20) <= 0x1f) {
      // b102 @0x10000650
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t8 = 0x18;
      t9 = 0x1b;
      t10 = t137;
      t11 = 0x20;
      t12 = 0x1f;
      t13 = 0x1b;
      t14 = 0x296;
      goto L_0x100002f0;
    } else {
      // b103 @0x10000660
      continue;
    }
  }
}
