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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t110, t111;
  uint64_t t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123;
  uint64_t t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135;
  uint64_t t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146, t147;
  uint64_t t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158, t159;
  uint64_t t160, t161, t162, t163, t164, t165, t166, t167, t168, t169, t170, t171;
  uint64_t t172, t173, t174, t175, t176, t177, t178, t179, t180, t181, t182, t183;
  uint64_t t184, t185, t186, t187, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse39, _cse40, _cse41, _cse43, _cse45, _cse44, _cse47;
  uint64_t _cse48, _cse50, _cse51, _cse53, _cse55, _cse54, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62;
  uint64_t _cse63, _cse64, _cse66, _cse65, _cse68, _cse67, _cse70, _cse69, _cse71, _cse72, _cse73, _cse74;
  uint64_t _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86;
  uint64_t _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98;
  uint64_t _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110;
  uint64_t _cse111, _cse112, _cse113, _cse114, _cse115, _cse116, _cse117, _cse118, _cse119, _cse120, _cse123, _cse122;
  uint64_t _cse121, _cse124;
  uint32_t t35, t74, _cse42, _cse46, _cse49, _cse52, _cse56;
  uint8_t t75, t109, _cse37, _cse38;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t22 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t22 - 0xd0;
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
  _cse1 = __entry_x25 + 0xc8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x48)))) = t27;
  _cse3 = __entry_x25 + 0xd8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x58)))) = t28;
  _cse5 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x68)))) = t29;
  _cse7 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x78)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t33;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t35 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t35;
  // b2 @0x10000010
  if ((int32_t)(t35) > 0x1) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if (t35 == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c130;
    // b12 @0x100000b0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t36 = sub_16e2dc(__entry_x26, __entry_x27, 0x58e44, 0x61, 0x0, 0x17a1f4, /*undef*/0x0, 0x18d6a0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t36;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c150;
    // b17 @0x10000100
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t38 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204c150;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044700;
    // b23 @0x10000160
    _cse9 = __entry_x25 + 0x70;
    t42 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t42 - 0xb0;
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t42 + 0x8)))) = t43;
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t42 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t42 + 0x18)))) = t44;
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t42 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t42 + 0x28)))) = t45;
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t42 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t42 + 0x38)))) = t46;
    _cse10 = __entry_x25 + 0xc8;
    t47 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t42 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t42 + 0x48)))) = t47;
    _cse12 = __entry_x25 + 0xd8;
    t48 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t42 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t42 + 0x58)))) = t48;
    _cse14 = __entry_x25 + 0xe8;
    t49 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t42 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t42 + 0x68)))) = t49;
    _cse16 = __entry_x25 + 0xf8;
    t50 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t42 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t42 + 0x78)))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t53;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t42;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6204c150;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t54 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044710;
    // b28 @0x100001b0
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t72 = sub_16e2dc(__entry_x26, __entry_x27, 0x5ce18, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t72;
    // b32 @0x100001f0
    t73 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t74 = (*(uint32_t*)((uint32_t*)((t72 + t73))));
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t74) + 0x1;
    // b40 @0x10000270
    (*(uint32_t*)((uint32_t*)((t72 + t73)))) = (uint32_t)(((uint64_t)(t74) + 0x1));
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t73;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t73;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044790;
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t73;
    t110 = sub_16e220(__entry_x27, 0x0, t73, t73, t73, 0x0, t73, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044790;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045630;
    // b52 @0x10000330
    _cse18 = __entry_x25 + 0x70;
    t111 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t111 - 0x180;
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t111))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t111 + 0x8)))) = t112;
    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t111 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t111 + 0x18)))) = t113;
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t111 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t111 + 0x28)))) = t114;
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t111 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t111 + 0x38)))) = t115;
    _cse19 = __entry_x25 + 0xc8;
    t116 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t111 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((t111 + 0x48)))) = t116;
    _cse21 = __entry_x25 + 0xd8;
    t117 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t111 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t111 + 0x58)))) = t117;
    _cse23 = __entry_x25 + 0xe8;
    t118 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t111 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t111 + 0x68)))) = t118;
    _cse25 = __entry_x25 + 0xf8;
    t119 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t111 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t111 + 0x78)))) = t119;
    t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t120;
    t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t121;
    t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t122;
    (*(uint64_t*)((uint64_t*)(_cse26))) = t111;
    (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62044790;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t123 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffe80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b56 @0x10000370
    t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t125 - 0x7d;
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x7d;
    t144 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t144 | (t125 - 0x7d);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045680;
    // b64 @0x100003f0
    _cse27 = t144 | 0x7d;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse27;
    t145 = sub_16e220(__entry_x27, 0x0, _cse27, t144, _cse27, 0x1d, 0x0, 0x1d);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62045680;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f240;
    // b66 @0x10000410
    _cse28 = __entry_x25 + 0x70;
    t147 = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t147 - 0x80;
    t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t147))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t147 + 0x8)))) = t148;
    t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t147 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t147 + 0x18)))) = t149;
    t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t147 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t147 + 0x28)))) = t150;
    t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t147 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t147 + 0x38)))) = t151;
    _cse29 = __entry_x25 + 0xc8;
    t152 = (*(uint64_t*)((uint64_t*)(_cse29)));
    _cse30 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t147 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((t147 + 0x48)))) = t152;
    _cse31 = __entry_x25 + 0xd8;
    t153 = (*(uint64_t*)((uint64_t*)(_cse31)));
    _cse32 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t147 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((t147 + 0x58)))) = t153;
    _cse33 = __entry_x25 + 0xe8;
    t154 = (*(uint64_t*)((uint64_t*)(_cse33)));
    _cse34 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t147 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((t147 + 0x68)))) = t154;
    _cse35 = __entry_x25 + 0xf8;
    t155 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t147 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((t147 + 0x78)))) = t155;
    t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t156;
    t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t157;
    t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = t158;
    (*(uint64_t*)((uint64_t*)(_cse36))) = t147;
    (*(uint64_t*)((uint64_t*)(_cse35))) = 0x62045680;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t159 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b68 @0x10000430
    t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t160 != 0x0) {
      // b71 @0x10000460
      // b74 @0x10000490
      t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t163 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t162 + t163)))) = (uint8_t)(t164);
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t160 + t162;
      // b81 @0x10000500
      (*(uint8_t*)((uint8_t*)(((t160 + t162) - 0x1)))) = (uint8_t)(t164);
      // b84 @0x10000530
      if (0x3 > t160) {
        // b88 @0x10000570
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
        t15 = 0x0; /* t15: never set up on this edge */
        t16 = t160;
        t17 = 0x3;
        t18 = 0x19;
        t19 = 0x1a;
        t20 = 0x1b;
        t21 = 0x187594;
        goto L_0x100004a0;
      }
      // b87 @0x10000560
      // b93 @0x100005c0
      _cse37 = (uint8_t)(t164);
      (*(uint8_t*)((uint8_t*)((t162 + 0x1)))) = _cse37;
      (*(uint8_t*)((uint8_t*)((t162 + 0x2)))) = _cse37;
      (*(uint8_t*)((uint8_t*)(((t160 + t162) - 0x2)))) = _cse37;
      // b94 @0x100005d0
      (*(uint8_t*)((uint8_t*)(((t160 + t162) - 0x3)))) = (uint8_t)(t164);
      // b95 @0x100005e0
      if (0x7 <= t160) {
        // b96 @0x100005f0
        // b98 @0x10000610
        _cse38 = (uint8_t)(t164);
        (*(uint8_t*)((uint8_t*)((t162 + 0x3)))) = _cse38;
        (*(uint8_t*)((uint8_t*)(((t160 + t162) - 0x4)))) = _cse38;
        // b99 @0x10000620
        if (0x9 <= t160) {
          // b100 @0x10000630
          // b102 @0x10000650
          // b103 @0x10000660
          // b104 @0x10000670
          // b105 @0x10000680
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t162 + (-t162 & 0x3);
          // b106 @0x10000690
          // b107 @0x100006a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t160 - (-t162 & 0x3)) & 0xfffffffffffffffc;
          // b108 @0x100006b0
          // b109 @0x100006c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
          // b110 @0x100006d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t164 & 0xff) * 0x1010101;
          // b111 @0x100006e0
          (*(uint32_t*)((uint32_t*)((t162 + (-t162 & 0x3))))) = (uint32_t)(((t164 & 0xff) * 0x1010101));
          // b112 @0x100006f0
          _cse39 = -t162 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t162 + _cse39) + ((t160 - _cse39) & 0xfffffffffffffffc);
          // b113 @0x10000700
          _cse40 = ((-(t162)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t162 + _cse40) + ((t160 - _cse40) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t164 & 0xff) * 0x1010101));
          // b114 @0x10000710
          if (0x9 <= ((t160 - (-t162 & 0x3)) & 0xfffffffffffffffc)) {
            // b115 @0x10000720
            // b117 @0x10000740
            _cse41 = (t162 + ((-(t162)) & 0x3));
            _cse43 = (t164 & 0xff) * 0x1010101;
            _cse42 = (uint32_t)(_cse43);
            (*(uint32_t*)((uint32_t*)((_cse41 + 0x4)))) = _cse42;
            (*(uint32_t*)((uint32_t*)((_cse41 + 0x8)))) = _cse42;
            // b118 @0x10000750
            _cse45 = ((-(t162)) & 0x3);
            _cse44 = ((t162 + _cse45) + ((t160 - _cse45) & 0xfffffffffffffffc));
            _cse47 = (t164 & 0xff) * 0x1010101;
            _cse46 = (uint32_t)(_cse47);
            (*(uint32_t*)((uint32_t*)((_cse44 - 0xc)))) = _cse46;
            (*(uint32_t*)((uint32_t*)((_cse44 - 0x8)))) = _cse46;
            // b119 @0x10000760
            if (0x19 <= ((t160 - (-t162 & 0x3)) & 0xfffffffffffffffc)) {
              // b120 @0x10000770
              // b122 @0x10000790
              _cse48 = (t162 + ((-(t162)) & 0x3));
              _cse50 = (t164 & 0xff) * 0x1010101;
              _cse49 = (uint32_t)(_cse50);
              (*(uint32_t*)((uint32_t*)((_cse48 + 0xc)))) = _cse49;
              (*(uint32_t*)((uint32_t*)((_cse48 + 0x10)))) = _cse49;
              // b123 @0x100007a0
              _cse51 = (t162 + ((-(t162)) & 0x3));
              _cse53 = (t164 & 0xff) * 0x1010101;
              _cse52 = (uint32_t)(_cse53);
              (*(uint32_t*)((uint32_t*)((_cse51 + 0x14)))) = _cse52;
              (*(uint32_t*)((uint32_t*)((_cse51 + 0x18)))) = _cse52;
              // b124 @0x100007b0
              _cse55 = ((-(t162)) & 0x3);
              _cse54 = ((t162 + _cse55) + ((t160 - _cse55) & 0xfffffffffffffffc));
              _cse57 = (t164 & 0xff) * 0x1010101;
              _cse56 = (uint32_t)(_cse57);
              (*(uint32_t*)((uint32_t*)((_cse54 - 0x1c)))) = _cse56;
              (*(uint32_t*)((uint32_t*)((_cse54 - 0x18)))) = _cse56;
              // b125 @0x100007c0
              _cse58 = ((-(t162)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t162 + _cse58) + ((t160 - _cse58) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t164 & 0xff) * 0x1010101));
              // b126 @0x100007d0
              // b127 @0x100007e0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t162 + (-t162 & 0x3)) & 0x4) | 0x18;
              // b128 @0x100007f0
              _cse59 = -t162 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t160 - _cse59) & 0xfffffffffffffffc) - (((t162 + _cse59) & 0x4) | 0x18);
              // b129 @0x10000800
              _cse60 = ((-(t162)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t162 + _cse60) + ((t160 - _cse60) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t164 & 0xff) * 0x1010101));
              // b130 @0x10000810
              _cse61 = -t162 & 0x3;
              if (0x20 <= (((t160 - _cse61) & 0xfffffffffffffffc) - (((t162 + _cse61) & 0x4) | 0x18))) {
                // b131 @0x10000820
                // b133 @0x10000840
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t164 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                // b134 @0x10000850
                _cse62 = (uint64_t)((uint32_t)(((t164 & 0xff) * 0x1010101))) & 0xffffffff;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse62 << 0x20) | _cse62;
                // b135 @0x10000860
                _cse63 = t162 + (-t162 & 0x3);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse63 + ((_cse63 & 0x4) | 0x18);
                goto L_0x10000870;
              }
              // b132 @0x10000830
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
              t15 = 0x17c8e0;
              _cse64 = -t162 & 0x3;
              t16 = ((t160 - _cse64) & 0xfffffffffffffffc) - (((t162 + _cse64) & 0x4) | 0x18);
              t17 = 0x20;
              t18 = 0x1b;
              t19 = 0xfffffffffffffff0;
              t20 = 0x17c008;
              t21 = 0x187594;
              goto L_0x100004a0;
            }
            // b121 @0x10000780
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
            t15 = 0x1c;
            _cse66 = -t162 & 0x3;
            _cse65 = (t160 - _cse66) & 0xfffffffffffffffc;
            t16 = _cse65;
            t17 = 0x19;
            t18 = 0xfffffffffffffff4;
            _cse68 = t162 + _cse66;
            _cse67 = _cse68 + _cse65;
            t19 = _cse67;
            t20 = _cse67;
            t21 = 0x187594;
            goto L_0x100004a0;
          }
          // b116 @0x10000730
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
          t15 = 0x17c8e0;
          _cse70 = -t162;
          _cse69 = _cse70 & 0x3;
          t16 = (t160 - _cse69) & 0xfffffffffffffffc;
          t17 = 0x9;
          t18 = 0x1010101;
          t19 = 0xfffffffffffffffc;
          t20 = _cse69;
          t21 = 0x187594;
          goto L_0x100004a0;
        }
        // b101 @0x10000640
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
        t15 = 0x18;
        t16 = t160;
        t17 = 0x9;
        t18 = 0x19;
        t19 = t164;
        t20 = 0x1b;
        t21 = 0x187594;
        goto L_0x100004a0;
      }
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t15 = 0x186208;
      t16 = t160;
      t17 = 0x7;
      t18 = t164;
      t19 = t164;
      t20 = 0x1b;
      t21 = 0x187594;
      goto L_0x100004a0;
    } else {
      goto L_0x10000470;
    }
  }
  // b7 @0x10000060
  // b11 @0x100000a0
  if (t35 != 0x1) {
    // b15 @0x100000e0
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c3d0;
    t2 = 0x17e224;
    t3 = 0xe;
    t4 = 0x173;
    t5 = 0x1;
    t6 = 0x179;
    t7 = 0x87;
    t8 = 0x18d6a0;
    goto L_0x10000190;
  }
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbc0;
  t0 = 0x8;
  t1 = 0x1;
  goto L_0x10000150;
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  if (t35 != 0x2) {
    // b9 @0x10000080
    // b13 @0x100000c0
    if (t35 != 0x3) {
      // b18 @0x10000110
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c3d0;
      t2 = 0xc8;
      t3 = 0xe;
      t4 = 0x18;
      t5 = 0x3;
      t6 = 0x179;
      t7 = 0x82;
      t8 = 0x18d6a0;
      goto L_0x10000190;
    }
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbc0;
    t0 = 0x3;
    t1 = 0x3;
L_0x10000150:
    // b22 @0x10000150
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x5cfb4, t0, t1, 0x17a1f4, /*undef*/0x0, 0x18d6a0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t41;
    // b27 @0x100001a0
    t70 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t71 = (*(uint64_t*)((uint64_t*)((t41 + t70))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t71;
    // b31 @0x100001e0
    if (t71 == 0x0) {
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bc10;
      // b38 @0x10000250
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t76 = sub_16e2dc(__entry_x26, __entry_x27, 0x58e3c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t76;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bc30;
      // b43 @0x100002a0
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t79 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204bc30;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
      // b47 @0x100002e0
      _cse71 = __entry_x25 + 0x70;
      t95 = (*(uint64_t*)((uint64_t*)(_cse71)));
      (*(uint64_t*)((uint64_t*)(_cse71))) = t95 - 0xb0;
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t95))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t95 + 0x8)))) = t96;
      t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t95 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t95 + 0x18)))) = t97;
      t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t95 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t95 + 0x28)))) = t98;
      t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t95 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t95 + 0x38)))) = t99;
      _cse72 = __entry_x25 + 0xc8;
      t100 = (*(uint64_t*)((uint64_t*)(_cse72)));
      _cse73 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t95 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
      (*(uint64_t*)((uint64_t*)((t95 + 0x48)))) = t100;
      _cse74 = __entry_x25 + 0xd8;
      t101 = (*(uint64_t*)((uint64_t*)(_cse74)));
      _cse75 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t95 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
      (*(uint64_t*)((uint64_t*)((t95 + 0x58)))) = t101;
      _cse76 = __entry_x25 + 0xe8;
      t102 = (*(uint64_t*)((uint64_t*)(_cse76)));
      _cse77 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t95 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
      (*(uint64_t*)((uint64_t*)((t95 + 0x68)))) = t102;
      _cse78 = __entry_x25 + 0xf8;
      t103 = (*(uint64_t*)((uint64_t*)(_cse78)));
      _cse79 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t95 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
      (*(uint64_t*)((uint64_t*)((t95 + 0x78)))) = t103;
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse72))) = t104;
      t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse74))) = t105;
      t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse76))) = t106;
      (*(uint64_t*)((uint64_t*)(_cse79))) = t95;
      (*(uint64_t*)((uint64_t*)(_cse78))) = 0x6204bc30;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t107 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t124 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
      if (t124 == 0x0) {
        // b57 @0x10000380
        _cse80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t126 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse80)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse80;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %758 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%756)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b58 @0x10000390
      t127 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t124)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t124;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %766 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%764)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000220:
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bc70;
      // b39 @0x10000260
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      _cse81 = t70 | t77;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse81;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t78 = sub_16e220(__entry_x27, 0x0, _cse81, t70, _cse81, t71, /*undef*/0x0, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204bc70;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62049930;
      goto L_0x100002b0;
    }
    goto L_0x10000220;
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204be50;
  // b14 @0x100000d0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e2dc(__entry_x26, __entry_x27, 0x5cfb4, 0x2e, 0x2, 0x17a1f4, /*undef*/0x0, 0x18d6a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37;
  // b20 @0x10000130
  t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t40 = (*(uint64_t*)((uint64_t*)((t37 + t39))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t40;
  // b25 @0x10000180
  if (t40 != 0x0) {
    // b29 @0x100001c0
    // b33 @0x10000200
    t75 = (*(uint8_t*)((uint8_t*)((t40 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t75;
    // b37 @0x10000240
    if (t75 != 0x0) {
      goto L_0x10000280;
    }
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c3d0;
    t2 = 0x249;
    t3 = 0x17e224;
    t4 = 0x52;
    t5 = 0x0;
    t6 = 0x187594;
    t7 = 0x0; /* t7: never set up on this edge */
    t8 = 0x1e3;
    goto L_0x10000190;
  }
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c3d0;
  t2 = t39;
  t3 = 0x0;
  t4 = 0x55;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x8;
  t7 = t8 = 0x0; /* t7, t8: never set up on this edge */
L_0x10000190:
  // b26 @0x10000190
  _cse82 = __entry_x25 + 0xf0;
  t55 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xc8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t56;
  _cse85 = __entry_x25 + 0xd8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse85)));
  _cse86 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t57;
  _cse87 = __entry_x25 + 0xe8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t58;
  _cse89 = __entry_x25 + 0xf8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse89)));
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
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t55 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t55 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((t55 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t55 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((t55 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t55 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t55 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t67;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t55;
  t68 = sub_16e25c(__entry_x27, t2, t3, t4, t5, t6, t7, t8);
  _cse90 = t59 + 0x10;
  t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse90)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse90;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %320 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%318)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000280:
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bed0;
  // b46 @0x100002d0
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse91 = t39 | t93;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse91;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t94 = sub_16e220(__entry_x27, 0x0, _cse91, t39, _cse91, 0xc8, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204bed0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62049930;
L_0x100002b0:
  // b44 @0x100002b0
  _cse92 = __entry_x25 + 0x70;
  t80 = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t80 - 0xb0;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t80))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t80 + 0x8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t80 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t80 + 0x18)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t80 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t80 + 0x28)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t80 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t80 + 0x38)))) = t84;
  _cse93 = __entry_x25 + 0xc8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t80 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((t80 + 0x48)))) = t85;
  _cse95 = __entry_x25 + 0xd8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse95)));
  _cse96 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t80 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((t80 + 0x58)))) = t86;
  _cse97 = __entry_x25 + 0xe8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse97)));
  _cse98 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t80 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse98)));
  (*(uint64_t*)((uint64_t*)((t80 + 0x68)))) = t87;
  _cse99 = __entry_x25 + 0xf8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse99)));
  _cse100 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t80 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((t80 + 0x78)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t91;
  (*(uint64_t*)((uint64_t*)(_cse100))) = t80;
  (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t92 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b48 @0x100002f0
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t109 = (*(uint8_t*)((uint8_t*)((t108 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t109;
  // b51 @0x10000320
  if (t109 != 0x0) {
    // b54 @0x10000350
    // b59 @0x100003a0
    t128 = (*(uint64_t*)((uint64_t*)((t108 + 0x60))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t128;
    if (t128 == 0x0) {
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62049ca0;
      t9 = 0x1a;
      t10 = 0x0;
      t11 = 0x60;
      t12 = t108;
      t13 = t128;
      t14 = 0x18;
      goto L_0x100003b0;
    }
    // b62 @0x100003d0
    // b65 @0x10000400
    t146 = (*(uint64_t*)((uint64_t*)((t108 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t146;
    // b67 @0x10000420
    if (t146 == 0x0) {
      // b69 @0x10000440
      // b73 @0x10000480
      t161 = (*(uint64_t*)((uint64_t*)((t108 + 0x90))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t161;
      if (t161 == 0x0) {
        goto L_0x100004c0;
      }
      // b76 @0x100004b0
      // b79 @0x100004e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t161 + 0x18))));
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x48;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62049a20;
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62049a20;
      t180 = sub_161474(__entry_x28, __entry_x27, 0x40, 0x1b, t108, 0x48, 0x18, 0x17661c);
      if (t180 == 0x0) {
        // b89 @0x10000580
        _cse101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t182 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse101)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse101;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1183 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1181)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b90 @0x10000590
      t183 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t180)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t180;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1191 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1189)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004c0:
      // b77 @0x100004c0
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x18))));
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x48;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62049b60;
      // b86 @0x10000550
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62049b60;
      t181 = sub_161474(__entry_x28, __entry_x27, 0x40, 0x1a, t108, 0x48, 0x18, 0x17661c);
      if (t181 == 0x0) {
        // b91 @0x100005a0
        _cse102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t184 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse102)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse102;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1201 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1199)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b92 @0x100005b0
      t185 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t181)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t181;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1209 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1207)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000450:
      // b70 @0x10000450
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62049ca0;
      t9 = t108;
      t10 = 0x1b;
      t11 = 0x18;
      t12 = 0x2f;
      t13 = 0x30;
      t14 = 0x18;
      goto L_0x100003b0;
    }
    goto L_0x10000450;
  }
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62049ca0;
  t9 = 0x249;
  t10 = 0x17e224;
  t11 = 0x35;
  t12 = 0x0;
  t13 = 0x187594;
  t14 = 0x0; /* t14: never set up on this edge */
L_0x100003b0:
  // b60 @0x100003b0
  _cse103 = __entry_x25 + 0xf0;
  t129 = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse104 = __entry_x25 + 0xc8;
  t130 = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t108;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t130;
  _cse105 = __entry_x25 + 0xd8;
  t131 = (*(uint64_t*)((uint64_t*)(_cse105)));
  _cse106 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t131;
  _cse107 = __entry_x25 + 0xe8;
  t132 = (*(uint64_t*)((uint64_t*)(_cse107)));
  _cse108 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t132;
  _cse109 = __entry_x25 + 0xf8;
  t133 = (*(uint64_t*)((uint64_t*)(_cse109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t129 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t129)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t129 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t129 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t129 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t129 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t129 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((t129 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t129 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((t129 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((t129 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = (*(uint64_t*)((uint64_t*)((t129 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t141;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t129;
  t142 = sub_16e25c(__entry_x27, t9, t10, t11, t12, t13, t14, 0x17661c);
  _cse110 = t133 + 0x10;
  t143 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse110)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse110;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %866 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%864)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000470:
  // b72 @0x10000470
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
  t15 = 0x0; /* t15: never set up on this edge */
  t16 = 0x0;
  t17 = 0x3f;
  t18 = 0x0; /* t18: never set up on this edge */
  t19 = 0x1a;
  t20 = 0x0; /* t20: never set up on this edge */
  t21 = 0x181aa8;
L_0x100004a0:
  // b75 @0x100004a0
  _cse111 = __entry_x25 + 0xf0;
  t165 = (*(uint64_t*)((uint64_t*)(_cse111)));
  _cse112 = __entry_x25 + 0xc8;
  t166 = (*(uint64_t*)((uint64_t*)(_cse112)));
  _cse113 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse113)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t166;
  _cse114 = __entry_x25 + 0xd8;
  t167 = (*(uint64_t*)((uint64_t*)(_cse114)));
  _cse115 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t167;
  _cse116 = __entry_x25 + 0xe8;
  t168 = (*(uint64_t*)((uint64_t*)(_cse116)));
  _cse117 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse117)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t168;
  _cse118 = __entry_x25 + 0xf8;
  t169 = (*(uint64_t*)((uint64_t*)(_cse118)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t169;
  t170 = (*(uint64_t*)((uint64_t*)((t165 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t165)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t170;
  t171 = (*(uint64_t*)((uint64_t*)((t165 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t165 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t171;
  t172 = (*(uint64_t*)((uint64_t*)((t165 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t165 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t172;
  t173 = (*(uint64_t*)((uint64_t*)((t165 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t165 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((t165 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = (*(uint64_t*)((uint64_t*)((t165 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)((t165 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = (*(uint64_t*)((uint64_t*)((t165 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((t165 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = (*(uint64_t*)((uint64_t*)((t165 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((t165 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = (*(uint64_t*)((uint64_t*)((t165 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = t177;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t165;
  t178 = sub_16e25c(__entry_x27, t15, t16, t17, t18, t19, t20, t21);
  _cse119 = t169 + 0x10;
  t179 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse119)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse119;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1119 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1117)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000870:
    // b136 @0x10000870
    t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse120 = (uint64_t)((uint32_t)(((t164 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t186 + t163)))) = (_cse120 << 0x20) | _cse120;
    // b137 @0x10000880
    _cse123 = (uint64_t)((uint32_t)(((t164 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse122 = _cse123 << 0x20;
    _cse121 = _cse122 | _cse123;
    (*(uint64_t*)((uint64_t*)((t186 + 0x8)))) = _cse121;
    (*(uint64_t*)((uint64_t*)((t186 + 0x10)))) = _cse121;
    (*(uint64_t*)((uint64_t*)((t186 + 0x18)))) = _cse121;
    // b138 @0x10000890
    _cse124 = __entry_x25 + 0xd0;
    t187 = (*(uint64_t*)((uint64_t*)(_cse124)));
    (*(uint64_t*)((uint64_t*)(_cse124))) = t187 - 0x20;
    // b139 @0x100008a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t186 + 0x20;
    // b140 @0x100008b0
    if ((t187 - 0x20) <= 0x1f) {
      // b141 @0x100008c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t15 = 0x18;
      t16 = 0x1b;
      t17 = t186;
      t18 = 0x20;
      t19 = 0x1f;
      t20 = 0x1b;
      t21 = 0x296;
      goto L_0x100004a0;
    } else {
      // b142 @0x100008d0
      continue;
    }
  }
}
