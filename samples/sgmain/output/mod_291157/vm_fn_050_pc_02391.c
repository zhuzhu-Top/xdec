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
  uint64_t t24, t25, t26, t27, t32, t33, t34, t35, t36, t37, t38, t39;
  uint64_t t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t106, t107, t108, t109, t110, t111, t112;
  uint64_t t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123, t124;
  uint64_t t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135, t137;
  uint64_t t138, t139, t140, t141, t142, t143, t144, t145, t146, t147, t148, t149;
  uint64_t t150, t151, t152, t153, t155, t156, t157, t158, t159, t160, t161, t162;
  uint64_t t163, t164, t165, t166, t167, t168, t169, t170, t171, t172, t173, t174;
  uint64_t t175, t176, t177, t178, t179, t180, t181, t182, t183, t184, t185, t186;
  uint64_t t187, t188, t189, t190, t191, t192, t193, t194, t195, t196, t197, t198;
  uint64_t t199, t200, t201, t202, t203, t204, t205, t206, t207, t208, t209, t210;
  uint64_t t211, t212, t213, t214, t215, t216, t217, t218, t219, t220, t221, t222;
  uint64_t t223, t224, t225, t226, t227, t228, t229, t230, t231, t232, t234, t235;
  uint64_t t237, t238, t239, t240, t241, t242, t244, t245, t246, t247, t248, t249;
  uint64_t t250, t251, t252, t253, t254, t255, t256, t257, t258, t259, t260, t261;
  uint64_t t262, t263, t264, t265, t266, t267, t268, t269, t270, t271, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse23, _cse22, _cse24, _cse26;
  uint64_t _cse25, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49;
  uint64_t _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61;
  uint64_t _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73;
  uint64_t _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85;
  uint64_t _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse98;
  uint64_t _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110;
  uint64_t _cse111, _cse112;
  uint8_t t28, t29, t30, t31, t154, t233, t236;
  uint32_t t105, t136, t243, _cse97;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0x130;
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
  t26 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffed0);
  // b1 @0x10000000
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t28 = (*(uint8_t*)((uint8_t*)((t27 + 0x1))));
  // b2 @0x10000010
  t29 = (*(uint8_t*)((uint8_t*)((t27 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b3 @0x10000020
  t30 = (*(uint8_t*)((uint8_t*)((t27 + 0x2))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t30;
  // b4 @0x10000030
  // b5 @0x10000040
  t31 = (*(uint8_t*)((uint8_t*)((t27 + 0x3))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t31;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t29)) | ((uint64_t)(((uint32_t)(t30) << 0x10)) & 0xffffffff);
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)(t31) << 0x18)) & 0xffffffff;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = ((((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t29)) | ((uint64_t)(((uint32_t)(t30) << 0x10)) & 0xffffffff)) | ((uint64_t)(((uint32_t)(t31) << 0x18)) & 0xffffffff);
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0xd0;
  t32 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t32 - 0x4;
  // b10 @0x10000090
  if ((uint32_t)((t32 - 0x4)) <= (uint32_t)((((((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t29)) | ((uint64_t)(((uint32_t)(t30) << 0x10)) & 0xffffffff)) | ((uint64_t)(((uint32_t)(t31) << 0x18)) & 0xffffffff)))) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009650;
    // b13 @0x100000c0
    t33 = sub_16e2dc(__entry_x26, __entry_x27, 0x5f40, 0x1a, 0x17a1f4, 0x1791d8, 0x2, (uint64_t)(((uint32_t)(t30) << 0x10)) & 0xffffffff);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t33;
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3f0;
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1b59;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x601;
    t36 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t36 | t37;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009860;
    // b22 @0x10000150
    t39 = sub_16e220(__entry_x27, t36, t37, 0x18d384, 0x20b, 0x18, 0x0, 0x601);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009860;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003280;
    goto L_0x10000180;
  }
  // b12 @0x100000b0
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t27 + 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620096b0;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620096b0;
  t34 = sub_161474(__entry_x28, __entry_x27, 0x1, t27, 0x4, t27 + 0x4, 0x8, 0x11);
  if (t34 != 0x0) {
    // b19 @0x10000120
    t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t34)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t34;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %218 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%216)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b18 @0x10000110
  // b21 @0x10000140
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t38 == 0x0) {
    goto L_0x10000160;
  }
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009730;
  // b27 @0x100001a0
  t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse10 = t54 | t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = _cse10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009730;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_161474(__entry_x28, __entry_x27, 0x17, 0x0, t54, /*undef*/0x0, 0x620096b0, _cse10);
  if (t55 != 0x0) {
    goto L_0x100001e0;
  }
  // b30 @0x100001d0
  // b34 @0x10000210
  t73 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73 | t74;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009760;
  // b37 @0x10000240
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  _cse11 = t73 | t77;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse11;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009760;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t78 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t73, /*undef*/0x0, t74, _cse11);
  if (t78 != 0x0) {
    // b41 @0x10000280
    t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t78)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t78;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %535 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%533)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001e0:
    // b31 @0x100001e0
    t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t55)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t55;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %380 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%378)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620096e0;
    // b26 @0x10000190
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t53 = sub_16e2dc(__entry_x26, __entry_x27, 0x5f40, /*undef*/0x0, /*undef*/0x0, 0x17a1f4, 0x620096b0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t53;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3f0;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1b5a;
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x601;
    t75 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t75 | t76;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009860;
    // b39 @0x10000260
    t80 = sub_16e220(__entry_x27, t75, t76, 0x18d384, 0x20b, 0x18, 0x0, 0x601);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009860;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003280;
L_0x10000180:
    // b25 @0x10000180
    _cse12 = __entry_x25 + 0x70;
    t40 = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t40 - 0xb0;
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
    _cse13 = __entry_x25 + 0xc8;
    t45 = (*(uint64_t*)((uint64_t*)(_cse13)));
    _cse14 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t40 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((t40 + 0x48)))) = t45;
    _cse15 = __entry_x25 + 0xd8;
    t46 = (*(uint64_t*)((uint64_t*)(_cse15)));
    _cse16 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t40 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((t40 + 0x58)))) = t46;
    _cse17 = __entry_x25 + 0xe8;
    t47 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t40 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((t40 + 0x68)))) = t47;
    _cse19 = __entry_x25 + 0xf8;
    t48 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t40 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((t40 + 0x78)))) = t48;
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t51;
    (*(uint64_t*)((uint64_t*)(_cse20))) = t40;
    (*(uint64_t*)((uint64_t*)(_cse19))) = 0x62009860;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t52 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003290;
    // b28 @0x100001b0
    t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse21 = t56 | t57;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t58 = sub_16e220(__entry_x27, 0x0, _cse21, t56, _cse21, /*undef*/0x0, /*undef*/0x0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62003290;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147f0;
    goto L_0x100001f0;
  }
  // b40 @0x10000270
  // b44 @0x100002b0
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t83 != 0x0) {
    // b46 @0x100002d0
    // b49 @0x10000300
    t85 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t86 = (*(uint64_t*)((uint64_t*)((t83 + t85))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t86;
    // b53 @0x10000340
    if (t86 != 0x0) {
      // b57 @0x10000380
      // b62 @0x100003d0
      t105 = (*(uint32_t*)((uint32_t*)((t83 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t105;
      // b65 @0x10000400
      if (t105 != 0x0) {
        // b70 @0x10000450
        // b72 @0x10000470
        t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint32_t*)((uint32_t*)((t112 - 0x4)))) = (uint32_t)(t85);
        // b75 @0x100004a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t112 - 0x4;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620098c0;
        // b78 @0x100004d0
        _cse23 = t112 - 0x4;
        _cse22 = t85 | _cse23;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse22;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620098c0;
        t117 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x0, t85, 0x18f2dc, 0x48, _cse22);
        if (t117 != 0x0) {
          // b82 @0x10000510
          t131 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t117)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t117;
          __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %919 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%917)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b81 @0x10000500
        // b85 @0x10000540
        t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        t136 = (*(uint32_t*)((uint32_t*)((t135 - 0x4))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t136;
        // b88 @0x10000570
        if (t136 == 0x0) {
          // b92 @0x100005b0
          // b96 @0x100005f0
          t152 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t152 | t153;
          // b101 @0x10000640
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t152;
          // b106 @0x10000690
          if (t153 == 0x0) {
            goto L_0x100006f0;
          }
          // b111 @0x100006e0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620099e0;
          // b116 @0x10000730
          t185 = sub_16e2dc(__entry_x26, __entry_x27, 0x67a8, 0x292, t152, 0x8, t153, 0x21b);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t185;
          // b122 @0x10000790
          t186 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t185 + t186))));
          // b129 @0x10000800
          t200 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint32_t*)((uint32_t*)((t200 - 0x4)))) = (uint32_t)(t186);
          // b135 @0x10000860
          // b140 @0x100008b0
          // b144 @0x100008f0
          (*(uint64_t*)((uint64_t*)((t200 - 0x18)))) = 0xaa55197aa4e11403;
          // b150 @0x10000950
          // b154 @0x10000990
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xdb2ebbb500000000;
          // b157 @0x100009c0
          (*(uint64_t*)((uint64_t*)((t200 - 0x10)))) = 0xdb2ebbb57db1ee3c;
          (*(uint64_t*)((uint64_t*)((t200 - 0x40)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          // b160 @0x100009f0
          // b165 @0x10000a40
          // b168 @0x10000a70
          (*(uint64_t*)((uint64_t*)((t200 - 0x30)))) = 0x302400000004;
          (*(uint64_t*)((uint64_t*)((t200 - 0x60)))) = t186;
          // b170 @0x10000a90
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x302000000000;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x302000000004;
          // b173 @0x10000ac0
          (*(uint64_t*)((uint64_t*)((t200 - 0x50)))) = 0x302000000004;
          (*(uint64_t*)((uint64_t*)((t200 - 0x80)))) = t186;
          (*(uint64_t*)((uint64_t*)((t200 - 0x70)))) = 0x302000000004;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009bc0;
          // b176 @0x10000af0
          t234 = sub_16e2dc(__entry_x26, __entry_x27, 0x6515, 0x21b, 0x302000000004, 0x1a, 0x1e, 0xffffffffffffffb0);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t234;
          // b178 @0x10000b10
          t237 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t237 - 0x18;
          // b180 @0x10000b30
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t237 - 0x40;
          // b182 @0x10000b50
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x2;
          // b185 @0x10000b80
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t237 - 0x60;
          // b186 @0x10000b90
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t237 - 0x80;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009c30;
          // b187 @0x10000ba0
          t238 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t239 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          _cse24 = t238 | t239;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse24;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009c30;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t240 = sub_161474(__entry_x28, __entry_x27, 0x20, 0x0, t238, 0x18f2dc, /*undef*/0x0, _cse24);
          if (t240 != 0x0) {
            // b189 @0x10000bc0
            t241 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t240)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t240;
            __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %2081 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2079)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100006f0:
            // b112 @0x100006f0
            // b117 @0x10000740
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009890;
            // b123 @0x100007a0
            _cse26 = (uint32_t)(t152);
            _cse25 = _cse26 & 0xffffffff;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse25;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t152 | t153;
            _cse27 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t152;
            _cse28 = __entry_x25 + 0xe8;
            t187 = (*(uint64_t*)((uint64_t*)(_cse28)));
            _cse29 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t187;
            _cse30 = __entry_x25 + 0xf8;
            t188 = (*(uint64_t*)((uint64_t*)(_cse30)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t188;
            t189 = (*(uint64_t*)((uint64_t*)((t135 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t135)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t189;
            t190 = (*(uint64_t*)((uint64_t*)((t135 + 0x18))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t135 + 0x10))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t190;
            t191 = (*(uint64_t*)((uint64_t*)((t135 + 0x28))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t135 + 0x20))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t191;
            t192 = (*(uint64_t*)((uint64_t*)((t135 + 0x38))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t135 + 0x30))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t192;
            t193 = (*(uint64_t*)((uint64_t*)((t135 + 0x48))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t135 + 0x40))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t193;
            t194 = (*(uint64_t*)((uint64_t*)((t135 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t135 + 0x50))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t194;
            t195 = (*(uint64_t*)((uint64_t*)((t135 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t135 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse28))) = t195;
            t196 = (*(uint64_t*)((uint64_t*)((t135 + 0x78))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t135 + 0x70))));
            (*(uint64_t*)((uint64_t*)(_cse30))) = t196;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t135;
            t197 = sub_16e25c(__entry_x27, _cse25, 0x249, 0x1b, 0x0, 0x8, 0x187594, 0x1b);
            _cse31 = t188 + 0x10;
            t198 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
            __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1474 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1472)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005a0:
            // b91 @0x100005a0
            // b95 @0x100005e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (int64_t)((int32_t)(t136));
            // b100 @0x10000630
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x4;
            // b105 @0x10000680
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1b5c;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009940;
            // b110 @0x100006d0
            t171 = sub_16e220(__entry_x27, 0xa, 0x12, 0x17e224, 0x0, 0x1b5c, 0xd8, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009940;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620151c0;
L_0x10000720:
            // b115 @0x10000720
            _cse32 = __entry_x25 + 0x70;
            t172 = (*(uint64_t*)((uint64_t*)(_cse32)));
            (*(uint64_t*)((uint64_t*)(_cse32))) = t172 - 0x80;
            t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t172))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t172 + 0x8)))) = t173;
            t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t172 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t172 + 0x18)))) = t174;
            t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t172 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t172 + 0x28)))) = t175;
            t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t172 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t172 + 0x38)))) = t176;
            _cse33 = __entry_x25 + 0xc8;
            t177 = (*(uint64_t*)((uint64_t*)(_cse33)));
            _cse34 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t172 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
            (*(uint64_t*)((uint64_t*)((t172 + 0x48)))) = t177;
            _cse35 = __entry_x25 + 0xd8;
            t178 = (*(uint64_t*)((uint64_t*)(_cse35)));
            _cse36 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t172 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
            (*(uint64_t*)((uint64_t*)((t172 + 0x58)))) = t178;
            _cse37 = __entry_x25 + 0xe8;
            t179 = (*(uint64_t*)((uint64_t*)(_cse37)));
            _cse38 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t172 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
            (*(uint64_t*)((uint64_t*)((t172 + 0x68)))) = t179;
            _cse39 = __entry_x25 + 0xf8;
            t180 = (*(uint64_t*)((uint64_t*)(_cse39)));
            _cse40 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t172 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
            (*(uint64_t*)((uint64_t*)((t172 + 0x78)))) = t180;
            t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse33))) = t181;
            t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse35))) = t182;
            t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse37))) = t183;
            (*(uint64_t*)((uint64_t*)(_cse40))) = t172;
            (*(uint64_t*)((uint64_t*)(_cse39))) = 0x62009940;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t184 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
            // b121 @0x10000780
            if (0x1 <= (int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))) {
              // b127 @0x100007e0
              goto L_0x10000840;
            } else {
              goto L_0x100007f0;
            }
          }
          // b188 @0x10000bb0
          // b190 @0x10000bd0
          t242 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          if ((uint32_t)(t242) != 0x0) {
            // b191 @0x10000be0
            // b193 @0x10000c00
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (int64_t)((int32_t)((uint32_t)(t242)));
            // b195 @0x10000c20
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x4;
            // b197 @0x10000c40
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1b5d;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009940;
            // b199 @0x10000c60
            t245 = sub_16e220(__entry_x27, 0x9, 0x209, 0x170cd4, 0x12, 0x4, 0xa, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009940;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620151c0;
            goto L_0x10000720;
          }
          // b192 @0x10000bf0
          // b194 @0x10000c10
          t243 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t243;
          // b196 @0x10000c30
          t244 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t244 + 0x1;
          goto L_0x10000c50;
        }
        goto L_0x100005a0;
      }
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009800;
      t0 = t105;
      t1 = 0x9;
      t2 = 0x8;
      t3 = 0x17a1f4;
      t4 = 0x9;
      goto L_0x10000310;
    }
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009800;
    t0 = 0x5;
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = 0x8;
    t3 = 0x292;
    t4 = 0x1f9;
    goto L_0x10000310;
  }
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009800;
  t0 = 0x8;
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x19;
  t3 = 0x292;
  t4 = 0x0; /* t4: never set up on this edge */
L_0x10000310:
  // b50 @0x10000310
  t87 = sub_16e2dc(__entry_x26, __entry_x27, 0x5f40, t0, t1, t2, t3, t4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t87;
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3f0;
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1b5b;
  // b63 @0x100003e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x601;
  t106 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t106 | t107;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009860;
  // b66 @0x10000410
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t109 = sub_16e220(__entry_x27, t106, t107, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x601);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009860;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003280;
  goto L_0x10000180;
L_0x10000c50:
  // b198 @0x10000c50
  if ((uint32_t)((t244 + 0x1)) == t243) {
    // b200 @0x10000c70
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009cf0;
    // b202 @0x10000c90
    t246 = sub_16e2dc(__entry_x26, __entry_x27, 0x67b0, 0x1c, 0x188, 0x17caec, 0x173, 0x1c);
    // b204 @0x10000cb0
    t248 = (*(uint64_t*)((uint64_t*)((t246 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b206 @0x10000cd0
    t249 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b208 @0x10000cf0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (int64_t)((int32_t)((uint32_t)(t249))) << 0x3;
    // b210 @0x10000d10
    t253 = (*(uint64_t*)((uint64_t*)((t248 + ((int64_t)((int32_t)((uint32_t)(t249))) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t253;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009d50;
    // b212 @0x10000d30
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t267 = sub_16e2dc(__entry_x26, __entry_x27, 0x67a0, 0x3, 0x1b, t253, /*undef*/0x0, 0x1b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t267;
    // b214 @0x10000d50
    t271 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((t267 + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t271;
    // b215 @0x10000d60
    (*(uint64_t*)((uint64_t*)((t271 + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009d90;
    t9 = 0x21b;
    t10 = 0x1a;
    t11 = 0x27e;
    t12 = t271;
    t13 = 0x1a;
  } else {
    // b201 @0x10000c80
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009d90;
    t9 = 0x1c;
    t10 = 0x188;
    t11 = 0x17caec;
    t12 = 0x173;
    t13 = 0x1c;
  }
  // b203 @0x10000ca0
  t247 = sub_16e2dc(__entry_x26, __entry_x27, 0x6071, t9, t10, t11, t12, t13);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t247;
  // b205 @0x10000cc0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3f0;
  // b207 @0x10000ce0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0xc8;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x601;
  t250 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t251 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t250 | t251;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009df0;
  // b209 @0x10000d00
  t252 = sub_16e220(__entry_x27, 0x0, 0x18, 0x8, t250 | t251, 0xc, 0x0, 0xc8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009df0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003280;
  // b211 @0x10000d20
  _cse41 = __entry_x25 + 0x70;
  t254 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t254 - 0xb0;
  t255 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t254))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t254 + 0x8)))) = t255;
  t256 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t254 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t254 + 0x18)))) = t256;
  t257 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t254 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t254 + 0x28)))) = t257;
  t258 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t254 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t254 + 0x38)))) = t258;
  _cse42 = __entry_x25 + 0xc8;
  t259 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t254 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t254 + 0x48)))) = t259;
  _cse44 = __entry_x25 + 0xd8;
  t260 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t254 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((t254 + 0x58)))) = t260;
  _cse46 = __entry_x25 + 0xe8;
  t261 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t254 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((t254 + 0x68)))) = t261;
  _cse48 = __entry_x25 + 0xf8;
  t262 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t254 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((t254 + 0x78)))) = t262;
  t263 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t263;
  t264 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t264;
  t265 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t265;
  (*(uint64_t*)((uint64_t*)(_cse49))) = t254;
  (*(uint64_t*)((uint64_t*)(_cse48))) = 0x62009df0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t266 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003290;
  // b213 @0x10000d40
  t268 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t269 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse50 = t268 | t269;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse50;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t270 = sub_16e220(__entry_x27, 0x0, _cse50, t268, _cse50, /*undef*/0x0, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62003290;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147f0;
L_0x100001f0:
  // b32 @0x100001f0
  _cse51 = __entry_x25 + 0x70;
  t60 = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t60 - 0xb0;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x8)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x18)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x28)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x38)))) = t64;
  _cse52 = __entry_x25 + 0xc8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x48)))) = t65;
  _cse54 = __entry_x25 + 0xd8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x58)))) = t66;
  _cse56 = __entry_x25 + 0xe8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x68)))) = t67;
  _cse58 = __entry_x25 + 0xf8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x78)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t71;
  (*(uint64_t*)((uint64_t*)(_cse59))) = t60;
  (*(uint64_t*)((uint64_t*)(_cse58))) = 0x62003290;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t72 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x68;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014810;
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014810;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t79 = sub_161474(__entry_x28, __entry_x27, 0x2d, /*undef*/0x0, /*undef*/0x0, 0x68, /*undef*/0x0, 0x180ec0);
  if (t79 != 0x0) {
    goto L_0x100002a0;
  }
  // b42 @0x10000290
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b48 @0x100002f0
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t84 == 0x0) {
    // b52 @0x10000330
    // b56 @0x10000370
    t89 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014990;
    // b61 @0x100003c0
    _cse60 = __entry_x25 + 0xf0;
    t90 = (*(uint64_t*)((uint64_t*)(_cse60)));
    _cse61 = __entry_x25 + 0xc8;
    t91 = (*(uint64_t*)((uint64_t*)(_cse61)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t89;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t91;
    _cse62 = __entry_x25 + 0xd8;
    t92 = (*(uint64_t*)((uint64_t*)(_cse62)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t92;
    _cse63 = __entry_x25 + 0xe8;
    t93 = (*(uint64_t*)((uint64_t*)(_cse63)));
    _cse64 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t93;
    _cse65 = __entry_x25 + 0xf8;
    t94 = (*(uint64_t*)((uint64_t*)(_cse65)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((t90 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t90)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((t90 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t90 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((t90 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t90 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t97;
    t98 = (*(uint64_t*)((uint64_t*)((t90 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t90 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((t90 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t90 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse61))) = t99;
    t100 = (*(uint64_t*)((uint64_t*)((t90 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t90 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse62))) = t100;
    t101 = (*(uint64_t*)((uint64_t*)((t90 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t90 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse63))) = t101;
    t102 = (*(uint64_t*)((uint64_t*)((t90 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t90 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse65))) = t102;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t90;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t103 = sub_16e25c(__entry_x27, 0x1a, 0x0, 0x15, /*undef*/0x0, 0x8, 0x0);
    _cse66 = t94 + 0x10;
    t104 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse66)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse66;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %711 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%709)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b51 @0x10000320
  // b55 @0x10000360
  t88 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88 | t84;
  // b60 @0x100003b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t88;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014890;
  // b64 @0x100003f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014890;
  t108 = sub_161474(__entry_x28, __entry_x27, 0x11, 0x9, t88, 0xa, 0x0, 0x0);
  if (t108 != 0x0) {
    // b68 @0x10000430
    t110 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t108)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t108;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %759 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%757)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b67 @0x10000420
  // b71 @0x10000460
  t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t111 == 0x0) {
    // b74 @0x10000490
    // b77 @0x100004c0
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t116 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t115 + t116)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b80 @0x100004f0
    // b84 @0x10000530
    (*(uint32_t*)((uint32_t*)((t115 + 0x20)))) = 0xc8;
    // b87 @0x10000560
    (*(uint64_t*)((uint64_t*)((t115 + 0x30)))) = 0x1;
    // b90 @0x10000590
    (*(uint64_t*)((uint64_t*)((t115 + 0x58)))) = 0x2000;
    // b94 @0x100005d0
    (*(uint64_t*)((uint64_t*)((t115 + 0x60)))) = t116;
    // b99 @0x10000620
    // b104 @0x10000670
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014990;
    // b109 @0x100006c0
    _cse67 = __entry_x25 + 0xf0;
    t157 = (*(uint64_t*)((uint64_t*)(_cse67)));
    _cse68 = t116 | t115;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t116 | _cse68;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t115;
    _cse69 = __entry_x25 + 0xd8;
    t158 = (*(uint64_t*)((uint64_t*)(_cse69)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse68;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t158;
    _cse70 = __entry_x25 + 0xe8;
    t159 = (*(uint64_t*)((uint64_t*)(_cse70)));
    _cse71 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t159;
    _cse72 = __entry_x25 + 0xf8;
    t160 = (*(uint64_t*)((uint64_t*)(_cse72)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t160;
    t161 = (*(uint64_t*)((uint64_t*)((t157 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t157)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t161;
    t162 = (*(uint64_t*)((uint64_t*)((t157 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t157 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t162;
    t163 = (*(uint64_t*)((uint64_t*)((t157 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t157 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t163;
    t164 = (*(uint64_t*)((uint64_t*)((t157 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t157 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t164;
    t165 = (*(uint64_t*)((uint64_t*)((t157 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t157 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t165;
    t166 = (*(uint64_t*)((uint64_t*)((t157 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t157 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse69))) = t166;
    t167 = (*(uint64_t*)((uint64_t*)((t157 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t157 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse70))) = t167;
    t168 = (*(uint64_t*)((uint64_t*)((t157 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t157 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse72))) = t168;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t157;
    t169 = sub_16e25c(__entry_x27, t116, 0x0, 0x221, t115, 0x20, _cse68, 0x19);
    _cse73 = t160 + 0x10;
    t170 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse73)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse73;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1263 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1261)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b73 @0x10000480
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620148c0;
  // b76 @0x100004b0
  t113 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse74 = t113 | t111;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse74;
  t114 = sub_16e220(__entry_x27, 0x0, _cse74, t113, _cse74, 0x18, 0x62014890, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620148c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
  // b79 @0x100004e0
  _cse75 = __entry_x25 + 0x70;
  t118 = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t118 - 0xb0;
  t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t118))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t118 + 0x8)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t118 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t118 + 0x18)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t118 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t118 + 0x28)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t118 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t118 + 0x38)))) = t122;
  _cse76 = __entry_x25 + 0xc8;
  t123 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t118 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((t118 + 0x48)))) = t123;
  _cse78 = __entry_x25 + 0xd8;
  t124 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t118 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((t118 + 0x58)))) = t124;
  _cse80 = __entry_x25 + 0xe8;
  t125 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t118 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((t118 + 0x68)))) = t125;
  _cse82 = __entry_x25 + 0xf8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t118 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((t118 + 0x78)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t129;
  (*(uint64_t*)((uint64_t*)(_cse83))) = t118;
  (*(uint64_t*)((uint64_t*)(_cse82))) = 0x620148c0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t130 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d10;
  // b83 @0x10000520
  t132 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse84 = t132 | t133;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse84;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t134 = sub_16e220(__entry_x27, 0x0, _cse84, t132, _cse84, /*undef*/0x0, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016d10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
  // b86 @0x10000550
  _cse85 = __entry_x25 + 0x70;
  t137 = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t137 - 0x80;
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
  _cse86 = __entry_x25 + 0xc8;
  t142 = (*(uint64_t*)((uint64_t*)(_cse86)));
  _cse87 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t137 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((t137 + 0x48)))) = t142;
  _cse88 = __entry_x25 + 0xd8;
  t143 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse89 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t137 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((t137 + 0x58)))) = t143;
  _cse90 = __entry_x25 + 0xe8;
  t144 = (*(uint64_t*)((uint64_t*)(_cse90)));
  _cse91 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t137 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((t137 + 0x68)))) = t144;
  _cse92 = __entry_x25 + 0xf8;
  t145 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t137 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((t137 + 0x78)))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t148;
  (*(uint64_t*)((uint64_t*)(_cse93))) = t137;
  (*(uint64_t*)((uint64_t*)(_cse92))) = 0x62016d10;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t149 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b89 @0x10000580
  t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b93 @0x100005c0
  t151 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t151 | t150;
  if ((t150 & 0x7) == 0x0) {
    // b98 @0x10000610
L_0x10000660:
    // b103 @0x10000660
    _cse94 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)(_cse94))) - 0x8;
    goto L_0x100006b0;
  }
  // b97 @0x10000600
  // b102 @0x10000650
  t154 = (*(uint8_t*)((uint8_t*)((t150 + t151))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t154;
  // b107 @0x100006a0
  // b113 @0x10000700
  if (t154 != 0x0) {
    // b118 @0x10000750
    // b124 @0x100007b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t150 + 0x1;
    // b130 @0x10000810
    goto L_0x10000870;
  }
  goto L_0x10000760;
L_0x100007f0:
  // b128 @0x100007f0
  t8 = 0x1;
L_0x10000850:
  // b134 @0x10000850
  t216 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t217 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015260;
  // b139 @0x100008a0
  _cse95 = __entry_x25 + 0xf0;
  t219 = (*(uint64_t*)((uint64_t*)(_cse95)));
  _cse97 = (uint32_t)(t216);
  _cse96 = (int64_t)((int32_t)(_cse97));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t217 + _cse96;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse96;
  _cse98 = __entry_x25 + 0xd8;
  t220 = (*(uint64_t*)((uint64_t*)(_cse98)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t216;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t220;
  _cse99 = __entry_x25 + 0xe8;
  t221 = (*(uint64_t*)((uint64_t*)(_cse99)));
  _cse100 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t221;
  _cse101 = __entry_x25 + 0xf8;
  t222 = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t222;
  t223 = (*(uint64_t*)((uint64_t*)((t219 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t219)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t223;
  t224 = (*(uint64_t*)((uint64_t*)((t219 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t219 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t224;
  t225 = (*(uint64_t*)((uint64_t*)((t219 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t219 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t225;
  t226 = (*(uint64_t*)((uint64_t*)((t219 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t219 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t226;
  t227 = (*(uint64_t*)((uint64_t*)((t219 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t219 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t227;
  t228 = (*(uint64_t*)((uint64_t*)((t219 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t219 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t228;
  t229 = (*(uint64_t*)((uint64_t*)((t219 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((t219 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t229;
  t230 = (*(uint64_t*)((uint64_t*)((t219 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t219 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t230;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t219;
  t231 = sub_16e25c(__entry_x27, (uint64_t)(_cse97), 0x18, t216, t216, t8, _cse96, 0x249);
  _cse102 = t222 + 0x10;
  t232 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse102)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse102;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1743 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1741)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000840:
    // b133 @0x10000840
    _cse103 = __entry_x25 + 0xc8;
    t215 = (*(uint64_t*)((uint64_t*)(_cse103)));
    (*(uint64_t*)((uint64_t*)(_cse103))) = t215 - 0x1;
    // b138 @0x10000890
    _cse104 = (__entry_x25 + 0xc0);
    (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)(_cse104))) * 0xa;
    // b143 @0x100008e0
    if ((uint32_t)((t215 - 0x1)) != 0x0) {
      // b148 @0x10000930
      // b153 @0x10000980
      continue;
    } else {
      // b149 @0x10000940
      t8 = 0x188e3c;
      goto L_0x10000850;
    }
  }
L_0x100002a0:
  // b43 @0x100002a0
  t82 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t79)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t79;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %545 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%543)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000760:
  // b119 @0x10000760
  t5 = 0x285;
  t6 = 0x0;
  t7 = 0x17b1b0;
L_0x100007c0:
  // b125 @0x100007c0
  t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620170f0;
  // b131 @0x10000820
  _cse105 = __entry_x25 + 0xf0;
  t201 = (*(uint64_t*)((uint64_t*)(_cse105)));
  _cse106 = t199 - t150;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse106;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t199;
  _cse107 = __entry_x25 + 0xd8;
  t202 = (*(uint64_t*)((uint64_t*)(_cse107)));
  _cse108 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t202;
  _cse109 = __entry_x25 + 0xe8;
  t203 = (*(uint64_t*)((uint64_t*)(_cse109)));
  _cse110 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t203;
  _cse111 = __entry_x25 + 0xf8;
  t204 = (*(uint64_t*)((uint64_t*)(_cse111)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t204;
  t205 = (*(uint64_t*)((uint64_t*)((t201 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t201)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t205;
  t206 = (*(uint64_t*)((uint64_t*)((t201 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t201 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t206;
  t207 = (*(uint64_t*)((uint64_t*)((t201 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t201 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t207;
  t208 = (*(uint64_t*)((uint64_t*)((t201 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t201 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t208;
  t209 = (*(uint64_t*)((uint64_t*)((t201 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t201 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t209;
  t210 = (*(uint64_t*)((uint64_t*)((t201 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((t201 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t210;
  t211 = (*(uint64_t*)((uint64_t*)((t201 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((t201 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t211;
  t212 = (*(uint64_t*)((uint64_t*)((t201 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((t201 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = t212;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t201;
  t213 = sub_16e25c(__entry_x27, t5, 0x19, 0x18, t6, t7, 0x187594, _cse106);
  _cse112 = t204 + 0x10;
  t214 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse112)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse112;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1600 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1598)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000870:
    // b136 @0x10000870
    t218 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b141 @0x100008c0
    if ((t218 & 0x7) == 0x0) {
      // b145 @0x10000900
      goto L_0x10000660;
    } else {
      // b146 @0x10000910
      // b151 @0x10000960
      t233 = (*(uint8_t*)((uint8_t*)((t218 + t151))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t233;
      // b155 @0x100009a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t218 + 0x1;
      // b158 @0x100009d0
      if (t233 != 0x0) {
        // b161 @0x10000a00
        continue;
      } else {
        // b162 @0x10000a10
        // b166 @0x10000a50
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t218;
        t5 = 0x0;
        t6 = 0xffffffffffffffff;
        t7 = t218;
        goto L_0x100007c0;
      }
    }
  }
  while (true) {
L_0x100006b0:
    // b108 @0x100006b0
    t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t156 = (*(uint64_t*)((uint64_t*)((t155 + 0x8))));
    // b114 @0x10000710
    // b120 @0x10000770
    // b126 @0x100007d0
    // b132 @0x10000830
    // b137 @0x10000880
    // b142 @0x100008d0
    // b147 @0x10000920
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b152 @0x10000970
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t156 & (t156 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b156 @0x100009b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t155 + 0x8;
    // b159 @0x100009e0
    if (((~t156 & (t156 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b163 @0x10000a20
      // b167 @0x10000a60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t156 & 0xff;
      // b169 @0x10000a80
      if ((uint32_t)((t156 & 0xff)) != 0x0) {
        // b171 @0x10000aa0
        // b174 @0x10000ad0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t151 | (t155 + 0x8);
        goto L_0x10000b00;
      } else {
        // b172 @0x10000ab0
        t5 = 0xe;
        t6 = 0x0;
        t7 = 0x18ac04;
        goto L_0x100007c0;
      }
    } else {
      // b164 @0x10000a30
      continue;
    }
  }
  while (true) {
L_0x10000b00:
    // b177 @0x10000b00
    t235 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t236 = (*(uint8_t*)((uint8_t*)((t235 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t236;
    // b179 @0x10000b20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t235 + 0x1;
    // b181 @0x10000b40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t151 | (t235 + 0x1);
    if (t236 == 0x0) {
      // b183 @0x10000b60
      t5 = t236;
      t6 = 0x1b;
      t7 = 0x19;
      goto L_0x100007c0;
    } else {
      // b184 @0x10000b70
      continue;
    }
  }
}
