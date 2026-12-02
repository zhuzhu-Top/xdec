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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t67, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134;
  uint64_t t135, t136, t137, t138, t139, t140, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse39, _cse40, _cse41, _cse43, _cse45;
  uint64_t _cse44, _cse47, _cse48, _cse50, _cse51, _cse53, _cse55, _cse54, _cse57, _cse58, _cse59, _cse60;
  uint64_t _cse61, _cse62, _cse63, _cse64, _cse66, _cse65, _cse68, _cse67, _cse70, _cse69, _cse71, _cse72;
  uint64_t _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse80, _cse79, _cse81, _cse82, _cse83, _cse84;
  uint64_t _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse98;
  uint64_t _cse97, _cse96, _cse99;
  uint32_t t47, t66, t68, _cse42, _cse46, _cse49, _cse52, _cse56;
  uint8_t _cse37, _cse38;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t13 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t13 - 0xb0;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x8)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x18)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x28)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x38)))) = t17;
  _cse1 = __entry_x25 + 0xc8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x48)))) = t18;
  _cse3 = __entry_x25 + 0xd8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x58)))) = t19;
  _cse5 = __entry_x25 + 0xe8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x68)))) = t20;
  _cse7 = __entry_x25 + 0xf8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x78)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t26 & 0x1;
  // b2 @0x10000010
  t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t27 | t26;
  if ((t26 & 0x1) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t27;
  // b7 @0x10000060
  if (t26 == 0x0) {
    // b10 @0x10000090
    t0 = t27;
    t1 = 0x1e;
    t2 = t27 | t26;
    t3 = 0x19;
    t4 = 0x0;
    goto L_0x10000050;
  }
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046bc0;
  // b11 @0x100000a0
  t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b4, 0x1b, t27 | t26, 0x19, 0x0, 0x21b);
  // b12 @0x100000b0
  t46 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t47 = (*(uint32_t*)((uint32_t*)((t45 + t46))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t47;
  // b13 @0x100000c0
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t46 | t48;
  if (t47 == 0x0) {
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046c20;
    // b16 @0x100000f0
    t49 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1ea, 0x1a, 0x1c, 0x1b, t46, t46 | t48);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t49;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046c40;
    // b17 @0x10000100
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t50 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62046c40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d500;
    // b18 @0x10000110
    _cse9 = __entry_x25 + 0x70;
    t51 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t51 - 0xb0;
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
    _cse10 = __entry_x25 + 0xc8;
    t56 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x48)))) = t56;
    _cse12 = __entry_x25 + 0xd8;
    t57 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x58)))) = t57;
    _cse14 = __entry_x25 + 0xe8;
    t58 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x68)))) = t58;
    _cse16 = __entry_x25 + 0xf8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x78)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t62;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t51;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62046c40;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t63 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d510;
    // b19 @0x10000120
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t64 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t64;
    // b20 @0x10000130
    t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t66 = (*(uint32_t*)((uint32_t*)((t64 + t65))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t66;
    // b21 @0x10000140
    if (t66 == 0x0) {
      // b22 @0x10000150
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d560;
      // b24 @0x10000170
      t67 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t66), 0x18, 0x187, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t67;
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d590;
      // b28 @0x100001b0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t69 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d590;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
      // b30 @0x100001d0
      _cse18 = __entry_x25 + 0x70;
      t70 = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t70 - 0x4b0;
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
      _cse19 = __entry_x25 + 0xc8;
      t75 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t70 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((t70 + 0x48)))) = t75;
      _cse21 = __entry_x25 + 0xd8;
      t76 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t70 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((t70 + 0x58)))) = t76;
      _cse23 = __entry_x25 + 0xe8;
      t77 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t70 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((t70 + 0x68)))) = t77;
      _cse25 = __entry_x25 + 0xf8;
      t78 = (*(uint64_t*)((uint64_t*)(_cse25)));
      _cse26 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t70 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)((t70 + 0x78)))) = t78;
      t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t79;
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t80;
      t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t81;
      (*(uint64_t*)((uint64_t*)(_cse26))) = t70;
      (*(uint64_t*)((uint64_t*)(_cse25))) = 0x6205d590;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t82 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
      // b33 @0x10000200
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t83 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t83;
      // b35 @0x10000220
      t85 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t86 = (*(uint64_t*)((uint64_t*)((t83 + t85))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t86;
      // b37 @0x10000240
      if (t86 == 0x0) {
        // b38 @0x10000250
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
        // b40 @0x10000270
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t101 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t101;
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
        // b44 @0x100002b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t103 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
        if (t103 == 0x0) {
          // b46 @0x100002d0
          _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t105 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %671 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%669)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b47 @0x100002e0
        t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t103)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t103;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %679 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%677)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000260:
        // b39 @0x10000260
        // b41 @0x10000280
        t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t102 - 0x400;
        // b43 @0x100002a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t85 | (t102 - 0x400);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
        // b45 @0x100002c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t85;
        t104 = sub_16e220(__entry_x27, 0x0, t85, t85, t85, 0xa, 0x0, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
        // b48 @0x100002f0
        _cse28 = __entry_x25 + 0x70;
        t107 = (*(uint64_t*)((uint64_t*)(_cse28)));
        (*(uint64_t*)((uint64_t*)(_cse28))) = t107 - 0x80;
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
        _cse29 = __entry_x25 + 0xc8;
        t112 = (*(uint64_t*)((uint64_t*)(_cse29)));
        _cse30 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t107 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
        (*(uint64_t*)((uint64_t*)((t107 + 0x48)))) = t112;
        _cse31 = __entry_x25 + 0xd8;
        t113 = (*(uint64_t*)((uint64_t*)(_cse31)));
        _cse32 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t107 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
        (*(uint64_t*)((uint64_t*)((t107 + 0x58)))) = t113;
        _cse33 = __entry_x25 + 0xe8;
        t114 = (*(uint64_t*)((uint64_t*)(_cse33)));
        _cse34 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t107 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
        (*(uint64_t*)((uint64_t*)((t107 + 0x68)))) = t114;
        _cse35 = __entry_x25 + 0xf8;
        t115 = (*(uint64_t*)((uint64_t*)(_cse35)));
        _cse36 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t107 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
        (*(uint64_t*)((uint64_t*)((t107 + 0x78)))) = t115;
        t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse29))) = t116;
        t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = t117;
        t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = t118;
        (*(uint64_t*)((uint64_t*)(_cse36))) = t107;
        (*(uint64_t*)((uint64_t*)(_cse35))) = 0x6205be50;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t119 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b49 @0x10000300
        t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (t120 == 0x0) {
          goto L_0x10000320;
        }
        // b50 @0x10000310
        // b52 @0x10000330
        t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint8_t*)((uint8_t*)((t121 + t122)))) = (uint8_t)(t123);
        // b54 @0x10000350
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t120 + t121;
        // b55 @0x10000360
        (*(uint8_t*)((uint8_t*)(((t120 + t121) - 0x1)))) = (uint8_t)(t123);
        // b56 @0x10000370
        if (0x3 <= t120) {
          // b57 @0x10000380
          // b59 @0x100003a0
          _cse37 = (uint8_t)(t123);
          (*(uint8_t*)((uint8_t*)((t121 + 0x1)))) = _cse37;
          (*(uint8_t*)((uint8_t*)((t121 + 0x2)))) = _cse37;
          (*(uint8_t*)((uint8_t*)(((t120 + t121) - 0x2)))) = _cse37;
          // b60 @0x100003b0
          (*(uint8_t*)((uint8_t*)(((t120 + t121) - 0x3)))) = (uint8_t)(t123);
          // b61 @0x100003c0
          if (0x7 <= t120) {
            // b62 @0x100003d0
            // b64 @0x100003f0
            _cse38 = (uint8_t)(t123);
            (*(uint8_t*)((uint8_t*)((t121 + 0x3)))) = _cse38;
            (*(uint8_t*)((uint8_t*)(((t120 + t121) - 0x4)))) = _cse38;
            // b65 @0x10000400
            if (0x9 <= t120) {
              // b66 @0x10000410
              // b68 @0x10000430
              // b69 @0x10000440
              // b70 @0x10000450
              // b71 @0x10000460
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t121 + (-t121 & 0x3);
              // b72 @0x10000470
              // b73 @0x10000480
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t120 - (-t121 & 0x3)) & 0xfffffffffffffffc;
              // b74 @0x10000490
              // b75 @0x100004a0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
              // b76 @0x100004b0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t123 & 0xff) * 0x1010101;
              // b77 @0x100004c0
              (*(uint32_t*)((uint32_t*)((t121 + (-t121 & 0x3))))) = (uint32_t)(((t123 & 0xff) * 0x1010101));
              // b78 @0x100004d0
              _cse39 = -t121 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t121 + _cse39) + ((t120 - _cse39) & 0xfffffffffffffffc);
              // b79 @0x100004e0
              _cse40 = ((-(t121)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t121 + _cse40) + ((t120 - _cse40) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t123 & 0xff) * 0x1010101));
              // b80 @0x100004f0
              if (0x9 <= ((t120 - (-t121 & 0x3)) & 0xfffffffffffffffc)) {
                // b81 @0x10000500
                // b83 @0x10000520
                _cse41 = (t121 + ((-(t121)) & 0x3));
                _cse43 = (t123 & 0xff) * 0x1010101;
                _cse42 = (uint32_t)(_cse43);
                (*(uint32_t*)((uint32_t*)((_cse41 + 0x4)))) = _cse42;
                (*(uint32_t*)((uint32_t*)((_cse41 + 0x8)))) = _cse42;
                // b84 @0x10000530
                _cse45 = ((-(t121)) & 0x3);
                _cse44 = ((t121 + _cse45) + ((t120 - _cse45) & 0xfffffffffffffffc));
                _cse47 = (t123 & 0xff) * 0x1010101;
                _cse46 = (uint32_t)(_cse47);
                (*(uint32_t*)((uint32_t*)((_cse44 - 0xc)))) = _cse46;
                (*(uint32_t*)((uint32_t*)((_cse44 - 0x8)))) = _cse46;
                // b85 @0x10000540
                if (0x19 <= ((t120 - (-t121 & 0x3)) & 0xfffffffffffffffc)) {
                  // b86 @0x10000550
                  // b88 @0x10000570
                  _cse48 = (t121 + ((-(t121)) & 0x3));
                  _cse50 = (t123 & 0xff) * 0x1010101;
                  _cse49 = (uint32_t)(_cse50);
                  (*(uint32_t*)((uint32_t*)((_cse48 + 0xc)))) = _cse49;
                  (*(uint32_t*)((uint32_t*)((_cse48 + 0x10)))) = _cse49;
                  // b89 @0x10000580
                  _cse51 = (t121 + ((-(t121)) & 0x3));
                  _cse53 = (t123 & 0xff) * 0x1010101;
                  _cse52 = (uint32_t)(_cse53);
                  (*(uint32_t*)((uint32_t*)((_cse51 + 0x14)))) = _cse52;
                  (*(uint32_t*)((uint32_t*)((_cse51 + 0x18)))) = _cse52;
                  // b90 @0x10000590
                  _cse55 = ((-(t121)) & 0x3);
                  _cse54 = ((t121 + _cse55) + ((t120 - _cse55) & 0xfffffffffffffffc));
                  _cse57 = (t123 & 0xff) * 0x1010101;
                  _cse56 = (uint32_t)(_cse57);
                  (*(uint32_t*)((uint32_t*)((_cse54 - 0x1c)))) = _cse56;
                  (*(uint32_t*)((uint32_t*)((_cse54 - 0x18)))) = _cse56;
                  // b91 @0x100005a0
                  _cse58 = ((-(t121)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t121 + _cse58) + ((t120 - _cse58) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t123 & 0xff) * 0x1010101));
                  // b92 @0x100005b0
                  // b93 @0x100005c0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t121 + (-t121 & 0x3)) & 0x4) | 0x18;
                  // b94 @0x100005d0
                  _cse59 = -t121 & 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t120 - _cse59) & 0xfffffffffffffffc) - (((t121 + _cse59) & 0x4) | 0x18);
                  // b95 @0x100005e0
                  _cse60 = ((-(t121)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t121 + _cse60) + ((t120 - _cse60) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t123 & 0xff) * 0x1010101));
                  // b96 @0x100005f0
                  _cse61 = -t121 & 0x3;
                  if (0x20 <= (((t120 - _cse61) & 0xfffffffffffffffc) - (((t121 + _cse61) & 0x4) | 0x18))) {
                    // b97 @0x10000600
                    // b99 @0x10000620
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t123 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                    // b100 @0x10000630
                    _cse62 = (uint64_t)((uint32_t)(((t123 & 0xff) * 0x1010101))) & 0xffffffff;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse62 << 0x20) | _cse62;
                    // b101 @0x10000640
                    _cse63 = t121 + (-t121 & 0x3);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse63 + ((_cse63 & 0x4) | 0x18);
                    goto L_0x10000650;
                  }
                  // b98 @0x10000610
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
                  t6 = 0x17c8e0;
                  _cse64 = -t121 & 0x3;
                  t7 = ((t120 - _cse64) & 0xfffffffffffffffc) - (((t121 + _cse64) & 0x4) | 0x18);
                  t8 = 0x20;
                  t9 = 0x1b;
                  t10 = 0xfffffffffffffff0;
                  t11 = 0x17c008;
                  t12 = 0x187594;
                  goto L_0x10000340;
                }
                // b87 @0x10000560
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
                t6 = 0x1c;
                _cse66 = -t121 & 0x3;
                _cse65 = (t120 - _cse66) & 0xfffffffffffffffc;
                t7 = _cse65;
                t8 = 0x19;
                t9 = 0xfffffffffffffff4;
                _cse68 = t121 + _cse66;
                _cse67 = _cse68 + _cse65;
                t10 = _cse67;
                t11 = _cse67;
                t12 = 0x187594;
                goto L_0x10000340;
              }
              // b82 @0x10000510
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
              t6 = 0x17c8e0;
              _cse70 = -t121;
              _cse69 = _cse70 & 0x3;
              t7 = (t120 - _cse69) & 0xfffffffffffffffc;
              t8 = 0x9;
              t9 = 0x1010101;
              t10 = 0xfffffffffffffffc;
              t11 = _cse69;
              t12 = 0x187594;
              goto L_0x10000340;
            }
            // b67 @0x10000420
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t6 = 0x18;
            t7 = t120;
            t8 = 0x9;
            t9 = 0x19;
            t10 = t123;
            t11 = 0x1b;
            t12 = 0x187594;
            goto L_0x10000340;
          }
          // b63 @0x100003e0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t6 = 0x186208;
          t7 = t120;
          t8 = 0x7;
          t9 = t123;
          t10 = t123;
          t11 = 0x1b;
          t12 = 0x187594;
          goto L_0x10000340;
        }
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t6 = 0x0; /* t6: never set up on this edge */
        t7 = t120;
        t8 = 0x3;
        t9 = 0x19;
        t10 = 0x1a;
        t11 = 0x1b;
        t12 = 0x187594;
        goto L_0x10000340;
      }
      goto L_0x10000260;
    }
    // b23 @0x10000160
    // b25 @0x10000180
    t68 = (*(uint32_t*)((uint32_t*)((t64 + t65))));
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t65;
    goto L_0x100001c0;
  }
  // b15 @0x100000e0
  t0 = 0x221;
  t1 = 0x19;
  t2 = 0x1c;
  t3 = 0x1b;
  t4 = t46 | t48;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x23;
  t1 = 0x1b;
  t2 = t27 | t26;
  t3 = 0x19;
  t4 = 0x0;
L_0x10000050:
  // b6 @0x10000050
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046d90;
  // b8 @0x10000070
  _cse71 = __entry_x25 + 0xf0;
  t30 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t28 | t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t31;
  _cse73 = __entry_x25 + 0xd8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t32;
  _cse74 = __entry_x25 + 0xe8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t33;
  _cse76 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t30 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t30 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t30 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t30 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t30 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t30 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t30 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t30 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t30 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t30 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t30;
  t43 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t29, t4);
  _cse77 = t34 + 0x10;
  t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %216 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%214)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001c0:
  // b29 @0x100001c0
  if ((int32_t)(t68) > 0x1d) {
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
    t5 = 0x1;
  } else {
    t5 = 0x0;
  }
  // b31 @0x100001e0
  // b34 @0x10000210
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d6a0;
  // b36 @0x10000230
  _cse78 = __entry_x25 + 0xf0;
  t87 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse80 = (uint32_t)(t84);
  _cse79 = _cse80 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t64;
  _cse81 = __entry_x25 + 0xd8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t84;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t88;
  _cse82 = __entry_x25 + 0xe8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t89;
  _cse84 = __entry_x25 + 0xf8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t87 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t87 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t87 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t87 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t87 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t87 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t87 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t87 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t87 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t87 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t98;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t87;
  t99 = sub_16e25c(__entry_x27, _cse79, 0x249, 0x1a, 0x0, t5, 0x187594);
  _cse85 = t90 + 0x10;
  t100 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse85)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse85;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %593 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%591)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000320:
  // b51 @0x10000320
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t6 = 0x0; /* t6: never set up on this edge */
  t7 = 0x0;
  t8 = 0x3f;
  t9 = 0x0; /* t9: never set up on this edge */
  t10 = 0x1a;
  t11 = 0x0; /* t11: never set up on this edge */
  t12 = 0x181aa8;
L_0x10000340:
  // b53 @0x10000340
  _cse86 = __entry_x25 + 0xf0;
  t124 = (*(uint64_t*)((uint64_t*)(_cse86)));
  _cse87 = __entry_x25 + 0xc8;
  t125 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t125;
  _cse89 = __entry_x25 + 0xd8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t126;
  _cse91 = __entry_x25 + 0xe8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t127;
  _cse93 = __entry_x25 + 0xf8;
  t128 = (*(uint64_t*)((uint64_t*)(_cse93)));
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
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((t124 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t124 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((t124 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t124 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t124 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t124 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((t124 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t136;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t124;
  t137 = sub_16e25c(__entry_x27, t6, t7, t8, t9, t10, t11, t12);
  _cse94 = t128 + 0x10;
  t138 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse94)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse94;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %860 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%858)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000650:
    // b102 @0x10000650
    t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse95 = (uint64_t)((uint32_t)(((t123 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t139 + t122)))) = (_cse95 << 0x20) | _cse95;
    // b103 @0x10000660
    _cse98 = (uint64_t)((uint32_t)(((t123 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse97 = _cse98 << 0x20;
    _cse96 = _cse97 | _cse98;
    (*(uint64_t*)((uint64_t*)((t139 + 0x8)))) = _cse96;
    (*(uint64_t*)((uint64_t*)((t139 + 0x10)))) = _cse96;
    (*(uint64_t*)((uint64_t*)((t139 + 0x18)))) = _cse96;
    // b104 @0x10000670
    _cse99 = __entry_x25 + 0xd0;
    t140 = (*(uint64_t*)((uint64_t*)(_cse99)));
    (*(uint64_t*)((uint64_t*)(_cse99))) = t140 - 0x20;
    // b105 @0x10000680
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t139 + 0x20;
    // b106 @0x10000690
    if ((t140 - 0x20) <= 0x1f) {
      // b107 @0x100006a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t6 = 0x18;
      t7 = 0x1b;
      t8 = t139;
      t9 = 0x20;
      t10 = 0x1f;
      t11 = 0x1b;
      t12 = 0x296;
      goto L_0x10000340;
    } else {
      // b108 @0x100006b0
      continue;
    }
  }
}
