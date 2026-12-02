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
  uint64_t t24, t25, t26, t27, t28, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144;
  uint64_t t145, t146, t147, t148, t149, t150, t151, t152, t153, t154, t156, t157;
  uint64_t t158, t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169;
  uint64_t t170, t171, t172, t173, t174, t175, t176, t177, t178, t179, t181, t182;
  uint64_t t183, t184, t185, t186, t187, t188, t189, t190, t191, t192, t193, t194;
  uint64_t t195, t196, t197, t198, t199, t200, t201, t202, t203, t204, t205, t206;
  uint64_t t207, t208, t209, t210, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67;
  uint64_t _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79;
  uint64_t _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91;
  uint64_t _cse92, _cse93, _cse94, _cse96, _cse95, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103;
  uint64_t _cse104, _cse105, _cse106, _cse108, _cse107, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115;
  uint64_t _cse116, _cse117;
  uint32_t t29;
  uint8_t t155, t180;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0xb0;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x8)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x18)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x28)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x38)))) = t18;
  _cse1 = __entry_x25 + 0xc8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x48)))) = t19;
  _cse3 = __entry_x25 + 0xd8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x58)))) = t20;
  _cse5 = __entry_x25 + 0xe8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x68)))) = t21;
  _cse7 = __entry_x25 + 0xf8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x78)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca010;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e2dc(__entry_x26, __entry_x27, 0x49678, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t27;
  // b2 @0x10000010
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t29 = (*(uint32_t*)((uint32_t*)((t27 + t28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t29;
  // b3 @0x10000020
  if (t29 == 0x0) {
    goto L_0x10000030;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t30 & 0xff;
  // b9 @0x10000080
  // b12 @0x100000b0
  // b13 @0x100000c0
  // b14 @0x100000d0
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((int64_t)((int32_t)((uint32_t)(((uint64_t)(t29) + (t30 & 0xff))))) * 0x66666667) >> 0x3f;
  // b16 @0x100000f0
  // b17 @0x10000100
  // b18 @0x10000110
  _cse9 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t29) + (t30 & 0xff))))) * 0x66666667;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (((int64_t)(_cse9) >> 0x21) + (_cse9 >> 0x3f)) * 0x5;
  // b19 @0x10000120
  // b20 @0x10000130
  _cse10 = (uint64_t)(t29) + (t30 & 0xff);
  _cse11 = (int64_t)((int32_t)((uint32_t)(_cse10))) * 0x66666667;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (_cse10 - ((((int64_t)(_cse11) >> 0x21) + (_cse11 >> 0x3f)) * 0x5)) & 0xff;
  // b21 @0x10000140
  _cse12 = (uint64_t)(t29) + (t30 & 0xff);
  _cse13 = (int64_t)((int32_t)((uint32_t)(_cse12))) * 0x66666667;
  if ((int32_t)((uint32_t)(((_cse12 - ((((int64_t)(_cse13) >> 0x21) + (_cse13 >> 0x3f)) * 0x5)) & 0xff))) > 0x1) {
    // b23 @0x10000160
    // b25 @0x10000180
    _cse14 = (uint64_t)(t29) + (t30 & 0xff);
    _cse15 = (int64_t)((int32_t)((uint32_t)(_cse14))) * 0x66666667;
    if ((uint32_t)(((_cse14 - ((((int64_t)(_cse15) >> 0x21) + (_cse15 >> 0x3f)) * 0x5)) & 0xff)) != 0x2) {
      // b28 @0x100001b0
      // b32 @0x100001f0
      _cse16 = (uint64_t)(t29) + (t30 & 0xff);
      _cse17 = (int64_t)((int32_t)((uint32_t)(_cse16))) * 0x66666667;
      if ((uint32_t)(((_cse16 - ((((int64_t)(_cse17) >> 0x21) + (_cse17 >> 0x3f)) * 0x5)) & 0xff)) == 0x3) {
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca5d0;
        // b46 @0x100002d0
        t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        _cse18 = t28 | t54;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
        t55 = sub_16e220(__entry_x27, 0x0, _cse18, t28, _cse18, 0x17ca50, 0x1b, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ca5d0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c9410;
        // b55 @0x10000360
        _cse19 = __entry_x25 + 0x70;
        t73 = (*(uint64_t*)((uint64_t*)(_cse19)));
        (*(uint64_t*)((uint64_t*)(_cse19))) = t73 - 0xb0;
        t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t73 + 0x8)))) = t74;
        t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t73 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t73 + 0x18)))) = t75;
        t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t73 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t73 + 0x28)))) = t76;
        t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t73 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t73 + 0x38)))) = t77;
        _cse20 = __entry_x25 + 0xc8;
        t78 = (*(uint64_t*)((uint64_t*)(_cse20)));
        _cse21 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t73 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
        (*(uint64_t*)((uint64_t*)((t73 + 0x48)))) = t78;
        _cse22 = __entry_x25 + 0xd8;
        t79 = (*(uint64_t*)((uint64_t*)(_cse22)));
        _cse23 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t73 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
        (*(uint64_t*)((uint64_t*)((t73 + 0x58)))) = t79;
        _cse24 = __entry_x25 + 0xe8;
        t80 = (*(uint64_t*)((uint64_t*)(_cse24)));
        _cse25 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t73 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
        (*(uint64_t*)((uint64_t*)((t73 + 0x68)))) = t80;
        _cse26 = __entry_x25 + 0xf8;
        t81 = (*(uint64_t*)((uint64_t*)(_cse26)));
        _cse27 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t73 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
        (*(uint64_t*)((uint64_t*)((t73 + 0x78)))) = t81;
        t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse20))) = t82;
        t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse22))) = t83;
        t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse24))) = t84;
        (*(uint64_t*)((uint64_t*)(_cse27))) = t73;
        (*(uint64_t*)((uint64_t*)(_cse26))) = 0x620ca5d0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t85 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b62 @0x100003d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
        t92 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t92 | t93;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c9440;
        // b68 @0x10000430
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t135 = sub_16e220(__entry_x27, t92, t93, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x2);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c9440;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c9040;
L_0x10000460:
        // b71 @0x10000460
        _cse28 = __entry_x25 + 0x70;
        t137 = (*(uint64_t*)((uint64_t*)(_cse28)));
        (*(uint64_t*)((uint64_t*)(_cse28))) = t137 - 0xb0;
        t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t137))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t137 + 0x8)))) = t138;
        t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t137 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t137 + 0x18)))) = t139;
        t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t137 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t137 + 0x28)))) = t140;
        t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t137 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t137 + 0x38)))) = t141;
        _cse29 = __entry_x25 + 0xc8;
        t142 = (*(uint64_t*)((uint64_t*)(_cse29)));
        _cse30 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t137 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
        (*(uint64_t*)((uint64_t*)((t137 + 0x48)))) = t142;
        _cse31 = __entry_x25 + 0xd8;
        t143 = (*(uint64_t*)((uint64_t*)(_cse31)));
        _cse32 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t137 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
        (*(uint64_t*)((uint64_t*)((t137 + 0x58)))) = t143;
        _cse33 = __entry_x25 + 0xe8;
        t144 = (*(uint64_t*)((uint64_t*)(_cse33)));
        _cse34 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t137 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
        (*(uint64_t*)((uint64_t*)((t137 + 0x68)))) = t144;
        _cse35 = __entry_x25 + 0xf8;
        t145 = (*(uint64_t*)((uint64_t*)(_cse35)));
        _cse36 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t137 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
        (*(uint64_t*)((uint64_t*)((t137 + 0x78)))) = t145;
        t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse29))) = t146;
        t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = t147;
        t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = t148;
        (*(uint64_t*)((uint64_t*)(_cse36))) = t137;
        (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t149 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c9050;
        // b76 @0x100004b0
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t156 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ed0d, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t156;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c9070;
        // b82 @0x10000510
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t158 = sub_16e2dc(__entry_x26, __entry_x27, 0x41493, /*undef*/0x0, /*undef*/0x0, 0x21b);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t158;
        // b88 @0x10000570
        t160 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t160;
        goto L_0x100005d0;
      }
      // b38 @0x10000250
      // b45 @0x100002c0
      _cse37 = (uint64_t)(t29) + (t30 & 0xff);
      _cse38 = (int64_t)((int32_t)((uint32_t)(_cse37))) * 0x66666667;
      if ((uint32_t)(((_cse37 - ((((int64_t)(_cse38) >> 0x21) + (_cse38 >> 0x3f)) * 0x5)) & 0xff)) != 0x4) {
        // b53 @0x10000340
        // b60 @0x100003b0
        _cse39 = (uint64_t)(t29) + (t30 & 0xff);
        _cse40 = (int64_t)((int32_t)((uint32_t)(_cse39))) * 0x66666667;
        t0 = (_cse39 - ((((int64_t)(_cse40) >> 0x21) + (_cse40 >> 0x3f)) * 0x5)) & 0xffffffff;
        t1 = 0x4;
        t2 = 0x7;
L_0x100002f0:
        // b48 @0x100002f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xf0f;
        // b57 @0x10000380
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca380;
        // b64 @0x100003f0
        t107 = sub_16e2dc(__entry_x26, __entry_x27, 0x4967c, t0, t1, 0x0, t2, 0x176a10);
        // b70 @0x10000450
        t3 = t4 = 0x0; /* t3, t4: never set up on this edge */
        goto L_0x100004a0;
      }
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca300;
      // b61 @0x100003c0
      t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse41 = t28 | t90;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse41;
      t91 = sub_16e220(__entry_x27, 0x0, _cse41, t28, _cse41, 0x17ca50, 0x1b, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ca300;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c9a20;
      // b67 @0x10000420
      _cse42 = __entry_x25 + 0x70;
      t122 = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)(_cse42))) = t122 - 0xb0;
      t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t122))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t122 + 0x8)))) = t123;
      t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t122 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t122 + 0x18)))) = t124;
      t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t122 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t122 + 0x28)))) = t125;
      t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t122 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t122 + 0x38)))) = t126;
      _cse43 = __entry_x25 + 0xc8;
      t127 = (*(uint64_t*)((uint64_t*)(_cse43)));
      _cse44 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t122 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
      (*(uint64_t*)((uint64_t*)((t122 + 0x48)))) = t127;
      _cse45 = __entry_x25 + 0xd8;
      t128 = (*(uint64_t*)((uint64_t*)(_cse45)));
      _cse46 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t122 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
      (*(uint64_t*)((uint64_t*)((t122 + 0x58)))) = t128;
      _cse47 = __entry_x25 + 0xe8;
      t129 = (*(uint64_t*)((uint64_t*)(_cse47)));
      _cse48 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t122 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
      (*(uint64_t*)((uint64_t*)((t122 + 0x68)))) = t129;
      _cse49 = __entry_x25 + 0xf8;
      t130 = (*(uint64_t*)((uint64_t*)(_cse49)));
      _cse50 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t122 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
      (*(uint64_t*)((uint64_t*)((t122 + 0x78)))) = t130;
      t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse43))) = t131;
      t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse45))) = t132;
      t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse47))) = t133;
      (*(uint64_t*)((uint64_t*)(_cse50))) = t122;
      (*(uint64_t*)((uint64_t*)(_cse49))) = 0x620ca300;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t134 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
      t151 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t151 | t152;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c9a50;
      // b79 @0x100004e0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t157 = sub_16e220(__entry_x27, t151, t152, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x2);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c9a50;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c9510;
      goto L_0x100003e0;
    } else {
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca560;
      // b33 @0x10000200
      t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse51 = t28 | t35;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse51;
      t36 = sub_16e220(__entry_x27, 0x0, _cse51, t28, _cse51, 0x17ca50, 0x1b, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ca560;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c9490;
      // b40 @0x10000270
      _cse52 = __entry_x25 + 0x70;
      t37 = (*(uint64_t*)((uint64_t*)(_cse52)));
      (*(uint64_t*)((uint64_t*)(_cse52))) = t37 - 0xb0;
      t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t37 + 0x8)))) = t38;
      t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t37 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t37 + 0x18)))) = t39;
      t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t37 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t37 + 0x28)))) = t40;
      t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t37 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t37 + 0x38)))) = t41;
      _cse53 = __entry_x25 + 0xc8;
      t42 = (*(uint64_t*)((uint64_t*)(_cse53)));
      _cse54 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t37 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
      (*(uint64_t*)((uint64_t*)((t37 + 0x48)))) = t42;
      _cse55 = __entry_x25 + 0xd8;
      t43 = (*(uint64_t*)((uint64_t*)(_cse55)));
      _cse56 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t37 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
      (*(uint64_t*)((uint64_t*)((t37 + 0x58)))) = t43;
      _cse57 = __entry_x25 + 0xe8;
      t44 = (*(uint64_t*)((uint64_t*)(_cse57)));
      _cse58 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t37 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
      (*(uint64_t*)((uint64_t*)((t37 + 0x68)))) = t44;
      _cse59 = __entry_x25 + 0xf8;
      t45 = (*(uint64_t*)((uint64_t*)(_cse59)));
      _cse60 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t37 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
      (*(uint64_t*)((uint64_t*)((t37 + 0x78)))) = t45;
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse53))) = t46;
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse55))) = t47;
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse57))) = t48;
      (*(uint64_t*)((uint64_t*)(_cse60))) = t37;
      (*(uint64_t*)((uint64_t*)(_cse59))) = 0x620ca560;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t49 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t56 | t57;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c94c0;
      // b56 @0x10000370
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t86 = sub_16e220(__entry_x27, t56, t57, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c94c0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c9510;
L_0x100003e0:
      // b63 @0x100003e0
      _cse61 = __entry_x25 + 0x70;
      t94 = (*(uint64_t*)((uint64_t*)(_cse61)));
      (*(uint64_t*)((uint64_t*)(_cse61))) = t94 - 0xb0;
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t94))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x8)))) = t95;
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x18)))) = t96;
      t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x28)))) = t97;
      t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x38)))) = t98;
      _cse62 = __entry_x25 + 0xc8;
      t99 = (*(uint64_t*)((uint64_t*)(_cse62)));
      _cse63 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t94 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
      (*(uint64_t*)((uint64_t*)((t94 + 0x48)))) = t99;
      _cse64 = __entry_x25 + 0xd8;
      t100 = (*(uint64_t*)((uint64_t*)(_cse64)));
      _cse65 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t94 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
      (*(uint64_t*)((uint64_t*)((t94 + 0x58)))) = t100;
      _cse66 = __entry_x25 + 0xe8;
      t101 = (*(uint64_t*)((uint64_t*)(_cse66)));
      _cse67 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t94 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
      (*(uint64_t*)((uint64_t*)((t94 + 0x68)))) = t101;
      _cse68 = __entry_x25 + 0xf8;
      t102 = (*(uint64_t*)((uint64_t*)(_cse68)));
      _cse69 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t94 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
      (*(uint64_t*)((uint64_t*)((t94 + 0x78)))) = t102;
      t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse62))) = t103;
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse64))) = t104;
      t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse66))) = t105;
      (*(uint64_t*)((uint64_t*)(_cse69))) = t94;
      (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t106 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c9520;
      // b69 @0x10000440
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t136 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ed0d, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t136;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c9540;
      // b74 @0x10000490
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t153 = sub_16e2dc(__entry_x26, __entry_x27, 0x41493, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t153;
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
      // b85 @0x10000540
      t159 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t159;
      goto L_0x100005a0;
    }
  }
  // b22 @0x10000150
  // b24 @0x10000170
  _cse70 = (uint64_t)(t29) + (t30 & 0xff);
  _cse71 = (int64_t)((int32_t)((uint32_t)(_cse70))) * 0x66666667;
  if ((uint32_t)(((_cse70 - ((((int64_t)(_cse71) >> 0x21) + (_cse71 >> 0x3f)) * 0x5)) & 0xff)) != 0x0) {
    // b26 @0x10000190
    // b30 @0x100001d0
    _cse72 = (uint64_t)(t29) + (t30 & 0xff);
    _cse73 = (int64_t)((int32_t)((uint32_t)(_cse72))) * 0x66666667;
    if ((uint32_t)(((_cse72 - ((((int64_t)(_cse73) >> 0x21) + (_cse73 >> 0x3f)) * 0x5)) & 0xff)) == 0x1) {
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca220;
      // b42 @0x10000290
      t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse74 = t28 | t50;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse74;
      t51 = sub_16e220(__entry_x27, 0x0, _cse74, t28, _cse74, 0x17ca50, 0x1b, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ca220;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c8fc0;
      // b49 @0x10000300
      _cse75 = __entry_x25 + 0x70;
      t58 = (*(uint64_t*)((uint64_t*)(_cse75)));
      (*(uint64_t*)((uint64_t*)(_cse75))) = t58 - 0xb0;
      t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t58 + 0x8)))) = t59;
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t58 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t58 + 0x18)))) = t60;
      t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t58 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t58 + 0x28)))) = t61;
      t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t58 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t58 + 0x38)))) = t62;
      _cse76 = __entry_x25 + 0xc8;
      t63 = (*(uint64_t*)((uint64_t*)(_cse76)));
      _cse77 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t58 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
      (*(uint64_t*)((uint64_t*)((t58 + 0x48)))) = t63;
      _cse78 = __entry_x25 + 0xd8;
      t64 = (*(uint64_t*)((uint64_t*)(_cse78)));
      _cse79 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t58 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
      (*(uint64_t*)((uint64_t*)((t58 + 0x58)))) = t64;
      _cse80 = __entry_x25 + 0xe8;
      t65 = (*(uint64_t*)((uint64_t*)(_cse80)));
      _cse81 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t58 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
      (*(uint64_t*)((uint64_t*)((t58 + 0x68)))) = t65;
      _cse82 = __entry_x25 + 0xf8;
      t66 = (*(uint64_t*)((uint64_t*)(_cse82)));
      _cse83 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t58 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
      (*(uint64_t*)((uint64_t*)((t58 + 0x78)))) = t66;
      t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse76))) = t67;
      t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse78))) = t68;
      t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse80))) = t69;
      (*(uint64_t*)((uint64_t*)(_cse83))) = t58;
      (*(uint64_t*)((uint64_t*)(_cse82))) = 0x620ca220;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t70 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      t87 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t87 | t88;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c8ff0;
      // b65 @0x10000400
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t108 = sub_16e220(__entry_x27, t87, t88, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c8ff0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c9040;
      goto L_0x10000460;
    }
    // b34 @0x10000210
    // b41 @0x10000280
    t0 = 0x173;
    t1 = 0x1;
    t2 = 0x15;
    goto L_0x100002f0;
  }
  // b27 @0x100001a0
  // b31 @0x100001e0
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t34 == 0x0) {
    goto L_0x10000240;
  }
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca4a0;
  // b43 @0x100002a0
  _cse84 = t28 | t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse84;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ca4a0;
  t52 = sub_161474(__entry_x28, __entry_x27, 0x25, 0x0, t28, 0x19, 0x1b, _cse84);
  if (t52 == 0x0) {
    // b50 @0x10000310
    _cse85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse85)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse85;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %513 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%511)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b51 @0x10000320
  t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t52)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t52;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %521 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%519)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca640;
  // b44 @0x100002b0
  t53 = sub_16e2dc(__entry_x26, __entry_x27, 0x3dffb, 0x1c, 0x0, 0x19, 0x1b, 0x176a10);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t53;
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca670;
  // b59 @0x100003a0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t89 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ca670;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c6dd0;
  // b66 @0x10000410
  _cse86 = __entry_x25 + 0x70;
  t109 = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t109 - 0x80;
  t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t109))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t109 + 0x8)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t109 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t109 + 0x18)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t109 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t109 + 0x28)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t109 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t109 + 0x38)))) = t113;
  _cse87 = __entry_x25 + 0xc8;
  t114 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t109 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((t109 + 0x48)))) = t114;
  _cse89 = __entry_x25 + 0xd8;
  t115 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t109 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((t109 + 0x58)))) = t115;
  _cse91 = __entry_x25 + 0xe8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t109 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((t109 + 0x68)))) = t116;
  _cse93 = __entry_x25 + 0xf8;
  t117 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t109 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((t109 + 0x78)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t120;
  (*(uint64_t*)((uint64_t*)(_cse94))) = t109;
  (*(uint64_t*)((uint64_t*)(_cse93))) = 0x620ca670;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t121 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b72 @0x10000470
  t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (0x1 > (int32_t)((uint32_t)(t150))) {
    goto L_0x100004d0;
  }
  // b77 @0x100004c0
  // b83 @0x10000520
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)((uint32_t)(t150)) & 0xffffffff;
  // b89 @0x10000580
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x7fff;
  // b95 @0x100005e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8408;
  goto L_0x10000650;
  while (true) {
L_0x100005a0:
    // b91 @0x100005a0
    t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t159 | t162;
    // b97 @0x10000600
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t159 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    if ((t159 | t162) != 0x0) {
      goto L_0x10000660;
    } else {
      // b104 @0x10000670
      continue;
    }
  }
L_0x10000660:
  // b103 @0x10000660
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c9610;
  // b110 @0x100006d0
  _cse96 = t159 | t162;
  _cse95 = t159 | _cse96;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse95;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c9610;
  t183 = sub_161474(__entry_x28, __entry_x27, 0x25, 0x0, t159, 0x1b, 0x223, _cse95);
  if (t183 == 0x0) {
    // b115 @0x10000720
    _cse97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t199 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse97)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse97;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1479 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1477)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b116 @0x10000730
  t200 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t183)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t183;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1487 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1485)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004d0:
  // b78 @0x100004d0
  t5 = 0x19;
  t6 = t7 = 0x0; /* t6, t7: never set up on this edge */
  t8 = 0x18cd60;
L_0x10000530:
  // b84 @0x10000530
  // b90 @0x10000590
  t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c7180;
  // b96 @0x100005f0
  _cse98 = __entry_x25 + 0xf0;
  t165 = (*(uint64_t*)((uint64_t*)(_cse98)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t161 & 0xffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t161;
  _cse99 = __entry_x25 + 0xd8;
  t166 = (*(uint64_t*)((uint64_t*)(_cse99)));
  _cse100 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t166;
  _cse101 = __entry_x25 + 0xe8;
  t167 = (*(uint64_t*)((uint64_t*)(_cse101)));
  _cse102 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t167;
  _cse103 = __entry_x25 + 0xf8;
  t168 = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t168;
  t169 = (*(uint64_t*)((uint64_t*)((t165 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t165)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t169;
  t170 = (*(uint64_t*)((uint64_t*)((t165 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t165 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t170;
  t171 = (*(uint64_t*)((uint64_t*)((t165 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t165 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t171;
  t172 = (*(uint64_t*)((uint64_t*)((t165 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t165 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t172;
  t173 = (*(uint64_t*)((uint64_t*)((t165 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t165 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((t165 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((t165 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)((t165 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t165 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((t165 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t165 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t176;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t165;
  t177 = sub_16e25c(__entry_x27, 0x18, 0x249, t5, t6, 0xffff, t7, t8);
  _cse104 = t168 + 0x10;
  t178 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse104)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse104;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1241 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1239)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000650:
    // b102 @0x10000650
    t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t180 = (*(uint8_t*)((uint8_t*)((t179 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b109 @0x100006c0
    t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b114 @0x10000710
    // b120 @0x10000770
    // b123 @0x100007a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(((t182 ^ (uint64_t)(t180)) & 0xffffffff)) >> 0x1)) & 0x7fff) ^ 0x8408) & 0xffffffff;
    // b124 @0x100007b0
    if ((uint32_t)(((t182 ^ (uint64_t)(t180)) & 0x1)) == 0x0) {
      // b126 @0x100007d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)(((t182 ^ (uint64_t)(t180)) & 0xffffffff)) >> 0x1)) & 0x7fff;
    }
    // b125 @0x100007c0
    // b127 @0x100007e0
    t203 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b128 @0x100007f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(t203) >> 0x1)) & 0xffffffff) ^ 0x8408) & 0xffffffff;
    // b129 @0x10000800
    if ((uint32_t)((t203 & 0x1)) == 0x0) {
      // b131 @0x10000820
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)(t203) >> 0x1)) & 0xffffffff;
    }
    // b130 @0x10000810
    // b132 @0x10000830
    t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b133 @0x10000840
    // b134 @0x10000850
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(t204) >> 0x1)) & 0x7fff) ^ 0x8408) & 0xffffffff;
    // b135 @0x10000860
    if ((uint32_t)((t204 & 0x1)) == 0x0) {
      // b137 @0x10000880
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)(t204) >> 0x1)) & 0x7fff;
    }
    // b136 @0x10000870
    // b138 @0x10000890
    t205 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b139 @0x100008a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(t205) >> 0x1)) & 0xffffffff) ^ 0x8408) & 0xffffffff;
    // b140 @0x100008b0
    if ((uint32_t)((t205 & 0x1)) == 0x0) {
      // b142 @0x100008d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)(t205) >> 0x1)) & 0xffffffff;
    }
    // b141 @0x100008c0
    // b143 @0x100008e0
    t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b144 @0x100008f0
    // b145 @0x10000900
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(t206) >> 0x1)) & 0x7fff) ^ 0x8408) & 0xffffffff;
    // b146 @0x10000910
    if ((uint32_t)((t206 & 0x1)) == 0x0) {
      // b148 @0x10000930
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)(t206) >> 0x1)) & 0x7fff;
    }
    // b147 @0x10000920
    // b149 @0x10000940
    t207 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b150 @0x10000950
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(t207) >> 0x1)) & 0xffffffff) ^ 0x8408) & 0xffffffff;
    // b151 @0x10000960
    if ((uint32_t)((t207 & 0x1)) == 0x0) {
      // b153 @0x10000980
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)(t207) >> 0x1)) & 0xffffffff;
    }
    // b152 @0x10000970
    // b154 @0x10000990
    t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b155 @0x100009a0
    // b156 @0x100009b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(t208) >> 0x1)) & 0x7fff) ^ 0x8408) & 0xffffffff;
    // b157 @0x100009c0
    if ((uint32_t)((t208 & 0x1)) == 0x0) {
      // b159 @0x100009e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)(t208) >> 0x1)) & 0x7fff;
    }
    // b158 @0x100009d0
    // b160 @0x100009f0
    _cse105 = __entry_x25 + 0x10;
    t209 = (*(uint64_t*)((uint64_t*)(_cse105)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t209 & 0x1;
    (*(uint64_t*)((uint64_t*)(_cse105))) = (uint64_t)(((uint32_t)(t209) >> 0x1)) & 0xffffffff;
    // b161 @0x10000a00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((uint64_t)(((uint32_t)(t209) >> 0x1)) & 0xffffffff) ^ 0x8408) & 0xffffffff;
    // b162 @0x10000a10
    if ((uint32_t)((t209 & 0x1)) == 0x0) {
      // b164 @0x10000a30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(((uint32_t)(t209) >> 0x1)) & 0xffffffff;
    }
    // b163 @0x10000a20
    // b165 @0x10000a40
    _cse106 = __entry_x25 + 0xd0;
    t210 = (*(uint64_t*)((uint64_t*)(_cse106)));
    (*(uint64_t*)((uint64_t*)(_cse106))) = t210 - 0x1;
    // b166 @0x10000a50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t179 + 0x1;
    // b167 @0x10000a60
    if ((t210 - 0x1) != 0x0) {
      // b168 @0x10000a70
      // b170 @0x10000a90
      continue;
    } else {
      // b169 @0x10000a80
      t5 = 0x3;
      t6 = 0x1;
      t7 = 0x18;
      t8 = 0x292;
      goto L_0x10000530;
    }
  }
  while (true) {
L_0x100005d0:
    // b94 @0x100005d0
    t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t160 | t164;
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t160 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    if ((t160 | t164) != 0x0) {
      goto L_0x100006a0;
    } else {
      // b108 @0x100006b0
      continue;
    }
  }
L_0x100006a0:
  // b107 @0x100006a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c90e0;
  // b113 @0x10000700
  _cse108 = t160 | t164;
  _cse107 = t160 | _cse108;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c90e0;
  t198 = sub_161474(__entry_x28, __entry_x27, 0x25, 0x0, t160, 0x1b, 0x223, _cse107);
  if (t198 == 0x0) {
    // b118 @0x10000750
    _cse109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t201 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse109)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse109;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1501 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1499)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b119 @0x10000760
  t202 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t198)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t198;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1509 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1507)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100004a0:
    // b75 @0x100004a0
    t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t155 = (*(uint8_t*)((uint8_t*)((t107 + t154))));
    // b81 @0x10000500
    if (t155 != 0x0) {
      // b86 @0x10000550
      // b92 @0x100005b0
      t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if ((uint32_t)(t155) != (uint32_t)(t163)) {
        // b98 @0x10000610
        // b105 @0x10000680
        // b111 @0x100006e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t154 + 0x4;
        // b117 @0x10000740
        if ((t154 + 0x4) != 0x90) {
          // b121 @0x10000780
          t3 = 0x90;
          t4 = 0x1e5;
          continue;
        } else {
          // b122 @0x10000790
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca470;
          t9 = 0xe8;
          t3 = 0x90;
          t11 = 0xb;
          t12 = 0x4;
          t10 = 0x1b;
          t13 = 0x1b;
          t4 = 0x292;
          goto L_0x100006f0;
        }
      }
      // b99 @0x10000620
      t9 = 0xe8;
      t3 = 0x174;
      t10 = 0x173;
      t4 = t163;
      goto L_0x10000630;
    } else {
      goto L_0x10000560;
    }
  }
L_0x10000560:
  // b87 @0x10000560
  // b93 @0x100005c0
  (*(uint8_t*)((uint8_t*)((t107 + t154)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))));
  t9 = 0x273;
  t10 = 0x18e05c;
L_0x10000630:
  // b100 @0x10000630
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t107 + t154;
  // b106 @0x10000690
  t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint16_t*)((uint16_t*)(((t107 + t154) + 0x2)))) = (uint16_t)(t181);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca470;
  t11 = t107 + t154;
  t12 = t181;
  t13 = 0x18;
L_0x100006f0:
  // b112 @0x100006f0
  _cse110 = __entry_x25 + 0xf0;
  t184 = (*(uint64_t*)((uint64_t*)(_cse110)));
  _cse111 = __entry_x25 + 0xc8;
  t185 = (*(uint64_t*)((uint64_t*)(_cse111)));
  _cse112 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t185;
  _cse113 = __entry_x25 + 0xd8;
  t186 = (*(uint64_t*)((uint64_t*)(_cse113)));
  _cse114 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse114)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t186;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t155;
  _cse115 = __entry_x25 + 0xf8;
  t187 = (*(uint64_t*)((uint64_t*)(_cse115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t187;
  t188 = (*(uint64_t*)((uint64_t*)((t184 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t184)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t188;
  t189 = (*(uint64_t*)((uint64_t*)((t184 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t189;
  t190 = (*(uint64_t*)((uint64_t*)((t184 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t190;
  t191 = (*(uint64_t*)((uint64_t*)((t184 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t191;
  t192 = (*(uint64_t*)((uint64_t*)((t184 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)((t184 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = t192;
  t193 = (*(uint64_t*)((uint64_t*)((t184 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = (*(uint64_t*)((uint64_t*)((t184 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = t193;
  t194 = (*(uint64_t*)((uint64_t*)((t184 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t194;
  t195 = (*(uint64_t*)((uint64_t*)((t184 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((t184 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = t195;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t184;
  t196 = sub_16e25c(__entry_x27, t9, t3, t11, t12, t10, t13, t4);
  _cse116 = t187 + 0x10;
  t197 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse116)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse116;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1431 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1429)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca070;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ca070;
  t31 = sub_161474(__entry_x28, __entry_x27, 0x8f, (uint64_t)(t29), 0x1b, 0x0, 0x180ec0);
  if (t31 == 0x0) {
    // b10 @0x10000090
    _cse117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t32 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse117)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse117;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %132 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%130)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b11 @0x100000a0
  t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t31)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t31;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %140 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%138)), const:i64(0x3)), const:i64(0x63000000))");
}
