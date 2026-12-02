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
  uint64_t t72, t73, t74, t75, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t144, t145;
  uint64_t t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158;
  uint64_t t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169, t170;
  uint64_t t171, t172, t173, t174, t175, t176, t177, t178, t180, t182, t183, t185;
  uint64_t t186, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse36, _cse35, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58;
  uint64_t _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse71;
  uint64_t _cse70, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82;
  uint64_t _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94;
  uint64_t _cse95;
  uint8_t t76, t143, t146, t179, t181, t184;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8cc0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e2dc(__entry_x26, __entry_x27, 0x54c92, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17698c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26 | t27;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8cf0;
  // b2 @0x10000010
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t26 | t27, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8cf0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620114d0;
  // b3 @0x10000020
  _cse9 = __entry_x25 + 0x70;
  t29 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t29 - 0xb0;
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
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620b8cf0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b4 @0x10000030
  t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t42;
  // b5 @0x10000040
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t43 == 0x0) {
    goto L_0x10000060;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t44 == 0x0) {
    // b11 @0x100000a0
    t0 = 0x19;
    t1 = 0x292;
    goto L_0x10000080;
  }
  // b10 @0x10000090
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42 | t43;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011540;
  // b14 @0x100000d0
  _cse18 = t42 | t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse18;
  t60 = sub_16e220(__entry_x27, 0x0, _cse18, t42, _cse18, 0x19, t43, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62011540;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62141800;
  // b15 @0x100000e0
  _cse19 = __entry_x25 + 0x70;
  t61 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t61 - 0x900;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x8)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x18)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x28)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x38)))) = t65;
  _cse20 = __entry_x25 + 0xc8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x48)))) = t66;
  _cse22 = __entry_x25 + 0xd8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x58)))) = t67;
  _cse24 = __entry_x25 + 0xe8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x68)))) = t68;
  _cse26 = __entry_x25 + 0xf8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x78)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t72;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t61;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62011540;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t73 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffff700, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b16 @0x100000f0
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t75 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t76 = (*(uint8_t*)((uint8_t*)((t74 + t75))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t76;
  // b17 @0x10000100
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t75 | t77;
  // b18 @0x10000110
  if (t76 == 0x0) {
    // b20 @0x10000130
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62142cb0;
    // b24 @0x10000170
    _cse28 = __entry_x25 + 0xf0;
    t92 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = t75 | t77;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t75 | _cse29;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74;
    _cse30 = __entry_x25 + 0xd8;
    t93 = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t76;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t93;
    _cse31 = __entry_x25 + 0xe8;
    t94 = (*(uint64_t*)((uint64_t*)(_cse31)));
    _cse32 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t94;
    _cse33 = __entry_x25 + 0xf8;
    t95 = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((t92 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t92)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((t92 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t97;
    t98 = (*(uint64_t*)((uint64_t*)((t92 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((t92 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t99;
    t100 = (*(uint64_t*)((uint64_t*)((t92 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t100;
    t101 = (*(uint64_t*)((uint64_t*)((t92 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t101;
    t102 = (*(uint64_t*)((uint64_t*)((t92 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t92 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t102;
    t103 = (*(uint64_t*)((uint64_t*)((t92 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t92 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = t103;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t92;
    t104 = sub_16e25c(__entry_x27, 0x221, 0x0, 0x147, 0x0, 0x179d00, _cse29, 0x1827c4);
    _cse34 = t95 + 0x10;
    t105 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %620 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%618)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62141850;
  // b21 @0x10000140
  _cse36 = t76;
  _cse35 = t75 | _cse36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse35;
  t78 = sub_16e220(__entry_x27, 0x0, _cse35, t75, _cse35, 0x221, t77, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62141850;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f6c0;
  // b23 @0x10000160
  _cse37 = __entry_x25 + 0x70;
  t79 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t79 - 0xb0;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x18)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x28)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x38)))) = t83;
  _cse38 = __entry_x25 + 0xc8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t79 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t79 + 0x48)))) = t84;
  _cse40 = __entry_x25 + 0xd8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t79 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t79 + 0x58)))) = t85;
  _cse42 = __entry_x25 + 0xe8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t79 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t79 + 0x68)))) = t86;
  _cse44 = __entry_x25 + 0xf8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t79 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((t79 + 0x78)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t90;
  (*(uint64_t*)((uint64_t*)(_cse45))) = t79;
  (*(uint64_t*)((uint64_t*)(_cse44))) = 0x62141850;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t91 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b25 @0x10000180
  t106 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t106 | t107;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f6e0;
  // b26 @0x10000190
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse46 = t106 | t108;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse46;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t109 = sub_16e220(__entry_x27, 0x0, _cse46, t106, _cse46, /*undef*/0x0, t107, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213f6e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f770;
  // b27 @0x100001a0
  _cse47 = __entry_x25 + 0x70;
  t110 = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t110 - 0xb0;
  t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t110))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t110 + 0x8)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t110 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t110 + 0x18)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t110 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t110 + 0x28)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t110 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t110 + 0x38)))) = t114;
  _cse48 = __entry_x25 + 0xc8;
  t115 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t110 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((t110 + 0x48)))) = t115;
  _cse50 = __entry_x25 + 0xd8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t110 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((t110 + 0x58)))) = t116;
  _cse52 = __entry_x25 + 0xe8;
  t117 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t110 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t110 + 0x68)))) = t117;
  _cse54 = __entry_x25 + 0xf8;
  t118 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t110 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((t110 + 0x78)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t121;
  (*(uint64_t*)((uint64_t*)(_cse55))) = t110;
  (*(uint64_t*)((uint64_t*)(_cse54))) = 0x6213f6e0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t122 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b28 @0x100001b0
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t123 & 0xff;
  // b29 @0x100001c0
  if ((uint32_t)((t123 & 0xff)) != 0x0) {
    // b30 @0x100001d0
    // b32 @0x100001f0
    t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b34 @0x10000210
    if ((t124 & 0x7) == 0x0) {
      // b37 @0x10000240
L_0x10000270:
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1010101;
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x101010100000000;
      // b48 @0x100002f0
      t145 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t145;
      // b53 @0x10000340
      // b57 @0x10000380
      // b62 @0x100003d0
      // b67 @0x10000420
      // b72 @0x10000470
      // b77 @0x100004c0
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x8080808000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808080808080;
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (~t145 & (t145 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b89 @0x10000580
      if (((~t145 & (t145 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
        // b92 @0x100005b0
        // b96 @0x100005f0
        // b100 @0x10000630
        goto L_0x10000690;
      }
      // b93 @0x100005c0
L_0x10000600:
      // b97 @0x10000600
      _cse56 = (__entry_x25 + 0xc0);
      (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)(_cse56))) - 0x1;
      goto L_0x10000640;
    }
    // b36 @0x10000230
    t2 = 0x0;
    t3 = 0x1e5;
    goto L_0x10000260;
  }
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcc0;
  // b33 @0x10000200
  t125 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse57 = t125 | t126;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse57;
  t127 = sub_16e220(__entry_x27, 0x0, _cse57, t125, _cse57, 0x17ca50, 0x1a, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213fcc0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140410;
  // b35 @0x10000220
  _cse58 = __entry_x25 + 0x70;
  t128 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t128 - 0x80;
  t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t128))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t128 + 0x8)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t128 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t128 + 0x18)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t128 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t128 + 0x28)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t128 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t128 + 0x38)))) = t132;
  _cse59 = __entry_x25 + 0xc8;
  t133 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t128 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((t128 + 0x48)))) = t133;
  _cse61 = __entry_x25 + 0xd8;
  t134 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t128 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((t128 + 0x58)))) = t134;
  _cse63 = __entry_x25 + 0xe8;
  t135 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t128 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((t128 + 0x68)))) = t135;
  _cse65 = __entry_x25 + 0xf8;
  t136 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t128 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((t128 + 0x78)))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t139;
  (*(uint64_t*)((uint64_t*)(_cse66))) = t128;
  (*(uint64_t*)((uint64_t*)(_cse65))) = 0x6213fcc0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t140 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b38 @0x10000250
  t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b41 @0x10000280
  t144 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144 | t141;
  if ((t141 & 0x7) == 0x0) {
    // b45 @0x100002c0
L_0x10000310:
    // b50 @0x10000310
    _cse67 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)(_cse67))) - 0x8;
    goto L_0x10000360;
  }
  // b44 @0x100002b0
  // b49 @0x10000300
  t146 = (*(uint8_t*)((uint8_t*)((t141 + t144))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t146;
  // b54 @0x10000350
  // b58 @0x10000390
  if (t146 != 0x0) {
    // b63 @0x100003e0
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t141 + 0x1;
    // b73 @0x10000480
    goto L_0x100004d0;
  }
  goto L_0x100003f0;
L_0x10000060:
  // b7 @0x10000060
  t0 = 0x18;
  t1 = 0x179b24;
L_0x10000080:
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620115a0;
  // b12 @0x100000b0
  _cse68 = __entry_x25 + 0xf0;
  t45 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xc8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse71 = (uint32_t)(t42);
  _cse70 = _cse71 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse70;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t46;
  _cse72 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t47;
  _cse73 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t48;
  _cse75 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t45 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t45 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t45 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t45 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t45 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t45 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t45 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t45 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t45 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t45 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t45;
  t58 = sub_16e25c(__entry_x27, _cse70, 0x249, 0x1a, 0x0, t0, 0x187594, t1);
  _cse76 = t49 + 0x10;
  t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse76)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse76;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %294 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%292)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003f0:
  // b64 @0x100003f0
  t9 = 0x285;
  t10 = 0x0;
  t11 = 0x17b1b0;
L_0x10000440:
  // b69 @0x10000440
  t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140720;
  // b74 @0x10000490
  _cse77 = __entry_x25 + 0xf0;
  t164 = (*(uint64_t*)((uint64_t*)(_cse77)));
  _cse78 = t163 - t141;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse78;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t163;
  _cse79 = __entry_x25 + 0xd8;
  t165 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t165;
  _cse81 = __entry_x25 + 0xe8;
  t166 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse82 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t166;
  _cse83 = __entry_x25 + 0xf8;
  t167 = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t167;
  t168 = (*(uint64_t*)((uint64_t*)((t164 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t164)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t168;
  t169 = (*(uint64_t*)((uint64_t*)((t164 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t164 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t169;
  t170 = (*(uint64_t*)((uint64_t*)((t164 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t164 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t170;
  t171 = (*(uint64_t*)((uint64_t*)((t164 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t164 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t171;
  t172 = (*(uint64_t*)((uint64_t*)((t164 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t164 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t172;
  t173 = (*(uint64_t*)((uint64_t*)((t164 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t164 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((t164 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t164 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)((t164 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t164 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t175;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t164;
  t176 = sub_16e25c(__entry_x27, t9, 0x19, 0x18, t10, t11, 0x187594, _cse78);
  _cse84 = t167 + 0x10;
  t177 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse84)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse84;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1226 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1224)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100004d0:
    // b78 @0x100004d0
    t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b83 @0x10000520
    if ((t178 & 0x7) == 0x0) {
      // b86 @0x10000550
      goto L_0x10000310;
    } else {
      // b87 @0x10000560
      // b90 @0x10000590
      t179 = (*(uint8_t*)((uint8_t*)((t178 + t144))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t179;
      // b94 @0x100005d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t178 + 0x1;
      // b98 @0x10000610
      if (t179 != 0x0) {
        // b102 @0x10000650
        continue;
      } else {
        // b103 @0x10000660
        // b108 @0x100006b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t178;
        t9 = 0x0;
        t10 = 0xffffffffffffffff;
        t11 = t178;
        goto L_0x10000440;
      }
    }
  }
  while (true) {
L_0x10000360:
    // b55 @0x10000360
    t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t162 = (*(uint64_t*)((uint64_t*)((t161 + 0x8))));
    // b59 @0x100003a0
    // b65 @0x10000400
    // b70 @0x10000450
    // b75 @0x100004a0
    // b79 @0x100004e0
    // b84 @0x10000530
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b91 @0x100005a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t162 & (t162 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t161 + 0x8;
    // b99 @0x10000620
    if (((~t162 & (t162 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b104 @0x10000670
      // b109 @0x100006c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t162 & 0xff;
      // b112 @0x100006f0
      if ((uint32_t)((t162 & 0xff)) != 0x0) {
        // b116 @0x10000730
        // b120 @0x10000770
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t144 | (t161 + 0x8);
        goto L_0x100007b0;
      } else {
        // b117 @0x10000740
        t9 = 0xe;
        t10 = 0x0;
        t11 = 0x18ac04;
        goto L_0x10000440;
      }
    } else {
      // b105 @0x10000680
      continue;
    }
  }
  while (true) {
L_0x100007b0:
    // b124 @0x100007b0
    t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t184 = (*(uint8_t*)((uint8_t*)((t183 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t184;
    // b128 @0x100007f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t183 + 0x1;
    // b130 @0x10000810
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t144 | (t183 + 0x1);
    if (t184 == 0x0) {
      // b132 @0x10000830
      t9 = t184;
      t10 = 0x1b;
      t11 = 0x19;
      goto L_0x10000440;
    } else {
      // b133 @0x10000840
      continue;
    }
  }
  while (true) {
L_0x10000260:
    // b39 @0x10000260
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t143 = (*(uint8_t*)((uint8_t*)((t142 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t143;
    // b42 @0x10000290
    if (t143 != 0x0) {
      // b46 @0x100002d0
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t123 & 0xff;
      // b56 @0x10000370
      if ((uint32_t)(t143) != (uint32_t)((t123 & 0xff))) {
        // b60 @0x100003b0
        // b66 @0x10000410
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t142 + 0x1;
        // b71 @0x10000460
        // b76 @0x100004b0
        if (((t142 + 0x1) & 0x7) == 0x0) {
          // b80 @0x100004f0
          goto L_0x10000270;
        } else {
          // b81 @0x10000500
          t2 = 0x18;
          t3 = 0x2a0;
          continue;
        }
      }
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
      t4 = t123;
      t2 = 0xa;
      t5 = t123 & 0xffffffff;
      t6 = 0xff;
      _cse85 = t123 & 0xff;
      t7 = _cse85;
      t8 = 0x1b;
      t3 = _cse85;
      goto L_0x10000330;
    } else {
      goto L_0x100002e0;
    }
  }
L_0x100002e0:
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
  t4 = 0x249;
  t5 = 0x4c;
  t6 = 0x0;
  t7 = 0x187594;
  t8 = 0x7;
L_0x10000330:
  // b52 @0x10000330
  _cse86 = __entry_x25 + 0xf0;
  t147 = (*(uint64_t*)((uint64_t*)(_cse86)));
  _cse87 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t123;
  _cse88 = __entry_x25 + 0xd8;
  t148 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse89 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t148;
  _cse90 = __entry_x25 + 0xe8;
  t149 = (*(uint64_t*)((uint64_t*)(_cse90)));
  _cse91 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t149;
  _cse92 = __entry_x25 + 0xf8;
  t150 = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t147 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t147)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t147 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t147 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t147 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t147 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t147 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t147 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t147 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t147 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t147 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t147 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t147 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((t147 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t147 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((t147 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t158;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t147;
  t159 = sub_16e25c(__entry_x27, t4, t2, t5, t6, t7, t8, t3);
  _cse93 = t150 + 0x10;
  t160 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse93)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse93;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1016 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1014)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000690:
    // b106 @0x10000690
    t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b110 @0x100006d0
    // b113 @0x10000700
    // b118 @0x10000750
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xfefefefe00000000;
    // b122 @0x10000790
    // b125 @0x100007c0
    // b129 @0x10000800
    // b131 @0x10000820
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b134 @0x10000850
    _cse94 = t182 ^ (((uint64_t)((uint32_t)((t123 & 0xff))) & 0xffffffff) * 0x101010101010101);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~_cse94 & (_cse94 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b135 @0x10000860
    _cse95 = t182 ^ (((uint64_t)((uint32_t)((t123 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse95 & (_cse95 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b136 @0x10000870
      // b138 @0x10000890
      t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t186 = (*(uint64_t*)((uint64_t*)((t185 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t186;
      // b139 @0x100008a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t185 + 0x8;
      // b140 @0x100008b0
      // b141 @0x100008c0
      // b142 @0x100008d0
      // b143 @0x100008e0
      // b144 @0x100008f0
      // b145 @0x10000900
      // b146 @0x10000910
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808080808080;
      // b147 @0x10000920
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (~t186 & (t186 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b148 @0x10000930
      if (((~t186 & (t186 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
        // b149 @0x10000940
        goto L_0x10000600;
      } else {
        // b150 @0x10000950
        continue;
      }
    } else {
      // b137 @0x10000880
      goto L_0x10000600;
    }
  }
  while (true) {
L_0x10000640:
    // b101 @0x10000640
    t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t181 = (*(uint8_t*)((uint8_t*)((t180 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t181;
    // b107 @0x100006a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t180 + 0x1;
    // b111 @0x100006e0
    if (t181 != 0x0) {
      // b114 @0x10000710
      // b119 @0x10000760
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t123 & 0xff;
      // b123 @0x100007a0
      if ((uint32_t)(t181) == (uint32_t)((t123 & 0xff))) {
        // b126 @0x100007d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
        t4 = t123;
        t2 = 0xa;
        t5 = t123 & 0xffffffff;
        t6 = 0xff;
        t7 = t123 & 0xff;
        t8 = 0x1b;
        t3 = 0x1a;
        goto L_0x10000330;
      } else {
        // b127 @0x100007e0
        continue;
      }
    } else {
      // b115 @0x10000720
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
      t4 = 0x249;
      t2 = 0x18;
      t5 = 0x5;
      t6 = 0x0;
      t7 = 0x187594;
      t8 = 0x18;
      t3 = 0x173;
      goto L_0x10000330;
    }
  }
}
