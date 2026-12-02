#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_1618dc(); // 0x1618dc
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint16_t* t0, t1, t2, t3, t4, t5, t6;
  uint64_t t7, t8, t9, t10, t11, t12, t13, t14, t15, t16, t17, t18;
  uint64_t t19, t20, t21, t22, t23, t24, t25, t26, t27, t28, t29, t30;
  uint64_t t31, t32, t33, t34, t35, t36, t37, t38, t39, t40, t41, t42;
  uint64_t t43, t44, t45, t46, t47, t48, t49, t51, t52, t53, t54, t55;
  uint64_t t56, t57, t58, t59, t60, t61, t62, t63, t64, t65, t66, t67;
  uint64_t t68, t69, t70, t71, t72, t73, t74, t75, t76, t77, t78, t79;
  uint64_t t80, t81, t82, t83, t85, t86, t87, t88, t89, t90, t91, t92;
  uint64_t t93, t94, t95, t96, t97, t98, t99, t100, t101, t102, t103, t104;
  uint64_t t105, t106, t107, t108, t109, t110, t111, t112, t113, t114, t115, t116;
  uint64_t t117, t118, t119, t120, t121, t123, t124, t125, t126, t127, t128, t129;
  uint64_t t130, t131, t132, t133, t134, t135, t136, t137, t138, t139, t140, t141;
  uint64_t t142, t143, t144, t145, t146, t147, t148, t149, t150, t151, t152, t153;
  uint64_t t154, t155, t156, t157, t158, t160, t161, t162, t163, t164, t165, t166;
  uint64_t t167, t168, t169, t170, t171, t172, t173, t174, t175, t176, t177, t178;
  uint64_t t179, t180, t181, t182, t183, t184, t185, t186, t187, t188, t189, t190;
  uint64_t t191, t192, t193, t194, t195, t196, t197, t198, t199, t200, t201, t202;
  uint64_t t203, t204, t205, t206, t207, t208, t209, t210, t211, t212, t213, t214;
  uint64_t t215, t216, t217, t218, t219, t220, t221, t222, t223, t224, t225, t226;
  uint64_t t227, t228, t229, t230, t231, t232, t233, t234, t235, t236, t237, t238;
  uint64_t t239, t240, t241, t242, t243, t244, t245, t246, t247, t248, t249, t250;
  uint64_t t251, t252, t253, t254, t255, t256, t257, t258, t259, t260, t262, t263;
  uint64_t t264, t265, t266, t267, t268, t269, t270, t271, t272, t273, t274, t275;
  uint64_t t276, t277, t278, t279, t280, t281, t282, t283, t284, t285, t286, t287;
  uint64_t t288, t289, t290, t291, t292, t293, t294, t295, t296, t297, t298, t299;
  uint64_t t300, t301, t302, t303, t304, t305, t306, t307, t308, t309, t310, t311;
  uint64_t t312, t313, t314, t315, t316, t317, t318, t319, t320, t321, t322, t323;
  uint64_t t324, t325, t326, t327, t328, t329, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint64_t _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65;
  uint64_t _cse66, _cse67, _cse68, _cse71, _cse70, _cse72, _cse69, _cse73, _cse74, _cse75, _cse76, _cse77;
  uint64_t _cse78, _cse79, _cse80, _cse81, _cse82;
  uint8_t t50, t84, t122, t159, t261;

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
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t25 = (*(uint64_t*)((uint64_t*)((t24 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t24 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013a90;
  // b2 @0x10000010
  t27 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, t26, t25, 0x21b, t24, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t27;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013ae0;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013ae0;
  _cse9 = __entry_x25 + 0xd8;
  t29 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse9))) + t28, (*(uint64_t*)((uint64_t*)(_cse9))), 0x0, t28, 0x0, 0x1);
  if (t29 == 0x0) {
    goto L_0x10000050;
  }
  // b7 @0x10000060
  t30 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t29)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t29;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %144 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%142)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000050:
  // b6 @0x10000050
  // b8 @0x10000070
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) == 0x1) {
    // b9 @0x10000080
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8))));
    // b13 @0x100000c0
    t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t35 = (*(uint64_t*)((uint64_t*)((t34 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((t34 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t36;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013b40;
    // b15 @0x100000e0
    t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, t36, t35, 0x21b, t34, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t39;
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x7;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t42 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013b90;
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013b90;
    _cse10 = __entry_x25 + 0xe0;
    t44 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse10))) + t42, (*(uint64_t*)((uint64_t*)(_cse10))), 0x0, t42, 0x0, 0x1);
    if (t44 == 0x0) {
      goto L_0x10000170;
    } else {
      t0 = t44;
    }
    goto L_0x10000180;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t32 = (*(uint64_t*)((uint64_t*)((t31 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t31 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014510;
  // b14 @0x100000d0
  t37 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d0e, t33, t32, 0x21c, t31, 0x30);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t38 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014540;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014540;
  _cse11 = __entry_x25 + 0xd8;
  t40 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse11))) + t38, (*(uint64_t*)((uint64_t*)(_cse11))), 0x0, t38, 0x6, 0x9);
  if (t40 == 0x0) {
    // b18 @0x10000110
    // b21 @0x10000140
    t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t43;
    // b23 @0x10000160
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
      // b26 @0x10000190
      // b29 @0x100001c0
      // b33 @0x10000200
      // b37 @0x10000240
      t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((t54 + t43)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620145b0;
      // b41 @0x10000280
      _cse12 = __entry_x25 + 0xf0;
      t57 = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xffffffffffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t54;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t43;
      _cse13 = __entry_x25 + 0xe8;
      t58 = (*(uint64_t*)((uint64_t*)(_cse13)));
      _cse14 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t58;
      _cse15 = __entry_x25 + 0xf8;
      t59 = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t59;
      t60 = (*(uint64_t*)((uint64_t*)((t57 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t57)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t60;
      t61 = (*(uint64_t*)((uint64_t*)((t57 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t61;
      t62 = (*(uint64_t*)((uint64_t*)((t57 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t62;
      t63 = (*(uint64_t*)((uint64_t*)((t57 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t63;
      t64 = (*(uint64_t*)((uint64_t*)((t57 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t64;
      t65 = (*(uint64_t*)((uint64_t*)((t57 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x50))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t65;
      t66 = (*(uint64_t*)((uint64_t*)((t57 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t57 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t66;
      t67 = (*(uint64_t*)((uint64_t*)((t57 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t57 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t67;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t57;
      t68 = sub_16e25c(__entry_x27, 0x18, 0x27e, 0x173, 0x19, 0xffffffffffffffff, 0x0, 0x0);
      _cse16 = t59 + 0x10;
      t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %481 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%479)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b27 @0x100001a0
    // b30 @0x100001d0
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t47 = (*(uint64_t*)((uint64_t*)((t46 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((t46 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013b40;
    // b34 @0x10000210
    t49 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, t48, t47, 0x21b, t46, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t49;
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x7;
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t70 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t70 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013b90;
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013b90;
    _cse17 = __entry_x25 + 0xe0;
    t73 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse17))) + t70, (*(uint64_t*)((uint64_t*)(_cse17))), 0x0, t70, 0x0, 0x1);
    if (t73 == 0x0) {
      goto L_0x10000170;
    } else {
      t0 = t73;
    }
    goto L_0x10000180;
  }
  // b19 @0x10000120
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t40)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t40;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %247 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%245)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
  // b25 @0x10000180
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %298 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%296)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000170:
  // b24 @0x10000170
  // b28 @0x100001b0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) == 0x1) {
    // b31 @0x100001e0
    // b35 @0x10000220
    t50 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t50;
    // b39 @0x10000260
    // b43 @0x100002a0
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x38))));
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t50) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013cb0;
    // b49 @0x10000300
    t75 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, 0x11, 0x0, 0x264, 0x17a1f4, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t75;
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x6;
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t78 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t78 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013d00;
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013d00;
    _cse18 = __entry_x25 + 0xe8;
    t79 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse18))) + t78, (*(uint64_t*)((uint64_t*)(_cse18))), 0x0, t78, 0x0, 0x1);
    if (t79 == 0x0) {
      goto L_0x100003a0;
    } else {
      t1 = t79;
    }
    goto L_0x100003b0;
  }
  // b32 @0x100001f0
  // b36 @0x10000230
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t52 = (*(uint64_t*)((uint64_t*)((t51 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t51 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t53;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013c00;
  // b40 @0x10000270
  t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d0e, t53, t52, 0x21c, t51, 0x30);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t56 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013c30;
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013c30;
  _cse19 = __entry_x25 + 0xe0;
  t72 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse19))) + t56, (*(uint64_t*)((uint64_t*)(_cse19))), 0x0, t56, 0x6, 0x9);
  if (t72 == 0x0) {
    // b47 @0x100002e0
    // b50 @0x10000310
    t76 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t76 | t77;
    // b52 @0x10000330
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
      // b54 @0x10000350
      // b57 @0x10000380
      // b61 @0x100003c0
      // b64 @0x100003f0
      // b68 @0x10000430
      t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((t83 + t76)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620145b0;
      // b72 @0x10000470
      _cse20 = __entry_x25 + 0xf0;
      t88 = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xffffffffffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t83;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t77;
      _cse21 = __entry_x25 + 0xe8;
      t89 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t89;
      _cse23 = __entry_x25 + 0xf8;
      t90 = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t90;
      t91 = (*(uint64_t*)((uint64_t*)((t88 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t88)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t91;
      t92 = (*(uint64_t*)((uint64_t*)((t88 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t92;
      t93 = (*(uint64_t*)((uint64_t*)((t88 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t93;
      t94 = (*(uint64_t*)((uint64_t*)((t88 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t94;
      t95 = (*(uint64_t*)((uint64_t*)((t88 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t95;
      t96 = (*(uint64_t*)((uint64_t*)((t88 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x50))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t96;
      t97 = (*(uint64_t*)((uint64_t*)((t88 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t88 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t97;
      t98 = (*(uint64_t*)((uint64_t*)((t88 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t88 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t98;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t88;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t99 = sub_16e25c(__entry_x27, 0x18, 0x27e, /*undef*/0x0, 0x19, 0xffffffffffffffff, 0x0, 0x0);
      _cse24 = t90 + 0x10;
      t100 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %789 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%787)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b55 @0x10000360
    // b58 @0x10000390
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x38))));
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((uint32_t)((t76 | t77))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013cb0;
    // b65 @0x10000400
    t82 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, 0x11, 0x0, 0x264, 0x17a1f4, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t82;
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x6;
    // b73 @0x10000480
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t101 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t101 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013d00;
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013d00;
    _cse25 = __entry_x25 + 0xe8;
    t104 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse25))) + t101, (*(uint64_t*)((uint64_t*)(_cse25))), 0x0, t101, 0x0, 0x1);
    if (t104 == 0x0) {
      goto L_0x100003a0;
    } else {
      t1 = t104;
    }
    goto L_0x100003b0;
  }
  // b48 @0x100002f0
  t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t72)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t72;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %556 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%554)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003b0:
  // b60 @0x100003b0
  t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t1))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t1;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %640 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%638)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003a0:
  // b59 @0x100003a0
  // b63 @0x100003e0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) == 0x1) {
    // b66 @0x10000410
    // b70 @0x10000450
    t84 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x6))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t84;
    // b74 @0x10000490
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t84) & 0xffffffff;
    // b77 @0x100004c0
    // b79 @0x100004e0
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t107 = (*(uint64_t*)((uint64_t*)((t106 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t107;
    t108 = (*(uint64_t*)((uint64_t*)((t106 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t108;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e20;
    // b82 @0x10000510
    t110 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, t108, t107, 0x21b, t106, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t110;
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x5;
    // b86 @0x10000550
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t113 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t113 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e70;
    // b89 @0x10000580
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013e70;
    _cse26 = __entry_x25 + 0x10;
    t114 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse26))) + t113, (*(uint64_t*)((uint64_t*)(_cse26))), 0x0, t113, 0x0, 0x1);
    if (t114 == 0x0) {
      goto L_0x100005b0;
    } else {
      t2 = t114;
    }
    goto L_0x100005c0;
  }
  // b67 @0x10000420
  // b71 @0x10000460
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t86 = (*(uint64_t*)((uint64_t*)((t85 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t85 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t87;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013d80;
  // b75 @0x100004a0
  t102 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d0e, t87, t86, 0x21c, t85, 0x30);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t103 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013db0;
  // b78 @0x100004d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013db0;
  _cse27 = __entry_x25 + 0xe8;
  t105 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse27))) + t103, (*(uint64_t*)((uint64_t*)(_cse27))), 0x0, t103, 0x6, 0x9);
  if (t105 == 0x0) {
    // b80 @0x100004f0
    // b83 @0x10000520
    t111 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t111 | t112;
    // b85 @0x10000540
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
      // b87 @0x10000560
      // b90 @0x10000590
      // b94 @0x100005d0
      // b97 @0x10000600
      // b101 @0x10000640
      t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((t120 + t111)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620145b0;
      // b105 @0x10000680
      _cse28 = __entry_x25 + 0xf0;
      t126 = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xffffffffffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      _cse29 = __entry_x25 + 0xd8;
      t127 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t120;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t127;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t112;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t111 | t112;
      _cse30 = __entry_x25 + 0xf8;
      t128 = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t128;
      t129 = (*(uint64_t*)((uint64_t*)((t126 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t126)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t129;
      t130 = (*(uint64_t*)((uint64_t*)((t126 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t130;
      t131 = (*(uint64_t*)((uint64_t*)((t126 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t131;
      t132 = (*(uint64_t*)((uint64_t*)((t126 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t132;
      t133 = (*(uint64_t*)((uint64_t*)((t126 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t133;
      t134 = (*(uint64_t*)((uint64_t*)((t126 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t134;
      t135 = (*(uint64_t*)((uint64_t*)((t126 + 0x68))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t135;
      t136 = (*(uint64_t*)((uint64_t*)((t126 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t126 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t136;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t126;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t137 = sub_16e25c(__entry_x27, 0x18, 0x27e, /*undef*/0x0, 0x19, 0xffffffffffffffff, 0x0, 0x0);
      _cse31 = t128 + 0x10;
      t138 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1127 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1125)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b88 @0x10000570
    // b91 @0x100005a0
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t116 = (*(uint64_t*)((uint64_t*)((t115 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t116;
    t117 = (*(uint64_t*)((uint64_t*)((t115 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t117;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e20;
    // b95 @0x100005e0
    t119 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, t117, t116, 0x21b, t115, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t119;
    // b98 @0x10000610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x5;
    // b102 @0x10000650
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t121 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t121 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e70;
    // b106 @0x10000690
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013e70;
    _cse32 = __entry_x25 + 0x10;
    t139 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse32))) + t121, (*(uint64_t*)((uint64_t*)(_cse32))), 0x0, t121, 0x0, 0x1);
    if (t139 == 0x0) {
      goto L_0x100005b0;
    } else {
      t2 = t139;
    }
    goto L_0x100005c0;
  }
  // b81 @0x10000500
  t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t105)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t105;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %885 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%883)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005c0:
  // b93 @0x100005c0
  t118 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t2))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t2;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %969 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%967)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005b0:
  // b92 @0x100005b0
  // b96 @0x100005f0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) == 0x1) {
    // b99 @0x10000620
    // b103 @0x10000660
    t122 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t122;
    // b107 @0x100006a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (uint64_t)(t122) & 0xffffffff;
    // b109 @0x100006c0
    // b111 @0x100006e0
    t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t144 = (*(uint64_t*)((uint64_t*)((t143 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t144;
    t145 = (*(uint64_t*)((uint64_t*)((t143 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t145;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013f90;
    // b114 @0x10000710
    t147 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, t145, t144, 0x21b, t143, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t147;
    // b116 @0x10000730
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4;
    // b118 @0x10000750
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t150 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t150 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013fe0;
    // b121 @0x10000780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013fe0;
    _cse33 = __entry_x25 + 0x10;
    t151 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse33))) + t150, (*(uint64_t*)((uint64_t*)(_cse33))), 0x0, t150, 0x0, 0x1);
    if (t151 == 0x0) {
      goto L_0x100007b0;
    } else {
      t3 = t151;
    }
    goto L_0x100007c0;
  }
  // b100 @0x10000630
  // b104 @0x10000670
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t124 = (*(uint64_t*)((uint64_t*)((t123 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t123 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t125;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013ef0;
  // b108 @0x100006b0
  t140 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d0e, t125, t124, 0x21c, t123, 0x30);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t141 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013f20;
  // b110 @0x100006d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013f20;
  _cse34 = __entry_x25 + 0x10;
  t142 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse34))) + t141, (*(uint64_t*)((uint64_t*)(_cse34))), 0x0, t141, 0x6, 0x9);
  if (t142 == 0x0) {
    // b112 @0x100006f0
    // b115 @0x10000720
    t148 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t148 | t149;
    // b117 @0x10000740
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
      // b119 @0x10000760
      // b122 @0x10000790
      // b126 @0x100007d0
      // b129 @0x10000800
      // b133 @0x10000840
      t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((t157 + t148)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620145b0;
      // b137 @0x10000880
      _cse35 = __entry_x25 + 0xf0;
      t163 = (*(uint64_t*)((uint64_t*)(_cse35)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xffffffffffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      _cse36 = __entry_x25 + 0xd8;
      t164 = (*(uint64_t*)((uint64_t*)(_cse36)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t157;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t164;
      _cse37 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t149;
      _cse38 = __entry_x25 + 0xf8;
      t165 = (*(uint64_t*)((uint64_t*)(_cse38)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t165;
      t166 = (*(uint64_t*)((uint64_t*)((t163 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t163)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t166;
      t167 = (*(uint64_t*)((uint64_t*)((t163 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t163 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t167;
      t168 = (*(uint64_t*)((uint64_t*)((t163 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t163 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t168;
      t169 = (*(uint64_t*)((uint64_t*)((t163 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t163 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t169;
      t170 = (*(uint64_t*)((uint64_t*)((t163 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t163 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t170;
      t171 = (*(uint64_t*)((uint64_t*)((t163 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t163 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse36))) = t171;
      t172 = (*(uint64_t*)((uint64_t*)((t163 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t163 + 0x60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t172;
      t173 = (*(uint64_t*)((uint64_t*)((t163 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t163 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse38))) = t173;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t163;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t174 = sub_16e25c(__entry_x27, 0x18, 0x27e, /*undef*/0x0, 0x19, 0xffffffffffffffff, 0x0, 0x0);
      _cse39 = t165 + 0x10;
      t175 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1449 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1447)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b120 @0x10000770
    // b123 @0x100007a0
    t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t153 = (*(uint64_t*)((uint64_t*)((t152 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t153;
    t154 = (*(uint64_t*)((uint64_t*)((t152 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t154;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013f90;
    // b127 @0x100007e0
    t156 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, t154, t153, 0x21b, t152, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t156;
    // b130 @0x10000810
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4;
    // b134 @0x10000850
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t158 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t158 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013fe0;
    // b138 @0x10000890
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013fe0;
    _cse40 = __entry_x25 + 0x10;
    t176 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse40))) + t158, (*(uint64_t*)((uint64_t*)(_cse40))), 0x0, t158, 0x0, 0x1);
    if (t176 == 0x0) {
      goto L_0x100007b0;
    } else {
      t3 = t176;
    }
    goto L_0x100007c0;
  }
  // b113 @0x10000700
  t146 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t142)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t142;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1207 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1205)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007c0:
  // b125 @0x100007c0
  t155 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t3))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t3;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1291 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1289)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007b0:
  // b124 @0x100007b0
  // b128 @0x100007f0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) == 0x1) {
    // b131 @0x10000820
    // b135 @0x10000860
    t159 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4))));
    // b139 @0x100008a0
    // b141 @0x100008c0
    t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t179 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t179 + 0x38))));
    // b143 @0x100008e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(t159) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620140f0;
    // b146 @0x10000910
    t182 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, 0x11, 0x0, 0x264, 0x17a1f4, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t182;
    // b148 @0x10000930
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x3;
    // b151 @0x10000960
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t183 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t183 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014140;
    // b154 @0x10000990
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014140;
    _cse41 = __entry_x25 + 0x10;
    t185 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse41))) + t183, (*(uint64_t*)((uint64_t*)(_cse41))), 0x0, t183, 0x0, 0x1);
    if (t185 == 0x0) {
      goto L_0x100009c0;
    } else {
      t4 = t185;
    }
    goto L_0x100009d0;
  }
  // b132 @0x10000830
  // b136 @0x10000870
  t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t161 = (*(uint64_t*)((uint64_t*)((t160 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t161;
  t162 = (*(uint64_t*)((uint64_t*)((t160 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t162;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014050;
  // b140 @0x100008b0
  t177 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d0e, t162, t161, 0x21c, t160, 0x30);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t178 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014080;
  // b142 @0x100008d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014080;
  _cse42 = __entry_x25 + 0x10;
  t180 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse42))) + t178, (*(uint64_t*)((uint64_t*)(_cse42))), 0x0, t178, 0x6, 0x9);
  if (t180 == 0x0) {
    // b144 @0x100008f0
    // b147 @0x10000920
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
      // b149 @0x10000940
      // b152 @0x10000970
      // b155 @0x100009a0
      // b159 @0x100009e0
      // b162 @0x10000a10
      t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((t188 + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620145b0;
      // b166 @0x10000a50
      _cse43 = __entry_x25 + 0xf0;
      t189 = (*(uint64_t*)((uint64_t*)(_cse43)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xffffffffffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      _cse44 = __entry_x25 + 0xd8;
      t190 = (*(uint64_t*)((uint64_t*)(_cse44)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t188;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t190;
      _cse45 = __entry_x25 + 0xe8;
      t191 = (*(uint64_t*)((uint64_t*)(_cse45)));
      _cse46 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t191;
      _cse47 = __entry_x25 + 0xf8;
      t192 = (*(uint64_t*)((uint64_t*)(_cse47)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t192;
      t193 = (*(uint64_t*)((uint64_t*)((t189 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t189)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t193;
      t194 = (*(uint64_t*)((uint64_t*)((t189 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t189 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t194;
      t195 = (*(uint64_t*)((uint64_t*)((t189 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t189 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t195;
      t196 = (*(uint64_t*)((uint64_t*)((t189 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t189 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t196;
      t197 = (*(uint64_t*)((uint64_t*)((t189 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t189 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t197;
      t198 = (*(uint64_t*)((uint64_t*)((t189 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t189 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse44))) = t198;
      t199 = (*(uint64_t*)((uint64_t*)((t189 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t189 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse45))) = t199;
      t200 = (*(uint64_t*)((uint64_t*)((t189 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t189 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse47))) = t200;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t189;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t201 = sub_16e25c(__entry_x27, 0x18, 0x27e, /*undef*/0x0, 0x19, 0xffffffffffffffff, 0x0, 0x0);
      _cse48 = t192 + 0x10;
      t202 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1728 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1726)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b150 @0x10000950
    // b153 @0x10000980
    t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x38))));
    // b156 @0x100009b0
    _cse49 = (__entry_x25 + 0x88);
    (*(uint64_t*)((uint64_t*)(_cse49))) = (uint64_t)((uint32_t)((*(uint64_t*)((uint64_t*)(_cse49))))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620140f0;
    // b160 @0x100009f0
    t187 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, 0x11, 0x0, 0x264, 0x17a1f4, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t187;
    // b163 @0x10000a20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x3;
    // b167 @0x10000a60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t203 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t203 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014140;
    // b170 @0x10000a90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014140;
    _cse50 = __entry_x25 + 0x10;
    t207 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse50))) + t203, (*(uint64_t*)((uint64_t*)(_cse50))), 0x0, t203, 0x0, 0x1);
    if (t207 == 0x0) {
      goto L_0x100009c0;
    } else {
      t4 = t207;
    }
    goto L_0x100009d0;
  }
  // b145 @0x10000900
  t181 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t180)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t180;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1529 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1527)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009d0:
  // b158 @0x100009d0
  t186 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t4))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t4;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1613 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1611)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009c0:
  // b157 @0x100009c0
  // b161 @0x10000a00
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) == 0x1) {
    // b164 @0x10000a30
    // b168 @0x10000a70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x3))));
    // b171 @0x10000aa0
    // b173 @0x10000ac0
    t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t211 = (*(uint64_t*)((uint64_t*)((t210 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t211;
    t212 = (*(uint64_t*)((uint64_t*)((t210 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t212;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014250;
    // b175 @0x10000ae0
    t214 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, t212, t211, 0x21b, t210, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t214;
    // b178 @0x10000b10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x2;
    // b180 @0x10000b30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t217 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t217 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620142a0;
    // b182 @0x10000b50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620142a0;
    _cse51 = __entry_x25 + 0x10;
    t218 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse51))) + t217, (*(uint64_t*)((uint64_t*)(_cse51))), 0x0, t217, 0x0, 0x1);
    if (t218 == 0x0) {
      goto L_0x10000b80;
    } else {
      t5 = t218;
    }
    goto L_0x10000b90;
  }
  // b165 @0x10000a40
  // b169 @0x10000a80
  t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t205 = (*(uint64_t*)((uint64_t*)((t204 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t205;
  t206 = (*(uint64_t*)((uint64_t*)((t204 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t206;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620141b0;
  // b172 @0x10000ab0
  t208 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d0e, t206, t205, 0x21c, t204, 0x30);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t208;
  t209 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t209 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620141e0;
  // b174 @0x10000ad0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620141e0;
  _cse52 = __entry_x25 + 0x10;
  t213 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse52))) + t209, (*(uint64_t*)((uint64_t*)(_cse52))), 0x0, t209, 0x6, 0x9);
  if (t213 == 0x0) {
    // b176 @0x10000af0
    // b179 @0x10000b20
    t216 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t216 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    // b181 @0x10000b40
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
      // b183 @0x10000b60
      // b187 @0x10000ba0
      // b190 @0x10000bd0
      // b194 @0x10000c10
      // b198 @0x10000c50
      t227 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((t227 + t216)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620145b0;
      // b202 @0x10000c90
      _cse53 = __entry_x25 + 0xf0;
      t231 = (*(uint64_t*)((uint64_t*)(_cse53)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xffffffffffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      _cse54 = __entry_x25 + 0xd8;
      t232 = (*(uint64_t*)((uint64_t*)(_cse54)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t227;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t232;
      _cse55 = __entry_x25 + 0xe8;
      t233 = (*(uint64_t*)((uint64_t*)(_cse55)));
      _cse56 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t233;
      _cse57 = __entry_x25 + 0xf8;
      t234 = (*(uint64_t*)((uint64_t*)(_cse57)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t234;
      t235 = (*(uint64_t*)((uint64_t*)((t231 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t231)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t235;
      t236 = (*(uint64_t*)((uint64_t*)((t231 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t231 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t236;
      t237 = (*(uint64_t*)((uint64_t*)((t231 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t231 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t237;
      t238 = (*(uint64_t*)((uint64_t*)((t231 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t231 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t238;
      t239 = (*(uint64_t*)((uint64_t*)((t231 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t231 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t239;
      t240 = (*(uint64_t*)((uint64_t*)((t231 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t231 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse54))) = t240;
      t241 = (*(uint64_t*)((uint64_t*)((t231 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t231 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse55))) = t241;
      t242 = (*(uint64_t*)((uint64_t*)((t231 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t231 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse57))) = t242;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t231;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t243 = sub_16e25c(__entry_x27, 0x18, 0x27e, /*undef*/0x0, 0x19, 0xffffffffffffffff, 0x0, 0x0);
      _cse58 = t234 + 0x10;
      t244 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2105 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2103)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b184 @0x10000b70
    // b188 @0x10000bb0
    t220 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t221 = (*(uint64_t*)((uint64_t*)((t220 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t221;
    t222 = (*(uint64_t*)((uint64_t*)((t220 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t222;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014250;
    // b191 @0x10000be0
    t223 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, t222, t221, 0x21b, t220, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t223;
    // b195 @0x10000c20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x2;
    // b199 @0x10000c60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t228 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t228 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620142a0;
    // b203 @0x10000ca0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620142a0;
    _cse59 = __entry_x25 + 0x10;
    t245 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse59))) + t228, (*(uint64_t*)((uint64_t*)(_cse59))), 0x0, t228, 0x0, 0x1);
    if (t245 == 0x0) {
      goto L_0x10000b80;
    } else {
      t5 = t245;
    }
    goto L_0x10000b90;
  }
  // b177 @0x10000b00
  t215 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t213)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t213;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1848 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1846)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b90:
  // b186 @0x10000b90
  t219 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t5))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t5;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1907 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1905)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b80:
  // b185 @0x10000b80
  // b189 @0x10000bc0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) == 0x1) {
    // b192 @0x10000bf0
    // b196 @0x10000c30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x2))));
    // b200 @0x10000c70
    // b204 @0x10000cb0
    t246 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t247 = (*(uint64_t*)((uint64_t*)((t246 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t247;
    t248 = (*(uint64_t*)((uint64_t*)((t246 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t248;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620143b0;
    // b206 @0x10000cd0
    t250 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, t248, t247, 0x21b, t246, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t250;
    // b209 @0x10000d00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x1;
    // b211 @0x10000d20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t253 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t253 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014400;
    // b213 @0x10000d40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014400;
    _cse60 = __entry_x25 + 0x10;
    t254 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse60))) + t253, (*(uint64_t*)((uint64_t*)(_cse60))), 0x0, t253, 0x0, 0x1);
    if (t254 == 0x0) {
      goto L_0x10000d70;
    } else {
      t6 = t254;
    }
    goto L_0x10000d80;
  }
  // b193 @0x10000c00
  // b197 @0x10000c40
  t224 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t225 = (*(uint64_t*)((uint64_t*)((t224 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t225;
  t226 = (*(uint64_t*)((uint64_t*)((t224 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t226;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014310;
  // b201 @0x10000c80
  t229 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d0e, t226, t225, 0x21c, t224, 0x30);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t229;
  t230 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t230 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014340;
  // b205 @0x10000cc0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014340;
  _cse61 = __entry_x25 + 0x10;
  t249 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse61))) + t230, (*(uint64_t*)((uint64_t*)(_cse61))), 0x0, t230, 0x6, 0x9);
  if (t249 == 0x0) {
    // b207 @0x10000ce0
    // b210 @0x10000d10
    t252 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t252 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    // b212 @0x10000d30
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
      // b214 @0x10000d50
      // b218 @0x10000d90
      // b221 @0x10000dc0
      // b225 @0x10000e00
      // b229 @0x10000e40
      t265 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((t265 + t252)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620145b0;
      // b233 @0x10000e80
      _cse62 = __entry_x25 + 0xf0;
      t269 = (*(uint64_t*)((uint64_t*)(_cse62)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xffffffffffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      _cse63 = __entry_x25 + 0xd8;
      t270 = (*(uint64_t*)((uint64_t*)(_cse63)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t265;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t270;
      _cse64 = __entry_x25 + 0xe8;
      t271 = (*(uint64_t*)((uint64_t*)(_cse64)));
      _cse65 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t271;
      _cse66 = __entry_x25 + 0xf8;
      t272 = (*(uint64_t*)((uint64_t*)(_cse66)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t272;
      t273 = (*(uint64_t*)((uint64_t*)((t269 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t269)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t273;
      t274 = (*(uint64_t*)((uint64_t*)((t269 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t269 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t274;
      t275 = (*(uint64_t*)((uint64_t*)((t269 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t269 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t275;
      t276 = (*(uint64_t*)((uint64_t*)((t269 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t269 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t276;
      t277 = (*(uint64_t*)((uint64_t*)((t269 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t269 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t277;
      t278 = (*(uint64_t*)((uint64_t*)((t269 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t269 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse63))) = t278;
      t279 = (*(uint64_t*)((uint64_t*)((t269 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t269 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse64))) = t279;
      t280 = (*(uint64_t*)((uint64_t*)((t269 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t269 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse66))) = t280;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t269;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t281 = sub_16e25c(__entry_x27, 0x18, 0x27e, /*undef*/0x0, 0x19, 0xffffffffffffffff, 0x0, 0x0);
      _cse67 = t272 + 0x10;
      t282 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2420 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2418)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b215 @0x10000d60
    // b219 @0x10000da0
    t256 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t257 = (*(uint64_t*)((uint64_t*)((t256 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t257;
    t258 = (*(uint64_t*)((uint64_t*)((t256 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t258;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620143b0;
    // b222 @0x10000dd0
    t259 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, t258, t257, 0x21b, t256, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t259;
    // b226 @0x10000e10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x1;
    // b230 @0x10000e50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t266 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t266 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014400;
    // b234 @0x10000e90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014400;
    _cse68 = __entry_x25 + 0x10;
    t283 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse68))) + t266, (*(uint64_t*)((uint64_t*)(_cse68))), 0x0, t266, 0x0, 0x1);
    if (t283 == 0x0) {
      goto L_0x10000d70;
    } else {
      t6 = t283;
    }
    goto L_0x10000d80;
  }
  // b208 @0x10000cf0
  t251 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t249)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t249;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2163 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2161)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d80:
  // b217 @0x10000d80
  t255 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t6))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t6;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2222 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2220)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d70:
  // b216 @0x10000d70
  // b220 @0x10000db0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) == 0x1) {
    // b223 @0x10000de0
    // b227 @0x10000e20
    t260 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t261 = (*(uint8_t*)((uint8_t*)((t260 - 0x1))));
    // b231 @0x10000e60
    // b235 @0x10000ea0
    t284 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t285 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b237 @0x10000ec0
    t287 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b240 @0x10000ef0
    t289 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    // b242 @0x10000f10
    t292 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    // b244 @0x10000f30
    t293 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    // b247 @0x10000f60
    t294 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    // b250 @0x10000f90
    // b253 @0x10000fc0
    t298 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    // b256 @0x10000ff0
    t300 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((t300 + t298)))) = (((((((t285 << 0x8) | ((uint64_t)((uint32_t)(t284)) & 0xffffffff)) | (t287 << 0x10)) | (t289 << 0x18)) | (t292 << 0x20)) | (t293 << 0x28)) | (t294 << 0x30)) | ((uint64_t)(t261) << 0x38);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620145b0;
    // b259 @0x10001020
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t298;
    _cse71 = t294 << 0x30;
    _cse70 = ((((((t285 << 0x8) | ((uint64_t)((uint32_t)(t284)) & 0xffffffff)) | (t287 << 0x10)) | (t289 << 0x18)) | (t292 << 0x20)) | (t293 << 0x28)) | _cse71;
    _cse72 = (uint64_t)(t261) << 0x38;
    _cse69 = _cse70 | _cse72;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse69;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t300;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse71;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t285;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t287;
    _cse73 = __entry_x25 + 0xf8;
    t304 = (*(uint64_t*)((uint64_t*)(_cse73)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t304;
    t305 = (*(uint64_t*)((uint64_t*)((t260 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t260)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t305;
    t306 = (*(uint64_t*)((uint64_t*)((t260 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t260 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t306;
    t307 = (*(uint64_t*)((uint64_t*)((t260 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t260 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t307;
    t308 = (*(uint64_t*)((uint64_t*)((t260 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t260 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t308;
    t309 = (*(uint64_t*)((uint64_t*)((t260 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t260 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t309;
    t310 = (*(uint64_t*)((uint64_t*)((t260 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t260 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t310;
    t311 = (*(uint64_t*)((uint64_t*)((t260 + 0x68))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t260 + 0x60))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t311;
    t312 = (*(uint64_t*)((uint64_t*)((t260 + 0x78))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t260 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse73))) = t312;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t260;
    t313 = sub_16e25c(__entry_x27, 0x0, t298, 0x19, 0x19, 0x27e, _cse69, 0x0);
    _cse74 = t304 + 0x10;
    t314 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2836 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2834)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b224 @0x10000df0
  // b228 @0x10000e30
  t262 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t263 = (*(uint64_t*)((uint64_t*)((t262 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t263;
  t264 = (*(uint64_t*)((uint64_t*)((t262 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t264;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014470;
  // b232 @0x10000e70
  t267 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d0e, t264, t263, 0x21c, t262, 0x30);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t267;
  t268 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t268 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620144a0;
  // b236 @0x10000eb0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620144a0;
  _cse75 = __entry_x25 + 0x10;
  t286 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse75))) + t268, (*(uint64_t*)((uint64_t*)(_cse75))), 0x0, t268, 0x6, 0x9);
  if (t286 != 0x0) {
    // b239 @0x10000ee0
    t288 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t286)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t286;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2505 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2503)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b238 @0x10000ed0
  // b241 @0x10000f00
  t290 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t291 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  // b243 @0x10000f20
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
    // b245 @0x10000f40
    // b248 @0x10000f70
    // b251 @0x10000fa0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
    // b254 @0x10000fd0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
    t7 = 0x18;
    t8 = 0x27e;
    t9 = 0x0; /* t9: never set up on this edge */
    t10 = 0xffffffffffffffff;
  } else {
    // b246 @0x10000f50
    // b249 @0x10000f80
    t295 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t296 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b252 @0x10000fb0
    t297 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b255 @0x10000fe0
    t299 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    // b258 @0x10001010
    t303 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    // b261 @0x10001040
    t329 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    // b262 @0x10001050
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t291 << 0x30;
    // b263 @0x10001060
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((((((t296 << 0x8) | ((uint64_t)((uint32_t)(t295)) & 0xffffffff)) | (t297 << 0x10)) | (t299 << 0x18)) | (t303 << 0x20)) | (t329 << 0x28)) | (t291 << 0x30)) | ((t290 | t291) << 0x38);
    // b264 @0x10001070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t290;
    t7 = 0x0;
    t8 = t290;
    t9 = 0x19;
    t10 = 0x27e;
  }
  // b257 @0x10001000
  t301 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t302 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((t301 + t290)))) = t302;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620145b0;
  // b260 @0x10001030
  _cse76 = __entry_x25 + 0xf0;
  t315 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t302;
  _cse78 = __entry_x25 + 0xd8;
  t316 = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t301;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t316;
  _cse79 = __entry_x25 + 0xe8;
  t317 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t317;
  _cse81 = __entry_x25 + 0xf8;
  t318 = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t318;
  t319 = (*(uint64_t*)((uint64_t*)((t315 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t315)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t319;
  t320 = (*(uint64_t*)((uint64_t*)((t315 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t315 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t320;
  t321 = (*(uint64_t*)((uint64_t*)((t315 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t315 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t321;
  t322 = (*(uint64_t*)((uint64_t*)((t315 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t315 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t322;
  t323 = (*(uint64_t*)((uint64_t*)((t315 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t315 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t323;
  t324 = (*(uint64_t*)((uint64_t*)((t315 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t315 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t324;
  t325 = (*(uint64_t*)((uint64_t*)((t315 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t315 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t325;
  t326 = (*(uint64_t*)((uint64_t*)((t315 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t315 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t326;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t315;
  t327 = sub_16e25c(__entry_x27, t7, t8, t9, 0x19, t10, t302, 0x0);
  _cse82 = t318 + 0x10;
  t328 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse82)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse82;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2921 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2919)), const:i64(0x3)), const:i64(0x63000000))");
}
