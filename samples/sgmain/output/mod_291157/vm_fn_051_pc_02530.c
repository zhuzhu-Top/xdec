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
  uint64_t t60, t61, t62, t63, t64, t65, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111;
  uint64_t t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123;
  uint64_t t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135;
  uint64_t t136, t137, t138, t139, t140, t141, t142, t144, t145, t146, t147, t148;
  uint64_t t149, t150, t151, t152, t153, t154, t155, t156, t157, t158, t159, t160;
  uint64_t t161, t162, t163, t164, t165, t166, t167, t168, t169, t170, t171, t172;
  uint64_t t173, t175, t176, t177, t178, t179, t180, t181, t182, t183, t184, t185;
  uint64_t t186, t187, t188, t189, t190, t191, t193, t194, t195, t196, t197, t198;
  uint64_t t199, t200, t201, t202, t203, t204, t205, t206, t207, t208, t209, t210;
  uint64_t t211, t212, t213, t214, t215, t216, t217, t218, t219, t220, t221, t222;
  uint64_t t223, t224, t225, t226, t227, t228, t229, t230, t231, t232, t233, t234;
  uint64_t t235, t236, t237, t238, t239, t240, t241, t242, t243, t244, t245, t246;
  uint64_t t247, t248, t249, t250, t251, t252, t253, t254, t255, t256, t257, t258;
  uint64_t t259, t260, t261, t262, t263, t264, t265, t266, t267, t268, t269, t270;
  uint64_t t272, t273, t275, t276, t277, t278, t279, t280, t282, t283, t284, t285;
  uint64_t t286, t287, t288, t289, t290, t291, t292, t293, t294, t295, t296, t297;
  uint64_t t298, t299, t300, t301, t302, t303, t304, t305, t306, t307, t308, t309;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse33, _cse32, _cse34, _cse36;
  uint64_t _cse35, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71;
  uint64_t _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83;
  uint64_t _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95;
  uint64_t _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107;
  uint64_t _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse116, _cse117, _cse118, _cse119, _cse120;
  uint64_t _cse121, _cse122, _cse123, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129, _cse130;
  uint8_t t66, t67, t68, t69, t192, t271, t274;
  uint32_t t143, t174, t281, _cse115;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t18 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t18 - 0xb0;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x8)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x18)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x28)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x38)))) = t22;
  _cse1 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x48)))) = t23;
  _cse3 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x58)))) = t24;
  _cse5 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x68)))) = t25;
  _cse7 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t31 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t32 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t33 = (*(uint64_t*)((uint64_t*)((t31 + t32))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t33;
  // b6 @0x10000050
  if (t33 == 0x0) {
    // b9 @0x10000080
    t0 = 0xf;
    t1 = t2 = 0x0; /* t1, t2: never set up on this edge */
    t3 = 0x1f9;
    goto L_0x10000040;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t49 = (*(uint64_t*)((uint64_t*)((t31 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t49;
  if (t49 != 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    t50 = (*(uint64_t*)((uint64_t*)((t49 + t32))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t50;
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint32_t*)((uint32_t*)((t49 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009ed0;
    // b15 @0x100000e0
    _cse9 = t32 | t33;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
    t51 = sub_16e220(__entry_x27, 0x0, _cse9, t32, _cse9, t50, 0x50, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009ed0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009570;
    // b16 @0x100000f0
    _cse10 = __entry_x25 + 0x70;
    t52 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t52 - 0x130;
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x8)))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x18)))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x28)))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x38)))) = t56;
    _cse11 = __entry_x25 + 0xc8;
    t57 = (*(uint64_t*)((uint64_t*)(_cse11)));
    _cse12 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t52 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)((t52 + 0x48)))) = t57;
    _cse13 = __entry_x25 + 0xd8;
    t58 = (*(uint64_t*)((uint64_t*)(_cse13)));
    _cse14 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t52 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((t52 + 0x58)))) = t58;
    _cse15 = __entry_x25 + 0xe8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse15)));
    _cse16 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t52 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((t52 + 0x68)))) = t59;
    _cse17 = __entry_x25 + 0xf8;
    t60 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t52 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((t52 + 0x78)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t63;
    (*(uint64_t*)((uint64_t*)(_cse18))) = t52;
    (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62009ed0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t64 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffed0, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b17 @0x10000100
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t66 = (*(uint8_t*)((uint8_t*)((t65 + 0x1))));
    // b18 @0x10000110
    t67 = (*(uint8_t*)((uint8_t*)((t65 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b19 @0x10000120
    t68 = (*(uint8_t*)((uint8_t*)((t65 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t68;
    // b20 @0x10000130
    // b21 @0x10000140
    t69 = (*(uint8_t*)((uint8_t*)((t65 + 0x3))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t69;
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (((uint64_t)(((uint32_t)(t66) << 0x8)) & 0xffffffff) | (uint64_t)(t67)) | ((uint64_t)(((uint32_t)(t68) << 0x10)) & 0xffffffff);
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)(t69) << 0x18)) & 0xffffffff;
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = ((((uint64_t)(((uint32_t)(t66) << 0x8)) & 0xffffffff) | (uint64_t)(t67)) | ((uint64_t)(((uint32_t)(t68) << 0x10)) & 0xffffffff)) | ((uint64_t)(((uint32_t)(t69) << 0x18)) & 0xffffffff);
    // b25 @0x10000180
    _cse19 = __entry_x25 + 0xd0;
    t70 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t70 - 0x4;
    // b26 @0x10000190
    if ((uint32_t)((t70 - 0x4)) > (uint32_t)((((((uint64_t)(((uint32_t)(t66) << 0x8)) & 0xffffffff) | (uint64_t)(t67)) | ((uint64_t)(((uint32_t)(t68) << 0x10)) & 0xffffffff)) | ((uint64_t)(((uint32_t)(t69) << 0x18)) & 0xffffffff)))) {
      // b28 @0x100001b0
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t65 + 0x4;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620096b0;
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620096b0;
      t72 = sub_161474(__entry_x28, __entry_x27, 0x1, t65, 0x4, t65 + 0x4, 0x8, 0x11);
      if (t72 != 0x0) {
        // b35 @0x10000220
        t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t72)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t72;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %458 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%456)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b34 @0x10000210
      // b37 @0x10000240
      t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if (t76 != 0x0) {
        // b40 @0x10000270
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009730;
        // b43 @0x100002a0
        t92 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        _cse20 = t92 | t76;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = _cse20;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009730;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t93 = sub_161474(__entry_x28, __entry_x27, 0x17, 0x0, t92, /*undef*/0x0, 0x620096b0, _cse20);
        if (t93 != 0x0) {
          goto L_0x100002e0;
        }
        // b46 @0x100002d0
        // b50 @0x10000310
        t111 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t111 | t112;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009760;
        // b53 @0x10000340
        t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        _cse21 = t111 | t115;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009760;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t116 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t111, /*undef*/0x0, t112, _cse21);
        if (t116 != 0x0) {
          // b57 @0x10000380
          t119 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t116)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t116;
          __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %775 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%773)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002e0:
          // b47 @0x100002e0
          t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t93)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t93;
          __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %620 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%618)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000260:
          // b39 @0x10000260
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620096e0;
          // b42 @0x10000290
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t91 = sub_16e2dc(__entry_x26, __entry_x27, 0x5f40, /*undef*/0x0, /*undef*/0x0, 0x17a1f4, 0x620096b0);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t91;
          // b45 @0x100002c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3f0;
          // b49 @0x10000300
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1b5a;
          // b52 @0x10000330
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x601;
          t113 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t113 | t114;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009860;
          // b55 @0x10000360
          t118 = sub_16e220(__entry_x27, t113, t114, 0x18d384, 0x20b, 0x18, 0x0, 0x601);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009860;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003280;
L_0x10000280:
          // b41 @0x10000280
          _cse22 = __entry_x25 + 0x70;
          t78 = (*(uint64_t*)((uint64_t*)(_cse22)));
          (*(uint64_t*)((uint64_t*)(_cse22))) = t78 - 0xb0;
          t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t78))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t78 + 0x8)))) = t79;
          t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t78 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t78 + 0x18)))) = t80;
          t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t78 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t78 + 0x28)))) = t81;
          t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t78 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t78 + 0x38)))) = t82;
          _cse23 = __entry_x25 + 0xc8;
          t83 = (*(uint64_t*)((uint64_t*)(_cse23)));
          _cse24 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t78 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
          (*(uint64_t*)((uint64_t*)((t78 + 0x48)))) = t83;
          _cse25 = __entry_x25 + 0xd8;
          t84 = (*(uint64_t*)((uint64_t*)(_cse25)));
          _cse26 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t78 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
          (*(uint64_t*)((uint64_t*)((t78 + 0x58)))) = t84;
          _cse27 = __entry_x25 + 0xe8;
          t85 = (*(uint64_t*)((uint64_t*)(_cse27)));
          _cse28 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t78 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
          (*(uint64_t*)((uint64_t*)((t78 + 0x68)))) = t85;
          _cse29 = __entry_x25 + 0xf8;
          t86 = (*(uint64_t*)((uint64_t*)(_cse29)));
          _cse30 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t78 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
          (*(uint64_t*)((uint64_t*)((t78 + 0x78)))) = t86;
          t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse23))) = t87;
          t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse25))) = t88;
          t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse27))) = t89;
          (*(uint64_t*)((uint64_t*)(_cse30))) = t78;
          (*(uint64_t*)((uint64_t*)(_cse29))) = 0x62009860;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t90 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003290;
          // b44 @0x100002b0
          t94 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          _cse31 = t94 | t95;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse31;
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t96 = sub_16e220(__entry_x27, 0x0, _cse31, t94, _cse31, /*undef*/0x0, /*undef*/0x0, 0x18);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62003290;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147f0;
          goto L_0x100002f0;
        }
        // b56 @0x10000370
        // b60 @0x100003b0
        t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        if (t121 != 0x0) {
          // b62 @0x100003d0
          // b65 @0x10000400
          t123 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t124 = (*(uint64_t*)((uint64_t*)((t121 + t123))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t124;
          // b69 @0x10000440
          if (t124 != 0x0) {
            // b73 @0x10000480
            // b78 @0x100004d0
            t143 = (*(uint32_t*)((uint32_t*)((t121 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t143;
            // b81 @0x10000500
            if (t143 != 0x0) {
              // b86 @0x10000550
              // b88 @0x10000570
              t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
              (*(uint32_t*)((uint32_t*)((t150 - 0x4)))) = (uint32_t)(t123);
              // b91 @0x100005a0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t150 - 0x4;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620098c0;
              // b94 @0x100005d0
              _cse33 = t150 - 0x4;
              _cse32 = t123 | _cse33;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse32;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620098c0;
              t155 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x0, t123, 0x18f2dc, 0x48, _cse32);
              if (t155 != 0x0) {
                // b98 @0x10000610
                t169 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t155)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t155;
                __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1159 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1157)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b97 @0x10000600
              // b101 @0x10000640
              t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
              t174 = (*(uint32_t*)((uint32_t*)((t173 - 0x4))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t174;
              // b104 @0x10000670
              if (t174 == 0x0) {
                // b108 @0x100006b0
                // b112 @0x100006f0
                t190 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t190 | t191;
                // b117 @0x10000740
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t190;
                // b122 @0x10000790
                if (t191 == 0x0) {
                  goto L_0x100007f0;
                }
                // b127 @0x100007e0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620099e0;
                // b132 @0x10000830
                t223 = sub_16e2dc(__entry_x26, __entry_x27, 0x67a8, 0x292, t190, 0x8, t191, 0x21b);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t223;
                // b138 @0x10000890
                t224 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t223 + t224))));
                // b145 @0x10000900
                t238 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                (*(uint32_t*)((uint32_t*)((t238 - 0x4)))) = (uint32_t)(t224);
                // b151 @0x10000960
                // b156 @0x100009b0
                // b160 @0x100009f0
                (*(uint64_t*)((uint64_t*)((t238 - 0x18)))) = 0xaa55197aa4e11403;
                // b166 @0x10000a50
                // b170 @0x10000a90
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xdb2ebbb500000000;
                // b173 @0x10000ac0
                (*(uint64_t*)((uint64_t*)((t238 - 0x10)))) = 0xdb2ebbb57db1ee3c;
                (*(uint64_t*)((uint64_t*)((t238 - 0x40)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                // b176 @0x10000af0
                // b181 @0x10000b40
                // b184 @0x10000b70
                (*(uint64_t*)((uint64_t*)((t238 - 0x30)))) = 0x302400000004;
                (*(uint64_t*)((uint64_t*)((t238 - 0x60)))) = t224;
                // b186 @0x10000b90
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x302000000000;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x302000000004;
                // b189 @0x10000bc0
                (*(uint64_t*)((uint64_t*)((t238 - 0x50)))) = 0x302000000004;
                (*(uint64_t*)((uint64_t*)((t238 - 0x80)))) = t224;
                (*(uint64_t*)((uint64_t*)((t238 - 0x70)))) = 0x302000000004;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009bc0;
                // b192 @0x10000bf0
                t272 = sub_16e2dc(__entry_x26, __entry_x27, 0x6515, 0x21b, 0x302000000004, 0x1a, 0x1e, 0xffffffffffffffb0);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t272;
                // b194 @0x10000c10
                t275 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t275 - 0x18;
                // b196 @0x10000c30
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t275 - 0x40;
                // b198 @0x10000c50
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x2;
                // b201 @0x10000c80
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t275 - 0x60;
                // b202 @0x10000c90
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t275 - 0x80;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009c30;
                // b203 @0x10000ca0
                t276 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t277 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                _cse34 = t276 | t277;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse34;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009c30;
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t278 = sub_161474(__entry_x28, __entry_x27, 0x20, 0x0, t276, 0x18f2dc, /*undef*/0x0, _cse34);
                if (t278 != 0x0) {
                  // b205 @0x10000cc0
                  t279 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t278)))) << 0x3) + 0x63000000))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t278;
                  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %2321 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2319)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007f0:
                  // b128 @0x100007f0
                  // b133 @0x10000840
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009890;
                  // b139 @0x100008a0
                  _cse36 = (uint32_t)(t190);
                  _cse35 = _cse36 & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse35;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t190 | t191;
                  _cse37 = __entry_x25 + 0xd0;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t190;
                  _cse38 = __entry_x25 + 0xe8;
                  t225 = (*(uint64_t*)((uint64_t*)(_cse38)));
                  _cse39 = __entry_x25 + 0xe0;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t225;
                  _cse40 = __entry_x25 + 0xf8;
                  t226 = (*(uint64_t*)((uint64_t*)(_cse40)));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t226;
                  t227 = (*(uint64_t*)((uint64_t*)((t173 + 0x8))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t173)));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t227;
                  t228 = (*(uint64_t*)((uint64_t*)((t173 + 0x18))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t173 + 0x10))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t228;
                  t229 = (*(uint64_t*)((uint64_t*)((t173 + 0x28))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t173 + 0x20))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t229;
                  t230 = (*(uint64_t*)((uint64_t*)((t173 + 0x38))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t173 + 0x30))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t230;
                  t231 = (*(uint64_t*)((uint64_t*)((t173 + 0x48))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t173 + 0x40))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t231;
                  t232 = (*(uint64_t*)((uint64_t*)((t173 + 0x58))));
                  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t173 + 0x50))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t232;
                  t233 = (*(uint64_t*)((uint64_t*)((t173 + 0x68))));
                  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t173 + 0x60))));
                  (*(uint64_t*)((uint64_t*)(_cse38))) = t233;
                  t234 = (*(uint64_t*)((uint64_t*)((t173 + 0x78))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t173 + 0x70))));
                  (*(uint64_t*)((uint64_t*)(_cse40))) = t234;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t173;
                  t235 = sub_16e25c(__entry_x27, _cse35, 0x249, 0x1b, 0x0, 0x8, 0x187594, 0x1b);
                  _cse41 = t226 + 0x10;
                  t236 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
                  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1714 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1712)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100006a0:
                  // b107 @0x100006a0
                  // b111 @0x100006e0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (int64_t)((int32_t)(t174));
                  // b116 @0x10000730
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x4;
                  // b121 @0x10000780
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1b5c;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009940;
                  // b126 @0x100007d0
                  t209 = sub_16e220(__entry_x27, 0xa, 0x12, 0x17e224, 0x0, 0x1b5c, 0xd8, 0x8);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009940;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620151c0;
L_0x10000820:
                  // b131 @0x10000820
                  _cse42 = __entry_x25 + 0x70;
                  t210 = (*(uint64_t*)((uint64_t*)(_cse42)));
                  (*(uint64_t*)((uint64_t*)(_cse42))) = t210 - 0x80;
                  t211 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                  (*(uint64_t*)((uint64_t*)(t210))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                  (*(uint64_t*)((uint64_t*)((t210 + 0x8)))) = t211;
                  t212 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                  (*(uint64_t*)((uint64_t*)((t210 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                  (*(uint64_t*)((uint64_t*)((t210 + 0x18)))) = t212;
                  t213 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                  (*(uint64_t*)((uint64_t*)((t210 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                  (*(uint64_t*)((uint64_t*)((t210 + 0x28)))) = t213;
                  t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                  (*(uint64_t*)((uint64_t*)((t210 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                  (*(uint64_t*)((uint64_t*)((t210 + 0x38)))) = t214;
                  _cse43 = __entry_x25 + 0xc8;
                  t215 = (*(uint64_t*)((uint64_t*)(_cse43)));
                  _cse44 = __entry_x25 + 0xc0;
                  (*(uint64_t*)((uint64_t*)((t210 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
                  (*(uint64_t*)((uint64_t*)((t210 + 0x48)))) = t215;
                  _cse45 = __entry_x25 + 0xd8;
                  t216 = (*(uint64_t*)((uint64_t*)(_cse45)));
                  _cse46 = __entry_x25 + 0xd0;
                  (*(uint64_t*)((uint64_t*)((t210 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
                  (*(uint64_t*)((uint64_t*)((t210 + 0x58)))) = t216;
                  _cse47 = __entry_x25 + 0xe8;
                  t217 = (*(uint64_t*)((uint64_t*)(_cse47)));
                  _cse48 = __entry_x25 + 0xe0;
                  (*(uint64_t*)((uint64_t*)((t210 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
                  (*(uint64_t*)((uint64_t*)((t210 + 0x68)))) = t217;
                  _cse49 = __entry_x25 + 0xf8;
                  t218 = (*(uint64_t*)((uint64_t*)(_cse49)));
                  _cse50 = __entry_x25 + 0xf0;
                  (*(uint64_t*)((uint64_t*)((t210 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
                  (*(uint64_t*)((uint64_t*)((t210 + 0x78)))) = t218;
                  t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                  (*(uint64_t*)((uint64_t*)(_cse43))) = t219;
                  t220 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                  (*(uint64_t*)((uint64_t*)(_cse45))) = t220;
                  t221 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                  (*(uint64_t*)((uint64_t*)(_cse47))) = t221;
                  (*(uint64_t*)((uint64_t*)(_cse50))) = t210;
                  (*(uint64_t*)((uint64_t*)(_cse49))) = 0x62009940;
                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                  t222 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
                  // b137 @0x10000880
                  if (0x1 <= (int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))) {
                    // b143 @0x100008e0
                    goto L_0x10000940;
                  } else {
                    goto L_0x100008f0;
                  }
                }
                // b204 @0x10000cb0
                // b206 @0x10000cd0
                t280 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                if ((uint32_t)(t280) != 0x0) {
                  // b207 @0x10000ce0
                  // b209 @0x10000d00
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (int64_t)((int32_t)((uint32_t)(t280)));
                  // b211 @0x10000d20
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x4;
                  // b213 @0x10000d40
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1b5d;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009940;
                  // b215 @0x10000d60
                  t283 = sub_16e220(__entry_x27, 0x9, 0x209, 0x170cd4, 0x12, 0x4, 0xa, 0x8);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009940;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620151c0;
                  goto L_0x10000820;
                }
                // b208 @0x10000cf0
                // b210 @0x10000d10
                t281 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t281;
                // b212 @0x10000d30
                t282 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t282 + 0x1;
                goto L_0x10000d50;
              }
              goto L_0x100006a0;
            }
            // b85 @0x10000540
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009800;
            t4 = t143;
            t5 = 0x9;
            t6 = 0x8;
            t7 = 0x17a1f4;
            t8 = 0x9;
            goto L_0x10000410;
          }
          // b74 @0x10000490
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009800;
          t4 = 0x5;
          t5 = 0x0; /* t5: never set up on this edge */
          t6 = 0x8;
          t7 = 0x292;
          t8 = 0x1f9;
          goto L_0x10000410;
        }
        // b63 @0x100003e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009800;
        t4 = 0x8;
        t5 = 0x0; /* t5: never set up on this edge */
        t6 = 0x19;
        t7 = 0x292;
        t8 = 0x0; /* t8: never set up on this edge */
L_0x10000410:
        // b66 @0x10000410
        t125 = sub_16e2dc(__entry_x26, __entry_x27, 0x5f40, t4, t5, t6, t7, t8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t125;
        // b70 @0x10000450
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3f0;
        // b75 @0x100004a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1b5b;
        // b79 @0x100004e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x601;
        t144 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t144 | t145;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009860;
        // b82 @0x10000510
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t147 = sub_16e220(__entry_x27, t144, t145, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x601);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009860;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003280;
        goto L_0x10000280;
      }
      goto L_0x10000260;
    }
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009650;
    // b29 @0x100001c0
    t71 = sub_16e2dc(__entry_x26, __entry_x27, 0x5f40, 0x1a, 0x17a1f4, 0x1791d8, 0x2, (uint64_t)(((uint32_t)(t68) << 0x10)) & 0xffffffff);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t71;
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3f0;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1b59;
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x601;
    t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74 | t75;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009860;
    // b38 @0x10000250
    t77 = sub_16e220(__entry_x27, t74, t75, 0x18d384, 0x20b, 0x18, 0x0, 0x601);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009860;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003280;
    goto L_0x10000280;
  }
  // b12 @0x100000b0
  t0 = 0x8;
  t1 = t31;
  t2 = 0x18;
  t3 = 0x1f1;
  goto L_0x10000040;
L_0x10000020:
  // b3 @0x10000020
  t0 = 0x12;
  t1 = t2 = 0x0; /* t1, t2: never set up on this edge */
  t3 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009f60;
  // b7 @0x10000060
  _cse51 = __entry_x25 + 0xf0;
  t34 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xc8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t35;
  _cse53 = __entry_x25 + 0xd8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t36;
  _cse55 = __entry_x25 + 0xe8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t37;
  _cse57 = __entry_x25 + 0xf8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t34 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t34 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t34 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t34 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t34 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t34 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t34 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t34 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t34 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t34 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t34 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t46;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t34;
  t47 = sub_16e25c(__entry_x27, 0x18, 0x249, t0, t1, 0x0, t2, t3);
  _cse58 = t38 + 0x10;
  t48 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %183 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%181)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d50:
  // b214 @0x10000d50
  if ((uint32_t)((t282 + 0x1)) == t281) {
    // b216 @0x10000d70
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009cf0;
    // b218 @0x10000d90
    t284 = sub_16e2dc(__entry_x26, __entry_x27, 0x67b0, 0x1c, 0x188, 0x17caec, 0x173, 0x1c);
    // b220 @0x10000db0
    t286 = (*(uint64_t*)((uint64_t*)((t284 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b222 @0x10000dd0
    t287 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b224 @0x10000df0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (int64_t)((int32_t)((uint32_t)(t287))) << 0x3;
    // b226 @0x10000e10
    t291 = (*(uint64_t*)((uint64_t*)((t286 + ((int64_t)((int32_t)((uint32_t)(t287))) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t291;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009d50;
    // b228 @0x10000e30
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t305 = sub_16e2dc(__entry_x26, __entry_x27, 0x67a0, 0x3, 0x1b, t291, /*undef*/0x0, 0x1b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t305;
    // b230 @0x10000e50
    t309 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((t305 + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t309;
    // b231 @0x10000e60
    (*(uint64_t*)((uint64_t*)((t309 + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009d90;
    t13 = 0x21b;
    t14 = 0x1a;
    t15 = 0x27e;
    t16 = t309;
    t17 = 0x1a;
  } else {
    // b217 @0x10000d80
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009d90;
    t13 = 0x1c;
    t14 = 0x188;
    t15 = 0x17caec;
    t16 = 0x173;
    t17 = 0x1c;
  }
  // b219 @0x10000da0
  t285 = sub_16e2dc(__entry_x26, __entry_x27, 0x6071, t13, t14, t15, t16, t17);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t285;
  // b221 @0x10000dc0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3f0;
  // b223 @0x10000de0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0xc8;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x601;
  t288 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t289 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t288 | t289;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009df0;
  // b225 @0x10000e00
  t290 = sub_16e220(__entry_x27, 0x0, 0x18, 0x8, t288 | t289, 0xc, 0x0, 0xc8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009df0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003280;
  // b227 @0x10000e20
  _cse59 = __entry_x25 + 0x70;
  t292 = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t292 - 0xb0;
  t293 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t292))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t292 + 0x8)))) = t293;
  t294 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t292 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t292 + 0x18)))) = t294;
  t295 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t292 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t292 + 0x28)))) = t295;
  t296 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t292 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t292 + 0x38)))) = t296;
  _cse60 = __entry_x25 + 0xc8;
  t297 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t292 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((t292 + 0x48)))) = t297;
  _cse62 = __entry_x25 + 0xd8;
  t298 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t292 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((t292 + 0x58)))) = t298;
  _cse64 = __entry_x25 + 0xe8;
  t299 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t292 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((t292 + 0x68)))) = t299;
  _cse66 = __entry_x25 + 0xf8;
  t300 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t292 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((t292 + 0x78)))) = t300;
  t301 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t301;
  t302 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t302;
  t303 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t303;
  (*(uint64_t*)((uint64_t*)(_cse67))) = t292;
  (*(uint64_t*)((uint64_t*)(_cse66))) = 0x62009df0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t304 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003290;
  // b229 @0x10000e40
  t306 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t307 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse68 = t306 | t307;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse68;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t308 = sub_16e220(__entry_x27, 0x0, _cse68, t306, _cse68, /*undef*/0x0, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62003290;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147f0;
L_0x100002f0:
  // b48 @0x100002f0
  _cse69 = __entry_x25 + 0x70;
  t98 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t98 - 0xb0;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t98))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x8)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x18)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x28)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x38)))) = t102;
  _cse70 = __entry_x25 + 0xc8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x48)))) = t103;
  _cse72 = __entry_x25 + 0xd8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x58)))) = t104;
  _cse74 = __entry_x25 + 0xe8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x68)))) = t105;
  _cse76 = __entry_x25 + 0xf8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x78)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t109;
  (*(uint64_t*)((uint64_t*)(_cse77))) = t98;
  (*(uint64_t*)((uint64_t*)(_cse76))) = 0x62003290;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t110 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b51 @0x10000320
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x68;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014810;
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014810;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t117 = sub_161474(__entry_x28, __entry_x27, 0x2d, /*undef*/0x0, /*undef*/0x0, 0x68, /*undef*/0x0, 0x180ec0);
  if (t117 != 0x0) {
    goto L_0x100003a0;
  }
  // b58 @0x10000390
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b64 @0x100003f0
  t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t122 == 0x0) {
    // b68 @0x10000430
    // b72 @0x10000470
    t127 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014990;
    // b77 @0x100004c0
    _cse78 = __entry_x25 + 0xf0;
    t128 = (*(uint64_t*)((uint64_t*)(_cse78)));
    _cse79 = __entry_x25 + 0xc8;
    t129 = (*(uint64_t*)((uint64_t*)(_cse79)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t127;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t129;
    _cse80 = __entry_x25 + 0xd8;
    t130 = (*(uint64_t*)((uint64_t*)(_cse80)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t130;
    _cse81 = __entry_x25 + 0xe8;
    t131 = (*(uint64_t*)((uint64_t*)(_cse81)));
    _cse82 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t131;
    _cse83 = __entry_x25 + 0xf8;
    t132 = (*(uint64_t*)((uint64_t*)(_cse83)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t132;
    t133 = (*(uint64_t*)((uint64_t*)((t128 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t128)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t133;
    t134 = (*(uint64_t*)((uint64_t*)((t128 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t134;
    t135 = (*(uint64_t*)((uint64_t*)((t128 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t135;
    t136 = (*(uint64_t*)((uint64_t*)((t128 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t136;
    t137 = (*(uint64_t*)((uint64_t*)((t128 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse79))) = t137;
    t138 = (*(uint64_t*)((uint64_t*)((t128 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse80))) = t138;
    t139 = (*(uint64_t*)((uint64_t*)((t128 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t128 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse81))) = t139;
    t140 = (*(uint64_t*)((uint64_t*)((t128 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t128 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse83))) = t140;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t128;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t141 = sub_16e25c(__entry_x27, 0x1a, 0x0, 0x15, /*undef*/0x0, 0x8, 0x0);
    _cse84 = t132 + 0x10;
    t142 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse84)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse84;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %951 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%949)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b67 @0x10000420
  // b71 @0x10000460
  t126 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t126 | t122;
  // b76 @0x100004b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t126;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014890;
  // b80 @0x100004f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014890;
  t146 = sub_161474(__entry_x28, __entry_x27, 0x11, 0x9, t126, 0xa, 0x0, 0x0);
  if (t146 != 0x0) {
    // b84 @0x10000530
    t148 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t146)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t146;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %999 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%997)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b83 @0x10000520
  // b87 @0x10000560
  t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t149 == 0x0) {
    // b90 @0x10000590
    // b93 @0x100005c0
    t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t154 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t153 + t154)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b96 @0x100005f0
    // b100 @0x10000630
    (*(uint32_t*)((uint32_t*)((t153 + 0x20)))) = 0xc8;
    // b103 @0x10000660
    (*(uint64_t*)((uint64_t*)((t153 + 0x30)))) = 0x1;
    // b106 @0x10000690
    (*(uint64_t*)((uint64_t*)((t153 + 0x58)))) = 0x2000;
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((t153 + 0x60)))) = t154;
    // b115 @0x10000720
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014990;
    // b125 @0x100007c0
    _cse85 = __entry_x25 + 0xf0;
    t195 = (*(uint64_t*)((uint64_t*)(_cse85)));
    _cse86 = t154 | t153;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t154 | _cse86;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t153;
    _cse87 = __entry_x25 + 0xd8;
    t196 = (*(uint64_t*)((uint64_t*)(_cse87)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse86;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t196;
    _cse88 = __entry_x25 + 0xe8;
    t197 = (*(uint64_t*)((uint64_t*)(_cse88)));
    _cse89 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t197;
    _cse90 = __entry_x25 + 0xf8;
    t198 = (*(uint64_t*)((uint64_t*)(_cse90)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t198;
    t199 = (*(uint64_t*)((uint64_t*)((t195 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t195)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t199;
    t200 = (*(uint64_t*)((uint64_t*)((t195 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t195 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t200;
    t201 = (*(uint64_t*)((uint64_t*)((t195 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t195 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t201;
    t202 = (*(uint64_t*)((uint64_t*)((t195 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t195 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t202;
    t203 = (*(uint64_t*)((uint64_t*)((t195 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t195 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t203;
    t204 = (*(uint64_t*)((uint64_t*)((t195 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t195 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse87))) = t204;
    t205 = (*(uint64_t*)((uint64_t*)((t195 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t195 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse88))) = t205;
    t206 = (*(uint64_t*)((uint64_t*)((t195 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((t195 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse90))) = t206;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t195;
    t207 = sub_16e25c(__entry_x27, t154, 0x0, 0x221, t153, 0x20, _cse86, 0x19);
    _cse91 = t198 + 0x10;
    t208 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse91)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse91;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1503 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1501)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b89 @0x10000580
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620148c0;
  // b92 @0x100005b0
  t151 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse92 = t151 | t149;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse92;
  t152 = sub_16e220(__entry_x27, 0x0, _cse92, t151, _cse92, 0x18, 0x62014890, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620148c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
  // b95 @0x100005e0
  _cse93 = __entry_x25 + 0x70;
  t156 = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t156 - 0xb0;
  t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t156))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t156 + 0x8)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t156 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t156 + 0x18)))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t156 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t156 + 0x28)))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t156 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t156 + 0x38)))) = t160;
  _cse94 = __entry_x25 + 0xc8;
  t161 = (*(uint64_t*)((uint64_t*)(_cse94)));
  _cse95 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t156 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)((t156 + 0x48)))) = t161;
  _cse96 = __entry_x25 + 0xd8;
  t162 = (*(uint64_t*)((uint64_t*)(_cse96)));
  _cse97 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t156 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((t156 + 0x58)))) = t162;
  _cse98 = __entry_x25 + 0xe8;
  t163 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse99 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t156 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((t156 + 0x68)))) = t163;
  _cse100 = __entry_x25 + 0xf8;
  t164 = (*(uint64_t*)((uint64_t*)(_cse100)));
  _cse101 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t156 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((t156 + 0x78)))) = t164;
  t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t165;
  t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t166;
  t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t167;
  (*(uint64_t*)((uint64_t*)(_cse101))) = t156;
  (*(uint64_t*)((uint64_t*)(_cse100))) = 0x620148c0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t168 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d10;
  // b99 @0x10000620
  t170 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse102 = t170 | t171;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse102;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t172 = sub_16e220(__entry_x27, 0x0, _cse102, t170, _cse102, /*undef*/0x0, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016d10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
  // b102 @0x10000650
  _cse103 = __entry_x25 + 0x70;
  t175 = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t175 - 0x80;
  t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t175))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t175 + 0x8)))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t175 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t175 + 0x18)))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t175 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t175 + 0x28)))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t175 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t175 + 0x38)))) = t179;
  _cse104 = __entry_x25 + 0xc8;
  t180 = (*(uint64_t*)((uint64_t*)(_cse104)));
  _cse105 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t175 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((t175 + 0x48)))) = t180;
  _cse106 = __entry_x25 + 0xd8;
  t181 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse107 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t175 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse107)));
  (*(uint64_t*)((uint64_t*)((t175 + 0x58)))) = t181;
  _cse108 = __entry_x25 + 0xe8;
  t182 = (*(uint64_t*)((uint64_t*)(_cse108)));
  _cse109 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t175 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse109)));
  (*(uint64_t*)((uint64_t*)((t175 + 0x68)))) = t182;
  _cse110 = __entry_x25 + 0xf8;
  t183 = (*(uint64_t*)((uint64_t*)(_cse110)));
  _cse111 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t175 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse111)));
  (*(uint64_t*)((uint64_t*)((t175 + 0x78)))) = t183;
  t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t184;
  t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t185;
  t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = t186;
  (*(uint64_t*)((uint64_t*)(_cse111))) = t175;
  (*(uint64_t*)((uint64_t*)(_cse110))) = 0x62016d10;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t187 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b105 @0x10000680
  t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b109 @0x100006c0
  t189 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t189 | t188;
  if ((t188 & 0x7) == 0x0) {
    // b114 @0x10000710
L_0x10000760:
    // b119 @0x10000760
    _cse112 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)(_cse112))) - 0x8;
    goto L_0x100007b0;
  }
  // b113 @0x10000700
  // b118 @0x10000750
  t192 = (*(uint8_t*)((uint8_t*)((t188 + t189))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t192;
  // b123 @0x100007a0
  // b129 @0x10000800
  if (t192 != 0x0) {
    // b134 @0x10000850
    // b140 @0x100008b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t188 + 0x1;
    // b146 @0x10000910
    goto L_0x10000970;
  }
  goto L_0x10000860;
L_0x100008f0:
  // b144 @0x100008f0
  t12 = 0x1;
L_0x10000950:
  // b150 @0x10000950
  t254 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t255 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015260;
  // b155 @0x100009a0
  _cse113 = __entry_x25 + 0xf0;
  t257 = (*(uint64_t*)((uint64_t*)(_cse113)));
  _cse115 = (uint32_t)(t254);
  _cse114 = (int64_t)((int32_t)(_cse115));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t255 + _cse114;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse114;
  _cse116 = __entry_x25 + 0xd8;
  t258 = (*(uint64_t*)((uint64_t*)(_cse116)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t254;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t258;
  _cse117 = __entry_x25 + 0xe8;
  t259 = (*(uint64_t*)((uint64_t*)(_cse117)));
  _cse118 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse118)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t259;
  _cse119 = __entry_x25 + 0xf8;
  t260 = (*(uint64_t*)((uint64_t*)(_cse119)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t260;
  t261 = (*(uint64_t*)((uint64_t*)((t257 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t257)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t261;
  t262 = (*(uint64_t*)((uint64_t*)((t257 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t257 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t262;
  t263 = (*(uint64_t*)((uint64_t*)((t257 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t257 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t263;
  t264 = (*(uint64_t*)((uint64_t*)((t257 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t257 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t264;
  t265 = (*(uint64_t*)((uint64_t*)((t257 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t257 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t265;
  t266 = (*(uint64_t*)((uint64_t*)((t257 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t257 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = t266;
  t267 = (*(uint64_t*)((uint64_t*)((t257 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = (*(uint64_t*)((uint64_t*)((t257 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = t267;
  t268 = (*(uint64_t*)((uint64_t*)((t257 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = (*(uint64_t*)((uint64_t*)((t257 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse119))) = t268;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t257;
  t269 = sub_16e25c(__entry_x27, (uint64_t)(_cse115), 0x18, t254, t254, t12, _cse114, 0x249);
  _cse120 = t260 + 0x10;
  t270 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse120)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse120;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1983 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1981)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000940:
    // b149 @0x10000940
    _cse121 = __entry_x25 + 0xc8;
    t253 = (*(uint64_t*)((uint64_t*)(_cse121)));
    (*(uint64_t*)((uint64_t*)(_cse121))) = t253 - 0x1;
    // b154 @0x10000990
    _cse122 = (__entry_x25 + 0xc0);
    (*(uint64_t*)((uint64_t*)(_cse122))) = (*(uint64_t*)((uint64_t*)(_cse122))) * 0xa;
    // b159 @0x100009e0
    if ((uint32_t)((t253 - 0x1)) != 0x0) {
      // b164 @0x10000a30
      // b169 @0x10000a80
      continue;
    } else {
      // b165 @0x10000a40
      t12 = 0x188e3c;
      goto L_0x10000950;
    }
  }
L_0x100003a0:
  // b59 @0x100003a0
  t120 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t117)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t117;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %785 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%783)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000860:
  // b135 @0x10000860
  t9 = 0x285;
  t10 = 0x0;
  t11 = 0x17b1b0;
L_0x100008c0:
  // b141 @0x100008c0
  t237 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620170f0;
  // b147 @0x10000920
  _cse123 = __entry_x25 + 0xf0;
  t239 = (*(uint64_t*)((uint64_t*)(_cse123)));
  _cse124 = t237 - t188;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse124;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t237;
  _cse125 = __entry_x25 + 0xd8;
  t240 = (*(uint64_t*)((uint64_t*)(_cse125)));
  _cse126 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse126)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t240;
  _cse127 = __entry_x25 + 0xe8;
  t241 = (*(uint64_t*)((uint64_t*)(_cse127)));
  _cse128 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse128)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t241;
  _cse129 = __entry_x25 + 0xf8;
  t242 = (*(uint64_t*)((uint64_t*)(_cse129)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t242;
  t243 = (*(uint64_t*)((uint64_t*)((t239 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t239)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t243;
  t244 = (*(uint64_t*)((uint64_t*)((t239 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t239 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t244;
  t245 = (*(uint64_t*)((uint64_t*)((t239 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t239 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t245;
  t246 = (*(uint64_t*)((uint64_t*)((t239 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t239 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t246;
  t247 = (*(uint64_t*)((uint64_t*)((t239 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t239 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t247;
  t248 = (*(uint64_t*)((uint64_t*)((t239 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = (*(uint64_t*)((uint64_t*)((t239 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = t248;
  t249 = (*(uint64_t*)((uint64_t*)((t239 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = (*(uint64_t*)((uint64_t*)((t239 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse127))) = t249;
  t250 = (*(uint64_t*)((uint64_t*)((t239 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = (*(uint64_t*)((uint64_t*)((t239 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse129))) = t250;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t239;
  t251 = sub_16e25c(__entry_x27, t9, 0x19, 0x18, t10, t11, 0x187594, _cse124);
  _cse130 = t242 + 0x10;
  t252 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse130)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse130;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1840 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1838)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000970:
    // b152 @0x10000970
    t256 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b157 @0x100009c0
    if ((t256 & 0x7) == 0x0) {
      // b161 @0x10000a00
      goto L_0x10000760;
    } else {
      // b162 @0x10000a10
      // b167 @0x10000a60
      t271 = (*(uint8_t*)((uint8_t*)((t256 + t189))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t271;
      // b171 @0x10000aa0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t256 + 0x1;
      // b174 @0x10000ad0
      if (t271 != 0x0) {
        // b177 @0x10000b00
        continue;
      } else {
        // b178 @0x10000b10
        // b182 @0x10000b50
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t256;
        t9 = 0x0;
        t10 = 0xffffffffffffffff;
        t11 = t256;
        goto L_0x100008c0;
      }
    }
  }
  while (true) {
L_0x100007b0:
    // b124 @0x100007b0
    t193 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t194 = (*(uint64_t*)((uint64_t*)((t193 + 0x8))));
    // b130 @0x10000810
    // b136 @0x10000870
    // b142 @0x100008d0
    // b148 @0x10000930
    // b153 @0x10000980
    // b158 @0x100009d0
    // b163 @0x10000a20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b168 @0x10000a70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t194 & (t194 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b172 @0x10000ab0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t193 + 0x8;
    // b175 @0x10000ae0
    if (((~t194 & (t194 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b179 @0x10000b20
      // b183 @0x10000b60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t194 & 0xff;
      // b185 @0x10000b80
      if ((uint32_t)((t194 & 0xff)) != 0x0) {
        // b187 @0x10000ba0
        // b190 @0x10000bd0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t189 | (t193 + 0x8);
        goto L_0x10000c00;
      } else {
        // b188 @0x10000bb0
        t9 = 0xe;
        t10 = 0x0;
        t11 = 0x18ac04;
        goto L_0x100008c0;
      }
    } else {
      // b180 @0x10000b30
      continue;
    }
  }
  while (true) {
L_0x10000c00:
    // b193 @0x10000c00
    t273 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t274 = (*(uint8_t*)((uint8_t*)((t273 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t274;
    // b195 @0x10000c20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t273 + 0x1;
    // b197 @0x10000c40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t189 | (t273 + 0x1);
    if (t274 == 0x0) {
      // b199 @0x10000c60
      t9 = t274;
      t10 = 0x1b;
      t11 = 0x19;
      goto L_0x100008c0;
    } else {
      // b200 @0x10000c70
      continue;
    }
  }
}
