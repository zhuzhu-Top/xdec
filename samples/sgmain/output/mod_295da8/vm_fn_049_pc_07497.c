#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t34, t35, t36;
  uint64_t t37, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t74, t75, t76;
  uint64_t t77, t78, t79, t80, t82, t83, t84, t85, t86, t87, t88, t89;
  uint64_t t90, t91, t92, t93, t94, t95, t96, t97, t98, t99, t100, t101;
  uint64_t t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t112, t113;
  uint64_t t114, t115, t116, t117, t118, t119, t120, t121, t122, t124, t125, t127;
  uint64_t t128, t129, t130, t131, t132, t133, t134, t135, t136, t137, t138, t139;
  uint64_t t140, t141, t142, t144, t145, t146, t147, t148, t149, t151, t152, t153;
  uint64_t t154, t155, t156, t157, t158, t159, t160, t161, t162, t163, t164, t165;
  uint64_t t166, t167, t168, t169, t170, t171, t172, t173, t174, t175, t176, t178;
  uint64_t t179, t180, t181, t182, t183, t184, t185, t186, t187, t188, t189, t190;
  uint64_t t191, t192, t193, t194, t195, t196, t197, t198, t199, t200, t201, t202;
  uint64_t t203, t204, t205, t206, t207, t208, t209, t210, t212, t213, t214, t215;
  uint64_t t216, t217, t218, t219, t220, t221, t222, t223, t224, t225, t226, t227;
  uint64_t t228, t229, t230, t231, t232, t233, t234, t235, t236, t238, t239, t240;
  uint64_t t241, t242, t243, t244, t245, t246, t247, t248, t249, t250, t251, t252;
  uint64_t t253, t254, t255, t256, t257, t258, t259, t260, t261, t262, t263, t264;
  uint64_t t266, t268, t270, t271, t272, t273, t274, t275, t276, t277, t278, t279;
  uint64_t t280, t281, t282, t283, t284, t285, t286, t288, t289, t290, t291, t292;
  uint64_t t293, t295, t296, t297, t301, t302, t303, t305, t306, t307, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49;
  uint64_t _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61;
  uint64_t _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse73, _cse72;
  uint64_t _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse83, _cse82, _cse84, _cse85;
  uint64_t _cse86, _cse87, _cse88, _cse89, _cse90, _cse92, _cse91, _cse93, _cse94, _cse95, _cse96, _cse97;
  uint64_t _cse98, _cse99, _cse101, _cse100, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109;
  uint64_t _cse110, _cse112, _cse111, _cse113, _cse114, _cse115, _cse116, _cse117, _cse118, _cse119, _cse120;
  uint8_t t33, t38, t73, t123, t211;
  uint16_t t39, t40, t81, t126, t143, t150, t177, t237, t265, t267, t269, t304;
  uint32_t t287, t294, t298, t299, t300;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t19 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t19 - 0xe0;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x8)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x18)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x28)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x38)))) = t23;
  _cse1 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x48)))) = t24;
  _cse3 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x58)))) = t25;
  _cse5 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x68)))) = t26;
  _cse7 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t30;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t33 = (*(uint8_t*)((uint8_t*)((t32 + 0x1e))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t33;
  // b2 @0x10000010
  // b3 @0x10000020
  if ((uint32_t)(((uint64_t)(t33) & 0x30)) != 0x10) {
    // b4 @0x10000030
    // b6 @0x10000050
    if ((uint32_t)(((uint64_t)(t33) & 0x30)) != 0x30) {
      // b9 @0x10000080
      t0 = 0x17661c;
      goto L_0x100000c0;
    }
    // b8 @0x10000070
    // b12 @0x100000b0
    t35 = (*(uint64_t*)((uint64_t*)((t32 + 0x30))));
    // b16 @0x100000f0
    t39 = (*(uint16_t*)((uint16_t*)((t35 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t39;
    // b20 @0x10000130
    t40 = (*(uint16_t*)((uint16_t*)((t32 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t40;
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
    // b33 @0x10000200
    if ((uint32_t)(t39) != (uint32_t)(t40)) {
      // b38 @0x10000250
      // b44 @0x100002b0
      t1 = 0x1;
      t0 = t40;
      goto L_0x100001e0;
    }
    // b39 @0x10000260
    t0 = t40;
    goto L_0x100000c0;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t34 = (*(uint64_t*)((uint64_t*)((t32 + 0x30))));
  if (t34 != 0x0) {
    // b10 @0x10000090
    // b14 @0x100000d0
    t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t38 = (*(uint8_t*)((uint8_t*)((t34 + t37))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
    // b18 @0x10000110
    if (t38 == 0x0) {
      goto L_0x10000170;
    }
    // b23 @0x10000160
    // b30 @0x100001d0
    t0 = t37;
    goto L_0x100000c0;
  }
  // b11 @0x100000a0
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t33) & 0xc0;
  // b19 @0x10000120
  if ((uint32_t)(((uint64_t)(t33) & 0xc0)) != 0x0) {
    // b26 @0x10000190
    t0 = 0x17661c;
L_0x100000c0:
    // b13 @0x100000c0
    t36 = (*(uint64_t*)((uint64_t*)((t32 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t36;
    // b17 @0x10000100
    if (t36 != 0x0) {
      // b22 @0x10000150
      // b29 @0x100001c0
      // b35 @0x10000220
      if ((uint32_t)(((uint64_t)(t33) & 0xc0)) != 0x40) {
        // b42 @0x10000290
        // b48 @0x100002f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t33) & 0x30;
        // b52 @0x10000330
        if ((uint32_t)(((uint64_t)(t33) & 0x30)) == 0x20) {
          // b56 @0x10000370
          // b62 @0x100003d0
          t77 = (*(uint64_t*)((uint64_t*)((t32 + 0x30))));
          // b69 @0x10000440
          t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t81 = (*(uint16_t*)((uint16_t*)((t77 + t80))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t81;
          // b76 @0x100004b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x1;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t80 | 0x1;
          // b84 @0x10000530
          if (t81 != 0x0) {
            // b91 @0x100005a0
            // b103 @0x10000660
            // b109 @0x100006c0
            if ((uint32_t)(((uint64_t)(t33) & 0xc0)) == 0x80) {
              // b117 @0x10000740
L_0x100007a0:
              // b123 @0x100007a0
              // b130 @0x10000810
              if (0x6 > (uint32_t)(((uint64_t)(t33) & 0xe))) {
                // b139 @0x100008a0
                // b149 @0x10000940
                t143 = (*(uint16_t*)((uint16_t*)((t32 + 0x18))));
                // b158 @0x100009d0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t143) << 0x3;
                // b166 @0x10000a50
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = ((uint64_t)(t143) << 0x3) | 0x2;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e120;
                // b176 @0x10000af0
                t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                _cse9 = t80 | t148;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
                t149 = sub_16e220(__entry_x27, 0x0, _cse9, t80, _cse9, 0x17ca50, 0x189d58, 0x18);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e120;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f650;
L_0x10000b80:
                // b185 @0x10000b80
                _cse10 = __entry_x25 + 0x70;
                t153 = (*(uint64_t*)((uint64_t*)(_cse10)));
                (*(uint64_t*)((uint64_t*)(_cse10))) = t153 - 0xc0;
                t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                (*(uint64_t*)((uint64_t*)(t153))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                (*(uint64_t*)((uint64_t*)((t153 + 0x8)))) = t154;
                t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                (*(uint64_t*)((uint64_t*)((t153 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                (*(uint64_t*)((uint64_t*)((t153 + 0x18)))) = t155;
                t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                (*(uint64_t*)((uint64_t*)((t153 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                (*(uint64_t*)((uint64_t*)((t153 + 0x28)))) = t156;
                t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                (*(uint64_t*)((uint64_t*)((t153 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                (*(uint64_t*)((uint64_t*)((t153 + 0x38)))) = t157;
                _cse11 = __entry_x25 + 0xc8;
                t158 = (*(uint64_t*)((uint64_t*)(_cse11)));
                _cse12 = __entry_x25 + 0xc0;
                (*(uint64_t*)((uint64_t*)((t153 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
                (*(uint64_t*)((uint64_t*)((t153 + 0x48)))) = t158;
                _cse13 = __entry_x25 + 0xd8;
                t159 = (*(uint64_t*)((uint64_t*)(_cse13)));
                _cse14 = __entry_x25 + 0xd0;
                (*(uint64_t*)((uint64_t*)((t153 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
                (*(uint64_t*)((uint64_t*)((t153 + 0x58)))) = t159;
                _cse15 = __entry_x25 + 0xe8;
                t160 = (*(uint64_t*)((uint64_t*)(_cse15)));
                _cse16 = __entry_x25 + 0xe0;
                (*(uint64_t*)((uint64_t*)((t153 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
                (*(uint64_t*)((uint64_t*)((t153 + 0x68)))) = t160;
                _cse17 = __entry_x25 + 0xf8;
                t161 = (*(uint64_t*)((uint64_t*)(_cse17)));
                _cse18 = __entry_x25 + 0xf0;
                (*(uint64_t*)((uint64_t*)((t153 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
                (*(uint64_t*)((uint64_t*)((t153 + 0x78)))) = t161;
                t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                (*(uint64_t*)((uint64_t*)(_cse11))) = t162;
                t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                (*(uint64_t*)((uint64_t*)(_cse13))) = t163;
                t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                (*(uint64_t*)((uint64_t*)(_cse15))) = t164;
                (*(uint64_t*)((uint64_t*)(_cse18))) = t153;
                (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t165 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
                // b196 @0x10000c30
                t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                if (t168 > 0x7f) {
                  // b206 @0x10000cd0
                  // b214 @0x10000d50
                  // b220 @0x10000db0
                  t176 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t176 | t168;
                  // b225 @0x10000e00
                  _cse19 = (uint64_t)(((uint32_t)(t168) >> 0x7)) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse19;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse19 | (t168 >> 0x20);
                  // b233 @0x10000e80
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                  // b242 @0x10000f10
                  t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                  // b252 @0x10000fb0
                  if ((uint32_t)((((uint64_t)(((uint32_t)(t168) >> 0x7)) & 0xffffffff) | (t168 >> 0x20))) == 0x0) {
                    // b262 @0x10001050
L_0x10001120:
                    // b275 @0x10001120
                    _cse20 = __entry_x25 + 0xe8;
                    t188 = (*(uint64_t*)((uint64_t*)(_cse20)));
                    (*(uint64_t*)((uint64_t*)(_cse20))) = t188 & 0x7f;
                    // b287 @0x100011e0
                    if ((uint32_t)((t168 >> 0x20)) == 0x0) {
                      // b300 @0x100012b0
L_0x10001380:
                      // b313 @0x10001380
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t176;
                      // b326 @0x10001450
                      t218 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t218 + 0x1;
                      // b339 @0x10001520
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t176;
                      // b351 @0x100015e0
                      if (t218 > (t218 + 0x1)) {
                        // b363 @0x100016a0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
                      }
                      // b362 @0x10001690
                      // b374 @0x10001750
                      (*(uint8_t*)((uint8_t*)(((t182 - 0xa) + t218)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))));
                      // b384 @0x100017f0
                      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) == 0x0) {
                        // b396 @0x100018b0
                        // b402 @0x10001910
                        t258 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                        t259 = (*(uint64_t*)((uint64_t*)((t258 + t176))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t259;
                        // b407 @0x10001960
                        if (t259 != 0x0) {
                          // b412 @0x100019b0
                          // b418 @0x10001a10
                          t268 = (*(uint64_t*)((uint64_t*)((t258 + 0x18))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t268;
                          // b423 @0x10001a60
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t268 + (t218 + 0x1);
                          // b426 @0x10001a90
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t176;
                          // b430 @0x10001ad0
                          if (t268 > (t268 + (t218 + 0x1))) {
                            // b435 @0x10001b20
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
                          }
                          // b434 @0x10001b10
                          // b438 @0x10001b50
                          if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) == 0x0) {
                            // b440 @0x10001b70
                            // b443 @0x10001ba0
                            t288 = (*(uint64_t*)((uint64_t*)((t258 + 0x10))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t288;
                            if (t288 >= (t268 + (t218 + 0x1))) {
                              // b447 @0x10001be0
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fd20;
                              // b450 @0x10001c10
                              t290 = sub_16e2dc(__entry_x26, __entry_x27, 0x4450d, 0x1c, 0x1d, 0x17a1f4, t288, t258);
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t290;
                              // b453 @0x10001c40
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xa;
                              // b457 @0x10001c80
                              t292 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t292 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                              // b462 @0x10001cd0
                              t293 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t292 | t293;
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fd70;
                              // b467 @0x10001d20
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fd70;
                              _cse21 = __entry_x25 + 0xd0;
                              t295 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse21))) + t292, (*(uint64_t*)((uint64_t*)(_cse21))), 0x0, t292, t293);
                              if (t295 != 0x0) {
                                goto L_0x10001d80;
                              }
                              goto L_0x10001d70;
                            }
                            // b446 @0x10001bd0
                            t16 = 0x1d;
                            t17 = t288;
                            t18 = t258;
                            goto L_0x10001bb0;
                          }
                          // b441 @0x10001b80
                          t16 = 0x2;
                          t17 = t176;
                          t18 = 0x187;
L_0x10001bb0:
                          // b444 @0x10001bb0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t258 + 0x20))));
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fb70;
                          // b448 @0x10001bf0
                          t289 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3b3, 0x18, t16, 0x20, t17, t18);
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t289;
                          // b451 @0x10001c20
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
                          // b454 @0x10001c50
                          t291 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                          if (t291 == 0x0) {
                            // b459 @0x10001ca0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t289;
                          }
                          // b458 @0x10001c90
                          // b463 @0x10001ce0
                          (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                          // b468 @0x10001d30
                          t10 = t291;
                          t11 = 0x18;
                          goto L_0x100011c0;
                        }
                        // b413 @0x100019c0
                        goto L_0x10001920;
                      }
                      goto L_0x100018c0;
                    }
                    // b299 @0x100012a0
                    // b312 @0x10001370
                    // b325 @0x10001440
                    // b338 @0x10001510
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t168 >> 0x23;
                    // b350 @0x100015d0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t188 & 0x7f) | ((uint64_t)(((uint32_t)((t168 >> 0x20)) << 0x4)) & 0x70);
                    // b361 @0x10001680
                    if ((uint32_t)((t168 >> 0x23)) != 0x0) {
                      // b372 @0x10001730
                      // b383 @0x100017e0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t176 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
                      goto L_0x100018a0;
                    }
                    // b373 @0x10001740
                    goto L_0x10001380;
                  }
                  // b261 @0x10001040
                  // b274 @0x10001110
                  goto L_0x100011d0;
                }
                // b205 @0x10000cc0
                // b213 @0x10000d40
                (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xb)))) = (uint8_t)(t168);
                // b219 @0x10000da0
                t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                t175 = (*(uint64_t*)((uint64_t*)((t174 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t175;
                // b224 @0x10000df0
                if (t175 != 0x0) {
                  // b231 @0x10000e60
                  // b240 @0x10000ef0
                  t180 = (*(uint64_t*)((uint64_t*)((t174 + 0x18))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t180;
                  if (t180 != 0xffffffffffffffff) {
                    // b249 @0x10000f80
                    // b258 @0x10001010
                    t186 = (*(uint64_t*)((uint64_t*)((t174 + 0x10))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t186;
                    if (t186 > t180) {
                      // b271 @0x100010e0
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fbe0;
                      // b283 @0x100011a0
                      t191 = sub_16e2dc(__entry_x26, __entry_x27, 0x4450d, t174 | 0x10, 0x18, 0x19, 0x18, 0x1f1);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t191;
                      // b295 @0x10001260
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xb;
                      // b308 @0x10001330
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
                      t213 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                      t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t213 | t214;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t213 | 0x1;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fc40;
                      // b322 @0x10001410
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fc40;
                      _cse22 = __entry_x25 + 0xd0;
                      t217 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse22))) + t213, (*(uint64_t*)((uint64_t*)(_cse22))), 0x0, t213, t213, t214);
                      if (t217 != 0x0) {
                        goto L_0x100014e0;
                      }
                      goto L_0x100014d0;
                    }
                    // b270 @0x100010d0
                    t8 = 0x18;
                    t9 = 0x1ea;
                    goto L_0x10001020;
                  }
                  // b250 @0x10000f90
                  t8 = t174;
                  t9 = 0x1f1;
L_0x10001020:
                  // b259 @0x10001020
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t174 + 0x20))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f730;
                  // b272 @0x100010f0
                  t187 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3b3, 0x18, t8, 0x20, 0x18, t9);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t187;
                  // b284 @0x100011b0
                  // b296 @0x10001270
                  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
                    // b310 @0x10001350
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t187;
                  }
                  // b309 @0x10001340
                  // b323 @0x10001420
                  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                  // b336 @0x100014f0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  t10 = 0x264;
                  t11 = 0x69;
                  goto L_0x100011c0;
                }
                // b232 @0x10000e70
                // b241 @0x10000f00
                t181 = (*(uint64_t*)((uint64_t*)((t174 + 0x18))));
                // b251 @0x10000fa0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t181 + 0x1;
                // b260 @0x10001030
                goto L_0x10001100;
              }
              // b138 @0x10000890
              // b148 @0x10000930
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t80;
              // b157 @0x100009c0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x0;
              // b165 @0x10000a40
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x5;
              t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
              (*(uint64_t*)((uint64_t*)((t146 - 0x30)))) = 0x5;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dac0;
              // b175 @0x10000ae0
              t147 = sub_16e2dc(__entry_x26, __entry_x27, 0x4450d, 0xffffffffffffffd0, t146, 0x0, 0x1a, 0x1a);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t147;
              // b184 @0x10000b70
              t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t152 - 0x28;
              // b195 @0x10000c20
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
              // b204 @0x10000cb0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = 0x2;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = 0xffff;
              t171 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t171 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
              // b212 @0x10000d30
              // b218 @0x10000d90
              t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t173 & 0xce;
              // b223 @0x10000de0
              if ((uint32_t)((t173 & 0xce)) == 0x86) {
                // b229 @0x10000e40
                // b238 @0x10000ed0
                t178 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t171))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t178;
                // b247 @0x10000f60
                t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                (*(uint64_t*)((uint64_t*)((t183 + 0x28)))) = t178;
                // b257 @0x10001000
                if (t178 == 0x0) {
                  // b268 @0x100010b0
                  // b281 @0x10001180
                  // b293 @0x10001240
                  if ((int32_t)((uint32_t)((t173 & 0xf))) > 0x4) {
                    // b307 @0x10001320
                    // b321 @0x10001400
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (t173 & 0xf) - 0x6;
                    // b333 @0x100014c0
                    if (0x4 <= (uint32_t)(((t173 & 0xf) - 0x6))) {
                      // b347 @0x100015a0
                      // b357 @0x10001640
                      if ((uint32_t)((t173 & 0xf)) != 0x5) {
                        // b369 @0x10001700
                        // b380 @0x100017b0
                        if ((uint32_t)((t173 & 0xf)) != 0xb) {
                          // b390 @0x10001850
                          // b400 @0x100018f0
                          t12 = 0xb;
                          t13 = 0xc4;
L_0x10001830:
                          // b388 @0x10001830
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20))));
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201eaa0;
                          // b399 @0x100018e0
                          t256 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3a0, 0x18, t12, 0x20, t13, 0x17e224);
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t256;
                          // b405 @0x10001940
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
                          // b410 @0x10001990
                          t266 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                          if (t266 == 0x0) {
                            // b416 @0x100019f0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t256;
                          }
                          // b415 @0x100019e0
                          // b420 @0x10001a30
                          (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                          // b425 @0x10001a80
                          (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x28)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                          // b429 @0x10001ac0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                          // b433 @0x10001b00
                          t1 = t266;
                          t0 = 0x19;
                          goto L_0x100001e0;
                        }
                        // b391 @0x10001860
                        goto L_0x10001650;
                      }
                      // b370 @0x10001710
                      // b381 @0x100017c0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t171 | 0x1;
                      // b392 @0x10001870
                      goto L_0x10001630;
                    }
                    // b348 @0x100015b0
L_0x10001650:
                    // b358 @0x10001650
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t171 | 0x2;
L_0x10001630:
                    // b356 @0x10001630
                    t237 = (*(uint16_t*)((uint16_t*)((t183 + 0x18))));
                    // b368 @0x100016f0
                    _cse23 = (uint64_t)(t237) << 0x3;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = _cse23;
                    t238 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse23 | t238;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dea0;
                    // b379 @0x100017a0
                    t239 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                    _cse24 = t171 | t239;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse24;
                    t240 = sub_16e220(__entry_x27, 0x0, _cse24, t171, _cse24, t238, 0x1a, 0x18);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201dea0;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f650;
                    goto L_0x10000b80;
                  }
                  // b306 @0x10001310
                  // b320 @0x100013f0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t171 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                  // b332 @0x100014b0
                  if (0x4 <= (uint32_t)((t173 & 0xf))) {
                    // b345 @0x10001580
                    // b355 @0x10001620
                    if ((uint32_t)((t173 & 0xf)) == 0x4) {
                      // b367 @0x100016e0
                      // b378 @0x10001790
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t152 - 0x30))));
                      // b389 @0x10001840
                      goto L_0x10001630;
                    }
                    // b366 @0x100016d0
                    // b377 @0x10001780
                    t12 = 0x4;
                    t13 = 0xd6;
                    goto L_0x10001830;
                  }
                  // b346 @0x10001590
                  goto L_0x10001630;
                }
                // b269 @0x100010c0
                // b282 @0x10001190
                t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t171 | t190;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd70;
                // b294 @0x10001250
                _cse25 = t171 | t183;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse25;
                t194 = sub_16e220(__entry_x27, 0x0, _cse25, t171, _cse25, t178, t190, 0x19);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201dd70;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020b70;
                goto L_0x100004c0;
              }
              // b230 @0x10000e50
              // b239 @0x10000ee0
              t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t171 | t179;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201db50;
              // b248 @0x10000f70
              t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              _cse26 = t171 | t184;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse26;
              t185 = sub_16e220(__entry_x27, 0x0, _cse26, t171, _cse26, 0xffffffffffffffef, t179, 0x19);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201db50;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020b70;
              goto L_0x100004c0;
            }
            // b116 @0x10000730
            // b122 @0x10000790
            t126 = (*(uint16_t*)((uint16_t*)((t32 + 0x1c))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t126;
            // b129 @0x10000800
            if ((uint32_t)(t126) < (uint32_t)(t81)) {
              // b136 @0x10000870
              // b147 @0x10000920
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201d970;
              // b156 @0x100009b0
              t144 = sub_16e2dc(__entry_x26, __entry_x27, 0x43e80, 0x18, 0x1a, 0x20, 0x1ea, 0x1);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t144;
L_0x10000410:
              // b66 @0x10000410
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
              // b74 @0x10000490
              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
                // b82 @0x10000510
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              }
              // b81 @0x10000500
              // b89 @0x10000580
              (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              // b100 @0x10000630
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t1 = 0x264;
              t0 = 0x6;
              goto L_0x100001e0;
            }
            // b137 @0x10000880
            goto L_0x100007a0;
          }
          // b92 @0x100005b0
          t1 = 0x18eaa8;
          t0 = 0x1;
          goto L_0x100001e0;
        }
        // b57 @0x10000380
        // b63 @0x100003e0
        t78 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t78 | t79;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201da00;
        // b70 @0x10000450
        _cse27 = t78 | t32;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse27;
        t82 = sub_16e220(__entry_x27, 0x0, _cse27, t78, _cse27, 0x17, t79, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201da00;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020b70;
L_0x100004c0:
        // b77 @0x100004c0
        _cse28 = __entry_x25 + 0x70;
        t84 = (*(uint64_t*)((uint64_t*)(_cse28)));
        (*(uint64_t*)((uint64_t*)(_cse28))) = t84 - 0xc0;
        t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t84))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t84 + 0x8)))) = t85;
        t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t84 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t84 + 0x18)))) = t86;
        t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t84 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t84 + 0x28)))) = t87;
        t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t84 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t84 + 0x38)))) = t88;
        _cse29 = __entry_x25 + 0xc8;
        t89 = (*(uint64_t*)((uint64_t*)(_cse29)));
        _cse30 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t84 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
        (*(uint64_t*)((uint64_t*)((t84 + 0x48)))) = t89;
        _cse31 = __entry_x25 + 0xd8;
        t90 = (*(uint64_t*)((uint64_t*)(_cse31)));
        _cse32 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t84 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
        (*(uint64_t*)((uint64_t*)((t84 + 0x58)))) = t90;
        _cse33 = __entry_x25 + 0xe8;
        t91 = (*(uint64_t*)((uint64_t*)(_cse33)));
        _cse34 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t84 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
        (*(uint64_t*)((uint64_t*)((t84 + 0x68)))) = t91;
        _cse35 = __entry_x25 + 0xf8;
        t92 = (*(uint64_t*)((uint64_t*)(_cse35)));
        _cse36 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t84 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
        (*(uint64_t*)((uint64_t*)((t84 + 0x78)))) = t92;
        t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse29))) = t93;
        t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = t94;
        t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = t95;
        (*(uint64_t*)((uint64_t*)(_cse36))) = t84;
        (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t96 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b85 @0x10000540
        t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t101 = (*(uint64_t*)((uint64_t*)((t100 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101;
        // b93 @0x100005c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
        t103 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t103 | 0x1;
        // b104 @0x10000670
        if (t101 != 0x0) {
          // b110 @0x100006d0
          // b118 @0x10000750
          t123 = (*(uint8_t*)((uint8_t*)((t100 + 0x1e))));
          // b124 @0x100007b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t123) & 0xf;
          // b131 @0x10000820
          if ((int32_t)((uint32_t)(((uint64_t)(t123) & 0xf))) > 0x4) {
            // b141 @0x100008c0
            // b151 @0x10000960
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(t123) & 0xf) - 0x6;
            // b160 @0x100009f0
            if (0x4 <= (uint32_t)((((uint64_t)(t123) & 0xf) - 0x6))) {
              // b169 @0x10000a80
              // b179 @0x10000b20
              if ((uint32_t)(((uint64_t)(t123) & 0xf)) != 0x5) {
                // b189 @0x10000bc0
                // b200 @0x10000c70
                if ((uint32_t)(((uint64_t)(t123) & 0xf)) != 0xb) {
                  // b208 @0x10000cf0
                  // b216 @0x10000d70
                  t6 = 0xb;
                  t7 = 0x5e;
L_0x10000ce0:
                  // b207 @0x10000ce0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620212f0;
                  // b215 @0x10000d60
                  t172 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3a0, 0x18, t6, 0x20, t7, 0x17e224);
                  // b221 @0x10000dc0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
                  // b226 @0x10000e10
                  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
                    // b235 @0x10000ea0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t172;
                  }
                  // b234 @0x10000e90
                  // b243 @0x10000f20
                  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                  // b253 @0x10000fc0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  t4 = 0x264;
                  t5 = 0x10e;
                  goto L_0x10000760;
                }
                // b209 @0x10000d00
                goto L_0x10000b30;
              }
              // b190 @0x10000bd0
              // b201 @0x10000c80
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
              goto L_0x10000b10;
            }
            // b170 @0x10000a90
L_0x10000b30:
            // b180 @0x10000b30
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x2;
L_0x10000b10:
            // b178 @0x10000b10
            t150 = (*(uint16_t*)((uint16_t*)((t100 + 0x18))));
            // b188 @0x10000bb0
            _cse37 = (uint64_t)(t150) << 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = _cse37;
            t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse37 | t166;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020d50;
            // b199 @0x10000c60
            t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            _cse38 = t103 | t169;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse38;
            t170 = sub_16e220(__entry_x27, 0x0, _cse38, t103, _cse38, t166, 0x1a, 0x18);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62020d50;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f650;
            goto L_0x10000b80;
          }
          // b140 @0x100008b0
          // b150 @0x10000950
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
          // b159 @0x100009e0
          if (0x4 <= (uint32_t)(((uint64_t)(t123) & 0xf))) {
            // b167 @0x10000a60
            // b177 @0x10000b00
            if ((uint32_t)(((uint64_t)(t123) & 0xf)) == 0x4) {
              // b187 @0x10000ba0
              // b198 @0x10000c50
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x5;
              goto L_0x10000b10;
            }
            // b186 @0x10000b90
            // b197 @0x10000c40
            t6 = 0x4;
            t7 = 0x68;
            goto L_0x10000ce0;
          }
          // b168 @0x10000a70
          goto L_0x10000b10;
        }
        goto L_0x100006e0;
      }
      // b41 @0x10000280
      // b47 @0x100002e0
      t74 = (*(uint64_t*)((uint64_t*)((t32 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b51 @0x10000320
      t75 = (*(uint64_t*)((uint64_t*)((t74 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t75;
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
      // b61 @0x100003c0
      if (t75 != 0x0) {
        // b67 @0x10000420
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201d7b0;
        // b75 @0x100004a0
        t83 = sub_16e2dc(__entry_x26, __entry_x27, 0x44520, 0x1a, 0x1a, 0x1b, 0x17b6c0, 0x21b);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t83;
        // b83 @0x10000520
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
        t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t98 | t99;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t98 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201d800;
        // b90 @0x10000590
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201d800;
        _cse39 = __entry_x25 + 0xd8;
        t102 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse39))) + t98, (*(uint64_t*)((uint64_t*)(_cse39))), 0x0, t98, t98, t99);
        if (t102 != 0x0) {
          goto L_0x10000650;
        }
        goto L_0x10000640;
      }
      // b68 @0x10000430
      t1 = 0x1b;
      goto L_0x100001e0;
    }
    // b21 @0x10000140
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t33) & 0x30;
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
    // b40 @0x10000270
    if ((uint32_t)(((uint64_t)(t33) & 0x30)) == 0x0) {
      // b45 @0x100002c0
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201d700;
      // b54 @0x10000350
      t76 = sub_16e2dc(__entry_x26, __entry_x27, 0x43b67, 0x18, 0x19, 0x20, 0x17f670, t0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t76;
      // b60 @0x100003b0
      goto L_0x10000410;
    }
    // b46 @0x100002d0
    t1 = 0x36;
    goto L_0x100001e0;
  }
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201d620;
  // b32 @0x100001f0
  t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse40 = t42 | t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse40;
  t43 = sub_16e220(__entry_x27, 0x0, _cse40, t42, _cse40, (uint64_t)(t33) & 0xc0, 0x17ca50, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201d620;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620203c0;
  // b37 @0x10000240
  _cse41 = __entry_x25 + 0x70;
  t59 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t59 - 0xf0;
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
  _cse42 = __entry_x25 + 0xc8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x48)))) = t64;
  _cse44 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x58)))) = t65;
  _cse46 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x68)))) = t66;
  _cse48 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t70;
  (*(uint64_t*)((uint64_t*)(_cse49))) = t59;
  (*(uint64_t*)((uint64_t*)(_cse48))) = 0x6201d620;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t71 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff10, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b43 @0x100002a0
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t73 = (*(uint8_t*)((uint8_t*)((t72 + 0x1e))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t73;
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t73) & 0xc0;
  // b53 @0x10000340
  if ((uint32_t)(((uint64_t)(t73) & 0xc0)) != 0x80) {
    // b58 @0x10000390
    // b64 @0x100003f0
    if ((uint32_t)(((uint64_t)(t73) & 0xc0)) != 0x40) {
      // b71 @0x10000460
      // b78 @0x100004d0
      t97 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t97;
      // b86 @0x10000550
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97;
      if ((uint32_t)(((uint64_t)(t73) & 0xc0)) == 0x0) {
        // b94 @0x100005d0
        // b105 @0x10000680
        // b112 @0x100006f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)(t73) >> 0x4)) & 0x3;
        // b120 @0x10000770
        if ((int32_t)((uint32_t)(((uint64_t)(((uint32_t)(t73) >> 0x4)) & 0x3))) <= 0x1) {
          // b126 @0x100007d0
          // b132 @0x10000830
          // b142 @0x100008d0
          if ((uint32_t)(((uint64_t)(((uint32_t)(t73) >> 0x4)) & 0x3)) != 0x0) {
            // b152 @0x10000970
            // b161 @0x10000a00
            t145 = (*(uint64_t*)((uint64_t*)((t72 + 0x30))));
            if (t145 == 0x0) {
              // b172 @0x10000ab0
              // b182 @0x10000b50
              t151 = (*(uint64_t*)((uint64_t*)((t72 + t97))));
              // b192 @0x10000bf0
              t167 = (*(uint64_t*)((uint64_t*)((t151 + 0x10))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t167;
              // b202 @0x10000c90
              if (t167 == 0x0) {
                // b210 @0x10000d10
                // b217 @0x10000d80
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t73) & 0xf;
                // b222 @0x10000dd0
                if ((uint32_t)(((uint64_t)(t73) & 0xf)) > 0x5) {
                  // b228 @0x10000e30
                  // b237 @0x10000ec0
                  if ((int32_t)((uint32_t)(((uint64_t)(t73) & 0xf))) > 0x7) {
                    // b246 @0x10000f50
                    // b256 @0x10000ff0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t73) & 0xf) - 0x8;
                    // b267 @0x100010a0
                    if (0x2 > (uint32_t)((((uint64_t)(t73) & 0xf) - 0x8))) {
                      // b280 @0x10001170
                      // b292 @0x10001230
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x38))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x28))));
                      // b305 @0x10001300
                      t212 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t212 - 0x40;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620208d0;
                      // b319 @0x100013e0
                      t216 = sub_16e220(__entry_x27, 0xffffffffffffffc0, t212 - 0x40, 0x8, 0x12, 0x170cd4, t72, 0x38);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620208d0;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013430;
                      // b331 @0x100014a0
                      _cse50 = __entry_x25 + 0x70;
                      t219 = (*(uint64_t*)((uint64_t*)(_cse50)));
                      (*(uint64_t*)((uint64_t*)(_cse50))) = t219 - 0xb0;
                      t220 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                      (*(uint64_t*)((uint64_t*)(t219))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                      (*(uint64_t*)((uint64_t*)((t219 + 0x8)))) = t220;
                      t221 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                      (*(uint64_t*)((uint64_t*)((t219 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                      (*(uint64_t*)((uint64_t*)((t219 + 0x18)))) = t221;
                      t222 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                      (*(uint64_t*)((uint64_t*)((t219 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                      (*(uint64_t*)((uint64_t*)((t219 + 0x28)))) = t222;
                      t223 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                      (*(uint64_t*)((uint64_t*)((t219 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                      (*(uint64_t*)((uint64_t*)((t219 + 0x38)))) = t223;
                      _cse51 = __entry_x25 + 0xc8;
                      t224 = (*(uint64_t*)((uint64_t*)(_cse51)));
                      _cse52 = __entry_x25 + 0xc0;
                      (*(uint64_t*)((uint64_t*)((t219 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
                      (*(uint64_t*)((uint64_t*)((t219 + 0x48)))) = t224;
                      _cse53 = __entry_x25 + 0xd8;
                      t225 = (*(uint64_t*)((uint64_t*)(_cse53)));
                      _cse54 = __entry_x25 + 0xd0;
                      (*(uint64_t*)((uint64_t*)((t219 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
                      (*(uint64_t*)((uint64_t*)((t219 + 0x58)))) = t225;
                      _cse55 = __entry_x25 + 0xe8;
                      t226 = (*(uint64_t*)((uint64_t*)(_cse55)));
                      _cse56 = __entry_x25 + 0xe0;
                      (*(uint64_t*)((uint64_t*)((t219 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
                      (*(uint64_t*)((uint64_t*)((t219 + 0x68)))) = t226;
                      _cse57 = __entry_x25 + 0xf8;
                      t227 = (*(uint64_t*)((uint64_t*)(_cse57)));
                      _cse58 = __entry_x25 + 0xf0;
                      (*(uint64_t*)((uint64_t*)((t219 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
                      (*(uint64_t*)((uint64_t*)((t219 + 0x78)))) = t227;
                      t228 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                      (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                      (*(uint64_t*)((uint64_t*)(_cse51))) = t228;
                      t229 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                      (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                      (*(uint64_t*)((uint64_t*)(_cse53))) = t229;
                      t230 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                      (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                      (*(uint64_t*)((uint64_t*)(_cse55))) = t230;
                      (*(uint64_t*)((uint64_t*)(_cse58))) = t219;
                      (*(uint64_t*)((uint64_t*)(_cse57))) = 0x620208d0;
                      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                      t231 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                      // b344 @0x10001570
                      t235 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                      t236 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                      (*(uint64_t*)((uint64_t*)((t235 + 0x38)))) = t236;
                      (*(uint64_t*)((uint64_t*)((t235 + 0x30)))) = t236;
                      (*(uint64_t*)((uint64_t*)((t235 + 0x28)))) = t236;
                      // b354 @0x10001610
                      (*(uint64_t*)((uint64_t*)((t235 + 0x20)))) = t236;
                      (*(uint64_t*)((uint64_t*)((t235 + 0x18)))) = t236;
                      (*(uint64_t*)((uint64_t*)((t235 + 0x10)))) = t236;
                      // b365 @0x100016c0
                      (*(uint64_t*)((uint64_t*)((t235 + t236)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                      // b376 @0x10001770
                      (*(uint64_t*)((uint64_t*)((t235 + 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620134c0;
                      // b387 @0x10001820
                      _cse59 = t236 | t235;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse59;
                      t241 = sub_16e220(__entry_x27, 0x0, _cse59, t236, _cse59, 0x0, t235, 0x18);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620134c0;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013500;
                      // b398 @0x100018d0
                      _cse60 = __entry_x25 + 0x70;
                      t243 = (*(uint64_t*)((uint64_t*)(_cse60)));
                      (*(uint64_t*)((uint64_t*)(_cse60))) = t243 - 0x80;
                      t244 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                      (*(uint64_t*)((uint64_t*)(t243))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                      (*(uint64_t*)((uint64_t*)((t243 + 0x8)))) = t244;
                      t245 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                      (*(uint64_t*)((uint64_t*)((t243 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                      (*(uint64_t*)((uint64_t*)((t243 + 0x18)))) = t245;
                      t246 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                      (*(uint64_t*)((uint64_t*)((t243 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                      (*(uint64_t*)((uint64_t*)((t243 + 0x28)))) = t246;
                      t247 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                      (*(uint64_t*)((uint64_t*)((t243 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                      (*(uint64_t*)((uint64_t*)((t243 + 0x38)))) = t247;
                      _cse61 = __entry_x25 + 0xc8;
                      t248 = (*(uint64_t*)((uint64_t*)(_cse61)));
                      _cse62 = __entry_x25 + 0xc0;
                      (*(uint64_t*)((uint64_t*)((t243 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
                      (*(uint64_t*)((uint64_t*)((t243 + 0x48)))) = t248;
                      _cse63 = __entry_x25 + 0xd8;
                      t249 = (*(uint64_t*)((uint64_t*)(_cse63)));
                      _cse64 = __entry_x25 + 0xd0;
                      (*(uint64_t*)((uint64_t*)((t243 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
                      (*(uint64_t*)((uint64_t*)((t243 + 0x58)))) = t249;
                      _cse65 = __entry_x25 + 0xe8;
                      t250 = (*(uint64_t*)((uint64_t*)(_cse65)));
                      _cse66 = __entry_x25 + 0xe0;
                      (*(uint64_t*)((uint64_t*)((t243 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
                      (*(uint64_t*)((uint64_t*)((t243 + 0x68)))) = t250;
                      _cse67 = __entry_x25 + 0xf8;
                      t251 = (*(uint64_t*)((uint64_t*)(_cse67)));
                      _cse68 = __entry_x25 + 0xf0;
                      (*(uint64_t*)((uint64_t*)((t243 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
                      (*(uint64_t*)((uint64_t*)((t243 + 0x78)))) = t251;
                      t252 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                      (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                      (*(uint64_t*)((uint64_t*)(_cse61))) = t252;
                      t253 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                      (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                      (*(uint64_t*)((uint64_t*)(_cse63))) = t253;
                      t254 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                      (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                      (*(uint64_t*)((uint64_t*)(_cse65))) = t254;
                      (*(uint64_t*)((uint64_t*)(_cse68))) = t243;
                      (*(uint64_t*)((uint64_t*)(_cse67))) = 0x620134c0;
                      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                      t255 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
                      // b404 @0x10001930
                      t261 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                      t262 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                      t263 = (*(uint64_t*)((uint64_t*)((t261 + t262))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t263;
                      // b409 @0x10001980
                      t265 = (*(uint16_t*)((uint16_t*)((t261 + 0x10))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t265;
                      // b414 @0x100019d0
                      t267 = (*(uint16_t*)((uint16_t*)((t263 + 0x20))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t267;
                      // b419 @0x10001a20
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t262;
                      // b424 @0x10001a70
                      if ((uint32_t)(t265) < (uint32_t)(t267)) {
                        // b427 @0x10001aa0
                        // b431 @0x10001ae0
                        t269 = (*(uint16_t*)((uint16_t*)((t261 + 0x12))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t269;
                        // b436 @0x10001b30
                        t271 = (*(uint64_t*)((uint64_t*)((t263 + t262))));
                        // b439 @0x10001b60
                        t287 = (*(uint32_t*)((uint32_t*)((t271 + (((uint64_t)(t269) & 0xffffffff) << 0x2)))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t287;
                        // b442 @0x10001b90
                        // b445 @0x10001bc0
                        // b449 @0x10001c00
                        (*(uint8_t*)((uint8_t*)((t261 + 0x1e)))) = (uint8_t)(((uint64_t)((t287 >> 0x8)) & 0xffffffff));
                        // b452 @0x10001c30
                        if ((uint32_t)(((uint64_t)(t287) & 0x3)) == 0x2) {
                          // b456 @0x10001c70
                          // b461 @0x10001cc0
                          // b466 @0x10001d10
                          t294 = (*(uint32_t*)((uint32_t*)((t271 + (((uint64_t)((uint32_t)(((uint64_t)(t269) + 0x1))) & 0xffffffff) << 0x2)))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t294;
                          // b471 @0x10001d60
                          // b477 @0x10001dc0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t271 + (((uint64_t)((uint32_t)(((uint64_t)(t269) + 0x2))) & 0xffffffff) << 0x2)))));
                          // b481 @0x10001e00
                          // b485 @0x10001e40
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t271 + (((uint64_t)((uint32_t)(((uint64_t)(t269) + 0x3))) & 0xffffffff) << 0x2)))));
                          // b489 @0x10001e80
                          // b493 @0x10001ec0
                          (*(uint16_t*)((uint16_t*)((t261 + 0x1c)))) = (uint16_t)(((uint64_t)((t287 >> 0x10)) & 0xffffffff));
                          // b497 @0x10001f00
                          // b501 @0x10001f40
                          // b505 @0x10001f80
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
                          // b509 @0x10001fc0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t294 >> 0x2)) & 0xffc0;
                          // b513 @0x10002000
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t294 >> 0x2)) & 0xffc0) | ((uint64_t)((t287 >> 0x2)) & 0x3f);
                          // b517 @0x10002040
                          (*(uint16_t*)((uint16_t*)((t261 + 0x18)))) = (uint16_t)((((uint64_t)((t294 >> 0x2)) & 0xffc0) | ((uint64_t)((t287 >> 0x2)) & 0x3f)));
                          // b521 @0x10002080
L_0x10002010:
                          // b514 @0x10002010
                          (*(uint16_t*)((uint16_t*)((t261 + 0x1a)))) = (uint16_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))));
                          // b518 @0x10002050
                          t301 = (*(uint64_t*)((uint64_t*)((t261 + 0x8))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t301;
                          // b522 @0x10002090
                          if (t301 != 0x0) {
                            // b526 @0x100020d0
                            // b530 @0x10002110
                            t302 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t302 & 0xff;
                            t303 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
                            // b534 @0x10002150
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t301 + ((uint64_t)((uint32_t)(t303)) & 0xffffffff);
                            // b537 @0x10002180
                            (*(uint64_t*)((uint64_t*)((t261 + 0x20)))) = t301 + ((uint64_t)((uint32_t)(t303)) & 0xffffffff);
                            // b540 @0x100021b0
                            if ((uint32_t)((t302 & 0xff)) == 0x0) {
                              // b544 @0x100021f0
                              // b548 @0x10002230
                              // b552 @0x10002270
                              // b555 @0x100022a0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2000;
                              // b558 @0x100022d0
                              if ((uint32_t)(((uint64_t)(t287) & 0x3000)) != 0x2000) {
                                // b562 @0x10002310
L_0x10002350:
                                // b566 @0x10002350
                                (*(uint64_t*)((uint64_t*)((t261 + 0x30)))) = t262;
L_0x10002380:
                                // b569 @0x10002380
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((t287 >> 0x8)) & 0xc0;
                                // b571 @0x100023a0
                                if ((uint32_t)(((uint64_t)((t287 >> 0x8)) & 0xc0)) != 0x80) {
                                  // b575 @0x100023e0
                                  // b579 @0x10002420
                                  (*(uint64_t*)((uint64_t*)((t261 + 0x28)))) = t301 + ((uint64_t)((uint32_t)(t303)) & 0xffffffff);
L_0x10002170:
                                  // b536 @0x10002170
                                  // b539 @0x100021a0
                                  if ((uint32_t)(((uint64_t)((t287 >> 0x8)) & 0xe)) == 0x8) {
                                    // b541 @0x100021c0
                                    // b545 @0x10002200
                                    t304 = (*(uint16_t*)((uint16_t*)((t261 + 0x16))));
                                    // b549 @0x10002240
                                    t305 = (*(uint64_t*)((uint64_t*)((t263 + 0x8))));
                                    // b553 @0x10002280
                                    // b556 @0x100022b0
                                    t306 = (*(uint64_t*)((uint64_t*)((t305 + ((uint64_t)(t304) << 0x3)))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t306;
                                    // b559 @0x100022e0
                                    (*(uint64_t*)((uint64_t*)((t261 + 0x38)))) = t306;
                                    // b563 @0x10002320
                                    goto L_0x10002250;
                                  }
                                  // b542 @0x100021d0
                                  // b546 @0x10002210
                                  (*(uint64_t*)((uint64_t*)((t261 + 0x38)))) = t262;
L_0x10002250:
                                  // b550 @0x10002250
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
                                  t14 = 0x1;
                                  t15 = 0x18;
                                  goto L_0x10001af0;
                                }
                                // b574 @0x100023d0
                                // b578 @0x10002410
                                t307 = (*(uint64_t*)((uint64_t*)(((t301 + ((uint64_t)((uint32_t)(t303)) & 0xffffffff)) + t262))));
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t307;
                                // b581 @0x10002440
                                (*(uint64_t*)((uint64_t*)((t261 + 0x28)))) = t307;
                                // b583 @0x10002460
                                goto L_0x10002170;
                              }
                              // b561 @0x10002300
                              // b565 @0x10002340
                              // b568 @0x10002370
                              // b570 @0x10002390
                              if ((uint32_t)((((uint64_t)((t287 >> 0x8)) & 0x40) | 0x80)) == 0x80) {
                                // b573 @0x100023c0
                                // b577 @0x10002400
                                // b580 @0x10002430
                                (*(uint64_t*)((uint64_t*)((t261 + 0x30)))) = t261 + 0x1c;
                                // b582 @0x10002450
                                goto L_0x10002380;
                              }
                              // b572 @0x100023b0
                              // b576 @0x100023f0
                              goto L_0x10002350;
                            }
                            // b543 @0x100021e0
                            // b547 @0x10002220
                            // b551 @0x10002260
                            // b554 @0x10002290
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t262;
                            // b557 @0x100022c0
                            // b560 @0x100022f0
                            // b564 @0x10002330
                            (*(uint64_t*)((uint64_t*)((t261 + 0x30)))) = (t301 + ((uint64_t)((uint32_t)(t303)) & 0xffffffff)) + (int64_t)((int32_t)((uint32_t)((t262 - (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(((uint32_t)(t302) << 0x18)) & 0xffffffff))) >> 0x18)))))));
                            // b567 @0x10002360
                            goto L_0x10002380;
                          }
                          // b525 @0x100020c0
                          // b529 @0x10002100
                          (*(uint64_t*)((uint64_t*)((t261 + 0x20)))) = t262;
                          (*(uint64_t*)((uint64_t*)((t261 + 0x30)))) = t262;
                          // b533 @0x10002140
                          goto L_0x10002170;
                        }
                        // b455 @0x10001c60
                        // b460 @0x10001cb0
                        if ((uint32_t)(((uint64_t)(t287) & 0x3)) != 0x1) {
                          // b464 @0x10001cf0
                          // b469 @0x10001d40
                          if ((uint32_t)(((uint64_t)(t287) & 0x3)) != 0x0) {
                            // b475 @0x10001da0
                            // b479 @0x10001de0
                            // b483 @0x10001e20
                            t299 = (*(uint32_t*)((uint32_t*)((t271 + (((uint64_t)((uint32_t)(((uint64_t)(t269) + 0x1))) & 0xffffffff) << 0x2)))));
                            // b487 @0x10001e60
                            // b491 @0x10001ea0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t271 + (((uint64_t)((uint32_t)(((uint64_t)(t269) + 0x2))) & 0xffffffff) << 0x2)))));
                            // b495 @0x10001ee0
                            // b499 @0x10001f20
                            // b503 @0x10001f60
                            t300 = (*(uint32_t*)((uint32_t*)((t271 + (((uint64_t)((uint32_t)(((uint64_t)(t269) + 0x4))) & 0xffffffff) << 0x2)))));
                            // b507 @0x10001fa0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t271 + (((uint64_t)((uint32_t)(((uint64_t)(t269) + 0x3))) & 0xffffffff) << 0x2)))));
                            // b511 @0x10001fe0
                            (*(uint16_t*)((uint16_t*)((t261 + 0x1c)))) = (uint16_t)(t300);
                            // b515 @0x10002020
                            // b519 @0x10002060
                            // b523 @0x100020a0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
                            // b527 @0x100020e0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t299 >> 0x2)) & 0xffc0;
                            // b531 @0x10002120
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t299 >> 0x2)) & 0xffc0) | ((uint64_t)((t287 >> 0x2)) & 0x3f);
                            // b535 @0x10002160
                            (*(uint16_t*)((uint16_t*)((t261 + 0x18)))) = (uint16_t)((((uint64_t)((t299 >> 0x2)) & 0xffc0) | ((uint64_t)((t287 >> 0x2)) & 0x3f)));
                            // b538 @0x10002190
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t299) & 0xff;
                            goto L_0x10002010;
                          }
                          // b474 @0x10001d90
                          // b478 @0x10001dd0
                          // b482 @0x10001e10
                          (*(uint16_t*)((uint16_t*)((t261 + 0x1c)))) = 0x1;
                          // b486 @0x10001e50
                          // b490 @0x10001e90
                          // b494 @0x10001ed0
                          (*(uint16_t*)((uint16_t*)((t261 + 0x18)))) = (uint16_t)(((uint64_t)((t287 >> 0x2)) & 0x3f));
                          // b498 @0x10001f10
                          // b502 @0x10001f50
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t287 >> 0x18)) & 0xf;
                          // b506 @0x10001f90
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t287 >> 0x10)) & 0xff;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t287 >> 0x1c)) & 0xffffffff;
                          // b510 @0x10001fd0
                          goto L_0x10002010;
                        }
                        // b465 @0x10001d00
                        // b470 @0x10001d50
                        // b476 @0x10001db0
                        t298 = (*(uint32_t*)((uint32_t*)((((((uint64_t)(t269) & 0xffffffff) << 0x2) + t271) + 0x4))));
                        // b480 @0x10001df0
                        // b484 @0x10001e30
                        // b488 @0x10001e70
                        (*(uint16_t*)((uint16_t*)((t261 + 0x1c)))) = (uint16_t)(((uint64_t)((t287 >> 0x10)) & 0xfff));
                        // b492 @0x10001eb0
                        // b496 @0x10001ef0
                        // b500 @0x10001f30
                        // b504 @0x10001f70
                        // b508 @0x10001fb0
                        (*(uint16_t*)((uint16_t*)((t261 + 0x18)))) = (uint16_t)((((uint64_t)((t298 >> 0x16)) & 0x3c0) | ((uint64_t)((t287 >> 0x2)) & 0x3f)));
                        // b512 @0x10001ff0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t287 >> 0x1c)) & 0xffffffff;
                        // b516 @0x10002030
                        // b520 @0x10002070
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t298) & 0xffff;
                        // b524 @0x100020b0
                        // b528 @0x100020f0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t298 >> 0x10)) & 0xfff;
                        // b532 @0x10002130
                        goto L_0x10002010;
                      }
                      goto L_0x10001ab0;
                    }
                    // b279 @0x10001160
                    // b291 @0x10001220
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97;
                    // b304 @0x100012f0
                    if ((uint32_t)(((uint64_t)(t73) & 0xf)) == 0xb) {
                      // b318 @0x100013d0
                      // b330 @0x10001490
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint16_t*)((uint16_t*)((t72 + 0x1a))));
                      // b343 @0x10001560
                      t2 = 0x179d00;
                      goto L_0x10000ac0;
                    }
                    // b317 @0x100013c0
                    // b329 @0x10001480
                    t3 = 0x2;
                    t2 = 0x179d00;
                    goto L_0x10000690;
                  }
                  // b245 @0x10000f40
                  // b255 @0x10000fe0
                  if ((uint32_t)(((uint64_t)(t73) & 0xf)) != 0x6) {
                    // b265 @0x10001080
                    // b277 @0x10001140
                    // b289 @0x10001200
                    if ((uint32_t)(((uint64_t)(t73) & 0xf)) == 0x7) {
                      // b303 @0x100012e0
                      // b316 @0x100013b0
                      t215 = (*(uint64_t*)((uint64_t*)((t72 + 0x28))));
                      // b328 @0x10001470
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint8_t*)((uint8_t*)((t215 + t97))));
                      // b342 @0x10001550
                      t2 = t97;
                      goto L_0x10000ac0;
                    }
                    // b302 @0x100012d0
                    // b315 @0x100013a0
                    t3 = (uint64_t)(t73) & 0xf;
                    t2 = t97;
                    goto L_0x10000690;
                  }
                  // b266 @0x10001090
                  // b278 @0x10001150
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x28))));
                  // b290 @0x10001210
                  goto L_0x10000a10;
                }
                // b227 @0x10000e20
                // b236 @0x10000eb0
                t177 = (*(uint16_t*)((uint16_t*)((t72 + 0x1a))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t177;
                // b244 @0x10000f30
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97 | 0x1;
                // b254 @0x10000fd0
                if (t177 != 0x0) {
                  // b263 @0x10001060
                  // b276 @0x10001130
                  t189 = (*(uint64_t*)((uint64_t*)((t72 + 0x28))));
                  // b288 @0x100011f0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
                  t2 = 0x1ea;
                  goto L_0x100012c0;
                }
                // b264 @0x10001070
                t3 = 0x1b;
                t2 = 0x1;
                goto L_0x10000690;
              }
              // b211 @0x10000d20
              t3 = 0x19;
              t2 = t97;
              goto L_0x10000690;
            }
            // b171 @0x10000aa0
            // b181 @0x10000b40
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint8_t*)((uint8_t*)((t145 + t97))));
            // b191 @0x10000be0
            t2 = t97;
            goto L_0x10000ac0;
          }
          // b153 @0x10000980
          t3 = 0x18eaa8;
          t2 = t97;
          goto L_0x10000690;
        }
        // b127 @0x100007e0
        // b133 @0x10000840
        if ((uint32_t)(((uint64_t)(((uint32_t)(t73) >> 0x4)) & 0x3)) == 0x3) {
          // b144 @0x100008f0
L_0x10000990:
          // b154 @0x10000990
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x30))));
L_0x10000a10:
          // b162 @0x10000a10
          _cse69 = (__entry_x25 + 0xc0);
          (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint16_t*)((uint16_t*)(((*(uint64_t*)((uint64_t*)(_cse69))) + t97))));
          t2 = 0x18;
L_0x10000ac0:
          // b173 @0x10000ac0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97;
          // b183 @0x10000b60
          if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))) == 0x0) {
            // b194 @0x10000c10
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
          }
          // b193 @0x10000c00
          // b203 @0x10000ca0
          t3 = 0x0;
          goto L_0x10000690;
        }
        // b143 @0x100008e0
        goto L_0x10000990;
      }
      // b95 @0x100005e0
      t3 = 0x1a;
      t2 = t97;
      goto L_0x10000690;
    }
    // b72 @0x10000470
    // b79 @0x100004e0
    // b87 @0x10000560
    if ((uint32_t)(((uint64_t)(t73) & 0xf)) != 0xa) {
      // b97 @0x10000600
      // b108 @0x100006b0
      t108 = (*(uint64_t*)((uint64_t*)((t72 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t108;
      // b115 @0x10000720
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020ae0;
      // b121 @0x10000780
      t125 = sub_16e2dc(__entry_x26, __entry_x27, 0x53cc, 0x19, 0x19, 0x18, 0x19, 0x17661c);
      // b128 @0x100007f0
      t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t142 != t125) {
        // b135 @0x10000860
        // b146 @0x10000910
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        // b155 @0x100009a0
        if (t142 == 0x0) {
          goto L_0x10000a30;
        }
        goto L_0x10000a20;
      }
      // b134 @0x10000850
      // b145 @0x10000900
L_0x100006a0:
      // b107 @0x100006a0
      _cse70 = __entry_x25 + 0xc0;
      t107 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse70))) + 0x28))));
      (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t107 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b114 @0x10000710
      t2 = t107;
      goto L_0x100004f0;
    }
    // b96 @0x100005f0
    goto L_0x100006a0;
  }
  // b59 @0x100003a0
  // b65 @0x10000400
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x28))));
  // b73 @0x10000480
  t2 = 0x17661c;
L_0x100004f0:
  // b80 @0x100004f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b88 @0x10000570
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  }
  // b98 @0x10000610
  t3 = 0x0;
  goto L_0x10000690;
L_0x10000a30:
  // b164 @0x10000a30
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
L_0x10000a20:
  // b163 @0x10000a20
  // b174 @0x10000ad0
  t3 = 0x0;
  t2 = 0x240;
L_0x10000690:
  // b106 @0x10000690
  t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020a50;
  // b113 @0x10000700
  _cse71 = __entry_x25 + 0xf0;
  t109 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse73 = (uint32_t)(t106);
  _cse72 = _cse73 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t106;
  _cse74 = __entry_x25 + 0xd8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t110;
  _cse76 = __entry_x25 + 0xe8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t111;
  _cse78 = __entry_x25 + 0xf8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t109 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t109 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t109 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t109 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t109 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t109 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t109 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t109 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t109 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t109 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t109 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t120;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t109;
  t121 = sub_16e25c(__entry_x27, _cse72, 0x249, 0x19, 0x0, t3, 0x187594, t2);
  _cse79 = t112 + 0x10;
  t122 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse79)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse79;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %990 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%988)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001ab0:
  // b428 @0x10001ab0
  t14 = 0x0;
  t15 = 0x17b6c0;
L_0x10001af0:
  // b432 @0x10001af0
  t270 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e60;
  // b437 @0x10001b40
  _cse80 = __entry_x25 + 0xf0;
  t272 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xc8;
  t273 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse83 = (uint32_t)(t270);
  _cse82 = _cse83 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse82;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t273;
  _cse84 = __entry_x25 + 0xd8;
  t274 = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t270;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t274;
  _cse85 = __entry_x25 + 0xe8;
  t275 = (*(uint64_t*)((uint64_t*)(_cse85)));
  _cse86 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t275;
  _cse87 = __entry_x25 + 0xf8;
  t276 = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t276;
  t277 = (*(uint64_t*)((uint64_t*)((t272 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t272)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t277;
  t278 = (*(uint64_t*)((uint64_t*)((t272 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t272 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t278;
  t279 = (*(uint64_t*)((uint64_t*)((t272 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t272 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t279;
  t280 = (*(uint64_t*)((uint64_t*)((t272 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t272 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t280;
  t281 = (*(uint64_t*)((uint64_t*)((t272 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t272 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t281;
  t282 = (*(uint64_t*)((uint64_t*)((t272 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t272 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t282;
  t283 = (*(uint64_t*)((uint64_t*)((t272 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((t272 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t283;
  t284 = (*(uint64_t*)((uint64_t*)((t272 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t272 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t284;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t272;
  t285 = sub_16e25c(__entry_x27, _cse82, 0x249, 0x1a, 0x0, t14, 0x187594, t15);
  _cse88 = t276 + 0x10;
  t286 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse88)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse88;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3206 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3204)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100012c0:
    // b301 @0x100012c0
    t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t211 = (*(uint8_t*)((uint8_t*)((t189 + t210))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t211;
    // b314 @0x10001390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97;
    // b327 @0x10001460
    if (t211 != 0x0) {
      // b340 @0x10001530
      // b352 @0x100015f0
      t3 = 0x221;
      goto L_0x10000690;
    } else {
      // b341 @0x10001540
      // b353 @0x10001600
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t210 + 0x1;
      // b364 @0x100016b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97 | 0x1;
      // b375 @0x10001760
      if ((t210 + 0x1) < (uint64_t)(t177)) {
        // b385 @0x10001800
        t2 = 0x221;
        continue;
      } else {
        // b386 @0x10001810
        t3 = t210 + 0x1;
        t2 = 0x221;
        goto L_0x10000690;
      }
    }
  }
L_0x10000170:
  // b24 @0x10000170
  t1 = 0x18eaa8;
  t0 = t37;
L_0x100001e0:
  // b31 @0x100001e0
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201da40;
  // b36 @0x10000230
  _cse89 = __entry_x25 + 0xf0;
  t44 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse90)));
  _cse92 = (uint32_t)(t41);
  _cse91 = _cse92 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse91;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t45;
  _cse93 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t46;
  _cse94 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse94)));
  _cse95 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t47;
  _cse96 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t44 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t44 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t44 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t44 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t44 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t44 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t44 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t44 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t44 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t44 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t44;
  t57 = sub_16e25c(__entry_x27, _cse91, 0x249, 0x1a, 0x0, t1, 0x187594, t0);
  _cse97 = t48 + 0x10;
  t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse97)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse97;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %333 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%331)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100006e0:
  // b111 @0x100006e0
  t4 = 0x1b;
  t5 = 0x1;
L_0x10000760:
  // b119 @0x10000760
  t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022440;
  // b125 @0x100007c0
  _cse98 = __entry_x25 + 0xf0;
  t127 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse99 = __entry_x25 + 0xc8;
  t128 = (*(uint64_t*)((uint64_t*)(_cse99)));
  _cse101 = (uint32_t)(t124);
  _cse100 = _cse101 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse100;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t128;
  _cse102 = __entry_x25 + 0xd8;
  t129 = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t124;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t129;
  _cse103 = __entry_x25 + 0xe8;
  t130 = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse104 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t130;
  _cse105 = __entry_x25 + 0xf8;
  t131 = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t127 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t127)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t127 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t127 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t127 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t127 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t127 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t127 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((t127 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t127 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t127 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = t139;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t127;
  t140 = sub_16e25c(__entry_x27, _cse100, 0x249, 0x1a, 0x0, t4, 0x187594, t5);
  _cse106 = t131 + 0x10;
  t141 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse106)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse106;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1130 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1128)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100011d0:
    // b286 @0x100011d0
    t193 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t176 | t193;
    // b298 @0x10001290
    t209 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b311 @0x10001360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t193 + 0x1;
    // b324 @0x10001430
    (*(uint8_t*)((uint8_t*)(((t182 - 0xa) + (t176 | t193))))) = (uint8_t)((t209 | 0x80));
    // b337 @0x10001500
    t234 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t176 | t234;
    // b349 @0x100015c0
    if ((t176 | t193) <= 0x2) {
      // b359 @0x10001660
      // b371 @0x10001720
      _cse107 = (uint64_t)(((uint32_t)(t234) >> 0x7)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse107;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse107 | (t168 >> 0x20);
      // b382 @0x100017d0
      if ((uint32_t)((((uint64_t)(((uint32_t)(t234) >> 0x7)) & 0xffffffff) | (t168 >> 0x20))) == 0x0) {
        // b393 @0x10001880
        goto L_0x10001120;
      } else {
        // b394 @0x10001890
        continue;
      }
    } else {
      // b360 @0x10001670
      goto L_0x10001120;
    }
  }
  while (true) {
L_0x100018a0:
    // b395 @0x100018a0
    t242 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b401 @0x10001900
    t257 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t257 + 0x1;
    // b406 @0x10001950
    _cse108 = __entry_x25 + 0xc8;
    t264 = (*(uint64_t*)((uint64_t*)(_cse108)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t264 & 0x7f;
    (*(uint64_t*)((uint64_t*)(_cse108))) = (uint64_t)(((uint32_t)(t264) >> 0x7)) & 0xffffffff;
    // b411 @0x100019a0
    (*(uint8_t*)((uint8_t*)(((t182 - 0xa) + t257)))) = (uint8_t)((t242 | 0x80));
    // b417 @0x10001a00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t176 | (t257 + 0x1);
    if ((uint32_t)(((uint64_t)(((uint32_t)(t264) >> 0x7)) & 0xffffffff)) == 0x0) {
      // b421 @0x10001a40
      goto L_0x10001380;
    } else {
      // b422 @0x10001a50
      continue;
    }
  }
L_0x100018c0:
  // b397 @0x100018c0
L_0x10001920:
  // b403 @0x10001920
  t260 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t260;
  // b408 @0x10001970
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t260 + (t218 + 0x1);
L_0x10001100:
  // b273 @0x10001100
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  t10 = 0x1;
  t11 = 0x18eaa8;
L_0x100011c0:
  // b285 @0x100011c0
  t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fe30;
  // b297 @0x10001280
  _cse109 = __entry_x25 + 0xf0;
  t195 = (*(uint64_t*)((uint64_t*)(_cse109)));
  _cse110 = __entry_x25 + 0xc8;
  t196 = (*(uint64_t*)((uint64_t*)(_cse110)));
  _cse112 = (uint32_t)(t192);
  _cse111 = _cse112 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse111;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t196;
  _cse113 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse113)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t192;
  _cse114 = __entry_x25 + 0xe8;
  t197 = (*(uint64_t*)((uint64_t*)(_cse114)));
  _cse115 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t197;
  _cse116 = __entry_x25 + 0xf8;
  t198 = (*(uint64_t*)((uint64_t*)(_cse116)));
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
  (*(uint64_t*)((uint64_t*)(_cse110))) = t203;
  t204 = (*(uint64_t*)((uint64_t*)((t195 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = (*(uint64_t*)((uint64_t*)((t195 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t204;
  t205 = (*(uint64_t*)((uint64_t*)((t195 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = (*(uint64_t*)((uint64_t*)((t195 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = t205;
  t206 = (*(uint64_t*)((uint64_t*)((t195 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = (*(uint64_t*)((uint64_t*)((t195 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = t206;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t195;
  t207 = sub_16e25c(__entry_x27, _cse111, 0x249, 0x1b, 0x0, t10, 0x187594, t11);
  _cse117 = t198 + 0x10;
  t208 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse117)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse117;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2163 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2161)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001d80:
  // b473 @0x10001d80
  t297 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t295)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t295;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3444 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3442)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001d70:
  // b472 @0x10001d70
  _cse118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t296 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse118)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse118;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3436 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3434)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100014e0:
  // b335 @0x100014e0
  t233 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t217)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t217;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2461 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2459)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100014d0:
  // b334 @0x100014d0
  _cse119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t232 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse119)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse119;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2453 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2451)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000650:
  // b102 @0x10000650
  t105 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t102)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t102;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %836 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%834)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000640:
  // b101 @0x10000640
  _cse120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t104 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse120)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse120;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %828 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%826)), const:i64(0x3)), const:i64(0x63000000))");
}
