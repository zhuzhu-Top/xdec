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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144;
  uint64_t t145, t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156;
  uint64_t t157, t158, t159, t160, t161, t162, t163, t164, t165, t166, t167, t168;
  uint64_t t169, t170, t171, t172, t173, t174, t175, t176, t178, t179, t180, t181;
  uint64_t t182, t184, t185, t186, t187, t188, t189, t190, t191, t192, t193, t194;
  uint64_t t195, t196, t197, t198, t199, t200, t201, t202, t203, t204, t205, t206;
  uint64_t t207, t208, t209, t210, t212, t213, t214, t215, t216, t217, t218, t219;
  uint64_t t220, t221, t222, t223, t224, t225, t226, t227, t228, t229, t230, t231;
  uint64_t t232, t233, t234, t235, t236, t237, t238, t239, t240, t241, t242, t243;
  uint64_t t244, t245, t246, t247, t248, t249, t250, t251, t252, t253, t254, t255;
  uint64_t t256, t257, t258, t259, t260, t261, t262, t263, t264, t265, t266, t267;
  uint64_t t268, t269, t270, t271, t272, t273, t274, t275, t276, t277, t278, t279;
  uint64_t t280, t281, t282, t283, t284, t285, t286, t287, t288, t289, t290, t291;
  uint64_t t292, t293, t294, t295, t296, t297, t298, t299, t301, t302, t303, t305;
  uint64_t t306, t307, t308, t309, t310, t311, t312, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40;
  uint64_t _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52;
  uint64_t _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64;
  uint64_t _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76;
  uint64_t _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88;
  uint64_t _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100;
  uint64_t _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112;
  uint64_t _cse113, _cse114, _cse115, _cse116, _cse117, _cse118, _cse119;
  uint8_t t77, t177, t183, t211, t300, t304;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t38 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t38 - 0xd0;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x18)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x28)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x38)))) = t42;
  _cse1 = __entry_x25 + 0xc8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x48)))) = t43;
  _cse3 = __entry_x25 + 0xd8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x58)))) = t44;
  _cse5 = __entry_x25 + 0xe8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x68)))) = t45;
  _cse7 = __entry_x25 + 0xf8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x78)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t49;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t38;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t51;
  // b2 @0x10000010
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t52 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  if ((uint32_t)(t53) == 0x0) {
    // b8 @0x10000070
    t0 = 0x221;
    t1 = 0x3f;
    t2 = 0x0;
    t3 = 0x179d00;
    t4 = 0x173;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if (t69 != 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    if ((uint32_t)(t70) != 0x0) {
      // b14 @0x100000d0
      // b16 @0x100000f0
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      t72 = (*(uint64_t*)((uint64_t*)((t71 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t72;
      // b17 @0x10000100
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if ((int32_t)((uint32_t)(t73)) > 0x2) {
        // b19 @0x10000120
        // b21 @0x10000140
        if ((uint32_t)(t73) == 0x3) {
          // b25 @0x10000180
          // b29 @0x100001c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t51 | t52;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t51 | t53;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t51 | t69;
          // b35 @0x10000220
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t51 | t70;
          t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t51 | t75;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t51 | t72;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62057090;
          // b41 @0x10000280
          t78 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x10, t51 | t75, t51 | t70, 0x0, 0x1d);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62057090;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056740;
          // b45 @0x100002c0
          _cse9 = __entry_x25 + 0x70;
          t92 = (*(uint64_t*)((uint64_t*)(_cse9)));
          (*(uint64_t*)((uint64_t*)(_cse9))) = t92 - 0x4d0;
          t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t92))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t92 + 0x8)))) = t93;
          t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t92 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t92 + 0x18)))) = t94;
          t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t92 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t92 + 0x28)))) = t95;
          t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t92 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t92 + 0x38)))) = t96;
          _cse10 = __entry_x25 + 0xc8;
          t97 = (*(uint64_t*)((uint64_t*)(_cse10)));
          _cse11 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t92 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
          (*(uint64_t*)((uint64_t*)((t92 + 0x48)))) = t97;
          _cse12 = __entry_x25 + 0xd8;
          t98 = (*(uint64_t*)((uint64_t*)(_cse12)));
          _cse13 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t92 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
          (*(uint64_t*)((uint64_t*)((t92 + 0x58)))) = t98;
          _cse14 = __entry_x25 + 0xe8;
          t99 = (*(uint64_t*)((uint64_t*)(_cse14)));
          _cse15 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t92 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
          (*(uint64_t*)((uint64_t*)((t92 + 0x68)))) = t99;
          _cse16 = __entry_x25 + 0xf8;
          t100 = (*(uint64_t*)((uint64_t*)(_cse16)));
          _cse17 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t92 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
          (*(uint64_t*)((uint64_t*)((t92 + 0x78)))) = t100;
          t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse10))) = t101;
          t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse12))) = t102;
          t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse14))) = t103;
          (*(uint64_t*)((uint64_t*)(_cse17))) = t92;
          (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62057090;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t104 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb30);
          // b49 @0x10000300
          t108 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t108 | t109;
          // b53 @0x10000340
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t108;
          // b58 @0x10000390
          if ((t108 | t109) != 0x0) {
            // b64 @0x100003f0
            // b71 @0x10000460
            if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
              // b79 @0x100004e0
              // b85 @0x10000540
              t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              if (t171 != 0x0) {
                // b91 @0x100005a0
                // b97 @0x10000600
                t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                if ((uint32_t)(t172) != 0x0) {
                  // b103 @0x10000660
                  // b108 @0x100006b0
                  t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t176 - 0x1;
                  // b112 @0x100006f0
                  if ((uint32_t)((t176 - 0x1)) <= 0x18) {
                    // b117 @0x10000740
                    // b123 @0x100007a0
                    // b129 @0x10000800
                    // b136 @0x10000870
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (0x1f00002 >> (t176 & 0x3f)) & 0x1;
                    // b140 @0x100008b0
                    if (((0x1f00002 >> (t176 & 0x3f)) & 0x1) != 0x0) {
                      // b144 @0x100008f0
                      // b148 @0x10000930
                      // b151 @0x10000960
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)((uint32_t)(t176))) << 0x3;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620568a0;
                      // b154 @0x10000990
                      t213 = sub_16e2dc(__entry_x26, __entry_x27, 0x30d70, 0x3, 0x2, 0x189d58, 0x1, 0x2);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t213;
                      // b157 @0x100009c0
                      _cse18 = __entry_x25 + 0x10;
                      t215 = (*(uint64_t*)((uint64_t*)((t213 + (*(uint64_t*)((uint64_t*)(_cse18)))))));
                      (*(uint64_t*)((uint64_t*)(_cse18))) = t215;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620568d0;
                      // b160 @0x100009f0
                      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                      t217 = sub_16e2dc(__entry_x26, __entry_x27, 0x30e40, /*undef*/0x0, /*undef*/0x0, t215);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t217;
                      // b163 @0x10000a20
                      t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t219 - 0x18;
                      // b166 @0x10000a50
                      t221 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t221 | (t219 - 0x18);
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056910;
                      // b169 @0x10000a80
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62056910;
                      _cse19 = __entry_x25 + 0x10;
                      t223 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse19))) + t221, (*(uint64_t*)((uint64_t*)(_cse19))), 0x0, t221, t219 - 0x18);
                      if (t223 == 0x0) {
                        // b173 @0x10000ac0
                        _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                        t226 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
                        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1758 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1756)), const:i64(0x3)), const:i64(0x63000000))");
                      }
                      // b174 @0x10000ad0
                      t227 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t223)))) << 0x3) + 0x63000000))));
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t223;
                      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1766 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1764)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000900:
                      // b145 @0x10000900
                      t24 = 0x0;
                      t25 = 0xe;
                      t26 = 0x2;
                      t27 = 0x2;
                      goto L_0x100007b0;
                    }
                    goto L_0x10000900;
                  }
                  goto L_0x10000750;
                }
                // b104 @0x10000670
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056bf0;
                t10 = 0x249;
                t11 = 0x42;
                t12 = 0x0;
                t13 = 0x187594;
                t14 = 0x173;
                goto L_0x10000470;
              }
              // b92 @0x100005b0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056bf0;
              t10 = 0x0; /* t10: never set up on this edge */
              t11 = 0x44;
              t12 = 0x0;
              t13 = 0x1a;
              t14 = 0x173;
              goto L_0x10000470;
            }
            // b80 @0x100004f0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056bf0;
            t10 = 0x249;
            t11 = 0x46;
            t12 = 0x0;
            t13 = 0x187594;
            t14 = 0x173;
            goto L_0x10000470;
          }
          goto L_0x10000400;
        }
        // b24 @0x10000170
        // b28 @0x100001b0
        if ((uint32_t)(t73) != 0x4) {
          // b33 @0x10000200
          // b39 @0x10000260
          t0 = t71;
          t1 = 0x1e;
          t2 = 0x4;
          t3 = 0xb0;
          t4 = 0x173;
          goto L_0x10000050;
        }
        // b34 @0x10000210
        // b40 @0x10000270
        t77 = (*(uint8_t*)((uint8_t*)((t52 + t51))));
        // b44 @0x100002b0
        // b48 @0x100002f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t77) - 0x1) & 0xff;
        // b52 @0x10000330
        if ((uint32_t)((((uint64_t)(t77) - 0x1) & 0xff)) <= 0x18) {
          // b56 @0x10000370
          // b62 @0x100003d0
          // b69 @0x10000440
          // b77 @0x100004c0
          // b84 @0x10000530
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (0x1f00002 >> ((uint64_t)(t77) & 0x3f)) & 0x1;
          // b90 @0x10000590
          if (((0x1f00002 >> ((uint64_t)(t77) & 0x3f)) & 0x1) != 0x0) {
            // b95 @0x100005e0
            // b102 @0x10000650
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((uint64_t)(t77) & 0xff) << 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056f10;
            // b107 @0x100006a0
            t175 = sub_16e2dc(__entry_x26, __entry_x27, 0x30d70, 0x3, 0x18, 0x19, 0x1, 0x252);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t175;
            // b111 @0x100006e0
            _cse21 = __entry_x25 + 0xc0;
            t178 = (*(uint64_t*)((uint64_t*)((t175 + (*(uint64_t*)((uint64_t*)(_cse21)))))));
            (*(uint64_t*)((uint64_t*)(_cse21))) = t178;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056f40;
            // b116 @0x10000730
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t179 = sub_16e2dc(__entry_x26, __entry_x27, 0x30e40, /*undef*/0x0, /*undef*/0x0, t178);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t179;
            // b122 @0x10000790
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x18;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056f70;
            // b128 @0x100007f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62056f70;
            _cse22 = __entry_x25 + 0xc0;
            t181 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse22))) + (*(uint64_t*)((uint64_t*)(__entry_x25))), (*(uint64_t*)((uint64_t*)(_cse22))), 0x0, (*(uint64_t*)((uint64_t*)(__entry_x25))));
            if (t181 == 0x0) {
              // b134 @0x10000850
              _cse23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t197 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1425 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1423)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b135 @0x10000860
            t198 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t181)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t181;
            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1433 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1431)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005f0:
            // b96 @0x100005f0
            t1 = 0xc;
            t2 = 0x19;
            goto L_0x100003e0;
          }
          goto L_0x100005f0;
        }
        // b57 @0x10000380
        t1 = 0x17d8f4;
        t2 = 0x207;
L_0x100003e0:
        // b63 @0x100003e0
        // b70 @0x10000450
        (*(uint32_t*)((uint32_t*)((t72 + t51)))) = 0xc5c10;
        // b78 @0x100004d0
        t0 = 0x0;
        t3 = 0x221;
        t4 = 0xd;
        goto L_0x10000050;
      }
      // b18 @0x10000110
      // b20 @0x10000130
      if ((uint32_t)(t73) == 0x1) {
        // b23 @0x10000160
        // b27 @0x100001a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t51 | t52;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t51 | t53;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t51 | t69;
        // b32 @0x100001f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t51 | t70;
        t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t51 | t74;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t51 | t72;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62057030;
        // b38 @0x10000250
        t76 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x10, t51 | t74, t51 | t70, 0x0, 0x1d);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62057030;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055a30;
        // b43 @0x100002a0
        _cse24 = __entry_x25 + 0x70;
        t79 = (*(uint64_t*)((uint64_t*)(_cse24)));
        (*(uint64_t*)((uint64_t*)(_cse24))) = t79 - 0x8d0;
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
        _cse25 = __entry_x25 + 0xc8;
        t84 = (*(uint64_t*)((uint64_t*)(_cse25)));
        _cse26 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t79 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
        (*(uint64_t*)((uint64_t*)((t79 + 0x48)))) = t84;
        _cse27 = __entry_x25 + 0xd8;
        t85 = (*(uint64_t*)((uint64_t*)(_cse27)));
        _cse28 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t79 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
        (*(uint64_t*)((uint64_t*)((t79 + 0x58)))) = t85;
        _cse29 = __entry_x25 + 0xe8;
        t86 = (*(uint64_t*)((uint64_t*)(_cse29)));
        _cse30 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t79 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
        (*(uint64_t*)((uint64_t*)((t79 + 0x68)))) = t86;
        _cse31 = __entry_x25 + 0xf8;
        t87 = (*(uint64_t*)((uint64_t*)(_cse31)));
        _cse32 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t79 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
        (*(uint64_t*)((uint64_t*)((t79 + 0x78)))) = t87;
        t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = t88;
        t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse27))) = t89;
        t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse29))) = t90;
        (*(uint64_t*)((uint64_t*)(_cse32))) = t79;
        (*(uint64_t*)((uint64_t*)(_cse31))) = 0x62057030;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t91 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffff730);
        // b47 @0x100002e0
        t106 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t106 | t107;
        // b51 @0x10000320
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t106;
        // b55 @0x10000360
        if ((t106 | t107) != 0x0) {
          // b60 @0x100003b0
          // b67 @0x10000420
          if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
            // b75 @0x100004a0
            // b83 @0x10000520
            t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            if (t170 != 0x0) {
              // b88 @0x10000570
              // b94 @0x100005d0
              if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))))) != 0x0) {
                // b100 @0x10000630
                // b106 @0x10000690
                t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t174 - 0x1;
                // b110 @0x100006d0
                if ((uint32_t)((t174 - 0x1)) <= 0x18) {
                  // b114 @0x10000710
                  // b120 @0x10000770
                  // b126 @0x100007d0
                  // b132 @0x10000830
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (0x1f00002 >> (t174 & 0x3f)) & 0x1;
                  // b139 @0x100008a0
                  if (((0x1f00002 >> (t174 & 0x3f)) & 0x1) != 0x0) {
                    // b142 @0x100008d0
                    // b147 @0x10000920
                    // b150 @0x10000950
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (int64_t)((int32_t)((uint32_t)(t174))) << 0x3;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055b90;
                    // b153 @0x10000980
                    t212 = sub_16e2dc(__entry_x26, __entry_x27, 0x30d70, 0x3, 0x1b, 0x189d58, 0x1, 0x1b);
                    // b156 @0x100009b0
                    t214 = (*(uint64_t*)((uint64_t*)((t212 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))))))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t214;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055bc0;
                    // b159 @0x100009e0
                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                    t216 = sub_16e2dc(__entry_x26, __entry_x27, 0x30e40, /*undef*/0x0, /*undef*/0x0, t214);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t216;
                    // b162 @0x10000a10
                    t218 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t218 - 0x18;
                    // b165 @0x10000a40
                    t220 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t220 | (t218 - 0x18);
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055c00;
                    // b168 @0x10000a70
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62055c00;
                    _cse33 = __entry_x25 + 0x10;
                    t222 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse33))) + t220, (*(uint64_t*)((uint64_t*)(_cse33))), 0x0, t220, t218 - 0x18);
                    if (t222 == 0x0) {
                      // b171 @0x10000aa0
                      _cse34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                      t224 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1740 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1738)), const:i64(0x3)), const:i64(0x63000000))");
                    }
                    // b172 @0x10000ab0
                    t225 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t222)))) << 0x3) + 0x63000000))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t222;
                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1748 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1746)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008e0:
                    // b143 @0x100008e0
                    t20 = 0x0;
                    t21 = 0xe;
                    t22 = 0x1b;
                    t23 = 0x1b;
                    goto L_0x10000780;
                  }
                  goto L_0x100008e0;
                }
                goto L_0x10000720;
              }
              // b101 @0x10000640
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620561f0;
              t5 = 0x249;
              t6 = 0x73;
              t7 = 0x0;
              t8 = 0x187594;
              t9 = 0x173;
              goto L_0x10000430;
            }
            // b89 @0x10000580
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620561f0;
            t5 = 0x0; /* t5: never set up on this edge */
            t6 = 0x75;
            t7 = 0x0;
            t8 = 0x1a;
            t9 = 0x173;
            goto L_0x10000430;
          }
          // b76 @0x100004b0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620561f0;
          t5 = 0x249;
          t6 = 0x77;
          t7 = 0x0;
          t8 = 0x187594;
          t9 = 0x173;
          goto L_0x10000430;
        }
        goto L_0x100003c0;
      }
      // b22 @0x10000150
      // b26 @0x10000190
      if ((uint32_t)(t73) != 0x2) {
        // b30 @0x100001d0
        // b36 @0x10000230
        t0 = 0x17e224;
        t1 = 0x173;
        t2 = 0x2;
        t3 = 0xb0;
        t4 = 0x173;
        goto L_0x10000050;
      }
      // b31 @0x100001e0
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t51 | t52;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t51 | t53;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t51 | t69;
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t51 | t70;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056dc0;
      // b46 @0x100002d0
      _cse35 = t51 | t72;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse35;
      t105 = sub_16e220(__entry_x27, 0x0, _cse35, t51, _cse35, t51 | t52, t70, 0x10);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62056dc0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056200;
      // b50 @0x10000310
      _cse36 = __entry_x25 + 0x70;
      t110 = (*(uint64_t*)((uint64_t*)(_cse36)));
      (*(uint64_t*)((uint64_t*)(_cse36))) = t110 - 0x4d0;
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
      _cse37 = __entry_x25 + 0xc8;
      t115 = (*(uint64_t*)((uint64_t*)(_cse37)));
      _cse38 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t110 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
      (*(uint64_t*)((uint64_t*)((t110 + 0x48)))) = t115;
      _cse39 = __entry_x25 + 0xd8;
      t116 = (*(uint64_t*)((uint64_t*)(_cse39)));
      _cse40 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t110 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
      (*(uint64_t*)((uint64_t*)((t110 + 0x58)))) = t116;
      _cse41 = __entry_x25 + 0xe8;
      t117 = (*(uint64_t*)((uint64_t*)(_cse41)));
      _cse42 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t110 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)((t110 + 0x68)))) = t117;
      _cse43 = __entry_x25 + 0xf8;
      t118 = (*(uint64_t*)((uint64_t*)(_cse43)));
      _cse44 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t110 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
      (*(uint64_t*)((uint64_t*)((t110 + 0x78)))) = t118;
      t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse37))) = t119;
      t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse39))) = t120;
      t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse41))) = t121;
      (*(uint64_t*)((uint64_t*)(_cse44))) = t110;
      (*(uint64_t*)((uint64_t*)(_cse43))) = 0x62056dc0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t122 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb30, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b54 @0x10000350
      t123 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b59 @0x100003a0
      // b66 @0x10000410
      if ((t123 | t124) != 0x0) {
        // b73 @0x10000480
        // b81 @0x10000500
        t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        if ((uint32_t)(t155) != 0x0) {
          // b86 @0x10000550
          // b93 @0x100005c0
          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
            // b99 @0x10000620
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056680;
            t15 = 0x0; /* t15: never set up on this edge */
            t16 = 0x41;
            t17 = 0x0;
            t18 = 0x1a;
            t19 = 0x173;
            goto L_0x10000510;
          }
          goto L_0x10000610;
        }
        // b87 @0x10000560
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056680;
        t15 = 0x249;
        t16 = 0x43;
        t17 = 0x0;
        t18 = 0x187594;
        t19 = 0x173;
        goto L_0x10000510;
      }
      goto L_0x10000490;
    }
    // b15 @0x100000e0
    t0 = 0x221;
    t1 = 0x3b;
    t2 = 0x0;
    t3 = 0x179d00;
    t4 = 0x173;
    goto L_0x10000050;
  }
  // b12 @0x100000b0
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x3d;
  t2 = 0x0;
  t3 = 0x1c;
  t4 = 0x173;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x41;
  t2 = t51;
  t3 = 0x1a;
  t4 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620570b0;
  // b9 @0x10000080
  _cse45 = __entry_x25 + 0xf0;
  t54 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xc8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t55;
  _cse47 = __entry_x25 + 0xd8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t56;
  _cse48 = __entry_x25 + 0xe8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t57;
  _cse50 = __entry_x25 + 0xf8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t54 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t54 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t54 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t54 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t54 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t54 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t54 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t54 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t54 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t54 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t66;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t54;
  t67 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t51, t4);
  _cse51 = t58 + 0x10;
  t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse51)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse51;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %191 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%189)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000400:
  // b65 @0x10000400
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056bf0;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x48;
  t12 = t108;
  t13 = 0x10;
  t14 = 0x179d00;
L_0x10000470:
  // b72 @0x10000470
  _cse52 = __entry_x25 + 0xf0;
  t140 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xc8;
  t141 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t108;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t141;
  _cse54 = __entry_x25 + 0xd8;
  t142 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t142;
  _cse56 = __entry_x25 + 0xe8;
  t143 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t143;
  _cse58 = __entry_x25 + 0xf8;
  t144 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t140 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t140)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((t140 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((t140 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t140 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((t140 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t140 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t140 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t140 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t140 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t140 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t140 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t152;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t140;
  t153 = sub_16e25c(__entry_x27, t10, 0x0, t11, t12, t13, t109, t14);
  _cse59 = t144 + 0x10;
  t154 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1002 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1000)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000750:
  // b118 @0x10000750
  t24 = t176 - 0x1;
  t25 = 0x17d8f4;
  t26 = 0x207;
  t27 = 0x17eb48;
L_0x100007b0:
  // b124 @0x100007b0
  // b130 @0x10000810
  t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint32_t*)((uint32_t*)((t182 + t108)))) = 0xc5c10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056970;
  // b137 @0x10000880
  _cse60 = __entry_x25 + 0xf0;
  t199 = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t108;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0xc5c10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t171;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t172;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t176;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t182;
  _cse61 = __entry_x25 + 0xf8;
  t200 = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t200;
  t201 = (*(uint64_t*)((uint64_t*)((t199 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t199)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t201;
  t202 = (*(uint64_t*)((uint64_t*)((t199 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t199 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t202;
  t203 = (*(uint64_t*)((uint64_t*)((t199 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t199 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t203;
  t204 = (*(uint64_t*)((uint64_t*)((t199 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t199 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t204;
  t205 = (*(uint64_t*)((uint64_t*)((t199 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t199 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t205;
  t206 = (*(uint64_t*)((uint64_t*)((t199 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t199 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t206;
  t207 = (*(uint64_t*)((uint64_t*)((t199 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t199 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t207;
  t208 = (*(uint64_t*)((uint64_t*)((t199 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t199 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t208;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t199;
  t209 = sub_16e25c(__entry_x27, 0xc5c10, t24, t25, t26, t27, t108, 0x0);
  _cse62 = t200 + 0x10;
  t210 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse62)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse62;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1524 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1522)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003c0:
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620561f0;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x79;
  t7 = t106;
  t8 = 0x11;
  t9 = 0x179d00;
L_0x10000430:
  // b68 @0x10000430
  _cse63 = __entry_x25 + 0xf0;
  t125 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xc8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t106;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t126;
  _cse65 = __entry_x25 + 0xd8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t127;
  _cse67 = __entry_x25 + 0xe8;
  t128 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t128;
  _cse69 = __entry_x25 + 0xf8;
  t129 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t125 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t125)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t125 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t125 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t125 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t125 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t125 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t125 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t125 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t125 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t125 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t125 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t137;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t125;
  t138 = sub_16e25c(__entry_x27, t5, 0x0, t6, t7, t8, t107, t9);
  _cse70 = t129 + 0x10;
  t139 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse70)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse70;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %901 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%899)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000720:
  // b115 @0x10000720
  t20 = t174 - 0x1;
  t21 = 0x17d8f4;
  t22 = 0x207;
  t23 = 0x17eb48;
L_0x10000780:
  // b121 @0x10000780
  // b127 @0x100007e0
  t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint32_t*)((uint32_t*)((t180 + t106)))) = 0xc5c10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055c60;
  // b133 @0x10000840
  _cse71 = __entry_x25 + 0xf0;
  t184 = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t106;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0xc5c10;
  _cse72 = __entry_x25 + 0xd8;
  t185 = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t170;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t185;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t174;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t180;
  _cse73 = __entry_x25 + 0xf8;
  t186 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t186;
  t187 = (*(uint64_t*)((uint64_t*)((t184 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t184)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t187;
  t188 = (*(uint64_t*)((uint64_t*)((t184 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t188;
  t189 = (*(uint64_t*)((uint64_t*)((t184 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t189;
  t190 = (*(uint64_t*)((uint64_t*)((t184 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t190;
  t191 = (*(uint64_t*)((uint64_t*)((t184 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t191;
  t192 = (*(uint64_t*)((uint64_t*)((t184 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t192;
  t193 = (*(uint64_t*)((uint64_t*)((t184 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t193;
  t194 = (*(uint64_t*)((uint64_t*)((t184 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t184 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t194;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t184;
  t195 = sub_16e25c(__entry_x27, 0xc5c10, t20, t21, t22, t23, t106, 0x0);
  _cse74 = t186 + 0x10;
  t196 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1415 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1413)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000490:
  // b74 @0x10000490
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056680;
  t15 = 0x0; /* t15: never set up on this edge */
  t16 = 0x45;
  t17 = t123;
  t18 = 0x1d;
  t19 = 0x179d00;
L_0x10000510:
  // b82 @0x10000510
  _cse75 = __entry_x25 + 0xf0;
  t156 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xc8;
  t157 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t123;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t157;
  _cse77 = __entry_x25 + 0xd8;
  t158 = (*(uint64_t*)((uint64_t*)(_cse77)));
  _cse78 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t158;
  _cse79 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t123 | t124;
  _cse80 = __entry_x25 + 0xf8;
  t159 = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((t156 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t156)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t160;
  t161 = (*(uint64_t*)((uint64_t*)((t156 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t156 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t161;
  t162 = (*(uint64_t*)((uint64_t*)((t156 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t156 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t162;
  t163 = (*(uint64_t*)((uint64_t*)((t156 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t156 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t163;
  t164 = (*(uint64_t*)((uint64_t*)((t156 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t156 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t164;
  t165 = (*(uint64_t*)((uint64_t*)((t156 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t156 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t165;
  t166 = (*(uint64_t*)((uint64_t*)((t156 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t156 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t166;
  t167 = (*(uint64_t*)((uint64_t*)((t156 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t156 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t167;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t156;
  t168 = sub_16e25c(__entry_x27, t15, 0x0, t16, t17, t18, t124, t19);
  _cse81 = t159 + 0x10;
  t169 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse81)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse81;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1121 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1119)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000610:
  // b98 @0x10000610
  // b105 @0x10000680
  t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t173 - 0x4)))) = (uint32_t)(t123);
  // b109 @0x100006c0
  t177 = (*(uint8_t*)((uint8_t*)(((t123 | t124) + 0x2))));
  // b113 @0x10000700
  // b119 @0x10000760
  // b125 @0x100007c0
  (*(uint8_t*)((uint8_t*)((((t173 - 0x4) | 0x2) + t123)))) = t177;
  // b131 @0x10000820
  t183 = (*(uint8_t*)((uint8_t*)(((t123 | t124) + 0x1))));
  // b138 @0x10000890
  t211 = (*(uint8_t*)((uint8_t*)(((t123 | t124) + t123))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t211;
  // b141 @0x100008c0
  // b146 @0x10000910
  // b149 @0x10000940
  (*(uint16_t*)((uint16_t*)((t173 - 0x4)))) = (uint16_t)((((uint64_t)(((uint32_t)(t183) << 0x8)) & 0xffffffff) | (uint64_t)(t211)));
  // b152 @0x10000970
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (t123 | t124) + 0x4;
  // b155 @0x100009a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t155 - 0x4;
  // b158 @0x100009d0
  // b161 @0x10000a00
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(((uint32_t)((t155 - 0x4)) >> 0x2)) & 0xffffffff) * 0x3;
  // b164 @0x10000a30
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t173 - 0x404;
  // b167 @0x10000a60
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x0;
  // b170 @0x10000a90
  if (0x401 <= (uint32_t)((((uint64_t)(((uint32_t)((t155 - 0x4)) >> 0x2)) & 0xffffffff) * 0x3))) {
    // b175 @0x10000ae0
    // b177 @0x10000b00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (uint64_t)((uint32_t)((((uint64_t)(((uint32_t)((t155 - 0x4)) >> 0x2)) & 0xffffffff) * 0x3))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620563c0;
    // b179 @0x10000b20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620563c0;
    t228 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x10, 0x0, 0x401, 0x18c870, 0x18eaa8);
    if (t228 == 0x0) {
      // b181 @0x10000b40
      _cse82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t229 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse82)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse82;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1837 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1835)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b182 @0x10000b50
    t230 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t228)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t228;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1845 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1843)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b176 @0x10000af0
  // b178 @0x10000b10
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t123 | ((t123 | t124) + 0x4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t123 | (t155 - 0x4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t123 | (t173 - 0x404);
  // b180 @0x10000b30
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t123 | (((uint64_t)(((uint32_t)((t155 - 0x4)) >> 0x2)) & 0xffffffff) * 0x3);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056420;
  // b183 @0x10000b60
  t231 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  _cse83 = t123 | t231;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse83;
  t232 = sub_16e220(__entry_x27, 0x0, _cse83, t123, _cse83, t123 | ((t123 | t124) + 0x4), ((uint64_t)(((uint32_t)((t155 - 0x4)) >> 0x2)) & 0xffffffff) * 0x3, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62056420;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620601b0;
  // b184 @0x10000b70
  _cse84 = __entry_x25 + 0x70;
  t233 = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t233 - 0xb0;
  t234 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t233))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t233 + 0x8)))) = t234;
  t235 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t233 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t233 + 0x18)))) = t235;
  t236 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t233 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t233 + 0x28)))) = t236;
  t237 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t233 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t233 + 0x38)))) = t237;
  _cse85 = __entry_x25 + 0xc8;
  t238 = (*(uint64_t*)((uint64_t*)(_cse85)));
  _cse86 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t233 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((t233 + 0x48)))) = t238;
  _cse87 = __entry_x25 + 0xd8;
  t239 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t233 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((t233 + 0x58)))) = t239;
  _cse89 = __entry_x25 + 0xe8;
  t240 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t233 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((t233 + 0x68)))) = t240;
  _cse91 = __entry_x25 + 0xf8;
  t241 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t233 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((t233 + 0x78)))) = t241;
  t242 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t242;
  t243 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t243;
  t244 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t244;
  (*(uint64_t*)((uint64_t*)(_cse92))) = t233;
  (*(uint64_t*)((uint64_t*)(_cse91))) = 0x62056420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t245 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b185 @0x10000b80
  t246 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t247 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t246 | t247;
  // b186 @0x10000b90
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t246;
  // b187 @0x10000ba0
  if ((t246 | t247) != 0x0) {
    // b188 @0x10000bb0
    // b190 @0x10000bd0
    t248 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t248) == 0x0) {
      // b193 @0x10000c00
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620602c0;
      t28 = 0x249;
      t29 = 0xc;
      t30 = 0x0;
      t31 = 0x187594;
      t32 = 0x173;
      goto L_0x10000be0;
    }
    // b192 @0x10000bf0
    // b194 @0x10000c10
    t264 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t264 != 0x0) {
      // b195 @0x10000c20
      // b197 @0x10000c40
      t265 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      if ((uint32_t)(t265) != 0x0) {
        // b198 @0x10000c50
        // b200 @0x10000c70
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t246 | t248;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t246 | t264;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t246 | t265;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060280;
        // b201 @0x10000c80
        t266 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1b, t246 | t264, t246 | t248, 0x0, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62060280;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f890;
        // b202 @0x10000c90
        _cse93 = __entry_x25 + 0x70;
        t267 = (*(uint64_t*)((uint64_t*)(_cse93)));
        (*(uint64_t*)((uint64_t*)(_cse93))) = t267 - 0x80;
        t268 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t267))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t267 + 0x8)))) = t268;
        t269 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t267 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t267 + 0x18)))) = t269;
        t270 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t267 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t267 + 0x28)))) = t270;
        t271 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t267 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t267 + 0x38)))) = t271;
        _cse94 = __entry_x25 + 0xc8;
        t272 = (*(uint64_t*)((uint64_t*)(_cse94)));
        _cse95 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t267 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
        (*(uint64_t*)((uint64_t*)((t267 + 0x48)))) = t272;
        _cse96 = __entry_x25 + 0xd8;
        t273 = (*(uint64_t*)((uint64_t*)(_cse96)));
        _cse97 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t267 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse97)));
        (*(uint64_t*)((uint64_t*)((t267 + 0x58)))) = t273;
        _cse98 = __entry_x25 + 0xe8;
        t274 = (*(uint64_t*)((uint64_t*)(_cse98)));
        _cse99 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t267 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
        (*(uint64_t*)((uint64_t*)((t267 + 0x68)))) = t274;
        _cse100 = __entry_x25 + 0xf8;
        t275 = (*(uint64_t*)((uint64_t*)(_cse100)));
        _cse101 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t267 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
        (*(uint64_t*)((uint64_t*)((t267 + 0x78)))) = t275;
        t276 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse94))) = t276;
        t277 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse96))) = t277;
        t278 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse98))) = t278;
        (*(uint64_t*)((uint64_t*)(_cse101))) = t267;
        (*(uint64_t*)((uint64_t*)(_cse100))) = 0x62060280;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t279 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
        // b203 @0x10000ca0
        t280 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        // b204 @0x10000cb0
        // b205 @0x10000cc0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(t280) >> 0x2)) & 0xffffffff) * 0x3) - 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xffffffffffffffff;
        t281 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffffffffff;
        // b206 @0x10000cd0
        if ((uint32_t)(((((uint64_t)(((uint32_t)(t280) >> 0x2)) & 0xffffffff) * 0x3) - 0x1)) < (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))))) {
          // b207 @0x10000ce0
          // b209 @0x10000d00
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t281;
          // b211 @0x10000d20
          if ((uint32_t)(t280) != 0x0) {
            // b213 @0x10000d40
            // b215 @0x10000d60
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((uint32_t)(t280)) & 0xffffffff;
            // b216 @0x10000d70
            // b217 @0x10000d80
            // b218 @0x10000d90
            t298 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t298 + ((uint64_t)((uint32_t)((t280 - 0x1))) & 0xffffffff);
            // b219 @0x10000da0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t281;
            // b220 @0x10000db0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t281;
            t37 = 0x1;
            goto L_0x10000dc0;
          }
          // b214 @0x10000d50
          t33 = 0x221;
          t34 = 0x73;
          t35 = 0x0;
          t36 = 0x179d00;
          t37 = 0x17f26c;
          goto L_0x10000d10;
        }
        // b208 @0x10000cf0
        t33 = 0x221;
        t34 = 0x179d00;
        t35 = 0x76;
        t36 = 0xffffffffffffffff;
        t37 = 0x17f26c;
        goto L_0x10000d10;
      }
      // b199 @0x10000c60
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620602c0;
      t28 = 0x249;
      t29 = 0x8;
      t30 = 0x0;
      t31 = 0x187594;
      t32 = 0x173;
      goto L_0x10000be0;
    }
    // b196 @0x10000c30
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620602c0;
    t28 = 0x0; /* t28: never set up on this edge */
    t29 = 0xa;
    t30 = 0x0;
    t31 = 0x1a;
    t32 = 0x173;
    goto L_0x10000be0;
  }
  // b189 @0x10000bc0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620602c0;
  t28 = 0x0; /* t28: never set up on this edge */
  t29 = 0xe;
  t30 = t246;
  t31 = 0x8;
  t32 = 0x179d00;
L_0x10000be0:
  // b191 @0x10000be0
  _cse102 = __entry_x25 + 0xf0;
  t249 = (*(uint64_t*)((uint64_t*)(_cse102)));
  _cse103 = __entry_x25 + 0xc8;
  t250 = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t246;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t250;
  _cse104 = __entry_x25 + 0xd8;
  t251 = (*(uint64_t*)((uint64_t*)(_cse104)));
  _cse105 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t251;
  _cse106 = __entry_x25 + 0xe8;
  t252 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse107 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t252;
  _cse108 = __entry_x25 + 0xf8;
  t253 = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t253;
  t254 = (*(uint64_t*)((uint64_t*)((t249 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t249)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t254;
  t255 = (*(uint64_t*)((uint64_t*)((t249 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t249 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t255;
  t256 = (*(uint64_t*)((uint64_t*)((t249 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t249 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t256;
  t257 = (*(uint64_t*)((uint64_t*)((t249 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t249 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t257;
  t258 = (*(uint64_t*)((uint64_t*)((t249 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t249 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t258;
  t259 = (*(uint64_t*)((uint64_t*)((t249 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((t249 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t259;
  t260 = (*(uint64_t*)((uint64_t*)((t249 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((t249 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t260;
  t261 = (*(uint64_t*)((uint64_t*)((t249 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t249 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = t261;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t249;
  t262 = sub_16e25c(__entry_x27, t28, 0x0, t29, t30, t31, t247, t32);
  _cse109 = t253 + 0x10;
  t263 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse109)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse109;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2057 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2055)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000dc0:
    // b221 @0x10000dc0
    t299 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    t300 = (*(uint8_t*)((uint8_t*)((t299 + t281))));
    // b222 @0x10000dd0
    if ((uint32_t)(t300) <= 0x3d) {
      // b223 @0x10000de0
      // b225 @0x10000e00
      // b227 @0x10000e20
      // b229 @0x10000e40
      // b232 @0x10000e70
      // b235 @0x10000ea0
      // b238 @0x10000ed0
      if (((0x1 << ((uint64_t)(t300) & 0x3f)) & 0x100002600) == 0x0) {
        // b242 @0x10000f10
        // b246 @0x10000f50
        if (((uint64_t)(t300) & 0xffffffff) != 0x3d) {
          // b250 @0x10000f90
          // b255 @0x10000fe0
          t37 = 0xe;
          goto L_0x10000e10;
        } else {
          // b251 @0x10000fa0
          // b256 @0x10000ff0
          _cse110 = (__entry_x25 + 0x10);
          (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)(_cse110))) + 0x1;
          goto L_0x10000f60;
        }
      }
      // b243 @0x10000f20
L_0x10000f60:
      // b247 @0x10000f60
      _cse111 = (__entry_x25 + 0xe0);
      (*(uint64_t*)((uint64_t*)(_cse111))) = (*(uint64_t*)((uint64_t*)(_cse111))) - 0x1;
      // b252 @0x10000fb0
      _cse112 = __entry_x25 + 0xc8;
      t306 = (*(uint64_t*)((uint64_t*)(_cse112)));
      (*(uint64_t*)((uint64_t*)(_cse112))) = t306 - 0x1;
      // b257 @0x10001000
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t299 - 0x1;
      // b261 @0x10001040
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t281;
      // b265 @0x10001080
      if ((uint32_t)((t306 - 0x1)) != 0x0) {
        // b269 @0x100010c0
        // b274 @0x10001110
        t37 = 0x221;
        continue;
      } else {
        // b270 @0x100010d0
        t35 = 0x0;
        t37 = 0x221;
L_0x10000e90:
        // b234 @0x10000e90
        t301 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t281 | t301;
        goto L_0x10000ec0;
      }
    } else {
      // b224 @0x10000df0
L_0x10000e10:
      // b226 @0x10000e10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t281;
      // b228 @0x10000e30
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
        // b230 @0x10000e50
        // b233 @0x10000e80
        // b236 @0x10000eb0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
        // b239 @0x10000ee0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x3e;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t281;
        // b244 @0x10000f30
        goto L_0x10000f70;
      } else {
        // b231 @0x10000e60
        t35 = 0x0;
        goto L_0x10000e90;
      }
    }
  }
  while (true) {
L_0x10000f70:
    // b248 @0x10000f70
    t303 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t304 = (*(uint8_t*)((uint8_t*)((t298 + t303))));
    // b253 @0x10000fc0
    if ((uint32_t)(t304) <= 0x20) {
      // b258 @0x10001010
      // b262 @0x10001050
      // b266 @0x10001090
      // b271 @0x100010e0
      // b275 @0x10001120
      // b280 @0x10001170
      // b284 @0x100011b0
      if (((0x1 << ((uint64_t)(t304) & 0x3f)) & 0x100002600) == 0x0) {
        // b288 @0x100011f0
        goto L_0x10001060;
      } else {
        // b289 @0x10001200
        goto L_0x10001240;
      }
    } else {
      // b259 @0x10001020
L_0x10001060:
      // b263 @0x10001060
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (uint64_t)(t304) - 0x41;
      // b267 @0x100010a0
      // b272 @0x100010f0
      if (0x1a <= (uint32_t)((((uint64_t)(t304) - 0x41) & 0xff))) {
        // b276 @0x10001130
        // b281 @0x10001180
        // b285 @0x100011c0
        // b290 @0x10001210
        if ((uint32_t)((((uint64_t)(t304) - 0x61) & 0xff)) > 0x19) {
          // b295 @0x10001260
          // b300 @0x100012b0
          // b305 @0x10001300
          // b307 @0x10001320
          if ((uint32_t)((((uint64_t)(t304) - 0x30) & 0xff)) <= 0x9) {
            // b309 @0x10001340
            // b312 @0x10001370
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (uint64_t)(t304) + 0x4;
            // b315 @0x100013a0
            goto L_0x10001190;
          } else {
            // b310 @0x10001350
            // b313 @0x10001380
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t281 | 0x3e;
            // b316 @0x100013b0
            if (t304 != 0x2b) {
              // b319 @0x100013e0
              // b323 @0x10001420
              if (t304 == 0x2f) {
                // b325 @0x10001440
                // b328 @0x10001470
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t281 | 0x3f;
                goto L_0x10001190;
              } else {
                // b326 @0x10001450
                // b329 @0x10001480
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffffffffff;
                // b331 @0x100014a0
                t33 = 0x2f;
                t34 = t304;
                t35 = 0x12;
                t36 = 0x2b;
                t37 = 0x16fdf4;
                goto L_0x10000d10;
              }
            }
            // b320 @0x100013f0
            goto L_0x10001190;
          }
        }
        // b294 @0x10001250
        // b299 @0x100012a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (uint64_t)(t304) - 0x47;
        // b304 @0x100012f0
        goto L_0x10001190;
      } else {
        // b277 @0x10001140
L_0x10001190:
        // b282 @0x10001190
        t308 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
        // b286 @0x100011d0
        t309 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        // b291 @0x10001220
        t310 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        // b296 @0x10001270
        // b301 @0x100012c0
        // b306 @0x10001310
        // b308 @0x10001330
        // b311 @0x10001360
      }
    }
    // b314 @0x10001390
    if ((uint32_t)((t310 - ((t310 + ((uint64_t)((((int32_t)((uint32_t)(t310)) >> 0x1f) >> 0x1e)) & 0xffffffff)) & 0xfffffffc))) == 0x3) {
      // b317 @0x100013c0
      // b321 @0x10001400
      // b324 @0x10001430
      t311 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      t312 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      // b327 @0x10001460
      (*(uint8_t*)((uint8_t*)((t312 + (int64_t)((int32_t)((uint32_t)(t311))))))) = (uint8_t)(((uint64_t)(((uint32_t)(t308) >> 0xa)) & 0xffffffff));
      // b330 @0x10001490
      // b332 @0x100014b0
      (*(uint8_t*)((uint8_t*)(((t312 + (int64_t)((int32_t)((uint32_t)(t311)))) + 0x1)))) = (uint8_t)(((uint64_t)(((uint32_t)(t308) >> 0x2)) & 0xffffffff));
      // b333 @0x100014c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t311 + 0x3;
      // b334 @0x100014d0
      (*(uint8_t*)((uint8_t*)(((t312 + (int64_t)((int32_t)((uint32_t)(t311)))) + 0x2)))) = (uint8_t)((((uint64_t)(((uint32_t)(t308) << 0x6)) & 0xffffffff) | (t309 & 0xff)));
    } else {
      // b318 @0x100013d0
    }
    // b322 @0x10001410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t310 + 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t281 | (((uint64_t)(((uint32_t)(t308) << 0x6)) & 0xffffffff) | (t309 & 0xff));
L_0x10001240:
    // b293 @0x10001240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t303 + 0x1;
    // b298 @0x10001290
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) == (t303 + 0x1)) {
      // b302 @0x100012d0
      t35 = 0x1;
      t37 = 0x2a1;
      goto L_0x10000e90;
    } else {
      // b303 @0x100012e0
      continue;
    }
  }
L_0x10000ec0:
  // b237 @0x10000ec0
  t302 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  if (0x1 <= (int32_t)((uint32_t)(t302))) {
    // b240 @0x10000ef0
    // b245 @0x10000f40
    // b249 @0x10000f80
    t305 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    // b254 @0x10000fd0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)(t305) << ((uint32_t)((t302 * 0x6)) & 0x1f))) & 0xffffffff)) >> 0x10)) & 0xffffffff;
    // b260 @0x10001030
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t301 + 0x1;
    // b264 @0x10001070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)((uint32_t)(t301)));
    // b268 @0x100010b0
    t307 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint8_t*)((uint8_t*)((t307 + (int64_t)((int32_t)((uint32_t)(t301))))))) = (uint8_t)(((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)(t305) << ((uint32_t)((t302 * 0x6)) & 0x1f))) & 0xffffffff)) >> 0x10)) & 0xffffffff));
    // b273 @0x10001100
    if ((uint32_t)(t302) == 0x1) {
      // b278 @0x10001150
      // b283 @0x100011a0
      // b287 @0x100011e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)((t301 + 0x1))));
      // b292 @0x10001230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t301 + 0x2;
      // b297 @0x10001280
      (*(uint8_t*)((uint8_t*)((t307 + (int64_t)((int32_t)((uint32_t)((t301 + 0x1)))))))) = (uint8_t)(((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)(t305) << ((uint32_t)((t302 * 0x6)) & 0x1f))) & 0xffffffff)) >> 0x8)) & 0xffffffff));
      t33 = 0x2;
      t34 = t307;
      t35 = 0x18;
      t36 = 0x18e05c;
      t37 = 0x19;
    } else {
      // b279 @0x10001160
      t33 = 0x1;
      t34 = t302;
      t35 = 0x2;
      t36 = 0x6;
      t37 = 0x1d;
    }
  } else {
    // b241 @0x10000f00
    t33 = t302;
    t34 = 0x2;
    t36 = 0x1;
  }
L_0x10000d10:
  // b210 @0x10000d10
  t282 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060060;
  // b212 @0x10000d30
  _cse113 = __entry_x25 + 0xf0;
  t283 = (*(uint64_t*)((uint64_t*)(_cse113)));
  _cse114 = __entry_x25 + 0xc8;
  t284 = (*(uint64_t*)((uint64_t*)(_cse114)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t281 | t282;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t284;
  _cse115 = __entry_x25 + 0xd8;
  t285 = (*(uint64_t*)((uint64_t*)(_cse115)));
  _cse116 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse116)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t285;
  _cse117 = __entry_x25 + 0xe8;
  t286 = (*(uint64_t*)((uint64_t*)(_cse117)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t282;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t286;
  _cse118 = __entry_x25 + 0xf8;
  t287 = (*(uint64_t*)((uint64_t*)(_cse118)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t287;
  t288 = (*(uint64_t*)((uint64_t*)((t283 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t283)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t288;
  t289 = (*(uint64_t*)((uint64_t*)((t283 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t283 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t289;
  t290 = (*(uint64_t*)((uint64_t*)((t283 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t283 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t290;
  t291 = (*(uint64_t*)((uint64_t*)((t283 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t283 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t291;
  t292 = (*(uint64_t*)((uint64_t*)((t283 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t283 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = t292;
  t293 = (*(uint64_t*)((uint64_t*)((t283 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = (*(uint64_t*)((uint64_t*)((t283 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = t293;
  t294 = (*(uint64_t*)((uint64_t*)((t283 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t283 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = t294;
  t295 = (*(uint64_t*)((uint64_t*)((t283 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = (*(uint64_t*)((uint64_t*)((t283 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = t295;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t283;
  t296 = sub_16e25c(__entry_x27, t33, 0x0, t34, t35, t36, t282, t37);
  _cse119 = t287 + 0x10;
  t297 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse119)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse119;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2348 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2346)), const:i64(0x3)), const:i64(0x63000000))");
}
