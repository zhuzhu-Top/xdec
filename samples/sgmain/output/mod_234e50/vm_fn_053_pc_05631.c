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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t69, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134;
  uint64_t t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146;
  uint64_t t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158;
  uint64_t t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169, t170;
  uint64_t t171, t172, t173, t174, t175, t176, t177, t178, t179, t180, t181, t182;
  uint64_t t183, t184, t185, t186, t187, t188, t189, t190, t191, t192, t193, t194;
  uint64_t t195, t196, t197, t198, t199, t200, t201, t202, t203, t204, t205, t206;
  uint64_t t207, t208, t209, t210, t211, t213, t214, t215, t216, t217, t218, t219;
  uint64_t t220, t221, t222, t223, t224, t225, t226, t227, t229, t230, t231, t232;
  uint64_t t233, t234, t235, t236, t237, t238, t239, t240, t241, t243, t244, t245;
  uint64_t t246, t247, t248, t249, t250, t251, t252, t253, t254, t255, t256, t257;
  uint64_t t258, t259, t260, t261, t262, t264, t265, t266, t267, t268, t269, t270;
  uint64_t t271, t272, t273, t274, t275, t276, t277, t278, t279, t280, t281, t282;
  uint64_t t283, t284, t285, t286, t287, t288, t289, t290, t291, t292, t293, t294;
  uint64_t t295, t296, t297, t298, t299, t300, t301, t302, t303, t304, t305, t306;
  uint64_t t307, t308, t309, t310, t311, t312, t313, t314, t315, t316, t317, t318;
  uint64_t t319, t320, t321, t322, t323, t324, t325, t326, t327, t328, t329, t330;
  uint64_t t331, t332, t333, t334, t335, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse41, _cse40, _cse39, _cse38, _cse42;
  uint64_t _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54;
  uint64_t _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66;
  uint64_t _cse67, _cse68, _cse69, _cse70, _cse71, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79;
  uint64_t _cse80, _cse81, _cse84, _cse85, _cse86, _cse88, _cse90, _cse89, _cse92, _cse93, _cse95, _cse96;
  uint64_t _cse98, _cse100, _cse99, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse111;
  uint64_t _cse110, _cse113, _cse112, _cse115, _cse114, _cse116, _cse117, _cse118, _cse119, _cse120, _cse121, _cse122;
  uint64_t _cse123, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129, _cse130, _cse131, _cse132, _cse133, _cse134;
  uint64_t _cse135, _cse136, _cse137, _cse138, _cse139, _cse140, _cse141, _cse142, _cse143, _cse144, _cse145, _cse146;
  uint64_t _cse147, _cse148, _cse149, _cse150, _cse151, _cse152, _cse153, _cse154, _cse155, _cse156, _cse157, _cse158;
  uint64_t _cse159, _cse160, _cse161, _cse162, _cse163, _cse164, _cse165, _cse166, _cse167, _cse168, _cse169, _cse170;
  uint64_t _cse171, _cse172, _cse175, _cse174, _cse173, _cse176, _cse177, _cse178, _cse179, _cse180, _cse181, _cse182;
  uint64_t _cse183, _cse184, _cse185, _cse186, _cse187, _cse188, _cse189, _cse190, _cse191, _cse192, _cse193, _cse194;
  uint64_t _cse195, _cse196;
  uint32_t t68, t70, t91, t212, t228, t242, t263, _cse72, _cse87, _cse91, _cse94, _cse97;
  uint32_t _cse101;
  uint8_t _cse82, _cse83;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t35 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t35 - 0xe0;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x18)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x28)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x38)))) = t39;
  _cse1 = __entry_x25 + 0xc8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x48)))) = t40;
  _cse3 = __entry_x25 + 0xd8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x58)))) = t41;
  _cse5 = __entry_x25 + 0xe8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x68)))) = t42;
  _cse7 = __entry_x25 + 0xf8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x78)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t46;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t47 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  // b2 @0x10000010
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t48 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t49 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t50 = (*(uint64_t*)((uint64_t*)((t48 + t49))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t50;
  // b7 @0x10000060
  if (t50 == 0x0) {
    // b10 @0x10000090
    t0 = t49;
    t1 = 0x1b;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x1b;
    t4 = 0x1f9;
    goto L_0x10000050;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t67 != 0x0) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    t68 = (*(uint32_t*)((uint32_t*)((t48 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t68;
    // b15 @0x100000e0
    if (0x1 <= (int32_t)(t68)) {
      // b16 @0x100000f0
      // b18 @0x10000110
      t69 = (*(uint64_t*)((uint64_t*)((t67 + t49))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t69;
      // b19 @0x10000120
      if (t69 != 0x0) {
        // b20 @0x10000130
        // b22 @0x10000150
        t70 = (*(uint32_t*)((uint32_t*)((t67 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t70;
        // b23 @0x10000160
        if (0x1 <= (int32_t)(t70)) {
          // b24 @0x10000170
          // b26 @0x10000190
          t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((t71 - 0x20)))) = 0x1;
          // b27 @0x100001a0
          (*(uint64_t*)((uint64_t*)((t71 - 0x18)))) = t49;
          // b28 @0x100001b0
          // b29 @0x100001c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1000000000;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1000000002;
          // b30 @0x100001d0
          (*(uint64_t*)((uint64_t*)((t71 - 0x28)))) = 0x1000000002;
          (*(uint64_t*)((uint64_t*)((t71 - 0x10)))) = t48;
          (*(uint64_t*)((uint64_t*)((t71 - 0x8)))) = t67;
          // b31 @0x100001e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t71 - 0x28;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620161d0;
          // b32 @0x100001f0
          t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          _cse9 = t49 | t72;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
          t73 = sub_16e220(__entry_x27, 0x0, _cse9, t49, _cse9, 0x17ca50, 0x1e, 0x1a);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620161d0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010dd0;
          // b33 @0x10000200
          _cse10 = __entry_x25 + 0x70;
          t74 = (*(uint64_t*)((uint64_t*)(_cse10)));
          (*(uint64_t*)((uint64_t*)(_cse10))) = t74 - 0xc0;
          t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t74))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t74 + 0x8)))) = t75;
          t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t74 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t74 + 0x18)))) = t76;
          t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t74 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t74 + 0x28)))) = t77;
          t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t74 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t74 + 0x38)))) = t78;
          _cse11 = __entry_x25 + 0xc8;
          t79 = (*(uint64_t*)((uint64_t*)(_cse11)));
          _cse12 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t74 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
          (*(uint64_t*)((uint64_t*)((t74 + 0x48)))) = t79;
          _cse13 = __entry_x25 + 0xd8;
          t80 = (*(uint64_t*)((uint64_t*)(_cse13)));
          _cse14 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t74 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
          (*(uint64_t*)((uint64_t*)((t74 + 0x58)))) = t80;
          _cse15 = __entry_x25 + 0xe8;
          t81 = (*(uint64_t*)((uint64_t*)(_cse15)));
          _cse16 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t74 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
          (*(uint64_t*)((uint64_t*)((t74 + 0x68)))) = t81;
          _cse17 = __entry_x25 + 0xf8;
          t82 = (*(uint64_t*)((uint64_t*)(_cse17)));
          _cse18 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t74 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
          (*(uint64_t*)((uint64_t*)((t74 + 0x78)))) = t82;
          t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse11))) = t83;
          t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse13))) = t84;
          t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse15))) = t85;
          (*(uint64_t*)((uint64_t*)(_cse18))) = t74;
          (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620161d0;
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t86 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
          goto L_0x10000210;
        }
        // b25 @0x10000180
        t0 = t70;
        t1 = 0x1b;
        t2 = 0x185;
        t3 = 0x1;
        t4 = 0x1b;
        goto L_0x10000050;
      }
      // b21 @0x10000140
      t0 = t49;
      t1 = 0x13;
      t2 = 0x185;
      t3 = 0x1b;
      t4 = 0x17b6c0;
      goto L_0x10000050;
    }
    // b17 @0x10000100
    t0 = t68;
    t1 = 0x1b;
    t2 = 0x185;
    t3 = 0x1;
    t4 = 0x1b;
    goto L_0x10000050;
  }
  // b13 @0x100000c0
  t0 = t49;
  t1 = 0x19;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x19;
  t4 = 0x292;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x8;
  t1 = 0x1e;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x180ec0;
L_0x10000050:
  // b6 @0x10000050
  t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016200;
  // b8 @0x10000070
  _cse19 = __entry_x25 + 0xf0;
  t52 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t53;
  _cse21 = __entry_x25 + 0xd8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t54;
  _cse23 = __entry_x25 + 0xe8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t55;
  _cse25 = __entry_x25 + 0xf8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t52 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t52 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t52 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t52 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t52 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t52 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t52 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t52 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t52 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t52 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t52 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t52;
  t65 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, 0x0, t4);
  _cse26 = t56 + 0x10;
  t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %192 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%190)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
  // b34 @0x10000210
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t87 != 0x0) {
    // b35 @0x10000220
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xc8320;
    // b39 @0x10000260
    t89 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint32_t*)((uint32_t*)((t87 + t89)))) = 0xc8320;
    t5 = t89;
    t6 = 0x0;
  } else {
    // b36 @0x10000230
    t5 = 0x0; /* t5: never set up on this edge */
    t6 = 0x181aa8;
  }
  // b38 @0x10000250
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t88 == 0x0) {
    // b41 @0x10000280
    t7 = 0x8;
    t8 = 0x0; /* t8: never set up on this edge */
L_0x100002a0:
    // b43 @0x100002a0
    // b46 @0x100002d0
    if (t87 == 0x0) {
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011250;
      t9 = 0x39;
      goto L_0x10000330;
    }
    // b48 @0x100002f0
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xd9490;
    goto L_0x10000360;
  }
  // b40 @0x10000270
  // b42 @0x10000290
  t90 = (*(uint64_t*)((uint64_t*)((t88 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t90;
  if (t90 == 0x0) {
    // b45 @0x100002c0
    t7 = 0x20;
    t8 = t88;
    t5 = 0x18;
    t6 = 0x1f1;
    goto L_0x100002a0;
  }
  // b44 @0x100002b0
  // b47 @0x100002e0
  t91 = (*(uint32_t*)((uint32_t*)((t88 + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t91;
  // b50 @0x10000310
  if (0x1d > t91) {
    // b54 @0x10000350
    // b56 @0x10000370
    if ((int32_t)(t91) <= 0x14) {
      // b58 @0x10000390
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t91) - 0x10;
      // b62 @0x100003d0
      if (0x3 > (uint32_t)(((uint64_t)(t91) - 0x10))) {
        // b66 @0x10000410
        // b70 @0x10000450
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x18))));
        // b75 @0x100004a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint32_t*)((uint32_t*)((t88 + 0x8))));
        // b80 @0x100004f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint32_t*)((uint32_t*)((t88 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b87 @0x10000560
        t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
        (*(uint64_t*)((uint64_t*)((t152 + 0xb0)))) = t87;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010fd0;
        // b93 @0x100005c0
        t155 = sub_16e220(__entry_x27, t87, 0x17ff78, 0x12, 0x1fc, 0x27a, t152, 0xe);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62010fd0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010810;
        // b99 @0x10000620
        _cse27 = __entry_x25 + 0x70;
        t170 = (*(uint64_t*)((uint64_t*)(_cse27)));
        (*(uint64_t*)((uint64_t*)(_cse27))) = t170 - 0x100;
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
        _cse28 = __entry_x25 + 0xc8;
        t175 = (*(uint64_t*)((uint64_t*)(_cse28)));
        _cse29 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t170 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
        (*(uint64_t*)((uint64_t*)((t170 + 0x48)))) = t175;
        _cse30 = __entry_x25 + 0xd8;
        t176 = (*(uint64_t*)((uint64_t*)(_cse30)));
        _cse31 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t170 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)((t170 + 0x58)))) = t176;
        _cse32 = __entry_x25 + 0xe8;
        t177 = (*(uint64_t*)((uint64_t*)(_cse32)));
        _cse33 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t170 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
        (*(uint64_t*)((uint64_t*)((t170 + 0x68)))) = t177;
        _cse34 = __entry_x25 + 0xf8;
        t178 = (*(uint64_t*)((uint64_t*)(_cse34)));
        _cse35 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t170 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
        (*(uint64_t*)((uint64_t*)((t170 + 0x78)))) = t178;
        t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse28))) = t179;
        t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = t180;
        t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = t181;
        (*(uint64_t*)((uint64_t*)(_cse35))) = t170;
        (*(uint64_t*)((uint64_t*)(_cse34))) = 0x62010fd0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t182 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff00);
        // b105 @0x10000680
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x0;
        // b111 @0x100006e0
        t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
        if (t190 != 0x0) {
          // b117 @0x10000740
          // b124 @0x100007b0
          t194 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t195 = (*(uint64_t*)((uint64_t*)((t190 + t194))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t195;
          // b135 @0x10000860
          if (t195 != 0x0) {
            // b143 @0x100008e0
            // b150 @0x10000950
            t242 = (*(uint32_t*)((uint32_t*)((t190 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t242;
            // b157 @0x100009c0
            if (t242 != 0x0) {
              // b161 @0x10000a00
              // b167 @0x10000a60
              t247 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) + 0xb0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t247;
              t248 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t194 | t248;
              // b172 @0x10000ab0
              if ((uint32_t)(t248) != 0x10) {
                // b179 @0x10000b20
                // b185 @0x10000b80
                if ((uint32_t)(t248) != 0x12) {
                  // b193 @0x10000c00
                  // b200 @0x10000c70
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t194;
                  // b208 @0x10000cf0
                  if ((uint32_t)(t248) != 0x11) {
                    // b215 @0x10000d60
L_0x10000d10:
                    // b210 @0x10000d10
                    // b218 @0x10000d90
                    // b224 @0x10000df0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)((((int32_t)((uint32_t)(((uint64_t)(t242) + 0x10))) >> 0x1f) >> 0x1c)) & 0xffffffff;
                    // b229 @0x10000e40
                    _cse36 = (uint64_t)(t242) + 0x10;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse36 + ((uint64_t)((((int32_t)((uint32_t)(_cse36)) >> 0x1f) >> 0x1c)) & 0xffffffff);
                    // b233 @0x10000e80
                    _cse37 = (uint64_t)(t242) + 0x10;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (_cse37 + ((uint64_t)((((int32_t)((uint32_t)(_cse37)) >> 0x1f) >> 0x1c)) & 0xffffffff)) & 0xfffffff0;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010a50;
                    // b236 @0x10000eb0
                    _cse41 = (uint64_t)(t242) + 0x10;
                    _cse40 = _cse41 + ((uint64_t)((((int32_t)((uint32_t)(_cse41)) >> 0x1f) >> 0x1c)) & 0xffffffff);
                    _cse39 = _cse40 & 0xfffffff0;
                    _cse38 = t194 | _cse39;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse38;
                    t282 = sub_16e220(__entry_x27, 0x0, _cse38, t194, _cse38, _cse39, 0x11, 0x11);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62010a50;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015070;
                    t27 = 0x186768;
                    goto L_0x10000e10;
                  }
                  // b214 @0x10000d50
                  // b222 @0x10000dd0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x18;
                  t13 = 0x11;
                  goto L_0x10000b90;
                }
                // b194 @0x10000c10
                // b201 @0x10000c80
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x20;
                t13 = 0x13;
                goto L_0x10000b90;
              }
              // b180 @0x10000b30
              t13 = 0x1fa;
L_0x10000b90:
              // b186 @0x10000b90
              t263 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t263;
              // b195 @0x10000c20
              if (t263 >= (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))))) {
                // b203 @0x10000ca0
                goto L_0x10000d10;
              }
              // b202 @0x10000c90
              goto L_0x10000d00;
            }
            // b162 @0x10000a10
            t13 = 0x221;
            t14 = 0x52;
            t15 = 0x0;
            t16 = 0x179d00;
            t17 = 0x3;
            goto L_0x100007c0;
          }
          // b144 @0x100008f0
          t13 = t194;
          t14 = 0x55;
          t15 = 0x0; /* t15: never set up on this edge */
          t16 = 0x3;
          t17 = 0x1f9;
          goto L_0x100007c0;
        }
        // b118 @0x10000750
        t13 = 0x2;
        t14 = 0x58;
        t15 = 0x0; /* t15: never set up on this edge */
        t16 = 0x1d;
        t17 = 0x180ec0;
        goto L_0x100007c0;
      }
      // b65 @0x10000400
      // b69 @0x10000440
      t7 = 0x1a;
      t8 = 0x16f;
      t5 = 0x20;
      t6 = 0x18ac04;
      goto L_0x10000490;
    }
    // b59 @0x100003a0
    // b61 @0x100003c0
    if (t91 != 0x15) {
      // b63 @0x100003e0
      // b67 @0x10000420
      if (t91 == 0x16) {
        // b72 @0x10000470
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620111d0;
        // b77 @0x100004c0
        t123 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        _cse42 = t123 | t90;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse42;
        t124 = sub_16e220(__entry_x27, 0x0, _cse42, t123, _cse42, 0x17ca50, 0x179, 0xd);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620111d0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b270;
        // b83 @0x10000520
        _cse43 = __entry_x25 + 0x70;
        t126 = (*(uint64_t*)((uint64_t*)(_cse43)));
        (*(uint64_t*)((uint64_t*)(_cse43))) = t126 - 0xb0;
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
        _cse44 = __entry_x25 + 0xc8;
        t131 = (*(uint64_t*)((uint64_t*)(_cse44)));
        _cse45 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t126 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
        (*(uint64_t*)((uint64_t*)((t126 + 0x48)))) = t131;
        _cse46 = __entry_x25 + 0xd8;
        t132 = (*(uint64_t*)((uint64_t*)(_cse46)));
        _cse47 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t126 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
        (*(uint64_t*)((uint64_t*)((t126 + 0x58)))) = t132;
        _cse48 = __entry_x25 + 0xe8;
        t133 = (*(uint64_t*)((uint64_t*)(_cse48)));
        _cse49 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t126 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
        (*(uint64_t*)((uint64_t*)((t126 + 0x68)))) = t133;
        _cse50 = __entry_x25 + 0xf8;
        t134 = (*(uint64_t*)((uint64_t*)(_cse50)));
        _cse51 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t126 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
        (*(uint64_t*)((uint64_t*)((t126 + 0x78)))) = t134;
        t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse44))) = t135;
        t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse46))) = t136;
        t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse48))) = t137;
        (*(uint64_t*)((uint64_t*)(_cse51))) = t126;
        (*(uint64_t*)((uint64_t*)(_cse50))) = 0x620111d0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t138 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b90 @0x10000590
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x11;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b290;
        // b95 @0x100005e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200b290;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t169 = sub_161474(__entry_x28, __entry_x27, 0xe, /*undef*/0x0, /*undef*/0x0, 0x11, /*undef*/0x0, 0x180ec0);
        if (t169 == 0x0) {
          // b101 @0x10000640
          _cse52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t185 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1203 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1201)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b102 @0x10000650
        t186 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t169)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t169;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1211 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1209)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b71 @0x10000460
      // b76 @0x100004b0
      if (t91 == 0x18) {
        // b82 @0x10000510
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011090;
        // b89 @0x10000580
        t153 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        _cse53 = t153 | t90;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse53;
        t154 = sub_16e220(__entry_x27, 0x0, _cse53, t153, _cse53, 0x17ca50, 0x179, 0xd);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62011090;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009530;
        // b94 @0x100005d0
        _cse54 = __entry_x25 + 0x70;
        t156 = (*(uint64_t*)((uint64_t*)(_cse54)));
        (*(uint64_t*)((uint64_t*)(_cse54))) = t156 - 0xd0;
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
        _cse55 = __entry_x25 + 0xc8;
        t161 = (*(uint64_t*)((uint64_t*)(_cse55)));
        _cse56 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t156 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
        (*(uint64_t*)((uint64_t*)((t156 + 0x48)))) = t161;
        _cse57 = __entry_x25 + 0xd8;
        t162 = (*(uint64_t*)((uint64_t*)(_cse57)));
        _cse58 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t156 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
        (*(uint64_t*)((uint64_t*)((t156 + 0x58)))) = t162;
        _cse59 = __entry_x25 + 0xe8;
        t163 = (*(uint64_t*)((uint64_t*)(_cse59)));
        _cse60 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t156 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
        (*(uint64_t*)((uint64_t*)((t156 + 0x68)))) = t163;
        _cse61 = __entry_x25 + 0xf8;
        t164 = (*(uint64_t*)((uint64_t*)(_cse61)));
        _cse62 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t156 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
        (*(uint64_t*)((uint64_t*)((t156 + 0x78)))) = t164;
        t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse55))) = t165;
        t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse57))) = t166;
        t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse59))) = t167;
        (*(uint64_t*)((uint64_t*)(_cse62))) = t156;
        (*(uint64_t*)((uint64_t*)(_cse61))) = 0x62011090;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t168 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b100 @0x10000630
        t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        t184 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint32_t*)((uint32_t*)((t183 - 0x8)))) = (uint32_t)(t184);
        (*(uint64_t*)((uint64_t*)((t183 - 0x10)))) = t184;
        (*(uint64_t*)((uint64_t*)((t183 - 0x18)))) = t184;
        // b106 @0x10000690
        t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t189 + t184))));
        // b112 @0x100006f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint32_t*)((uint32_t*)((t189 + 0x8))));
        // b119 @0x10000760
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t183 - 0x18;
        // b126 @0x100007d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x14;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620095b0;
        // b137 @0x10000880
        t211 = sub_16e220(__entry_x27, 0xb, 0x12, 0xa, 0x206, 0x14, 0x48, 0x9);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620095b0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008d40;
        // b145 @0x10000900
        _cse63 = __entry_x25 + 0x70;
        t229 = (*(uint64_t*)((uint64_t*)(_cse63)));
        (*(uint64_t*)((uint64_t*)(_cse63))) = t229 - 0x120;
        t230 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t229))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t229 + 0x8)))) = t230;
        t231 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t229 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t229 + 0x18)))) = t231;
        t232 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t229 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t229 + 0x28)))) = t232;
        t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t229 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t229 + 0x38)))) = t233;
        _cse64 = __entry_x25 + 0xc8;
        t234 = (*(uint64_t*)((uint64_t*)(_cse64)));
        _cse65 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t229 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
        (*(uint64_t*)((uint64_t*)((t229 + 0x48)))) = t234;
        _cse66 = __entry_x25 + 0xd8;
        t235 = (*(uint64_t*)((uint64_t*)(_cse66)));
        _cse67 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t229 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
        (*(uint64_t*)((uint64_t*)((t229 + 0x58)))) = t235;
        _cse68 = __entry_x25 + 0xe8;
        t236 = (*(uint64_t*)((uint64_t*)(_cse68)));
        _cse69 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t229 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
        (*(uint64_t*)((uint64_t*)((t229 + 0x68)))) = t236;
        _cse70 = __entry_x25 + 0xf8;
        t237 = (*(uint64_t*)((uint64_t*)(_cse70)));
        _cse71 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t229 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
        (*(uint64_t*)((uint64_t*)((t229 + 0x78)))) = t237;
        t238 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse64))) = t238;
        t239 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse66))) = t239;
        t240 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse68))) = t240;
        (*(uint64_t*)((uint64_t*)(_cse71))) = t229;
        (*(uint64_t*)((uint64_t*)(_cse70))) = 0x620095b0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t241 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffee0);
        // b151 @0x10000960
        t243 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        // b158 @0x100009d0
        t246 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        if (0x14 > (uint32_t)(t246)) {
          goto L_0x10000a30;
        }
        // b163 @0x10000a20
        // b168 @0x10000a70
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
          // b173 @0x10000ac0
          // b181 @0x10000b40
          if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
            // b187 @0x10000ba0
            // b196 @0x10000c30
            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
              // b204 @0x10000cb0
              // b211 @0x10000d20
              t264 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
              _cse72 = (uint32_t)(t243);
              (*(uint32_t*)((uint32_t*)((t264 - 0x50)))) = _cse72;
              (*(uint32_t*)((uint32_t*)((t264 - 0xc)))) = _cse72;
              // b219 @0x10000da0
              // b225 @0x10000e00
              // b230 @0x10000e50
              (*(uint64_t*)((uint64_t*)((t264 - 0x68)))) = 0xefcdab8967452301;
              // b234 @0x10000e90
              // b237 @0x10000ec0
              // b240 @0x10000ef0
              (*(uint64_t*)((uint64_t*)((t264 - 0x60)))) = 0x1032547698badcfe;
              // b243 @0x10000f20
              // b245 @0x10000f40
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
              // b248 @0x10000f70
              (*(uint64_t*)((uint64_t*)((t264 - 0x58)))) = 0xc3d2e1f0;
              (*(uint64_t*)((uint64_t*)((t264 - 0x8)))) = t243;
              // b249 @0x10000f80
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t264 - 0x68;
              // b250 @0x10000f90
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t264 - 0x4c;
              // b251 @0x10000fa0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
              // b252 @0x10000fb0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x40;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008f70;
              // b253 @0x10000fc0
              t301 = sub_16e220(__entry_x27, 0xa, 0x12, t264 - 0x68, 0x1c, 0x40, 0x8, 0x206);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008f70;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7b0;
              // b254 @0x10000fd0
              _cse73 = __entry_x25 + 0x70;
              t302 = (*(uint64_t*)((uint64_t*)(_cse73)));
              (*(uint64_t*)((uint64_t*)(_cse73))) = t302 - 0x80;
              t303 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
              (*(uint64_t*)((uint64_t*)(t302))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
              (*(uint64_t*)((uint64_t*)((t302 + 0x8)))) = t303;
              t304 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
              (*(uint64_t*)((uint64_t*)((t302 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
              (*(uint64_t*)((uint64_t*)((t302 + 0x18)))) = t304;
              t305 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
              (*(uint64_t*)((uint64_t*)((t302 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
              (*(uint64_t*)((uint64_t*)((t302 + 0x28)))) = t305;
              t306 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
              (*(uint64_t*)((uint64_t*)((t302 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
              (*(uint64_t*)((uint64_t*)((t302 + 0x38)))) = t306;
              _cse74 = __entry_x25 + 0xc8;
              t307 = (*(uint64_t*)((uint64_t*)(_cse74)));
              _cse75 = __entry_x25 + 0xc0;
              (*(uint64_t*)((uint64_t*)((t302 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
              (*(uint64_t*)((uint64_t*)((t302 + 0x48)))) = t307;
              _cse76 = __entry_x25 + 0xd8;
              t308 = (*(uint64_t*)((uint64_t*)(_cse76)));
              _cse77 = __entry_x25 + 0xd0;
              (*(uint64_t*)((uint64_t*)((t302 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
              (*(uint64_t*)((uint64_t*)((t302 + 0x58)))) = t308;
              _cse78 = __entry_x25 + 0xe8;
              t309 = (*(uint64_t*)((uint64_t*)(_cse78)));
              _cse79 = __entry_x25 + 0xe0;
              (*(uint64_t*)((uint64_t*)((t302 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
              (*(uint64_t*)((uint64_t*)((t302 + 0x68)))) = t309;
              _cse80 = __entry_x25 + 0xf8;
              t310 = (*(uint64_t*)((uint64_t*)(_cse80)));
              _cse81 = __entry_x25 + 0xf0;
              (*(uint64_t*)((uint64_t*)((t302 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
              (*(uint64_t*)((uint64_t*)((t302 + 0x78)))) = t310;
              t311 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
              (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
              (*(uint64_t*)((uint64_t*)(_cse74))) = t311;
              t312 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
              (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
              (*(uint64_t*)((uint64_t*)(_cse76))) = t312;
              t313 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
              (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
              (*(uint64_t*)((uint64_t*)(_cse78))) = t313;
              (*(uint64_t*)((uint64_t*)(_cse81))) = t302;
              (*(uint64_t*)((uint64_t*)(_cse80))) = 0x62008f70;
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t314 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
              // b255 @0x10000fe0
              t315 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              if (t315 != 0x0) {
                // b256 @0x10000ff0
                // b258 @0x10001010
                t316 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                t317 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t318 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                (*(uint8_t*)((uint8_t*)((t316 + t317)))) = (uint8_t)(t318);
                // b260 @0x10001030
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t315 + t316;
                // b261 @0x10001040
                (*(uint8_t*)((uint8_t*)(((t315 + t316) - 0x1)))) = (uint8_t)(t318);
                // b262 @0x10001050
                if (0x3 <= t315) {
                  // b263 @0x10001060
                  // b265 @0x10001080
                  _cse82 = (uint8_t)(t318);
                  (*(uint8_t*)((uint8_t*)((t316 + 0x1)))) = _cse82;
                  (*(uint8_t*)((uint8_t*)((t316 + 0x2)))) = _cse82;
                  (*(uint8_t*)((uint8_t*)(((t315 + t316) - 0x2)))) = _cse82;
                  // b266 @0x10001090
                  (*(uint8_t*)((uint8_t*)(((t315 + t316) - 0x3)))) = (uint8_t)(t318);
                  // b267 @0x100010a0
                  if (0x7 <= t315) {
                    // b268 @0x100010b0
                    // b270 @0x100010d0
                    _cse83 = (uint8_t)(t318);
                    (*(uint8_t*)((uint8_t*)((t316 + 0x3)))) = _cse83;
                    (*(uint8_t*)((uint8_t*)(((t315 + t316) - 0x4)))) = _cse83;
                    // b271 @0x100010e0
                    if (0x9 <= t315) {
                      // b272 @0x100010f0
                      // b274 @0x10001110
                      // b275 @0x10001120
                      // b276 @0x10001130
                      // b277 @0x10001140
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t316 + (-t316 & 0x3);
                      // b278 @0x10001150
                      // b279 @0x10001160
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t315 - (-t316 & 0x3)) & 0xfffffffffffffffc;
                      // b280 @0x10001170
                      // b281 @0x10001180
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
                      // b282 @0x10001190
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t318 & 0xff) * 0x1010101;
                      // b283 @0x100011a0
                      (*(uint32_t*)((uint32_t*)((t316 + (-t316 & 0x3))))) = (uint32_t)(((t318 & 0xff) * 0x1010101));
                      // b284 @0x100011b0
                      _cse84 = -t316 & 0x3;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t316 + _cse84) + ((t315 - _cse84) & 0xfffffffffffffffc);
                      // b285 @0x100011c0
                      _cse85 = ((-(t316)) & 0x3);
                      (*(uint32_t*)((uint32_t*)((((t316 + _cse85) + ((t315 - _cse85) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t318 & 0xff) * 0x1010101));
                      // b286 @0x100011d0
                      if (0x9 <= ((t315 - (-t316 & 0x3)) & 0xfffffffffffffffc)) {
                        // b287 @0x100011e0
                        // b289 @0x10001200
                        _cse86 = (t316 + ((-(t316)) & 0x3));
                        _cse88 = (t318 & 0xff) * 0x1010101;
                        _cse87 = (uint32_t)(_cse88);
                        (*(uint32_t*)((uint32_t*)((_cse86 + 0x4)))) = _cse87;
                        (*(uint32_t*)((uint32_t*)((_cse86 + 0x8)))) = _cse87;
                        // b290 @0x10001210
                        _cse90 = ((-(t316)) & 0x3);
                        _cse89 = ((t316 + _cse90) + ((t315 - _cse90) & 0xfffffffffffffffc));
                        _cse92 = (t318 & 0xff) * 0x1010101;
                        _cse91 = (uint32_t)(_cse92);
                        (*(uint32_t*)((uint32_t*)((_cse89 - 0xc)))) = _cse91;
                        (*(uint32_t*)((uint32_t*)((_cse89 - 0x8)))) = _cse91;
                        // b291 @0x10001220
                        if (0x19 <= ((t315 - (-t316 & 0x3)) & 0xfffffffffffffffc)) {
                          // b292 @0x10001230
                          // b294 @0x10001250
                          _cse93 = (t316 + ((-(t316)) & 0x3));
                          _cse95 = (t318 & 0xff) * 0x1010101;
                          _cse94 = (uint32_t)(_cse95);
                          (*(uint32_t*)((uint32_t*)((_cse93 + 0xc)))) = _cse94;
                          (*(uint32_t*)((uint32_t*)((_cse93 + 0x10)))) = _cse94;
                          // b295 @0x10001260
                          _cse96 = (t316 + ((-(t316)) & 0x3));
                          _cse98 = (t318 & 0xff) * 0x1010101;
                          _cse97 = (uint32_t)(_cse98);
                          (*(uint32_t*)((uint32_t*)((_cse96 + 0x14)))) = _cse97;
                          (*(uint32_t*)((uint32_t*)((_cse96 + 0x18)))) = _cse97;
                          // b296 @0x10001270
                          _cse100 = ((-(t316)) & 0x3);
                          _cse99 = ((t316 + _cse100) + ((t315 - _cse100) & 0xfffffffffffffffc));
                          _cse102 = (t318 & 0xff) * 0x1010101;
                          _cse101 = (uint32_t)(_cse102);
                          (*(uint32_t*)((uint32_t*)((_cse99 - 0x1c)))) = _cse101;
                          (*(uint32_t*)((uint32_t*)((_cse99 - 0x18)))) = _cse101;
                          // b297 @0x10001280
                          _cse103 = ((-(t316)) & 0x3);
                          (*(uint32_t*)((uint32_t*)((((t316 + _cse103) + ((t315 - _cse103) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t318 & 0xff) * 0x1010101));
                          // b298 @0x10001290
                          // b299 @0x100012a0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t316 + (-t316 & 0x3)) & 0x4) | 0x18;
                          // b300 @0x100012b0
                          _cse104 = -t316 & 0x3;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t315 - _cse104) & 0xfffffffffffffffc) - (((t316 + _cse104) & 0x4) | 0x18);
                          // b301 @0x100012c0
                          _cse105 = ((-(t316)) & 0x3);
                          (*(uint32_t*)((uint32_t*)((((t316 + _cse105) + ((t315 - _cse105) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t318 & 0xff) * 0x1010101));
                          // b302 @0x100012d0
                          _cse106 = -t316 & 0x3;
                          if (0x20 <= (((t315 - _cse106) & 0xfffffffffffffffc) - (((t316 + _cse106) & 0x4) | 0x18))) {
                            // b303 @0x100012e0
                            // b305 @0x10001300
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t318 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                            // b306 @0x10001310
                            _cse107 = (uint64_t)((uint32_t)(((t318 & 0xff) * 0x1010101))) & 0xffffffff;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse107 << 0x20) | _cse107;
                            // b307 @0x10001320
                            _cse108 = t316 + (-t316 & 0x3);
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse108 + ((_cse108 & 0x4) | 0x18);
                            goto L_0x10001330;
                          }
                          // b304 @0x100012f0
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                          t28 = 0x17c8e0;
                          _cse109 = -t316 & 0x3;
                          t29 = ((t315 - _cse109) & 0xfffffffffffffffc) - (((t316 + _cse109) & 0x4) | 0x18);
                          t30 = 0x20;
                          t31 = 0x1b;
                          t32 = 0xfffffffffffffff0;
                          t33 = 0x17c008;
                          t34 = 0x187594;
                          goto L_0x10001020;
                        }
                        // b293 @0x10001240
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                        t28 = 0x1c;
                        _cse111 = -t316 & 0x3;
                        _cse110 = (t315 - _cse111) & 0xfffffffffffffffc;
                        t29 = _cse110;
                        t30 = 0x19;
                        t31 = 0xfffffffffffffff4;
                        _cse113 = t316 + _cse111;
                        _cse112 = _cse113 + _cse110;
                        t32 = _cse112;
                        t33 = _cse112;
                        t34 = 0x187594;
                        goto L_0x10001020;
                      }
                      // b288 @0x100011f0
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                      t28 = 0x17c8e0;
                      _cse115 = -t316;
                      _cse114 = _cse115 & 0x3;
                      t29 = (t315 - _cse114) & 0xfffffffffffffffc;
                      t30 = 0x9;
                      t31 = 0x1010101;
                      t32 = 0xfffffffffffffffc;
                      t33 = _cse114;
                      t34 = 0x187594;
                      goto L_0x10001020;
                    }
                    // b273 @0x10001100
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                    t28 = 0x18;
                    t29 = t315;
                    t30 = 0x9;
                    t31 = 0x19;
                    t32 = t318;
                    t33 = 0x1b;
                    t34 = 0x187594;
                    goto L_0x10001020;
                  }
                  // b269 @0x100010c0
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                  t28 = 0x186208;
                  t29 = t315;
                  t30 = 0x7;
                  t31 = t318;
                  t32 = t318;
                  t33 = 0x1b;
                  t34 = 0x187594;
                  goto L_0x10001020;
                }
                // b264 @0x10001070
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                t28 = 0x0; /* t28: never set up on this edge */
                t29 = t315;
                t30 = 0x3;
                t31 = 0x19;
                t32 = 0x1a;
                t33 = 0x1b;
                t34 = 0x187594;
                goto L_0x10001020;
              }
              goto L_0x10001000;
            }
            // b205 @0x10000cc0
            t22 = 0x0; /* t22: never set up on this edge */
            t23 = 0x75;
            t24 = 0x0;
            t25 = 0x1a;
            t26 = 0x173;
            goto L_0x10000a80;
          }
          // b188 @0x10000bb0
          t22 = 0x221;
          t23 = 0x77;
          t24 = 0x0;
          t25 = 0x179d00;
          t26 = 0x173;
          goto L_0x10000a80;
        }
        // b174 @0x10000ad0
        t22 = 0x0; /* t22: never set up on this edge */
        t23 = 0x79;
        t24 = t243;
        t25 = 0x18;
        t26 = 0x181aa8;
        goto L_0x10000a80;
      }
      // b81 @0x10000500
      // b88 @0x10000570
      t7 = 0x9;
      t8 = 0x18;
      t5 = 0xf;
      t6 = 0x9;
L_0x10000490:
      // b74 @0x10000490
      // b79 @0x100004e0
      if (t87 != 0x0) {
        goto L_0x10000540;
      } else {
        goto L_0x10000550;
      }
    }
    // b64 @0x100003f0
    // b68 @0x10000430
    t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint32_t*)((uint32_t*)((t88 + t122))));
    // b73 @0x10000480
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t122 | t90;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011110;
    // b78 @0x100004d0
    _cse116 = t122 | t87;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse116;
    t125 = sub_16e220(__entry_x27, 0x0, _cse116, t122, _cse116, 0x221, t90, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62011110;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aba0;
    // b84 @0x10000530
    _cse117 = __entry_x25 + 0x70;
    t139 = (*(uint64_t*)((uint64_t*)(_cse117)));
    (*(uint64_t*)((uint64_t*)(_cse117))) = t139 - 0xb0;
    t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t139))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t139 + 0x8)))) = t140;
    t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t139 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t139 + 0x18)))) = t141;
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t139 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t139 + 0x28)))) = t142;
    t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t139 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t139 + 0x38)))) = t143;
    _cse118 = __entry_x25 + 0xc8;
    t144 = (*(uint64_t*)((uint64_t*)(_cse118)));
    _cse119 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t139 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse119)));
    (*(uint64_t*)((uint64_t*)((t139 + 0x48)))) = t144;
    _cse120 = __entry_x25 + 0xd8;
    t145 = (*(uint64_t*)((uint64_t*)(_cse120)));
    _cse121 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t139 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse121)));
    (*(uint64_t*)((uint64_t*)((t139 + 0x58)))) = t145;
    _cse122 = __entry_x25 + 0xe8;
    t146 = (*(uint64_t*)((uint64_t*)(_cse122)));
    _cse123 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t139 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse123)));
    (*(uint64_t*)((uint64_t*)((t139 + 0x68)))) = t146;
    _cse124 = __entry_x25 + 0xf8;
    t147 = (*(uint64_t*)((uint64_t*)(_cse124)));
    _cse125 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t139 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse125)));
    (*(uint64_t*)((uint64_t*)((t139 + 0x78)))) = t147;
    t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse119))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse118))) = t148;
    t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse121))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse120))) = t149;
    t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse123))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse122))) = t150;
    (*(uint64_t*)((uint64_t*)(_cse125))) = t139;
    (*(uint64_t*)((uint64_t*)(_cse124))) = 0x62011110;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t151 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b91 @0x100005a0
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))) == 0x1) {
      // b96 @0x100005f0
      // b103 @0x10000660
      t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if (t187 != 0x0) {
        // b107 @0x100006a0
        // b113 @0x10000700
        t191 = (*(uint64_t*)((uint64_t*)((t187 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b120 @0x10000770
        if (t191 != 0x0) {
          // b127 @0x100007e0
          // b138 @0x10000890
          t212 = (*(uint32_t*)((uint32_t*)((t187 + 0x8))));
          // b146 @0x10000910
          if (t212 != 0x0) {
            // b153 @0x10000980
            // b159 @0x100009e0
            // b165 @0x10000a40
            // b170 @0x10000a90
            // b176 @0x10000af0
            // b182 @0x10000b50
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((int64_t)((int32_t)((uint32_t)(((uint64_t)(t212) + 0x2)))) * 0x55555556) >> 0x3f;
            // b189 @0x10000bc0
            // b197 @0x10000c40
            // b206 @0x10000cd0
            _cse126 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t212) + 0x2)))) * 0x55555556;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)(((uint32_t)(((_cse126 >> 0x20) + (_cse126 >> 0x3f))) << 0x2)) & 0xffffffff;
            // b212 @0x10000d30
            _cse127 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t212) + 0x2)))) * 0x55555556;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((uint64_t)(((uint32_t)(((_cse127 >> 0x20) + (_cse127 >> 0x3f))) << 0x2)) & 0xffffffff) | 0x1;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ae10;
            // b220 @0x10000db0
            _cse128 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t212) + 0x2)))) * 0x55555556;
            t265 = sub_16e220(__entry_x27, 0x2, 0x18, _cse128, 0x55555556, 0x17d8f4, (uint64_t)(((uint32_t)(((_cse128 >> 0x20) + (_cse128 >> 0x3f))) << 0x2)) & 0xffffffff, 0x170cd4);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ae10;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015070;
            t27 = 0x0; /* t27: never set up on this edge */
            goto L_0x10000e10;
          }
          // b152 @0x10000970
          t10 = t212;
          t11 = 0x180ec0;
          t12 = 0x18;
          goto L_0x10000710;
        }
        // b128 @0x100007f0
        t10 = 0x5;
        t11 = 0x181aa8;
        t12 = 0x1f9;
        goto L_0x10000710;
      }
      // b108 @0x100006b0
      t10 = 0x8;
      t11 = 0x181aa8;
      t12 = 0x182308;
L_0x10000710:
      // b114 @0x10000710
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
      // b121 @0x10000780
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
        // b129 @0x10000800
        // b139 @0x100008a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xcd140;
        // b147 @0x10000920
        t19 = 0x0;
        t20 = 0x18;
        t21 = 0x1a;
        goto L_0x10000990;
      }
      // b130 @0x10000810
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b260;
      t18 = 0x18;
      t19 = 0x0;
      t10 = 0x60;
      t20 = 0x18;
      t21 = 0x1a;
      goto L_0x100008b0;
    }
    // b97 @0x10000600
    // b104 @0x10000670
    t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t188 == 0x0) {
      // b110 @0x100006d0
      t10 = 0x8;
      t11 = 0x0; /* t11: never set up on this edge */
      t12 = 0x182308;
L_0x10000730:
      // b116 @0x10000730
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
      // b123 @0x100007a0
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
        // b134 @0x10000850
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b260;
        t18 = 0x18;
        t19 = 0x0;
        t10 = 0x52;
        t20 = 0x18;
        t21 = 0x1a;
        goto L_0x100008b0;
      }
      // b133 @0x10000840
      // b142 @0x100008d0
      t19 = 0x0;
      t20 = 0x18;
      t21 = 0x1a;
      goto L_0x10000940;
    }
    // b109 @0x100006c0
    // b115 @0x10000720
    t192 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t193 = (*(uint64_t*)((uint64_t*)((t188 + t192))));
    // b122 @0x10000790
    if (t193 != 0x0) {
      // b131 @0x10000820
      // b141 @0x100008c0
      t228 = (*(uint32_t*)((uint32_t*)((t188 + 0x8))));
      // b148 @0x10000930
      if (t228 == 0x0) {
        // b155 @0x100009a0
        t10 = t228;
        t11 = 0x180ec0;
        t12 = 0x18;
        goto L_0x10000730;
      }
      goto L_0x100009b0;
    }
    // b132 @0x10000830
    t10 = 0x5;
    t11 = 0x0; /* t11: never set up on this edge */
    t12 = 0x1f9;
    goto L_0x10000730;
  }
  // b53 @0x10000340
  t7 = 0x9;
  t8 = 0x16f;
  t5 = 0x48;
  t6 = 0x180ec0;
  goto L_0x100002a0;
L_0x100009b0:
  // b156 @0x100009b0
  // b160 @0x100009f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t228) & 0x3;
  // b166 @0x10000a50
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b171 @0x10000aa0
  if ((uint32_t)(((uint64_t)(t228) & 0x3)) != 0x0) {
    // b178 @0x10000b10
    // b184 @0x10000b70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t192;
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
      goto L_0x10000bf0;
    }
    // b191 @0x10000be0
    // b199 @0x10000c60
    t19 = 0x189600;
    t10 = 0x1a;
    t20 = t192;
    t21 = 0x1b;
L_0x10000940:
    // b149 @0x10000940
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xcaa30;
L_0x10000990:
    // b154 @0x10000990
    t244 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t245 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t244)))) = (uint32_t)(t245);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b260;
    t18 = t245;
    t11 = t244;
    t12 = 0x0;
    goto L_0x100008b0;
  }
  // b177 @0x10000b00
  // b183 @0x10000b60
  // b190 @0x10000bd0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((((int32_t)(t228) >> 0x1f) >> 0x1e)) & 0xffffffff;
  // b198 @0x10000c50
  // b207 @0x10000ce0
  // b213 @0x10000d40
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t228) + ((uint64_t)((((int32_t)(t228) >> 0x1f) >> 0x1e)) & 0xffffffff)))) >> 0x2))) * 0x3;
  // b221 @0x10000dc0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t228) + ((uint64_t)((((int32_t)(t228) >> 0x1f) >> 0x1e)) & 0xffffffff)))) >> 0x2))) * 0x3) + 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200afa0;
  // b227 @0x10000e20
  t279 = sub_16e220(__entry_x27, 0x1, ((int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t228) + ((uint64_t)((((int32_t)(t228) >> 0x1f) >> 0x1e)) & 0xffffffff)))) >> 0x2))) * 0x3) + 0x1, 0x8, 0x12, 0x170cd4, 0x17da3c, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200afa0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015070;
  t27 = 0x0; /* t27: never set up on this edge */
L_0x10000e10:
  // b226 @0x10000e10
  _cse129 = __entry_x25 + 0x70;
  t266 = (*(uint64_t*)((uint64_t*)(_cse129)));
  (*(uint64_t*)((uint64_t*)(_cse129))) = t266 - 0xb0;
  t267 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t266))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t266 + 0x8)))) = t267;
  t268 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t266 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t266 + 0x18)))) = t268;
  t269 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t266 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t266 + 0x28)))) = t269;
  t270 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t266 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t266 + 0x38)))) = t270;
  _cse130 = __entry_x25 + 0xc8;
  t271 = (*(uint64_t*)((uint64_t*)(_cse130)));
  _cse131 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t266 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse131)));
  (*(uint64_t*)((uint64_t*)((t266 + 0x48)))) = t271;
  _cse132 = __entry_x25 + 0xd8;
  t272 = (*(uint64_t*)((uint64_t*)(_cse132)));
  _cse133 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t266 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse133)));
  (*(uint64_t*)((uint64_t*)((t266 + 0x58)))) = t272;
  _cse134 = __entry_x25 + 0xe8;
  t273 = (*(uint64_t*)((uint64_t*)(_cse134)));
  _cse135 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t266 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse135)));
  (*(uint64_t*)((uint64_t*)((t266 + 0x68)))) = t273;
  _cse136 = __entry_x25 + 0xf8;
  t274 = (*(uint64_t*)((uint64_t*)(_cse136)));
  _cse137 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t266 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse137)));
  (*(uint64_t*)((uint64_t*)((t266 + 0x78)))) = t274;
  t275 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse131))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse130))) = t275;
  t276 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse133))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse132))) = t276;
  t277 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse135))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse134))) = t277;
  (*(uint64_t*)((uint64_t*)(_cse137))) = t266;
  (*(uint64_t*)((uint64_t*)(_cse136))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t278 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, t27);
  // b231 @0x10000e60
  t280 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse138 = __entry_x25 + 0xc0;
  t281 = (*(uint64_t*)((uint64_t*)(_cse138)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t280 | t281;
  (*(uint64_t*)((uint64_t*)(_cse138))) = 0x0;
  // b235 @0x10000ea0
  if (0x1 <= (int32_t)((uint32_t)((t280 | t281)))) {
    // b238 @0x10000ed0
    // b241 @0x10000f00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x68;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620150d0;
    // b244 @0x10000f30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620150d0;
    t298 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x1a, 0x185, 0x68, 0x206, 0x180ec0);
    if (t298 == 0x0) {
      // b246 @0x10000f50
      _cse139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t299 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse139)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse139;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %2352 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2350)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b247 @0x10000f60
    t300 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t298)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t298;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2360 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2358)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b239 @0x10000ee0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015480;
  // b242 @0x10000f10
  _cse140 = __entry_x25 + 0xf0;
  t283 = (*(uint64_t*)((uint64_t*)(_cse140)));
  _cse141 = __entry_x25 + 0xc8;
  t284 = (*(uint64_t*)((uint64_t*)(_cse141)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t284;
  _cse142 = __entry_x25 + 0xd8;
  t285 = (*(uint64_t*)((uint64_t*)(_cse142)));
  _cse143 = t280 | t281;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse143;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t285;
  _cse144 = __entry_x25 + 0xe8;
  t286 = (*(uint64_t*)((uint64_t*)(_cse144)));
  _cse145 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse145)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t286;
  _cse146 = __entry_x25 + 0xf8;
  t287 = (*(uint64_t*)((uint64_t*)(_cse146)));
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
  (*(uint64_t*)((uint64_t*)(_cse141))) = t292;
  t293 = (*(uint64_t*)((uint64_t*)((t283 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t283 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse142))) = t293;
  t294 = (*(uint64_t*)((uint64_t*)((t283 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse145))) = (*(uint64_t*)((uint64_t*)((t283 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse144))) = t294;
  t295 = (*(uint64_t*)((uint64_t*)((t283 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse140))) = (*(uint64_t*)((uint64_t*)((t283 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse146))) = t295;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t283;
  t296 = sub_16e25c(__entry_x27, _cse143, 0x249, 0x1a, 0x185, 0x1, _cse143, t281);
  _cse147 = t287 + 0x10;
  t297 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse147)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse147;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2318 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2316)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000bf0:
  // b192 @0x10000bf0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b260;
  t18 = 0x10;
  t19 = 0x187594;
  t10 = 0x1a;
  t20 = t192;
  t21 = 0x1b;
  t11 = 0x1c;
  t12 = 0x0;
L_0x100008b0:
  // b140 @0x100008b0
  _cse148 = __entry_x25 + 0xf0;
  t213 = (*(uint64_t*)((uint64_t*)(_cse148)));
  _cse149 = __entry_x25 + 0xc8;
  t214 = (*(uint64_t*)((uint64_t*)(_cse149)));
  _cse150 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse150)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t214;
  _cse151 = __entry_x25 + 0xd8;
  t215 = (*(uint64_t*)((uint64_t*)(_cse151)));
  _cse152 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse152)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t215;
  _cse153 = __entry_x25 + 0xe8;
  t216 = (*(uint64_t*)((uint64_t*)(_cse153)));
  _cse154 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse154)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t216;
  _cse155 = __entry_x25 + 0xf8;
  t217 = (*(uint64_t*)((uint64_t*)(_cse155)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t217;
  t218 = (*(uint64_t*)((uint64_t*)((t213 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t213)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t218;
  t219 = (*(uint64_t*)((uint64_t*)((t213 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t213 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t219;
  t220 = (*(uint64_t*)((uint64_t*)((t213 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t213 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t220;
  t221 = (*(uint64_t*)((uint64_t*)((t213 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t213 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t221;
  t222 = (*(uint64_t*)((uint64_t*)((t213 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse150))) = (*(uint64_t*)((uint64_t*)((t213 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse149))) = t222;
  t223 = (*(uint64_t*)((uint64_t*)((t213 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse152))) = (*(uint64_t*)((uint64_t*)((t213 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse151))) = t223;
  t224 = (*(uint64_t*)((uint64_t*)((t213 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse154))) = (*(uint64_t*)((uint64_t*)((t213 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse153))) = t224;
  t225 = (*(uint64_t*)((uint64_t*)((t213 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse148))) = (*(uint64_t*)((uint64_t*)((t213 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse155))) = t225;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t213;
  t226 = sub_16e25c(__entry_x27, t18, t19, t10, t20, t21, t11, t12);
  _cse156 = t217 + 0x10;
  t227 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse156)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse156;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1511 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1509)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a30:
  // b164 @0x10000a30
  t22 = 0x0; /* t22: never set up on this edge */
  t23 = 0x1b;
  t24 = t243;
  t25 = 0x14;
  t26 = 0x179b24;
L_0x10000a80:
  // b169 @0x10000a80
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009520;
  // b175 @0x10000ae0
  _cse157 = __entry_x25 + 0xf0;
  t249 = (*(uint64_t*)((uint64_t*)(_cse157)));
  _cse158 = __entry_x25 + 0xc8;
  t250 = (*(uint64_t*)((uint64_t*)(_cse158)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t243;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t250;
  _cse159 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse159)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t246;
  _cse160 = __entry_x25 + 0xe8;
  t251 = (*(uint64_t*)((uint64_t*)(_cse160)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t243;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t251;
  _cse161 = __entry_x25 + 0xf8;
  t252 = (*(uint64_t*)((uint64_t*)(_cse161)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t252;
  t253 = (*(uint64_t*)((uint64_t*)((t249 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t249)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t253;
  t254 = (*(uint64_t*)((uint64_t*)((t249 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t249 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t254;
  t255 = (*(uint64_t*)((uint64_t*)((t249 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t249 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t255;
  t256 = (*(uint64_t*)((uint64_t*)((t249 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t249 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t256;
  t257 = (*(uint64_t*)((uint64_t*)((t249 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t249 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse158))) = t257;
  t258 = (*(uint64_t*)((uint64_t*)((t249 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse159))) = (*(uint64_t*)((uint64_t*)((t249 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t258;
  t259 = (*(uint64_t*)((uint64_t*)((t249 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t249 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse160))) = t259;
  t260 = (*(uint64_t*)((uint64_t*)((t249 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse157))) = (*(uint64_t*)((uint64_t*)((t249 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse161))) = t260;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t249;
  t261 = sub_16e25c(__entry_x27, t22, 0x0, t23, t24, t25, t243, t26);
  _cse162 = t252 + 0x10;
  t262 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse162)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse162;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1807 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1805)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001000:
  // b257 @0x10001000
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
  t28 = 0x0; /* t28: never set up on this edge */
  t29 = 0x0;
  t30 = 0x3f;
  t31 = 0x0; /* t31: never set up on this edge */
  t32 = 0x1a;
  t33 = 0x0; /* t33: never set up on this edge */
  t34 = 0x181aa8;
L_0x10001020:
  // b259 @0x10001020
  _cse163 = __entry_x25 + 0xf0;
  t319 = (*(uint64_t*)((uint64_t*)(_cse163)));
  _cse164 = __entry_x25 + 0xc8;
  t320 = (*(uint64_t*)((uint64_t*)(_cse164)));
  _cse165 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse165)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t320;
  _cse166 = __entry_x25 + 0xd8;
  t321 = (*(uint64_t*)((uint64_t*)(_cse166)));
  _cse167 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse167)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t321;
  _cse168 = __entry_x25 + 0xe8;
  t322 = (*(uint64_t*)((uint64_t*)(_cse168)));
  _cse169 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse169)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t322;
  _cse170 = __entry_x25 + 0xf8;
  t323 = (*(uint64_t*)((uint64_t*)(_cse170)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t323;
  t324 = (*(uint64_t*)((uint64_t*)((t319 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t319)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t324;
  t325 = (*(uint64_t*)((uint64_t*)((t319 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t319 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t325;
  t326 = (*(uint64_t*)((uint64_t*)((t319 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t319 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t326;
  t327 = (*(uint64_t*)((uint64_t*)((t319 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t319 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t327;
  t328 = (*(uint64_t*)((uint64_t*)((t319 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse165))) = (*(uint64_t*)((uint64_t*)((t319 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse164))) = t328;
  t329 = (*(uint64_t*)((uint64_t*)((t319 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse167))) = (*(uint64_t*)((uint64_t*)((t319 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse166))) = t329;
  t330 = (*(uint64_t*)((uint64_t*)((t319 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse169))) = (*(uint64_t*)((uint64_t*)((t319 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse168))) = t330;
  t331 = (*(uint64_t*)((uint64_t*)((t319 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse163))) = (*(uint64_t*)((uint64_t*)((t319 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse170))) = t331;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t319;
  t332 = sub_16e25c(__entry_x27, t28, t29, t30, t31, t32, t33, t34);
  _cse171 = t323 + 0x10;
  t333 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse171)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse171;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2580 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2578)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10001330:
    // b308 @0x10001330
    t334 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse172 = (uint64_t)((uint32_t)(((t318 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t334 + t317)))) = (_cse172 << 0x20) | _cse172;
    // b309 @0x10001340
    _cse175 = (uint64_t)((uint32_t)(((t318 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse174 = _cse175 << 0x20;
    _cse173 = _cse174 | _cse175;
    (*(uint64_t*)((uint64_t*)((t334 + 0x8)))) = _cse173;
    (*(uint64_t*)((uint64_t*)((t334 + 0x10)))) = _cse173;
    (*(uint64_t*)((uint64_t*)((t334 + 0x18)))) = _cse173;
    // b310 @0x10001350
    _cse176 = __entry_x25 + 0xd0;
    t335 = (*(uint64_t*)((uint64_t*)(_cse176)));
    (*(uint64_t*)((uint64_t*)(_cse176))) = t335 - 0x20;
    // b311 @0x10001360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t334 + 0x20;
    // b312 @0x10001370
    if ((t335 - 0x20) <= 0x1f) {
      // b313 @0x10001380
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
      t28 = 0x18;
      t29 = 0x1b;
      t30 = t334;
      t31 = 0x20;
      t32 = 0x1f;
      t33 = 0x1b;
      t34 = 0x296;
      goto L_0x10001020;
    } else {
      // b314 @0x10001390
      continue;
    }
  }
L_0x10000d00:
  // b209 @0x10000d00
  if (t247 != 0x0) {
    // b216 @0x10000d70
    // b223 @0x10000de0
    // b228 @0x10000e30
    (*(uint32_t*)((uint32_t*)((t247 + t194)))) = 0xd4670;
    // b232 @0x10000e70
    t13 = 0xd4670;
    t14 = 0x17f26c;
    t15 = 0x16c;
    t16 = 0x12;
    t17 = 0x0;
  } else {
    // b217 @0x10000d80
    t14 = 0x41;
    t15 = 0x16c;
    t16 = 0x12;
    t17 = 0x4;
  }
L_0x100007c0:
  // b125 @0x100007c0
  t196 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010dc0;
  // b136 @0x10000870
  _cse177 = __entry_x25 + 0xf0;
  t197 = (*(uint64_t*)((uint64_t*)(_cse177)));
  _cse178 = __entry_x25 + 0xc8;
  t198 = (*(uint64_t*)((uint64_t*)(_cse178)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t196;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t198;
  _cse179 = __entry_x25 + 0xd8;
  t199 = (*(uint64_t*)((uint64_t*)(_cse179)));
  _cse180 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse180)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t199;
  _cse181 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse181)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t190;
  _cse182 = __entry_x25 + 0xf8;
  t200 = (*(uint64_t*)((uint64_t*)(_cse182)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t200;
  t201 = (*(uint64_t*)((uint64_t*)((t197 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t197)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t201;
  t202 = (*(uint64_t*)((uint64_t*)((t197 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t197 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t202;
  t203 = (*(uint64_t*)((uint64_t*)((t197 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t197 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t203;
  t204 = (*(uint64_t*)((uint64_t*)((t197 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t197 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t204;
  t205 = (*(uint64_t*)((uint64_t*)((t197 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t197 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse178))) = t205;
  t206 = (*(uint64_t*)((uint64_t*)((t197 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse180))) = (*(uint64_t*)((uint64_t*)((t197 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse179))) = t206;
  t207 = (*(uint64_t*)((uint64_t*)((t197 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse181))) = (*(uint64_t*)((uint64_t*)((t197 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t207;
  t208 = (*(uint64_t*)((uint64_t*)((t197 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse177))) = (*(uint64_t*)((uint64_t*)((t197 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse182))) = t208;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t197;
  t209 = sub_16e25c(__entry_x27, t13, 0x0, t14, t15, t16, 0x0, t17);
  _cse183 = t200 + 0x10;
  t210 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse183)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse183;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1412 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1410)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000550:
  // b86 @0x10000550
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011250;
  t9 = 0xd;
L_0x10000330:
  // b52 @0x10000330
  _cse184 = __entry_x25 + 0xf0;
  t92 = (*(uint64_t*)((uint64_t*)(_cse184)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t87;
  _cse185 = __entry_x25 + 0xd8;
  t93 = (*(uint64_t*)((uint64_t*)(_cse185)));
  _cse186 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse186)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t93;
  _cse187 = __entry_x25 + 0xe8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse187)));
  _cse188 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse188)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t94;
  _cse189 = __entry_x25 + 0xf8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse189)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t92 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t92 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t92 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t92 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t92 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t92 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse186))) = (*(uint64_t*)((uint64_t*)((t92 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse185))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t92 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse188))) = (*(uint64_t*)((uint64_t*)((t92 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse187))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t92 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse184))) = (*(uint64_t*)((uint64_t*)((t92 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse189))) = t103;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t92;
  t104 = sub_16e25c(__entry_x27, 0x18, 0x0, t9, t8, 0x19, t5, t6);
  _cse190 = t95 + 0x10;
  t105 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse190)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse190;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %561 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%559)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000540:
  // b85 @0x10000540
  // b92 @0x100005b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xd6d80;
  // b98 @0x10000610
L_0x10000360:
  // b55 @0x10000360
  t106 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint32_t*)((uint32_t*)((t87 + t106)))) = (uint32_t)(t107);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010f10;
  // b57 @0x10000380
  _cse191 = __entry_x25 + 0xf0;
  t108 = (*(uint64_t*)((uint64_t*)(_cse191)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t87;
  _cse192 = __entry_x25 + 0xd8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse192)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t109;
  _cse193 = __entry_x25 + 0xe8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse193)));
  _cse194 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse194)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t110;
  _cse195 = __entry_x25 + 0xf8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse195)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t108 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t108 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t108 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t108 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t108 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t108 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse192))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t108 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse194))) = (*(uint64_t*)((uint64_t*)((t108 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse193))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t108 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse191))) = (*(uint64_t*)((uint64_t*)((t108 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse195))) = t119;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t108;
  t120 = sub_16e25c(__entry_x27, t107, 0x0, t7, t8, 0x19, t106, 0x0);
  _cse196 = t111 + 0x10;
  t121 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse196)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse196;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %662 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%660)), const:i64(0x3)), const:i64(0x63000000))");
}
