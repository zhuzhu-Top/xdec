#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t45, t55, t100, t104, t106, t107;
  uint64_t t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135;
  uint64_t t136, t137, t138, t139, t148, t151, t156, t157, t159, t160, t161, t162;
  uint64_t t163, t164, t165, t166, t167, t168, t169, t170, t171, t172, t173, t175;
  uint64_t t176, t177, t178, t179, t180, t182, t183, t185, t186, t187, t188, t189;
  uint64_t t190, t192, t194, t195, t196, t197, t198, t199, t202, t205, t208, t210;
  uint64_t t212, t214, t217, t220, t222, t224, t225, t228, t231, t236, t238, t240;
  uint64_t t241, t244, t247, t252, t253, t254, t255, t256, t257, t258, t259, t260;
  uint64_t t261, t262, t263, t264, t265, t266, t267, t268, t271, t273, t278, t279;
  uint64_t t282, t283, t289, t291, t293, t300, t304, t306, t310, t312, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61;
  uint8_t t42, t43, t44, t46, t47, t48, t49, t50, t51, t52, t53, t54;
  uint8_t t56, t57, t58, t59, t60, t61, t62, t63, t64, t65, t66, t67;
  uint8_t t68, t69, t70, t71, t72, t73, t74, t75, t76, t77, t78, t79;
  uint8_t t80, t81, t82, t83, t84, t85, t86, t87, t88, t89, t90, t91;
  uint8_t t92, t93, t94, t95, t96, t97, t98, t99, t101, t102, t103, t105;
  uint8_t t108, t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119;
  uint8_t t120, t121, t122, t123, t140, t141, t142, t143, t144, t145, t146, t147;
  uint8_t t149, t150, t152, t153, t154, t155, t158, t174, t181, t184, t191, t193;
  uint8_t t201, t211, t216, t218, t219, t226, t227, t229, t230, t232, t233, t234;
  uint8_t t235, t237, t242, t243, t245, t246, t249, t250, t251, t269, t270, t274;
  uint8_t t275, t276, t277, t280, t281, t286, t287, t288, t292, t294, t295, t299;
  uint8_t t301, t305, t307, t309, t311, _cse35;
  uint32_t t200, t203, t204, t206, t207, t209, t213, t215, t221, t223, t239, t248;
  uint32_t t272, t284, t285, t290, t296, t297, t298, t302, t303, t308;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0xc0;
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
  t23 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24;
  // b2 @0x10000010
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t25 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1270;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1271;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x1272;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1273;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x1274;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x1275;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x1276;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = 0x1277;
  // b15 @0x100000e0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b16 @0x100000f0
    // b18 @0x10000110
    t42 = (*(uint8_t*)((uint8_t*)((t25 + 0x11))));
    t43 = (*(uint8_t*)((uint8_t*)((t25 + 0x10))));
    t44 = (*(uint8_t*)((uint8_t*)((t25 + 0x13))));
    // b20 @0x10000130
    t48 = (*(uint8_t*)((uint8_t*)((t25 + 0x12))));
    // b22 @0x10000150
    // b24 @0x10000170
    // b26 @0x10000190
    // b28 @0x100001b0
    // b30 @0x100001d0
    if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t42) << 0x8)) & 0xffffffff) | (uint64_t)(t43)))) == 0x2) {
      // b33 @0x10000200
      goto L_0x10000120;
    }
    // b32 @0x100001f0
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1680;
    // b37 @0x10000240
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t56 = (*(uint8_t*)((uint8_t*)((t55 + 0x1680))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1681;
    // b39 @0x10000260
    t57 = (*(uint8_t*)((uint8_t*)((t55 + 0x1681))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1682;
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = 0x1683;
    // b43 @0x100002a0
    t61 = (*(uint8_t*)((uint8_t*)((t55 + 0x1683))));
    t62 = (*(uint8_t*)((uint8_t*)((t55 + 0x1682))));
    // b45 @0x100002c0
    // b47 @0x100002e0
    // b49 @0x10000300
    // b51 @0x10000320
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = 0x0;
    // b55 @0x10000360
    if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t61) << 0x8)) & 0xffffffff) | (uint64_t)(t62))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t57) << 0x8)) & 0xffffffff) | (uint64_t)(t56)))) != 0x4) {
      // b59 @0x100003a0
L_0x100003e0:
      // b63 @0x100003e0
      // b69 @0x10000440
      // b75 @0x100004a0
      (*(uint8_t*)((uint8_t*)((t55 + 0x167f)))) = (uint8_t)(t24);
      // b84 @0x10000530
      // b92 @0x100005b0
      (*(uint8_t*)((uint8_t*)((t55 + 0x167e)))) = (uint8_t)(t24);
      // b103 @0x10000660
      // b111 @0x100006e0
      (*(uint8_t*)((uint8_t*)((t55 + 0x167d)))) = (uint8_t)(t24);
      // b118 @0x10000750
      // b125 @0x100007c0
      (*(uint8_t*)((uint8_t*)((t55 + 0x167c)))) = (uint8_t)(t24);
      // b131 @0x10000820
      // b137 @0x10000880
      (*(uint8_t*)((uint8_t*)((t55 + 0x127b)))) = (uint8_t)(t24);
      // b143 @0x100008e0
      // b150 @0x10000950
      (*(uint8_t*)((uint8_t*)((t55 + 0x127a)))) = (uint8_t)(t24);
      // b156 @0x100009b0
      // b162 @0x10000a10
      (*(uint8_t*)((uint8_t*)((t55 + 0x1279)))) = (uint8_t)(t24);
      // b169 @0x10000a80
      // b175 @0x10000ae0
      (*(uint8_t*)((uint8_t*)((t55 + 0x1278)))) = (uint8_t)(t24);
      // b180 @0x10000b30
      (*(uint8_t*)((uint8_t*)((t55 + 0x1683)))) = (uint8_t)(t24);
      // b185 @0x10000b80
      (*(uint8_t*)((uint8_t*)((t55 + 0x1682)))) = (uint8_t)(t24);
      // b190 @0x10000bd0
      (*(uint8_t*)((uint8_t*)((t55 + 0x1681)))) = (uint8_t)(t24);
      // b195 @0x10000c20
      (*(uint8_t*)((uint8_t*)((t55 + 0x1680)))) = (uint8_t)(t24);
      // b200 @0x10000c70
      (*(uint8_t*)((uint8_t*)((t55 + 0x1277)))) = 0x0;
      // b205 @0x10000cc0
      (*(uint8_t*)((uint8_t*)((t55 + 0x1276)))) = 0x0;
      // b209 @0x10000d00
      (*(uint8_t*)((uint8_t*)((t55 + 0x1275)))) = 0x0;
      // b213 @0x10000d40
      (*(uint8_t*)((uint8_t*)((t55 + 0x1274)))) = 0x0;
      // b217 @0x10000d80
      (*(uint8_t*)((uint8_t*)((t55 + 0x1273)))) = 0x0;
      // b221 @0x10000dc0
      (*(uint8_t*)((uint8_t*)((t55 + 0x1272)))) = 0x0;
      // b225 @0x10000e00
      (*(uint8_t*)((uint8_t*)((t55 + 0x1271)))) = 0x0;
      // b229 @0x10000e40
      (*(uint8_t*)((uint8_t*)((t55 + 0x1270)))) = 0x0;
      goto L_0x10000120;
    }
    // b58 @0x10000390
    // b62 @0x100003d0
    t64 = (*(uint8_t*)((uint8_t*)((t55 + 0x1271))));
    t65 = (*(uint8_t*)((uint8_t*)((t55 + 0x1270))));
    // b68 @0x10000430
    t66 = (*(uint8_t*)((uint8_t*)((t55 + 0x1273))));
    t67 = (*(uint8_t*)((uint8_t*)((t55 + 0x1272))));
    // b74 @0x10000490
    // b83 @0x10000520
    // b91 @0x100005a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((((uint64_t)(t66) << 0x8) | (uint64_t)(t67)) << 0x10) | (((uint64_t)(t64) << 0x8) | (uint64_t)(t65));
    // b102 @0x10000650
    t80 = (*(uint8_t*)((uint8_t*)((t55 + 0x1275))));
    t81 = (*(uint8_t*)((uint8_t*)((t55 + 0x1274))));
    // b110 @0x100006d0
    t84 = (*(uint8_t*)((uint8_t*)((t55 + 0x1277))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t84;
    t85 = (*(uint8_t*)((uint8_t*)((t55 + 0x1276))));
    // b117 @0x10000740
    // b124 @0x100007b0
    // b130 @0x10000810
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (((uint64_t)(t84) << 0x8) | (uint64_t)(t85)) << 0x10;
    // b136 @0x10000870
    _cse9 = (((((uint64_t)(t84) << 0x8) | (uint64_t)(t85)) << 0x10) | (((uint64_t)(t80) << 0x8) | (uint64_t)(t81))) << 0x20;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse9;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9 | (((((uint64_t)(t66) << 0x8) | (uint64_t)(t67)) << 0x10) | (((uint64_t)(t64) << 0x8) | (uint64_t)(t65)));
    // b142 @0x100008d0
    if ((((((((uint64_t)(t84) << 0x8) | (uint64_t)(t85)) << 0x10) | (((uint64_t)(t80) << 0x8) | (uint64_t)(t81))) << 0x20) | (((((uint64_t)(t66) << 0x8) | (uint64_t)(t67)) << 0x10) | (((uint64_t)(t64) << 0x8) | (uint64_t)(t65)))) != 0x0) {
      // b148 @0x10000930
      // b155 @0x100009a0
      t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t100 - 0x8)))) = 0x1680;
      (*(uint64_t*)((uint64_t*)((t100 - 0x10)))) = 0x1681;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ff10;
      // b161 @0x10000a00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203ff10;
      t104 = sub_161474(__entry_x28, __entry_x27, 0x1, t100, 0x9, 0x18c870, t100, 0x27c);
      if (t104 != 0x0) {
        goto L_0x10000a70;
      }
      goto L_0x10000a60;
    }
    // b149 @0x10000940
    goto L_0x100003e0;
  }
  // b17 @0x10000100
L_0x10000120:
  // b19 @0x10000120
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t46 = (*(uint8_t*)((uint8_t*)((t45 + 0x1271))));
  t47 = (*(uint8_t*)((uint8_t*)((t45 + 0x1270))));
  // b21 @0x10000140
  t49 = (*(uint8_t*)((uint8_t*)((t45 + 0x1273))));
  t50 = (*(uint8_t*)((uint8_t*)((t45 + 0x1272))));
  // b23 @0x10000160
  // b25 @0x10000180
  // b27 @0x100001a0
  // b29 @0x100001c0
  t51 = (*(uint8_t*)((uint8_t*)((t45 + 0x1275))));
  t52 = (*(uint8_t*)((uint8_t*)((t45 + 0x1274))));
  // b31 @0x100001e0
  t53 = (*(uint8_t*)((uint8_t*)((t45 + 0x1277))));
  t54 = (*(uint8_t*)((uint8_t*)((t45 + 0x1276))));
  // b34 @0x10000210
  // b36 @0x10000230
  // b38 @0x10000250
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((((((uint64_t)(t53) << 0x8) | (uint64_t)(t54)) << 0x10) | (((uint64_t)(t51) << 0x8) | (uint64_t)(t52))) << 0x20) | (((((uint64_t)(t49) << 0x8) | (uint64_t)(t50)) << 0x10) | (((uint64_t)(t46) << 0x8) | (uint64_t)(t47)));
  // b42 @0x10000290
  t58 = (*(uint8_t*)((uint8_t*)((t25 + 0x11))));
  t59 = (*(uint8_t*)((uint8_t*)((t25 + 0x10))));
  t60 = (*(uint8_t*)((uint8_t*)((t25 + 0x13))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t60;
  // b44 @0x100002b0
  t63 = (*(uint8_t*)((uint8_t*)((t25 + 0x12))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t63;
  // b46 @0x100002d0
  // b48 @0x100002f0
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t60) << 0x8)) & 0xffffffff) | (uint64_t)(t63))) << 0x10)) & 0xffffffff;
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t60) << 0x8)) & 0xffffffff) | (uint64_t)(t63))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59));
  // b54 @0x10000350
  if ((((((((uint64_t)(t53) << 0x8) | (uint64_t)(t54)) << 0x10) | (((uint64_t)(t51) << 0x8) | (uint64_t)(t52))) << 0x20) | (((((uint64_t)(t49) << 0x8) | (uint64_t)(t50)) << 0x10) | (((uint64_t)(t46) << 0x8) | (uint64_t)(t47)))) != 0x0) {
    // b57 @0x10000380
    // b61 @0x100003c0
    if ((int32_t)((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t60) << 0x8)) & 0xffffffff) | (uint64_t)(t63))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59))))) > 0x2) {
      // b67 @0x10000420
      // b73 @0x10000480
      if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t60) << 0x8)) & 0xffffffff) | (uint64_t)(t63))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59)))) == 0x4) {
        // b82 @0x10000510
        // b90 @0x10000590
        t74 = (*(uint8_t*)((uint8_t*)((t25 + 0x1))));
        // b101 @0x10000640
        t79 = (*(uint8_t*)((uint8_t*)((t25 + t24))));
        // b109 @0x100006c0
        t83 = (*(uint8_t*)((uint8_t*)((t25 + 0x3))));
        // b116 @0x10000730
        t88 = (*(uint8_t*)((uint8_t*)((t25 + 0x2))));
        // b123 @0x100007a0
        // b129 @0x10000800
        // b135 @0x10000860
        // b141 @0x100008c0
        t95 = (*(uint8_t*)((uint8_t*)((t25 + 0x5))));
        t96 = (*(uint8_t*)((uint8_t*)((t25 + 0x4))));
        t97 = (*(uint8_t*)((uint8_t*)((t25 + 0x7))));
        // b147 @0x10000920
        t99 = (*(uint8_t*)((uint8_t*)((t25 + 0x6))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t99;
        // b154 @0x10000990
        // b160 @0x100009f0
        // b166 @0x10000a50
        // b174 @0x10000ad0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = ((((((uint64_t)(t97) << 0x8) | (uint64_t)(t99)) << 0x10) | (((uint64_t)(t95) << 0x8) | (uint64_t)(t96))) << 0x20) | (((((uint64_t)(t83) << 0x8) | (uint64_t)(t88)) << 0x10) | (((uint64_t)(t74) << 0x8) | (uint64_t)(t79)));
        // b179 @0x10000b20
        t112 = (*(uint8_t*)((uint8_t*)((t25 + 0x9))));
        t113 = (*(uint8_t*)((uint8_t*)((t25 + 0x8))));
        t114 = (*(uint8_t*)((uint8_t*)((t25 + 0xb))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t114;
        // b184 @0x10000b70
        t117 = (*(uint8_t*)((uint8_t*)((t25 + 0xa))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t117;
        // b189 @0x10000bc0
        // b194 @0x10000c10
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)(t112) << 0x8) | (uint64_t)(t113);
        // b199 @0x10000c60
        _cse10 = (((uint64_t)(t114) << 0x8) | (uint64_t)(t117)) << 0x10;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse10;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse10 | (((uint64_t)(t112) << 0x8) | (uint64_t)(t113));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62040ef0;
        // b204 @0x10000cb0
        _cse11 = t24 | t45;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse11;
        t125 = sub_16e220(__entry_x27, 0x0, _cse11, t24, _cse11, ((uint64_t)(t112) << 0x8) | (uint64_t)(t113), 0x1b, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62040ef0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041160;
L_0x10000cd0:
        // b206 @0x10000cd0
        _cse12 = __entry_x25 + 0x70;
        t126 = (*(uint64_t*)((uint64_t*)(_cse12)));
        (*(uint64_t*)((uint64_t*)(_cse12))) = t126 - 0x110;
        t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t126))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t126 + 0x8)))) = t127;
        t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t126 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t126 + 0x18)))) = t128;
        t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t126 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t126 + 0x28)))) = t129;
        t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t126 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t126 + 0x38)))) = t130;
        _cse13 = __entry_x25 + 0xc8;
        t131 = (*(uint64_t*)((uint64_t*)(_cse13)));
        _cse14 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t126 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
        (*(uint64_t*)((uint64_t*)((t126 + 0x48)))) = t131;
        _cse15 = __entry_x25 + 0xd8;
        t132 = (*(uint64_t*)((uint64_t*)(_cse15)));
        _cse16 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t126 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
        (*(uint64_t*)((uint64_t*)((t126 + 0x58)))) = t132;
        _cse17 = __entry_x25 + 0xe8;
        t133 = (*(uint64_t*)((uint64_t*)(_cse17)));
        _cse18 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t126 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
        (*(uint64_t*)((uint64_t*)((t126 + 0x68)))) = t133;
        _cse19 = __entry_x25 + 0xf8;
        t134 = (*(uint64_t*)((uint64_t*)(_cse19)));
        _cse20 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t126 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
        (*(uint64_t*)((uint64_t*)((t126 + 0x78)))) = t134;
        t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse13))) = t135;
        t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = t136;
        t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse17))) = t137;
        (*(uint64_t*)((uint64_t*)(_cse20))) = t126;
        (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t138 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffef0, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b210 @0x10000d10
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x167c;
        // b214 @0x10000d50
        t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t140 = (*(uint8_t*)((uint8_t*)((t139 + 0x167c))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x167d;
        // b218 @0x10000d90
        t141 = (*(uint8_t*)((uint8_t*)((t139 + 0x167d))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x167e;
        // b222 @0x10000dd0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x167f;
        // b226 @0x10000e10
        t142 = (*(uint8_t*)((uint8_t*)((t139 + 0x167f))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t142;
        t143 = (*(uint8_t*)((uint8_t*)((t139 + 0x167e))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t143;
        // b230 @0x10000e50
        // b233 @0x10000e80
        // b236 @0x10000eb0
        // b239 @0x10000ee0
        // b242 @0x10000f10
        if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t142) << 0x8)) & 0xffffffff) | (uint64_t)(t143))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t141) << 0x8)) & 0xffffffff) | (uint64_t)(t140)))) != 0x0) {
          // b246 @0x10000f50
          // b250 @0x10000f90
          t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          // b254 @0x10000fd0
          if ((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t142) << 0x8)) & 0xffffffff) | (uint64_t)(t143))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t141) << 0x8)) & 0xffffffff) | (uint64_t)(t140))) + t148)) <= 0x400) {
            // b258 @0x10001010
            // b262 @0x10001050
            // b266 @0x10001090
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t139 + 0x127c;
            // b270 @0x100010d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t142) << 0x8)) & 0xffffffff) | (uint64_t)(t143))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t141) << 0x8)) & 0xffffffff) | (uint64_t)(t140))))) & 0xffffffff;
            // b273 @0x10001100
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (t139 + 0x127c) + ((uint64_t)((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t142) << 0x8)) & 0xffffffff) | (uint64_t)(t143))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t141) << 0x8)) & 0xffffffff) | (uint64_t)(t140))))) & 0xffffffff);
            // b276 @0x10001130
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)((uint32_t)(t148)) & 0xffffffff;
            t156 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t156 | t157;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041bc0;
            // b279 @0x10001160
            t159 = sub_16e220(__entry_x27, 0x9, 0x170cd4, t156 | t157, 0x0, t156, 0x1849ac, 0xa);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62041bc0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99d0;
L_0x10001190:
            // b282 @0x10001190
            _cse21 = __entry_x25 + 0x70;
            t161 = (*(uint64_t*)((uint64_t*)(_cse21)));
            (*(uint64_t*)((uint64_t*)(_cse21))) = t161 - 0x80;
            t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t161))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t161 + 0x8)))) = t162;
            t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t161 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t161 + 0x18)))) = t163;
            t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t161 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t161 + 0x28)))) = t164;
            t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t161 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t161 + 0x38)))) = t165;
            _cse22 = __entry_x25 + 0xc8;
            t166 = (*(uint64_t*)((uint64_t*)(_cse22)));
            _cse23 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t161 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
            (*(uint64_t*)((uint64_t*)((t161 + 0x48)))) = t166;
            _cse24 = __entry_x25 + 0xd8;
            t167 = (*(uint64_t*)((uint64_t*)(_cse24)));
            _cse25 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t161 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
            (*(uint64_t*)((uint64_t*)((t161 + 0x58)))) = t167;
            _cse26 = __entry_x25 + 0xe8;
            t168 = (*(uint64_t*)((uint64_t*)(_cse26)));
            _cse27 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t161 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
            (*(uint64_t*)((uint64_t*)((t161 + 0x68)))) = t168;
            _cse28 = __entry_x25 + 0xf8;
            t169 = (*(uint64_t*)((uint64_t*)(_cse28)));
            _cse29 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t161 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
            (*(uint64_t*)((uint64_t*)((t161 + 0x78)))) = t169;
            t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse22))) = t170;
            t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse24))) = t171;
            t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse26))) = t172;
            (*(uint64_t*)((uint64_t*)(_cse29))) = t161;
            (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t173 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
            // b285 @0x100011c0
            t175 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t175 | t176;
            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
              // b290 @0x10001210
              t5 = 0x13;
L_0x10001260:
              // b295 @0x10001260
              t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
              // b300 @0x100012b0
              if ((t180 & 0x3) != 0x0) {
                // b307 @0x10001320
                // b314 @0x10001390
                t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                if (0x20 > t188) {
                  // b321 @0x10001400
L_0x10001470:
                  // b328 @0x10001470
                  t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                  // b337 @0x10001500
                  if ((t196 & 0x10) == 0x0) {
                    // b346 @0x10001590
L_0x10001630:
                    // b356 @0x10001630
                    // b366 @0x100016d0
                    if ((t196 & 0x8) == 0x0) {
                      // b379 @0x100017a0
L_0x10001870:
                      // b392 @0x10001870
                      // b404 @0x10001930
                      if ((t196 & 0x4) == 0x0) {
                        // b418 @0x10001a10
L_0x10001af0:
                        // b432 @0x10001af0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t196 & 0x2;
                        // b443 @0x10001ba0
                        if ((t196 & 0x2) == 0x0) {
                          // b457 @0x10001c80
L_0x10001d40:
                          // b469 @0x10001d40
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t196 & 0x1;
                          // b480 @0x10001df0
                          if ((t196 & 0x1) != 0x0) {
                            // b491 @0x10001ea0
                            t10 = 0x1e5;
L_0x10001d70:
                            // b472 @0x10001d70
                            _cse30 = __entry_x25 + 0xc8;
                            t270 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse30))) + t175))));
                            (*(uint64_t*)((uint64_t*)(_cse30))) = t270;
                            // b483 @0x10001e20
                            t278 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                            (*(uint8_t*)((uint8_t*)((t278 + t175)))) = t270;
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
                            t5 = 0xc8;
                            t6 = t278;
                            t7 = 0x19;
                            t8 = 0x273;
                            t9 = 0x1b;
                            goto L_0x10001cc0;
                          }
                          goto L_0x10001eb0;
                        }
                        // b456 @0x10001c70
                        // b468 @0x10001d30
                        t268 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                        t269 = (*(uint8_t*)((uint8_t*)((t268 + t175))));
                        // b479 @0x10001de0
                        t276 = (*(uint8_t*)((uint8_t*)((t268 + 0x1))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t276;
                        // b490 @0x10001e90
                        t282 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                        (*(uint8_t*)((uint8_t*)((t282 + t175)))) = t269;
                        // b501 @0x10001f40
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t268 + 0x2;
                        // b509 @0x10001fc0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t282 + 0x2;
                        // b517 @0x10002040
                        (*(uint8_t*)((uint8_t*)((t282 + 0x1)))) = t276;
                        // b525 @0x100020c0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t175 | (t282 + 0x2);
                        t5 = t276;
                        goto L_0x10001d40;
                      }
                      // b417 @0x10001a00
                      // b431 @0x10001ae0
                      t241 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                      t242 = (*(uint8_t*)((uint8_t*)((t241 + t175))));
                      // b442 @0x10001b90
                      t246 = (*(uint8_t*)((uint8_t*)((t241 + 0x1))));
                      // b455 @0x10001c60
                      t251 = (*(uint8_t*)((uint8_t*)((t241 + 0x2))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t251;
                      // b467 @0x10001d20
                      t267 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                      (*(uint8_t*)((uint8_t*)((t267 + t175)))) = t242;
                      // b478 @0x10001dd0
                      (*(uint8_t*)((uint8_t*)((t267 + 0x1)))) = t246;
                      // b489 @0x10001e80
                      t281 = (*(uint8_t*)((uint8_t*)((t241 + 0x3))));
                      // b500 @0x10001f30
                      (*(uint8_t*)((uint8_t*)((t267 + 0x2)))) = t251;
                      // b508 @0x10001fb0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t241 + 0x4;
                      // b516 @0x10002030
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t267 + 0x4;
                      // b524 @0x100020b0
                      (*(uint8_t*)((uint8_t*)((t267 + 0x3)))) = t281;
                      // b532 @0x10002130
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t175 | (t267 + 0x4);
                      t5 = t281;
                      goto L_0x10001af0;
                    }
                    // b378 @0x10001790
                    // b391 @0x10001860
                    t225 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                    t226 = (*(uint8_t*)((uint8_t*)((t225 + t175))));
                    // b403 @0x10001920
                    t230 = (*(uint8_t*)((uint8_t*)((t225 + 0x1))));
                    // b416 @0x100019f0
                    t234 = (*(uint8_t*)((uint8_t*)((t225 + 0x2))));
                    // b430 @0x10001ad0
                    t240 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                    (*(uint8_t*)((uint8_t*)((t240 + t175)))) = t226;
                    // b441 @0x10001b80
                    (*(uint8_t*)((uint8_t*)((t240 + 0x1)))) = t230;
                    // b454 @0x10001c50
                    t250 = (*(uint8_t*)((uint8_t*)((t225 + 0x3))));
                    // b466 @0x10001d10
                    (*(uint8_t*)((uint8_t*)((t240 + 0x2)))) = t234;
                    // b477 @0x10001dc0
                    t275 = (*(uint8_t*)((uint8_t*)((t225 + 0x4))));
                    // b488 @0x10001e70
                    t280 = (*(uint8_t*)((uint8_t*)((t225 + 0x5))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t280;
                    // b499 @0x10001f20
                    (*(uint8_t*)((uint8_t*)((t240 + 0x3)))) = t250;
                    // b507 @0x10001fa0
                    t288 = (*(uint8_t*)((uint8_t*)((t225 + 0x6))));
                    // b515 @0x10002020
                    (*(uint8_t*)((uint8_t*)((t240 + 0x4)))) = t275;
                    (*(uint8_t*)((uint8_t*)((t240 + 0x5)))) = t280;
                    // b523 @0x100020a0
                    t295 = (*(uint8_t*)((uint8_t*)((t225 + 0x7))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t295;
                    // b531 @0x10002120
                    (*(uint8_t*)((uint8_t*)((t240 + 0x6)))) = t288;
                    // b538 @0x10002190
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t225 + 0x8;
                    // b544 @0x100021f0
                    // b550 @0x10002250
                    (*(uint8_t*)((uint8_t*)((t240 + 0x7)))) = t295;
                    // b556 @0x100022b0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t175 | (t240 + 0x8);
                    t5 = t295;
                    goto L_0x10001870;
                  }
                  // b345 @0x10001580
                  // b355 @0x10001620
                  t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                  t211 = (*(uint8_t*)((uint8_t*)((t210 + t175))));
                  // b365 @0x100016c0
                  t216 = (*(uint8_t*)((uint8_t*)((t210 + 0x1))));
                  // b377 @0x10001780
                  t219 = (*(uint8_t*)((uint8_t*)((t210 + 0x2))));
                  // b390 @0x10001850
                  t224 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                  (*(uint8_t*)((uint8_t*)((t224 + t175)))) = t211;
                  // b402 @0x10001910
                  (*(uint8_t*)((uint8_t*)((t224 + 0x1)))) = t216;
                  // b415 @0x100019e0
                  t233 = (*(uint8_t*)((uint8_t*)((t210 + 0x3))));
                  // b429 @0x10001ac0
                  (*(uint8_t*)((uint8_t*)((t224 + 0x2)))) = t219;
                  // b440 @0x10001b70
                  t245 = (*(uint8_t*)((uint8_t*)((t210 + 0x4))));
                  // b453 @0x10001c40
                  t249 = (*(uint8_t*)((uint8_t*)((t210 + 0x5))));
                  // b465 @0x10001d00
                  (*(uint8_t*)((uint8_t*)((t224 + 0x3)))) = t233;
                  // b476 @0x10001db0
                  t274 = (*(uint8_t*)((uint8_t*)((t210 + 0x6))));
                  // b487 @0x10001e60
                  (*(uint8_t*)((uint8_t*)((t224 + 0x4)))) = t245;
                  (*(uint8_t*)((uint8_t*)((t224 + 0x5)))) = t249;
                  // b498 @0x10001f10
                  t286 = (*(uint8_t*)((uint8_t*)((t210 + 0x7))));
                  // b506 @0x10001f90
                  (*(uint8_t*)((uint8_t*)((t224 + 0x6)))) = t274;
                  // b514 @0x10002010
                  t292 = (*(uint8_t*)((uint8_t*)((t210 + 0x8))));
                  // b522 @0x10002090
                  t294 = (*(uint8_t*)((uint8_t*)((t210 + 0x9))));
                  // b530 @0x10002110
                  (*(uint8_t*)((uint8_t*)((t224 + 0x7)))) = t286;
                  // b537 @0x10002180
                  t299 = (*(uint8_t*)((uint8_t*)((t210 + 0xa))));
                  // b543 @0x100021e0
                  (*(uint8_t*)((uint8_t*)((t224 + 0x8)))) = t292;
                  (*(uint8_t*)((uint8_t*)((t224 + 0x9)))) = t294;
                  // b549 @0x10002240
                  t301 = (*(uint8_t*)((uint8_t*)((t210 + 0xb))));
                  // b555 @0x100022a0
                  (*(uint8_t*)((uint8_t*)((t224 + 0xa)))) = t299;
                  // b561 @0x10002300
                  t305 = (*(uint8_t*)((uint8_t*)((t210 + 0xc))));
                  // b565 @0x10002340
                  t307 = (*(uint8_t*)((uint8_t*)((t210 + 0xd))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t307;
                  // b569 @0x10002380
                  (*(uint8_t*)((uint8_t*)((t224 + 0xb)))) = t301;
                  // b573 @0x100023c0
                  t309 = (*(uint8_t*)((uint8_t*)((t210 + 0xe))));
                  // b578 @0x10002410
                  (*(uint8_t*)((uint8_t*)((t224 + 0xc)))) = t305;
                  (*(uint8_t*)((uint8_t*)((t224 + 0xd)))) = t307;
                  // b582 @0x10002450
                  t311 = (*(uint8_t*)((uint8_t*)((t210 + 0xf))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t311;
                  // b586 @0x10002490
                  (*(uint8_t*)((uint8_t*)((t224 + 0xe)))) = t309;
                  // b590 @0x100024d0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t210 + 0x10;
                  // b595 @0x10002520
                  // b599 @0x10002560
                  (*(uint8_t*)((uint8_t*)((t224 + 0xf)))) = t311;
                  // b602 @0x10002590
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t175 | (t224 + 0x10);
                  t5 = t311;
                  goto L_0x10001630;
                }
                // b320 @0x100013f0
                // b327 @0x10001460
                if ((t180 & 0x3) != 0x3) {
                  // b335 @0x100014e0
                  // b343 @0x10001560
                  if ((t180 & 0x3) != 0x2) {
                    // b352 @0x100015f0
                    // b362 @0x10001690
                    if ((t180 & 0x3) == 0x1) {
                      // b373 @0x10001740
                      // b387 @0x10001820
                      t222 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                      t223 = (*(uint32_t*)((uint32_t*)((t222 + t175))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t223;
                      // b399 @0x100018e0
                      t229 = (*(uint8_t*)((uint8_t*)((t222 + 0x1))));
                      // b412 @0x100019b0
                      t232 = (*(uint8_t*)((uint8_t*)((t222 + 0x2))));
                      // b426 @0x10001a90
                      (*(uint8_t*)((uint8_t*)((t180 + t175)))) = (uint8_t)(t223);
                      // b437 @0x10001b40
                      (*(uint8_t*)((uint8_t*)((t180 + 0x1)))) = t229;
                      // b450 @0x10001c10
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t180 + 0x3;
                      // b462 @0x10001cd0
                      (*(uint8_t*)((uint8_t*)((t180 + 0x2)))) = t232;
                      // b473 @0x10001d80
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t188 - 0x3;
                      // b484 @0x10001e30
                      // b495 @0x10001ee0
                      // b503 @0x10001f60
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t222 + 0x10;
                      goto L_0x10001fe0;
                    }
                    // b374 @0x10001750
                    goto L_0x10001470;
                  }
                  // b353 @0x10001600
                  // b363 @0x100016a0
                  t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                  t215 = (*(uint32_t*)((uint32_t*)((t214 + t175))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t215;
                  // b375 @0x10001760
                  t218 = (*(uint8_t*)((uint8_t*)((t214 + 0x1))));
                  // b388 @0x10001830
                  (*(uint8_t*)((uint8_t*)((t180 + t175)))) = (uint8_t)(t215);
                  // b400 @0x100018f0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t180 + 0x2;
                  // b413 @0x100019c0
                  (*(uint8_t*)((uint8_t*)((t180 + 0x1)))) = t218;
                  // b427 @0x10001aa0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t188 - 0x2;
                  // b438 @0x10001b50
                  // b451 @0x10001c20
                  // b463 @0x10001ce0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t214 + 0x10;
                  goto L_0x10001d90;
                }
                // b336 @0x100014f0
                // b344 @0x10001570
                t205 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                t206 = (*(uint32_t*)((uint32_t*)((t205 + t175))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t206;
                // b354 @0x10001610
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t180 + 0x1;
                // b364 @0x100016b0
                (*(uint8_t*)((uint8_t*)((t180 + t175)))) = (uint8_t)(t206);
                // b376 @0x10001770
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t188 - 0x1;
                // b389 @0x10001840
                // b401 @0x10001900
                // b414 @0x100019d0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t205 + 0x10;
                goto L_0x10001ab0;
              }
              // b306 @0x10001310
              // b313 @0x10001380
              t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t175 | t187;
              if (0x10 > t187) {
                // b319 @0x100013e0
                t5 = 0x10;
L_0x10001450:
                // b326 @0x10001450
                t195 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
                // b334 @0x100014d0
                if ((t195 & 0x8) == 0x0) {
                  // b342 @0x10001550
L_0x100015e0:
                  // b351 @0x100015e0
                  // b361 @0x10001680
                  if ((t195 & 0x4) == 0x0) {
                    // b372 @0x10001730
L_0x10001810:
                    // b386 @0x10001810
                    // b398 @0x100018d0
                    if ((t195 & 0x2) == 0x0) {
                      // b411 @0x100019a0
L_0x10001a80:
                      // b425 @0x10001a80
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t195 & 0x1;
                      // b436 @0x10001b30
                      if ((t195 & 0x1) != 0x0) {
                        // b448 @0x10001bf0
                        // b460 @0x10001cb0
                        t10 = 0xe;
                        goto L_0x10001d70;
                      }
                      // b449 @0x10001c00
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
                      t6 = 0xd6;
                      t7 = 0x1c;
                      t8 = 0x1a;
                      t9 = 0x1;
                      t10 = 0x292;
                      goto L_0x10001cc0;
                    }
                    // b410 @0x10001990
                    // b424 @0x10001a70
                    t236 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                    t237 = (*(uint8_t*)((uint8_t*)((t236 + t175))));
                    // b435 @0x10001b20
                    t243 = (*(uint8_t*)((uint8_t*)((t236 + 0x1))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t243;
                    // b447 @0x10001be0
                    t247 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                    (*(uint8_t*)((uint8_t*)((t247 + t175)))) = t237;
                    // b459 @0x10001ca0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t236 + 0x2;
                    // b471 @0x10001d60
                    // b482 @0x10001e10
                    (*(uint8_t*)((uint8_t*)((t247 + 0x1)))) = t243;
                    // b494 @0x10001ed0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t175 | (t247 + 0x2);
                    t5 = t243;
                    goto L_0x10001a80;
                  }
                  // b371 @0x10001720
                  // b385 @0x10001800
                  t220 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                  t221 = (*(uint32_t*)((uint32_t*)((t220 + t175))));
                  // b397 @0x100018c0
                  t228 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                  (*(uint32_t*)((uint32_t*)((t228 + t175)))) = t221;
                  // b409 @0x10001980
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t228 + 0x4;
                  // b423 @0x10001a60
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t220 + 0x4;
                  t5 = t221;
                  goto L_0x10001810;
                }
                // b341 @0x10001540
                // b350 @0x100015d0
                t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                t209 = (*(uint32_t*)((uint32_t*)((t208 + t175))));
                // b360 @0x10001670
                t213 = (*(uint32_t*)((uint32_t*)((t208 + 0x4))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t213;
                // b370 @0x10001710
                t217 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                (*(uint32_t*)((uint32_t*)((t217 + t175)))) = t209;
                // b384 @0x100017f0
                (*(uint32_t*)((uint32_t*)((t217 + 0x4)))) = t213;
                // b396 @0x100018b0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t217 + 0x8;
                // b408 @0x10001970
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t208 + 0x8;
                t5 = 0x17d424;
                goto L_0x100015e0;
              }
              // b318 @0x100013d0
              // b325 @0x10001440
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t187 - 0x10;
              goto L_0x100014c0;
            }
            // b289 @0x10001200
            // b294 @0x10001250
            t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            // b299 @0x100012a0
            if ((t179 & 0x3) != 0x0) {
              // b304 @0x100012f0
              // b312 @0x10001370
              goto L_0x100013c0;
            }
            // b305 @0x10001300
            t5 = 0xf;
            goto L_0x10001260;
          }
          // b259 @0x10001020
          // b263 @0x10001060
          t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((t151 - 0x8)))) = 0x1278;
          // b267 @0x100010a0
          t154 = (*(uint8_t*)((uint8_t*)((t139 + 0x1278))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = 0x1279;
          // b271 @0x100010e0
          t155 = (*(uint8_t*)((uint8_t*)((t139 + 0x1279))));
          // b274 @0x10001110
          (*(uint64_t*)((uint64_t*)((t151 - 0x18)))) = 0x127b;
          // b277 @0x10001140
          t158 = (*(uint8_t*)((uint8_t*)((t139 + 0x127b))));
          // b280 @0x10001170
          (*(uint64_t*)((uint64_t*)((t151 - 0x10)))) = 0x127a;
          // b283 @0x100011a0
          t174 = (*(uint8_t*)((uint8_t*)((t139 + 0x127a))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t174;
          // b286 @0x100011d0
          // b291 @0x10001220
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)(t155) << 0x8)) & 0xffffffff) | (uint64_t)(t154);
          // b296 @0x10001270
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t158) << 0x8)) & 0xffffffff) | (uint64_t)(t174))) << 0x10)) & 0xffffffff;
          // b301 @0x100012c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t158) << 0x8)) & 0xffffffff) | (uint64_t)(t174))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t155) << 0x8)) & 0xffffffff) | (uint64_t)(t154));
          // b308 @0x10001330
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t158) << 0x8)) & 0xffffffff) | (uint64_t)(t174))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t155) << 0x8)) & 0xffffffff) | (uint64_t)(t154))) + t148;
          // b315 @0x100013a0
          _cse31 = (uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t158) << 0x8)) & 0xffffffff) | (uint64_t)(t174))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t155) << 0x8)) & 0xffffffff) | (uint64_t)(t154))) + t148))) & 0xffffffff;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = _cse31;
          t189 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t189 | _cse31;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620420d0;
          // b322 @0x10001410
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620420d0;
          t192 = sub_161474(__entry_x28, __entry_x27, 0x2, t189 | ((uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t158) << 0x8)) & 0xffffffff) | (uint64_t)(t174))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t155) << 0x8)) & 0xffffffff) | (uint64_t)(t154))) + t148))) & 0xffffffff), 0x0, t189, 0x1c, 0x1d);
          if (t192 != 0x0) {
            goto L_0x10001490;
          }
          goto L_0x10001480;
        }
        // b245 @0x10000f40
        // b249 @0x10000f80
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1278;
        // b253 @0x10000fc0
        t149 = (*(uint8_t*)((uint8_t*)((t139 + 0x1278))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = 0x1279;
        // b257 @0x10001000
        t150 = (*(uint8_t*)((uint8_t*)((t139 + 0x1279))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x127a;
        // b261 @0x10001040
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x127b;
        // b265 @0x10001080
        t152 = (*(uint8_t*)((uint8_t*)((t139 + 0x127b))));
        t153 = (*(uint8_t*)((uint8_t*)((t139 + 0x127a))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t153;
        // b269 @0x100010c0
        // b272 @0x100010f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)(t150) << 0x8)) & 0xffffffff) | (uint64_t)(t149);
        // b275 @0x10001120
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t152) << 0x8)) & 0xffffffff) | (uint64_t)(t153))) << 0x10)) & 0xffffffff;
        // b278 @0x10001150
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t152) << 0x8)) & 0xffffffff) | (uint64_t)(t153))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t150) << 0x8)) & 0xffffffff) | (uint64_t)(t149));
        // b281 @0x10001180
        t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t152) << 0x8)) & 0xffffffff) | (uint64_t)(t153))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t150) << 0x8)) & 0xffffffff) | (uint64_t)(t149))) + t160;
        // b284 @0x100011b0
        if ((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t152) << 0x8)) & 0xffffffff) | (uint64_t)(t153))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t150) << 0x8)) & 0xffffffff) | (uint64_t)(t149))) + t160)) <= 0x400) {
          // b287 @0x100011e0
          // b292 @0x10001230
          t177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((t177 - 0x28)))) = 0x1270;
          // b297 @0x10001280
          t181 = (*(uint8_t*)((uint8_t*)((t139 + 0x1270))));
          // b302 @0x100012d0
          (*(uint64_t*)((uint64_t*)((t177 - 0x10)))) = 0x1271;
          // b309 @0x10001340
          t184 = (*(uint8_t*)((uint8_t*)((t139 + 0x1271))));
          // b316 @0x100013b0
          (*(uint64_t*)((uint64_t*)((t177 - 0x20)))) = 0x1273;
          // b323 @0x10001420
          t193 = (*(uint8_t*)((uint8_t*)((t139 + 0x1273))));
          // b331 @0x100014a0
          (*(uint64_t*)((uint64_t*)((t177 - 0x18)))) = 0x1272;
          // b338 @0x10001510
          t201 = (*(uint8_t*)((uint8_t*)((t139 + 0x1272))));
          // b347 @0x100015a0
          // b357 @0x10001640
          // b367 @0x100016e0
          // b380 @0x100017b0
          (*(uint64_t*)((uint64_t*)((t177 - 0x38)))) = 0x1275;
          // b393 @0x10001880
          t227 = (*(uint8_t*)((uint8_t*)((t139 + 0x1275))));
          // b405 @0x10001940
          (*(uint64_t*)((uint64_t*)((t177 - 0x30)))) = 0x1274;
          // b419 @0x10001a20
          t235 = (*(uint8_t*)((uint8_t*)((t139 + 0x1274))));
          // b433 @0x10001b00
          // b444 @0x10001bb0
          // b458 @0x10001c90
          (*(uint64_t*)((uint64_t*)((t177 - 0x8)))) = 0x1279;
          // b470 @0x10001d50
          (*(uint64_t*)((uint64_t*)((t177 - 0x48)))) = 0x1277;
          // b481 @0x10001e00
          t277 = (*(uint8_t*)((uint8_t*)((t139 + 0x1277))));
          // b493 @0x10001ec0
          t283 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t283 | 0x1278;
          (*(uint64_t*)((uint64_t*)((t177 - 0x40)))) = 0x1276;
          // b502 @0x10001f50
          t287 = (*(uint8_t*)((uint8_t*)((t139 + 0x1276))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t287;
          // b510 @0x10001fd0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t139 + 0x127c;
          // b518 @0x10002050
          // b526 @0x100020d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(t277) << 0x8) | (uint64_t)(t287)) << 0x10;
          // b533 @0x10002140
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = ((((((uint64_t)(t277) << 0x8) | (uint64_t)(t287)) << 0x10) | (((uint64_t)(t227) << 0x8) | (uint64_t)(t235))) << 0x20) | (((((uint64_t)(t193) << 0x8) | (uint64_t)(t201)) << 0x10) | (((uint64_t)(t184) << 0x8) | (uint64_t)(t181)));
          // b539 @0x100021a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t152) << 0x8)) & 0xffffffff) | (uint64_t)(t153))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t150) << 0x8)) & 0xffffffff) | (uint64_t)(t149))))) & 0xffffffff;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t283 | (t139 + 0x127c);
          // b545 @0x10002200
          (*(uint64_t*)((uint64_t*)((t177 - 0x50)))) = ((((((uint64_t)(t277) << 0x8) | (uint64_t)(t287)) << 0x10) | (((uint64_t)(t227) << 0x8) | (uint64_t)(t235))) << 0x20) | (((((uint64_t)(t193) << 0x8) | (uint64_t)(t201)) << 0x10) | (((uint64_t)(t184) << 0x8) | (uint64_t)(t181)));
          // b551 @0x10002260
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t283 | ((uint64_t)((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t152) << 0x8)) & 0xffffffff) | (uint64_t)(t153))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t150) << 0x8)) & 0xffffffff) | (uint64_t)(t149))))) & 0xffffffff);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t283 | 0x127a;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t283 | 0x127b;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041670;
          // b557 @0x100022c0
          t304 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x5, t283 | 0x127a, t283 | ((uint64_t)((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t152) << 0x8)) & 0xffffffff) | (uint64_t)(t153))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t150) << 0x8)) & 0xffffffff) | (uint64_t)(t149))))) & 0xffffffff), 0x0, 0x1d);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62041670;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99d0;
          goto L_0x10001190;
        }
        // b288 @0x100011f0
        // b293 @0x10001240
        t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((t178 - 0x20)))) = 0x127b;
        (*(uint64_t*)((uint64_t*)((t178 - 0x18)))) = 0x127a;
        (*(uint64_t*)((uint64_t*)((t178 - 0x10)))) = 0x1278;
        // b298 @0x10001290
        _cse32 = (uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t152) << 0x8)) & 0xffffffff) | (uint64_t)(t153))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t150) << 0x8)) & 0xffffffff) | (uint64_t)(t149))) + t160))) & 0xffffffff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = _cse32;
        t182 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t182 | _cse32;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62042920;
        // b303 @0x100012e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62042920;
        t183 = sub_161474(__entry_x28, __entry_x27, 0x2, t182 | ((uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t152) << 0x8)) & 0xffffffff) | (uint64_t)(t153))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t150) << 0x8)) & 0xffffffff) | (uint64_t)(t149))) + t160))) & 0xffffffff), 0x0, t182, 0x1e, 0x1d);
        if (t183 != 0x0) {
          goto L_0x10001360;
        }
        goto L_0x10001350;
      }
      // b81 @0x10000500
      // b89 @0x10000580
      if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t60) << 0x8)) & 0xffffffff) | (uint64_t)(t63))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59)))) == 0x3) {
        // b99 @0x10000620
L_0x10000550:
        // b86 @0x10000550
        t70 = (*(uint8_t*)((uint8_t*)((t25 + 0x1))));
        // b95 @0x100005e0
        t75 = (*(uint8_t*)((uint8_t*)((t25 + t24))));
        // b105 @0x10000680
        t82 = (*(uint8_t*)((uint8_t*)((t25 + 0x3))));
        // b113 @0x10000700
        t86 = (*(uint8_t*)((uint8_t*)((t25 + 0x2))));
        // b120 @0x10000770
        // b126 @0x100007d0
        // b132 @0x10000830
        // b138 @0x10000890
        t92 = (*(uint8_t*)((uint8_t*)((t25 + 0x5))));
        t93 = (*(uint8_t*)((uint8_t*)((t25 + 0x4))));
        t94 = (*(uint8_t*)((uint8_t*)((t25 + 0x7))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t94;
        // b144 @0x100008f0
        t98 = (*(uint8_t*)((uint8_t*)((t25 + 0x6))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t98;
        // b151 @0x10000960
        // b157 @0x100009c0
        // b163 @0x10000a20
        // b170 @0x10000a90
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = ((((((uint64_t)(t94) << 0x8) | (uint64_t)(t98)) << 0x10) | (((uint64_t)(t92) << 0x8) | (uint64_t)(t93))) << 0x20) | (((((uint64_t)(t82) << 0x8) | (uint64_t)(t86)) << 0x10) | (((uint64_t)(t70) << 0x8) | (uint64_t)(t75)));
        // b176 @0x10000af0
        t108 = (*(uint8_t*)((uint8_t*)((t25 + 0x9))));
        t109 = (*(uint8_t*)((uint8_t*)((t25 + 0x8))));
        t110 = (*(uint8_t*)((uint8_t*)((t25 + 0xb))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t110;
        // b181 @0x10000b40
        t115 = (*(uint8_t*)((uint8_t*)((t25 + 0xa))));
        // b186 @0x10000b90
        // b191 @0x10000be0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)(t108) << 0x8) | (uint64_t)(t109);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t110) << 0x8;
        // b196 @0x10000c30
        _cse33 = (((uint64_t)(t110) << 0x8) | (uint64_t)(t115)) << 0x10;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse33;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse33 | (((uint64_t)(t108) << 0x8) | (uint64_t)(t109));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62040c40;
        // b201 @0x10000c80
        _cse34 = t24 | t45;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse34;
        t124 = sub_16e220(__entry_x27, 0x0, _cse34, t24, _cse34, ((uint64_t)(t108) << 0x8) | (uint64_t)(t109), 0x19, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62040c40;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041160;
        goto L_0x10000cd0;
      }
      // b100 @0x10000630
L_0x10000670:
      // b104 @0x10000670
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24;
      // b112 @0x100006f0
      _cse35 = (uint8_t)(t24);
      (*(uint8_t*)((uint8_t*)((t45 + 0x7)))) = _cse35;
      (*(uint8_t*)((uint8_t*)((t45 + 0x6)))) = _cse35;
      (*(uint8_t*)((uint8_t*)((t45 + 0x5)))) = _cse35;
      // b119 @0x10000760
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x2e;
      (*(uint8_t*)((uint8_t*)((t45 + 0x4)))) = 0x2e;
      t0 = t45;
      t1 = t45 | 0x6;
      t2 = t24;
      t3 = 0x4;
      t4 = 0x18;
      goto L_0x10000050;
    }
    // b66 @0x10000410
    // b72 @0x10000470
    if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t60) << 0x8)) & 0xffffffff) | (uint64_t)(t63))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59)))) != 0x1) {
      // b79 @0x100004e0
      // b88 @0x10000570
      if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t60) << 0x8)) & 0xffffffff) | (uint64_t)(t63))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59)))) == 0x2) {
        // b98 @0x10000610
        // b108 @0x100006b0
        // b115 @0x10000720
        t87 = (*(uint8_t*)((uint8_t*)((t45 + 0x1680))));
        // b122 @0x10000790
        t89 = (*(uint8_t*)((uint8_t*)((t45 + 0x1681))));
        // b128 @0x100007f0
        // b134 @0x10000850
        t90 = (*(uint8_t*)((uint8_t*)((t45 + 0x1683))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t90;
        t91 = (*(uint8_t*)((uint8_t*)((t45 + 0x1682))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t91;
        // b140 @0x100008b0
        // b146 @0x10000910
        // b153 @0x10000980
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t90) << 0x8)) & 0xffffffff) | (uint64_t)(t91))) << 0x10)) & 0xffffffff;
        // b159 @0x100009e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t90) << 0x8)) & 0xffffffff) | (uint64_t)(t91))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t89) << 0x8)) & 0xffffffff) | (uint64_t)(t87));
        // b165 @0x10000a40
        if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t90) << 0x8)) & 0xffffffff) | (uint64_t)(t91))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t89) << 0x8)) & 0xffffffff) | (uint64_t)(t87)))) == 0x1) {
          // b172 @0x10000ab0
          // b178 @0x10000b10
          t111 = (*(uint8_t*)((uint8_t*)((t25 + 0x1))));
          // b183 @0x10000b60
          t116 = (*(uint8_t*)((uint8_t*)((t25 + t24))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t116;
          // b188 @0x10000bb0
          t118 = (*(uint8_t*)((uint8_t*)((t25 + 0x3))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t118;
          t119 = (*(uint8_t*)((uint8_t*)((t25 + 0x2))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t119;
          t120 = (*(uint8_t*)((uint8_t*)((t25 + 0x6))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t120;
          // b193 @0x10000c00
          t121 = (*(uint8_t*)((uint8_t*)((t25 + 0x7))));
          t122 = (*(uint8_t*)((uint8_t*)((t25 + 0x4))));
          t123 = (*(uint8_t*)((uint8_t*)((t25 + 0x5))));
          // b198 @0x10000c50
          (*(uint8_t*)((uint8_t*)((t45 + 0x1276)))) = t120;
          // b203 @0x10000ca0
          (*(uint8_t*)((uint8_t*)((t45 + 0x1277)))) = t121;
          // b208 @0x10000cf0
          (*(uint8_t*)((uint8_t*)((t45 + 0x1274)))) = t122;
          // b212 @0x10000d30
          (*(uint8_t*)((uint8_t*)((t45 + 0x1275)))) = t123;
          // b216 @0x10000d70
          (*(uint8_t*)((uint8_t*)((t45 + 0x1272)))) = t119;
          // b220 @0x10000db0
          (*(uint8_t*)((uint8_t*)((t45 + 0x1273)))) = t118;
          // b224 @0x10000df0
          (*(uint8_t*)((uint8_t*)((t45 + 0x1270)))) = t116;
          // b228 @0x10000e30
          (*(uint8_t*)((uint8_t*)((t45 + 0x1271)))) = t111;
          // b232 @0x10000e70
          t144 = (*(uint8_t*)((uint8_t*)((t25 + 0x9))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t144;
          t145 = (*(uint8_t*)((uint8_t*)((t25 + 0xa))));
          t146 = (*(uint8_t*)((uint8_t*)((t25 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t146;
          // b235 @0x10000ea0
          t147 = (*(uint8_t*)((uint8_t*)((t25 + 0xb))));
          // b238 @0x10000ed0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x127a;
          // b241 @0x10000f00
          (*(uint8_t*)((uint8_t*)((t45 + 0x127a)))) = t145;
          // b244 @0x10000f30
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x127b;
          // b248 @0x10000f70
          (*(uint8_t*)((uint8_t*)((t45 + 0x127b)))) = t147;
          // b252 @0x10000fb0
          // b256 @0x10000ff0
          (*(uint8_t*)((uint8_t*)((t45 + 0x1278)))) = t146;
          // b260 @0x10001030
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1279;
          // b264 @0x10001070
          (*(uint8_t*)((uint8_t*)((t45 + 0x1279)))) = t144;
          // b268 @0x100010b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
          t0 = 0x19;
          t1 = 0x179d00;
          t2 = 0x221;
          t3 = 0x1279;
          t4 = 0x1c;
          goto L_0x10000050;
        }
        // b173 @0x10000ac0
        goto L_0x10000670;
      }
      // b97 @0x10000600
      // b107 @0x100006a0
      goto L_0x10000670;
    }
    // b80 @0x100004f0
    goto L_0x10000550;
  }
  // b56 @0x10000370
  // b60 @0x100003b0
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t60) << 0x8)) & 0xffffffff) | (uint64_t)(t63))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59)))) == 0x4) {
    // b65 @0x10000400
L_0x10000460:
    // b71 @0x10000460
    t68 = (*(uint8_t*)((uint8_t*)((t25 + 0x1))));
    // b78 @0x100004d0
    t69 = (*(uint8_t*)((uint8_t*)((t25 + t24))));
    // b87 @0x10000560
    t71 = (*(uint8_t*)((uint8_t*)((t25 + 0x3))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t71;
    t72 = (*(uint8_t*)((uint8_t*)((t25 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t72;
    t73 = (*(uint8_t*)((uint8_t*)((t25 + 0x6))));
    // b96 @0x100005f0
    t76 = (*(uint8_t*)((uint8_t*)((t25 + 0x7))));
    t77 = (*(uint8_t*)((uint8_t*)((t25 + 0x4))));
    t78 = (*(uint8_t*)((uint8_t*)((t25 + 0x5))));
    // b106 @0x10000690
    (*(uint8_t*)((uint8_t*)((t45 + 0x1276)))) = t73;
    // b114 @0x10000710
    (*(uint8_t*)((uint8_t*)((t45 + 0x1277)))) = t76;
    // b121 @0x10000780
    (*(uint8_t*)((uint8_t*)((t45 + 0x1274)))) = t77;
    // b127 @0x100007e0
    (*(uint8_t*)((uint8_t*)((t45 + 0x1275)))) = t78;
    // b133 @0x10000840
    (*(uint8_t*)((uint8_t*)((t45 + 0x1272)))) = t72;
    // b139 @0x100008a0
    (*(uint8_t*)((uint8_t*)((t45 + 0x1273)))) = t71;
    // b145 @0x10000900
    (*(uint8_t*)((uint8_t*)((t45 + 0x1270)))) = t69;
    // b152 @0x10000970
    (*(uint8_t*)((uint8_t*)((t45 + 0x1271)))) = t68;
    // b158 @0x100009d0
    t101 = (*(uint8_t*)((uint8_t*)((t25 + 0x9))));
    t102 = (*(uint8_t*)((uint8_t*)((t25 + 0xa))));
    t103 = (*(uint8_t*)((uint8_t*)((t25 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t103;
    // b164 @0x10000a30
    t105 = (*(uint8_t*)((uint8_t*)((t25 + 0xb))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t105;
    // b171 @0x10000aa0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x127a;
    // b177 @0x10000b00
    (*(uint8_t*)((uint8_t*)((t45 + 0x127a)))) = t102;
    // b182 @0x10000b50
    // b187 @0x10000ba0
    (*(uint8_t*)((uint8_t*)((t45 + 0x127b)))) = t105;
    // b192 @0x10000bf0
    // b197 @0x10000c40
    (*(uint8_t*)((uint8_t*)((t45 + 0x1278)))) = t103;
    // b202 @0x10000c90
    // b207 @0x10000ce0
    (*(uint8_t*)((uint8_t*)((t45 + 0x1279)))) = t101;
    // b211 @0x10000d20
    // b215 @0x10000d60
    // b219 @0x10000da0
    (*(uint8_t*)((uint8_t*)((t45 + 0x1682)))) = (uint8_t)(((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t60) << 0x8)) & 0xffffffff) | (uint64_t)(t63))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59)))) >> 0x10)) & 0xffffffff));
    // b223 @0x10000de0
    // b227 @0x10000e20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1683;
    // b231 @0x10000e60
    (*(uint8_t*)((uint8_t*)((t45 + 0x1683)))) = (uint8_t)(((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t60) << 0x8)) & 0xffffffff) | (uint64_t)(t63))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59)))) >> 0x18)) & 0xffffffff));
    // b234 @0x10000e90
    // b237 @0x10000ec0
    (*(uint8_t*)((uint8_t*)((t45 + 0x1680)))) = (uint8_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t60) << 0x8)) & 0xffffffff) | (uint64_t)(t63))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59))));
    // b240 @0x10000ef0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t60) << 0x8)) & 0xffffffff) | (uint64_t)(t63))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59)))) >> 0x8)) & 0xffffffff;
    // b243 @0x10000f20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1681;
    // b247 @0x10000f60
    (*(uint8_t*)((uint8_t*)((t45 + 0x1681)))) = (uint8_t)(((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t60) << 0x8)) & 0xffffffff) | (uint64_t)(t63))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59)))) >> 0x8)) & 0xffffffff));
    // b251 @0x10000fa0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
    (*(uint8_t*)((uint8_t*)((t25 + 0x14)))) = 0x1;
    // b255 @0x10000fe0
    t0 = t25;
    t1 = t45;
    t2 = 0x1a;
    t3 = 0x14;
    t4 = 0x19;
    goto L_0x10000050;
  }
  // b64 @0x100003f0
  // b70 @0x10000450
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t60) << 0x8)) & 0xffffffff) | (uint64_t)(t63))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59)))) != 0x3) {
    // b76 @0x100004b0
    // b85 @0x10000540
    if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t60) << 0x8)) & 0xffffffff) | (uint64_t)(t63))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59)))) != 0x1) {
      // b94 @0x100005d0
      goto L_0x10000670;
    }
    // b93 @0x100005c0
    goto L_0x10000460;
  }
  // b77 @0x100004c0
  goto L_0x10000550;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x11f;
  t2 = t24;
  t3 = 0x19;
  t4 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62040ce0;
  // b8 @0x10000070
  _cse36 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24 | t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
  _cse38 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  _cse40 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
  _cse42 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  t40 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t26, t4);
  _cse43 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse43)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse43;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001490:
  // b330 @0x10001490
  t198 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t192)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t192;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %3698 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3696)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001480:
  // b329 @0x10001480
  _cse44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t197 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %3690 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3688)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001360:
  // b311 @0x10001360
  t186 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t183)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t183;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %3554 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3552)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001350:
  // b310 @0x10001350
  _cse45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t185 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %3546 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3544)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100013c0:
    // b317 @0x100013c0
    t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t191 = (*(uint8_t*)((uint8_t*)((t190 + t175))));
    // b324 @0x10001430
    t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t175 | t194;
    // b332 @0x100014b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t190 + 0x1;
    // b339 @0x10001520
    t202 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t202 + t175)))) = t191;
    // b348 @0x100015b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t202 + 0x1;
    // b358 @0x10001650
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t194 - 0x1;
    // b368 @0x100016f0
    if ((t175 | t194) != 0x1) {
      // b381 @0x100017c0
      // b394 @0x10001890
      // b406 @0x10001950
      if (((t190 + 0x1) & 0x3) == 0x0) {
        // b420 @0x10001a30
        t5 = 0xe0;
        goto L_0x10001260;
      } else {
        // b421 @0x10001a40
        continue;
      }
    } else {
      // b382 @0x100017d0
      t5 = 0xe0;
      goto L_0x10001260;
    }
  }
  while (true) {
L_0x10001ab0:
    // b428 @0x10001ab0
    t238 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t239 = (*(uint32_t*)((uint32_t*)((t238 - 0xc))));
    // b439 @0x10001b60
    t244 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b452 @0x10001c30
    t248 = (*(uint32_t*)((uint32_t*)((t238 - 0x8))));
    // b464 @0x10001cf0
    // b475 @0x10001da0
    t273 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t273 + t175)))) = (uint32_t)((((uint64_t)((t239 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t244) >> 0x8)) & 0xffffffff)));
    // b486 @0x10001e50
    // b497 @0x10001f00
    t285 = (*(uint32_t*)((uint32_t*)((t238 - 0x4))));
    // b505 @0x10001f80
    // b513 @0x10002000
    (*(uint32_t*)((uint32_t*)((t273 + 0x4)))) = (uint32_t)((((uint64_t)((t248 << 0x18)) & 0xffffffff) | ((uint64_t)((t239 >> 0x8)) & 0xffffffff)));
    // b521 @0x10002080
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t285 << 0x18)) & 0xffffffff;
    // b529 @0x10002100
    t298 = (*(uint32_t*)((uint32_t*)((t238 + t175))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t298;
    // b536 @0x10002170
    // b542 @0x100021d0
    (*(uint32_t*)((uint32_t*)((t273 + 0x8)))) = (uint32_t)((((uint64_t)((t285 << 0x18)) & 0xffffffff) | ((uint64_t)((t248 >> 0x8)) & 0xffffffff)));
    // b548 @0x10002230
    _cse46 = (uint64_t)((t298 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse46;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse46 | ((uint64_t)((t285 >> 0x8)) & 0xffffffff);
    // b554 @0x10002290
    (*(uint32_t*)((uint32_t*)((t273 + 0xc)))) = (uint32_t)((((uint64_t)((t298 << 0x18)) & 0xffffffff) | ((uint64_t)((t285 >> 0x8)) & 0xffffffff)));
    // b560 @0x100022f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t273 + 0x10;
    // b564 @0x10002330
    _cse47 = __entry_x25 + 0xe8;
    t306 = (*(uint64_t*)((uint64_t*)(_cse47)));
    (*(uint64_t*)((uint64_t*)(_cse47))) = t306 - 0x10;
    // b568 @0x10002370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t238 + 0x10;
    // b572 @0x100023b0
    if ((t306 - 0x10) <= 0x12) {
      // b576 @0x100023f0
      // b581 @0x10002440
      // b585 @0x10002480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t188 - ((t188 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b589 @0x100024c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t238 + 0x1;
      // b594 @0x10002510
L_0x10002550:
      // b598 @0x10002550
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t175 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t5 = 0x17d424;
      goto L_0x10001470;
    } else {
      // b577 @0x10002400
      continue;
    }
  }
  while (true) {
L_0x10001d90:
    // b474 @0x10001d90
    t271 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t272 = (*(uint32_t*)((uint32_t*)((t271 - 0xc))));
    // b485 @0x10001e40
    t279 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b496 @0x10001ef0
    t284 = (*(uint32_t*)((uint32_t*)((t271 - 0x8))));
    // b504 @0x10001f70
    // b512 @0x10001ff0
    t291 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t291 + t175)))) = (uint32_t)((((uint64_t)((t272 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t279) >> 0x10)) & 0xffffffff)));
    // b520 @0x10002070
    // b528 @0x100020f0
    t297 = (*(uint32_t*)((uint32_t*)((t271 - 0x4))));
    // b535 @0x10002160
    // b541 @0x100021c0
    (*(uint32_t*)((uint32_t*)((t291 + 0x4)))) = (uint32_t)((((uint64_t)((t284 << 0x10)) & 0xffffffff) | ((uint64_t)((t272 >> 0x10)) & 0xffffffff)));
    // b547 @0x10002220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t297 << 0x10)) & 0xffffffff;
    // b553 @0x10002280
    t303 = (*(uint32_t*)((uint32_t*)((t271 + t175))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t303;
    // b559 @0x100022e0
    // b563 @0x10002320
    (*(uint32_t*)((uint32_t*)((t291 + 0x8)))) = (uint32_t)((((uint64_t)((t297 << 0x10)) & 0xffffffff) | ((uint64_t)((t284 >> 0x10)) & 0xffffffff)));
    // b567 @0x10002360
    _cse48 = (uint64_t)((t303 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse48;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse48 | ((uint64_t)((t297 >> 0x10)) & 0xffffffff);
    // b571 @0x100023a0
    (*(uint32_t*)((uint32_t*)((t291 + 0xc)))) = (uint32_t)((((uint64_t)((t303 << 0x10)) & 0xffffffff) | ((uint64_t)((t297 >> 0x10)) & 0xffffffff)));
    // b575 @0x100023e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t291 + 0x10;
    // b580 @0x10002430
    _cse49 = __entry_x25 + 0xe8;
    t310 = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)(_cse49))) = t310 - 0x10;
    // b584 @0x10002470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t271 + 0x10;
    // b588 @0x100024b0
    if ((t310 - 0x10) <= 0x11) {
      // b592 @0x100024f0
      // b597 @0x10002540
      // b601 @0x10002580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t188 - ((t188 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b604 @0x100025b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t271 + 0x2;
      goto L_0x10002550;
    } else {
      // b593 @0x10002500
      continue;
    }
  }
  while (true) {
L_0x10001fe0:
    // b511 @0x10001fe0
    t289 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t290 = (*(uint32_t*)((uint32_t*)((t289 - 0xc))));
    // b519 @0x10002060
    t293 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b527 @0x100020e0
    t296 = (*(uint32_t*)((uint32_t*)((t289 - 0x8))));
    // b534 @0x10002150
    // b540 @0x100021b0
    t300 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t300 + t175)))) = (uint32_t)((((uint64_t)((t290 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t293) >> 0x18)) & 0xffffffff)));
    // b546 @0x10002210
    // b552 @0x10002270
    t302 = (*(uint32_t*)((uint32_t*)((t289 - 0x4))));
    // b558 @0x100022d0
    // b562 @0x10002310
    (*(uint32_t*)((uint32_t*)((t300 + 0x4)))) = (uint32_t)((((uint64_t)((t296 << 0x8)) & 0xffffffff) | ((uint64_t)((t290 >> 0x18)) & 0xffffffff)));
    // b566 @0x10002350
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t302 << 0x8)) & 0xffffffff;
    // b570 @0x10002390
    t308 = (*(uint32_t*)((uint32_t*)((t289 + t175))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t308;
    // b574 @0x100023d0
    // b579 @0x10002420
    (*(uint32_t*)((uint32_t*)((t300 + 0x8)))) = (uint32_t)((((uint64_t)((t302 << 0x8)) & 0xffffffff) | ((uint64_t)((t296 >> 0x18)) & 0xffffffff)));
    // b583 @0x10002460
    _cse50 = (uint64_t)((t308 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse50;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse50 | ((uint64_t)((t302 >> 0x18)) & 0xffffffff);
    // b587 @0x100024a0
    (*(uint32_t*)((uint32_t*)((t300 + 0xc)))) = (uint32_t)((((uint64_t)((t308 << 0x8)) & 0xffffffff) | ((uint64_t)((t302 >> 0x18)) & 0xffffffff)));
    // b591 @0x100024e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t300 + 0x10;
    // b596 @0x10002530
    _cse51 = __entry_x25 + 0xe8;
    t312 = (*(uint64_t*)((uint64_t*)(_cse51)));
    (*(uint64_t*)((uint64_t*)(_cse51))) = t312 - 0x10;
    // b600 @0x10002570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t289 + 0x10;
    // b603 @0x100025a0
    if ((t312 - 0x10) <= 0x10) {
      // b605 @0x100025c0
      // b607 @0x100025e0
      // b608 @0x100025f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t188 - ((t188 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b609 @0x10002600
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t289 + 0x3;
      // b610 @0x10002610
      goto L_0x10002550;
    } else {
      // b606 @0x100025d0
      continue;
    }
  }
L_0x10001eb0:
  // b492 @0x10001eb0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
  t6 = 0x4;
  t7 = 0x1a;
  t8 = 0x1a;
  t9 = 0x1;
  t10 = 0x292;
L_0x10001cc0:
  // b461 @0x10001cc0
  _cse52 = __entry_x25 + 0xf0;
  t252 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xc8;
  t253 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t176;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t253;
  _cse54 = __entry_x25 + 0xd8;
  t254 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t254;
  _cse56 = __entry_x25 + 0xe8;
  t255 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t255;
  _cse58 = __entry_x25 + 0xf8;
  t256 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t256;
  t257 = (*(uint64_t*)((uint64_t*)((t252 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t252)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t257;
  t258 = (*(uint64_t*)((uint64_t*)((t252 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t252 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t258;
  t259 = (*(uint64_t*)((uint64_t*)((t252 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t252 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t259;
  t260 = (*(uint64_t*)((uint64_t*)((t252 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t252 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t260;
  t261 = (*(uint64_t*)((uint64_t*)((t252 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t252 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t261;
  t262 = (*(uint64_t*)((uint64_t*)((t252 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t252 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t262;
  t263 = (*(uint64_t*)((uint64_t*)((t252 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t252 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t263;
  t264 = (*(uint64_t*)((uint64_t*)((t252 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t252 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t264;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t252;
  t265 = sub_16e25c(__entry_x27, t5, 0x0, t6, t7, t8, t9, t10);
  _cse59 = t256 + 0x10;
  t266 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %4613 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4611)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100014c0:
    // b333 @0x100014c0
    t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t200 = (*(uint32_t*)((uint32_t*)((t199 + t175))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t200;
    // b340 @0x10001530
    t203 = (*(uint32_t*)((uint32_t*)((t199 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t203;
    t204 = (*(uint32_t*)((uint32_t*)((t199 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t204;
    // b349 @0x100015c0
    t207 = (*(uint32_t*)((uint32_t*)((t199 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t207;
    // b359 @0x10001660
    t212 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t212 + t175)))) = t200;
    // b369 @0x10001700
    (*(uint32_t*)((uint32_t*)((t212 + 0x4)))) = t203;
    (*(uint32_t*)((uint32_t*)((t212 + 0x8)))) = t204;
    // b383 @0x100017e0
    (*(uint32_t*)((uint32_t*)((t212 + 0xc)))) = t207;
    // b395 @0x100018a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t199 + 0x10;
    // b407 @0x10001960
    _cse60 = __entry_x25 + 0xd0;
    t231 = (*(uint64_t*)((uint64_t*)(_cse60)));
    (*(uint64_t*)((uint64_t*)(_cse60))) = t231 - 0x10;
    // b422 @0x10001a50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t212 + 0x10;
    // b434 @0x10001b10
    if ((t231 - 0x10) <= 0xf) {
      // b445 @0x10001bc0
      t5 = 0x17d424;
      goto L_0x10001450;
    } else {
      // b446 @0x10001bd0
      continue;
    }
  }
L_0x10000a70:
  // b168 @0x10000a70
  t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t104)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t104;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1915 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1913)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a60:
  // b167 @0x10000a60
  _cse61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1907 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1905)), const:i64(0x3)), const:i64(0x63000000))");
}
