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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145;
  uint64_t t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157;
  uint64_t t158, t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169;
  uint64_t t170, t171, t172, t173, t174, t175, t176, t177, t178, t179, t180, t181;
  uint64_t t182, t183, t184, t185, t186, t187, t188, t189, t190, t191, t192, t193;
  uint64_t t194, t195, t196, t197, t198, t199, t200, t201, t202, t203, t204, t205;
  uint64_t t206, t207, t208, t209, t210, t211, t212, t213, t214, t215, t216, t217;
  uint64_t t218, t219, t220, t221, t222, t223, t224, t225, t226, t227, t228, t229;
  uint64_t t230, t231, t232, t233, t234, t235, t236, t237, t238, t239, t240, t241;
  uint64_t t242, t243, t244, t245, t246, t247, t248, t249, t250, t251, t252, t253;
  uint64_t t254, t255, t256, t257, t258, t259, t260, t261, t262, t263, t264, t265;
  uint64_t t266, t267, t268, t269, t270, t271, t272, t273, t274, t275, t276, t277;
  uint64_t t278, t279, t280, t281, t282, t283, t284, t285, t286, t287, t288, t289;
  uint64_t t290, t291, t292, t293, t294, t295, t296, t297, t298, t299, t300, t301;
  uint64_t t302, t303, t304, t305, t306, t307, t308, t309, t310, t311, t312, t313;
  uint64_t t314, t315, t316, t317, t318, t319, t320, t321, t322, t323, t324, t325;
  uint64_t t326, t327, t328, t329, t330, t331, t332, t333, t334, t335, t336, t337;
  uint64_t t338, t339, t340, t341, t342, t343, t344, t345, t346, t347, t348, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48;
  uint64_t _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60;
  uint64_t _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72;
  uint64_t _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84;
  uint64_t _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96;
  uint64_t _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108;
  uint64_t _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115, _cse116, _cse117, _cse118, _cse119, _cse120;
  uint64_t _cse121, _cse122, _cse123, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129, _cse130, _cse131, _cse132;
  uint64_t _cse133, _cse134, _cse135, _cse136, _cse137, _cse138, _cse139, _cse140, _cse141, _cse142, _cse143, _cse144;
  uint64_t _cse145, _cse146, _cse147, _cse148, _cse149, _cse150, _cse151, _cse152, _cse153, _cse154;
  uint8_t t21, t39;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0xb0;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x8)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x18)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x28)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x38)))) = t10;
  _cse1 = __entry_x25 + 0xc8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x48)))) = t11;
  _cse3 = __entry_x25 + 0xd8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x58)))) = t12;
  _cse5 = __entry_x25 + 0xe8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x68)))) = t13;
  _cse7 = __entry_x25 + 0xf8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x78)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t6;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t19 == 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t21 = (*(uint8_t*)((uint8_t*)((t19 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t21;
  // b7 @0x10000060
  // b9 @0x10000080
  // b11 @0x100000a0
  if ((uint32_t)((((uint64_t)(t21) - 0x15) & 0xff)) > 0x4) {
    // b14 @0x100000d0
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xd;
    // b20 @0x10000130
    if (t21 == 0x20) {
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086400;
      t0 = 0x249;
      t1 = 0x173;
      t2 = 0x4d;
      t3 = 0x20;
      t4 = 0x187594;
      t5 = 0x1a;
      goto L_0x100001b0;
    }
    // b23 @0x10000160
    // b27 @0x100001a0
    if (t21 == 0x3) {
      // b34 @0x10000210
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086100;
      // b51 @0x10000320
      _cse9 = __entry_x25 + 0xf0;
      t55 = (*(uint64_t*)((uint64_t*)(_cse9)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
      _cse10 = t21;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse10;
      _cse11 = __entry_x25 + 0xd8;
      t56 = (*(uint64_t*)((uint64_t*)(_cse11)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (_cse10 - 0x15) & 0xff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t56;
      _cse12 = __entry_x25 + 0xe8;
      t57 = (*(uint64_t*)((uint64_t*)(_cse12)));
      _cse13 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t57;
      _cse14 = __entry_x25 + 0xf8;
      t58 = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t58;
      t59 = (*(uint64_t*)((uint64_t*)((t55 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t55)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t59;
      t60 = (*(uint64_t*)((uint64_t*)((t55 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t60;
      t61 = (*(uint64_t*)((uint64_t*)((t55 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t61;
      t62 = (*(uint64_t*)((uint64_t*)((t55 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t62;
      t63 = (*(uint64_t*)((uint64_t*)((t55 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t63;
      t64 = (*(uint64_t*)((uint64_t*)((t55 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = t64;
      t65 = (*(uint64_t*)((uint64_t*)((t55 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t55 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t65;
      t66 = (*(uint64_t*)((uint64_t*)((t55 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t55 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t66;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t55;
      t67 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x1a, 0x3, 0x10, 0x1a, 0x18d4a0);
      _cse15 = t58 + 0x10;
      t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %469 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%467)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b33 @0x10000200
    // b39 @0x10000260
    if (t21 == 0x2) {
      // b49 @0x10000300
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62085fa0;
      // b77 @0x100004c0
      _cse16 = __entry_x25 + 0xf0;
      t69 = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xf;
      _cse17 = t21;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse17;
      _cse18 = __entry_x25 + 0xd8;
      t70 = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (_cse17 - 0x15) & 0xff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t70;
      _cse19 = __entry_x25 + 0xe8;
      t71 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t71;
      _cse21 = __entry_x25 + 0xf8;
      t72 = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t72;
      t73 = (*(uint64_t*)((uint64_t*)((t69 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t69)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t73;
      t74 = (*(uint64_t*)((uint64_t*)((t69 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t69 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t74;
      t75 = (*(uint64_t*)((uint64_t*)((t69 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t69 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t75;
      t76 = (*(uint64_t*)((uint64_t*)((t69 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t69 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t76;
      t77 = (*(uint64_t*)((uint64_t*)((t69 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t69 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t77;
      t78 = (*(uint64_t*)((uint64_t*)((t69 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t69 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t78;
      t79 = (*(uint64_t*)((uint64_t*)((t69 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t69 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t79;
      t80 = (*(uint64_t*)((uint64_t*)((t69 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t69 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t80;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t69;
      t81 = sub_16e25c(__entry_x27, 0x18, 0x249, _cse17, 0x19, 0xf, 0x180ec0, 0x18d4a0);
      _cse22 = t72 + 0x10;
      t82 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %606 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%604)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b50 @0x10000310
    t2 = t21;
    t3 = 0x19;
    t5 = 0x1a;
    goto L_0x100003c0;
  }
  // b13 @0x100000c0
  // b17 @0x10000100
  t39 = (*(uint8_t*)((uint8_t*)((t19 + 0x1))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t39;
  // b19 @0x10000120
  if ((int32_t)((uint32_t)(t39)) > 0xb) {
    // b22 @0x10000150
    // b26 @0x10000190
    if ((int32_t)((uint32_t)(t39)) > 0x11) {
      // b32 @0x100001f0
      // b38 @0x10000250
      if ((int32_t)((uint32_t)(t39)) <= 0x20) {
        // b47 @0x100002e0
        // b58 @0x10000390
        if (t39 == 0x12) {
          // b74 @0x10000490
          // b91 @0x100005a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086480;
          // b112 @0x100006f0
          _cse23 = __entry_x25 + 0xf0;
          t153 = (*(uint64_t*)((uint64_t*)(_cse23)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1c;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
          _cse24 = __entry_x25 + 0xd8;
          t154 = (*(uint64_t*)((uint64_t*)(_cse24)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t154;
          _cse25 = __entry_x25 + 0xe8;
          t155 = (*(uint64_t*)((uint64_t*)(_cse25)));
          _cse26 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t155;
          _cse27 = __entry_x25 + 0xf8;
          t156 = (*(uint64_t*)((uint64_t*)(_cse27)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t156;
          t157 = (*(uint64_t*)((uint64_t*)((t153 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t153)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t157;
          t158 = (*(uint64_t*)((uint64_t*)((t153 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t153 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t158;
          t159 = (*(uint64_t*)((uint64_t*)((t153 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t153 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t159;
          t160 = (*(uint64_t*)((uint64_t*)((t153 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t153 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t160;
          t161 = (*(uint64_t*)((uint64_t*)((t153 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t153 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t161;
          t162 = (*(uint64_t*)((uint64_t*)((t153 + 0x58))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t153 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse24))) = t162;
          t163 = (*(uint64_t*)((uint64_t*)((t153 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t153 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse25))) = t163;
          t164 = (*(uint64_t*)((uint64_t*)((t153 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t153 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse27))) = t164;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t153;
          t165 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x34, 0x12, 0x1c, 0x1a, 0x18d4a0);
          _cse28 = t156 + 0x10;
          t166 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1176 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1174)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b73 @0x10000480
        // b90 @0x10000590
        if (t39 == 0x20) {
          // b111 @0x100006e0
          // b129 @0x10000800
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086190;
          // b143 @0x100008e0
          _cse29 = __entry_x25 + 0xf0;
          t251 = (*(uint64_t*)((uint64_t*)(_cse29)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1d;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
          _cse30 = __entry_x25 + 0xd8;
          t252 = (*(uint64_t*)((uint64_t*)(_cse30)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t252;
          _cse31 = __entry_x25 + 0xe8;
          t253 = (*(uint64_t*)((uint64_t*)(_cse31)));
          _cse32 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t253;
          _cse33 = __entry_x25 + 0xf8;
          t254 = (*(uint64_t*)((uint64_t*)(_cse33)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t254;
          t255 = (*(uint64_t*)((uint64_t*)((t251 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t251)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t255;
          t256 = (*(uint64_t*)((uint64_t*)((t251 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t251 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t256;
          t257 = (*(uint64_t*)((uint64_t*)((t251 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t251 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t257;
          t258 = (*(uint64_t*)((uint64_t*)((t251 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t251 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t258;
          t259 = (*(uint64_t*)((uint64_t*)((t251 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t251 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t259;
          t260 = (*(uint64_t*)((uint64_t*)((t251 + 0x58))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t251 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse30))) = t260;
          t261 = (*(uint64_t*)((uint64_t*)((t251 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t251 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse31))) = t261;
          t262 = (*(uint64_t*)((uint64_t*)((t251 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t251 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse33))) = t262;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t251;
          t263 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x3, 0x20, 0x1d, 0x1a, 0x18d4a0);
          _cse34 = t254 + 0x10;
          t264 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1815 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1813)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b110 @0x100006d0
        // b128 @0x100007f0
        t2 = 0x173;
        t3 = 0x20;
        t5 = 0x28;
        goto L_0x100003c0;
      } else {
        // b48 @0x100002f0
        // b59 @0x100003a0
        if (t39 == 0x21) {
          // b76 @0x100004b0
          // b93 @0x100005c0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086540;
          // b115 @0x10000720
          _cse35 = __entry_x25 + 0xf0;
          t167 = (*(uint64_t*)((uint64_t*)(_cse35)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1e;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
          _cse36 = __entry_x25 + 0xd8;
          t168 = (*(uint64_t*)((uint64_t*)(_cse36)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t168;
          _cse37 = __entry_x25 + 0xe8;
          t169 = (*(uint64_t*)((uint64_t*)(_cse37)));
          _cse38 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t169;
          _cse39 = __entry_x25 + 0xf8;
          t170 = (*(uint64_t*)((uint64_t*)(_cse39)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t170;
          t171 = (*(uint64_t*)((uint64_t*)((t167 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t167)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t171;
          t172 = (*(uint64_t*)((uint64_t*)((t167 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t172;
          t173 = (*(uint64_t*)((uint64_t*)((t167 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t173;
          t174 = (*(uint64_t*)((uint64_t*)((t167 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t174;
          t175 = (*(uint64_t*)((uint64_t*)((t167 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t175;
          t176 = (*(uint64_t*)((uint64_t*)((t167 + 0x58))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse36))) = t176;
          t177 = (*(uint64_t*)((uint64_t*)((t167 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t167 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse37))) = t177;
          t178 = (*(uint64_t*)((uint64_t*)((t167 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t167 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse39))) = t178;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t167;
          t179 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x1d, 0x21, 0x1e, 0x1a, 0x18d4a0);
          _cse40 = t170 + 0x10;
          t180 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1263 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1261)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b75 @0x100004a0
        // b92 @0x100005b0
        if (t39 == 0x22) {
          // b114 @0x10000710
          // b131 @0x10000820
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086560;
          // b146 @0x10000910
          _cse41 = __entry_x25 + 0xf0;
          t265 = (*(uint64_t*)((uint64_t*)(_cse41)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1f;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
          _cse42 = __entry_x25 + 0xd8;
          t266 = (*(uint64_t*)((uint64_t*)(_cse42)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t266;
          _cse43 = __entry_x25 + 0xe8;
          t267 = (*(uint64_t*)((uint64_t*)(_cse43)));
          _cse44 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t267;
          _cse45 = __entry_x25 + 0xf8;
          t268 = (*(uint64_t*)((uint64_t*)(_cse45)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t268;
          t269 = (*(uint64_t*)((uint64_t*)((t265 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t265)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t269;
          t270 = (*(uint64_t*)((uint64_t*)((t265 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t265 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t270;
          t271 = (*(uint64_t*)((uint64_t*)((t265 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t265 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t271;
          t272 = (*(uint64_t*)((uint64_t*)((t265 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t265 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t272;
          t273 = (*(uint64_t*)((uint64_t*)((t265 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t265 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t273;
          t274 = (*(uint64_t*)((uint64_t*)((t265 + 0x58))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t265 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse42))) = t274;
          t275 = (*(uint64_t*)((uint64_t*)((t265 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t265 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse43))) = t275;
          t276 = (*(uint64_t*)((uint64_t*)((t265 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t265 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse45))) = t276;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t265;
          t277 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x1d, 0x22, 0x1f, 0x1a, 0x18d4a0);
          _cse46 = t268 + 0x10;
          t278 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1902 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1900)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b113 @0x10000700
        // b130 @0x10000810
        if (t39 == 0x23) {
          // b145 @0x10000900
          // b155 @0x100009a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620863e0;
          // b160 @0x100009f0
          _cse47 = __entry_x25 + 0xf0;
          t321 = (*(uint64_t*)((uint64_t*)(_cse47)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x20;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
          _cse48 = __entry_x25 + 0xd8;
          t322 = (*(uint64_t*)((uint64_t*)(_cse48)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t322;
          _cse49 = __entry_x25 + 0xe8;
          t323 = (*(uint64_t*)((uint64_t*)(_cse49)));
          _cse50 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t323;
          _cse51 = __entry_x25 + 0xf8;
          t324 = (*(uint64_t*)((uint64_t*)(_cse51)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t324;
          t325 = (*(uint64_t*)((uint64_t*)((t321 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t321)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t325;
          t326 = (*(uint64_t*)((uint64_t*)((t321 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t321 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t326;
          t327 = (*(uint64_t*)((uint64_t*)((t321 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t321 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t327;
          t328 = (*(uint64_t*)((uint64_t*)((t321 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t321 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t328;
          t329 = (*(uint64_t*)((uint64_t*)((t321 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t321 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t329;
          t330 = (*(uint64_t*)((uint64_t*)((t321 + 0x58))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t321 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse48))) = t330;
          t331 = (*(uint64_t*)((uint64_t*)((t321 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t321 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse49))) = t331;
          t332 = (*(uint64_t*)((uint64_t*)((t321 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t321 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse51))) = t332;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t321;
          t333 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x3, 0x23, 0x20, 0x1a, 0x18d4a0);
          _cse52 = t324 + 0x10;
          t334 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2256 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2254)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b144 @0x100008f0
        // b154 @0x10000990
        t2 = 0x19;
        t3 = 0x23;
        t5 = 0x3;
        goto L_0x100003c0;
      }
    }
    // b31 @0x100001e0
    // b37 @0x10000240
    if ((int32_t)((uint32_t)(t39)) > 0xd) {
      // b46 @0x100002d0
      // b57 @0x10000380
      if (t39 == 0xe) {
        // b72 @0x10000470
        // b89 @0x10000580
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620864e0;
        // b109 @0x100006c0
        _cse53 = __entry_x25 + 0xf0;
        t139 = (*(uint64_t*)((uint64_t*)(_cse53)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x18;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
        _cse54 = __entry_x25 + 0xd8;
        t140 = (*(uint64_t*)((uint64_t*)(_cse54)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t140;
        _cse55 = __entry_x25 + 0xe8;
        t141 = (*(uint64_t*)((uint64_t*)(_cse55)));
        _cse56 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t141;
        _cse57 = __entry_x25 + 0xf8;
        t142 = (*(uint64_t*)((uint64_t*)(_cse57)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t142;
        t143 = (*(uint64_t*)((uint64_t*)((t139 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t139)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t143;
        t144 = (*(uint64_t*)((uint64_t*)((t139 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t139 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t144;
        t145 = (*(uint64_t*)((uint64_t*)((t139 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t139 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t145;
        t146 = (*(uint64_t*)((uint64_t*)((t139 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t139 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t146;
        t147 = (*(uint64_t*)((uint64_t*)((t139 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t139 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t147;
        t148 = (*(uint64_t*)((uint64_t*)((t139 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t139 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse54))) = t148;
        t149 = (*(uint64_t*)((uint64_t*)((t139 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t139 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse55))) = t149;
        t150 = (*(uint64_t*)((uint64_t*)((t139 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t139 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse57))) = t150;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t139;
        t151 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x2a, 0xe, 0x18, 0x1a, 0x18d4a0);
        _cse58 = t142 + 0x10;
        t152 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1089 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1087)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b71 @0x10000460
      // b88 @0x10000570
      if (t39 == 0xf) {
        // b108 @0x100006b0
        // b127 @0x100007e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086500;
        // b142 @0x100008d0
        _cse59 = __entry_x25 + 0xf0;
        t237 = (*(uint64_t*)((uint64_t*)(_cse59)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x19;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
        _cse60 = __entry_x25 + 0xd8;
        t238 = (*(uint64_t*)((uint64_t*)(_cse60)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t238;
        _cse61 = __entry_x25 + 0xe8;
        t239 = (*(uint64_t*)((uint64_t*)(_cse61)));
        _cse62 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t239;
        _cse63 = __entry_x25 + 0xf8;
        t240 = (*(uint64_t*)((uint64_t*)(_cse63)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t240;
        t241 = (*(uint64_t*)((uint64_t*)((t237 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t237)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t241;
        t242 = (*(uint64_t*)((uint64_t*)((t237 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t237 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t242;
        t243 = (*(uint64_t*)((uint64_t*)((t237 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t237 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t243;
        t244 = (*(uint64_t*)((uint64_t*)((t237 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t237 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t244;
        t245 = (*(uint64_t*)((uint64_t*)((t237 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t237 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t245;
        t246 = (*(uint64_t*)((uint64_t*)((t237 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t237 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse60))) = t246;
        t247 = (*(uint64_t*)((uint64_t*)((t237 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t237 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse61))) = t247;
        t248 = (*(uint64_t*)((uint64_t*)((t237 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t237 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse63))) = t248;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t237;
        t249 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x2a, 0xf, 0x19, 0x1a, 0x18d4a0);
        _cse64 = t240 + 0x10;
        t250 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse64)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse64;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1730 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1728)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b107 @0x100006a0
      // b126 @0x100007d0
      if (t39 == 0x10) {
        // b141 @0x100008c0
        // b153 @0x10000980
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620862b0;
        // b159 @0x100009e0
        _cse65 = __entry_x25 + 0xf0;
        t307 = (*(uint64_t*)((uint64_t*)(_cse65)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1b;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
        _cse66 = __entry_x25 + 0xd8;
        t308 = (*(uint64_t*)((uint64_t*)(_cse66)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t308;
        _cse67 = __entry_x25 + 0xe8;
        t309 = (*(uint64_t*)((uint64_t*)(_cse67)));
        _cse68 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t309;
        _cse69 = __entry_x25 + 0xf8;
        t310 = (*(uint64_t*)((uint64_t*)(_cse69)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t310;
        t311 = (*(uint64_t*)((uint64_t*)((t307 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t307)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t311;
        t312 = (*(uint64_t*)((uint64_t*)((t307 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t307 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t312;
        t313 = (*(uint64_t*)((uint64_t*)((t307 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t307 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t313;
        t314 = (*(uint64_t*)((uint64_t*)((t307 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t307 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t314;
        t315 = (*(uint64_t*)((uint64_t*)((t307 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t307 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t315;
        t316 = (*(uint64_t*)((uint64_t*)((t307 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t307 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse66))) = t316;
        t317 = (*(uint64_t*)((uint64_t*)((t307 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t307 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse67))) = t317;
        t318 = (*(uint64_t*)((uint64_t*)((t307 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t307 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse69))) = t318;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t307;
        t319 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x3, 0x10, 0x1b, 0x1a, 0x18d4a0);
        _cse70 = t310 + 0x10;
        t320 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse70)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse70;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2171 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2169)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b140 @0x100008b0
      // b152 @0x10000970
      t2 = 0x179;
      t3 = 0x10;
      t5 = 0x16;
      goto L_0x100003c0;
    }
    // b45 @0x100002c0
    // b56 @0x10000370
    if (t39 == 0xc) {
      // b70 @0x10000450
      // b87 @0x10000560
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086440;
      // b106 @0x10000690
      _cse71 = __entry_x25 + 0xf0;
      t125 = (*(uint64_t*)((uint64_t*)(_cse71)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x16;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
      _cse72 = __entry_x25 + 0xd8;
      t126 = (*(uint64_t*)((uint64_t*)(_cse72)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t126;
      _cse73 = __entry_x25 + 0xe8;
      t127 = (*(uint64_t*)((uint64_t*)(_cse73)));
      _cse74 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t127;
      _cse75 = __entry_x25 + 0xf8;
      t128 = (*(uint64_t*)((uint64_t*)(_cse75)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t128;
      t129 = (*(uint64_t*)((uint64_t*)((t125 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t125)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t129;
      t130 = (*(uint64_t*)((uint64_t*)((t125 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t130;
      t131 = (*(uint64_t*)((uint64_t*)((t125 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t131;
      t132 = (*(uint64_t*)((uint64_t*)((t125 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t132;
      t133 = (*(uint64_t*)((uint64_t*)((t125 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t133;
      t134 = (*(uint64_t*)((uint64_t*)((t125 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse72))) = t134;
      t135 = (*(uint64_t*)((uint64_t*)((t125 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t125 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse73))) = t135;
      t136 = (*(uint64_t*)((uint64_t*)((t125 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t125 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse75))) = t136;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t125;
      t137 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x44, 0xc, 0x16, 0x1a, 0x18d4a0);
      _cse76 = t128 + 0x10;
      t138 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse76)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse76;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1002 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1000)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b69 @0x10000440
    // b86 @0x10000550
    if (t39 == 0xd) {
      // b105 @0x10000680
      // b125 @0x100007c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086050;
      // b139 @0x100008a0
      _cse77 = __entry_x25 + 0xf0;
      t223 = (*(uint64_t*)((uint64_t*)(_cse77)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x17;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
      _cse78 = __entry_x25 + 0xd8;
      t224 = (*(uint64_t*)((uint64_t*)(_cse78)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t224;
      _cse79 = __entry_x25 + 0xe8;
      t225 = (*(uint64_t*)((uint64_t*)(_cse79)));
      _cse80 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t225;
      _cse81 = __entry_x25 + 0xf8;
      t226 = (*(uint64_t*)((uint64_t*)(_cse81)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t226;
      t227 = (*(uint64_t*)((uint64_t*)((t223 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t223)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t227;
      t228 = (*(uint64_t*)((uint64_t*)((t223 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t223 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t228;
      t229 = (*(uint64_t*)((uint64_t*)((t223 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t223 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t229;
      t230 = (*(uint64_t*)((uint64_t*)((t223 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t223 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t230;
      t231 = (*(uint64_t*)((uint64_t*)((t223 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t223 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t231;
      t232 = (*(uint64_t*)((uint64_t*)((t223 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t223 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse78))) = t232;
      t233 = (*(uint64_t*)((uint64_t*)((t223 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t223 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse79))) = t233;
      t234 = (*(uint64_t*)((uint64_t*)((t223 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t223 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse81))) = t234;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t223;
      t235 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x3, 0xd, 0x17, 0x1a, 0x18d4a0);
      _cse82 = t226 + 0x10;
      t236 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse82)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse82;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1643 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1641)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b104 @0x10000670
    // b124 @0x100007b0
    t2 = 0x173;
    t3 = 0xd;
    t5 = 0x3c;
    goto L_0x100003c0;
  }
  // b21 @0x10000140
  // b25 @0x10000180
  if ((int32_t)((uint32_t)(t39)) <= 0x5) {
    // b29 @0x100001c0
    // b35 @0x10000220
    if ((int32_t)((uint32_t)(t39)) <= 0x2) {
      // b41 @0x10000280
      // b52 @0x10000330
      if (t39 == 0x1) {
        // b63 @0x100003e0
        // b79 @0x100004e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086420;
        // b96 @0x100005f0
        _cse83 = __entry_x25 + 0xf0;
        t83 = (*(uint64_t*)((uint64_t*)(_cse83)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x14;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
        _cse84 = __entry_x25 + 0xd8;
        t84 = (*(uint64_t*)((uint64_t*)(_cse84)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t84;
        _cse85 = __entry_x25 + 0xe8;
        t85 = (*(uint64_t*)((uint64_t*)(_cse85)));
        _cse86 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t85;
        _cse87 = __entry_x25 + 0xf8;
        t86 = (*(uint64_t*)((uint64_t*)(_cse87)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t86;
        t87 = (*(uint64_t*)((uint64_t*)((t83 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t83)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t87;
        t88 = (*(uint64_t*)((uint64_t*)((t83 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t88;
        t89 = (*(uint64_t*)((uint64_t*)((t83 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t89;
        t90 = (*(uint64_t*)((uint64_t*)((t83 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t90;
        t91 = (*(uint64_t*)((uint64_t*)((t83 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t91;
        t92 = (*(uint64_t*)((uint64_t*)((t83 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse84))) = t92;
        t93 = (*(uint64_t*)((uint64_t*)((t83 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((t83 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse85))) = t93;
        t94 = (*(uint64_t*)((uint64_t*)((t83 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t83 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse87))) = t94;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t83;
        t95 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x56, 0x1, 0x14, 0x1a, 0x18d4a0);
        _cse88 = t86 + 0x10;
        t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse88)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse88;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %737 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%735)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b62 @0x100003d0
      // b78 @0x100004d0
      if (t39 == 0x2) {
        // b95 @0x100005e0
        // b117 @0x10000740
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62085f10;
        // b132 @0x10000830
        _cse89 = __entry_x25 + 0xf0;
        t181 = (*(uint64_t*)((uint64_t*)(_cse89)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x15;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
        _cse90 = __entry_x25 + 0xd8;
        t182 = (*(uint64_t*)((uint64_t*)(_cse90)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t182;
        _cse91 = __entry_x25 + 0xe8;
        t183 = (*(uint64_t*)((uint64_t*)(_cse91)));
        _cse92 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t183;
        _cse93 = __entry_x25 + 0xf8;
        t184 = (*(uint64_t*)((uint64_t*)(_cse93)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t184;
        t185 = (*(uint64_t*)((uint64_t*)((t181 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t181)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t185;
        t186 = (*(uint64_t*)((uint64_t*)((t181 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t181 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t186;
        t187 = (*(uint64_t*)((uint64_t*)((t181 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t181 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t187;
        t188 = (*(uint64_t*)((uint64_t*)((t181 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t181 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t188;
        t189 = (*(uint64_t*)((uint64_t*)((t181 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t181 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t189;
        t190 = (*(uint64_t*)((uint64_t*)((t181 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t181 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse90))) = t190;
        t191 = (*(uint64_t*)((uint64_t*)((t181 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t181 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse91))) = t191;
        t192 = (*(uint64_t*)((uint64_t*)((t181 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t181 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse93))) = t192;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t181;
        t193 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x3, 0x2, 0x15, 0x1a, 0x18d4a0);
        _cse94 = t184 + 0x10;
        t194 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse94)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse94;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1380 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1378)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b94 @0x100005d0
      // b116 @0x10000730
      t2 = 0x173;
      t3 = 0x2;
      t5 = 0x50;
      goto L_0x100003c0;
    }
    // b42 @0x10000290
    // b53 @0x10000340
    if (t39 == 0x3) {
      // b65 @0x10000400
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620864a0;
      // b99 @0x10000620
      _cse95 = __entry_x25 + 0xf0;
      t97 = (*(uint64_t*)((uint64_t*)(_cse95)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x12;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
      _cse96 = __entry_x25 + 0xd8;
      t98 = (*(uint64_t*)((uint64_t*)(_cse96)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t98;
      _cse97 = __entry_x25 + 0xe8;
      t99 = (*(uint64_t*)((uint64_t*)(_cse97)));
      _cse98 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse98)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t99;
      _cse99 = __entry_x25 + 0xf8;
      t100 = (*(uint64_t*)((uint64_t*)(_cse99)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t100;
      t101 = (*(uint64_t*)((uint64_t*)((t97 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t97)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t101;
      t102 = (*(uint64_t*)((uint64_t*)((t97 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t102;
      t103 = (*(uint64_t*)((uint64_t*)((t97 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t103;
      t104 = (*(uint64_t*)((uint64_t*)((t97 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t104;
      t105 = (*(uint64_t*)((uint64_t*)((t97 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t105;
      t106 = (*(uint64_t*)((uint64_t*)((t97 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse96))) = t106;
      t107 = (*(uint64_t*)((uint64_t*)((t97 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t97 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse97))) = t107;
      t108 = (*(uint64_t*)((uint64_t*)((t97 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t97 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse99))) = t108;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t97;
      t109 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x2f, 0x3, 0x12, 0x1a, 0x18d4a0);
      _cse100 = t100 + 0x10;
      t110 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse100)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse100;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %824 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%822)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b64 @0x100003f0
    // b80 @0x100004f0
    if (t39 == 0x4) {
      // b98 @0x10000610
      // b119 @0x10000760
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620864c0;
      // b135 @0x10000860
      _cse101 = __entry_x25 + 0xf0;
      t195 = (*(uint64_t*)((uint64_t*)(_cse101)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xe;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
      _cse102 = __entry_x25 + 0xd8;
      t196 = (*(uint64_t*)((uint64_t*)(_cse102)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t196;
      _cse103 = __entry_x25 + 0xe8;
      t197 = (*(uint64_t*)((uint64_t*)(_cse103)));
      _cse104 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse104)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t197;
      _cse105 = __entry_x25 + 0xf8;
      t198 = (*(uint64_t*)((uint64_t*)(_cse105)));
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
      (*(uint64_t*)((uint64_t*)(_cse102))) = t204;
      t205 = (*(uint64_t*)((uint64_t*)((t195 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((t195 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse103))) = t205;
      t206 = (*(uint64_t*)((uint64_t*)((t195 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((t195 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse105))) = t206;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t195;
      t207 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x2f, 0x4, 0xe, 0x1a, 0x18d4a0);
      _cse106 = t198 + 0x10;
      t208 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse106)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse106;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1467 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1465)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b97 @0x10000600
    // b118 @0x10000750
    if (t39 == 0x5) {
      // b134 @0x10000850
      // b148 @0x10000930
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086220;
      // b156 @0x100009b0
      _cse107 = __entry_x25 + 0xf0;
      t293 = (*(uint64_t*)((uint64_t*)(_cse107)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1a;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
      _cse108 = __entry_x25 + 0xd8;
      t294 = (*(uint64_t*)((uint64_t*)(_cse108)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t294;
      _cse109 = __entry_x25 + 0xe8;
      t295 = (*(uint64_t*)((uint64_t*)(_cse109)));
      _cse110 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse110)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t295;
      _cse111 = __entry_x25 + 0xf8;
      t296 = (*(uint64_t*)((uint64_t*)(_cse111)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t296;
      t297 = (*(uint64_t*)((uint64_t*)((t293 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t293)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t297;
      t298 = (*(uint64_t*)((uint64_t*)((t293 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t293 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t298;
      t299 = (*(uint64_t*)((uint64_t*)((t293 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t293 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t299;
      t300 = (*(uint64_t*)((uint64_t*)((t293 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t293 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t300;
      t301 = (*(uint64_t*)((uint64_t*)((t293 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t293 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t301;
      t302 = (*(uint64_t*)((uint64_t*)((t293 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t293 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse108))) = t302;
      t303 = (*(uint64_t*)((uint64_t*)((t293 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((t293 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse109))) = t303;
      t304 = (*(uint64_t*)((uint64_t*)((t293 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((t293 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse111))) = t304;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t293;
      t305 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x3, 0x5, 0x1a, 0x1a, 0x18d4a0);
      _cse112 = t296 + 0x10;
      t306 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse112)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse112;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2083 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2081)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b133 @0x10000840
    // b147 @0x10000920
    t2 = 0x179;
    t3 = 0x5;
    t5 = 0x1f;
    goto L_0x100003c0;
  }
  // b30 @0x100001d0
  // b36 @0x10000230
  if ((int32_t)((uint32_t)(t39)) > 0x8) {
    // b44 @0x100002b0
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xa;
    // b68 @0x10000430
    if (t39 == 0x9) {
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086400;
      t0 = 0x249;
      t1 = 0x173;
      t2 = 0x13;
      t3 = 0x9;
      t4 = 0x187594;
      t5 = 0x1a;
      goto L_0x100001b0;
    }
    // b84 @0x10000530
    // b103 @0x10000660
    if (t39 == 0xa) {
      // b123 @0x100007a0
      // b138 @0x10000890
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086520;
      // b151 @0x10000960
      _cse113 = __entry_x25 + 0xf0;
      t279 = (*(uint64_t*)((uint64_t*)(_cse113)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x13;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
      _cse114 = __entry_x25 + 0xd8;
      t280 = (*(uint64_t*)((uint64_t*)(_cse114)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t280;
      _cse115 = __entry_x25 + 0xe8;
      t281 = (*(uint64_t*)((uint64_t*)(_cse115)));
      _cse116 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse116)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t281;
      _cse117 = __entry_x25 + 0xf8;
      t282 = (*(uint64_t*)((uint64_t*)(_cse117)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t282;
      t283 = (*(uint64_t*)((uint64_t*)((t279 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t279)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t283;
      t284 = (*(uint64_t*)((uint64_t*)((t279 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t279 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t284;
      t285 = (*(uint64_t*)((uint64_t*)((t279 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t279 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t285;
      t286 = (*(uint64_t*)((uint64_t*)((t279 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t279 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t286;
      t287 = (*(uint64_t*)((uint64_t*)((t279 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t279 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t287;
      t288 = (*(uint64_t*)((uint64_t*)((t279 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t279 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse114))) = t288;
      t289 = (*(uint64_t*)((uint64_t*)((t279 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse116))) = (*(uint64_t*)((uint64_t*)((t279 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse115))) = t289;
      t290 = (*(uint64_t*)((uint64_t*)((t279 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse113))) = (*(uint64_t*)((uint64_t*)((t279 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse117))) = t290;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t279;
      t291 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x22, 0xa, 0x13, 0x1a, 0x18d4a0);
      _cse118 = t282 + 0x10;
      t292 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse118)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse118;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1992 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1990)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b122 @0x10000790
    // b137 @0x10000880
    if (t39 == 0xb) {
      // b150 @0x10000950
      // b158 @0x100009d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086350;
      // b161 @0x10000a00
      _cse119 = __entry_x25 + 0xf0;
      t335 = (*(uint64_t*)((uint64_t*)(_cse119)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x11;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
      _cse120 = __entry_x25 + 0xd8;
      t336 = (*(uint64_t*)((uint64_t*)(_cse120)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t336;
      _cse121 = __entry_x25 + 0xe8;
      t337 = (*(uint64_t*)((uint64_t*)(_cse121)));
      _cse122 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse122)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t337;
      _cse123 = __entry_x25 + 0xf8;
      t338 = (*(uint64_t*)((uint64_t*)(_cse123)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t338;
      t339 = (*(uint64_t*)((uint64_t*)((t335 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t335)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t339;
      t340 = (*(uint64_t*)((uint64_t*)((t335 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t335 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t340;
      t341 = (*(uint64_t*)((uint64_t*)((t335 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t335 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t341;
      t342 = (*(uint64_t*)((uint64_t*)((t335 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t335 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t342;
      t343 = (*(uint64_t*)((uint64_t*)((t335 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t335 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t343;
      t344 = (*(uint64_t*)((uint64_t*)((t335 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t335 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse120))) = t344;
      t345 = (*(uint64_t*)((uint64_t*)((t335 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse122))) = (*(uint64_t*)((uint64_t*)((t335 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse121))) = t345;
      t346 = (*(uint64_t*)((uint64_t*)((t335 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse119))) = (*(uint64_t*)((uint64_t*)((t335 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse123))) = t346;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t335;
      t347 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x3, 0xb, 0x11, 0x1a, 0x18d4a0);
      _cse124 = t338 + 0x10;
      t348 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse124)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse124;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2341 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2339)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b149 @0x10000940
    // b157 @0x100009c0
    t2 = 0x179;
    t3 = 0xb;
    t5 = 0xc;
    goto L_0x100003c0;
  }
  // b43 @0x100002a0
  // b54 @0x10000350
  if (t39 == 0x6) {
    // b67 @0x10000420
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086460;
    // b102 @0x10000650
    _cse125 = __entry_x25 + 0xf0;
    t111 = (*(uint64_t*)((uint64_t*)(_cse125)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xc;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
    _cse126 = __entry_x25 + 0xd8;
    t112 = (*(uint64_t*)((uint64_t*)(_cse126)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t112;
    _cse127 = __entry_x25 + 0xe8;
    t113 = (*(uint64_t*)((uint64_t*)(_cse127)));
    _cse128 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse128)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t113;
    _cse129 = __entry_x25 + 0xf8;
    t114 = (*(uint64_t*)((uint64_t*)(_cse129)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t114;
    t115 = (*(uint64_t*)((uint64_t*)((t111 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t111)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t115;
    t116 = (*(uint64_t*)((uint64_t*)((t111 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t111 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t116;
    t117 = (*(uint64_t*)((uint64_t*)((t111 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t111 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t117;
    t118 = (*(uint64_t*)((uint64_t*)((t111 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t111 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t118;
    t119 = (*(uint64_t*)((uint64_t*)((t111 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t111 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t119;
    t120 = (*(uint64_t*)((uint64_t*)((t111 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t111 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse126))) = t120;
    t121 = (*(uint64_t*)((uint64_t*)((t111 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse128))) = (*(uint64_t*)((uint64_t*)((t111 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse127))) = t121;
    t122 = (*(uint64_t*)((uint64_t*)((t111 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse125))) = (*(uint64_t*)((uint64_t*)((t111 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse129))) = t122;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t111;
    t123 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x3d, 0x6, 0xc, 0x1a, 0x18d4a0);
    _cse130 = t114 + 0x10;
    t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse130)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse130;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %911 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%909)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b66 @0x10000410
  // b82 @0x10000510
  if (t39 == 0x8) {
    // b101 @0x10000640
    // b121 @0x10000780
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620860e0;
    // b136 @0x10000870
    _cse131 = __entry_x25 + 0xf0;
    t209 = (*(uint64_t*)((uint64_t*)(_cse131)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xb;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
    _cse132 = __entry_x25 + 0xd8;
    t210 = (*(uint64_t*)((uint64_t*)(_cse132)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t210;
    _cse133 = __entry_x25 + 0xe8;
    t211 = (*(uint64_t*)((uint64_t*)(_cse133)));
    _cse134 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse134)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t211;
    _cse135 = __entry_x25 + 0xf8;
    t212 = (*(uint64_t*)((uint64_t*)(_cse135)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t212;
    t213 = (*(uint64_t*)((uint64_t*)((t209 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t209)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t213;
    t214 = (*(uint64_t*)((uint64_t*)((t209 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t209 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t214;
    t215 = (*(uint64_t*)((uint64_t*)((t209 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t209 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t215;
    t216 = (*(uint64_t*)((uint64_t*)((t209 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t209 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t216;
    t217 = (*(uint64_t*)((uint64_t*)((t209 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t209 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t217;
    t218 = (*(uint64_t*)((uint64_t*)((t209 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t209 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse132))) = t218;
    t219 = (*(uint64_t*)((uint64_t*)((t209 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse134))) = (*(uint64_t*)((uint64_t*)((t209 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse133))) = t219;
    t220 = (*(uint64_t*)((uint64_t*)((t209 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse131))) = (*(uint64_t*)((uint64_t*)((t209 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse135))) = t220;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t209;
    t221 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x3, 0x8, 0xb, 0x1a, 0x18d4a0);
    _cse136 = t212 + 0x10;
    t222 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse136)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse136;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1552 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1550)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b100 @0x10000630
  // b120 @0x10000770
  t2 = 0x173;
  t3 = 0x8;
  t5 = 0x33;
L_0x100003c0:
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x21;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086400;
  t0 = 0x18;
  t1 = 0x249;
  t4 = 0x21;
L_0x100001b0:
  // b28 @0x100001b0
  _cse137 = __entry_x25 + 0xf0;
  t40 = (*(uint64_t*)((uint64_t*)(_cse137)));
  _cse138 = __entry_x25 + 0xc8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse138)));
  _cse139 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse139)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t41;
  _cse140 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse140)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)(t21) - 0x15) & 0xff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t42;
  _cse141 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse141)));
  _cse142 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse142)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t43;
  _cse143 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse143)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t40 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t40 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t40 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t40 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t40 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse139))) = (*(uint64_t*)((uint64_t*)((t40 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse138))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t40 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse140))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t40 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse142))) = (*(uint64_t*)((uint64_t*)((t40 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse141))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t40 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse137))) = (*(uint64_t*)((uint64_t*)((t40 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse143))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t40;
  t53 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, 0x18d4a0);
  _cse144 = t44 + 0x10;
  t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse144)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse144;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %346 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%344)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62085d70;
  // b4 @0x10000030
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x5ab28, /*undef*/0x0, /*undef*/0x0, 0x17a1f4, /*undef*/0x0, 0x18d4a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62085d90;
  // b6 @0x10000050
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62085d90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  // b8 @0x10000070
  _cse145 = __entry_x25 + 0x70;
  t23 = (*(uint64_t*)((uint64_t*)(_cse145)));
  (*(uint64_t*)((uint64_t*)(_cse145))) = t23 - 0xb0;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x18)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x28)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x38)))) = t27;
  _cse146 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse146)));
  _cse147 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse147)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x48)))) = t28;
  _cse148 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse148)));
  _cse149 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse149)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x58)))) = t29;
  _cse150 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse150)));
  _cse151 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse151)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x68)))) = t30;
  _cse152 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse152)));
  _cse153 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse153)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse147))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse146))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse149))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse148))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse151))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse150))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse153))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse152))) = 0x62085d90;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t36 == 0x0) {
    // b15 @0x100000e0
    _cse154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse154)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse154;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %220 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%218)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b16 @0x100000f0
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t36)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t36;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %228 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%226)), const:i64(0x3)), const:i64(0x63000000))");
}
