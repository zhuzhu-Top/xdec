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
  uint64_t t60, t61, t62, t63, t64, t66, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t133, t134;
  uint64_t t135, t136, t138, t141, t144, t146, t148, t150, t153, t156, t158, t160;
  uint64_t t161, t163, t166, t170, t172, t174, t175, t178, t181, t186, t187, t188;
  uint64_t t189, t190, t191, t192, t193, t194, t195, t196, t197, t198, t199, t200;
  uint64_t t201, t202, t205, t207, t211, t212, t215, t220, t222, t224, t231, t236;
  uint64_t t240, t242, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58;
  uint64_t _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse68, _cse69, _cse67, _cse70;
  uint64_t _cse71, _cse72;
  uint8_t t65, t67, t132, t147, t152, t154, t155, t162, t164, t165, t167, t168;
  uint8_t t169, t171, t176, t177, t179, t180, t183, t184, t185, t203, t204, t208;
  uint8_t t209, t210, t213, t214, t218, t219, t223, t225, t226, t230, t232, t235;
  uint8_t t237, t239, t241, _cse15;
  uint32_t t137, t139, t140, t142, t143, t145, t149, t151, t157, t159, t173, t182;
  uint32_t t206, t216, t217, t221, t227, t228, t229, t233, t234, t238;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0xb0;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x8)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x18)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x28)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x38)))) = t15;
  _cse1 = __entry_x25 + 0xc8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x48)))) = t16;
  _cse3 = __entry_x25 + 0xd8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x58)))) = t17;
  _cse5 = __entry_x25 + 0xe8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x68)))) = t18;
  _cse7 = __entry_x25 + 0xf8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x78)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  // b2 @0x10000010
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051100;
  // b5 @0x10000040
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x1793c, /*undef*/0x0, /*undef*/0x0, 0x18, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t24;
  // b7 @0x10000060
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t27 = (*(uint64_t*)((uint64_t*)((t24 + t26))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t27;
  // b9 @0x10000080
  if (t27 == 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1b;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620511f0;
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620511f0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t43 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0xb, /*undef*/0x0, 0x1b);
    if (t43 != 0x0) {
      // b18 @0x10000110
      t57 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t43)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t43;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %331 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%329)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b17 @0x10000100
    // b20 @0x10000130
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t60 == 0x0) {
      // b22 @0x10000150
      // b25 @0x10000180
      t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((t61 + t62)))) = t62;
      // b29 @0x100001c0
      // b33 @0x10000200
      t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051300;
      // b36 @0x10000230
      _cse9 = __entry_x25 + 0xf0;
      t84 = (*(uint64_t*)((uint64_t*)(_cse9)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62 | t83;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t83;
      _cse10 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse10)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t61;
      _cse11 = __entry_x25 + 0xe8;
      t85 = (*(uint64_t*)((uint64_t*)(_cse11)));
      _cse12 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t85;
      _cse13 = __entry_x25 + 0xf8;
      t86 = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t86;
      t87 = (*(uint64_t*)((uint64_t*)((t84 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t84)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t87;
      t88 = (*(uint64_t*)((uint64_t*)((t84 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t88;
      t89 = (*(uint64_t*)((uint64_t*)((t84 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t89;
      t90 = (*(uint64_t*)((uint64_t*)((t84 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t90;
      t91 = (*(uint64_t*)((uint64_t*)((t84 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t91;
      t92 = (*(uint64_t*)((uint64_t*)((t84 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t84 + 0x50))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t92;
      t93 = (*(uint64_t*)((uint64_t*)((t84 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t84 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = t93;
      t94 = (*(uint64_t*)((uint64_t*)((t84 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t84 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t94;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t84;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t95 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, 0x0, 0x17de0c, t83, 0x0);
      _cse14 = t86 + 0x10;
      t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %611 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%609)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b23 @0x10000160
    // b26 @0x10000190
    t63 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t63 | t60;
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t63)))) = t60;
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t63;
    // b37 @0x10000240
    _cse15 = (uint8_t)(t63);
    (*(uint8_t*)((uint8_t*)((t60 + 0x1a)))) = _cse15;
    (*(uint8_t*)((uint8_t*)((t60 + 0x19)))) = _cse15;
    (*(uint8_t*)((uint8_t*)((t60 + 0x18)))) = _cse15;
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x18;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t63 | t97;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620512c0;
    // b43 @0x100002a0
    t99 = sub_16e220(__entry_x27, t63, t97, t60 | 0x19, t63, 0x18, 0x0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620512c0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052540;
    // b46 @0x100002d0
    _cse16 = __entry_x25 + 0x70;
    t112 = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t112 - 0x80;
    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t112))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t112 + 0x8)))) = t113;
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t112 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t112 + 0x18)))) = t114;
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t112 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t112 + 0x28)))) = t115;
    t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t112 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t112 + 0x38)))) = t116;
    _cse17 = __entry_x25 + 0xc8;
    t117 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t112 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((t112 + 0x48)))) = t117;
    _cse19 = __entry_x25 + 0xd8;
    t118 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t112 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((t112 + 0x58)))) = t118;
    _cse21 = __entry_x25 + 0xe8;
    t119 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t112 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t112 + 0x68)))) = t119;
    _cse23 = __entry_x25 + 0xf8;
    t120 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t112 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t112 + 0x78)))) = t120;
    t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t121;
    t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t122;
    t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t123;
    (*(uint64_t*)((uint64_t*)(_cse24))) = t112;
    (*(uint64_t*)((uint64_t*)(_cse23))) = 0x620512c0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t124 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b48 @0x100002f0
    t125 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125 | t126;
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
      // b50 @0x10000310
      // b54 @0x10000350
      t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b57 @0x10000380
      if ((t127 & 0x3) == 0x0) {
        // b60 @0x100003b0
        t5 = 0xf;
        goto L_0x10000360;
      }
      // b59 @0x100003a0
      // b63 @0x100003e0
      goto L_0x10000410;
    }
    // b51 @0x10000320
    t5 = 0x13;
L_0x10000360:
    // b55 @0x10000360
    t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b58 @0x10000390
    if ((t128 & 0x3) == 0x0) {
      // b61 @0x100003c0
      // b64 @0x100003f0
      t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t125 | t129;
      if (0x10 <= t129) {
        // b67 @0x10000420
        // b72 @0x10000470
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t129 - 0x10;
        goto L_0x100004c0;
      }
      // b68 @0x10000430
      t5 = 0x10;
L_0x10000480:
      // b73 @0x10000480
      t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      goto L_0x100004d0;
    }
    // b62 @0x100003d0
    // b65 @0x10000400
    t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (0x20 <= t130) {
      // b69 @0x10000440
      // b74 @0x10000490
      if ((t128 & 0x3) == 0x3) {
        // b80 @0x100004f0
        // b87 @0x10000560
        t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t142 = (*(uint32_t*)((uint32_t*)((t141 + t125))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t142;
        // b96 @0x100005f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t128 + 0x1;
        // b105 @0x10000680
        (*(uint8_t*)((uint8_t*)((t128 + t125)))) = (uint8_t)(t142);
        // b116 @0x10000730
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t130 - 0x1;
        // b128 @0x100007f0
        // b139 @0x100008a0
        // b151 @0x10000960
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t141 + 0x10;
        goto L_0x10000a30;
      }
      // b79 @0x100004e0
      // b86 @0x10000550
      if ((t128 & 0x3) != 0x2) {
        // b94 @0x100005d0
        // b103 @0x10000660
        if ((t128 & 0x3) == 0x1) {
          // b113 @0x10000700
          // b126 @0x100007d0
          t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t159 = (*(uint32_t*)((uint32_t*)((t158 + t125))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t159;
          // b137 @0x10000880
          t164 = (*(uint8_t*)((uint8_t*)((t158 + 0x1))));
          // b149 @0x10000940
          t167 = (*(uint8_t*)((uint8_t*)((t158 + 0x2))));
          // b162 @0x10000a10
          (*(uint8_t*)((uint8_t*)((t128 + t125)))) = (uint8_t)(t159);
          // b172 @0x10000ab0
          (*(uint8_t*)((uint8_t*)((t128 + 0x1)))) = t164;
          // b184 @0x10000b70
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t128 + 0x3;
          // b195 @0x10000c20
          (*(uint8_t*)((uint8_t*)((t128 + 0x2)))) = t167;
          // b205 @0x10000cc0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t130 - 0x3;
          // b215 @0x10000d60
          // b225 @0x10000e00
          // b232 @0x10000e70
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t158 + 0x10;
          goto L_0x10000ee0;
        }
        // b114 @0x10000710
        goto L_0x100004a0;
      }
      // b95 @0x100005e0
      // b104 @0x10000670
      t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t151 = (*(uint32_t*)((uint32_t*)((t150 + t125))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t151;
      // b115 @0x10000720
      t154 = (*(uint8_t*)((uint8_t*)((t150 + 0x1))));
      // b127 @0x100007e0
      (*(uint8_t*)((uint8_t*)((t128 + t125)))) = (uint8_t)(t151);
      // b138 @0x10000890
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t128 + 0x2;
      // b150 @0x10000950
      (*(uint8_t*)((uint8_t*)((t128 + 0x1)))) = t154;
      // b163 @0x10000a20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t130 - 0x2;
      // b173 @0x10000ac0
      // b185 @0x10000b80
      // b196 @0x10000c30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t150 + 0x10;
      goto L_0x10000cd0;
    }
    // b70 @0x10000450
L_0x100004a0:
    // b75 @0x100004a0
    t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    goto L_0x10000500;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26 | t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t26 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051180;
  // b14 @0x100000d0
  t42 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0x9, 0x0, t26, t27);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62051180;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052420;
  // b16 @0x100000f0
  _cse25 = __entry_x25 + 0x70;
  t44 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t44 - 0x80;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x18)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x28)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x38)))) = t48;
  _cse26 = __entry_x25 + 0xc8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x48)))) = t49;
  _cse28 = __entry_x25 + 0xd8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x58)))) = t50;
  _cse30 = __entry_x25 + 0xe8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x68)))) = t51;
  _cse32 = __entry_x25 + 0xf8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x78)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t55;
  (*(uint64_t*)((uint64_t*)(_cse33))) = t44;
  (*(uint64_t*)((uint64_t*)(_cse32))) = 0x62051180;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t56 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b19 @0x10000120
  t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t58 | t59;
  // b21 @0x10000140
  // b24 @0x10000170
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b27 @0x100001a0
    goto L_0x100001e0;
  }
  goto L_0x100001b0;
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051300;
  // b8 @0x10000070
  _cse34 = __entry_x25 + 0xf0;
  t28 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  _cse35 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  _cse37 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
  _cse39 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t28 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t28 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t28 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t28 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t28 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t28 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t28 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t28 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t28 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t28 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t28 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t28;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e25c(__entry_x27, 0x19, 0x0, 0x21, /*undef*/0x0, 0x18, 0x0, 0x180ec0);
  _cse40 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %194 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%192)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000410:
    // b66 @0x10000410
    t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t132 = (*(uint8_t*)((uint8_t*)((t131 + t125))));
    // b71 @0x10000460
    t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t125 | t133;
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t131 + 0x1;
    // b82 @0x10000510
    t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t138 + t125)))) = t132;
    // b90 @0x10000590
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t138 + 0x1;
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t133 - 0x1;
    // b108 @0x100006b0
    if ((t125 | t133) != 0x1) {
      // b120 @0x10000770
      // b132 @0x10000830
      // b143 @0x100008e0
      if (((t131 + 0x1) & 0x3) == 0x0) {
        // b156 @0x100009b0
        t5 = 0xe0;
        goto L_0x10000360;
      } else {
        // b157 @0x100009c0
        continue;
      }
    } else {
      // b121 @0x10000780
      t5 = 0xe0;
      goto L_0x10000360;
    }
  }
  while (true) {
L_0x10000a30:
    // b164 @0x10000a30
    t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t173 = (*(uint32_t*)((uint32_t*)((t172 - 0xc))));
    // b174 @0x10000ad0
    t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b186 @0x10000b90
    t182 = (*(uint32_t*)((uint32_t*)((t172 - 0x8))));
    // b197 @0x10000c40
    // b207 @0x10000ce0
    t207 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t207 + t125)))) = (uint32_t)((((uint64_t)((t173 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t178) >> 0x8)) & 0xffffffff)));
    // b217 @0x10000d80
    // b227 @0x10000e20
    t217 = (*(uint32_t*)((uint32_t*)((t172 - 0x4))));
    // b234 @0x10000e90
    // b241 @0x10000f00
    (*(uint32_t*)((uint32_t*)((t207 + 0x4)))) = (uint32_t)((((uint64_t)((t182 << 0x18)) & 0xffffffff) | ((uint64_t)((t173 >> 0x8)) & 0xffffffff)));
    // b248 @0x10000f70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t217 << 0x18)) & 0xffffffff;
    // b255 @0x10000fe0
    t229 = (*(uint32_t*)((uint32_t*)((t172 + t125))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t229;
    // b261 @0x10001040
    // b266 @0x10001090
    (*(uint32_t*)((uint32_t*)((t207 + 0x8)))) = (uint32_t)((((uint64_t)((t217 << 0x18)) & 0xffffffff) | ((uint64_t)((t182 >> 0x8)) & 0xffffffff)));
    // b271 @0x100010e0
    _cse41 = (uint64_t)((t229 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse41;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse41 | ((uint64_t)((t217 >> 0x8)) & 0xffffffff);
    // b276 @0x10001130
    (*(uint32_t*)((uint32_t*)((t207 + 0xc)))) = (uint32_t)((((uint64_t)((t229 << 0x18)) & 0xffffffff) | ((uint64_t)((t217 >> 0x8)) & 0xffffffff)));
    // b281 @0x10001180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t207 + 0x10;
    // b285 @0x100011c0
    _cse42 = __entry_x25 + 0xe8;
    t236 = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)(_cse42))) = t236 - 0x10;
    // b289 @0x10001200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t172 + 0x10;
    // b293 @0x10001240
    if ((t236 - 0x10) <= 0x12) {
      // b297 @0x10001280
      // b302 @0x100012d0
      // b306 @0x10001310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t130 - ((t130 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b310 @0x10001350
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t172 + 0x1;
      // b315 @0x100013a0
L_0x100013e0:
      // b319 @0x100013e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t5 = 0x17d424;
      goto L_0x100004a0;
    } else {
      // b298 @0x10001290
      continue;
    }
  }
  while (true) {
L_0x10000cd0:
    // b206 @0x10000cd0
    t205 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t206 = (*(uint32_t*)((uint32_t*)((t205 - 0xc))));
    // b216 @0x10000d70
    t212 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b226 @0x10000e10
    t216 = (*(uint32_t*)((uint32_t*)((t205 - 0x8))));
    // b233 @0x10000e80
    // b240 @0x10000ef0
    t222 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t222 + t125)))) = (uint32_t)((((uint64_t)((t206 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t212) >> 0x10)) & 0xffffffff)));
    // b247 @0x10000f60
    // b254 @0x10000fd0
    t228 = (*(uint32_t*)((uint32_t*)((t205 - 0x4))));
    // b260 @0x10001030
    // b265 @0x10001080
    (*(uint32_t*)((uint32_t*)((t222 + 0x4)))) = (uint32_t)((((uint64_t)((t216 << 0x10)) & 0xffffffff) | ((uint64_t)((t206 >> 0x10)) & 0xffffffff)));
    // b270 @0x100010d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t228 << 0x10)) & 0xffffffff;
    // b275 @0x10001120
    t234 = (*(uint32_t*)((uint32_t*)((t205 + t125))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t234;
    // b280 @0x10001170
    // b284 @0x100011b0
    (*(uint32_t*)((uint32_t*)((t222 + 0x8)))) = (uint32_t)((((uint64_t)((t228 << 0x10)) & 0xffffffff) | ((uint64_t)((t216 >> 0x10)) & 0xffffffff)));
    // b288 @0x100011f0
    _cse43 = (uint64_t)((t234 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse43;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse43 | ((uint64_t)((t228 >> 0x10)) & 0xffffffff);
    // b292 @0x10001230
    (*(uint32_t*)((uint32_t*)((t222 + 0xc)))) = (uint32_t)((((uint64_t)((t234 << 0x10)) & 0xffffffff) | ((uint64_t)((t228 >> 0x10)) & 0xffffffff)));
    // b296 @0x10001270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t222 + 0x10;
    // b301 @0x100012c0
    _cse44 = __entry_x25 + 0xe8;
    t240 = (*(uint64_t*)((uint64_t*)(_cse44)));
    (*(uint64_t*)((uint64_t*)(_cse44))) = t240 - 0x10;
    // b305 @0x10001300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t205 + 0x10;
    // b309 @0x10001340
    if ((t240 - 0x10) <= 0x11) {
      // b313 @0x10001380
      // b318 @0x100013d0
      // b322 @0x10001410
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t130 - ((t130 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b325 @0x10001440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t205 + 0x2;
      goto L_0x100013e0;
    } else {
      // b314 @0x10001390
      continue;
    }
  }
  while (true) {
L_0x10000ee0:
    // b239 @0x10000ee0
    t220 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t221 = (*(uint32_t*)((uint32_t*)((t220 - 0xc))));
    // b246 @0x10000f50
    t224 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b253 @0x10000fc0
    t227 = (*(uint32_t*)((uint32_t*)((t220 - 0x8))));
    // b259 @0x10001020
    // b264 @0x10001070
    t231 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t231 + t125)))) = (uint32_t)((((uint64_t)((t221 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t224) >> 0x18)) & 0xffffffff)));
    // b269 @0x100010c0
    // b274 @0x10001110
    t233 = (*(uint32_t*)((uint32_t*)((t220 - 0x4))));
    // b279 @0x10001160
    // b283 @0x100011a0
    (*(uint32_t*)((uint32_t*)((t231 + 0x4)))) = (uint32_t)((((uint64_t)((t227 << 0x8)) & 0xffffffff) | ((uint64_t)((t221 >> 0x18)) & 0xffffffff)));
    // b287 @0x100011e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t233 << 0x8)) & 0xffffffff;
    // b291 @0x10001220
    t238 = (*(uint32_t*)((uint32_t*)((t220 + t125))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t238;
    // b295 @0x10001260
    // b300 @0x100012b0
    (*(uint32_t*)((uint32_t*)((t231 + 0x8)))) = (uint32_t)((((uint64_t)((t233 << 0x8)) & 0xffffffff) | ((uint64_t)((t227 >> 0x18)) & 0xffffffff)));
    // b304 @0x100012f0
    _cse45 = (uint64_t)((t238 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse45;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse45 | ((uint64_t)((t233 >> 0x18)) & 0xffffffff);
    // b308 @0x10001330
    (*(uint32_t*)((uint32_t*)((t231 + 0xc)))) = (uint32_t)((((uint64_t)((t238 << 0x8)) & 0xffffffff) | ((uint64_t)((t233 >> 0x18)) & 0xffffffff)));
    // b312 @0x10001370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t231 + 0x10;
    // b317 @0x100013c0
    _cse46 = __entry_x25 + 0xe8;
    t242 = (*(uint64_t*)((uint64_t*)(_cse46)));
    (*(uint64_t*)((uint64_t*)(_cse46))) = t242 - 0x10;
    // b321 @0x10001400
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t220 + 0x10;
    // b324 @0x10001430
    if ((t242 - 0x10) <= 0x10) {
      // b326 @0x10001450
      // b328 @0x10001470
      // b329 @0x10001480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t130 - ((t130 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b330 @0x10001490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t220 + 0x3;
      // b331 @0x100014a0
      goto L_0x100013e0;
    } else {
      // b327 @0x10001460
      continue;
    }
  }
L_0x10000500:
  // b81 @0x10000500
  if ((t135 & 0x10) != 0x0) {
    // b88 @0x10000570
    // b97 @0x10000600
    t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t147 = (*(uint8_t*)((uint8_t*)((t146 + t125))));
    // b106 @0x10000690
    t152 = (*(uint8_t*)((uint8_t*)((t146 + 0x1))));
    // b117 @0x10000740
    t155 = (*(uint8_t*)((uint8_t*)((t146 + 0x2))));
    // b129 @0x10000800
    t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t160 + t125)))) = t147;
    // b140 @0x100008b0
    (*(uint8_t*)((uint8_t*)((t160 + 0x1)))) = t152;
    // b152 @0x10000970
    t168 = (*(uint8_t*)((uint8_t*)((t146 + 0x3))));
    // b165 @0x10000a40
    (*(uint8_t*)((uint8_t*)((t160 + 0x2)))) = t155;
    // b175 @0x10000ae0
    t179 = (*(uint8_t*)((uint8_t*)((t146 + 0x4))));
    // b187 @0x10000ba0
    t183 = (*(uint8_t*)((uint8_t*)((t146 + 0x5))));
    // b198 @0x10000c50
    (*(uint8_t*)((uint8_t*)((t160 + 0x3)))) = t168;
    // b208 @0x10000cf0
    t208 = (*(uint8_t*)((uint8_t*)((t146 + 0x6))));
    // b218 @0x10000d90
    (*(uint8_t*)((uint8_t*)((t160 + 0x4)))) = t179;
    (*(uint8_t*)((uint8_t*)((t160 + 0x5)))) = t183;
    // b228 @0x10000e30
    t218 = (*(uint8_t*)((uint8_t*)((t146 + 0x7))));
    // b235 @0x10000ea0
    (*(uint8_t*)((uint8_t*)((t160 + 0x6)))) = t208;
    // b242 @0x10000f10
    t223 = (*(uint8_t*)((uint8_t*)((t146 + 0x8))));
    // b249 @0x10000f80
    t225 = (*(uint8_t*)((uint8_t*)((t146 + 0x9))));
    // b256 @0x10000ff0
    (*(uint8_t*)((uint8_t*)((t160 + 0x7)))) = t218;
    // b262 @0x10001050
    t230 = (*(uint8_t*)((uint8_t*)((t146 + 0xa))));
    // b267 @0x100010a0
    (*(uint8_t*)((uint8_t*)((t160 + 0x8)))) = t223;
    (*(uint8_t*)((uint8_t*)((t160 + 0x9)))) = t225;
    // b272 @0x100010f0
    t232 = (*(uint8_t*)((uint8_t*)((t146 + 0xb))));
    // b277 @0x10001140
    (*(uint8_t*)((uint8_t*)((t160 + 0xa)))) = t230;
    // b282 @0x10001190
    t235 = (*(uint8_t*)((uint8_t*)((t146 + 0xc))));
    // b286 @0x100011d0
    t237 = (*(uint8_t*)((uint8_t*)((t146 + 0xd))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t237;
    // b290 @0x10001210
    (*(uint8_t*)((uint8_t*)((t160 + 0xb)))) = t232;
    // b294 @0x10001250
    t239 = (*(uint8_t*)((uint8_t*)((t146 + 0xe))));
    // b299 @0x100012a0
    (*(uint8_t*)((uint8_t*)((t160 + 0xc)))) = t235;
    (*(uint8_t*)((uint8_t*)((t160 + 0xd)))) = t237;
    // b303 @0x100012e0
    t241 = (*(uint8_t*)((uint8_t*)((t146 + 0xf))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t241;
    // b307 @0x10001320
    (*(uint8_t*)((uint8_t*)((t160 + 0xe)))) = t239;
    // b311 @0x10001360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t146 + 0x10;
    // b316 @0x100013b0
    // b320 @0x100013f0
    (*(uint8_t*)((uint8_t*)((t160 + 0xf)))) = t241;
    // b323 @0x10001420
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125 | (t160 + 0x10);
    t5 = t241;
  } else {
    // b89 @0x10000580
  }
  // b98 @0x10000610
  // b107 @0x100006a0
  if ((t135 & 0x8) != 0x0) {
    // b118 @0x10000750
    // b130 @0x10000810
    t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t162 = (*(uint8_t*)((uint8_t*)((t161 + t125))));
    // b141 @0x100008c0
    t165 = (*(uint8_t*)((uint8_t*)((t161 + 0x1))));
    // b153 @0x10000980
    t169 = (*(uint8_t*)((uint8_t*)((t161 + 0x2))));
    // b166 @0x10000a50
    t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t174 + t125)))) = t162;
    // b176 @0x10000af0
    (*(uint8_t*)((uint8_t*)((t174 + 0x1)))) = t165;
    // b188 @0x10000bb0
    t184 = (*(uint8_t*)((uint8_t*)((t161 + 0x3))));
    // b199 @0x10000c60
    (*(uint8_t*)((uint8_t*)((t174 + 0x2)))) = t169;
    // b209 @0x10000d00
    t209 = (*(uint8_t*)((uint8_t*)((t161 + 0x4))));
    // b219 @0x10000da0
    t213 = (*(uint8_t*)((uint8_t*)((t161 + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t213;
    // b229 @0x10000e40
    (*(uint8_t*)((uint8_t*)((t174 + 0x3)))) = t184;
    // b236 @0x10000eb0
    t219 = (*(uint8_t*)((uint8_t*)((t161 + 0x6))));
    // b243 @0x10000f20
    (*(uint8_t*)((uint8_t*)((t174 + 0x4)))) = t209;
    (*(uint8_t*)((uint8_t*)((t174 + 0x5)))) = t213;
    // b250 @0x10000f90
    t226 = (*(uint8_t*)((uint8_t*)((t161 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t226;
    // b257 @0x10001000
    (*(uint8_t*)((uint8_t*)((t174 + 0x6)))) = t219;
    // b263 @0x10001060
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t161 + 0x8;
    // b268 @0x100010b0
    // b273 @0x10001100
    (*(uint8_t*)((uint8_t*)((t174 + 0x7)))) = t226;
    // b278 @0x10001150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125 | (t174 + 0x8);
    t5 = t226;
  } else {
    // b119 @0x10000760
  }
  // b131 @0x10000820
  // b142 @0x100008d0
  if ((t135 & 0x4) != 0x0) {
    // b154 @0x10000990
    // b167 @0x10000a60
    t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t176 = (*(uint8_t*)((uint8_t*)((t175 + t125))));
    // b177 @0x10000b00
    t180 = (*(uint8_t*)((uint8_t*)((t175 + 0x1))));
    // b189 @0x10000bc0
    t185 = (*(uint8_t*)((uint8_t*)((t175 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t185;
    // b200 @0x10000c70
    t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t201 + t125)))) = t176;
    // b210 @0x10000d10
    (*(uint8_t*)((uint8_t*)((t201 + 0x1)))) = t180;
    // b220 @0x10000db0
    t214 = (*(uint8_t*)((uint8_t*)((t175 + 0x3))));
    // b230 @0x10000e50
    (*(uint8_t*)((uint8_t*)((t201 + 0x2)))) = t185;
    // b237 @0x10000ec0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t175 + 0x4;
    // b244 @0x10000f30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t201 + 0x4;
    // b251 @0x10000fa0
    (*(uint8_t*)((uint8_t*)((t201 + 0x3)))) = t214;
    // b258 @0x10001010
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125 | (t201 + 0x4);
    t5 = t214;
  } else {
    // b155 @0x100009a0
  }
  // b168 @0x10000a70
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t135 & 0x2;
  // b178 @0x10000b10
  if ((t135 & 0x2) != 0x0) {
    // b190 @0x10000bd0
    // b201 @0x10000c80
    t202 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t203 = (*(uint8_t*)((uint8_t*)((t202 + t125))));
    // b211 @0x10000d20
    t210 = (*(uint8_t*)((uint8_t*)((t202 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t210;
    // b221 @0x10000dc0
    t215 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t215 + t125)))) = t203;
    // b231 @0x10000e60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t202 + 0x2;
    // b238 @0x10000ed0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t215 + 0x2;
    // b245 @0x10000f40
    (*(uint8_t*)((uint8_t*)((t215 + 0x1)))) = t210;
    // b252 @0x10000fb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125 | (t215 + 0x2);
    t5 = t210;
  } else {
    // b191 @0x10000be0
  }
  // b202 @0x10000c90
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t135 & 0x1;
  // b212 @0x10000d30
  if ((t135 & 0x1) == 0x0) {
    goto L_0x10000de0;
  }
  // b222 @0x10000dd0
  t10 = 0x1e5;
L_0x10000cb0:
  // b204 @0x10000cb0
  _cse47 = __entry_x25 + 0xc8;
  t204 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse47))) + t125))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t204;
  // b214 @0x10000d50
  t211 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint8_t*)((uint8_t*)((t211 + t125)))) = t204;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
  t5 = 0xc8;
  t6 = t211;
  t7 = 0x19;
  t8 = 0x273;
  t9 = 0x1b;
  goto L_0x10000c10;
L_0x10000de0:
  // b223 @0x10000de0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
  t6 = 0x4;
  t7 = 0x1a;
  t8 = 0x1a;
  t9 = 0x1;
  t10 = 0x292;
L_0x10000c10:
  // b194 @0x10000c10
  _cse48 = __entry_x25 + 0xf0;
  t186 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xc8;
  t187 = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t126;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t187;
  _cse50 = __entry_x25 + 0xd8;
  t188 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t188;
  _cse52 = __entry_x25 + 0xe8;
  t189 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t189;
  _cse54 = __entry_x25 + 0xf8;
  t190 = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t190;
  t191 = (*(uint64_t*)((uint64_t*)((t186 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t186)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t191;
  t192 = (*(uint64_t*)((uint64_t*)((t186 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t186 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t192;
  t193 = (*(uint64_t*)((uint64_t*)((t186 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t186 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t193;
  t194 = (*(uint64_t*)((uint64_t*)((t186 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t186 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t194;
  t195 = (*(uint64_t*)((uint64_t*)((t186 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t186 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t195;
  t196 = (*(uint64_t*)((uint64_t*)((t186 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t186 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t196;
  t197 = (*(uint64_t*)((uint64_t*)((t186 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t186 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t197;
  t198 = (*(uint64_t*)((uint64_t*)((t186 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t186 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t198;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t186;
  t199 = sub_16e25c(__entry_x27, t5, 0x0, t6, t7, t8, t9, t10);
  _cse55 = t190 + 0x10;
  t200 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1757 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1755)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100004c0:
    // b77 @0x100004c0
    t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t137 = (*(uint32_t*)((uint32_t*)((t136 + t125))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t137;
    // b83 @0x10000520
    t139 = (*(uint32_t*)((uint32_t*)((t136 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t139;
    t140 = (*(uint32_t*)((uint32_t*)((t136 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t140;
    // b91 @0x100005a0
    t143 = (*(uint32_t*)((uint32_t*)((t136 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t143;
    // b100 @0x10000630
    t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t148 + t125)))) = t137;
    // b109 @0x100006c0
    (*(uint32_t*)((uint32_t*)((t148 + 0x4)))) = t139;
    (*(uint32_t*)((uint32_t*)((t148 + 0x8)))) = t140;
    // b122 @0x10000790
    (*(uint32_t*)((uint32_t*)((t148 + 0xc)))) = t143;
    // b133 @0x10000840
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t136 + 0x10;
    // b144 @0x100008f0
    _cse56 = __entry_x25 + 0xd0;
    t166 = (*(uint64_t*)((uint64_t*)(_cse56)));
    (*(uint64_t*)((uint64_t*)(_cse56))) = t166 - 0x10;
    // b158 @0x100009d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t148 + 0x10;
    // b169 @0x10000a80
    if ((t166 - 0x10) <= 0xf) {
      // b179 @0x10000b20
      t5 = 0x17d424;
      goto L_0x10000480;
    } else {
      // b180 @0x10000b30
      continue;
    }
  }
L_0x100004d0:
  // b78 @0x100004d0
  if ((t134 & 0x8) != 0x0) {
    // b84 @0x10000530
    // b92 @0x100005b0
    t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t145 = (*(uint32_t*)((uint32_t*)((t144 + t125))));
    // b101 @0x10000640
    t149 = (*(uint32_t*)((uint32_t*)((t144 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t149;
    // b110 @0x100006d0
    t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t153 + t125)))) = t145;
    // b123 @0x100007a0
    (*(uint32_t*)((uint32_t*)((t153 + 0x4)))) = t149;
    // b134 @0x10000850
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t153 + 0x8;
    // b145 @0x10000900
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144 + 0x8;
    t5 = 0x17d424;
  } else {
    // b85 @0x10000540
  }
  // b93 @0x100005c0
  // b102 @0x10000650
  if ((t134 & 0x4) != 0x0) {
    // b111 @0x100006e0
    // b124 @0x100007b0
    t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t157 = (*(uint32_t*)((uint32_t*)((t156 + t125))));
    // b135 @0x10000860
    t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t163 + t125)))) = t157;
    // b146 @0x10000910
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t163 + 0x4;
    // b159 @0x100009e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t156 + 0x4;
    t5 = t157;
  } else {
    // b112 @0x100006f0
  }
  // b125 @0x100007c0
  // b136 @0x10000870
  if ((t134 & 0x2) != 0x0) {
    // b147 @0x10000920
    // b160 @0x100009f0
    t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t171 = (*(uint8_t*)((uint8_t*)((t170 + t125))));
    // b170 @0x10000a90
    t177 = (*(uint8_t*)((uint8_t*)((t170 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t177;
    // b181 @0x10000b40
    t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t181 + t125)))) = t171;
    // b192 @0x10000bf0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t170 + 0x2;
    // b203 @0x10000ca0
    // b213 @0x10000d40
    (*(uint8_t*)((uint8_t*)((t181 + 0x1)))) = t177;
    // b224 @0x10000df0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125 | (t181 + 0x2);
    t5 = t177;
  } else {
    // b148 @0x10000930
  }
  // b161 @0x10000a00
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t134 & 0x1;
  // b171 @0x10000aa0
  if ((t134 & 0x1) == 0x0) {
    // b183 @0x10000b60
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
    t6 = 0xd6;
    t7 = 0x1c;
    t8 = 0x1a;
    t9 = 0x1;
    t10 = 0x292;
    goto L_0x10000c10;
  }
  // b182 @0x10000b50
  // b193 @0x10000c00
  t10 = 0xe;
  goto L_0x10000cb0;
L_0x100001b0:
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052510;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0xc;
  t2 = t58;
  t3 = t59;
  t4 = 0x179d00;
L_0x100001f0:
  // b32 @0x100001f0
  _cse57 = __entry_x25 + 0xf0;
  t68 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xc8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t69;
  _cse59 = __entry_x25 + 0xd8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t70;
  _cse61 = __entry_x25 + 0xe8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t71;
  _cse63 = __entry_x25 + 0xf8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t68 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t68 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t68 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t68 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t68 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t68 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t68 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t68 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t68 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t68 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t80;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t68;
  t81 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, 0x1a, t3, t4);
  _cse64 = t72 + 0x10;
  t82 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse64)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse64;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %501 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%499)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001e0:
    // b31 @0x100001e0
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t65 = (*(uint8_t*)((uint8_t*)((t64 + t58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t67 = (*(uint8_t*)((uint8_t*)((t66 + t58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t67;
    // b35 @0x10000220
    if ((uint32_t)(t65) == (uint32_t)(t67)) {
      // b38 @0x10000250
      // b41 @0x10000280
      _cse65 = __entry_x25 + 0xd0;
      t98 = (*(uint64_t*)((uint64_t*)(_cse65)));
      (*(uint64_t*)((uint64_t*)(_cse65))) = t98 - 0x1;
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t64 + 0x1;
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66 + 0x1;
      // b49 @0x10000300
      if ((t98 - 0x1) != 0x0) {
        // b52 @0x10000330
        // b56 @0x10000370
        continue;
      } else {
        // b53 @0x10000340
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052510;
        t0 = t67;
        t1 = 0x3;
        t2 = 0x1;
        t3 = 0x19;
        t4 = 0x292;
        goto L_0x100001f0;
      }
    } else {
      goto L_0x10000260;
    }
  }
L_0x10000260:
  // b39 @0x10000260
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052530;
  // b45 @0x100002c0
  _cse66 = __entry_x25 + 0xf0;
  t100 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse68 = t65;
  _cse69 = t67;
  _cse67 = _cse68 - _cse69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse67;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t66;
  _cse70 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = _cse69;
  _cse71 = __entry_x25 + 0xf8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t100 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t100 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t100 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t100 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t100 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t100 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t100 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t100 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t100 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t100 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t109;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t100;
  t110 = sub_16e25c(__entry_x27, _cse69, _cse69, _cse67, t66 | t58, 0x1d, t58, 0x187594);
  _cse72 = t101 + 0x10;
  t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse72)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse72;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %769 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%767)), const:i64(0x3)), const:i64(0x63000000))");
}
