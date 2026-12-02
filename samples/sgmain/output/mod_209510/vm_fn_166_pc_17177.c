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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t97, t99, t100, t101, t114;
  uint64_t t115, t116, t117, t118, t119, t120, t121, t122, t123, t124, t125, t126;
  uint64_t t127, t128, t129, t130, t131, t132, t133, t134, t135, t136, t137, t138;
  uint64_t t139, t140, t141, t142, t143, t144, t145, t146, t147, t148, t149, t150;
  uint64_t t151, t152, t153, t154, t156, t157, t158, t159, t160, t161, t162, t163;
  uint64_t t164, t165, t166, t167, t168, t169, t170, t171, t172, t173, t174, t175;
  uint64_t t176, t177, t178, t179, t180, t181, t182, t183, t184, t185, t186, t187;
  uint64_t t188, t189, t190, t191, t192, t193, t194, t195, t196, t197, t198, t199;
  uint64_t t200, t201, t202, t203, t204, t205, t206, t207, t208, t209, t210, t211;
  uint64_t t212, t213, t214, t215, t216, t217, t218, t219, t220, t221, t222, t223;
  uint64_t t224, t225, t226, t227, t228, t229, t230, t231, t232, t233, t234, t235;
  uint64_t t236, t237, t238, t239, t240, t241, t242, t243, t244, t245, t246, t247;
  uint64_t t248, t249, t250, t251, t252, t253, t254, t256, t257, t258, t259, t260;
  uint64_t t262, t263, t264, t265, t266, t267, t268, t269, t270, t271, t272, t273;
  uint64_t t274, t275, t276, t277, t278, t279, t280, t281, t282, t283, t284, t285;
  uint64_t t286, t287, t288, t290, t291, t292, t293, t294, t295, t296, t297, t298;
  uint64_t t299, t300, t301, t302, t303, t304, t305, t306, t307, t308, t309, t310;
  uint64_t t311, t312, t313, t314, t315, t316, t317, t318, t319, t320, t321, t322;
  uint64_t t323, t324, t325, t326, t327, t328, t329, t330, t331, t332, t333, t334;
  uint64_t t335, t336, t337, t338, t339, t340, t341, t342, t343, t344, t345, t346;
  uint64_t t347, t348, t349, t350, t351, t352, t353, t354, t355, t356, t357, t358;
  uint64_t t359, t360, t361, t362, t363, t364, t365, t366, t367, t368, t369, t370;
  uint64_t t371, t372, t373, t374, t375, t376, t377, t379, t380, t381, t383, t384;
  uint64_t t385, t386, t387, t388, t389, t390, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse10, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67;
  uint64_t _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79;
  uint64_t _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91;
  uint64_t _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103;
  uint64_t _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115;
  uint64_t _cse116, _cse117, _cse118, _cse119, _cse120, _cse121, _cse122, _cse123, _cse124, _cse125, _cse126, _cse127;
  uint64_t _cse128, _cse129, _cse130, _cse131, _cse132, _cse133, _cse134, _cse135, _cse137, _cse138, _cse139;
  uint8_t t55, t56, t57, t58, t59, t60, t61, t62, t63, t64, t65, t66;
  uint8_t t80, t81, t82, t83, t84, t85, t86, t87, t88, t89, t90, t91;
  uint8_t t92, t93, t94, t95, t96, t98, t102, t103, t104, t105, t106, t107;
  uint8_t t108, t109, t110, t111, t112, t113, t155, t255, t261, t289, t378, t382;
  uint8_t _cse11, _cse136;
  uint32_t t67, _cse9;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t39 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t39 - 0xe0;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x18)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x28)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x38)))) = t43;
  _cse1 = __entry_x25 + 0xc8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x48)))) = t44;
  _cse3 = __entry_x25 + 0xd8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x58)))) = t45;
  _cse5 = __entry_x25 + 0xe8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x68)))) = t46;
  _cse7 = __entry_x25 + 0xf8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x78)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t50;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t51 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  t52 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint8_t*)((uint8_t*)((t53 - 0x4)))) = (uint8_t)(t52);
  // b2 @0x10000010
  (*(uint32_t*)((uint32_t*)((t53 - 0x8)))) = (uint32_t)(t52);
  (*(uint64_t*)((uint64_t*)((t53 - 0x10)))) = t52;
  (*(uint64_t*)((uint64_t*)((t53 - 0x18)))) = t52;
  // b3 @0x10000020
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t55 = (*(uint8_t*)((uint8_t*)((t54 + 0xb))));
  t56 = (*(uint8_t*)((uint8_t*)((t54 + 0xa))));
  t57 = (*(uint8_t*)((uint8_t*)((t54 + 0xd))));
  // b4 @0x10000030
  t58 = (*(uint8_t*)((uint8_t*)((t54 + 0xc))));
  // b5 @0x10000040
  // b6 @0x10000050
  // b7 @0x10000060
  t59 = (*(uint8_t*)((uint8_t*)((t54 + 0xf))));
  t60 = (*(uint8_t*)((uint8_t*)((t54 + 0xe))));
  t61 = (*(uint8_t*)((uint8_t*)((t54 + 0x11))));
  // b8 @0x10000070
  t62 = (*(uint8_t*)((uint8_t*)((t54 + 0x10))));
  // b9 @0x10000080
  // b10 @0x10000090
  // b11 @0x100000a0
  // b12 @0x100000b0
  t63 = (*(uint8_t*)((uint8_t*)((t54 + 0x13))));
  t64 = (*(uint8_t*)((uint8_t*)((t54 + 0x12))));
  t65 = (*(uint8_t*)((uint8_t*)((t54 + 0x15))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t65;
  // b13 @0x100000c0
  t66 = (*(uint8_t*)((uint8_t*)((t54 + 0x14))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t66;
  // b14 @0x100000d0
  // b15 @0x100000e0
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (((uint64_t)(t65) << 0x8) | (uint64_t)(t66)) << 0x10;
  // b17 @0x10000100
  // b18 @0x10000110
  t67 = (*(uint32_t*)((uint32_t*)(((((((((uint64_t)(t65) << 0x8) | (uint64_t)(t66)) << 0x10) | (((uint64_t)(t63) << 0x8) | (uint64_t)(t64))) << 0x20) | (((((uint64_t)(t61) << 0x8) | (uint64_t)(t62)) << 0x10) | (((uint64_t)(t59) << 0x8) | (uint64_t)(t60)))) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t67;
  // b19 @0x10000120
  // b20 @0x10000130
  // b21 @0x10000140
  // b22 @0x10000150
  if (t67 < (uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t57) << 0x8)) & 0xffffffff) | (uint64_t)(t58))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t55) << 0x8)) & 0xffffffff) | (uint64_t)(t56))) + 0x1))) {
    goto L_0x10000160;
  }
  // b24 @0x10000170
  // b26 @0x10000190
  t68 = (*(uint64_t*)((uint64_t*)(((((((((uint64_t)(t65) << 0x8) | (uint64_t)(t66)) << 0x10) | (((uint64_t)(t63) << 0x8) | (uint64_t)(t64))) << 0x20) | (((((uint64_t)(t61) << 0x8) | (uint64_t)(t62)) << 0x10) | (((uint64_t)(t59) << 0x8) | (uint64_t)(t60)))) + t52))));
  // b28 @0x100001b0
  // b30 @0x100001d0
  (*(uint8_t*)((uint8_t*)((t54 + 0xd)))) = (uint8_t)(((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t57) << 0x8)) & 0xffffffff) | (uint64_t)(t58))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t55) << 0x8)) & 0xffffffff) | (uint64_t)(t56))) + 0x1)) >> 0x18)) & 0xffffffff));
  // b32 @0x100001f0
  _cse9 = (uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t57) << 0x8)) & 0xffffffff) | (uint64_t)(t58))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t55) << 0x8)) & 0xffffffff) | (uint64_t)(t56))) + 0x1));
  (*(uint8_t*)((uint8_t*)((t54 + 0xc)))) = (uint8_t)(((uint64_t)((_cse9 >> 0x10)) & 0xffffffff));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((_cse9 >> 0x8)) & 0xffffffff;
  // b34 @0x10000210
  _cse10 = (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t57) << 0x8)) & 0xffffffff) | (uint64_t)(t58))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t55) << 0x8)) & 0xffffffff) | (uint64_t)(t56))) + 0x1;
  (*(uint8_t*)((uint8_t*)((t54 + 0xb)))) = (uint8_t)(((uint64_t)(((uint32_t)(_cse10) >> 0x8)) & 0xffffffff));
  (*(uint8_t*)((uint8_t*)((t54 + 0xa)))) = (uint8_t)(_cse10);
  // b36 @0x10000230
  // b37 @0x10000240
  t80 = (*(uint8_t*)((uint8_t*)((t68 + ((uint64_t)((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t57) << 0x8)) & 0xffffffff) | (uint64_t)(t58))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t55) << 0x8)) & 0xffffffff) | (uint64_t)(t56))))) & 0xffffffff)))));
  // b38 @0x10000250
  (*(uint8_t*)((uint8_t*)((t54 + 0x8)))) = t80;
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x127a;
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x127b;
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x1278;
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x1279;
  // b43 @0x100002a0
  if ((int32_t)((uint32_t)(t80)) <= 0x98) {
    // b44 @0x100002b0
    // b46 @0x100002d0
    if (t80 != 0x15) {
      // b48 @0x100002f0
      // b52 @0x10000330
      if (t80 != 0x42) {
        // b56 @0x10000370
        // b62 @0x100003d0
        goto L_0x10000430;
      }
      // b57 @0x10000380
      // b63 @0x100003e0
      t89 = (*(uint8_t*)((uint8_t*)((t54 + 0x1279))));
      t90 = (*(uint8_t*)((uint8_t*)((t54 + 0x1278))));
      // b69 @0x10000440
      t93 = (*(uint8_t*)((uint8_t*)((t54 + 0x127b))));
      t94 = (*(uint8_t*)((uint8_t*)((t54 + 0x127a))));
      // b74 @0x10000490
      // b79 @0x100004e0
      // b84 @0x10000530
      // b90 @0x10000590
      // b95 @0x100005e0
      // b99 @0x10000620
      // b102 @0x10000650
      // b106 @0x10000690
      // b109 @0x100006c0
      // b111 @0x100006e0
      // b113 @0x10000700
      // b115 @0x10000720
      // b117 @0x10000740
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)(((((uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t93) << 0x8)) & 0xffffffff) | (uint64_t)(t94))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t89) << 0x8)) & 0xffffffff) | (uint64_t)(t90)))) >> 0x2)) & 0xffffffff) * 0x18) + 0x1e))) & 0xffffffff) * 0xaaaaaaab) >> 0x20)) << 0x1)) & 0xfffffffc) + 0x4;
      // b119 @0x10000760
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
      t0 = 0x1a;
      goto L_0x10000520;
    }
    // b49 @0x10000300
    // b53 @0x10000340
    t81 = (*(uint8_t*)((uint8_t*)((t54 + 0x1279))));
    t82 = (*(uint8_t*)((uint8_t*)((t54 + 0x1278))));
    // b58 @0x10000390
    t85 = (*(uint8_t*)((uint8_t*)((t54 + 0x127b))));
    t86 = (*(uint8_t*)((uint8_t*)((t54 + 0x127a))));
    // b64 @0x100003f0
    // b70 @0x10000450
    // b75 @0x100004a0
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t85) << 0x8)) & 0xffffffff) | (uint64_t)(t86))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff) | (uint64_t)(t82));
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x2;
    t0 = 0x1a;
  } else {
    // b45 @0x100002c0
    // b47 @0x100002e0
    if (t80 != 0x99) {
      // b50 @0x10000310
      // b54 @0x10000350
      if (t80 != 0x9b) {
        // b59 @0x100003a0
        // b65 @0x10000400
L_0x10000430:
        // b68 @0x10000430
        _cse11 = (uint8_t)(t52);
        (*(uint8_t*)((uint8_t*)((t54 + 0x7)))) = _cse11;
        (*(uint8_t*)((uint8_t*)((t54 + 0x6)))) = _cse11;
        (*(uint8_t*)((uint8_t*)((t54 + 0x5)))) = _cse11;
        // b73 @0x10000480
        (*(uint8_t*)((uint8_t*)((t54 + 0x4)))) = 0x2b;
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t52;
        t0 = t52;
        goto L_0x10000520;
      }
      // b60 @0x100003b0
      // b66 @0x10000410
      t91 = (*(uint8_t*)((uint8_t*)((t54 + 0x1279))));
      t92 = (*(uint8_t*)((uint8_t*)((t54 + 0x1278))));
      // b71 @0x10000460
      t95 = (*(uint8_t*)((uint8_t*)((t54 + 0x127b))));
      t96 = (*(uint8_t*)((uint8_t*)((t54 + 0x127a))));
      // b76 @0x100004b0
      // b81 @0x10000500
      // b86 @0x10000550
      // b91 @0x100005a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t95) << 0x8)) & 0xffffffff) | (uint64_t)(t96))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t91) << 0x8)) & 0xffffffff) | (uint64_t)(t92));
      // b96 @0x100005f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x4;
      t0 = 0x1a;
      goto L_0x10000520;
    }
    // b51 @0x10000320
    // b55 @0x10000360
    t83 = (*(uint8_t*)((uint8_t*)((t54 + 0x1279))));
    t84 = (*(uint8_t*)((uint8_t*)((t54 + 0x1278))));
    // b61 @0x100003c0
    t87 = (*(uint8_t*)((uint8_t*)((t54 + 0x127b))));
    t88 = (*(uint8_t*)((uint8_t*)((t54 + 0x127a))));
    // b67 @0x10000420
    // b72 @0x10000470
    // b77 @0x100004c0
    // b82 @0x10000510
    // b87 @0x10000560
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t87) << 0x8)) & 0xffffffff) | (uint64_t)(t88))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t83) << 0x8)) & 0xffffffff) | (uint64_t)(t84)))) >> 0x2)) & 0xffffffff) * 0x18) + 0x1d;
    // b92 @0x100005b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x3;
    t0 = 0x1a;
  }
L_0x10000520:
  // b83 @0x10000520
  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  if ((uint32_t)(t97) > 0x100) {
    goto L_0x10000580;
  }
  // b88 @0x10000570
  // b93 @0x100005c0
  // b97 @0x10000600
  t98 = (*(uint8_t*)((uint8_t*)((t54 + 0x125f))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t98;
  // b100 @0x10000630
  // b103 @0x10000660
  if ((uint32_t)(((uint64_t)(t98) & 0xff)) <= 0xf) {
    // b107 @0x100006a0
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
    // b112 @0x100006f0
    // b114 @0x10000710
    // b116 @0x10000730
    (*(uint8_t*)((uint8_t*)((t54 + 0x125f)))) = (uint8_t)(((uint64_t)(t98) + 0x1));
    // b118 @0x10000750
    // b120 @0x10000770
    // b121 @0x10000780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t54 + (((uint64_t)(t98) & 0xff) << 0x8)) + 0x25f;
    // b122 @0x10000790
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x100;
    // b123 @0x100007a0
    (*(uint64_t*)((uint64_t*)((t53 - 0x18)))) = (t54 + (((uint64_t)(t98) & 0xff) << 0x8)) + 0x25f;
    // b124 @0x100007b0
    (*(uint32_t*)((uint32_t*)((t53 - 0xc)))) = 0x100;
    (*(uint32_t*)((uint32_t*)((t53 - 0x8)))) = 0x1;
    // b125 @0x100007c0
    // b126 @0x100007d0
    t102 = (*(uint8_t*)((uint8_t*)((t54 + 0x1270))));
    // b127 @0x100007e0
    t103 = (*(uint8_t*)((uint8_t*)((t54 + 0x1271))));
    // b128 @0x100007f0
    // b129 @0x10000800
    t104 = (*(uint8_t*)((uint8_t*)((t54 + 0x1273))));
    t105 = (*(uint8_t*)((uint8_t*)((t54 + 0x1272))));
    // b130 @0x10000810
    // b131 @0x10000820
    // b132 @0x10000830
    // b133 @0x10000840
    // b134 @0x10000850
    t106 = (*(uint8_t*)((uint8_t*)((t54 + 0x1274))));
    // b135 @0x10000860
    t107 = (*(uint8_t*)((uint8_t*)((t54 + 0x1275))));
    // b136 @0x10000870
    // b137 @0x10000880
    t108 = (*(uint8_t*)((uint8_t*)((t54 + 0x1277))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t108;
    t109 = (*(uint8_t*)((uint8_t*)((t54 + 0x1276))));
    // b138 @0x10000890
    // b139 @0x100008a0
    // b140 @0x100008b0
    // b141 @0x100008c0
    t110 = (*(uint8_t*)((uint8_t*)((t54 + 0x127a))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t110;
    t111 = (*(uint8_t*)((uint8_t*)((t54 + 0x127b))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t111;
    // b142 @0x100008d0
    t112 = (*(uint8_t*)((uint8_t*)((t54 + 0x1278))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t112;
    t113 = (*(uint8_t*)((uint8_t*)((t54 + 0x1279))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t113;
    // b143 @0x100008e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((((((uint64_t)(t108) << 0x8) | (uint64_t)(t109)) << 0x10) | (((uint64_t)(t107) << 0x8) | (uint64_t)(t106))) << 0x20) | (((((uint64_t)(t104) << 0x8) | (uint64_t)(t105)) << 0x10) | (((uint64_t)(t103) << 0x8) | (uint64_t)(t102)));
    // b144 @0x100008f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t54 + 0x4;
    // b145 @0x10000900
    // b146 @0x10000910
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t113) << 0x8) | (uint64_t)(t112);
    // b147 @0x10000920
    _cse12 = (((uint64_t)(t111) << 0x8) | (uint64_t)(t110)) << 0x10;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse12;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse12 | (((uint64_t)(t113) << 0x8) | (uint64_t)(t112));
    // b148 @0x10000930
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) + 0xb0)))) = t54 + 0x4;
    // b149 @0x10000940
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t52 | t114;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t52 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t52 | ((t54 + (((uint64_t)(t98) & 0xff) << 0x8)) + 0x25f);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62043f60;
    // b150 @0x10000950
    _cse13 = t52 | 0x100;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = _cse13;
    t115 = sub_16e220(__entry_x27, 0x0, _cse13, t52, _cse13, t52 | t114, 0x0, 0x1b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62043f60;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056c70;
    // b151 @0x10000960
    _cse14 = __entry_x25 + 0x70;
    t116 = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t116 - 0xd0;
    t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t116))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t116 + 0x8)))) = t117;
    t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t116 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t116 + 0x18)))) = t118;
    t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t116 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t116 + 0x28)))) = t119;
    t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t116 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t116 + 0x38)))) = t120;
    _cse15 = __entry_x25 + 0xc8;
    t121 = (*(uint64_t*)((uint64_t*)(_cse15)));
    _cse16 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t116 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((t116 + 0x48)))) = t121;
    _cse17 = __entry_x25 + 0xd8;
    t122 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t116 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((t116 + 0x58)))) = t122;
    _cse19 = __entry_x25 + 0xe8;
    t123 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t116 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((t116 + 0x68)))) = t123;
    _cse21 = __entry_x25 + 0xf8;
    t124 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t116 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t116 + 0x78)))) = t124;
    t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t125;
    t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t126;
    t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t127;
    (*(uint64_t*)((uint64_t*)(_cse22))) = t116;
    (*(uint64_t*)((uint64_t*)(_cse21))) = 0x62043f60;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t128 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b152 @0x10000970
    t129 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t129;
    // b153 @0x10000980
    t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t130 != 0x0) {
      // b154 @0x10000990
      // b156 @0x100009b0
      t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      if ((uint32_t)(t131) != 0x0) {
        // b158 @0x100009d0
        // b161 @0x10000a00
        t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        if (t147 != 0x0) {
          // b162 @0x10000a10
          // b164 @0x10000a30
          t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
          if ((uint32_t)(t148) != 0x0) {
            // b165 @0x10000a40
            // b167 @0x10000a60
            t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            t150 = (*(uint64_t*)((uint64_t*)((t149 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t150;
            // b168 @0x10000a70
            t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            if ((int32_t)((uint32_t)(t151)) > 0x2) {
              // b170 @0x10000a90
              // b172 @0x10000ab0
              if ((uint32_t)(t151) == 0x3) {
                // b176 @0x10000af0
                // b180 @0x10000b30
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t129 | t130;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t129 | t131;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t129 | t147;
                // b186 @0x10000b90
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t129 | t148;
                t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t129 | t153;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t129 | t150;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62057090;
                // b192 @0x10000bf0
                t156 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x10, t129 | t153, t129 | t148, 0x0, 0x1d);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62057090;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056740;
                // b196 @0x10000c30
                _cse23 = __entry_x25 + 0x70;
                t170 = (*(uint64_t*)((uint64_t*)(_cse23)));
                (*(uint64_t*)((uint64_t*)(_cse23))) = t170 - 0x4d0;
                t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                (*(uint64_t*)((uint64_t*)(t170))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                (*(uint64_t*)((uint64_t*)((t170 + 0x8)))) = t171;
                t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                (*(uint64_t*)((uint64_t*)((t170 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                (*(uint64_t*)((uint64_t*)((t170 + 0x18)))) = t172;
                t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                (*(uint64_t*)((uint64_t*)((t170 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                (*(uint64_t*)((uint64_t*)((t170 + 0x28)))) = t173;
                t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                (*(uint64_t*)((uint64_t*)((t170 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                (*(uint64_t*)((uint64_t*)((t170 + 0x38)))) = t174;
                _cse24 = __entry_x25 + 0xc8;
                t175 = (*(uint64_t*)((uint64_t*)(_cse24)));
                _cse25 = __entry_x25 + 0xc0;
                (*(uint64_t*)((uint64_t*)((t170 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
                (*(uint64_t*)((uint64_t*)((t170 + 0x48)))) = t175;
                _cse26 = __entry_x25 + 0xd8;
                t176 = (*(uint64_t*)((uint64_t*)(_cse26)));
                _cse27 = __entry_x25 + 0xd0;
                (*(uint64_t*)((uint64_t*)((t170 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
                (*(uint64_t*)((uint64_t*)((t170 + 0x58)))) = t176;
                _cse28 = __entry_x25 + 0xe8;
                t177 = (*(uint64_t*)((uint64_t*)(_cse28)));
                _cse29 = __entry_x25 + 0xe0;
                (*(uint64_t*)((uint64_t*)((t170 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
                (*(uint64_t*)((uint64_t*)((t170 + 0x68)))) = t177;
                _cse30 = __entry_x25 + 0xf8;
                t178 = (*(uint64_t*)((uint64_t*)(_cse30)));
                _cse31 = __entry_x25 + 0xf0;
                (*(uint64_t*)((uint64_t*)((t170 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
                (*(uint64_t*)((uint64_t*)((t170 + 0x78)))) = t178;
                t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                (*(uint64_t*)((uint64_t*)(_cse24))) = t179;
                t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                (*(uint64_t*)((uint64_t*)(_cse26))) = t180;
                t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                (*(uint64_t*)((uint64_t*)(_cse28))) = t181;
                (*(uint64_t*)((uint64_t*)(_cse31))) = t170;
                (*(uint64_t*)((uint64_t*)(_cse30))) = 0x62057090;
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t182 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb30);
                // b200 @0x10000c70
                t186 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t186 | t187;
                // b204 @0x10000cb0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t186;
                // b209 @0x10000d00
                if ((t186 | t187) != 0x0) {
                  // b215 @0x10000d60
                  // b222 @0x10000dd0
                  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
                    // b230 @0x10000e50
                    // b236 @0x10000eb0
                    t249 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                    if (t249 != 0x0) {
                      // b242 @0x10000f10
                      // b248 @0x10000f70
                      t250 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                      if ((uint32_t)(t250) != 0x0) {
                        // b254 @0x10000fd0
                        // b259 @0x10001020
                        t254 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t254 - 0x1;
                        // b263 @0x10001060
                        if ((uint32_t)((t254 - 0x1)) <= 0x18) {
                          // b268 @0x100010b0
                          // b274 @0x10001110
                          // b280 @0x10001170
                          // b287 @0x100011e0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (0x1f00002 >> (t254 & 0x3f)) & 0x1;
                          // b291 @0x10001220
                          if (((0x1f00002 >> (t254 & 0x3f)) & 0x1) != 0x0) {
                            // b295 @0x10001260
                            // b299 @0x100012a0
                            // b302 @0x100012d0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)((uint32_t)(t254))) << 0x3;
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620568a0;
                            // b305 @0x10001300
                            t291 = sub_16e2dc(__entry_x26, __entry_x27, 0x30d70, 0x3, 0x2, 0x189d58, 0x1, 0x2);
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t291;
                            // b308 @0x10001330
                            _cse32 = __entry_x25 + 0x10;
                            t293 = (*(uint64_t*)((uint64_t*)((t291 + (*(uint64_t*)((uint64_t*)(_cse32)))))));
                            (*(uint64_t*)((uint64_t*)(_cse32))) = t293;
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620568d0;
                            // b311 @0x10001360
                            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                            t295 = sub_16e2dc(__entry_x26, __entry_x27, 0x30e40, /*undef*/0x0, /*undef*/0x0, t293);
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t295;
                            // b314 @0x10001390
                            t297 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t297 - 0x18;
                            // b317 @0x100013c0
                            t299 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t299 | (t297 - 0x18);
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056910;
                            // b320 @0x100013f0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62056910;
                            _cse33 = __entry_x25 + 0x10;
                            t301 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse33))) + t299, (*(uint64_t*)((uint64_t*)(_cse33))), 0x0, t299, t297 - 0x18);
                            if (t301 == 0x0) {
                              // b324 @0x10001430
                              _cse34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                              t304 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3733 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3731)), const:i64(0x3)), const:i64(0x63000000))");
                            }
                            // b325 @0x10001440
                            t305 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t301)))) << 0x3) + 0x63000000))));
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t301;
                            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3741 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3739)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001270:
                            // b296 @0x10001270
                            t25 = 0x0;
                            t26 = 0xe;
                            t27 = 0x2;
                            t28 = 0x2;
                            goto L_0x10001120;
                          }
                          goto L_0x10001270;
                        }
                        goto L_0x100010c0;
                      }
                      // b255 @0x10000fe0
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056bf0;
                      t11 = 0x249;
                      t12 = 0x42;
                      t13 = 0x0;
                      t14 = 0x187594;
                      t15 = 0x173;
                      goto L_0x10000de0;
                    }
                    // b243 @0x10000f20
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056bf0;
                    t11 = 0x0; /* t11: never set up on this edge */
                    t12 = 0x44;
                    t13 = 0x0;
                    t14 = 0x1a;
                    t15 = 0x173;
                    goto L_0x10000de0;
                  }
                  // b231 @0x10000e60
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056bf0;
                  t11 = 0x249;
                  t12 = 0x46;
                  t13 = 0x0;
                  t14 = 0x187594;
                  t15 = 0x173;
                  goto L_0x10000de0;
                }
                goto L_0x10000d70;
              }
              // b175 @0x10000ae0
              // b179 @0x10000b20
              if ((uint32_t)(t151) != 0x4) {
                // b184 @0x10000b70
                // b190 @0x10000bd0
                t1 = t149;
                t2 = 0x1e;
                t3 = 0x4;
                t4 = 0xb0;
                t5 = 0x173;
                goto L_0x100009c0;
              }
              // b185 @0x10000b80
              // b191 @0x10000be0
              t155 = (*(uint8_t*)((uint8_t*)((t130 + t129))));
              // b195 @0x10000c20
              // b199 @0x10000c60
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t155) - 0x1) & 0xff;
              // b203 @0x10000ca0
              if ((uint32_t)((((uint64_t)(t155) - 0x1) & 0xff)) <= 0x18) {
                // b207 @0x10000ce0
                // b213 @0x10000d40
                // b220 @0x10000db0
                // b228 @0x10000e30
                // b235 @0x10000ea0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (0x1f00002 >> ((uint64_t)(t155) & 0x3f)) & 0x1;
                // b241 @0x10000f00
                if (((0x1f00002 >> ((uint64_t)(t155) & 0x3f)) & 0x1) != 0x0) {
                  // b246 @0x10000f50
                  // b253 @0x10000fc0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((uint64_t)(t155) & 0xff) << 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056f10;
                  // b258 @0x10001010
                  t253 = sub_16e2dc(__entry_x26, __entry_x27, 0x30d70, 0x3, 0x18, 0x19, 0x1, 0x252);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t253;
                  // b262 @0x10001050
                  _cse35 = __entry_x25 + 0xc0;
                  t256 = (*(uint64_t*)((uint64_t*)((t253 + (*(uint64_t*)((uint64_t*)(_cse35)))))));
                  (*(uint64_t*)((uint64_t*)(_cse35))) = t256;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056f40;
                  // b267 @0x100010a0
                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                  t257 = sub_16e2dc(__entry_x26, __entry_x27, 0x30e40, /*undef*/0x0, /*undef*/0x0, t256);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t257;
                  // b273 @0x10001100
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x18;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056f70;
                  // b279 @0x10001160
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62056f70;
                  _cse36 = __entry_x25 + 0xc0;
                  t259 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse36))) + (*(uint64_t*)((uint64_t*)(__entry_x25))), (*(uint64_t*)((uint64_t*)(_cse36))), 0x0, (*(uint64_t*)((uint64_t*)(__entry_x25))));
                  if (t259 == 0x0) {
                    // b285 @0x100011c0
                    _cse37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                    t275 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
                    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3400 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3398)), const:i64(0x3)), const:i64(0x63000000))");
                  }
                  // b286 @0x100011d0
                  t276 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t259)))) << 0x3) + 0x63000000))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t259;
                  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3408 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3406)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000f60:
                  // b247 @0x10000f60
                  t2 = 0xc;
                  t3 = 0x19;
                  goto L_0x10000d50;
                }
                goto L_0x10000f60;
              }
              // b208 @0x10000cf0
              t2 = 0x17d8f4;
              t3 = 0x207;
L_0x10000d50:
              // b214 @0x10000d50
              // b221 @0x10000dc0
              (*(uint32_t*)((uint32_t*)((t150 + t129)))) = 0xc5c10;
              // b229 @0x10000e40
              t1 = 0x0;
              t4 = 0x221;
              t5 = 0xd;
              goto L_0x100009c0;
            }
            // b169 @0x10000a80
            // b171 @0x10000aa0
            if ((uint32_t)(t151) == 0x1) {
              // b174 @0x10000ad0
              // b178 @0x10000b10
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t129 | t130;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t129 | t131;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t129 | t147;
              // b183 @0x10000b60
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t129 | t148;
              t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t129 | t152;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t129 | t150;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62057030;
              // b189 @0x10000bc0
              t154 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x10, t129 | t152, t129 | t148, 0x0, 0x1d);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62057030;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055a30;
              // b194 @0x10000c10
              _cse38 = __entry_x25 + 0x70;
              t157 = (*(uint64_t*)((uint64_t*)(_cse38)));
              (*(uint64_t*)((uint64_t*)(_cse38))) = t157 - 0x8d0;
              t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
              (*(uint64_t*)((uint64_t*)(t157))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
              (*(uint64_t*)((uint64_t*)((t157 + 0x8)))) = t158;
              t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
              (*(uint64_t*)((uint64_t*)((t157 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
              (*(uint64_t*)((uint64_t*)((t157 + 0x18)))) = t159;
              t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
              (*(uint64_t*)((uint64_t*)((t157 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
              (*(uint64_t*)((uint64_t*)((t157 + 0x28)))) = t160;
              t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
              (*(uint64_t*)((uint64_t*)((t157 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
              (*(uint64_t*)((uint64_t*)((t157 + 0x38)))) = t161;
              _cse39 = __entry_x25 + 0xc8;
              t162 = (*(uint64_t*)((uint64_t*)(_cse39)));
              _cse40 = __entry_x25 + 0xc0;
              (*(uint64_t*)((uint64_t*)((t157 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
              (*(uint64_t*)((uint64_t*)((t157 + 0x48)))) = t162;
              _cse41 = __entry_x25 + 0xd8;
              t163 = (*(uint64_t*)((uint64_t*)(_cse41)));
              _cse42 = __entry_x25 + 0xd0;
              (*(uint64_t*)((uint64_t*)((t157 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
              (*(uint64_t*)((uint64_t*)((t157 + 0x58)))) = t163;
              _cse43 = __entry_x25 + 0xe8;
              t164 = (*(uint64_t*)((uint64_t*)(_cse43)));
              _cse44 = __entry_x25 + 0xe0;
              (*(uint64_t*)((uint64_t*)((t157 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
              (*(uint64_t*)((uint64_t*)((t157 + 0x68)))) = t164;
              _cse45 = __entry_x25 + 0xf8;
              t165 = (*(uint64_t*)((uint64_t*)(_cse45)));
              _cse46 = __entry_x25 + 0xf0;
              (*(uint64_t*)((uint64_t*)((t157 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
              (*(uint64_t*)((uint64_t*)((t157 + 0x78)))) = t165;
              t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
              (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
              (*(uint64_t*)((uint64_t*)(_cse39))) = t166;
              t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
              (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
              (*(uint64_t*)((uint64_t*)(_cse41))) = t167;
              t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
              (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
              (*(uint64_t*)((uint64_t*)(_cse43))) = t168;
              (*(uint64_t*)((uint64_t*)(_cse46))) = t157;
              (*(uint64_t*)((uint64_t*)(_cse45))) = 0x62057030;
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t169 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffff730);
              // b198 @0x10000c50
              t184 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t184 | t185;
              // b202 @0x10000c90
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t184;
              // b206 @0x10000cd0
              if ((t184 | t185) != 0x0) {
                // b211 @0x10000d20
                // b218 @0x10000d90
                if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
                  // b226 @0x10000e10
                  // b234 @0x10000e90
                  t248 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                  if (t248 != 0x0) {
                    // b239 @0x10000ee0
                    // b245 @0x10000f40
                    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))))) != 0x0) {
                      // b251 @0x10000fa0
                      // b257 @0x10001000
                      t252 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t252 - 0x1;
                      // b261 @0x10001040
                      if ((uint32_t)((t252 - 0x1)) <= 0x18) {
                        // b265 @0x10001080
                        // b271 @0x100010e0
                        // b277 @0x10001140
                        // b283 @0x100011a0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (0x1f00002 >> (t252 & 0x3f)) & 0x1;
                        // b290 @0x10001210
                        if (((0x1f00002 >> (t252 & 0x3f)) & 0x1) != 0x0) {
                          // b293 @0x10001240
                          // b298 @0x10001290
                          // b301 @0x100012c0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (int64_t)((int32_t)((uint32_t)(t252))) << 0x3;
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055b90;
                          // b304 @0x100012f0
                          t290 = sub_16e2dc(__entry_x26, __entry_x27, 0x30d70, 0x3, 0x1b, 0x189d58, 0x1, 0x1b);
                          // b307 @0x10001320
                          t292 = (*(uint64_t*)((uint64_t*)((t290 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))))))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t292;
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055bc0;
                          // b310 @0x10001350
                          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                          t294 = sub_16e2dc(__entry_x26, __entry_x27, 0x30e40, /*undef*/0x0, /*undef*/0x0, t292);
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t294;
                          // b313 @0x10001380
                          t296 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t296 - 0x18;
                          // b316 @0x100013b0
                          t298 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t298 | (t296 - 0x18);
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055c00;
                          // b319 @0x100013e0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62055c00;
                          _cse47 = __entry_x25 + 0x10;
                          t300 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse47))) + t298, (*(uint64_t*)((uint64_t*)(_cse47))), 0x0, t298, t296 - 0x18);
                          if (t300 == 0x0) {
                            // b322 @0x10001410
                            _cse48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                            t302 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
                            __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3715 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3713)), const:i64(0x3)), const:i64(0x63000000))");
                          }
                          // b323 @0x10001420
                          t303 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t300)))) << 0x3) + 0x63000000))));
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t300;
                          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3723 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3721)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001250:
                          // b294 @0x10001250
                          t21 = 0x0;
                          t22 = 0xe;
                          t23 = 0x1b;
                          t24 = 0x1b;
                          goto L_0x100010f0;
                        }
                        goto L_0x10001250;
                      }
                      goto L_0x10001090;
                    }
                    // b252 @0x10000fb0
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620561f0;
                    t6 = 0x249;
                    t7 = 0x73;
                    t8 = 0x0;
                    t9 = 0x187594;
                    t10 = 0x173;
                    goto L_0x10000da0;
                  }
                  // b240 @0x10000ef0
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620561f0;
                  t6 = 0x0; /* t6: never set up on this edge */
                  t7 = 0x75;
                  t8 = 0x0;
                  t9 = 0x1a;
                  t10 = 0x173;
                  goto L_0x10000da0;
                }
                // b227 @0x10000e20
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620561f0;
                t6 = 0x249;
                t7 = 0x77;
                t8 = 0x0;
                t9 = 0x187594;
                t10 = 0x173;
                goto L_0x10000da0;
              }
              goto L_0x10000d30;
            }
            // b173 @0x10000ac0
            // b177 @0x10000b00
            if ((uint32_t)(t151) != 0x2) {
              // b181 @0x10000b40
              // b187 @0x10000ba0
              t1 = 0x17e224;
              t2 = 0x173;
              t3 = 0x2;
              t4 = 0xb0;
              t5 = 0x173;
              goto L_0x100009c0;
            }
            // b182 @0x10000b50
            // b188 @0x10000bb0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t129 | t130;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t129 | t131;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t129 | t147;
            // b193 @0x10000c00
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t129 | t148;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056dc0;
            // b197 @0x10000c40
            _cse49 = t129 | t150;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse49;
            t183 = sub_16e220(__entry_x27, 0x0, _cse49, t129, _cse49, t129 | t130, t148, 0x10);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62056dc0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056200;
            // b201 @0x10000c80
            _cse50 = __entry_x25 + 0x70;
            t188 = (*(uint64_t*)((uint64_t*)(_cse50)));
            (*(uint64_t*)((uint64_t*)(_cse50))) = t188 - 0x4d0;
            t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t188))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t188 + 0x8)))) = t189;
            t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t188 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t188 + 0x18)))) = t190;
            t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t188 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t188 + 0x28)))) = t191;
            t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t188 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t188 + 0x38)))) = t192;
            _cse51 = __entry_x25 + 0xc8;
            t193 = (*(uint64_t*)((uint64_t*)(_cse51)));
            _cse52 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t188 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
            (*(uint64_t*)((uint64_t*)((t188 + 0x48)))) = t193;
            _cse53 = __entry_x25 + 0xd8;
            t194 = (*(uint64_t*)((uint64_t*)(_cse53)));
            _cse54 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t188 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
            (*(uint64_t*)((uint64_t*)((t188 + 0x58)))) = t194;
            _cse55 = __entry_x25 + 0xe8;
            t195 = (*(uint64_t*)((uint64_t*)(_cse55)));
            _cse56 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t188 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
            (*(uint64_t*)((uint64_t*)((t188 + 0x68)))) = t195;
            _cse57 = __entry_x25 + 0xf8;
            t196 = (*(uint64_t*)((uint64_t*)(_cse57)));
            _cse58 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t188 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
            (*(uint64_t*)((uint64_t*)((t188 + 0x78)))) = t196;
            t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse51))) = t197;
            t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse53))) = t198;
            t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse55))) = t199;
            (*(uint64_t*)((uint64_t*)(_cse58))) = t188;
            (*(uint64_t*)((uint64_t*)(_cse57))) = 0x62056dc0;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t200 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb30, /*undef*/0x0, /*undef*/0x0, 0x186768);
            // b205 @0x10000cc0
            t201 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t202 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            // b210 @0x10000d10
            // b217 @0x10000d80
            if ((t201 | t202) != 0x0) {
              // b224 @0x10000df0
              // b232 @0x10000e70
              t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              if ((uint32_t)(t233) != 0x0) {
                // b237 @0x10000ec0
                // b244 @0x10000f30
                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
                  // b250 @0x10000f90
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056680;
                  t16 = 0x0; /* t16: never set up on this edge */
                  t17 = 0x41;
                  t18 = 0x0;
                  t19 = 0x1a;
                  t20 = 0x173;
                  goto L_0x10000e80;
                }
                goto L_0x10000f80;
              }
              // b238 @0x10000ed0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056680;
              t16 = 0x249;
              t17 = 0x43;
              t18 = 0x0;
              t19 = 0x187594;
              t20 = 0x173;
              goto L_0x10000e80;
            }
            goto L_0x10000e00;
          }
          // b166 @0x10000a50
          t1 = 0x221;
          t2 = 0x3b;
          t3 = 0x0;
          t4 = 0x179d00;
          t5 = 0x173;
          goto L_0x100009c0;
        }
        // b163 @0x10000a20
        t1 = 0x0; /* t1: never set up on this edge */
        t2 = 0x3d;
        t3 = 0x0;
        t4 = 0x1c;
        t5 = 0x173;
        goto L_0x100009c0;
      }
      // b159 @0x100009e0
      t1 = 0x221;
      t2 = 0x3f;
      t3 = 0x0;
      t4 = 0x179d00;
      t5 = 0x173;
      goto L_0x100009c0;
    }
    goto L_0x100009a0;
  }
  // b108 @0x100006b0
  t0 = 0x1d;
  goto L_0x100005d0;
L_0x10000580:
  // b89 @0x10000580
L_0x100005d0:
  // b94 @0x100005d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t97 + 0x1;
  // b98 @0x10000610
  _cse59 = (uint64_t)((uint32_t)((t97 + 0x1))) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = _cse59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t52 | _cse59;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62043bf0;
  // b101 @0x10000640
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62043bf0;
  t99 = sub_161474(__entry_x28, __entry_x27, 0x2, t52 | ((uint64_t)((uint32_t)((t97 + 0x1))) & 0xffffffff), 0x0, t52, t0, 0x1d);
  if (t99 == 0x0) {
    // b104 @0x10000670
    _cse60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t100 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse60)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse60;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1377 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1375)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b105 @0x10000680
  t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t99)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t99;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1385 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1383)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009a0:
  // b155 @0x100009a0
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x41;
  t3 = t129;
  t4 = 0x1a;
  t5 = 0x179b24;
L_0x100009c0:
  // b157 @0x100009c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620570b0;
  // b160 @0x100009f0
  _cse61 = __entry_x25 + 0xf0;
  t132 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xc8;
  t133 = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t129;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t133;
  _cse63 = __entry_x25 + 0xd8;
  t134 = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t130;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t134;
  _cse64 = __entry_x25 + 0xe8;
  t135 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t135;
  _cse66 = __entry_x25 + 0xf8;
  t136 = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t132 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t132)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t132 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t132 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t132 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((t132 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t141;
  t142 = (*(uint64_t*)((uint64_t*)((t132 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t142;
  t143 = (*(uint64_t*)((uint64_t*)((t132 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t132 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((t132 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t132 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t144;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t132;
  t145 = sub_16e25c(__entry_x27, t1, 0x0, t2, t3, t4, t129, t5);
  _cse67 = t136 + 0x10;
  t146 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2166 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2164)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d70:
  // b216 @0x10000d70
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056bf0;
  t11 = 0x0; /* t11: never set up on this edge */
  t12 = 0x48;
  t13 = t186;
  t14 = 0x10;
  t15 = 0x179d00;
L_0x10000de0:
  // b223 @0x10000de0
  _cse68 = __entry_x25 + 0xf0;
  t218 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xc8;
  t219 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t186;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t219;
  _cse70 = __entry_x25 + 0xd8;
  t220 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t220;
  _cse72 = __entry_x25 + 0xe8;
  t221 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t221;
  _cse74 = __entry_x25 + 0xf8;
  t222 = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t222;
  t223 = (*(uint64_t*)((uint64_t*)((t218 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t218)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t223;
  t224 = (*(uint64_t*)((uint64_t*)((t218 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t218 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t224;
  t225 = (*(uint64_t*)((uint64_t*)((t218 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t218 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t225;
  t226 = (*(uint64_t*)((uint64_t*)((t218 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t218 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t226;
  t227 = (*(uint64_t*)((uint64_t*)((t218 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t218 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t227;
  t228 = (*(uint64_t*)((uint64_t*)((t218 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t218 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t228;
  t229 = (*(uint64_t*)((uint64_t*)((t218 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t218 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t229;
  t230 = (*(uint64_t*)((uint64_t*)((t218 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t218 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t230;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t218;
  t231 = sub_16e25c(__entry_x27, t11, 0x0, t12, t13, t14, t187, t15);
  _cse75 = t222 + 0x10;
  t232 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse75)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse75;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2977 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2975)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100010c0:
  // b269 @0x100010c0
  t25 = t254 - 0x1;
  t26 = 0x17d8f4;
  t27 = 0x207;
  t28 = 0x17eb48;
L_0x10001120:
  // b275 @0x10001120
  // b281 @0x10001180
  t260 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint32_t*)((uint32_t*)((t260 + t186)))) = 0xc5c10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056970;
  // b288 @0x100011f0
  _cse76 = __entry_x25 + 0xf0;
  t277 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t186;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0xc5c10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t249;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t250;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t254;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t260;
  _cse77 = __entry_x25 + 0xf8;
  t278 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t278;
  t279 = (*(uint64_t*)((uint64_t*)((t277 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t277)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t279;
  t280 = (*(uint64_t*)((uint64_t*)((t277 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t277 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t280;
  t281 = (*(uint64_t*)((uint64_t*)((t277 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t277 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t281;
  t282 = (*(uint64_t*)((uint64_t*)((t277 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t277 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t282;
  t283 = (*(uint64_t*)((uint64_t*)((t277 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t277 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t283;
  t284 = (*(uint64_t*)((uint64_t*)((t277 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t277 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t284;
  t285 = (*(uint64_t*)((uint64_t*)((t277 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t277 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t285;
  t286 = (*(uint64_t*)((uint64_t*)((t277 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t277 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t286;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t277;
  t287 = sub_16e25c(__entry_x27, 0xc5c10, t25, t26, t27, t28, t186, 0x0);
  _cse78 = t278 + 0x10;
  t288 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse78)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse78;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3499 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3497)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d30:
  // b212 @0x10000d30
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620561f0;
  t6 = 0x0; /* t6: never set up on this edge */
  t7 = 0x79;
  t8 = t184;
  t9 = 0x11;
  t10 = 0x179d00;
L_0x10000da0:
  // b219 @0x10000da0
  _cse79 = __entry_x25 + 0xf0;
  t203 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = __entry_x25 + 0xc8;
  t204 = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t184;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t204;
  _cse81 = __entry_x25 + 0xd8;
  t205 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse82 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t205;
  _cse83 = __entry_x25 + 0xe8;
  t206 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t206;
  _cse85 = __entry_x25 + 0xf8;
  t207 = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t207;
  t208 = (*(uint64_t*)((uint64_t*)((t203 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t203)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t208;
  t209 = (*(uint64_t*)((uint64_t*)((t203 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t203 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t209;
  t210 = (*(uint64_t*)((uint64_t*)((t203 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t203 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t210;
  t211 = (*(uint64_t*)((uint64_t*)((t203 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t203 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t211;
  t212 = (*(uint64_t*)((uint64_t*)((t203 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t203 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t212;
  t213 = (*(uint64_t*)((uint64_t*)((t203 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t203 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t213;
  t214 = (*(uint64_t*)((uint64_t*)((t203 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t203 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t214;
  t215 = (*(uint64_t*)((uint64_t*)((t203 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t203 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t215;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t203;
  t216 = sub_16e25c(__entry_x27, t6, 0x0, t7, t8, t9, t185, t10);
  _cse86 = t207 + 0x10;
  t217 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse86)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse86;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2876 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2874)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001090:
  // b266 @0x10001090
  t21 = t252 - 0x1;
  t22 = 0x17d8f4;
  t23 = 0x207;
  t24 = 0x17eb48;
L_0x100010f0:
  // b272 @0x100010f0
  // b278 @0x10001150
  t258 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint32_t*)((uint32_t*)((t258 + t184)))) = 0xc5c10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055c60;
  // b284 @0x100011b0
  _cse87 = __entry_x25 + 0xf0;
  t262 = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t184;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0xc5c10;
  _cse88 = __entry_x25 + 0xd8;
  t263 = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t248;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t263;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t252;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t258;
  _cse89 = __entry_x25 + 0xf8;
  t264 = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t264;
  t265 = (*(uint64_t*)((uint64_t*)((t262 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t262)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t265;
  t266 = (*(uint64_t*)((uint64_t*)((t262 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t262 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t266;
  t267 = (*(uint64_t*)((uint64_t*)((t262 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t262 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t267;
  t268 = (*(uint64_t*)((uint64_t*)((t262 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t262 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t268;
  t269 = (*(uint64_t*)((uint64_t*)((t262 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t262 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t269;
  t270 = (*(uint64_t*)((uint64_t*)((t262 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t262 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t270;
  t271 = (*(uint64_t*)((uint64_t*)((t262 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t262 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t271;
  t272 = (*(uint64_t*)((uint64_t*)((t262 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t262 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t272;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t262;
  t273 = sub_16e25c(__entry_x27, 0xc5c10, t21, t22, t23, t24, t184, 0x0);
  _cse90 = t264 + 0x10;
  t274 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse90)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse90;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3390 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3388)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e00:
  // b225 @0x10000e00
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056680;
  t16 = 0x0; /* t16: never set up on this edge */
  t17 = 0x45;
  t18 = t201;
  t19 = 0x1d;
  t20 = 0x179d00;
L_0x10000e80:
  // b233 @0x10000e80
  _cse91 = __entry_x25 + 0xf0;
  t234 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xc8;
  t235 = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t201;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t235;
  _cse93 = __entry_x25 + 0xd8;
  t236 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t236;
  _cse95 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t201 | t202;
  _cse96 = __entry_x25 + 0xf8;
  t237 = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t237;
  t238 = (*(uint64_t*)((uint64_t*)((t234 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t234)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t238;
  t239 = (*(uint64_t*)((uint64_t*)((t234 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t234 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t239;
  t240 = (*(uint64_t*)((uint64_t*)((t234 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t234 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t240;
  t241 = (*(uint64_t*)((uint64_t*)((t234 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t234 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t241;
  t242 = (*(uint64_t*)((uint64_t*)((t234 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t234 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t242;
  t243 = (*(uint64_t*)((uint64_t*)((t234 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((t234 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t243;
  t244 = (*(uint64_t*)((uint64_t*)((t234 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t234 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t244;
  t245 = (*(uint64_t*)((uint64_t*)((t234 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((t234 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t245;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t234;
  t246 = sub_16e25c(__entry_x27, t16, 0x0, t17, t18, t19, t202, t20);
  _cse97 = t237 + 0x10;
  t247 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse97)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse97;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3096 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3094)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000f80:
  // b249 @0x10000f80
  // b256 @0x10000ff0
  t251 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t251 - 0x4)))) = (uint32_t)(t201);
  // b260 @0x10001030
  t255 = (*(uint8_t*)((uint8_t*)(((t201 | t202) + 0x2))));
  // b264 @0x10001070
  // b270 @0x100010d0
  // b276 @0x10001130
  (*(uint8_t*)((uint8_t*)((((t251 - 0x4) | 0x2) + t201)))) = t255;
  // b282 @0x10001190
  t261 = (*(uint8_t*)((uint8_t*)(((t201 | t202) + 0x1))));
  // b289 @0x10001200
  t289 = (*(uint8_t*)((uint8_t*)(((t201 | t202) + t201))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t289;
  // b292 @0x10001230
  // b297 @0x10001280
  // b300 @0x100012b0
  (*(uint16_t*)((uint16_t*)((t251 - 0x4)))) = (uint16_t)((((uint64_t)(((uint32_t)(t261) << 0x8)) & 0xffffffff) | (uint64_t)(t289)));
  // b303 @0x100012e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (t201 | t202) + 0x4;
  // b306 @0x10001310
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t233 - 0x4;
  // b309 @0x10001340
  // b312 @0x10001370
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(((uint32_t)((t233 - 0x4)) >> 0x2)) & 0xffffffff) * 0x3;
  // b315 @0x100013a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t251 - 0x404;
  // b318 @0x100013d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x0;
  // b321 @0x10001400
  if (0x401 <= (uint32_t)((((uint64_t)(((uint32_t)((t233 - 0x4)) >> 0x2)) & 0xffffffff) * 0x3))) {
    // b326 @0x10001450
    // b328 @0x10001470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (uint64_t)((uint32_t)((((uint64_t)(((uint32_t)((t233 - 0x4)) >> 0x2)) & 0xffffffff) * 0x3))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620563c0;
    // b330 @0x10001490
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620563c0;
    t306 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x10, 0x0, 0x401, 0x18c870, 0x18eaa8);
    if (t306 == 0x0) {
      // b332 @0x100014b0
      _cse98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t307 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse98)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse98;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %3812 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3810)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b333 @0x100014c0
    t308 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t306)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t306;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %3820 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3818)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b327 @0x10001460
  // b329 @0x10001480
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t201 | ((t201 | t202) + 0x4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t201 | (t233 - 0x4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t201 | (t251 - 0x404);
  // b331 @0x100014a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t201 | (((uint64_t)(((uint32_t)((t233 - 0x4)) >> 0x2)) & 0xffffffff) * 0x3);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056420;
  // b334 @0x100014d0
  t309 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  _cse99 = t201 | t309;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse99;
  t310 = sub_16e220(__entry_x27, 0x0, _cse99, t201, _cse99, t201 | ((t201 | t202) + 0x4), ((uint64_t)(((uint32_t)((t233 - 0x4)) >> 0x2)) & 0xffffffff) * 0x3, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62056420;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620601b0;
  // b335 @0x100014e0
  _cse100 = __entry_x25 + 0x70;
  t311 = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t311 - 0xb0;
  t312 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t311))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t311 + 0x8)))) = t312;
  t313 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t311 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t311 + 0x18)))) = t313;
  t314 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t311 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t311 + 0x28)))) = t314;
  t315 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t311 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t311 + 0x38)))) = t315;
  _cse101 = __entry_x25 + 0xc8;
  t316 = (*(uint64_t*)((uint64_t*)(_cse101)));
  _cse102 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t311 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((t311 + 0x48)))) = t316;
  _cse103 = __entry_x25 + 0xd8;
  t317 = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse104 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t311 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((t311 + 0x58)))) = t317;
  _cse105 = __entry_x25 + 0xe8;
  t318 = (*(uint64_t*)((uint64_t*)(_cse105)));
  _cse106 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t311 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((t311 + 0x68)))) = t318;
  _cse107 = __entry_x25 + 0xf8;
  t319 = (*(uint64_t*)((uint64_t*)(_cse107)));
  _cse108 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t311 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((t311 + 0x78)))) = t319;
  t320 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t320;
  t321 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t321;
  t322 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = t322;
  (*(uint64_t*)((uint64_t*)(_cse108))) = t311;
  (*(uint64_t*)((uint64_t*)(_cse107))) = 0x62056420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t323 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b336 @0x100014f0
  t324 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t325 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t324 | t325;
  // b337 @0x10001500
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t324;
  // b338 @0x10001510
  if ((t324 | t325) != 0x0) {
    // b339 @0x10001520
    // b341 @0x10001540
    t326 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t326) == 0x0) {
      // b344 @0x10001570
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620602c0;
      t29 = 0x249;
      t30 = 0xc;
      t31 = 0x0;
      t32 = 0x187594;
      t33 = 0x173;
      goto L_0x10001550;
    }
    // b343 @0x10001560
    // b345 @0x10001580
    t342 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t342 != 0x0) {
      // b346 @0x10001590
      // b348 @0x100015b0
      t343 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      if ((uint32_t)(t343) != 0x0) {
        // b349 @0x100015c0
        // b351 @0x100015e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t324 | t326;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t324 | t342;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t324 | t343;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060280;
        // b352 @0x100015f0
        t344 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1b, t324 | t342, t324 | t326, 0x0, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62060280;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f890;
        // b353 @0x10001600
        _cse109 = __entry_x25 + 0x70;
        t345 = (*(uint64_t*)((uint64_t*)(_cse109)));
        (*(uint64_t*)((uint64_t*)(_cse109))) = t345 - 0x80;
        t346 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t345))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t345 + 0x8)))) = t346;
        t347 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t345 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t345 + 0x18)))) = t347;
        t348 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t345 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t345 + 0x28)))) = t348;
        t349 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t345 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t345 + 0x38)))) = t349;
        _cse110 = __entry_x25 + 0xc8;
        t350 = (*(uint64_t*)((uint64_t*)(_cse110)));
        _cse111 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t345 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse111)));
        (*(uint64_t*)((uint64_t*)((t345 + 0x48)))) = t350;
        _cse112 = __entry_x25 + 0xd8;
        t351 = (*(uint64_t*)((uint64_t*)(_cse112)));
        _cse113 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t345 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse113)));
        (*(uint64_t*)((uint64_t*)((t345 + 0x58)))) = t351;
        _cse114 = __entry_x25 + 0xe8;
        t352 = (*(uint64_t*)((uint64_t*)(_cse114)));
        _cse115 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t345 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse115)));
        (*(uint64_t*)((uint64_t*)((t345 + 0x68)))) = t352;
        _cse116 = __entry_x25 + 0xf8;
        t353 = (*(uint64_t*)((uint64_t*)(_cse116)));
        _cse117 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t345 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse117)));
        (*(uint64_t*)((uint64_t*)((t345 + 0x78)))) = t353;
        t354 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse111))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse110))) = t354;
        t355 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse113))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse112))) = t355;
        t356 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse115))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse114))) = t356;
        (*(uint64_t*)((uint64_t*)(_cse117))) = t345;
        (*(uint64_t*)((uint64_t*)(_cse116))) = 0x62060280;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t357 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
        // b354 @0x10001610
        t358 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        // b355 @0x10001620
        // b356 @0x10001630
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(t358) >> 0x2)) & 0xffffffff) * 0x3) - 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xffffffffffffffff;
        t359 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffffffffff;
        // b357 @0x10001640
        if ((uint32_t)(((((uint64_t)(((uint32_t)(t358) >> 0x2)) & 0xffffffff) * 0x3) - 0x1)) < (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))))) {
          // b358 @0x10001650
          // b360 @0x10001670
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t359;
          // b362 @0x10001690
          if ((uint32_t)(t358) != 0x0) {
            // b364 @0x100016b0
            // b366 @0x100016d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((uint32_t)(t358)) & 0xffffffff;
            // b367 @0x100016e0
            // b368 @0x100016f0
            // b369 @0x10001700
            t376 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t376 + ((uint64_t)((uint32_t)((t358 - 0x1))) & 0xffffffff);
            // b370 @0x10001710
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t359;
            // b371 @0x10001720
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t359;
            t38 = 0x1;
            goto L_0x10001730;
          }
          // b365 @0x100016c0
          t34 = 0x221;
          t35 = 0x73;
          t36 = 0x0;
          t37 = 0x179d00;
          t38 = 0x17f26c;
          goto L_0x10001680;
        }
        // b359 @0x10001660
        t34 = 0x221;
        t35 = 0x179d00;
        t36 = 0x76;
        t37 = 0xffffffffffffffff;
        t38 = 0x17f26c;
        goto L_0x10001680;
      }
      // b350 @0x100015d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620602c0;
      t29 = 0x249;
      t30 = 0x8;
      t31 = 0x0;
      t32 = 0x187594;
      t33 = 0x173;
      goto L_0x10001550;
    }
    // b347 @0x100015a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620602c0;
    t29 = 0x0; /* t29: never set up on this edge */
    t30 = 0xa;
    t31 = 0x0;
    t32 = 0x1a;
    t33 = 0x173;
    goto L_0x10001550;
  }
  // b340 @0x10001530
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620602c0;
  t29 = 0x0; /* t29: never set up on this edge */
  t30 = 0xe;
  t31 = t324;
  t32 = 0x8;
  t33 = 0x179d00;
L_0x10001550:
  // b342 @0x10001550
  _cse118 = __entry_x25 + 0xf0;
  t327 = (*(uint64_t*)((uint64_t*)(_cse118)));
  _cse119 = __entry_x25 + 0xc8;
  t328 = (*(uint64_t*)((uint64_t*)(_cse119)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t324;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t328;
  _cse120 = __entry_x25 + 0xd8;
  t329 = (*(uint64_t*)((uint64_t*)(_cse120)));
  _cse121 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse121)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t329;
  _cse122 = __entry_x25 + 0xe8;
  t330 = (*(uint64_t*)((uint64_t*)(_cse122)));
  _cse123 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t330;
  _cse124 = __entry_x25 + 0xf8;
  t331 = (*(uint64_t*)((uint64_t*)(_cse124)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t331;
  t332 = (*(uint64_t*)((uint64_t*)((t327 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t327)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t332;
  t333 = (*(uint64_t*)((uint64_t*)((t327 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t327 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t333;
  t334 = (*(uint64_t*)((uint64_t*)((t327 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t327 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t334;
  t335 = (*(uint64_t*)((uint64_t*)((t327 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t327 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t335;
  t336 = (*(uint64_t*)((uint64_t*)((t327 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t327 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse119))) = t336;
  t337 = (*(uint64_t*)((uint64_t*)((t327 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = (*(uint64_t*)((uint64_t*)((t327 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = t337;
  t338 = (*(uint64_t*)((uint64_t*)((t327 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = (*(uint64_t*)((uint64_t*)((t327 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = t338;
  t339 = (*(uint64_t*)((uint64_t*)((t327 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = (*(uint64_t*)((uint64_t*)((t327 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = t339;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t327;
  t340 = sub_16e25c(__entry_x27, t29, 0x0, t30, t31, t32, t325, t33);
  _cse125 = t331 + 0x10;
  t341 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse125)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse125;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %4032 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4030)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10001730:
    // b372 @0x10001730
    t377 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    t378 = (*(uint8_t*)((uint8_t*)((t377 + t359))));
    // b373 @0x10001740
    if ((uint32_t)(t378) <= 0x3d) {
      // b374 @0x10001750
      // b376 @0x10001770
      // b378 @0x10001790
      // b380 @0x100017b0
      // b383 @0x100017e0
      // b386 @0x10001810
      // b389 @0x10001840
      if (((0x1 << ((uint64_t)(t378) & 0x3f)) & 0x100002600) == 0x0) {
        // b393 @0x10001880
        // b397 @0x100018c0
        if (((uint64_t)(t378) & 0xffffffff) != 0x3d) {
          // b401 @0x10001900
          // b406 @0x10001950
          t38 = 0xe;
          goto L_0x10001780;
        } else {
          // b402 @0x10001910
          // b407 @0x10001960
          _cse126 = (__entry_x25 + 0x10);
          (*(uint64_t*)((uint64_t*)(_cse126))) = (*(uint64_t*)((uint64_t*)(_cse126))) + 0x1;
          goto L_0x100018d0;
        }
      }
      // b394 @0x10001890
L_0x100018d0:
      // b398 @0x100018d0
      _cse127 = (__entry_x25 + 0xe0);
      (*(uint64_t*)((uint64_t*)(_cse127))) = (*(uint64_t*)((uint64_t*)(_cse127))) - 0x1;
      // b403 @0x10001920
      _cse128 = __entry_x25 + 0xc8;
      t384 = (*(uint64_t*)((uint64_t*)(_cse128)));
      (*(uint64_t*)((uint64_t*)(_cse128))) = t384 - 0x1;
      // b408 @0x10001970
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t377 - 0x1;
      // b412 @0x100019b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t359;
      // b416 @0x100019f0
      if ((uint32_t)((t384 - 0x1)) != 0x0) {
        // b420 @0x10001a30
        // b425 @0x10001a80
        t38 = 0x221;
        continue;
      } else {
        // b421 @0x10001a40
        t36 = 0x0;
        t38 = 0x221;
L_0x10001800:
        // b385 @0x10001800
        t379 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t359 | t379;
        goto L_0x10001830;
      }
    } else {
      // b375 @0x10001760
L_0x10001780:
      // b377 @0x10001780
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t359;
      // b379 @0x100017a0
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
        // b381 @0x100017c0
        // b384 @0x100017f0
        // b387 @0x10001820
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
        // b390 @0x10001850
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x3e;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t359;
        // b395 @0x100018a0
        goto L_0x100018e0;
      } else {
        // b382 @0x100017d0
        t36 = 0x0;
        goto L_0x10001800;
      }
    }
  }
  while (true) {
L_0x100018e0:
    // b399 @0x100018e0
    t381 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t382 = (*(uint8_t*)((uint8_t*)((t376 + t381))));
    // b404 @0x10001930
    if ((uint32_t)(t382) <= 0x20) {
      // b409 @0x10001980
      // b413 @0x100019c0
      // b417 @0x10001a00
      // b422 @0x10001a50
      // b426 @0x10001a90
      // b431 @0x10001ae0
      // b435 @0x10001b20
      if (((0x1 << ((uint64_t)(t382) & 0x3f)) & 0x100002600) == 0x0) {
        // b439 @0x10001b60
        goto L_0x100019d0;
      } else {
        // b440 @0x10001b70
        goto L_0x10001bb0;
      }
    } else {
      // b410 @0x10001990
L_0x100019d0:
      // b414 @0x100019d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (uint64_t)(t382) - 0x41;
      // b418 @0x10001a10
      // b423 @0x10001a60
      if (0x1a <= (uint32_t)((((uint64_t)(t382) - 0x41) & 0xff))) {
        // b427 @0x10001aa0
        // b432 @0x10001af0
        // b436 @0x10001b30
        // b441 @0x10001b80
        if ((uint32_t)((((uint64_t)(t382) - 0x61) & 0xff)) > 0x19) {
          // b446 @0x10001bd0
          // b451 @0x10001c20
          // b456 @0x10001c70
          // b458 @0x10001c90
          if ((uint32_t)((((uint64_t)(t382) - 0x30) & 0xff)) <= 0x9) {
            // b460 @0x10001cb0
            // b463 @0x10001ce0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (uint64_t)(t382) + 0x4;
            // b466 @0x10001d10
            goto L_0x10001b00;
          } else {
            // b461 @0x10001cc0
            // b464 @0x10001cf0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t359 | 0x3e;
            // b467 @0x10001d20
            if (t382 != 0x2b) {
              // b470 @0x10001d50
              // b474 @0x10001d90
              if (t382 == 0x2f) {
                // b476 @0x10001db0
                // b479 @0x10001de0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t359 | 0x3f;
                goto L_0x10001b00;
              } else {
                // b477 @0x10001dc0
                // b480 @0x10001df0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffffffffff;
                // b482 @0x10001e10
                t34 = 0x2f;
                t35 = t382;
                t36 = 0x12;
                t37 = 0x2b;
                t38 = 0x16fdf4;
                goto L_0x10001680;
              }
            }
            // b471 @0x10001d60
            goto L_0x10001b00;
          }
        }
        // b445 @0x10001bc0
        // b450 @0x10001c10
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (uint64_t)(t382) - 0x47;
        // b455 @0x10001c60
        goto L_0x10001b00;
      } else {
        // b428 @0x10001ab0
L_0x10001b00:
        // b433 @0x10001b00
        t386 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
        // b437 @0x10001b40
        t387 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        // b442 @0x10001b90
        t388 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        // b447 @0x10001be0
        // b452 @0x10001c30
        // b457 @0x10001c80
        // b459 @0x10001ca0
        // b462 @0x10001cd0
      }
    }
    // b465 @0x10001d00
    if ((uint32_t)((t388 - ((t388 + ((uint64_t)((((int32_t)((uint32_t)(t388)) >> 0x1f) >> 0x1e)) & 0xffffffff)) & 0xfffffffc))) == 0x3) {
      // b468 @0x10001d30
      // b472 @0x10001d70
      // b475 @0x10001da0
      t389 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      t390 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      // b478 @0x10001dd0
      (*(uint8_t*)((uint8_t*)((t390 + (int64_t)((int32_t)((uint32_t)(t389))))))) = (uint8_t)(((uint64_t)(((uint32_t)(t386) >> 0xa)) & 0xffffffff));
      // b481 @0x10001e00
      // b483 @0x10001e20
      (*(uint8_t*)((uint8_t*)(((t390 + (int64_t)((int32_t)((uint32_t)(t389)))) + 0x1)))) = (uint8_t)(((uint64_t)(((uint32_t)(t386) >> 0x2)) & 0xffffffff));
      // b484 @0x10001e30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t389 + 0x3;
      // b485 @0x10001e40
      (*(uint8_t*)((uint8_t*)(((t390 + (int64_t)((int32_t)((uint32_t)(t389)))) + 0x2)))) = (uint8_t)((((uint64_t)(((uint32_t)(t386) << 0x6)) & 0xffffffff) | (t387 & 0xff)));
    } else {
      // b469 @0x10001d40
    }
    // b473 @0x10001d80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t388 + 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t359 | (((uint64_t)(((uint32_t)(t386) << 0x6)) & 0xffffffff) | (t387 & 0xff));
L_0x10001bb0:
    // b444 @0x10001bb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t381 + 0x1;
    // b449 @0x10001c00
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) == (t381 + 0x1)) {
      // b453 @0x10001c40
      t36 = 0x1;
      t38 = 0x2a1;
      goto L_0x10001800;
    } else {
      // b454 @0x10001c50
      continue;
    }
  }
L_0x10001830:
  // b388 @0x10001830
  t380 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  if (0x1 <= (int32_t)((uint32_t)(t380))) {
    // b391 @0x10001860
    // b396 @0x100018b0
    // b400 @0x100018f0
    t383 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    // b405 @0x10001940
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)(t383) << ((uint32_t)((t380 * 0x6)) & 0x1f))) & 0xffffffff)) >> 0x10)) & 0xffffffff;
    // b411 @0x100019a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t379 + 0x1;
    // b415 @0x100019e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)((uint32_t)(t379)));
    // b419 @0x10001a20
    t385 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint8_t*)((uint8_t*)((t385 + (int64_t)((int32_t)((uint32_t)(t379))))))) = (uint8_t)(((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)(t383) << ((uint32_t)((t380 * 0x6)) & 0x1f))) & 0xffffffff)) >> 0x10)) & 0xffffffff));
    // b424 @0x10001a70
    if ((uint32_t)(t380) == 0x1) {
      // b429 @0x10001ac0
      // b434 @0x10001b10
      // b438 @0x10001b50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)((t379 + 0x1))));
      // b443 @0x10001ba0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t379 + 0x2;
      // b448 @0x10001bf0
      (*(uint8_t*)((uint8_t*)((t385 + (int64_t)((int32_t)((uint32_t)((t379 + 0x1)))))))) = (uint8_t)(((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)(t383) << ((uint32_t)((t380 * 0x6)) & 0x1f))) & 0xffffffff)) >> 0x8)) & 0xffffffff));
      t34 = 0x2;
      t35 = t385;
      t36 = 0x18;
      t37 = 0x18e05c;
      t38 = 0x19;
    } else {
      // b430 @0x10001ad0
      t34 = 0x1;
      t35 = t380;
      t36 = 0x2;
      t37 = 0x6;
      t38 = 0x1d;
    }
  } else {
    // b392 @0x10001870
    t34 = t380;
    t35 = 0x2;
    t37 = 0x1;
  }
L_0x10001680:
  // b361 @0x10001680
  t360 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060060;
  // b363 @0x100016a0
  _cse129 = __entry_x25 + 0xf0;
  t361 = (*(uint64_t*)((uint64_t*)(_cse129)));
  _cse130 = __entry_x25 + 0xc8;
  t362 = (*(uint64_t*)((uint64_t*)(_cse130)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t359 | t360;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t362;
  _cse131 = __entry_x25 + 0xd8;
  t363 = (*(uint64_t*)((uint64_t*)(_cse131)));
  _cse132 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse132)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t363;
  _cse133 = __entry_x25 + 0xe8;
  t364 = (*(uint64_t*)((uint64_t*)(_cse133)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t360;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t364;
  _cse134 = __entry_x25 + 0xf8;
  t365 = (*(uint64_t*)((uint64_t*)(_cse134)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t365;
  t366 = (*(uint64_t*)((uint64_t*)((t361 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t361)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t366;
  t367 = (*(uint64_t*)((uint64_t*)((t361 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t361 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t367;
  t368 = (*(uint64_t*)((uint64_t*)((t361 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t361 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t368;
  t369 = (*(uint64_t*)((uint64_t*)((t361 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t361 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t369;
  t370 = (*(uint64_t*)((uint64_t*)((t361 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t361 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse130))) = t370;
  t371 = (*(uint64_t*)((uint64_t*)((t361 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse132))) = (*(uint64_t*)((uint64_t*)((t361 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse131))) = t371;
  t372 = (*(uint64_t*)((uint64_t*)((t361 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t361 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse133))) = t372;
  t373 = (*(uint64_t*)((uint64_t*)((t361 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse129))) = (*(uint64_t*)((uint64_t*)((t361 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse134))) = t373;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t361;
  t374 = sub_16e25c(__entry_x27, t34, 0x0, t35, t36, t37, t360, t38);
  _cse135 = t365 + 0x10;
  t375 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse135)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse135;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %4323 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4321)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  // b25 @0x10000180
  // b27 @0x100001a0
  _cse136 = (uint8_t)(t52);
  (*(uint8_t*)((uint8_t*)((t54 + 0x7)))) = _cse136;
  (*(uint8_t*)((uint8_t*)((t54 + 0x6)))) = _cse136;
  (*(uint8_t*)((uint8_t*)((t54 + 0x5)))) = _cse136;
  // b29 @0x100001c0
  (*(uint8_t*)((uint8_t*)((t54 + 0x4)))) = 0x2b;
  // b31 @0x100001e0
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044510;
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x2b;
  _cse137 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t57) << 0x8)) & 0xffffffff) | (uint64_t)(t58))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t55) << 0x8)) & 0xffffffff) | (uint64_t)(t56));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse137;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse137 + 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = ((((((uint64_t)(t65) << 0x8) | (uint64_t)(t66)) << 0x10) | (((uint64_t)(t63) << 0x8) | (uint64_t)(t64))) << 0x20) | (((((uint64_t)(t61) << 0x8) | (uint64_t)(t62)) << 0x10) | (((uint64_t)(t59) << 0x8) | (uint64_t)(t60)));
  _cse138 = __entry_x25 + 0xf8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse138)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t53 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t53 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t53 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t53 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t53 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t53 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t53 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t53 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse138))) = t77;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t53;
  t78 = sub_16e25c(__entry_x27, t54, 0x0, t54 | 0x6, t52, 0x4, t52, 0x18);
  _cse139 = t69 + 0x10;
  t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse139)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse139;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %670 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%668)), const:i64(0x3)), const:i64(0x63000000))");
}
