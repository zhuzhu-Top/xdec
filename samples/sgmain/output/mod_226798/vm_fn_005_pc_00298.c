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
  uint64_t t60, t61, t62, t63, t64, t65, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t127, t128, t129, t130, t131, t132, t134, t137, t139;
  uint64_t t140, t142, t144, t146, t148, t150, t153, t154, t155, t156, t159, t161;
  uint64_t t163, t165, t166, t168, t171, t173, t177, t179, t181, t185, t187, t190;
  uint64_t t192, t194, t195, t197, t201, t204, t206, t208, t209, t211, t216, t219;
  uint64_t t220, t221, t222, t223, t224, t225, t226, t227, t228, t229, t230, t231;
  uint64_t t232, t233, t234, t235, t237, t242, t244, t248, t250, t252, t253, t255;
  uint64_t t256, t259, t261, t267, t273, t274, t275, t276, t277, t278, t279, t280;
  uint64_t t281, t282, t283, t284, t285, t286, t287, t288, t289, t291, t293, t296;
  uint64_t t298, t302, t305, t306, t309, t318, t319, t321, t324, t334, t336, t343;
  uint64_t t345, t349, t350, t352, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67;
  uint64_t _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79;
  uint64_t _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86;
  uint8_t t66, t86, t107, t126, t145, t147, t152, t157, t158, t167, t174, t175;
  uint8_t t180, t182, t183, t184, t189, t191, t196, t198, t199, t200, t202, t203;
  uint8_t t210, t213, t214, t215, t217, t218, t236, t238, t239, t240, t241, t245;
  uint8_t t246, t247, t249, t254, t257, t258, t260, t262, t263, t266, t269, t270;
  uint8_t t271, t272, t290, t294, t295, t299, t300, t301, t303, t304, t307, t308;
  uint8_t t315, t316, t317, t322, t323, t325, t326, t332, t333, t335, t337, t339;
  uint8_t t342, t344, t346, t348, t351;
  uint32_t t133, t135, t136, t138, t141, t143, t149, t151, t160, t162, t164, t169;
  uint32_t t170, t172, t176, t178, t186, t188, t193, t205, t207, t212, t243, t251;
  uint32_t t264, t265, t268, t292, t297, t310, t311, t312, t313, t314, t320, t327;
  uint32_t t328, t329, t330, t331, t338, t340, t341, t347;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t18 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t18 - 0x110;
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
  t30 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffef0);
  // b1 @0x10000000
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t31 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001f90;
    t0 = 0xcc;
    t1 = 0x1a;
    t2 = 0x292;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t47 != 0x0) {
    // b10 @0x10000090
    // b12 @0x100000b0
    // b14 @0x100000d0
    // b16 @0x100000f0
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t64 - 0x60)))) = 0xefcdab8967452301;
    // b18 @0x10000110
    // b21 @0x10000140
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((t64 - 0x58)))) = 0x1032547698badcfe;
    // b27 @0x100001a0
    // b30 @0x100001d0
    (*(uint32_t*)((uint32_t*)((t64 - 0x50)))) = (uint32_t)(((uint64_t)(((uint32_t)(t47) << 0x3)) & 0xffffffff));
    // b34 @0x10000210
    // b38 @0x10000250
    (*(uint32_t*)((uint32_t*)((t64 - 0x4c)))) = (uint32_t)(((uint64_t)(((uint32_t)(t47) >> 0x1d)) & 0xffffffff));
    // b42 @0x10000290
    t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t84;
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t64 - 0x60;
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t84;
    // b52 @0x10000330
    if (0x40 > (uint32_t)(t47)) {
      // b56 @0x10000370
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x40;
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t64 - 0x48;
      // b70 @0x10000450
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((uint32_t)(t84)) & 0xffffffff;
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t31 + ((uint64_t)((uint32_t)(t84)) & 0xffffffff);
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t47 - t84;
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)((uint32_t)((t47 - t84))) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t84 | (t64 - 0x48);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001660;
      // b87 @0x10000560
      t105 = sub_16e220(__entry_x27, 0x8, 0x170cd4, t84 | (t64 - 0x48), 0x0, t84, 0x1849ac, 0xa);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62001660;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052540;
      // b91 @0x100005a0
      _cse9 = __entry_x25 + 0x70;
      t108 = (*(uint64_t*)((uint64_t*)(_cse9)));
      (*(uint64_t*)((uint64_t*)(_cse9))) = t108 - 0x80;
      t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t108))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t108 + 0x8)))) = t109;
      t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t108 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t108 + 0x18)))) = t110;
      t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t108 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t108 + 0x28)))) = t111;
      t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t108 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t108 + 0x38)))) = t112;
      _cse10 = __entry_x25 + 0xc8;
      t113 = (*(uint64_t*)((uint64_t*)(_cse10)));
      _cse11 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t108 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
      (*(uint64_t*)((uint64_t*)((t108 + 0x48)))) = t113;
      _cse12 = __entry_x25 + 0xd8;
      t114 = (*(uint64_t*)((uint64_t*)(_cse12)));
      _cse13 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t108 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)((t108 + 0x58)))) = t114;
      _cse14 = __entry_x25 + 0xe8;
      t115 = (*(uint64_t*)((uint64_t*)(_cse14)));
      _cse15 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t108 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((t108 + 0x68)))) = t115;
      _cse16 = __entry_x25 + 0xf8;
      t116 = (*(uint64_t*)((uint64_t*)(_cse16)));
      _cse17 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t108 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)((t108 + 0x78)))) = t116;
      t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t117;
      t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t118;
      t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t119;
      (*(uint64_t*)((uint64_t*)(_cse17))) = t108;
      (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62001660;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t120 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b97 @0x10000600
      t121 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t121 | t122;
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
        // b102 @0x10000650
        // b111 @0x100006e0
        t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        // b118 @0x10000750
        if ((t127 & 0x3) != 0x0) {
          // b126 @0x100007d0
          // b138 @0x10000890
          goto L_0x10000950;
        }
        // b127 @0x100007e0
        t7 = 0xf;
        goto L_0x100006f0;
      }
      // b103 @0x10000660
      t7 = 0x13;
L_0x100006f0:
      // b112 @0x100006f0
      t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b119 @0x10000760
      if ((t128 & 0x3) != 0x0) {
        // b129 @0x10000800
        // b140 @0x100008b0
        t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (0x20 <= t140) {
          // b153 @0x10000980
          // b167 @0x10000a60
          if ((t128 & 0x3) == 0x3) {
            // b185 @0x10000b80
            // b204 @0x10000cb0
            t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t172 = (*(uint32_t*)((uint32_t*)((t171 + t121))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t172;
            // b224 @0x10000df0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t128 + 0x1;
            // b246 @0x10000f50
            (*(uint8_t*)((uint8_t*)((t128 + t121)))) = (uint8_t)(t172);
            // b270 @0x100010d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t140 - 0x1;
            // b292 @0x10001230
            // b316 @0x100013b0
            // b339 @0x10001520
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t171 + 0x10;
            goto L_0x10001690;
          }
          // b184 @0x10000b70
          // b203 @0x10000ca0
          if ((t128 & 0x3) != 0x2) {
            // b222 @0x10000dd0
            // b244 @0x10000f30
            if ((t128 & 0x3) == 0x1) {
              // b267 @0x100010a0
              // b290 @0x10001210
              t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t207 = (*(uint32_t*)((uint32_t*)((t206 + t121))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t207;
              // b314 @0x10001390
              t217 = (*(uint8_t*)((uint8_t*)((t206 + 0x1))));
              // b337 @0x10001500
              t238 = (*(uint8_t*)((uint8_t*)((t206 + 0x2))));
              // b360 @0x10001670
              (*(uint8_t*)((uint8_t*)((t128 + t121)))) = (uint8_t)(t207);
              // b381 @0x100017c0
              (*(uint8_t*)((uint8_t*)((t128 + 0x1)))) = t217;
              // b401 @0x10001900
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t128 + 0x3;
              // b419 @0x10001a20
              (*(uint8_t*)((uint8_t*)((t128 + 0x2)))) = t238;
              // b436 @0x10001b30
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t140 - 0x3;
              // b453 @0x10001c40
              // b469 @0x10001d40
              // b481 @0x10001e00
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t206 + 0x10;
              goto L_0x10001ec0;
            }
            // b268 @0x100010b0
            goto L_0x10000a70;
          }
          // b223 @0x10000de0
          // b245 @0x10000f40
          t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t188 = (*(uint32_t*)((uint32_t*)((t187 + t121))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t188;
          // b269 @0x100010c0
          t198 = (*(uint8_t*)((uint8_t*)((t187 + 0x1))));
          // b291 @0x10001220
          (*(uint8_t*)((uint8_t*)((t128 + t121)))) = (uint8_t)(t188);
          // b315 @0x100013a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t128 + 0x2;
          // b338 @0x10001510
          (*(uint8_t*)((uint8_t*)((t128 + 0x1)))) = t198;
          // b361 @0x10001680
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t140 - 0x2;
          // b382 @0x100017d0
          // b402 @0x10001910
          // b420 @0x10001a30
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t187 + 0x10;
          goto L_0x10001b40;
        }
        // b154 @0x10000990
L_0x10000a70:
        // b168 @0x10000a70
        t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        goto L_0x10000b90;
      }
      // b128 @0x100007f0
      // b139 @0x100008a0
      t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t121 | t139;
      if (0x10 > t139) {
        // b152 @0x10000970
        t7 = 0x10;
L_0x10000a50:
        // b166 @0x10000a50
        t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        goto L_0x10000b60;
      }
      // b151 @0x10000960
      // b165 @0x10000a40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t139 - 0x10;
      goto L_0x10000b50;
    }
    // b55 @0x10000360
    // b59 @0x100003a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t64 - 0x48;
    // b63 @0x100003e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t84 | (t64 - 0x48);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t84 | t31;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620014d0;
    // b69 @0x10000440
    _cse18 = t84 | 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse18;
    t87 = sub_16e220(__entry_x27, 0x0, _cse18, t84, _cse18, 0x0, t84, 0x1d);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620014d0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052540;
    // b73 @0x10000480
    _cse19 = __entry_x25 + 0x70;
    t88 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t88 - 0x80;
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t88 + 0x8)))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t88 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t88 + 0x18)))) = t90;
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t88 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t88 + 0x28)))) = t91;
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t88 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t88 + 0x38)))) = t92;
    _cse20 = __entry_x25 + 0xc8;
    t93 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t88 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((t88 + 0x48)))) = t93;
    _cse22 = __entry_x25 + 0xd8;
    t94 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t88 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t88 + 0x58)))) = t94;
    _cse24 = __entry_x25 + 0xe8;
    t95 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t88 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t88 + 0x68)))) = t95;
    _cse26 = __entry_x25 + 0xf8;
    t96 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t88 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t88 + 0x78)))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t97;
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t99;
    (*(uint64_t*)((uint64_t*)(_cse27))) = t88;
    (*(uint64_t*)((uint64_t*)(_cse26))) = 0x620014d0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t100 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b76 @0x100004b0
    t101 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 | t102;
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
      // b80 @0x100004f0
      // b85 @0x10000540
      t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b89 @0x10000580
      if ((t103 & 0x3) != 0x0) {
        // b93 @0x100005c0
        // b99 @0x10000620
        goto L_0x10000690;
      }
      // b94 @0x100005d0
      t6 = 0xf;
      goto L_0x10000550;
    }
    // b81 @0x10000500
    t6 = 0x13;
L_0x10000550:
    // b86 @0x10000550
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b90 @0x10000590
    if ((t104 & 0x3) != 0x0) {
      // b96 @0x100005f0
      // b101 @0x10000640
      t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (0x20 <= t124) {
        // b109 @0x100006c0
        // b116 @0x10000730
        if ((t104 & 0x3) == 0x3) {
          // b124 @0x100007b0
          // b135 @0x10000860
          t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t138 = (*(uint32_t*)((uint32_t*)((t137 + t101))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t138;
          // b147 @0x10000920
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t104 + 0x1;
          // b161 @0x10000a00
          (*(uint8_t*)((uint8_t*)((t104 + t101)))) = (uint8_t)(t138);
          // b177 @0x10000b00
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t124 - 0x1;
          // b195 @0x10000c20
          // b214 @0x10000d50
          // b235 @0x10000ea0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137 + 0x10;
          goto L_0x10001000;
        }
        // b123 @0x100007a0
        // b134 @0x10000850
        if ((t104 & 0x3) != 0x2) {
          // b145 @0x10000900
          // b159 @0x100009e0
          if ((t104 & 0x3) == 0x1) {
            // b174 @0x10000ad0
            // b193 @0x10000c00
            t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t164 = (*(uint32_t*)((uint32_t*)((t163 + t101))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t164;
            // b212 @0x10000d30
            t174 = (*(uint8_t*)((uint8_t*)((t163 + 0x1))));
            // b233 @0x10000e80
            t182 = (*(uint8_t*)((uint8_t*)((t163 + 0x2))));
            // b255 @0x10000fe0
            (*(uint8_t*)((uint8_t*)((t104 + t101)))) = (uint8_t)(t164);
            // b277 @0x10001140
            (*(uint8_t*)((uint8_t*)((t104 + 0x1)))) = t174;
            // b301 @0x100012c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t104 + 0x3;
            // b323 @0x10001420
            (*(uint8_t*)((uint8_t*)((t104 + 0x2)))) = t182;
            // b346 @0x10001590
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t124 - 0x3;
            // b369 @0x10001700
            // b389 @0x10001840
            // b409 @0x10001980
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t163 + 0x10;
            goto L_0x10001aa0;
          }
          // b175 @0x10000ae0
          goto L_0x10000740;
        }
        // b146 @0x10000910
        // b160 @0x100009f0
        t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t151 = (*(uint32_t*)((uint32_t*)((t150 + t101))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t151;
        // b176 @0x10000af0
        t157 = (*(uint8_t*)((uint8_t*)((t150 + 0x1))));
        // b194 @0x10000c10
        (*(uint8_t*)((uint8_t*)((t104 + t101)))) = (uint8_t)(t151);
        // b213 @0x10000d40
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t104 + 0x2;
        // b234 @0x10000e90
        (*(uint8_t*)((uint8_t*)((t104 + 0x1)))) = t157;
        // b256 @0x10000ff0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t124 - 0x2;
        // b278 @0x10001150
        // b302 @0x100012d0
        // b324 @0x10001430
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t150 + 0x10;
        goto L_0x100015a0;
      }
      // b110 @0x100006d0
L_0x10000740:
      // b117 @0x10000740
      t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      goto L_0x100007c0;
    }
    // b95 @0x100005e0
    // b100 @0x10000630
    t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t101 | t123;
    if (0x10 > t123) {
      // b108 @0x100006b0
      t6 = 0x10;
L_0x10000720:
      // b115 @0x10000720
      t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      goto L_0x10000790;
    }
    // b107 @0x100006a0
    // b114 @0x10000710
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t123 - 0x10;
    goto L_0x10000780;
  }
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001310;
  // b11 @0x100000a0
  t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse28 = t48 | t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t49 = sub_16e220(__entry_x27, 0x0, _cse28, t48, _cse28, 0x17ca50, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62001310;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054370;
  // b13 @0x100000c0
  _cse29 = __entry_x25 + 0x70;
  t50 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t50 - 0x80;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x18)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x28)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x38)))) = t54;
  _cse30 = __entry_x25 + 0xc8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t50 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t50 + 0x48)))) = t55;
  _cse32 = __entry_x25 + 0xd8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t50 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t50 + 0x58)))) = t56;
  _cse34 = __entry_x25 + 0xe8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t50 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t50 + 0x68)))) = t57;
  _cse36 = __entry_x25 + 0xf8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t50 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t50 + 0x78)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t61;
  (*(uint64_t*)((uint64_t*)(_cse37))) = t50;
  (*(uint64_t*)((uint64_t*)(_cse36))) = 0x62001310;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t62 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b15 @0x100000e0
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b17 @0x10000100
  t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t65 | t63;
  if ((t63 & 0x7) == 0x0) {
    // b20 @0x10000130
L_0x10000160:
    // b23 @0x10000160
    _cse38 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)(_cse38))) - 0x8;
    goto L_0x10000190;
  }
  // b19 @0x10000120
  // b22 @0x10000150
  t66 = (*(uint8_t*)((uint8_t*)((t63 + t65))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t66;
  // b25 @0x10000180
  // b28 @0x100001b0
  if (t66 != 0x0) {
    // b31 @0x100001e0
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t63 + 0x1;
    // b39 @0x10000260
    goto L_0x100002a0;
  }
  goto L_0x100001f0;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001f90;
  t0 = 0xce;
  t1 = 0x18;
  t2 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse39 = __entry_x25 + 0xf0;
  t32 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33;
  _cse41 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t34;
  _cse43 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t35;
  _cse45 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t32 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t32 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t32 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t32 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t32 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t32 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t32 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t32 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t32 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t32 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t32 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t32;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, /*undef*/0x0, t1, /*undef*/0x0, t2);
  _cse46 = t36 + 0x10;
  t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %171 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%169)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000950:
    // b150 @0x10000950
    t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t147 = (*(uint8_t*)((uint8_t*)((t146 + t121))));
    // b164 @0x10000a30
    t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t121 | t153;
    // b181 @0x10000b40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t146 + 0x1;
    // b199 @0x10000c60
    t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t168 + t121)))) = t147;
    // b218 @0x10000d90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t168 + 0x1;
    // b240 @0x10000ef0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t153 - 0x1;
    // b262 @0x10001050
    if ((t121 | t153) != 0x1) {
      // b284 @0x100011b0
      // b309 @0x10001340
      // b331 @0x100014a0
      if (((t146 + 0x1) & 0x3) == 0x0) {
        // b354 @0x10001610
        t7 = 0xe0;
        goto L_0x100006f0;
      } else {
        // b355 @0x10001620
        continue;
      }
    } else {
      // b285 @0x100011c0
      t7 = 0xe0;
      goto L_0x100006f0;
    }
  }
  while (true) {
L_0x10001690:
    // b362 @0x10001690
    t250 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t251 = (*(uint32_t*)((uint32_t*)((t250 - 0xc))));
    // b383 @0x100017e0
    t261 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b403 @0x10001920
    t268 = (*(uint32_t*)((uint32_t*)((t250 - 0x8))));
    // b421 @0x10001a40
    // b438 @0x10001b50
    t298 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t298 + t121)))) = (uint32_t)((((uint64_t)((t251 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t261) >> 0x8)) & 0xffffffff)));
    // b455 @0x10001c60
    // b471 @0x10001d60
    t314 = (*(uint32_t*)((uint32_t*)((t250 - 0x4))));
    // b483 @0x10001e20
    // b495 @0x10001ee0
    (*(uint32_t*)((uint32_t*)((t298 + 0x4)))) = (uint32_t)((((uint64_t)((t268 << 0x18)) & 0xffffffff) | ((uint64_t)((t251 >> 0x8)) & 0xffffffff)));
    // b507 @0x10001fa0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t314 << 0x18)) & 0xffffffff;
    // b519 @0x10002060
    t331 = (*(uint32_t*)((uint32_t*)((t250 + t121))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t331;
    // b529 @0x10002100
    // b538 @0x10002190
    (*(uint32_t*)((uint32_t*)((t298 + 0x8)))) = (uint32_t)((((uint64_t)((t314 << 0x18)) & 0xffffffff) | ((uint64_t)((t268 >> 0x8)) & 0xffffffff)));
    // b547 @0x10002220
    _cse47 = (uint64_t)((t331 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse47;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse47 | ((uint64_t)((t314 >> 0x8)) & 0xffffffff);
    // b556 @0x100022b0
    (*(uint32_t*)((uint32_t*)((t298 + 0xc)))) = (uint32_t)((((uint64_t)((t331 << 0x18)) & 0xffffffff) | ((uint64_t)((t314 >> 0x8)) & 0xffffffff)));
    // b566 @0x10002350
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t298 + 0x10;
    // b574 @0x100023d0
    _cse48 = __entry_x25 + 0xe8;
    t345 = (*(uint64_t*)((uint64_t*)(_cse48)));
    (*(uint64_t*)((uint64_t*)(_cse48))) = t345 - 0x10;
    // b582 @0x10002450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t250 + 0x10;
    // b590 @0x100024d0
    if ((t345 - 0x10) <= 0x12) {
      // b599 @0x10002560
      // b608 @0x100025f0
      // b615 @0x10002660
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t140 - ((t140 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b621 @0x100026c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t250 + 0x1;
      // b628 @0x10002730
L_0x10002780:
      // b633 @0x10002780
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t121 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t7 = 0x17d424;
      goto L_0x10000a70;
    } else {
      // b600 @0x10002570
      continue;
    }
  }
  while (true) {
L_0x10001b40:
    // b437 @0x10001b40
    t296 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t297 = (*(uint32_t*)((uint32_t*)((t296 - 0xc))));
    // b454 @0x10001c50
    t306 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b470 @0x10001d50
    t313 = (*(uint32_t*)((uint32_t*)((t296 - 0x8))));
    // b482 @0x10001e10
    // b494 @0x10001ed0
    t321 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t321 + t121)))) = (uint32_t)((((uint64_t)((t297 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t306) >> 0x10)) & 0xffffffff)));
    // b506 @0x10001f90
    // b518 @0x10002050
    t330 = (*(uint32_t*)((uint32_t*)((t296 - 0x4))));
    // b528 @0x100020f0
    // b537 @0x10002180
    (*(uint32_t*)((uint32_t*)((t321 + 0x4)))) = (uint32_t)((((uint64_t)((t313 << 0x10)) & 0xffffffff) | ((uint64_t)((t297 >> 0x10)) & 0xffffffff)));
    // b546 @0x10002210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t330 << 0x10)) & 0xffffffff;
    // b555 @0x100022a0
    t341 = (*(uint32_t*)((uint32_t*)((t296 + t121))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t341;
    // b565 @0x10002340
    // b573 @0x100023c0
    (*(uint32_t*)((uint32_t*)((t321 + 0x8)))) = (uint32_t)((((uint64_t)((t330 << 0x10)) & 0xffffffff) | ((uint64_t)((t313 >> 0x10)) & 0xffffffff)));
    // b581 @0x10002440
    _cse49 = (uint64_t)((t341 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse49;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse49 | ((uint64_t)((t330 >> 0x10)) & 0xffffffff);
    // b589 @0x100024c0
    (*(uint32_t*)((uint32_t*)((t321 + 0xc)))) = (uint32_t)((((uint64_t)((t341 << 0x10)) & 0xffffffff) | ((uint64_t)((t330 >> 0x10)) & 0xffffffff)));
    // b598 @0x10002550
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t321 + 0x10;
    // b607 @0x100025e0
    _cse50 = __entry_x25 + 0xe8;
    t350 = (*(uint64_t*)((uint64_t*)(_cse50)));
    (*(uint64_t*)((uint64_t*)(_cse50))) = t350 - 0x10;
    // b614 @0x10002650
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t296 + 0x10;
    // b620 @0x100026b0
    if ((t350 - 0x10) <= 0x11) {
      // b626 @0x10002710
      // b632 @0x10002770
      // b637 @0x100027c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t140 - ((t140 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b641 @0x10002800
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t296 + 0x2;
      goto L_0x10002780;
    } else {
      // b627 @0x10002720
      continue;
    }
  }
  while (true) {
L_0x10001ec0:
    // b493 @0x10001ec0
    t319 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t320 = (*(uint32_t*)((uint32_t*)((t319 - 0xc))));
    // b505 @0x10001f80
    t324 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b517 @0x10002040
    t329 = (*(uint32_t*)((uint32_t*)((t319 - 0x8))));
    // b527 @0x100020e0
    // b536 @0x10002170
    t336 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t336 + t121)))) = (uint32_t)((((uint64_t)((t320 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t324) >> 0x18)) & 0xffffffff)));
    // b545 @0x10002200
    // b554 @0x10002290
    t340 = (*(uint32_t*)((uint32_t*)((t319 - 0x4))));
    // b564 @0x10002330
    // b572 @0x100023b0
    (*(uint32_t*)((uint32_t*)((t336 + 0x4)))) = (uint32_t)((((uint64_t)((t329 << 0x8)) & 0xffffffff) | ((uint64_t)((t320 >> 0x18)) & 0xffffffff)));
    // b580 @0x10002430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t340 << 0x8)) & 0xffffffff;
    // b588 @0x100024b0
    t347 = (*(uint32_t*)((uint32_t*)((t319 + t121))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t347;
    // b597 @0x10002540
    // b606 @0x100025d0
    (*(uint32_t*)((uint32_t*)((t336 + 0x8)))) = (uint32_t)((((uint64_t)((t340 << 0x8)) & 0xffffffff) | ((uint64_t)((t329 >> 0x18)) & 0xffffffff)));
    // b613 @0x10002640
    _cse51 = (uint64_t)((t347 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse51;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse51 | ((uint64_t)((t340 >> 0x18)) & 0xffffffff);
    // b619 @0x100026a0
    (*(uint32_t*)((uint32_t*)((t336 + 0xc)))) = (uint32_t)((((uint64_t)((t347 << 0x8)) & 0xffffffff) | ((uint64_t)((t340 >> 0x18)) & 0xffffffff)));
    // b625 @0x10002700
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t336 + 0x10;
    // b631 @0x10002760
    _cse52 = __entry_x25 + 0xe8;
    t352 = (*(uint64_t*)((uint64_t*)(_cse52)));
    (*(uint64_t*)((uint64_t*)(_cse52))) = t352 - 0x10;
    // b636 @0x100027b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t319 + 0x10;
    // b640 @0x100027f0
    if ((t352 - 0x10) <= 0x10) {
      // b643 @0x10002820
      // b645 @0x10002840
      // b646 @0x10002850
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t140 - ((t140 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b647 @0x10002860
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t319 + 0x3;
      // b648 @0x10002870
      goto L_0x10002780;
    } else {
      // b644 @0x10002830
      continue;
    }
  }
L_0x10000b90:
  // b186 @0x10000b90
  if ((t155 & 0x10) != 0x0) {
    // b205 @0x10000cc0
    // b225 @0x10000e00
    t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t180 = (*(uint8_t*)((uint8_t*)((t179 + t121))));
    // b247 @0x10000f60
    t189 = (*(uint8_t*)((uint8_t*)((t179 + 0x1))));
    // b271 @0x100010e0
    t199 = (*(uint8_t*)((uint8_t*)((t179 + 0x2))));
    // b293 @0x10001240
    t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t208 + t121)))) = t180;
    // b317 @0x100013c0
    (*(uint8_t*)((uint8_t*)((t208 + 0x1)))) = t189;
    // b340 @0x10001530
    t239 = (*(uint8_t*)((uint8_t*)((t179 + 0x3))));
    // b363 @0x100016a0
    (*(uint8_t*)((uint8_t*)((t208 + 0x2)))) = t199;
    // b384 @0x100017f0
    t262 = (*(uint8_t*)((uint8_t*)((t179 + 0x4))));
    // b404 @0x10001930
    t269 = (*(uint8_t*)((uint8_t*)((t179 + 0x5))));
    // b422 @0x10001a50
    (*(uint8_t*)((uint8_t*)((t208 + 0x3)))) = t239;
    // b439 @0x10001b60
    t299 = (*(uint8_t*)((uint8_t*)((t179 + 0x6))));
    // b456 @0x10001c70
    (*(uint8_t*)((uint8_t*)((t208 + 0x4)))) = t262;
    (*(uint8_t*)((uint8_t*)((t208 + 0x5)))) = t269;
    // b472 @0x10001d70
    t315 = (*(uint8_t*)((uint8_t*)((t179 + 0x7))));
    // b484 @0x10001e30
    (*(uint8_t*)((uint8_t*)((t208 + 0x6)))) = t299;
    // b496 @0x10001ef0
    t322 = (*(uint8_t*)((uint8_t*)((t179 + 0x8))));
    // b508 @0x10001fb0
    t325 = (*(uint8_t*)((uint8_t*)((t179 + 0x9))));
    // b520 @0x10002070
    (*(uint8_t*)((uint8_t*)((t208 + 0x7)))) = t315;
    // b530 @0x10002110
    t333 = (*(uint8_t*)((uint8_t*)((t179 + 0xa))));
    // b539 @0x100021a0
    (*(uint8_t*)((uint8_t*)((t208 + 0x8)))) = t322;
    (*(uint8_t*)((uint8_t*)((t208 + 0x9)))) = t325;
    // b548 @0x10002230
    t337 = (*(uint8_t*)((uint8_t*)((t179 + 0xb))));
    // b557 @0x100022c0
    (*(uint8_t*)((uint8_t*)((t208 + 0xa)))) = t333;
    // b567 @0x10002360
    t342 = (*(uint8_t*)((uint8_t*)((t179 + 0xc))));
    // b575 @0x100023e0
    t346 = (*(uint8_t*)((uint8_t*)((t179 + 0xd))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t346;
    // b583 @0x10002460
    (*(uint8_t*)((uint8_t*)((t208 + 0xb)))) = t337;
    // b591 @0x100024e0
    t348 = (*(uint8_t*)((uint8_t*)((t179 + 0xe))));
    // b601 @0x10002580
    (*(uint8_t*)((uint8_t*)((t208 + 0xc)))) = t342;
    (*(uint8_t*)((uint8_t*)((t208 + 0xd)))) = t346;
    // b609 @0x10002600
    t351 = (*(uint8_t*)((uint8_t*)((t179 + 0xf))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t351;
    // b616 @0x10002670
    (*(uint8_t*)((uint8_t*)((t208 + 0xe)))) = t348;
    // b622 @0x100026d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t179 + 0x10;
    // b629 @0x10002740
    // b634 @0x10002790
    (*(uint8_t*)((uint8_t*)((t208 + 0xf)))) = t351;
    // b638 @0x100027d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t121 | (t208 + 0x10);
    t7 = t351;
  } else {
    // b206 @0x10000cd0
  }
  // b226 @0x10000e10
  // b248 @0x10000f70
  if ((t155 & 0x8) != 0x0) {
    // b272 @0x100010f0
    // b294 @0x10001250
    t209 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t210 = (*(uint8_t*)((uint8_t*)((t209 + t121))));
    // b318 @0x100013d0
    t218 = (*(uint8_t*)((uint8_t*)((t209 + 0x1))));
    // b341 @0x10001540
    t240 = (*(uint8_t*)((uint8_t*)((t209 + 0x2))));
    // b364 @0x100016b0
    t252 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t252 + t121)))) = t210;
    // b385 @0x10001800
    (*(uint8_t*)((uint8_t*)((t252 + 0x1)))) = t218;
    // b405 @0x10001940
    t270 = (*(uint8_t*)((uint8_t*)((t209 + 0x3))));
    // b423 @0x10001a60
    (*(uint8_t*)((uint8_t*)((t252 + 0x2)))) = t240;
    // b440 @0x10001b70
    t300 = (*(uint8_t*)((uint8_t*)((t209 + 0x4))));
    // b457 @0x10001c80
    t307 = (*(uint8_t*)((uint8_t*)((t209 + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t307;
    // b473 @0x10001d80
    (*(uint8_t*)((uint8_t*)((t252 + 0x3)))) = t270;
    // b485 @0x10001e40
    t317 = (*(uint8_t*)((uint8_t*)((t209 + 0x6))));
    // b497 @0x10001f00
    (*(uint8_t*)((uint8_t*)((t252 + 0x4)))) = t300;
    (*(uint8_t*)((uint8_t*)((t252 + 0x5)))) = t307;
    // b509 @0x10001fc0
    t326 = (*(uint8_t*)((uint8_t*)((t209 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t326;
    // b521 @0x10002080
    (*(uint8_t*)((uint8_t*)((t252 + 0x6)))) = t317;
    // b531 @0x10002120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t209 + 0x8;
    // b540 @0x100021b0
    // b549 @0x10002240
    (*(uint8_t*)((uint8_t*)((t252 + 0x7)))) = t326;
    // b558 @0x100022d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t121 | (t252 + 0x8);
    t7 = t326;
  } else {
    // b273 @0x10001100
  }
  // b295 @0x10001260
  // b319 @0x100013e0
  if ((t155 & 0x4) != 0x0) {
    // b342 @0x10001550
    // b365 @0x100016c0
    t253 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t254 = (*(uint8_t*)((uint8_t*)((t253 + t121))));
    // b386 @0x10001810
    t263 = (*(uint8_t*)((uint8_t*)((t253 + 0x1))));
    // b406 @0x10001950
    t271 = (*(uint8_t*)((uint8_t*)((t253 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t271;
    // b424 @0x10001a70
    t288 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t288 + t121)))) = t254;
    // b441 @0x10001b80
    (*(uint8_t*)((uint8_t*)((t288 + 0x1)))) = t263;
    // b458 @0x10001c90
    t308 = (*(uint8_t*)((uint8_t*)((t253 + 0x3))));
    // b474 @0x10001d90
    (*(uint8_t*)((uint8_t*)((t288 + 0x2)))) = t271;
    // b486 @0x10001e50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t253 + 0x4;
    // b498 @0x10001f10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t288 + 0x4;
    // b510 @0x10001fd0
    (*(uint8_t*)((uint8_t*)((t288 + 0x3)))) = t308;
    // b522 @0x10002090
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t121 | (t288 + 0x4);
    t7 = t308;
  } else {
    // b343 @0x10001560
  }
  // b366 @0x100016d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t155 & 0x2;
  // b387 @0x10001820
  if ((t155 & 0x2) != 0x0) {
    // b407 @0x10001960
    // b425 @0x10001a80
    t289 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t290 = (*(uint8_t*)((uint8_t*)((t289 + t121))));
    // b442 @0x10001b90
    t301 = (*(uint8_t*)((uint8_t*)((t289 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t301;
    // b459 @0x10001ca0
    t309 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t309 + t121)))) = t290;
    // b475 @0x10001da0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t289 + 0x2;
    // b487 @0x10001e60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t309 + 0x2;
    // b499 @0x10001f20
    (*(uint8_t*)((uint8_t*)((t309 + 0x1)))) = t301;
    // b511 @0x10001fe0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t121 | (t309 + 0x2);
    t7 = t301;
  } else {
    // b408 @0x10001970
  }
  // b426 @0x10001a90
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t155 & 0x1;
  // b443 @0x10001ba0
  if ((t155 & 0x1) == 0x0) {
    goto L_0x10001cc0;
  }
  // b460 @0x10001cb0
  t17 = 0x1e5;
L_0x10001b20:
  // b435 @0x10001b20
  _cse53 = __entry_x25 + 0xc8;
  t295 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse53))) + t121))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t295;
  // b452 @0x10001c30
  t305 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint8_t*)((uint8_t*)((t305 + t121)))) = t295;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
  t7 = 0xc8;
  t13 = t305;
  t14 = 0x19;
  t15 = 0x273;
  t16 = 0x1b;
  goto L_0x10001a10;
L_0x10001cc0:
  // b461 @0x10001cc0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
  t13 = 0x4;
  t14 = 0x1a;
  t15 = 0x1a;
  t16 = 0x1;
  t17 = 0x292;
L_0x10001a10:
  // b418 @0x10001a10
  _cse54 = __entry_x25 + 0xf0;
  t273 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xc8;
  t274 = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t122;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t274;
  _cse56 = __entry_x25 + 0xd8;
  t275 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t275;
  _cse58 = __entry_x25 + 0xe8;
  t276 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t276;
  _cse60 = __entry_x25 + 0xf8;
  t277 = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t277;
  t278 = (*(uint64_t*)((uint64_t*)((t273 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t273)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t278;
  t279 = (*(uint64_t*)((uint64_t*)((t273 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t273 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t279;
  t280 = (*(uint64_t*)((uint64_t*)((t273 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t273 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t280;
  t281 = (*(uint64_t*)((uint64_t*)((t273 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t273 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t281;
  t282 = (*(uint64_t*)((uint64_t*)((t273 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t273 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t282;
  t283 = (*(uint64_t*)((uint64_t*)((t273 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t273 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t283;
  t284 = (*(uint64_t*)((uint64_t*)((t273 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t273 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t284;
  t285 = (*(uint64_t*)((uint64_t*)((t273 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t273 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t285;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t273;
  t286 = sub_16e25c(__entry_x27, t7, 0x0, t13, t14, t15, t16, t17);
  _cse61 = t277 + 0x10;
  t287 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3132 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3130)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000b50:
    // b182 @0x10000b50
    t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t160 = (*(uint32_t*)((uint32_t*)((t159 + t121))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t160;
    // b200 @0x10000c70
    t169 = (*(uint32_t*)((uint32_t*)((t159 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t169;
    t170 = (*(uint32_t*)((uint32_t*)((t159 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t170;
    // b219 @0x10000da0
    t176 = (*(uint32_t*)((uint32_t*)((t159 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t176;
    // b241 @0x10000f00
    t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t185 + t121)))) = t160;
    // b263 @0x10001060
    (*(uint32_t*)((uint32_t*)((t185 + 0x4)))) = t169;
    (*(uint32_t*)((uint32_t*)((t185 + 0x8)))) = t170;
    // b286 @0x100011d0
    (*(uint32_t*)((uint32_t*)((t185 + 0xc)))) = t176;
    // b310 @0x10001350
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t159 + 0x10;
    // b332 @0x100014b0
    _cse62 = __entry_x25 + 0xd0;
    t237 = (*(uint64_t*)((uint64_t*)(_cse62)));
    (*(uint64_t*)((uint64_t*)(_cse62))) = t237 - 0x10;
    // b356 @0x10001630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t185 + 0x10;
    // b378 @0x10001790
    if ((t237 - 0x10) <= 0xf) {
      // b396 @0x100018b0
      t7 = 0x17d424;
      goto L_0x10000a50;
    } else {
      // b397 @0x100018c0
      continue;
    }
  }
L_0x10000b60:
  // b183 @0x10000b60
  if ((t154 & 0x8) != 0x0) {
    // b201 @0x10000c80
    // b220 @0x10000db0
    t177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t178 = (*(uint32_t*)((uint32_t*)((t177 + t121))));
    // b242 @0x10000f10
    t186 = (*(uint32_t*)((uint32_t*)((t177 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t186;
    // b264 @0x10001070
    t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t197 + t121)))) = t178;
    // b287 @0x100011e0
    (*(uint32_t*)((uint32_t*)((t197 + 0x4)))) = t186;
    // b311 @0x10001360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t197 + 0x8;
    // b333 @0x100014c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t177 + 0x8;
    t7 = 0x17d424;
  } else {
    // b202 @0x10000c90
  }
  // b221 @0x10000dc0
  // b243 @0x10000f20
  if ((t154 & 0x4) != 0x0) {
    // b265 @0x10001080
    // b288 @0x100011f0
    t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t205 = (*(uint32_t*)((uint32_t*)((t204 + t121))));
    // b312 @0x10001370
    t216 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t216 + t121)))) = t205;
    // b334 @0x100014d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t216 + 0x4;
    // b357 @0x10001640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t204 + 0x4;
    t7 = t205;
  } else {
    // b266 @0x10001090
  }
  // b289 @0x10001200
  // b313 @0x10001380
  if ((t154 & 0x2) != 0x0) {
    // b335 @0x100014e0
    // b358 @0x10001650
    t248 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t249 = (*(uint8_t*)((uint8_t*)((t248 + t121))));
    // b379 @0x100017a0
    t260 = (*(uint8_t*)((uint8_t*)((t248 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t260;
    // b398 @0x100018d0
    t267 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t267 + t121)))) = t249;
    // b416 @0x100019f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t248 + 0x2;
    // b434 @0x10001b10
    // b451 @0x10001c20
    (*(uint8_t*)((uint8_t*)((t267 + 0x1)))) = t260;
    // b468 @0x10001d30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t121 | (t267 + 0x2);
    t7 = t260;
  } else {
    // b336 @0x100014f0
  }
  // b359 @0x10001660
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t154 & 0x1;
  // b380 @0x100017b0
  if ((t154 & 0x1) == 0x0) {
    // b400 @0x100018f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
    t13 = 0xd6;
    t14 = 0x1c;
    t15 = 0x1a;
    t16 = 0x1;
    t17 = 0x292;
    goto L_0x10001a10;
  }
  // b399 @0x100018e0
  // b417 @0x10001a00
  t17 = 0xe;
  goto L_0x10001b20;
  while (true) {
L_0x10000690:
    // b106 @0x10000690
    t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t126 = (*(uint8_t*)((uint8_t*)((t125 + t101))));
    // b113 @0x10000700
    t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t101 | t129;
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t125 + 0x1;
    // b130 @0x10000810
    t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t134 + t101)))) = t126;
    // b141 @0x100008c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t134 + 0x1;
    // b155 @0x100009a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t129 - 0x1;
    // b169 @0x10000a80
    if ((t101 | t129) != 0x1) {
      // b187 @0x10000ba0
      // b207 @0x10000ce0
      // b227 @0x10000e20
      if (((t125 + 0x1) & 0x3) == 0x0) {
        // b249 @0x10000f80
        t6 = 0xe0;
        goto L_0x10000550;
      } else {
        // b250 @0x10000f90
        continue;
      }
    } else {
      // b188 @0x10000bb0
      t6 = 0xe0;
      goto L_0x10000550;
    }
  }
  while (true) {
L_0x10001000:
    // b257 @0x10001000
    t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t193 = (*(uint32_t*)((uint32_t*)((t192 - 0xc))));
    // b279 @0x10001160
    t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b303 @0x100012e0
    t212 = (*(uint32_t*)((uint32_t*)((t192 - 0x8))));
    // b325 @0x10001440
    // b348 @0x100015b0
    t244 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t244 + t101)))) = (uint32_t)((((uint64_t)((t193 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t201) >> 0x8)) & 0xffffffff)));
    // b371 @0x10001720
    // b391 @0x10001860
    t265 = (*(uint32_t*)((uint32_t*)((t192 - 0x4))));
    // b411 @0x100019a0
    // b429 @0x10001ac0
    (*(uint32_t*)((uint32_t*)((t244 + 0x4)))) = (uint32_t)((((uint64_t)((t212 << 0x18)) & 0xffffffff) | ((uint64_t)((t193 >> 0x8)) & 0xffffffff)));
    // b446 @0x10001bd0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t265 << 0x18)) & 0xffffffff;
    // b464 @0x10001cf0
    t312 = (*(uint32_t*)((uint32_t*)((t192 + t101))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t312;
    // b478 @0x10001dd0
    // b490 @0x10001e90
    (*(uint32_t*)((uint32_t*)((t244 + 0x8)))) = (uint32_t)((((uint64_t)((t265 << 0x18)) & 0xffffffff) | ((uint64_t)((t212 >> 0x8)) & 0xffffffff)));
    // b502 @0x10001f50
    _cse63 = (uint64_t)((t312 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse63;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse63 | ((uint64_t)((t265 >> 0x8)) & 0xffffffff);
    // b514 @0x10002010
    (*(uint32_t*)((uint32_t*)((t244 + 0xc)))) = (uint32_t)((((uint64_t)((t312 << 0x18)) & 0xffffffff) | ((uint64_t)((t265 >> 0x8)) & 0xffffffff)));
    // b525 @0x100020c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t244 + 0x10;
    // b534 @0x10002150
    _cse64 = __entry_x25 + 0xe8;
    t334 = (*(uint64_t*)((uint64_t*)(_cse64)));
    (*(uint64_t*)((uint64_t*)(_cse64))) = t334 - 0x10;
    // b543 @0x100021e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t192 + 0x10;
    // b552 @0x10002270
    if ((t334 - 0x10) <= 0x12) {
      // b561 @0x10002300
      // b570 @0x10002390
      // b578 @0x10002410
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t124 - ((t124 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b586 @0x10002490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t192 + 0x1;
      // b595 @0x10002520
L_0x100025b0:
      // b604 @0x100025b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t6 = 0x17d424;
      goto L_0x10000740;
    } else {
      // b562 @0x10002310
      continue;
    }
  }
  while (true) {
L_0x100015a0:
    // b347 @0x100015a0
    t242 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t243 = (*(uint32_t*)((uint32_t*)((t242 - 0xc))));
    // b370 @0x10001710
    t256 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b390 @0x10001850
    t264 = (*(uint32_t*)((uint32_t*)((t242 - 0x8))));
    // b410 @0x10001990
    // b428 @0x10001ab0
    t293 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t293 + t101)))) = (uint32_t)((((uint64_t)((t243 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t256) >> 0x10)) & 0xffffffff)));
    // b445 @0x10001bc0
    // b463 @0x10001ce0
    t311 = (*(uint32_t*)((uint32_t*)((t242 - 0x4))));
    // b477 @0x10001dc0
    // b489 @0x10001e80
    (*(uint32_t*)((uint32_t*)((t293 + 0x4)))) = (uint32_t)((((uint64_t)((t264 << 0x10)) & 0xffffffff) | ((uint64_t)((t243 >> 0x10)) & 0xffffffff)));
    // b501 @0x10001f40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t311 << 0x10)) & 0xffffffff;
    // b513 @0x10002000
    t328 = (*(uint32_t*)((uint32_t*)((t242 + t101))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t328;
    // b524 @0x100020b0
    // b533 @0x10002140
    (*(uint32_t*)((uint32_t*)((t293 + 0x8)))) = (uint32_t)((((uint64_t)((t311 << 0x10)) & 0xffffffff) | ((uint64_t)((t264 >> 0x10)) & 0xffffffff)));
    // b542 @0x100021d0
    _cse65 = (uint64_t)((t328 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse65;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse65 | ((uint64_t)((t311 >> 0x10)) & 0xffffffff);
    // b551 @0x10002260
    (*(uint32_t*)((uint32_t*)((t293 + 0xc)))) = (uint32_t)((((uint64_t)((t328 << 0x10)) & 0xffffffff) | ((uint64_t)((t311 >> 0x10)) & 0xffffffff)));
    // b560 @0x100022f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t293 + 0x10;
    // b569 @0x10002380
    _cse66 = __entry_x25 + 0xe8;
    t343 = (*(uint64_t*)((uint64_t*)(_cse66)));
    (*(uint64_t*)((uint64_t*)(_cse66))) = t343 - 0x10;
    // b577 @0x10002400
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t242 + 0x10;
    // b585 @0x10002480
    if ((t343 - 0x10) <= 0x11) {
      // b593 @0x10002500
      // b603 @0x100025a0
      // b611 @0x10002620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t124 - ((t124 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b618 @0x10002690
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t242 + 0x2;
      goto L_0x100025b0;
    } else {
      // b594 @0x10002510
      continue;
    }
  }
  while (true) {
L_0x10001aa0:
    // b427 @0x10001aa0
    t291 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t292 = (*(uint32_t*)((uint32_t*)((t291 - 0xc))));
    // b444 @0x10001bb0
    t302 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b462 @0x10001cd0
    t310 = (*(uint32_t*)((uint32_t*)((t291 - 0x8))));
    // b476 @0x10001db0
    // b488 @0x10001e70
    t318 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t318 + t101)))) = (uint32_t)((((uint64_t)((t292 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t302) >> 0x18)) & 0xffffffff)));
    // b500 @0x10001f30
    // b512 @0x10001ff0
    t327 = (*(uint32_t*)((uint32_t*)((t291 - 0x4))));
    // b523 @0x100020a0
    // b532 @0x10002130
    (*(uint32_t*)((uint32_t*)((t318 + 0x4)))) = (uint32_t)((((uint64_t)((t310 << 0x8)) & 0xffffffff) | ((uint64_t)((t292 >> 0x18)) & 0xffffffff)));
    // b541 @0x100021c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t327 << 0x8)) & 0xffffffff;
    // b550 @0x10002250
    t338 = (*(uint32_t*)((uint32_t*)((t291 + t101))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t338;
    // b559 @0x100022e0
    // b568 @0x10002370
    (*(uint32_t*)((uint32_t*)((t318 + 0x8)))) = (uint32_t)((((uint64_t)((t327 << 0x8)) & 0xffffffff) | ((uint64_t)((t310 >> 0x18)) & 0xffffffff)));
    // b576 @0x100023f0
    _cse67 = (uint64_t)((t338 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse67;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse67 | ((uint64_t)((t327 >> 0x18)) & 0xffffffff);
    // b584 @0x10002470
    (*(uint32_t*)((uint32_t*)((t318 + 0xc)))) = (uint32_t)((((uint64_t)((t338 << 0x8)) & 0xffffffff) | ((uint64_t)((t327 >> 0x18)) & 0xffffffff)));
    // b592 @0x100024f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t318 + 0x10;
    // b602 @0x10002590
    _cse68 = __entry_x25 + 0xe8;
    t349 = (*(uint64_t*)((uint64_t*)(_cse68)));
    (*(uint64_t*)((uint64_t*)(_cse68))) = t349 - 0x10;
    // b610 @0x10002610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t291 + 0x10;
    // b617 @0x10002680
    if ((t349 - 0x10) <= 0x10) {
      // b623 @0x100026e0
      // b630 @0x10002750
      // b635 @0x100027a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t124 - ((t124 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b639 @0x100027e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t291 + 0x3;
      // b642 @0x10002810
      goto L_0x100025b0;
    } else {
      // b624 @0x100026f0
      continue;
    }
  }
L_0x100007c0:
  // b125 @0x100007c0
  if ((t131 & 0x10) != 0x0) {
    // b136 @0x10000870
    // b148 @0x10000930
    t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t145 = (*(uint8_t*)((uint8_t*)((t144 + t101))));
    // b162 @0x10000a10
    t152 = (*(uint8_t*)((uint8_t*)((t144 + 0x1))));
    // b178 @0x10000b10
    t158 = (*(uint8_t*)((uint8_t*)((t144 + 0x2))));
    // b196 @0x10000c30
    t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t165 + t101)))) = t145;
    // b215 @0x10000d60
    (*(uint8_t*)((uint8_t*)((t165 + 0x1)))) = t152;
    // b236 @0x10000eb0
    t183 = (*(uint8_t*)((uint8_t*)((t144 + 0x3))));
    // b258 @0x10001010
    (*(uint8_t*)((uint8_t*)((t165 + 0x2)))) = t158;
    // b280 @0x10001170
    t202 = (*(uint8_t*)((uint8_t*)((t144 + 0x4))));
    // b304 @0x100012f0
    t213 = (*(uint8_t*)((uint8_t*)((t144 + 0x5))));
    // b326 @0x10001450
    (*(uint8_t*)((uint8_t*)((t165 + 0x3)))) = t183;
    // b349 @0x100015c0
    t245 = (*(uint8_t*)((uint8_t*)((t144 + 0x6))));
    // b372 @0x10001730
    (*(uint8_t*)((uint8_t*)((t165 + 0x4)))) = t202;
    (*(uint8_t*)((uint8_t*)((t165 + 0x5)))) = t213;
    // b392 @0x10001870
    t266 = (*(uint8_t*)((uint8_t*)((t144 + 0x7))));
    // b412 @0x100019b0
    (*(uint8_t*)((uint8_t*)((t165 + 0x6)))) = t245;
    // b430 @0x10001ad0
    t294 = (*(uint8_t*)((uint8_t*)((t144 + 0x8))));
    // b447 @0x10001be0
    t303 = (*(uint8_t*)((uint8_t*)((t144 + 0x9))));
    // b465 @0x10001d00
    (*(uint8_t*)((uint8_t*)((t165 + 0x7)))) = t266;
    // b479 @0x10001de0
    t316 = (*(uint8_t*)((uint8_t*)((t144 + 0xa))));
    // b491 @0x10001ea0
    (*(uint8_t*)((uint8_t*)((t165 + 0x8)))) = t294;
    (*(uint8_t*)((uint8_t*)((t165 + 0x9)))) = t303;
    // b503 @0x10001f60
    t323 = (*(uint8_t*)((uint8_t*)((t144 + 0xb))));
    // b515 @0x10002020
    (*(uint8_t*)((uint8_t*)((t165 + 0xa)))) = t316;
    // b526 @0x100020d0
    t332 = (*(uint8_t*)((uint8_t*)((t144 + 0xc))));
    // b535 @0x10002160
    t335 = (*(uint8_t*)((uint8_t*)((t144 + 0xd))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t335;
    // b544 @0x100021f0
    (*(uint8_t*)((uint8_t*)((t165 + 0xb)))) = t323;
    // b553 @0x10002280
    t339 = (*(uint8_t*)((uint8_t*)((t144 + 0xe))));
    // b563 @0x10002320
    (*(uint8_t*)((uint8_t*)((t165 + 0xc)))) = t332;
    (*(uint8_t*)((uint8_t*)((t165 + 0xd)))) = t335;
    // b571 @0x100023a0
    t344 = (*(uint8_t*)((uint8_t*)((t144 + 0xf))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t344;
    // b579 @0x10002420
    (*(uint8_t*)((uint8_t*)((t165 + 0xe)))) = t339;
    // b587 @0x100024a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144 + 0x10;
    // b596 @0x10002530
    // b605 @0x100025c0
    (*(uint8_t*)((uint8_t*)((t165 + 0xf)))) = t344;
    // b612 @0x10002630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 | (t165 + 0x10);
    t6 = t344;
  } else {
    // b137 @0x10000880
  }
  // b149 @0x10000940
  // b163 @0x10000a20
  if ((t131 & 0x8) != 0x0) {
    // b179 @0x10000b20
    // b197 @0x10000c40
    t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t167 = (*(uint8_t*)((uint8_t*)((t166 + t101))));
    // b216 @0x10000d70
    t175 = (*(uint8_t*)((uint8_t*)((t166 + 0x1))));
    // b237 @0x10000ec0
    t184 = (*(uint8_t*)((uint8_t*)((t166 + 0x2))));
    // b259 @0x10001020
    t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t194 + t101)))) = t167;
    // b281 @0x10001180
    (*(uint8_t*)((uint8_t*)((t194 + 0x1)))) = t175;
    // b305 @0x10001300
    t214 = (*(uint8_t*)((uint8_t*)((t166 + 0x3))));
    // b327 @0x10001460
    (*(uint8_t*)((uint8_t*)((t194 + 0x2)))) = t184;
    // b350 @0x100015d0
    t246 = (*(uint8_t*)((uint8_t*)((t166 + 0x4))));
    // b373 @0x10001740
    t257 = (*(uint8_t*)((uint8_t*)((t166 + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t257;
    // b393 @0x10001880
    (*(uint8_t*)((uint8_t*)((t194 + 0x3)))) = t214;
    // b413 @0x100019c0
    t272 = (*(uint8_t*)((uint8_t*)((t166 + 0x6))));
    // b431 @0x10001ae0
    (*(uint8_t*)((uint8_t*)((t194 + 0x4)))) = t246;
    (*(uint8_t*)((uint8_t*)((t194 + 0x5)))) = t257;
    // b448 @0x10001bf0
    t304 = (*(uint8_t*)((uint8_t*)((t166 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t304;
    // b466 @0x10001d10
    (*(uint8_t*)((uint8_t*)((t194 + 0x6)))) = t272;
    // b480 @0x10001df0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t166 + 0x8;
    // b492 @0x10001eb0
    // b504 @0x10001f70
    (*(uint8_t*)((uint8_t*)((t194 + 0x7)))) = t304;
    // b516 @0x10002030
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 | (t194 + 0x8);
    t6 = t304;
  } else {
    // b180 @0x10000b30
  }
  // b198 @0x10000c50
  // b217 @0x10000d80
  if ((t131 & 0x4) != 0x0) {
    // b238 @0x10000ed0
    // b260 @0x10001030
    t195 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t196 = (*(uint8_t*)((uint8_t*)((t195 + t101))));
    // b282 @0x10001190
    t203 = (*(uint8_t*)((uint8_t*)((t195 + 0x1))));
    // b306 @0x10001310
    t215 = (*(uint8_t*)((uint8_t*)((t195 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t215;
    // b328 @0x10001470
    t234 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t234 + t101)))) = t196;
    // b351 @0x100015e0
    (*(uint8_t*)((uint8_t*)((t234 + 0x1)))) = t203;
    // b374 @0x10001750
    t258 = (*(uint8_t*)((uint8_t*)((t195 + 0x3))));
    // b394 @0x10001890
    (*(uint8_t*)((uint8_t*)((t234 + 0x2)))) = t215;
    // b414 @0x100019d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t195 + 0x4;
    // b432 @0x10001af0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t234 + 0x4;
    // b449 @0x10001c00
    (*(uint8_t*)((uint8_t*)((t234 + 0x3)))) = t258;
    // b467 @0x10001d20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 | (t234 + 0x4);
    t6 = t258;
  } else {
    // b239 @0x10000ee0
  }
  // b261 @0x10001040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t131 & 0x2;
  // b283 @0x100011a0
  if ((t131 & 0x2) != 0x0) {
    // b307 @0x10001320
    // b329 @0x10001480
    t235 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t236 = (*(uint8_t*)((uint8_t*)((t235 + t101))));
    // b352 @0x100015f0
    t247 = (*(uint8_t*)((uint8_t*)((t235 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t247;
    // b375 @0x10001760
    t259 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t259 + t101)))) = t236;
    // b395 @0x100018a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t235 + 0x2;
    // b415 @0x100019e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t259 + 0x2;
    // b433 @0x10001b00
    (*(uint8_t*)((uint8_t*)((t259 + 0x1)))) = t247;
    // b450 @0x10001c10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 | (t259 + 0x2);
    t6 = t247;
  } else {
    // b308 @0x10001330
  }
  // b330 @0x10001490
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t131 & 0x1;
  // b353 @0x10001600
  if ((t131 & 0x1) == 0x0) {
    goto L_0x10001780;
  }
  // b376 @0x10001770
  t12 = 0x1e5;
L_0x10001580:
  // b345 @0x10001580
  _cse69 = __entry_x25 + 0xc8;
  t241 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse69))) + t101))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t241;
  // b368 @0x100016f0
  t255 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint8_t*)((uint8_t*)((t255 + t101)))) = t241;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
  t6 = 0xc8;
  t8 = t255;
  t9 = 0x19;
  t10 = 0x273;
  t11 = 0x1b;
  goto L_0x10001410;
L_0x10001780:
  // b377 @0x10001780
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
  t8 = 0x4;
  t9 = 0x1a;
  t10 = 0x1a;
  t11 = 0x1;
  t12 = 0x292;
L_0x10001410:
  // b322 @0x10001410
  _cse70 = __entry_x25 + 0xf0;
  t219 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xc8;
  t220 = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t102;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t220;
  _cse72 = __entry_x25 + 0xd8;
  t221 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t221;
  _cse74 = __entry_x25 + 0xe8;
  t222 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t222;
  _cse76 = __entry_x25 + 0xf8;
  t223 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t223;
  t224 = (*(uint64_t*)((uint64_t*)((t219 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t219)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t224;
  t225 = (*(uint64_t*)((uint64_t*)((t219 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t219 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t225;
  t226 = (*(uint64_t*)((uint64_t*)((t219 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t219 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t226;
  t227 = (*(uint64_t*)((uint64_t*)((t219 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t219 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t227;
  t228 = (*(uint64_t*)((uint64_t*)((t219 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t219 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t228;
  t229 = (*(uint64_t*)((uint64_t*)((t219 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t219 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t229;
  t230 = (*(uint64_t*)((uint64_t*)((t219 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t219 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t230;
  t231 = (*(uint64_t*)((uint64_t*)((t219 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t219 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t231;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t219;
  t232 = sub_16e25c(__entry_x27, t6, 0x0, t8, t9, t10, t11, t12);
  _cse77 = t223 + 0x10;
  t233 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2425 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2423)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000780:
    // b121 @0x10000780
    t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t133 = (*(uint32_t*)((uint32_t*)((t132 + t101))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t133;
    // b131 @0x10000820
    t135 = (*(uint32_t*)((uint32_t*)((t132 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t135;
    t136 = (*(uint32_t*)((uint32_t*)((t132 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t136;
    // b142 @0x100008d0
    t141 = (*(uint32_t*)((uint32_t*)((t132 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t141;
    // b156 @0x100009b0
    t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t148 + t101)))) = t133;
    // b170 @0x10000a90
    (*(uint32_t*)((uint32_t*)((t148 + 0x4)))) = t135;
    (*(uint32_t*)((uint32_t*)((t148 + 0x8)))) = t136;
    // b189 @0x10000bc0
    (*(uint32_t*)((uint32_t*)((t148 + 0xc)))) = t141;
    // b208 @0x10000cf0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t132 + 0x10;
    // b228 @0x10000e30
    _cse78 = __entry_x25 + 0xd0;
    t181 = (*(uint64_t*)((uint64_t*)(_cse78)));
    (*(uint64_t*)((uint64_t*)(_cse78))) = t181 - 0x10;
    // b251 @0x10000fa0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t148 + 0x10;
    // b274 @0x10001110
    if ((t181 - 0x10) <= 0xf) {
      // b296 @0x10001270
      t6 = 0x17d424;
      goto L_0x10000720;
    } else {
      // b297 @0x10001280
      continue;
    }
  }
L_0x10000790:
  // b122 @0x10000790
  if ((t130 & 0x8) != 0x0) {
    // b132 @0x10000830
    // b143 @0x100008e0
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t143 = (*(uint32_t*)((uint32_t*)((t142 + t101))));
    // b157 @0x100009c0
    t149 = (*(uint32_t*)((uint32_t*)((t142 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t149;
    // b171 @0x10000aa0
    t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t156 + t101)))) = t143;
    // b190 @0x10000bd0
    (*(uint32_t*)((uint32_t*)((t156 + 0x4)))) = t149;
    // b209 @0x10000d00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t156 + 0x8;
    // b229 @0x10000e40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t142 + 0x8;
    t6 = 0x17d424;
  } else {
    // b133 @0x10000840
  }
  // b144 @0x100008f0
  // b158 @0x100009d0
  if ((t130 & 0x4) != 0x0) {
    // b172 @0x10000ab0
    // b191 @0x10000be0
    t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t162 = (*(uint32_t*)((uint32_t*)((t161 + t101))));
    // b210 @0x10000d10
    t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t173 + t101)))) = t162;
    // b230 @0x10000e50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t173 + 0x4;
    // b252 @0x10000fb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t161 + 0x4;
    t6 = t162;
  } else {
    // b173 @0x10000ac0
  }
  // b192 @0x10000bf0
  // b211 @0x10000d20
  if ((t130 & 0x2) != 0x0) {
    // b231 @0x10000e60
    // b253 @0x10000fc0
    t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t191 = (*(uint8_t*)((uint8_t*)((t190 + t101))));
    // b275 @0x10001120
    t200 = (*(uint8_t*)((uint8_t*)((t190 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t200;
    // b298 @0x10001290
    t211 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t211 + t101)))) = t191;
    // b320 @0x100013f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t190 + 0x2;
    // b344 @0x10001570
    // b367 @0x100016e0
    (*(uint8_t*)((uint8_t*)((t211 + 0x1)))) = t200;
    // b388 @0x10001830
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 | (t211 + 0x2);
    t6 = t200;
  } else {
    // b232 @0x10000e70
  }
  // b254 @0x10000fd0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t130 & 0x1;
  // b276 @0x10001130
  if ((t130 & 0x1) == 0x0) {
    // b300 @0x100012b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
    t8 = 0xd6;
    t9 = 0x1c;
    t10 = 0x1a;
    t11 = 0x1;
    t12 = 0x292;
    goto L_0x10001410;
  }
  // b299 @0x100012a0
  // b321 @0x10001400
  t12 = 0xe;
  goto L_0x10001580;
L_0x100001f0:
  // b32 @0x100001f0
  t3 = 0x285;
  t4 = 0x0;
  t5 = 0x17b1b0;
L_0x10000230:
  // b36 @0x10000230
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054680;
  // b40 @0x10000270
  _cse79 = __entry_x25 + 0xf0;
  t70 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = t69 - t63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse80;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t69;
  _cse81 = __entry_x25 + 0xd8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse82 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t71;
  _cse83 = __entry_x25 + 0xe8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t72;
  _cse85 = __entry_x25 + 0xf8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t70 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t70 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t70 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t70 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t70 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t70 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t70 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t70 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t70 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t70 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t70 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t70;
  t82 = sub_16e25c(__entry_x27, t3, 0x19, 0x18, t4, t5, 0x187594, _cse80);
  _cse86 = t73 + 0x10;
  t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse86)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse86;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %543 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%541)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100002a0:
    // b43 @0x100002a0
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b46 @0x100002d0
    if ((t85 & 0x7) == 0x0) {
      // b49 @0x10000300
      goto L_0x10000160;
    } else {
      // b50 @0x10000310
      // b53 @0x10000340
      t86 = (*(uint8_t*)((uint8_t*)((t85 + t65))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t86;
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85 + 0x1;
      // b61 @0x100003c0
      if (t86 != 0x0) {
        // b65 @0x10000400
        continue;
      } else {
        // b66 @0x10000410
        // b71 @0x10000460
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85;
        t3 = 0x0;
        t4 = 0xffffffffffffffff;
        t5 = t85;
        goto L_0x10000230;
      }
    }
  }
  while (true) {
L_0x10000190:
    // b26 @0x10000190
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t68 = (*(uint64_t*)((uint64_t*)((t67 + 0x8))));
    // b29 @0x100001c0
    // b33 @0x10000200
    // b37 @0x10000240
    // b41 @0x10000280
    // b44 @0x100002b0
    // b47 @0x100002e0
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t68 & (t68 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t67 + 0x8;
    // b62 @0x100003d0
    if (((~t68 & (t68 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b67 @0x10000420
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t68 & 0xff;
      // b75 @0x100004a0
      if ((uint32_t)((t68 & 0xff)) != 0x0) {
        // b78 @0x100004d0
        // b83 @0x10000520
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t65 | (t67 + 0x8);
        goto L_0x10000570;
      } else {
        // b79 @0x100004e0
        t3 = 0xe;
        t4 = 0x0;
        t5 = 0x18ac04;
        goto L_0x10000230;
      }
    } else {
      // b68 @0x10000430
      continue;
    }
  }
  while (true) {
L_0x10000570:
    // b88 @0x10000570
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t107 = (*(uint8_t*)((uint8_t*)((t106 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t107;
    // b92 @0x100005b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t106 + 0x1;
    // b98 @0x10000610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t65 | (t106 + 0x1);
    if (t107 == 0x0) {
      // b104 @0x10000670
      t3 = t107;
      t4 = 0x1b;
      t5 = 0x19;
      goto L_0x10000230;
    } else {
      // b105 @0x10000680
      continue;
    }
  }
}
