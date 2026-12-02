#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_1618dc(); // 0x1618dc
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
  uint64_t t12, t13, t15, t16, t17, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145;
  uint64_t t146, t147, t148, t149, t150, t151, t152, t153, t154, t156, t157, t158;
  uint64_t t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169, t170;
  uint64_t t171, t173, t175, t176, t177, t178, t179, t180, t181, t182, t183, t184;
  uint64_t t185, t186, t188, t189, t190, t191, t192, t193, t194, t195, t196, t198;
  uint64_t t199, t200, t201, t203, t205, t206, t207, t208, t209, t210, t211, t212;
  uint64_t t213, t214, t215, t216, t217, t218, t219, t220, t221, t222, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse36, _cse37, _cse38, _cse40;
  uint64_t _cse42, _cse41, _cse44, _cse45, _cse47, _cse48, _cse50, _cse52, _cse51, _cse54, _cse55, _cse56;
  uint64_t _cse57, _cse58, _cse59, _cse60, _cse61, _cse63, _cse62, _cse65, _cse64, _cse67, _cse66, _cse68;
  uint64_t _cse69, _cse71, _cse70, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80;
  uint64_t _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92;
  uint64_t _cse93, _cse94, _cse95, _cse97, _cse96, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104;
  uint64_t _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse116, _cse115, _cse114;
  uint64_t _cse117;
  uint16_t* t14, t18;
  uint32_t t155, t172, t187, t197, t202, t204, _cse39, _cse43, _cse46, _cse49, _cse53;
  uint8_t t174, _cse34, _cse35;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t20 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t20 - 0xb0;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x8)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x18)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x28)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x38)))) = t24;
  _cse1 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x48)))) = t25;
  _cse3 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x58)))) = t26;
  _cse5 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x68)))) = t27;
  _cse7 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t31;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t33 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t33;
  // b2 @0x10000010
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t34 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b8 @0x10000070
    t0 = 0x19;
    t1 = 0x292;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint32_t*)((uint32_t*)((t34 + t33))));
  // b11 @0x100000a0
  t50 = (*(uint64_t*)((uint64_t*)((t34 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t34 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t51;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036600;
  // b12 @0x100000b0
  t52 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, t51, t50, 0x21b, t34, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036620;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036620;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t53 != 0x0) {
    // b15 @0x100000e0
    t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t53)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t53;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %239 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%237)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036630;
  // b16 @0x100000f0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x175f4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62036620);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t55;
  // b17 @0x10000100
  t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t57 = (*(uint64_t*)((uint64_t*)((t55 + t56))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t57;
  // b18 @0x10000110
  if (t57 == 0x0) {
    // b19 @0x10000120
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036690;
    // b23 @0x10000160
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t58 = sub_16e220(__entry_x27, 0x8, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036690;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016370;
    // b25 @0x10000180
    _cse9 = __entry_x25 + 0x70;
    t59 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t59 - 0xb0;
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
    _cse10 = __entry_x25 + 0xc8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t59 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t59 + 0x48)))) = t64;
    _cse12 = __entry_x25 + 0xd8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t59 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t59 + 0x58)))) = t65;
    _cse14 = __entry_x25 + 0xe8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t59 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t59 + 0x68)))) = t66;
    _cse16 = __entry_x25 + 0xf8;
    t67 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t59 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t59 + 0x78)))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t70;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t59;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62036690;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t71 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016390;
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016390;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t73 = sub_161474(__entry_x28, __entry_x27, 0x2c, /*undef*/0x0, /*undef*/0x0, 0x40, /*undef*/0x0, 0x180ec0);
    if (t73 != 0x0) {
      goto L_0x10000200;
    }
    // b32 @0x100001f0
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    // b38 @0x10000250
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t78 == 0x0) {
      // b41 @0x10000280
      // b44 @0x100002b0
      t82 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016660;
      // b47 @0x100002e0
      _cse18 = __entry_x25 + 0xf0;
      t84 = (*(uint64_t*)((uint64_t*)(_cse18)));
      _cse19 = __entry_x25 + 0xc8;
      t85 = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t82;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t85;
      _cse20 = __entry_x25 + 0xd8;
      t86 = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t86;
      _cse21 = __entry_x25 + 0xe8;
      t87 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t87;
      _cse23 = __entry_x25 + 0xf8;
      t88 = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t88;
      t89 = (*(uint64_t*)((uint64_t*)((t84 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t84)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t89;
      t90 = (*(uint64_t*)((uint64_t*)((t84 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t90;
      t91 = (*(uint64_t*)((uint64_t*)((t84 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t91;
      t92 = (*(uint64_t*)((uint64_t*)((t84 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t92;
      t93 = (*(uint64_t*)((uint64_t*)((t84 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t93;
      t94 = (*(uint64_t*)((uint64_t*)((t84 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t94;
      t95 = (*(uint64_t*)((uint64_t*)((t84 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t84 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t95;
      t96 = (*(uint64_t*)((uint64_t*)((t84 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t84 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t96;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t84;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t97 = sub_16e25c(__entry_x27, 0x1a, 0x0, 0x2a, /*undef*/0x0, 0x8, 0x0);
      _cse24 = t88 + 0x10;
      t98 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %594 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%592)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000200:
      // b33 @0x10000200
      t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t73)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t73;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %391 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%389)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000130:
      // b20 @0x10000130
      // b22 @0x10000150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t56;
      goto L_0x10000170;
    }
    // b40 @0x10000270
    // b43 @0x100002a0
    t81 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81 | t78;
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t81;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016410;
    // b49 @0x10000300
    t112 = sub_16e220(__entry_x27, 0x0, 0x1a, 0x9, t81, 0xa, 0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016410;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
    // b51 @0x10000320
    _cse25 = __entry_x25 + 0x70;
    t114 = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t114 - 0x80;
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t114))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t114 + 0x8)))) = t115;
    t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t114 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t114 + 0x18)))) = t116;
    t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t114 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t114 + 0x28)))) = t117;
    t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t114 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t114 + 0x38)))) = t118;
    _cse26 = __entry_x25 + 0xc8;
    t119 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t114 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t114 + 0x48)))) = t119;
    _cse28 = __entry_x25 + 0xd8;
    t120 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t114 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((t114 + 0x58)))) = t120;
    _cse30 = __entry_x25 + 0xe8;
    t121 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t114 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((t114 + 0x68)))) = t121;
    _cse32 = __entry_x25 + 0xf8;
    t122 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t114 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((t114 + 0x78)))) = t122;
    t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t123;
    t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t124;
    t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t125;
    (*(uint64_t*)((uint64_t*)(_cse33))) = t114;
    (*(uint64_t*)((uint64_t*)(_cse32))) = 0x62016410;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t126 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b53 @0x10000340
    t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t128 != 0x0) {
      // b56 @0x10000370
      // b59 @0x100003a0
      t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t131 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t130 + t131)))) = (uint8_t)(t132);
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t128 + t130;
      // b66 @0x10000410
      (*(uint8_t*)((uint8_t*)(((t128 + t130) - 0x1)))) = (uint8_t)(t132);
      // b70 @0x10000450
      if (0x3 <= t128) {
        // b74 @0x10000490
        // b78 @0x100004d0
        _cse34 = (uint8_t)(t132);
        (*(uint8_t*)((uint8_t*)((t130 + 0x1)))) = _cse34;
        (*(uint8_t*)((uint8_t*)((t130 + 0x2)))) = _cse34;
        (*(uint8_t*)((uint8_t*)(((t128 + t130) - 0x2)))) = _cse34;
        // b82 @0x10000510
        (*(uint8_t*)((uint8_t*)(((t128 + t130) - 0x3)))) = (uint8_t)(t132);
        // b86 @0x10000550
        if (0x7 <= t128) {
          // b89 @0x10000580
          // b94 @0x100005d0
          _cse35 = (uint8_t)(t132);
          (*(uint8_t*)((uint8_t*)((t130 + 0x3)))) = _cse35;
          (*(uint8_t*)((uint8_t*)(((t128 + t130) - 0x4)))) = _cse35;
          // b96 @0x100005f0
          if (0x9 <= t128) {
            // b99 @0x10000620
            // b103 @0x10000660
            // b106 @0x10000690
            // b109 @0x100006c0
            // b112 @0x100006f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t130 + (-t130 & 0x3);
            // b115 @0x10000720
            // b120 @0x10000770
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t128 - (-t130 & 0x3)) & 0xfffffffffffffffc;
            // b124 @0x100007b0
            // b128 @0x100007f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
            // b132 @0x10000830
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t132 & 0xff) * 0x1010101;
            // b135 @0x10000860
            (*(uint32_t*)((uint32_t*)((t130 + (-t130 & 0x3))))) = (uint32_t)(((t132 & 0xff) * 0x1010101));
            // b139 @0x100008a0
            _cse36 = -t130 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t130 + _cse36) + ((t128 - _cse36) & 0xfffffffffffffffc);
            // b144 @0x100008f0
            _cse37 = ((-(t130)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t130 + _cse37) + ((t128 - _cse37) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t132 & 0xff) * 0x1010101));
            // b147 @0x10000920
            if (0x9 <= ((t128 - (-t130 & 0x3)) & 0xfffffffffffffffc)) {
              // b150 @0x10000950
              // b154 @0x10000990
              _cse38 = (t130 + ((-(t130)) & 0x3));
              _cse40 = (t132 & 0xff) * 0x1010101;
              _cse39 = (uint32_t)(_cse40);
              (*(uint32_t*)((uint32_t*)((_cse38 + 0x4)))) = _cse39;
              (*(uint32_t*)((uint32_t*)((_cse38 + 0x8)))) = _cse39;
              // b157 @0x100009c0
              _cse42 = ((-(t130)) & 0x3);
              _cse41 = ((t130 + _cse42) + ((t128 - _cse42) & 0xfffffffffffffffc));
              _cse44 = (t132 & 0xff) * 0x1010101;
              _cse43 = (uint32_t)(_cse44);
              (*(uint32_t*)((uint32_t*)((_cse41 - 0xc)))) = _cse43;
              (*(uint32_t*)((uint32_t*)((_cse41 - 0x8)))) = _cse43;
              // b159 @0x100009e0
              if (0x19 <= ((t128 - (-t130 & 0x3)) & 0xfffffffffffffffc)) {
                // b162 @0x10000a10
                // b165 @0x10000a40
                _cse45 = (t130 + ((-(t130)) & 0x3));
                _cse47 = (t132 & 0xff) * 0x1010101;
                _cse46 = (uint32_t)(_cse47);
                (*(uint32_t*)((uint32_t*)((_cse45 + 0xc)))) = _cse46;
                (*(uint32_t*)((uint32_t*)((_cse45 + 0x10)))) = _cse46;
                // b167 @0x10000a60
                _cse48 = (t130 + ((-(t130)) & 0x3));
                _cse50 = (t132 & 0xff) * 0x1010101;
                _cse49 = (uint32_t)(_cse50);
                (*(uint32_t*)((uint32_t*)((_cse48 + 0x14)))) = _cse49;
                (*(uint32_t*)((uint32_t*)((_cse48 + 0x18)))) = _cse49;
                // b169 @0x10000a80
                _cse52 = ((-(t130)) & 0x3);
                _cse51 = ((t130 + _cse52) + ((t128 - _cse52) & 0xfffffffffffffffc));
                _cse54 = (t132 & 0xff) * 0x1010101;
                _cse53 = (uint32_t)(_cse54);
                (*(uint32_t*)((uint32_t*)((_cse51 - 0x1c)))) = _cse53;
                (*(uint32_t*)((uint32_t*)((_cse51 - 0x18)))) = _cse53;
                // b172 @0x10000ab0
                _cse55 = ((-(t130)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t130 + _cse55) + ((t128 - _cse55) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t132 & 0xff) * 0x1010101));
                // b175 @0x10000ae0
                // b178 @0x10000b10
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t130 + (-t130 & 0x3)) & 0x4) | 0x18;
                // b182 @0x10000b50
                _cse56 = -t130 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t128 - _cse56) & 0xfffffffffffffffc) - (((t130 + _cse56) & 0x4) | 0x18);
                // b186 @0x10000b90
                _cse57 = ((-(t130)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t130 + _cse57) + ((t128 - _cse57) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t132 & 0xff) * 0x1010101));
                // b191 @0x10000be0
                _cse58 = -t130 & 0x3;
                if (0x20 <= (((t128 - _cse58) & 0xfffffffffffffffc) - (((t130 + _cse58) & 0x4) | 0x18))) {
                  // b195 @0x10000c20
                  // b200 @0x10000c70
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t132 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                  // b205 @0x10000cc0
                  _cse59 = (uint64_t)((uint32_t)(((t132 & 0xff) * 0x1010101))) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse59 << 0x20) | _cse59;
                  // b210 @0x10000d10
                  _cse60 = t130 + (-t130 & 0x3);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse60 + ((_cse60 & 0x4) | 0x18);
                  goto L_0x10000d50;
                }
                // b196 @0x10000c30
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                t2 = 0x17c8e0;
                _cse61 = -t130 & 0x3;
                t3 = ((t128 - _cse61) & 0xfffffffffffffffc) - (((t130 + _cse61) & 0x4) | 0x18);
                t4 = 0x20;
                t5 = 0x1b;
                t6 = 0xfffffffffffffff0;
                t7 = 0x17c008;
                t8 = 0x187594;
                goto L_0x100003b0;
              }
              // b163 @0x10000a20
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t2 = 0x1c;
              _cse63 = -t130 & 0x3;
              _cse62 = (t128 - _cse63) & 0xfffffffffffffffc;
              t3 = _cse62;
              t4 = 0x19;
              t5 = 0xfffffffffffffff4;
              _cse65 = t130 + _cse63;
              _cse64 = _cse65 + _cse62;
              t6 = _cse64;
              t7 = _cse64;
              t8 = 0x187594;
              goto L_0x100003b0;
            }
            // b151 @0x10000960
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t2 = 0x17c8e0;
            _cse67 = -t130;
            _cse66 = _cse67 & 0x3;
            t3 = (t128 - _cse66) & 0xfffffffffffffffc;
            t4 = 0x9;
            t5 = 0x1010101;
            t6 = 0xfffffffffffffffc;
            t7 = _cse66;
            t8 = 0x187594;
            goto L_0x100003b0;
          }
          // b100 @0x10000630
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t2 = 0x18;
          t3 = t128;
          t4 = 0x9;
          t5 = 0x19;
          t6 = t132;
          t7 = 0x1b;
          t8 = 0x187594;
          goto L_0x100003b0;
        }
        // b90 @0x10000590
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t2 = 0x186208;
        t3 = t128;
        t4 = 0x7;
        t5 = t132;
        t6 = t132;
        t7 = 0x1b;
        t8 = 0x187594;
        goto L_0x100003b0;
      }
      // b75 @0x100004a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t2 = 0x0; /* t2: never set up on this edge */
      t3 = t128;
      t4 = 0x3;
      t5 = 0x19;
      t6 = 0x1a;
      t7 = 0x1b;
      t8 = 0x187594;
      goto L_0x100003b0;
    }
    goto L_0x10000380;
  }
  goto L_0x10000130;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x18;
  t1 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036770;
  // b9 @0x10000080
  _cse68 = __entry_x25 + 0xf0;
  t35 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xc8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse71 = (uint32_t)(t33);
  _cse70 = _cse71 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse70;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t36;
  _cse72 = __entry_x25 + 0xd8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t37;
  _cse74 = __entry_x25 + 0xe8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t38;
  _cse76 = __entry_x25 + 0xf8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t35 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t35 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t35 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t35 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t35 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t35 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t35 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t35 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t35 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t35 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t35 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t35;
  t48 = sub_16e25c(__entry_x27, _cse70, 0x249, 0x8, 0x0, t0, 0x187594, t1);
  _cse77 = t39 + 0x10;
  t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000170:
  // b24 @0x10000170
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  }
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620366e0;
  // b29 @0x100001c0
  t72 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, 0x2cf, t56, 0x0, 0x21b, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t72;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036700;
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036700;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t74 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t74 != 0x0) {
    goto L_0x10000220;
  }
  // b34 @0x10000210
  // b37 @0x10000240
  t77 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t77))));
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (uint64_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))))) & 0xffffffff;
  // b42 @0x10000290
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t77 | t79;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t77 | t80;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t77 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036750;
  // b45 @0x100002c0
  t83 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x19, t77 | t80, t77 | t79, 0x0, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036750;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035e20;
  // b48 @0x100002f0
  _cse78 = __entry_x25 + 0x70;
  t99 = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t99 - 0xb0;
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t99))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t99 + 0x8)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t99 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t99 + 0x18)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t99 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t99 + 0x28)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t99 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t99 + 0x38)))) = t103;
  _cse79 = __entry_x25 + 0xc8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t99 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((t99 + 0x48)))) = t104;
  _cse81 = __entry_x25 + 0xd8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse82 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t99 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((t99 + 0x58)))) = t105;
  _cse83 = __entry_x25 + 0xe8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t99 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((t99 + 0x68)))) = t106;
  _cse85 = __entry_x25 + 0xf8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse85)));
  _cse86 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t99 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((t99 + 0x78)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t110;
  (*(uint64_t*)((uint64_t*)(_cse86))) = t99;
  (*(uint64_t*)((uint64_t*)(_cse85))) = 0x62036750;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t111 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035e30;
  // b50 @0x10000310
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t113 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t113;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035e50;
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035e50;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t127 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t127 != 0x0) {
    // b55 @0x10000360
    t129 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t127)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t127;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %781 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%779)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b54 @0x10000350
  // b58 @0x10000390
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    // b61 @0x100003c0
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x2;
L_0x10000420:
    // b67 @0x10000420
    t149 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t149)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))));
    // b71 @0x10000460
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t149;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f50;
    t9 = 0x21b;
    t10 = t149;
    t11 = 0x0;
    t12 = t149;
    t13 = 0x0;
L_0x100004b0:
    // b76 @0x100004b0
    t152 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, t9, t10, t11, t12, t13);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t152;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f70;
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035f70;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t153 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t153 == 0x0) {
      goto L_0x10000520;
    } else {
      t14 = t153;
      goto L_0x10000530;
    }
  }
  // b62 @0x100003d0
  // b65 @0x10000400
  t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t148 != 0x0) {
    // b68 @0x10000430
    // b72 @0x10000470
    t150 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t151 = (*(uint64_t*)((uint64_t*)((t148 + t150))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t151;
    // b77 @0x100004c0
    if (t151 != 0x0) {
      // b80 @0x100004f0
      // b85 @0x10000540
      t155 = (*(uint32_t*)((uint32_t*)((t148 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t155;
      // b88 @0x10000570
      if (t155 != 0x0) {
        // b93 @0x100005c0
        // b95 @0x100005e0
        if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) <= 0xff) {
          // b97 @0x10000600
          // b101 @0x10000640
          if (0x1 > (int32_t)(t155)) {
            // b105 @0x10000680
            t12 = 0x10;
            t13 = 0x2;
L_0x100006b0:
            // b108 @0x100006b0
            t172 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t150))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t172;
            // b111 @0x100006e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t150;
            // b114 @0x10000710
            if (t172 == 0x0) {
              // b118 @0x10000750
              // b123 @0x100007a0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x18;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620360f0;
              // b127 @0x100007e0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620360f0;
              t175 = sub_161474(__entry_x28, __entry_x27, 0x2c, (uint64_t)(t172), 0x1d, 0x18, 0x180ec0, t13);
              if (t175 != 0x0) {
                // b131 @0x10000820
                t177 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t175)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t175;
                __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1309 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1307)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b130 @0x10000810
              // b134 @0x10000850
              t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
              if (t178 == 0x0) {
                // b137 @0x10000880
                // b142 @0x100008d0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x6;
                // b145 @0x10000900
                (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = 0x6;
                // b148 @0x10000930
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f50;
                // b152 @0x10000970
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t180 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, /*undef*/0x0, /*undef*/0x0, 0x6, 0xffffffffffffffe1, 0x0);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t180;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f70;
                // b155 @0x100009a0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035f70;
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t181 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
                if (t181 != 0x0) {
                  t14 = t181;
                  goto L_0x10000530;
                }
                goto L_0x10000520;
              }
              // b138 @0x10000890
              // b143 @0x100008e0
              t179 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t179 | t178;
              // b146 @0x10000910
              (*(uint32_t*)((uint32_t*)((t178 + t179)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
              // b149 @0x10000940
              (*(uint8_t*)((uint8_t*)((t178 + 0x10)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))));
              // b153 @0x10000980
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x48))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620361b0;
              // b156 @0x100009b0
              t182 = sub_16e2dc(__entry_x26, __entry_x27, 0x1710c, 0x1a, 0x7, 0x48, 0x8, 0x0);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t182;
              t183 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t183 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620361e0;
              // b158 @0x100009d0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620361e0;
              _cse87 = __entry_x25 + 0xd8;
              t184 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse87))) + t183, (*(uint64_t*)((uint64_t*)(_cse87))), 0x0, t183, 0x6, 0x8);
              if (t184 != 0x0) {
                // b161 @0x10000a00
                t185 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t184)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t184;
                __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1508 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1506)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b160 @0x100009f0
              // b164 @0x10000a30
              (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
              // b166 @0x10000a50
              t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              t187 = (*(uint32_t*)((uint32_t*)((t186 + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t187;
              // b168 @0x10000a70
              if (t187 == 0x0) {
                // b171 @0x10000aa0
                // b174 @0x10000ad0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t186 + 0x18))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620364d0;
                // b177 @0x10000b00
                t189 = sub_16e2dc(__entry_x26, __entry_x27, 0x1711e, 0x18, 0x0, 0x18, 0x10, 0x2);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t189;
                t190 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t190 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                // b181 @0x10000b40
                t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t190 | t191;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036510;
                // b185 @0x10000b80
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036510;
                _cse88 = __entry_x25 + 0xc8;
                t192 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse88))) + t190, (*(uint64_t*)((uint64_t*)(_cse88))), 0x0, t190, t191, 0x8);
                if (t192 != 0x0) {
                  // b190 @0x10000bd0
                  t194 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t192)))) << 0x3) + 0x63000000))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t192;
                  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1722 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1720)), const:i64(0x3)), const:i64(0x63000000))");
                }
                // b189 @0x10000bc0
                // b194 @0x10000c10
                t196 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t197 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t196))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t197;
                // b199 @0x10000c60
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t196;
                goto L_0x10000cb0;
              }
              // b170 @0x10000a90
              // b173 @0x10000ac0
              t188 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t188;
              // b176 @0x10000af0
              if (0x1 > (int32_t)(t187)) {
                // b180 @0x10000b30
                t15 = t188;
                t16 = 0x10;
                t17 = 0x2;
L_0x10000b70:
                // b184 @0x10000b70
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t186 + 0x10))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036380;
                // b188 @0x10000bb0
                t193 = sub_16e2dc(__entry_x26, __entry_x27, 0x17192, 0x18, t15, 0x10, t16, t17);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t193;
                // b193 @0x10000c00
                t195 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t195 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t195 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t195 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620363c0;
                // b198 @0x10000c50
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620363c0;
                _cse89 = __entry_x25 + 0xc8;
                t198 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse89))) + t195, (*(uint64_t*)((uint64_t*)(_cse89))), 0x0, t195, 0x0, 0x18);
                if (t198 != 0x0) {
                  t18 = t198;
                  goto L_0x10000ca0;
                }
                goto L_0x10000c90;
              }
              // b179 @0x10000b20
              // b183 @0x10000b60
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t186 + t188))));
              // b187 @0x10000ba0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)(t187));
              // b192 @0x10000bf0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t188;
              // b197 @0x10000c40
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x1;
              // b201 @0x10000c80
              t15 = t188;
              t19 = 0x13;
              goto L_0x10000cd0;
            }
            // b119 @0x10000760
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f50;
            t9 = t172;
            t10 = 0x1d;
            t11 = 0xffffffffffffffe9;
            goto L_0x100004b0;
          }
          // b104 @0x10000670
          // b107 @0x100006a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t155) & 0xffffffff;
          goto L_0x100006d0;
        }
        // b98 @0x10000610
        // b102 @0x10000650
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x4;
        goto L_0x10000420;
      }
      // b92 @0x100005b0
      goto L_0x10000480;
    }
    // b81 @0x10000500
    goto L_0x10000480;
  }
  // b69 @0x10000440
L_0x10000480:
  // b73 @0x10000480
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x3;
  goto L_0x10000420;
L_0x10000220:
  // b35 @0x10000220
  t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t74;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %401 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%399)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100006d0:
    // b110 @0x100006d0
    t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t174 = (*(uint8_t*)((uint8_t*)((t173 + t150))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t174;
    // b113 @0x10000700
    if (t174 != 0x5f) {
      // b116 @0x10000730
      // b121 @0x10000780
      if (t174 != 0x40) {
        // b126 @0x100007d0
        // b129 @0x10000800
        _cse90 = __entry_x25 + 0x10;
        t176 = (*(uint64_t*)((uint64_t*)(_cse90)));
        (*(uint64_t*)((uint64_t*)(_cse90))) = t176 - 0x1;
        // b133 @0x10000840
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t173 + 0x1;
        // b136 @0x10000870
        if ((t176 - 0x1) == 0x0) {
          // b140 @0x100008b0
          t12 = 0x1d;
          t13 = 0x2a0;
          goto L_0x100006b0;
        } else {
          // b141 @0x100008c0
          continue;
        }
      }
      // b125 @0x100007c0
      goto L_0x10000790;
    } else {
      // b117 @0x10000740
L_0x10000790:
      // b122 @0x10000790
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x5;
      goto L_0x10000420;
    }
  }
L_0x10000cb0:
  // b204 @0x10000cb0
  if (t197 == 0x0) {
    // b209 @0x10000d00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x1;
  }
  // b208 @0x10000cf0
  // b213 @0x10000d40
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f50;
  // b217 @0x10000d80
  t207 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, 0x1a1, t196, 0x0, 0xffffffffffffff9f, 0x18d6a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t207;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f70;
  // b222 @0x10000dd0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035f70;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t208 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t208 == 0x0) {
    goto L_0x10000520;
  } else {
    t14 = t208;
  }
  goto L_0x10000530;
  while (true) {
L_0x10000cd0:
    // b206 @0x10000cd0
    t200 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t201 = (*(uint64_t*)((uint64_t*)((t200 + t188))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t201;
    // b211 @0x10000d20
    t202 = (*(uint32_t*)((uint32_t*)((t201 + t188))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t202;
    // b215 @0x10000d60
    t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t202 == (uint32_t)(t206)) {
      goto L_0x10000da0;
    } else {
      // b220 @0x10000db0
      // b225 @0x10000e00
      t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t188 | t210;
      // b230 @0x10000e50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t188;
    }
    // b235 @0x10000ea0
    if ((int32_t)((uint32_t)(t206)) > (int32_t)(t202)) {
      // b241 @0x10000f00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x1;
      t15 = 0x4;
    }
    // b240 @0x10000ef0
    // b244 @0x10000f30
    _cse91 = (__entry_x25 + 0xd0);
    (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)(_cse91))) + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    // b246 @0x10000f50
    if ((int32_t)(t202) < (int32_t)((uint32_t)(t206))) {
      // b248 @0x10000f70
      // b252 @0x10000fb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t200 + 0x8;
      // b254 @0x10000fd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (t188 | t210) + 0x1;
      // b256 @0x10000ff0
      if ((int64_t)((int64_t)((int32_t)(t187))) <= (int64_t)((t188 | t210))) {
        // b258 @0x10001010
        t15 = 0x1;
        t16 = 0x1ea;
        t17 = 0x29f;
        goto L_0x10000b70;
      } else {
        // b259 @0x10001020
        t15 = 0x1;
        t19 = 0x4;
        continue;
      }
    } else {
      // b249 @0x10000f80
      t16 = 0x19;
      t17 = 0x6;
      goto L_0x10000b70;
    }
  }
L_0x10000da0:
  // b219 @0x10000da0
  // b224 @0x10000df0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t201 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036430;
  // b229 @0x10000e40
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036430;
  t211 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x11, t15, 0x8, t19, 0x10);
  if (t211 == 0x0) {
    // b233 @0x10000e80
    // b239 @0x10000ee0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036450;
    // b243 @0x10000f20
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t215 = sub_16e2dc(__entry_x26, __entry_x27, 0x17188, 0x18, /*undef*/0x0, 0x20, 0x62036430);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t215;
    // b245 @0x10000f40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1;
    t216 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t217 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t216 | t217;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t216 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620364a0;
    // b247 @0x10000f60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620364a0;
    _cse92 = __entry_x25 + 0xc8;
    t218 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse92))) + t216, (*(uint64_t*)((uint64_t*)(_cse92))), 0x0, t216, t216, t217);
    if (t218 == 0x0) {
      // b250 @0x10000f90
      // b253 @0x10000fc0
      // b255 @0x10000fe0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036380;
      // b257 @0x10001000
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t220 = sub_16e2dc(__entry_x26, __entry_x27, 0x17192, 0x18, /*undef*/0x0, 0x10, 0xffffffffffffffec, 0x18ac04);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t220;
      // b260 @0x10001030
      t221 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t221 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t221 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t221 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620363c0;
      // b261 @0x10001040
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620363c0;
      _cse93 = __entry_x25 + 0xc8;
      t222 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse93))) + t221, (*(uint64_t*)((uint64_t*)(_cse93))), 0x0, t221, 0x0, 0x18);
      if (t222 == 0x0) {
        goto L_0x10000c90;
      } else {
        t18 = t222;
      }
      goto L_0x10000ca0;
    }
    // b251 @0x10000fa0
    t219 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t218)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t218;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2144 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2142)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b234 @0x10000e90
  t212 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t211)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t211;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2038 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2036)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ca0:
  // b203 @0x10000ca0
  t199 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t18))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t18;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1849 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1847)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000c90:
  // b202 @0x10000c90
  // b207 @0x10000ce0
  // b212 @0x10000d30
  t203 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t204 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t203))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t204;
  // b216 @0x10000d70
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t203;
  // b221 @0x10000dc0
  if (t204 == 0x0) {
    // b227 @0x10000e20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x1;
  }
  // b226 @0x10000e10
  // b231 @0x10000e60
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f50;
  // b236 @0x10000eb0
  t213 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, 0x1a1, t203, 0x0, 0xffffffffffffff9f, 0x18ac04);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t213;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f70;
  // b242 @0x10000f10
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035f70;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t214 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t214 == 0x0) {
    goto L_0x10000520;
  } else {
    t14 = t214;
  }
L_0x10000530:
  // b84 @0x10000530
  t154 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t14))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t14;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1016 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1014)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000520:
  // b83 @0x10000520
  // b87 @0x10000560
  t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f90;
  // b91 @0x100005a0
  _cse94 = __entry_x25 + 0xf0;
  t157 = (*(uint64_t*)((uint64_t*)(_cse94)));
  _cse95 = __entry_x25 + 0xc8;
  t158 = (*(uint64_t*)((uint64_t*)(_cse95)));
  _cse97 = (uint32_t)(t156);
  _cse96 = _cse97 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse96;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t158;
  _cse98 = __entry_x25 + 0xd8;
  t159 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse99 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t159;
  _cse100 = __entry_x25 + 0xe8;
  t160 = (*(uint64_t*)((uint64_t*)(_cse100)));
  _cse101 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t160;
  _cse102 = __entry_x25 + 0xf8;
  t161 = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t161;
  t162 = (*(uint64_t*)((uint64_t*)((t157 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t157)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t162;
  t163 = (*(uint64_t*)((uint64_t*)((t157 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t157 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t163;
  t164 = (*(uint64_t*)((uint64_t*)((t157 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t157 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t164;
  t165 = (*(uint64_t*)((uint64_t*)((t157 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t157 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t165;
  t166 = (*(uint64_t*)((uint64_t*)((t157 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t157 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = t166;
  t167 = (*(uint64_t*)((uint64_t*)((t157 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((t157 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t167;
  t168 = (*(uint64_t*)((uint64_t*)((t157 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((t157 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t168;
  t169 = (*(uint64_t*)((uint64_t*)((t157 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((t157 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = t169;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t157;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t170 = sub_16e25c(__entry_x27, _cse96, 0x249, 0x10, 0x0, /*undef*/0x0, 0x187594);
  _cse103 = t161 + 0x10;
  t171 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse103)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse103;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1125 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1123)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000380:
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x0;
  t4 = 0x3f;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x1a;
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x181aa8;
L_0x100003b0:
  // b60 @0x100003b0
  _cse104 = __entry_x25 + 0xf0;
  t133 = (*(uint64_t*)((uint64_t*)(_cse104)));
  _cse105 = __entry_x25 + 0xc8;
  t134 = (*(uint64_t*)((uint64_t*)(_cse105)));
  _cse106 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t134;
  _cse107 = __entry_x25 + 0xd8;
  t135 = (*(uint64_t*)((uint64_t*)(_cse107)));
  _cse108 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t135;
  _cse109 = __entry_x25 + 0xe8;
  t136 = (*(uint64_t*)((uint64_t*)(_cse109)));
  _cse110 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t136;
  _cse111 = __entry_x25 + 0xf8;
  t137 = (*(uint64_t*)((uint64_t*)(_cse111)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t133 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t133)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t133 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t133 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t133 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t133 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((t133 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t133 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t141;
  t142 = (*(uint64_t*)((uint64_t*)((t133 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((t133 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = t142;
  t143 = (*(uint64_t*)((uint64_t*)((t133 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((t133 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((t133 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((t133 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t133 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((t133 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = t145;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t133;
  t146 = sub_16e25c(__entry_x27, t2, t3, t4, t5, t6, t7, t8);
  _cse112 = t137 + 0x10;
  t147 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse112)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse112;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %882 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%880)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000d50:
    // b214 @0x10000d50
    t205 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse113 = (uint64_t)((uint32_t)(((t132 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t205 + t131)))) = (_cse113 << 0x20) | _cse113;
    // b218 @0x10000d90
    _cse116 = (uint64_t)((uint32_t)(((t132 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse115 = _cse116 << 0x20;
    _cse114 = _cse115 | _cse116;
    (*(uint64_t*)((uint64_t*)((t205 + 0x8)))) = _cse114;
    (*(uint64_t*)((uint64_t*)((t205 + 0x10)))) = _cse114;
    (*(uint64_t*)((uint64_t*)((t205 + 0x18)))) = _cse114;
    // b223 @0x10000de0
    _cse117 = __entry_x25 + 0xd0;
    t209 = (*(uint64_t*)((uint64_t*)(_cse117)));
    (*(uint64_t*)((uint64_t*)(_cse117))) = t209 - 0x20;
    // b228 @0x10000e30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t205 + 0x20;
    // b232 @0x10000e70
    if ((t209 - 0x20) <= 0x1f) {
      // b237 @0x10000ec0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t2 = 0x18;
      t3 = 0x1b;
      t4 = t205;
      t5 = 0x20;
      t6 = 0x1f;
      t7 = 0x1b;
      t8 = 0x296;
      goto L_0x100003b0;
    } else {
      // b238 @0x10000ed0
      continue;
    }
  }
}
