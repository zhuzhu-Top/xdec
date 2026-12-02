#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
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
  uint64_t t96, t97, t99, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134;
  uint64_t t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146;
  uint64_t t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158;
  uint64_t t159, t160, t161, t163, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67;
  uint64_t _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79;
  uint64_t _cse80;
  uint8_t t98, t100, t115, t162, t164;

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
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25 | t26;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086af0;
  // b2 @0x10000010
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse9 = t25 | t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_16e220(__entry_x27, 0x0, _cse9, t25, _cse9, /*undef*/0x0, t26, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62086af0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007b10;
  // b3 @0x10000020
  _cse10 = __entry_x25 + 0x70;
  t29 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t29 - 0xb0;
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
  _cse11 = __entry_x25 + 0xc8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x48)))) = t34;
  _cse13 = __entry_x25 + 0xd8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x58)))) = t35;
  _cse15 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x68)))) = t36;
  _cse17 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62086af0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42 | t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t42 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007b50;
  // b5 @0x10000040
  t44 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0x9, 0x0, t42, t43);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007b50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007b80;
  // b6 @0x10000050
  _cse19 = __entry_x25 + 0x70;
  t45 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t45 - 0xb0;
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
  _cse20 = __entry_x25 + 0xc8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x48)))) = t50;
  _cse22 = __entry_x25 + 0xd8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x58)))) = t51;
  _cse24 = __entry_x25 + 0xe8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x68)))) = t52;
  _cse26 = __entry_x25 + 0xf8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x78)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t56;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t45;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62007b50;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b7 @0x10000060
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t58 == 0x0) {
    goto L_0x10000080;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t59 == 0x0) {
    // b13 @0x100000c0
    t0 = 0x41;
    t1 = t2 = 0x0; /* t1, t2: never set up on this edge */
    t3 = 0x292;
    goto L_0x100000a0;
  }
  // b12 @0x100000b0
  // b15 @0x100000e0
  t75 = (*(uint64_t*)((uint64_t*)((t58 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t75;
  // b16 @0x100000f0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) != 0x0) {
    // b17 @0x10000100
    // b19 @0x10000120
    if (t75 != 0x0) {
      // b21 @0x10000140
      // b25 @0x10000180
      t76 = (*(uint64_t*)((uint64_t*)((t75 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t76;
      if (t76 != 0x0) {
        // b27 @0x100001a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007c50;
        // b30 @0x100001d0
        t77 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        _cse28 = t77 | t59;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
        t78 = sub_16e220(__entry_x27, 0x0, _cse28, t77, _cse28, t76, 0x18, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007c50;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017480;
        // b33 @0x10000200
        _cse29 = __entry_x25 + 0x70;
        t82 = (*(uint64_t*)((uint64_t*)(_cse29)));
        (*(uint64_t*)((uint64_t*)(_cse29))) = t82 - 0x80;
        t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t82))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t82 + 0x8)))) = t83;
        t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t82 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t82 + 0x18)))) = t84;
        t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t82 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t82 + 0x28)))) = t85;
        t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t82 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t82 + 0x38)))) = t86;
        _cse30 = __entry_x25 + 0xc8;
        t87 = (*(uint64_t*)((uint64_t*)(_cse30)));
        _cse31 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t82 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)((t82 + 0x48)))) = t87;
        _cse32 = __entry_x25 + 0xd8;
        t88 = (*(uint64_t*)((uint64_t*)(_cse32)));
        _cse33 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t82 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
        (*(uint64_t*)((uint64_t*)((t82 + 0x58)))) = t88;
        _cse34 = __entry_x25 + 0xe8;
        t89 = (*(uint64_t*)((uint64_t*)(_cse34)));
        _cse35 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t82 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
        (*(uint64_t*)((uint64_t*)((t82 + 0x68)))) = t89;
        _cse36 = __entry_x25 + 0xf8;
        t90 = (*(uint64_t*)((uint64_t*)(_cse36)));
        _cse37 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t82 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
        (*(uint64_t*)((uint64_t*)((t82 + 0x78)))) = t90;
        t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = t91;
        t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = t92;
        t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse34))) = t93;
        (*(uint64_t*)((uint64_t*)(_cse37))) = t82;
        (*(uint64_t*)((uint64_t*)(_cse36))) = 0x62007c50;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t94 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b37 @0x10000240
        t95 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t95 | t96;
        // b41 @0x10000280
        t98 = (*(uint8_t*)((uint8_t*)((t96 + t95))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t98;
        t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t100 = (*(uint8_t*)((uint8_t*)((t99 + t95))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t100;
        // b47 @0x100002e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
        // b52 @0x10000330
        if ((uint32_t)(t100) <= (uint32_t)(t98)) {
          // b54 @0x10000350
          // b57 @0x10000380
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99 + 0x1;
          // b60 @0x100003b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t95 | t96) + 0x1;
          // b62 @0x100003d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
          // b64 @0x100003f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t95;
          goto L_0x10000420;
        }
        goto L_0x10000360;
      }
      // b28 @0x100001b0
      t4 = t75;
      t3 = 0x1f1;
      goto L_0x100001e0;
    }
    // b22 @0x10000150
    t0 = 0x3c;
    t1 = 0x0;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x1ea;
    goto L_0x100000a0;
  }
  // b18 @0x10000110
  // b20 @0x10000130
  if (t75 == 0x0) {
    // b24 @0x10000170
    t0 = 0x2f;
    t1 = 0x0;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x1ea;
    goto L_0x100000a0;
  }
  // b23 @0x10000160
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t59 + 0x1;
  // b29 @0x100001c0
  t3 = 0xe;
L_0x100001f0:
  // b32 @0x100001f0
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t81 = (*(uint64_t*)((uint64_t*)((t80 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t81;
  if (t81 != 0x0) {
    // b35 @0x10000220
    // b39 @0x10000260
    if (t81 != t59) {
      // b44 @0x100002b0
      // b49 @0x10000300
      t115 = (*(uint8_t*)((uint8_t*)((t59 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t115;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007f10;
      // b53 @0x10000340
      t116 = sub_16e220(__entry_x27, 0x40, 0x0, (uint64_t)(t115), t59, 0x12, 0x19, t3);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007f10;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620165d0;
      // b56 @0x10000370
      _cse38 = __entry_x25 + 0x70;
      t117 = (*(uint64_t*)((uint64_t*)(_cse38)));
      (*(uint64_t*)((uint64_t*)(_cse38))) = t117 - 0x80;
      t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t117))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t117 + 0x8)))) = t118;
      t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t117 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t117 + 0x18)))) = t119;
      t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t117 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t117 + 0x28)))) = t120;
      t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t117 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t117 + 0x38)))) = t121;
      _cse39 = __entry_x25 + 0xc8;
      t122 = (*(uint64_t*)((uint64_t*)(_cse39)));
      _cse40 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t117 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
      (*(uint64_t*)((uint64_t*)((t117 + 0x48)))) = t122;
      _cse41 = __entry_x25 + 0xd8;
      t123 = (*(uint64_t*)((uint64_t*)(_cse41)));
      _cse42 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t117 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)((t117 + 0x58)))) = t123;
      _cse43 = __entry_x25 + 0xe8;
      t124 = (*(uint64_t*)((uint64_t*)(_cse43)));
      _cse44 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t117 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
      (*(uint64_t*)((uint64_t*)((t117 + 0x68)))) = t124;
      _cse45 = __entry_x25 + 0xf8;
      t125 = (*(uint64_t*)((uint64_t*)(_cse45)));
      _cse46 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t117 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
      (*(uint64_t*)((uint64_t*)((t117 + 0x78)))) = t125;
      t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse39))) = t126;
      t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse41))) = t127;
      t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse43))) = t128;
      (*(uint64_t*)((uint64_t*)(_cse46))) = t117;
      (*(uint64_t*)((uint64_t*)(_cse45))) = 0x62007f10;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t129 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b59 @0x100003a0
      t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b61 @0x100003c0
      goto L_0x100003e0;
    }
    // b45 @0x100002c0
    t4 = 0x17f670;
L_0x100001e0:
    // b31 @0x100001e0
    t79 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x38))));
    // b34 @0x10000210
    goto L_0x10000250;
  }
  // b36 @0x10000230
  // b40 @0x10000270
  t97 = (*(uint64_t*)((uint64_t*)((t80 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t97;
  // b46 @0x100002d0
  if (t97 != 0x0) {
    // b50 @0x10000310
    t3 = 0x1f1;
    goto L_0x100001f0;
  }
  // b51 @0x10000320
  t0 = 0x13;
  t1 = t80;
  t2 = 0x18;
  goto L_0x100000a0;
L_0x10000080:
  // b9 @0x10000080
  t0 = 0x43;
  t1 = t2 = 0x0; /* t1, t2: never set up on this edge */
  t3 = 0x181aa8;
L_0x100000a0:
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007fd0;
  // b14 @0x100000d0
  _cse47 = __entry_x25 + 0xf0;
  t60 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xc8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t61;
  _cse49 = __entry_x25 + 0xd8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t62;
  _cse51 = __entry_x25 + 0xe8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t63;
  _cse53 = __entry_x25 + 0xf8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t60 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t60 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t60 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t60 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t60 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t60 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t60 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t60 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t60 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t60 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t60 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t60;
  t73 = sub_16e25c(__entry_x27, 0x18, 0x249, t0, t1, 0x0, t2, t3);
  _cse54 = t64 + 0x10;
  t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %398 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%396)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003e0:
  // b63 @0x100003e0
  if (0x1a > (uint32_t)((t144 - 0x41))) {
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t144 + 0x20;
  }
  // b65 @0x10000400
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016620;
  // b68 @0x10000430
  _cse55 = __entry_x25 + 0xf0;
  t146 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = t144 - 0x41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse57;
  _cse58 = __entry_x25 + 0xd8;
  t147 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = t144 + 0x20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t147;
  _cse60 = __entry_x25 + 0xe8;
  t148 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t148;
  _cse62 = __entry_x25 + 0xf8;
  t149 = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t146 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t146)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t146 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t146 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t146 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t146 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t146 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t146 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t146 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t146 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t146 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t146 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t146 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t146 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t146 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t146 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t157;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t146;
  t158 = sub_16e25c(__entry_x27, _cse57, _cse59, 0x19, 0x1a0, 0x1a, 0x249, 0x187594);
  _cse63 = t149 + 0x10;
  t159 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse63)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse63;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1063 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1061)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000250:
  // b38 @0x10000250
  if (t79 == 0x0) {
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  }
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008020;
  // b48 @0x100002f0
  _cse64 = __entry_x25 + 0xf0;
  t101 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t79;
  _cse66 = __entry_x25 + 0xd8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t102;
  _cse67 = __entry_x25 + 0xe8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t103;
  _cse69 = __entry_x25 + 0xf8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t101 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t101 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t101 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t101 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t101 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t101 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t101 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t101 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t101 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t101 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t101 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t112;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t101;
  t113 = sub_16e25c(__entry_x27, 0x19, 0x2c1, 0x18, t4, 0x1, 0x0, t3);
  _cse70 = t104 + 0x10;
  t114 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse70)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse70;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %736 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%734)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000360:
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
  t5 = t95;
  t6 = 0xffffffffffffffff;
  t7 = 0x3;
  t8 = t99 | t95;
  t9 = 0x1b;
  t10 = 0x0;
  t11 = 0xffffffffffffffff;
L_0x10000390:
  // b58 @0x10000390
  _cse71 = __entry_x25 + 0xf0;
  t130 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xc8;
  t131 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t131;
  _cse74 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0xffffffffffffffff;
  _cse75 = __entry_x25 + 0xe8;
  t132 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t132;
  _cse77 = __entry_x25 + 0xf8;
  t133 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t130 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t130)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t130 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t130 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t130 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t130 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t130 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t130 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t130 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t130 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t130 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t130 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t130 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t130 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((t130 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t130 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t141;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t130;
  t142 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  _cse78 = t133 + 0x10;
  t143 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse78)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse78;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %933 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%931)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000420:
    // b67 @0x10000420
    _cse79 = __entry_x25 + 0x18;
    t145 = (*(uint64_t*)((uint64_t*)(_cse79)));
    (*(uint64_t*)((uint64_t*)(_cse79))) = t145 & 0xff;
    // b69 @0x10000440
    _cse80 = __entry_x25 + 0xe8;
    t160 = (*(uint64_t*)((uint64_t*)(_cse80)));
    (*(uint64_t*)((uint64_t*)(_cse80))) = t160 & 0xff;
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t95 | 0x1;
    if ((uint32_t)((t160 & 0xff)) <= (uint32_t)((t145 & 0xff))) {
      // b71 @0x10000460
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t95;
      // b74 @0x10000490
      if ((uint32_t)((t160 & 0xff)) != 0x0) {
        // b75 @0x100004a0
        // b77 @0x100004c0
        t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        t162 = (*(uint8_t*)((uint8_t*)((t161 + t95))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t162;
        t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t164 = (*(uint8_t*)((uint8_t*)((t163 + t95))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t164;
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t163 + 0x1;
        // b79 @0x100004e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t161 + 0x1;
        // b80 @0x100004f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
        if ((uint32_t)(t162) < (uint32_t)(t164)) {
          // b81 @0x10000500
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
          t5 = 0x3;
          t6 = t162;
          t7 = 0x1d;
          t8 = 0x0;
          t9 = 0x249;
          t10 = 0x0;
          t11 = 0xffffffffffffffff;
          goto L_0x10000390;
        } else {
          // b82 @0x10000510
          continue;
        }
      }
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
      t5 = 0x249;
      t6 = 0x0;
      t7 = 0x9;
      t8 = 0x0;
      t9 = 0x187594;
      t10 = t95;
      t11 = 0x1;
      goto L_0x10000390;
    } else {
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
      t5 = t145 & 0xff;
      t6 = 0xd;
      t7 = t160 & 0xff;
      t8 = 0x18;
      t9 = 0x0;
      t10 = t95;
      t11 = 0x1;
      goto L_0x10000390;
    }
  }
}
