#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x24;
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
#include "xdec_helpers.h"

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t80, t82, t84, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t105, t106, t108, t109, t110, t111, t112;
  uint64_t t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123, t124;
  uint64_t t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135, t136;
  uint64_t t137, t138, t139, t140, t141, t142, t143, t146, t147, t148, t149, t150;
  uint64_t t151, t152, t153, t154, t155, t156, t157, t158, t159, t160, t161, t162;
  uint64_t t163, t164, t165, t166, t167, t168, t169, t170, t171, t172, t173, t174;
  uint64_t t175, t176, t177, t178, t179, t180, t181, t182, t183, t184, t185, t186;
  uint64_t t187, t188, t190, t191, t192, t193, t195, t198, t201, t203, t205, t207;
  uint64_t t210, t213, t215, t217, t218, t220, t223, t227, t229, t231, t232, t235;
  uint64_t t238, t243, t244, t245, t246, t247, t248, t249, t250, t251, t252, t253;
  uint64_t t254, t255, t256, t257, t258, t259, t262, t264, t268, t269, t272, t277;
  uint64_t t279, t281, t288, t293, t297, t299, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse20, _cse19, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint64_t _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65;
  uint64_t _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77;
  uint64_t _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89;
  uint64_t _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101;
  uint64_t _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113;
  uint64_t _cse114, _cse115, _cse116, _cse117, _cse118, _cse119, _cse120, _cse121, _cse122, _cse123, _cse124, _cse125;
  uint64_t _cse126, _cse127, _cse128, _cse129, _cse130, _cse131, _cse132, _cse133, _cse134, _cse135, _cse136, _cse137;
  uint64_t _cse138, _cse139, _cse140, _cse141, _cse142, _cse143, _cse144, _cse145, _cse146, _cse147, _cse148, _cse149;
  uint64_t _cse150, _cse151, _cse152, _cse153, _cse154, _cse155, _cse156, _cse157, _cse158, _cse159, _cse160, _cse161;
  uint64_t _cse162, _cse163, _cse164, _cse165, _cse166, _cse167, _cse168, _cse169, _cse170, _cse171, _cse172, _cse178;
  uint64_t _cse177, _cse176, _cse175, _cse174, _cse173, _cse184, _cse183, _cse182, _cse181, _cse180, _cse186, _cse191;
  uint64_t _cse190, _cse189, _cse188, _cse187, _cse193, _cse199, _cse198, _cse197, _cse196, _cse195, _cse194, _cse205;
  uint64_t _cse204, _cse203, _cse202, _cse201, _cse208, _cse207, _cse213, _cse212, _cse211, _cse210, _cse209, _cse216;
  uint64_t _cse215, _cse221, _cse220, _cse219, _cse218, _cse217, _cse224, _cse223, _cse229, _cse228, _cse227, _cse226;
  uint64_t _cse225, _cse232, _cse231, _cse233, _cse234, _cse235, _cse236, _cse237, _cse238, _cse239, _cse240, _cse241;
  uint32_t t79, t81, t83, t85, t107, t145, t194, t196, t197, t199, t200, t202;
  uint32_t t206, t208, t214, t216, t230, t239, t263, t273, t274, t278, t284, t285;
  uint32_t t286, t290, t291, t295, _cse179, _cse185, _cse192, _cse200, _cse206, _cse214, _cse222, _cse230;
  uint16_t t144;
  uint8_t t189, t204, t209, t211, t212, t219, t221, t222, t224, t225, t226, t228;
  uint8_t t233, t234, t236, t237, t240, t241, t242, t260, t261, t265, t266, t267;
  uint8_t t270, t271, t275, t276, t280, t282, t283, t287, t289, t292, t294, t296;
  uint8_t t298;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t13 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t13 - 0xf0;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x8)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x18)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x28)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x38)))) = t17;
  _cse1 = __entry_x25 + 0xc8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x48)))) = t18;
  _cse3 = __entry_x25 + 0xd8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x58)))) = t19;
  _cse5 = __entry_x25 + 0xe8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x68)))) = t20;
  _cse7 = __entry_x25 + 0xf8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x78)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff10);
  // b1 @0x10000000
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t26 - 0x38;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t26 - 0x20;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t26 - 0x8;
  // b4 @0x10000030
  t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t26 - 0x8)))) = t27;
  (*(uint64_t*)((uint64_t*)((t26 - 0x10)))) = t27;
  (*(uint64_t*)((uint64_t*)((t26 - 0x18)))) = t27;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((t26 - 0x20)))) = t27;
  (*(uint64_t*)((uint64_t*)((t26 - 0x28)))) = t27;
  (*(uint64_t*)((uint64_t*)((t26 - 0x30)))) = t27;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((t26 - 0x38)))) = t27;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620000b0;
  // b7 @0x10000060
  t28 = sub_16e2dc(__entry_x26, __entry_x27, 0x1ee0, 0x21c, t27, 0x0, t26, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t29 | t28;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620000e0;
  // b8 @0x10000070
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  _cse9 = t29 | t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e220(__entry_x27, 0x0, _cse9, t29, _cse9, /*undef*/0x0, 0x1b, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620000e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005a20;
  // b9 @0x10000080
  _cse10 = __entry_x25 + 0x70;
  t32 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t32 - 0x510;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x18)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x28)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x38)))) = t36;
  _cse11 = __entry_x25 + 0xc8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x48)))) = t37;
  _cse13 = __entry_x25 + 0xd8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x58)))) = t38;
  _cse15 = __entry_x25 + 0xe8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x68)))) = t39;
  _cse17 = __entry_x25 + 0xf8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x78)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t43;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t32;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620000e0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffaf0, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b10 @0x10000090
  t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45 | t46;
  // b11 @0x100000a0
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t47 == 0x0) {
    goto L_0x100000c0;
  }
  // b12 @0x100000b0
  // b14 @0x100000d0
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t48 - 0x460;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005a80;
  // b16 @0x100000f0
  _cse20 = t48 - 0x460;
  _cse19 = t45 | _cse20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse19;
  t63 = sub_16e220(__entry_x27, 0x0, _cse19, t45, _cse19, 0x17ca50, t45 | t46, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005a80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000fd0;
  // b17 @0x10000100
  _cse21 = __entry_x25 + 0x70;
  t64 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t64 - 0x2b0;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x8)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x18)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x28)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x38)))) = t68;
  _cse22 = __entry_x25 + 0xc8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t64 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t64 + 0x48)))) = t69;
  _cse24 = __entry_x25 + 0xd8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t64 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t64 + 0x58)))) = t70;
  _cse26 = __entry_x25 + 0xe8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t64 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t64 + 0x68)))) = t71;
  _cse28 = __entry_x25 + 0xf8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t64 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t64 + 0x78)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t75;
  (*(uint64_t*)((uint64_t*)(_cse29))) = t64;
  (*(uint64_t*)((uint64_t*)(_cse28))) = 0x62005a80;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t76 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffd50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b18 @0x10000110
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t77 + 0x28;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000ff0;
  // b19 @0x10000120
  t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x26fd4, t77, 0x28, t77 + 0x28, 0x1a, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t78;
  // b20 @0x10000130
  t79 = (*(uint32_t*)((uint32_t*)((t78 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001020;
  // b21 @0x10000140
  t80 = sub_16e2dc(__entry_x26, __entry_x27, 0x26fd8, t78, 0x0, (uint64_t)(t79));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t80;
  // b22 @0x10000150
  t81 = (*(uint32_t*)((uint32_t*)((t80 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))) = t81;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001050;
  // b23 @0x10000160
  t82 = sub_16e2dc(__entry_x26, __entry_x27, 0x26fdc, t80, 0x0, (uint64_t)(t81));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t82;
  // b24 @0x10000170
  t83 = (*(uint32_t*)((uint32_t*)((t82 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18)))) = t83;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001080;
  // b25 @0x10000180
  t84 = sub_16e2dc(__entry_x26, __entry_x27, 0x26fe0, t82, 0x0, (uint64_t)(t83));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t84;
  // b26 @0x10000190
  t85 = (*(uint32_t*)((uint32_t*)((t84 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x1c)))) = t85;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620010b0;
  // b27 @0x100001a0
  t86 = sub_16e2dc(__entry_x26, __entry_x27, 0x26fe4, t84, 0x0, (uint64_t)(t85));
  // b28 @0x100001b0
  t87 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x20)))) = (*(uint32_t*)((uint32_t*)((t86 + t87))));
  // b29 @0x100001c0
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t88 - 0x1e0;
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t88 - 0x1b8;
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t87;
  // b33 @0x10000200
  (*(uint32_t*)((uint32_t*)((t88 - 0x1e8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
  // b34 @0x10000210
  (*(uint32_t*)((uint32_t*)((t88 - 0x1ec)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14))))));
  // b35 @0x10000220
  (*(uint32_t*)((uint32_t*)((t88 - 0x1f0)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18))))));
  // b36 @0x10000230
  (*(uint32_t*)((uint32_t*)((t88 - 0x1f4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x1c))))));
  // b37 @0x10000240
  (*(uint32_t*)((uint32_t*)((t88 - 0x1f8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x20))))));
  // b38 @0x10000250
  goto L_0x10000260;
L_0x100000c0:
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005c60;
  // b15 @0x100000e0
  _cse30 = __entry_x25 + 0xf0;
  t49 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xffffffffffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t47;
  _cse31 = __entry_x25 + 0xd8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t50;
  _cse33 = __entry_x25 + 0xe8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t51;
  _cse35 = __entry_x25 + 0xf8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t49 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t49 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t49 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t49 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t49 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t49 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t49 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t49 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t49 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t49 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t49 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t49;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t61 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x21, 0x292, 0x19, t45 | t46, t46);
  _cse36 = t52 + 0x10;
  t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %389 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%387)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000260:
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t87;
    // b40 @0x10000270
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
L_0x10000280:
    // b41 @0x10000280
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b42 @0x10000290
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t90) - 0x28))));
    // b43 @0x100002a0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t89 + t90) - 0x24))));
    // b44 @0x100002b0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((t89 + t90) - 0x20))));
    // b45 @0x100002c0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b46 @0x100002d0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t90) - 0x1c))));
    // b47 @0x100002e0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b48 @0x100002f0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b49 @0x10000300
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t89 + t90) - 0x18))));
    // b50 @0x10000310
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b51 @0x10000320
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t90) - 0x14))));
    // b52 @0x10000330
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((t89 + t90) - 0x10))));
    // b53 @0x10000340
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b54 @0x10000350
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t89 + t90) - 0xc))));
    // b55 @0x10000360
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b56 @0x10000370
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b57 @0x10000380
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t90) - 0x8))));
    // b58 @0x10000390
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b59 @0x100003a0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t89 + t90) - 0x4))));
    // b60 @0x100003b0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)((t89 + t90))));
    // b61 @0x100003c0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b62 @0x100003d0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t90) + 0x4))));
    // b63 @0x100003e0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b64 @0x100003f0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b65 @0x10000400
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t89 + t90) + 0x8))));
    // b66 @0x10000410
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b67 @0x10000420
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t90) + 0xc))));
    // b68 @0x10000430
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((t89 + t90) + 0x10))));
    // b69 @0x10000440
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b70 @0x10000450
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t89 + t90) + 0x14))));
    // b71 @0x10000460
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b72 @0x10000470
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b73 @0x10000480
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t90) + 0x18))));
    // b74 @0x10000490
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b75 @0x100004a0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t89 + t90) + 0x1c))));
    // b76 @0x100004b0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((t89 + t90) + 0x20))));
    // b77 @0x100004c0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b78 @0x100004d0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t90) + 0x24))));
    // b79 @0x100004e0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b80 @0x100004f0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b81 @0x10000500
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t90 + 0x50;
    // b82 @0x10000510
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b83 @0x10000520
    if ((t90 + 0x50) == 0xf0) {
      // b84 @0x10000530
      // b86 @0x10000550
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fdiv32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))))))))));
      // b87 @0x10000560
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t87;
      // b88 @0x10000570
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
    } else {
      // b85 @0x10000540
      goto L_0x10000280;
    }
L_0x10000580:
    // b89 @0x10000580
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t89 + t91;
    // b90 @0x10000590
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t91) - 0x28))));
    // b91 @0x100005a0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t89 + t91) - 0x24))));
    // b92 @0x100005b0
    _cse37 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse37))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse37)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b93 @0x100005c0
    _cse38 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse38))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse38)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse38))))))))));
    // b94 @0x100005d0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b95 @0x100005e0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b96 @0x100005f0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t89 + t91) - 0x20))));
    // b97 @0x10000600
    _cse39 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse39))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse39)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse39))))))))));
    // b98 @0x10000610
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b99 @0x10000620
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t91) - 0x1c))));
    // b100 @0x10000630
    _cse40 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse40))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse40)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b101 @0x10000640
    _cse41 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse41))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse41)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse41))))))))));
    // b102 @0x10000650
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b103 @0x10000660
    _cse42 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse42))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse42)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b104 @0x10000670
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t89 + t91) - 0x18))));
    // b105 @0x10000680
    _cse43 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse43))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse43)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse43))))))))));
    // b106 @0x10000690
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b107 @0x100006a0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t91) - 0x14))));
    // b108 @0x100006b0
    _cse44 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse44))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse44)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b109 @0x100006c0
    _cse45 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse45))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse45)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse45))))))))));
    // b110 @0x100006d0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b111 @0x100006e0
    _cse46 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse46))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse46)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b112 @0x100006f0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t89 + t91) - 0x10))));
    // b113 @0x10000700
    _cse47 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse47))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse47)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse47))))))))));
    // b114 @0x10000710
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b115 @0x10000720
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t91) - 0xc))));
    // b116 @0x10000730
    _cse48 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse48))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse48)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b117 @0x10000740
    _cse49 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse49))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse49)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse49))))))))));
    // b118 @0x10000750
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b119 @0x10000760
    _cse50 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse50))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse50)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b120 @0x10000770
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t89 + t91) - 0x8))));
    // b121 @0x10000780
    _cse51 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse51))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse51)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse51))))))))));
    // b122 @0x10000790
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b123 @0x100007a0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t91) - 0x4))));
    // b124 @0x100007b0
    _cse52 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse52))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse52)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b125 @0x100007c0
    _cse53 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse53))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse53)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse53))))))))));
    // b126 @0x100007d0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b127 @0x100007e0
    _cse54 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse54))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse54)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b128 @0x100007f0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t89 + t91))));
    // b129 @0x10000800
    _cse55 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse55))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse55)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse55))))))))));
    // b130 @0x10000810
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b131 @0x10000820
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t91) + 0x4))));
    // b132 @0x10000830
    _cse56 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse56))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse56)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b133 @0x10000840
    _cse57 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse57))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse57)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse57))))))))));
    // b134 @0x10000850
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b135 @0x10000860
    _cse58 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse58))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse58)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b136 @0x10000870
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t89 + t91) + 0x8))));
    // b137 @0x10000880
    _cse59 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse59))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse59)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse59))))))))));
    // b138 @0x10000890
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b139 @0x100008a0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t91) + 0xc))));
    // b140 @0x100008b0
    _cse60 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse60))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse60)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b141 @0x100008c0
    _cse61 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse61))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse61)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse61))))))))));
    // b142 @0x100008d0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b143 @0x100008e0
    _cse62 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse62))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse62)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b144 @0x100008f0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t89 + t91) + 0x10))));
    // b145 @0x10000900
    _cse63 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse63))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse63)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse63))))))))));
    // b146 @0x10000910
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b147 @0x10000920
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t91) + 0x14))));
    // b148 @0x10000930
    _cse64 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse64))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse64)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b149 @0x10000940
    _cse65 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse65))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse65)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse65))))))))));
    // b150 @0x10000950
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b151 @0x10000960
    _cse66 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse66))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse66)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b152 @0x10000970
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t89 + t91) + 0x18))));
    // b153 @0x10000980
    _cse67 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse67))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse67)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse67))))))))));
    // b154 @0x10000990
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b155 @0x100009a0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t91) + 0x1c))));
    // b156 @0x100009b0
    _cse68 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse68))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse68)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b157 @0x100009c0
    _cse69 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse69))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse69)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse69))))))))));
    // b158 @0x100009d0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b159 @0x100009e0
    _cse70 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse70))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse70)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b160 @0x100009f0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t89 + t91) + 0x20))));
    // b161 @0x10000a00
    _cse71 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse71))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse71)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse71))))))))));
    // b162 @0x10000a10
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b163 @0x10000a20
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t91) + 0x24))));
    // b164 @0x10000a30
    _cse72 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse72))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse72)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b165 @0x10000a40
    _cse73 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse73))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse73)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse73))))))))));
    // b166 @0x10000a50
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b167 @0x10000a60
    _cse74 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse74))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse74)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b168 @0x10000a70
    _cse75 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse75))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse75)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse75))))))))));
    // b169 @0x10000a80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t91 + 0x50;
    // b170 @0x10000a90
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b171 @0x10000aa0
    if ((t91 + 0x50) == 0xf0) {
      // b172 @0x10000ab0
      // b174 @0x10000ad0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fdiv32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18)))))))))));
    } else {
      // b173 @0x10000ac0
      goto L_0x10000580;
    }
    // b175 @0x10000ae0
    if (!(xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))) ? 0x1 : !((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))))) {
      // b177 @0x10000b00
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
    }
    // b176 @0x10000af0
    // b178 @0x10000b10
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsqrt32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b179 @0x10000b20
    if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
      // b180 @0x10000b30
      // b182 @0x10000b50
      (*(uint32_t*)((uint32_t*)((t88 - 0x1e4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620037c0;
      // b184 @0x10000b70
      t92 = sub_16e220(__entry_x27, 0x1896f0, 0x0, 0x17ff08, 0x164, 0x170cd4, 0x0, 0x183570);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620037c0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005d80;
      // b186 @0x10000b90
      _cse76 = __entry_x25 + 0x70;
      t93 = (*(uint64_t*)((uint64_t*)(_cse76)));
      (*(uint64_t*)((uint64_t*)(_cse76))) = t93 - 0xc0;
      t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t93))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t93 + 0x8)))) = t94;
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t93 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t93 + 0x18)))) = t95;
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t93 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t93 + 0x28)))) = t96;
      t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t93 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t93 + 0x38)))) = t97;
      _cse77 = __entry_x25 + 0xc8;
      t98 = (*(uint64_t*)((uint64_t*)(_cse77)));
      _cse78 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t93 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse78)));
      (*(uint64_t*)((uint64_t*)((t93 + 0x48)))) = t98;
      _cse79 = __entry_x25 + 0xd8;
      t99 = (*(uint64_t*)((uint64_t*)(_cse79)));
      _cse80 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t93 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
      (*(uint64_t*)((uint64_t*)((t93 + 0x58)))) = t99;
      _cse81 = __entry_x25 + 0xe8;
      t100 = (*(uint64_t*)((uint64_t*)(_cse81)));
      _cse82 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t93 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
      (*(uint64_t*)((uint64_t*)((t93 + 0x68)))) = t100;
      _cse83 = __entry_x25 + 0xf8;
      t101 = (*(uint64_t*)((uint64_t*)(_cse83)));
      _cse84 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t93 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
      (*(uint64_t*)((uint64_t*)((t93 + 0x78)))) = t101;
      t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse77))) = t102;
      t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse79))) = t103;
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse81))) = t104;
      (*(uint64_t*)((uint64_t*)(_cse84))) = t93;
      (*(uint64_t*)((uint64_t*)(_cse83))) = 0x620037c0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t105 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
      // b188 @0x10000bb0
      t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint32_t*)((uint32_t*)((t106 - 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
      // b190 @0x10000bd0
      t107 = (*(uint32_t*)((uint32_t*)((t106 - 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107;
      // b192 @0x10000bf0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t107) - 0x800000;
      // b194 @0x10000c10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x7f000000;
      // b196 @0x10000c30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffff80000000;
      // b198 @0x10000c50
      if (0x7f000000 <= (uint32_t)(((uint64_t)(t107) - 0x800000))) {
        // b200 @0x10000c70
        // b203 @0x10000ca0
        (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
        // b206 @0x10000cd0
        if (t107 != 0x80000000) {
          // b209 @0x10000d00
          // b213 @0x10000d40
          if (t107 != 0x0) {
            // b217 @0x10000d80
            // b221 @0x10000dc0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7f800000;
            // b224 @0x10000df0
            if (t107 != 0x7f800000) {
              // b227 @0x10000e20
              // b231 @0x10000e60
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7f800001;
              // b235 @0x10000ea0
              if (0x7f800001 <= t107) {
                // b238 @0x10000ed0
                // b242 @0x10000f10
                (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005f20;
                // b246 @0x10000f50
                t128 = sub_16e220(__entry_x27, 0x207, 0x0, (uint64_t)(t107), 0x184048, 0x1, 0x12, 0x7f800000);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005f20;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064e0;
                // b250 @0x10000f90
                _cse85 = __entry_x25 + 0x70;
                t129 = (*(uint64_t*)((uint64_t*)(_cse85)));
                (*(uint64_t*)((uint64_t*)(_cse85))) = t129 - 0x80;
                t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                (*(uint64_t*)((uint64_t*)(t129))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                (*(uint64_t*)((uint64_t*)((t129 + 0x8)))) = t130;
                t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                (*(uint64_t*)((uint64_t*)((t129 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                (*(uint64_t*)((uint64_t*)((t129 + 0x18)))) = t131;
                t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                (*(uint64_t*)((uint64_t*)((t129 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                (*(uint64_t*)((uint64_t*)((t129 + 0x28)))) = t132;
                t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                (*(uint64_t*)((uint64_t*)((t129 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                (*(uint64_t*)((uint64_t*)((t129 + 0x38)))) = t133;
                _cse86 = __entry_x25 + 0xc8;
                t134 = (*(uint64_t*)((uint64_t*)(_cse86)));
                _cse87 = __entry_x25 + 0xc0;
                (*(uint64_t*)((uint64_t*)((t129 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
                (*(uint64_t*)((uint64_t*)((t129 + 0x48)))) = t134;
                _cse88 = __entry_x25 + 0xd8;
                t135 = (*(uint64_t*)((uint64_t*)(_cse88)));
                _cse89 = __entry_x25 + 0xd0;
                (*(uint64_t*)((uint64_t*)((t129 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
                (*(uint64_t*)((uint64_t*)((t129 + 0x58)))) = t135;
                _cse90 = __entry_x25 + 0xe8;
                t136 = (*(uint64_t*)((uint64_t*)(_cse90)));
                _cse91 = __entry_x25 + 0xe0;
                (*(uint64_t*)((uint64_t*)((t129 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
                (*(uint64_t*)((uint64_t*)((t129 + 0x68)))) = t136;
                _cse92 = __entry_x25 + 0xf8;
                t137 = (*(uint64_t*)((uint64_t*)(_cse92)));
                _cse93 = __entry_x25 + 0xf0;
                (*(uint64_t*)((uint64_t*)((t129 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
                (*(uint64_t*)((uint64_t*)((t129 + 0x78)))) = t137;
                t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                (*(uint64_t*)((uint64_t*)(_cse86))) = t138;
                t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                (*(uint64_t*)((uint64_t*)(_cse88))) = t139;
                t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                (*(uint64_t*)((uint64_t*)(_cse90))) = t140;
                (*(uint64_t*)((uint64_t*)(_cse93))) = t129;
                (*(uint64_t*)((uint64_t*)(_cse92))) = 0x62005f20;
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t141 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
                // b254 @0x10000fd0
                _cse94 = __entry_x24 + 0x4;
                (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse94)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse94))))))))));
                // b258 @0x10001010
                (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fdiv32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006510;
                // b262 @0x10001050
                _cse95 = __entry_x25 + 0xf0;
                t148 = (*(uint64_t*)((uint64_t*)(_cse95)));
                _cse96 = __entry_x25 + 0xc8;
                t149 = (*(uint64_t*)((uint64_t*)(_cse96)));
                _cse97 = __entry_x25 + 0xc0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse97)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t149;
                _cse98 = __entry_x25 + 0xd8;
                t150 = (*(uint64_t*)((uint64_t*)(_cse98)));
                _cse99 = __entry_x25 + 0xd0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t150;
                _cse100 = __entry_x25 + 0xe8;
                t151 = (*(uint64_t*)((uint64_t*)(_cse100)));
                _cse101 = __entry_x25 + 0xe0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t151;
                _cse102 = __entry_x25 + 0xf8;
                t152 = (*(uint64_t*)((uint64_t*)(_cse102)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t152;
                t153 = (*(uint64_t*)((uint64_t*)((t148 + 0x8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t148)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t153;
                t154 = (*(uint64_t*)((uint64_t*)((t148 + 0x18))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t148 + 0x10))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t154;
                t155 = (*(uint64_t*)((uint64_t*)((t148 + 0x28))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t148 + 0x20))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t155;
                t156 = (*(uint64_t*)((uint64_t*)((t148 + 0x38))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t148 + 0x30))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t156;
                t157 = (*(uint64_t*)((uint64_t*)((t148 + 0x48))));
                (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((t148 + 0x40))));
                (*(uint64_t*)((uint64_t*)(_cse96))) = t157;
                t158 = (*(uint64_t*)((uint64_t*)((t148 + 0x58))));
                (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((t148 + 0x50))));
                (*(uint64_t*)((uint64_t*)(_cse98))) = t158;
                t159 = (*(uint64_t*)((uint64_t*)((t148 + 0x68))));
                (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((t148 + 0x60))));
                (*(uint64_t*)((uint64_t*)(_cse100))) = t159;
                t160 = (*(uint64_t*)((uint64_t*)((t148 + 0x78))));
                (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t148 + 0x70))));
                (*(uint64_t*)((uint64_t*)(_cse102))) = t160;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t148;
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t161 = sub_16e25c(__entry_x27, 0x249, /*undef*/0x0, 0x187594, 0x0, /*undef*/0x0, /*undef*/0x0, 0x1);
                _cse103 = t152 + 0x10;
                t162 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse103)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse103;
                __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2572 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2570)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b239 @0x10000ee0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005f40;
              // b243 @0x10000f20
              t127 = sub_16e2dc(__entry_x26, __entry_x27, 0x27034, (uint64_t)(t107), 0x0, 0x0, 0x19, 0x7f800000);
              // b247 @0x10000f60
              (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t127 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              // b251 @0x10000fa0
              (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
              // b255 @0x10000fe0
              t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
              (*(uint32_t*)((uint32_t*)((t143 - 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
              // b259 @0x10001020
              t145 = (*(uint32_t*)((uint32_t*)((t143 - 0x8))));
              // b263 @0x10001060
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t145) - 0xb800000;
              goto L_0x10000cb0;
            } else {
              // b228 @0x10000e30
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064d0;
              t0 = 0x207;
              t1 = 0x207;
              t2 = t107;
              t3 = 0x0;
              t4 = 0x0;
              t5 = 0x19;
              t6 = 0x7f800000;
              goto L_0x10000d50;
            }
          }
          // b218 @0x10000d90
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064d0;
          t0 = 0x249;
          t1 = 0x1;
          t2 = 0x66;
          t3 = 0x0;
          t4 = 0x187594;
          t5 = 0x19;
          t6 = 0xffffffff80000000;
          goto L_0x10000d50;
        } else {
          // b210 @0x10000d10
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064d0;
          t0 = 0x207;
          t1 = 0x1;
          t2 = t107;
          t3 = 0x184048;
          t4 = 0x0;
          t5 = 0x19;
          t6 = 0xffffffff80000000;
          goto L_0x10000d50;
        }
      }
      // b201 @0x10000c80
L_0x10000cb0:
      // b204 @0x10000cb0
      // b207 @0x10000ce0
      t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b211 @0x10000d20
      // b215 @0x10000d60
      t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b219 @0x10000da0
      // b222 @0x10000dd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x7fffff80;
      // b225 @0x10000e00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)(t110) << 0x7)) & 0x7fffff80;
      goto L_0x10000e40;
    } else {
      // b181 @0x10000b40
      // b183 @0x10000b60
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x1c)))))))))));
      // b185 @0x10000b80
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fdiv32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x20))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
      // b187 @0x10000ba0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t87;
      // b189 @0x10000bc0
    }
L_0x10000be0:
    // b191 @0x10000be0
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t89 + t108;
    // b193 @0x10000c00
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t108) - 0x28))));
    // b195 @0x10000c20
    _cse104 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse104))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse104)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b197 @0x10000c40
    _cse105 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse105))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse105))))))))));
    // b199 @0x10000c60
    t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t109 + t108;
    // b202 @0x10000c90
    (*(uint32_t*)((uint32_t*)(((t109 + t108) - 0x28)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b205 @0x10000cc0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t108) - 0x24))));
    // b208 @0x10000cf0
    _cse106 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse106))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse106)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b212 @0x10000d30
    _cse107 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse107))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse107))))))))));
    // b216 @0x10000d70
    (*(uint32_t*)((uint32_t*)(((t109 + t108) - 0x24)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b220 @0x10000db0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t108) - 0x20))));
    // b223 @0x10000de0
    _cse108 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse108))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse108)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b226 @0x10000e10
    _cse109 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse109))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse109))))))))));
    // b230 @0x10000e50
    (*(uint32_t*)((uint32_t*)(((t109 + t108) - 0x20)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b234 @0x10000e90
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t108) - 0x1c))));
    // b237 @0x10000ec0
    _cse110 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse110))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse110)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b241 @0x10000f00
    _cse111 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse111))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse111))))))))));
    // b245 @0x10000f40
    (*(uint32_t*)((uint32_t*)(((t109 + t108) - 0x1c)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b249 @0x10000f80
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t108) - 0x18))));
    // b253 @0x10000fc0
    _cse112 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse112))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse112)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b257 @0x10001000
    _cse113 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse113))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse113))))))))));
    // b261 @0x10001040
    (*(uint32_t*)((uint32_t*)(((t109 + t108) - 0x18)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b265 @0x10001080
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t108) - 0x14))));
    // b267 @0x100010a0
    _cse114 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse114))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse114)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b269 @0x100010c0
    _cse115 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse115))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse115))))))))));
    // b271 @0x100010e0
    (*(uint32_t*)((uint32_t*)(((t109 + t108) - 0x14)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b273 @0x10001100
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t108) - 0x10))));
    // b275 @0x10001120
    _cse116 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse116))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse116)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b277 @0x10001140
    _cse117 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse117))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse117))))))))));
    // b279 @0x10001160
    (*(uint32_t*)((uint32_t*)(((t109 + t108) - 0x10)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b281 @0x10001180
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t108) - 0xc))));
    // b283 @0x100011a0
    _cse118 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse118))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse118)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b285 @0x100011c0
    _cse119 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse119))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse119))))))))));
    // b287 @0x100011e0
    (*(uint32_t*)((uint32_t*)(((t109 + t108) - 0xc)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b289 @0x10001200
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t108) - 0x8))));
    // b291 @0x10001220
    _cse120 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse120))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse120)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b293 @0x10001240
    _cse121 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse121))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse121))))))))));
    // b295 @0x10001260
    (*(uint32_t*)((uint32_t*)(((t109 + t108) - 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b297 @0x10001280
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t108) - 0x4))));
    // b299 @0x100012a0
    _cse122 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse122))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse122)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b301 @0x100012c0
    _cse123 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse123))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse123))))))))));
    // b303 @0x100012e0
    (*(uint32_t*)((uint32_t*)(((t109 + t108) - 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b305 @0x10001300
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t89 + t108))));
    // b307 @0x10001320
    _cse124 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse124))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse124)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b309 @0x10001340
    _cse125 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse125))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse125))))))))));
    // b311 @0x10001360
    (*(uint32_t*)((uint32_t*)((t109 + t108)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b313 @0x10001380
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t108) + 0x4))));
    // b315 @0x100013a0
    _cse126 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse126))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse126)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b317 @0x100013c0
    _cse127 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse127))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse127))))))))));
    // b319 @0x100013e0
    (*(uint32_t*)((uint32_t*)(((t109 + t108) + 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b321 @0x10001400
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t108) + 0x8))));
    // b323 @0x10001420
    _cse128 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse128))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse128)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b325 @0x10001440
    _cse129 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse129))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse129))))))))));
    // b327 @0x10001460
    (*(uint32_t*)((uint32_t*)(((t109 + t108) + 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b329 @0x10001480
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t108) + 0xc))));
    // b331 @0x100014a0
    _cse130 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse130))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse130)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b333 @0x100014c0
    _cse131 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse131))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse131))))))))));
    // b336 @0x100014f0
    (*(uint32_t*)((uint32_t*)(((t109 + t108) + 0xc)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b338 @0x10001510
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t108) + 0x10))));
    // b340 @0x10001530
    _cse132 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse132))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse132)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b342 @0x10001550
    _cse133 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse133))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse133))))))))));
    // b344 @0x10001570
    (*(uint32_t*)((uint32_t*)(((t109 + t108) + 0x10)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b346 @0x10001590
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t108) + 0x14))));
    // b348 @0x100015b0
    _cse134 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse134))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse134)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b350 @0x100015d0
    _cse135 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse135))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse135))))))))));
    // b352 @0x100015f0
    (*(uint32_t*)((uint32_t*)(((t109 + t108) + 0x14)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b354 @0x10001610
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t108) + 0x18))));
    // b356 @0x10001630
    _cse136 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse136))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse136)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b358 @0x10001650
    _cse137 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse137))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse137))))))))));
    // b360 @0x10001670
    (*(uint32_t*)((uint32_t*)(((t109 + t108) + 0x18)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b362 @0x10001690
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t108) + 0x1c))));
    // b364 @0x100016b0
    _cse138 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse138))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse138)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b365 @0x100016c0
    _cse139 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse139))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse139))))))))));
    // b366 @0x100016d0
    (*(uint32_t*)((uint32_t*)(((t109 + t108) + 0x1c)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b367 @0x100016e0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t108) + 0x20))));
    // b368 @0x100016f0
    _cse140 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse140))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse140)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b369 @0x10001700
    _cse141 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse141))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse141))))))))));
    // b370 @0x10001710
    (*(uint32_t*)((uint32_t*)(((t109 + t108) + 0x20)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b371 @0x10001720
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t89 + t108) + 0x24))));
    // b372 @0x10001730
    _cse142 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse142))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse142)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b373 @0x10001740
    _cse143 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse143))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse143))))))))));
    // b374 @0x10001750
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t108 + 0x50;
    // b375 @0x10001760
    (*(uint32_t*)((uint32_t*)(((t109 + t108) + 0x24)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b376 @0x10001770
    if ((t108 + 0x50) == 0xf0) {
      // b377 @0x10001780
      // b379 @0x100017a0
      _cse144 = __entry_x25 + 0xe8;
      t167 = (*(uint64_t*)((uint64_t*)(_cse144)));
      (*(uint64_t*)((uint64_t*)(_cse144))) = t167 + 0x1;
      // b380 @0x100017b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t89 + 0xf0;
      // b381 @0x100017c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t109 + 0xf0;
      // b382 @0x100017d0
      if ((t167 + 0x1) == 0x2) {
        // b383 @0x100017e0
        // b385 @0x10001800
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x50;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t87 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t87 | (t88 - 0x1e0);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001750;
        // b386 @0x10001810
        _cse145 = t87 | 0x50;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse145;
        t168 = sub_16e220(__entry_x27, 0x0, _cse145, t87, _cse145, 0x0, t87, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62001750;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006520;
        // b387 @0x10001820
        _cse146 = __entry_x25 + 0x70;
        t169 = (*(uint64_t*)((uint64_t*)(_cse146)));
        (*(uint64_t*)((uint64_t*)(_cse146))) = t169 - 0x80;
        t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t169))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t169 + 0x8)))) = t170;
        t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t169 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t169 + 0x18)))) = t171;
        t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t169 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t169 + 0x28)))) = t172;
        t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t169 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t169 + 0x38)))) = t173;
        _cse147 = __entry_x25 + 0xc8;
        t174 = (*(uint64_t*)((uint64_t*)(_cse147)));
        _cse148 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t169 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse148)));
        (*(uint64_t*)((uint64_t*)((t169 + 0x48)))) = t174;
        _cse149 = __entry_x25 + 0xd8;
        t175 = (*(uint64_t*)((uint64_t*)(_cse149)));
        _cse150 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t169 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse150)));
        (*(uint64_t*)((uint64_t*)((t169 + 0x58)))) = t175;
        _cse151 = __entry_x25 + 0xe8;
        t176 = (*(uint64_t*)((uint64_t*)(_cse151)));
        _cse152 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t169 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse152)));
        (*(uint64_t*)((uint64_t*)((t169 + 0x68)))) = t176;
        _cse153 = __entry_x25 + 0xf8;
        t177 = (*(uint64_t*)((uint64_t*)(_cse153)));
        _cse154 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t169 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse154)));
        (*(uint64_t*)((uint64_t*)((t169 + 0x78)))) = t177;
        t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse148))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse147))) = t178;
        t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse150))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse149))) = t179;
        t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse152))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse151))) = t180;
        (*(uint64_t*)((uint64_t*)(_cse154))) = t169;
        (*(uint64_t*)((uint64_t*)(_cse153))) = 0x62001750;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t181 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b388 @0x10001830
        t182 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t182 | t183;
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
          // b389 @0x10001840
          // b391 @0x10001860
          t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          // b393 @0x10001880
          if ((t184 & 0x3) != 0x0) {
            // b395 @0x100018a0
            // b399 @0x100018e0
            goto L_0x10001910;
          } else {
            // b396 @0x100018b0
            t7 = 0xf;
            goto L_0x10001870;
          }
        }
        // b390 @0x10001850
        t7 = 0x13;
L_0x10001870:
        // b392 @0x10001870
        t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        // b394 @0x10001890
        if ((t185 & 0x3) == 0x0) {
          // b397 @0x100018c0
          // b400 @0x100018f0
          t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t182 | t186;
          if (0x10 <= t186) {
            // b403 @0x10001920
            // b408 @0x10001970
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t186 - 0x10;
            goto L_0x100019c0;
          } else {
            // b404 @0x10001930
            t7 = 0x10;
L_0x10001980:
            // b409 @0x10001980
            t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
            goto L_0x100019d0;
          }
        }
        // b398 @0x100018d0
        // b401 @0x10001900
        t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (0x20 <= t187) {
          // b405 @0x10001940
          // b410 @0x10001990
          if ((t185 & 0x3) != 0x3) {
            // b415 @0x100019e0
            // b422 @0x10001a50
            if ((t185 & 0x3) != 0x2) {
              // b430 @0x10001ad0
              // b439 @0x10001b60
              if ((t185 & 0x3) == 0x1) {
                // b449 @0x10001c00
                // b462 @0x10001cd0
                t215 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                t216 = (*(uint32_t*)((uint32_t*)((t215 + t182))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t216;
                // b473 @0x10001d80
                t221 = (*(uint8_t*)((uint8_t*)((t215 + 0x1))));
                // b485 @0x10001e40
                t224 = (*(uint8_t*)((uint8_t*)((t215 + 0x2))));
                // b498 @0x10001f10
                (*(uint8_t*)((uint8_t*)((t185 + t182)))) = (uint8_t)(t216);
                // b508 @0x10001fb0
                (*(uint8_t*)((uint8_t*)((t185 + 0x1)))) = t221;
                // b520 @0x10002070
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t185 + 0x3;
                // b531 @0x10002120
                (*(uint8_t*)((uint8_t*)((t185 + 0x2)))) = t224;
                // b541 @0x100021c0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t187 - 0x3;
                // b551 @0x10002260
                // b561 @0x10002300
                // b568 @0x10002370
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t215 + 0x10;
                goto L_0x100023e0;
              } else {
                // b450 @0x10001c10
                goto L_0x100019a0;
              }
            }
            // b431 @0x10001ae0
            // b440 @0x10001b70
            t207 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t208 = (*(uint32_t*)((uint32_t*)((t207 + t182))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t208;
            // b451 @0x10001c20
            t211 = (*(uint8_t*)((uint8_t*)((t207 + 0x1))));
            // b463 @0x10001ce0
            (*(uint8_t*)((uint8_t*)((t185 + t182)))) = (uint8_t)(t208);
            // b474 @0x10001d90
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t185 + 0x2;
            // b486 @0x10001e50
            (*(uint8_t*)((uint8_t*)((t185 + 0x1)))) = t211;
            // b499 @0x10001f20
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t187 - 0x2;
            // b509 @0x10001fc0
            // b521 @0x10002080
            // b532 @0x10002130
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t207 + 0x10;
            goto L_0x100021d0;
          } else {
            // b416 @0x100019f0
            // b423 @0x10001a60
            t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t199 = (*(uint32_t*)((uint32_t*)((t198 + t182))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t199;
            // b432 @0x10001af0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t185 + 0x1;
            // b441 @0x10001b80
            (*(uint8_t*)((uint8_t*)((t185 + t182)))) = (uint8_t)(t199);
            // b452 @0x10001c30
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t187 - 0x1;
            // b464 @0x10001cf0
            // b475 @0x10001da0
            // b487 @0x10001e60
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t198 + 0x10;
            goto L_0x10001f30;
          }
        }
        // b406 @0x10001950
L_0x100019a0:
        // b411 @0x100019a0
        t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        goto L_0x10001a00;
      } else {
        // b384 @0x100017f0
        continue;
      }
    } else {
      // b378 @0x10001790
      goto L_0x10000be0;
    }
  }
  while (true) {
L_0x10001910:
    // b402 @0x10001910
    t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t189 = (*(uint8_t*)((uint8_t*)((t188 + t182))));
    // b407 @0x10001960
    t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t182 | t190;
    // b412 @0x100019b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t188 + 0x1;
    // b418 @0x10001a10
    t195 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t195 + t182)))) = t189;
    // b426 @0x10001a90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t195 + 0x1;
    // b435 @0x10001b20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t190 - 0x1;
    // b444 @0x10001bb0
    if ((t182 | t190) != 0x1) {
      // b456 @0x10001c70
      // b468 @0x10001d30
      // b479 @0x10001de0
      if (((t188 + 0x1) & 0x3) == 0x0) {
        // b492 @0x10001eb0
        t7 = 0xe0;
        goto L_0x10001870;
      } else {
        // b493 @0x10001ec0
        continue;
      }
    } else {
      // b457 @0x10001c80
      t7 = 0xe0;
      goto L_0x10001870;
    }
  }
  while (true) {
L_0x10001f30:
    // b500 @0x10001f30
    t229 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t230 = (*(uint32_t*)((uint32_t*)((t229 - 0xc))));
    // b510 @0x10001fd0
    t235 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b522 @0x10002090
    t239 = (*(uint32_t*)((uint32_t*)((t229 - 0x8))));
    // b533 @0x10002140
    // b543 @0x100021e0
    t264 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t264 + t182)))) = (uint32_t)((((uint64_t)((t230 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t235) >> 0x8)) & 0xffffffff)));
    // b553 @0x10002280
    // b563 @0x10002320
    t274 = (*(uint32_t*)((uint32_t*)((t229 - 0x4))));
    // b570 @0x10002390
    // b577 @0x10002400
    (*(uint32_t*)((uint32_t*)((t264 + 0x4)))) = (uint32_t)((((uint64_t)((t239 << 0x18)) & 0xffffffff) | ((uint64_t)((t230 >> 0x8)) & 0xffffffff)));
    // b584 @0x10002470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t274 << 0x18)) & 0xffffffff;
    // b591 @0x100024e0
    t286 = (*(uint32_t*)((uint32_t*)((t229 + t182))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t286;
    // b597 @0x10002540
    // b602 @0x10002590
    (*(uint32_t*)((uint32_t*)((t264 + 0x8)))) = (uint32_t)((((uint64_t)((t274 << 0x18)) & 0xffffffff) | ((uint64_t)((t239 >> 0x8)) & 0xffffffff)));
    // b607 @0x100025e0
    _cse155 = (uint64_t)((t286 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse155;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse155 | ((uint64_t)((t274 >> 0x8)) & 0xffffffff);
    // b612 @0x10002630
    (*(uint32_t*)((uint32_t*)((t264 + 0xc)))) = (uint32_t)((((uint64_t)((t286 << 0x18)) & 0xffffffff) | ((uint64_t)((t274 >> 0x8)) & 0xffffffff)));
    // b617 @0x10002680
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t264 + 0x10;
    // b621 @0x100026c0
    _cse156 = __entry_x25 + 0xe8;
    t293 = (*(uint64_t*)((uint64_t*)(_cse156)));
    (*(uint64_t*)((uint64_t*)(_cse156))) = t293 - 0x10;
    // b625 @0x10002700
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t229 + 0x10;
    // b629 @0x10002740
    if ((t293 - 0x10) <= 0x12) {
      // b633 @0x10002780
      // b638 @0x100027d0
      // b642 @0x10002810
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t187 - ((t187 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b646 @0x10002850
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t229 + 0x1;
      // b651 @0x100028a0
L_0x100028e0:
      // b655 @0x100028e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t182 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t7 = 0x17d424;
      goto L_0x100019a0;
    } else {
      // b634 @0x10002790
      continue;
    }
  }
  while (true) {
L_0x100021d0:
    // b542 @0x100021d0
    t262 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t263 = (*(uint32_t*)((uint32_t*)((t262 - 0xc))));
    // b552 @0x10002270
    t269 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b562 @0x10002310
    t273 = (*(uint32_t*)((uint32_t*)((t262 - 0x8))));
    // b569 @0x10002380
    // b576 @0x100023f0
    t279 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t279 + t182)))) = (uint32_t)((((uint64_t)((t263 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t269) >> 0x10)) & 0xffffffff)));
    // b583 @0x10002460
    // b590 @0x100024d0
    t285 = (*(uint32_t*)((uint32_t*)((t262 - 0x4))));
    // b596 @0x10002530
    // b601 @0x10002580
    (*(uint32_t*)((uint32_t*)((t279 + 0x4)))) = (uint32_t)((((uint64_t)((t273 << 0x10)) & 0xffffffff) | ((uint64_t)((t263 >> 0x10)) & 0xffffffff)));
    // b606 @0x100025d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t285 << 0x10)) & 0xffffffff;
    // b611 @0x10002620
    t291 = (*(uint32_t*)((uint32_t*)((t262 + t182))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t291;
    // b616 @0x10002670
    // b620 @0x100026b0
    (*(uint32_t*)((uint32_t*)((t279 + 0x8)))) = (uint32_t)((((uint64_t)((t285 << 0x10)) & 0xffffffff) | ((uint64_t)((t273 >> 0x10)) & 0xffffffff)));
    // b624 @0x100026f0
    _cse157 = (uint64_t)((t291 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse157;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse157 | ((uint64_t)((t285 >> 0x10)) & 0xffffffff);
    // b628 @0x10002730
    (*(uint32_t*)((uint32_t*)((t279 + 0xc)))) = (uint32_t)((((uint64_t)((t291 << 0x10)) & 0xffffffff) | ((uint64_t)((t285 >> 0x10)) & 0xffffffff)));
    // b632 @0x10002770
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t279 + 0x10;
    // b637 @0x100027c0
    _cse158 = __entry_x25 + 0xe8;
    t297 = (*(uint64_t*)((uint64_t*)(_cse158)));
    (*(uint64_t*)((uint64_t*)(_cse158))) = t297 - 0x10;
    // b641 @0x10002800
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t262 + 0x10;
    // b645 @0x10002840
    if ((t297 - 0x10) <= 0x11) {
      // b649 @0x10002880
      // b654 @0x100028d0
      // b658 @0x10002910
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t187 - ((t187 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b661 @0x10002940
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t262 + 0x2;
      goto L_0x100028e0;
    } else {
      // b650 @0x10002890
      continue;
    }
  }
  while (true) {
L_0x100023e0:
    // b575 @0x100023e0
    t277 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t278 = (*(uint32_t*)((uint32_t*)((t277 - 0xc))));
    // b582 @0x10002450
    t281 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b589 @0x100024c0
    t284 = (*(uint32_t*)((uint32_t*)((t277 - 0x8))));
    // b595 @0x10002520
    // b600 @0x10002570
    t288 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t288 + t182)))) = (uint32_t)((((uint64_t)((t278 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t281) >> 0x18)) & 0xffffffff)));
    // b605 @0x100025c0
    // b610 @0x10002610
    t290 = (*(uint32_t*)((uint32_t*)((t277 - 0x4))));
    // b615 @0x10002660
    // b619 @0x100026a0
    (*(uint32_t*)((uint32_t*)((t288 + 0x4)))) = (uint32_t)((((uint64_t)((t284 << 0x8)) & 0xffffffff) | ((uint64_t)((t278 >> 0x18)) & 0xffffffff)));
    // b623 @0x100026e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t290 << 0x8)) & 0xffffffff;
    // b627 @0x10002720
    t295 = (*(uint32_t*)((uint32_t*)((t277 + t182))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t295;
    // b631 @0x10002760
    // b636 @0x100027b0
    (*(uint32_t*)((uint32_t*)((t288 + 0x8)))) = (uint32_t)((((uint64_t)((t290 << 0x8)) & 0xffffffff) | ((uint64_t)((t284 >> 0x18)) & 0xffffffff)));
    // b640 @0x100027f0
    _cse159 = (uint64_t)((t295 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse159;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse159 | ((uint64_t)((t290 >> 0x18)) & 0xffffffff);
    // b644 @0x10002830
    (*(uint32_t*)((uint32_t*)((t288 + 0xc)))) = (uint32_t)((((uint64_t)((t295 << 0x8)) & 0xffffffff) | ((uint64_t)((t290 >> 0x18)) & 0xffffffff)));
    // b648 @0x10002870
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t288 + 0x10;
    // b653 @0x100028c0
    _cse160 = __entry_x25 + 0xe8;
    t299 = (*(uint64_t*)((uint64_t*)(_cse160)));
    (*(uint64_t*)((uint64_t*)(_cse160))) = t299 - 0x10;
    // b657 @0x10002900
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t277 + 0x10;
    // b660 @0x10002930
    if ((t299 - 0x10) <= 0x10) {
      // b662 @0x10002950
      // b664 @0x10002970
      // b665 @0x10002980
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t187 - ((t187 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b666 @0x10002990
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t277 + 0x3;
      // b667 @0x100029a0
      goto L_0x100028e0;
    } else {
      // b663 @0x10002960
      continue;
    }
  }
L_0x10001a00:
  // b417 @0x10001a00
  if ((t192 & 0x10) != 0x0) {
    // b424 @0x10001a70
    // b433 @0x10001b00
    t203 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t204 = (*(uint8_t*)((uint8_t*)((t203 + t182))));
    // b442 @0x10001b90
    t209 = (*(uint8_t*)((uint8_t*)((t203 + 0x1))));
    // b453 @0x10001c40
    t212 = (*(uint8_t*)((uint8_t*)((t203 + 0x2))));
    // b465 @0x10001d00
    t217 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t217 + t182)))) = t204;
    // b476 @0x10001db0
    (*(uint8_t*)((uint8_t*)((t217 + 0x1)))) = t209;
    // b488 @0x10001e70
    t225 = (*(uint8_t*)((uint8_t*)((t203 + 0x3))));
    // b501 @0x10001f40
    (*(uint8_t*)((uint8_t*)((t217 + 0x2)))) = t212;
    // b511 @0x10001fe0
    t236 = (*(uint8_t*)((uint8_t*)((t203 + 0x4))));
    // b523 @0x100020a0
    t240 = (*(uint8_t*)((uint8_t*)((t203 + 0x5))));
    // b534 @0x10002150
    (*(uint8_t*)((uint8_t*)((t217 + 0x3)))) = t225;
    // b544 @0x100021f0
    t265 = (*(uint8_t*)((uint8_t*)((t203 + 0x6))));
    // b554 @0x10002290
    (*(uint8_t*)((uint8_t*)((t217 + 0x4)))) = t236;
    (*(uint8_t*)((uint8_t*)((t217 + 0x5)))) = t240;
    // b564 @0x10002330
    t275 = (*(uint8_t*)((uint8_t*)((t203 + 0x7))));
    // b571 @0x100023a0
    (*(uint8_t*)((uint8_t*)((t217 + 0x6)))) = t265;
    // b578 @0x10002410
    t280 = (*(uint8_t*)((uint8_t*)((t203 + 0x8))));
    // b585 @0x10002480
    t282 = (*(uint8_t*)((uint8_t*)((t203 + 0x9))));
    // b592 @0x100024f0
    (*(uint8_t*)((uint8_t*)((t217 + 0x7)))) = t275;
    // b598 @0x10002550
    t287 = (*(uint8_t*)((uint8_t*)((t203 + 0xa))));
    // b603 @0x100025a0
    (*(uint8_t*)((uint8_t*)((t217 + 0x8)))) = t280;
    (*(uint8_t*)((uint8_t*)((t217 + 0x9)))) = t282;
    // b608 @0x100025f0
    t289 = (*(uint8_t*)((uint8_t*)((t203 + 0xb))));
    // b613 @0x10002640
    (*(uint8_t*)((uint8_t*)((t217 + 0xa)))) = t287;
    // b618 @0x10002690
    t292 = (*(uint8_t*)((uint8_t*)((t203 + 0xc))));
    // b622 @0x100026d0
    t294 = (*(uint8_t*)((uint8_t*)((t203 + 0xd))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t294;
    // b626 @0x10002710
    (*(uint8_t*)((uint8_t*)((t217 + 0xb)))) = t289;
    // b630 @0x10002750
    t296 = (*(uint8_t*)((uint8_t*)((t203 + 0xe))));
    // b635 @0x100027a0
    (*(uint8_t*)((uint8_t*)((t217 + 0xc)))) = t292;
    (*(uint8_t*)((uint8_t*)((t217 + 0xd)))) = t294;
    // b639 @0x100027e0
    t298 = (*(uint8_t*)((uint8_t*)((t203 + 0xf))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t298;
    // b643 @0x10002820
    (*(uint8_t*)((uint8_t*)((t217 + 0xe)))) = t296;
    // b647 @0x10002860
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t203 + 0x10;
    // b652 @0x100028b0
    // b656 @0x100028f0
    (*(uint8_t*)((uint8_t*)((t217 + 0xf)))) = t298;
    // b659 @0x10002920
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t182 | (t217 + 0x10);
    t7 = t298;
  } else {
    // b425 @0x10001a80
  }
  // b434 @0x10001b10
  // b443 @0x10001ba0
  if ((t192 & 0x8) != 0x0) {
    // b454 @0x10001c50
    // b466 @0x10001d10
    t218 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t219 = (*(uint8_t*)((uint8_t*)((t218 + t182))));
    // b477 @0x10001dc0
    t222 = (*(uint8_t*)((uint8_t*)((t218 + 0x1))));
    // b489 @0x10001e80
    t226 = (*(uint8_t*)((uint8_t*)((t218 + 0x2))));
    // b502 @0x10001f50
    t231 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t231 + t182)))) = t219;
    // b512 @0x10001ff0
    (*(uint8_t*)((uint8_t*)((t231 + 0x1)))) = t222;
    // b524 @0x100020b0
    t241 = (*(uint8_t*)((uint8_t*)((t218 + 0x3))));
    // b535 @0x10002160
    (*(uint8_t*)((uint8_t*)((t231 + 0x2)))) = t226;
    // b545 @0x10002200
    t266 = (*(uint8_t*)((uint8_t*)((t218 + 0x4))));
    // b555 @0x100022a0
    t270 = (*(uint8_t*)((uint8_t*)((t218 + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t270;
    // b565 @0x10002340
    (*(uint8_t*)((uint8_t*)((t231 + 0x3)))) = t241;
    // b572 @0x100023b0
    t276 = (*(uint8_t*)((uint8_t*)((t218 + 0x6))));
    // b579 @0x10002420
    (*(uint8_t*)((uint8_t*)((t231 + 0x4)))) = t266;
    (*(uint8_t*)((uint8_t*)((t231 + 0x5)))) = t270;
    // b586 @0x10002490
    t283 = (*(uint8_t*)((uint8_t*)((t218 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t283;
    // b593 @0x10002500
    (*(uint8_t*)((uint8_t*)((t231 + 0x6)))) = t276;
    // b599 @0x10002560
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t218 + 0x8;
    // b604 @0x100025b0
    // b609 @0x10002600
    (*(uint8_t*)((uint8_t*)((t231 + 0x7)))) = t283;
    // b614 @0x10002650
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t182 | (t231 + 0x8);
    t7 = t283;
  } else {
    // b455 @0x10001c60
  }
  // b467 @0x10001d20
  // b478 @0x10001dd0
  if ((t192 & 0x4) != 0x0) {
    // b490 @0x10001e90
    // b503 @0x10001f60
    t232 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t233 = (*(uint8_t*)((uint8_t*)((t232 + t182))));
    // b513 @0x10002000
    t237 = (*(uint8_t*)((uint8_t*)((t232 + 0x1))));
    // b525 @0x100020c0
    t242 = (*(uint8_t*)((uint8_t*)((t232 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t242;
    // b536 @0x10002170
    t258 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t258 + t182)))) = t233;
    // b546 @0x10002210
    (*(uint8_t*)((uint8_t*)((t258 + 0x1)))) = t237;
    // b556 @0x100022b0
    t271 = (*(uint8_t*)((uint8_t*)((t232 + 0x3))));
    // b566 @0x10002350
    (*(uint8_t*)((uint8_t*)((t258 + 0x2)))) = t242;
    // b573 @0x100023c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t232 + 0x4;
    // b580 @0x10002430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t258 + 0x4;
    // b587 @0x100024a0
    (*(uint8_t*)((uint8_t*)((t258 + 0x3)))) = t271;
    // b594 @0x10002510
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t182 | (t258 + 0x4);
    t7 = t271;
  } else {
    // b491 @0x10001ea0
  }
  // b504 @0x10001f70
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t192 & 0x2;
  // b514 @0x10002010
  if ((t192 & 0x2) != 0x0) {
    // b526 @0x100020d0
    // b537 @0x10002180
    t259 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t260 = (*(uint8_t*)((uint8_t*)((t259 + t182))));
    // b547 @0x10002220
    t267 = (*(uint8_t*)((uint8_t*)((t259 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t267;
    // b557 @0x100022c0
    t272 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t272 + t182)))) = t260;
    // b567 @0x10002360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t259 + 0x2;
    // b574 @0x100023d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t272 + 0x2;
    // b581 @0x10002440
    (*(uint8_t*)((uint8_t*)((t272 + 0x1)))) = t267;
    // b588 @0x100024b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t182 | (t272 + 0x2);
    t7 = t267;
  } else {
    // b527 @0x100020e0
  }
  // b538 @0x10002190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t192 & 0x1;
  // b548 @0x10002230
  if ((t192 & 0x1) == 0x0) {
    goto L_0x100022e0;
  }
  // b558 @0x100022d0
  t12 = 0x1e5;
L_0x100021b0:
  // b540 @0x100021b0
  _cse161 = __entry_x25 + 0xc8;
  t261 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse161))) + t182))));
  (*(uint64_t*)((uint64_t*)(_cse161))) = t261;
  // b550 @0x10002250
  t268 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint8_t*)((uint8_t*)((t268 + t182)))) = t261;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620076b0;
  t7 = 0xc8;
  t8 = t268;
  t9 = 0x19;
  t10 = 0x273;
  t11 = 0x1b;
  goto L_0x10002110;
L_0x100022e0:
  // b559 @0x100022e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620076b0;
  t8 = 0x4;
  t9 = 0x1a;
  t10 = 0x1a;
  t11 = 0x1;
  t12 = 0x292;
L_0x10002110:
  // b530 @0x10002110
  _cse162 = __entry_x25 + 0xf0;
  t243 = (*(uint64_t*)((uint64_t*)(_cse162)));
  _cse163 = __entry_x25 + 0xc8;
  t244 = (*(uint64_t*)((uint64_t*)(_cse163)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t183;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t244;
  _cse164 = __entry_x25 + 0xd8;
  t245 = (*(uint64_t*)((uint64_t*)(_cse164)));
  _cse165 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse165)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t245;
  _cse166 = __entry_x25 + 0xe8;
  t246 = (*(uint64_t*)((uint64_t*)(_cse166)));
  _cse167 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse167)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t246;
  _cse168 = __entry_x25 + 0xf8;
  t247 = (*(uint64_t*)((uint64_t*)(_cse168)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t247;
  t248 = (*(uint64_t*)((uint64_t*)((t243 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t243)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t248;
  t249 = (*(uint64_t*)((uint64_t*)((t243 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t243 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t249;
  t250 = (*(uint64_t*)((uint64_t*)((t243 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t243 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t250;
  t251 = (*(uint64_t*)((uint64_t*)((t243 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t243 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t251;
  t252 = (*(uint64_t*)((uint64_t*)((t243 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t243 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse163))) = t252;
  t253 = (*(uint64_t*)((uint64_t*)((t243 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse165))) = (*(uint64_t*)((uint64_t*)((t243 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse164))) = t253;
  t254 = (*(uint64_t*)((uint64_t*)((t243 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse167))) = (*(uint64_t*)((uint64_t*)((t243 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse166))) = t254;
  t255 = (*(uint64_t*)((uint64_t*)((t243 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse162))) = (*(uint64_t*)((uint64_t*)((t243 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse168))) = t255;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t243;
  t256 = sub_16e25c(__entry_x27, t7, 0x0, t8, t9, t10, t11, t12);
  _cse169 = t247 + 0x10;
  t257 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse169)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse169;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %4530 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4528)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100019c0:
    // b413 @0x100019c0
    t193 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t194 = (*(uint32_t*)((uint32_t*)((t193 + t182))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t194;
    // b419 @0x10001a20
    t196 = (*(uint32_t*)((uint32_t*)((t193 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t196;
    t197 = (*(uint32_t*)((uint32_t*)((t193 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t197;
    // b427 @0x10001aa0
    t200 = (*(uint32_t*)((uint32_t*)((t193 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t200;
    // b436 @0x10001b30
    t205 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t205 + t182)))) = t194;
    // b445 @0x10001bc0
    (*(uint32_t*)((uint32_t*)((t205 + 0x4)))) = t196;
    (*(uint32_t*)((uint32_t*)((t205 + 0x8)))) = t197;
    // b458 @0x10001c90
    (*(uint32_t*)((uint32_t*)((t205 + 0xc)))) = t200;
    // b469 @0x10001d40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t193 + 0x10;
    // b480 @0x10001df0
    _cse170 = __entry_x25 + 0xd0;
    t223 = (*(uint64_t*)((uint64_t*)(_cse170)));
    (*(uint64_t*)((uint64_t*)(_cse170))) = t223 - 0x10;
    // b494 @0x10001ed0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t205 + 0x10;
    // b505 @0x10001f80
    if ((t223 - 0x10) <= 0xf) {
      // b515 @0x10002020
      t7 = 0x17d424;
      goto L_0x10001980;
    } else {
      // b516 @0x10002030
      continue;
    }
  }
L_0x100019d0:
  // b414 @0x100019d0
  if ((t191 & 0x8) != 0x0) {
    // b420 @0x10001a30
    // b428 @0x10001ab0
    t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t202 = (*(uint32_t*)((uint32_t*)((t201 + t182))));
    // b437 @0x10001b40
    t206 = (*(uint32_t*)((uint32_t*)((t201 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t206;
    // b446 @0x10001bd0
    t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t210 + t182)))) = t202;
    // b459 @0x10001ca0
    (*(uint32_t*)((uint32_t*)((t210 + 0x4)))) = t206;
    // b470 @0x10001d50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t210 + 0x8;
    // b481 @0x10001e00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t201 + 0x8;
    t7 = 0x17d424;
  } else {
    // b421 @0x10001a40
  }
  // b429 @0x10001ac0
  // b438 @0x10001b50
  if ((t191 & 0x4) != 0x0) {
    // b447 @0x10001be0
    // b460 @0x10001cb0
    t213 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t214 = (*(uint32_t*)((uint32_t*)((t213 + t182))));
    // b471 @0x10001d60
    t220 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t220 + t182)))) = t214;
    // b482 @0x10001e10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t220 + 0x4;
    // b495 @0x10001ee0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t213 + 0x4;
    t7 = t214;
  } else {
    // b448 @0x10001bf0
  }
  // b461 @0x10001cc0
  // b472 @0x10001d70
  if ((t191 & 0x2) != 0x0) {
    // b483 @0x10001e20
    // b496 @0x10001ef0
    t227 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t228 = (*(uint8_t*)((uint8_t*)((t227 + t182))));
    // b506 @0x10001f90
    t234 = (*(uint8_t*)((uint8_t*)((t227 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t234;
    // b517 @0x10002040
    t238 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t238 + t182)))) = t228;
    // b528 @0x100020f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t227 + 0x2;
    // b539 @0x100021a0
    // b549 @0x10002240
    (*(uint8_t*)((uint8_t*)((t238 + 0x1)))) = t234;
    // b560 @0x100022f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t182 | (t238 + 0x2);
    t7 = t234;
  } else {
    // b484 @0x10001e30
  }
  // b497 @0x10001f00
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t191 & 0x1;
  // b507 @0x10001fa0
  if ((t191 & 0x1) == 0x0) {
    // b519 @0x10002060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620076b0;
    t8 = 0xd6;
    t9 = 0x1c;
    t10 = 0x1a;
    t11 = 0x1;
    t12 = 0x292;
    goto L_0x10002110;
  }
  // b518 @0x10002050
  // b529 @0x10002100
  t12 = 0xe;
  goto L_0x100021b0;
L_0x10000e40:
  // b229 @0x10000e40
  if ((uint32_t)((t110 & 0x800000)) == 0x0) {
    // b233 @0x10000e80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(((uint32_t)(t110) << 0x8)) & 0xffffffff) | t126;
  }
  // b232 @0x10000e70
  // b236 @0x10000eb0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(((uint32_t)(t110) >> 0x1)) & 0xffffffff;
  // b240 @0x10000ef0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1fc00000;
  // b244 @0x10000f30
  // b248 @0x10000f70
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(((uint64_t)(((uint32_t)(t110) >> 0x11)) & 0x7f))) & 0xffffffff) << 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620060f0;
  // b252 @0x10000fb0
  _cse171 = (uint64_t)(((uint32_t)(t110) >> 0x11)) & 0x7f;
  _cse172 = (uint32_t)(_cse171);
  t142 = sub_16e2dc(__entry_x26, __entry_x27, 0x26d28, 0x19, _cse171, _cse172, _cse172 & 0xffffffff, 0x1);
  // b256 @0x10000ff0
  t144 = (*(uint16_t*)((uint16_t*)((t142 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))));
  // b260 @0x10001030
  t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b264 @0x10001070
  // b266 @0x10001090
  // b268 @0x100010b0
  // b270 @0x100010d0
  t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b272 @0x100010f0
  // b274 @0x10001110
  // b276 @0x10001130
  // b278 @0x10001150
  // b280 @0x10001170
  // b282 @0x10001190
  // b284 @0x100011b0
  // b286 @0x100011d0
  // b288 @0x100011f0
  // b290 @0x10001210
  // b292 @0x10001230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xfffffffe;
  // b294 @0x10001250
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0xfffffffe;
  // b296 @0x10001270
  // b298 @0x10001290
  // b300 @0x100012b0
  // b302 @0x100012d0
  // b304 @0x100012f0
  // b306 @0x10001310
  // b308 @0x10001330
  // b310 @0x10001350
  // b312 @0x10001370
  // b314 @0x10001390
  // b316 @0x100013b0
  // b318 @0x100013d0
  // b320 @0x100013f0
  // b322 @0x10001410
  // b324 @0x10001430
  // b326 @0x10001450
  _cse178 = (uint64_t)(t144) << 0x10;
  _cse179 = (uint32_t)(t163);
  _cse177 = (_cse178 * ((uint64_t)(_cse179) & 0xffffffff)) >> 0x20;
  _cse176 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse177 * _cse178) >> 0x20)))) & 0xffffffff;
  _cse175 = ((_cse176 * _cse177) >> 0x1f) & 0xfffffffe;
  _cse174 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse175 * (((_cse176 * _cse178) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse175) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse173 = (uint64_t)((uint32_t)(_cse174)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((_cse173 * _cse173) - ((uint64_t)((_cse179 << 0x10)) & 0xffffffff)) + _cse174;
  // b328 @0x10001470
  _cse184 = (uint64_t)(t144) << 0x10;
  _cse185 = (uint32_t)(t163);
  _cse183 = (_cse184 * ((uint64_t)(_cse185) & 0xffffffff)) >> 0x20;
  _cse182 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse183 * _cse184) >> 0x20)))) & 0xffffffff;
  _cse181 = ((_cse182 * _cse183) >> 0x1f) & 0xfffffffe;
  _cse180 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse181 * (((_cse182 * _cse184) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse181) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse186 = (uint64_t)((uint32_t)(_cse180)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (_cse180 + (((_cse186 * _cse186) - ((uint64_t)((_cse185 << 0x10)) & 0xffffffff)) + _cse180)) + 0x1;
  // b330 @0x10001490
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b332 @0x100014b0
  _cse191 = (uint64_t)(t144) << 0x10;
  _cse192 = (uint32_t)(t163);
  _cse190 = (_cse191 * ((uint64_t)(_cse192) & 0xffffffff)) >> 0x20;
  _cse189 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse190 * _cse191) >> 0x20)))) & 0xffffffff;
  _cse188 = ((_cse189 * _cse190) >> 0x1f) & 0xfffffffe;
  _cse187 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse188 * (((_cse189 * _cse191) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse188) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse193 = (uint64_t)((uint32_t)(_cse187)) & 0xffffffff;
  if ((uint32_t)(((_cse187 + (((_cse193 * _cse193) - ((uint64_t)((_cse192 << 0x10)) & 0xffffffff)) + _cse187)) + 0x1)) != 0x0) {
    // b335 @0x100014e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  }
  // b334 @0x100014d0
  // b337 @0x10001500
  // b339 @0x10001520
  // b341 @0x10001540
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x7fffff;
  // b343 @0x10001560
  // b345 @0x10001580
  // b347 @0x100015a0
  t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  _cse199 = (uint64_t)(t144) << 0x10;
  _cse200 = (uint32_t)(t163);
  _cse198 = (_cse199 * ((uint64_t)(_cse200) & 0xffffffff)) >> 0x20;
  _cse197 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse198 * _cse199) >> 0x20)))) & 0xffffffff;
  _cse196 = ((_cse197 * _cse198) >> 0x1f) & 0xfffffffe;
  _cse195 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse196 * (((_cse197 * _cse199) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse196) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse194 = (uint64_t)((uint32_t)(_cse195)) & 0xffffffff;
  (*(uint32_t*)((uint32_t*)((t164 - 0x10)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((_cse194 * _cse194) - ((uint64_t)((_cse200 << 0x10)) & 0xffffffff)) + _cse195)) >> 0x1f)) & 0xffffffff) + _cse195) & 0x7fffff) | ((t146 + t147) & 0x7f800000)));
  // b349 @0x100015c0
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t164 - 0x10))));
  // b351 @0x100015e0
  t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(((uint32_t)(t165) << 0x18)) & 0xffffffff;
  // b353 @0x10001600
  _cse205 = (uint64_t)(t144) << 0x10;
  _cse206 = (uint32_t)(t163);
  _cse204 = (_cse205 * ((uint64_t)(_cse206) & 0xffffffff)) >> 0x20;
  _cse203 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse204 * _cse205) >> 0x20)))) & 0xffffffff;
  _cse202 = ((_cse203 * _cse204) >> 0x1f) & 0xfffffffe;
  _cse201 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse202 * (((_cse203 * _cse205) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse202) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse208 = (uint64_t)((uint32_t)(_cse201)) & 0xffffffff;
  _cse207 = ((_cse208 * _cse208) - ((uint64_t)((_cse206 << 0x10)) & 0xffffffff)) + _cse201;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (((_cse201 + _cse207) + 0x1) ^ _cse207) & 0xffffffff;
  // b355 @0x10001620
  t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b357 @0x10001640
  _cse213 = (uint64_t)(t144) << 0x10;
  _cse214 = (uint32_t)(t163);
  _cse212 = (_cse213 * ((uint64_t)(_cse214) & 0xffffffff)) >> 0x20;
  _cse211 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse212 * _cse213) >> 0x20)))) & 0xffffffff;
  _cse210 = ((_cse211 * _cse212) >> 0x1f) & 0xfffffffe;
  _cse209 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse210 * (((_cse211 * _cse213) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse210) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse216 = (uint64_t)((uint32_t)(_cse209)) & 0xffffffff;
  _cse215 = ((_cse216 * _cse216) - ((uint64_t)((_cse214 << 0x10)) & 0xffffffff)) + _cse209;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((uint64_t)(((uint32_t)(t165) << 0x18)) & 0xffffffff) | (((((_cse209 + _cse215) + 0x1) ^ _cse215) & 0xffffffff) & t166);
  // b359 @0x10001660
  _cse221 = (uint64_t)(t144) << 0x10;
  _cse222 = (uint32_t)(t163);
  _cse220 = (_cse221 * ((uint64_t)(_cse222) & 0xffffffff)) >> 0x20;
  _cse219 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse220 * _cse221) >> 0x20)))) & 0xffffffff;
  _cse218 = ((_cse219 * _cse220) >> 0x1f) & 0xfffffffe;
  _cse217 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse218 * (((_cse219 * _cse221) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse218) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse224 = (uint64_t)((uint32_t)(_cse217)) & 0xffffffff;
  _cse223 = ((_cse224 * _cse224) - ((uint64_t)((_cse222 << 0x10)) & 0xffffffff)) + _cse217;
  (*(uint32_t*)((uint32_t*)((t164 - 0xc)))) = (uint32_t)((((uint64_t)(((uint32_t)(t165) << 0x18)) & 0xffffffff) | (((((_cse217 + _cse223) + 0x1) ^ _cse223) & 0xffffffff) & t166)));
  // b361 @0x10001680
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t164 - 0xc))));
  // b363 @0x100016a0
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064d0;
  t0 = 0x171880;
  t1 = 0x0;
  t2 = 0x27f;
  _cse229 = (uint64_t)(t144) << 0x10;
  _cse230 = (uint32_t)(t163);
  _cse228 = (_cse229 * ((uint64_t)(_cse230) & 0xffffffff)) >> 0x20;
  _cse227 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse228 * _cse229) >> 0x20)))) & 0xffffffff;
  _cse226 = ((_cse227 * _cse228) >> 0x1f) & 0xfffffffe;
  _cse225 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse226 * (((_cse227 * _cse229) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse226) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse232 = (uint64_t)((uint32_t)(_cse225)) & 0xffffffff;
  _cse231 = ((_cse232 * _cse232) - ((uint64_t)((_cse230 << 0x10)) & 0xffffffff)) + _cse225;
  t3 = ((uint64_t)(((uint32_t)(t165) << 0x18)) & 0xffffffff) | (((((_cse225 + _cse231) + 0x1) ^ _cse231) & 0xffffffff) & t166);
  t4 = 0x1;
  t5 = 0x0;
  t6 = 0x19;
L_0x10000d50:
  // b214 @0x10000d50
  _cse233 = __entry_x25 + 0xf0;
  t111 = (*(uint64_t*)((uint64_t*)(_cse233)));
  _cse234 = __entry_x25 + 0xc8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse234)));
  _cse235 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse235)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t112;
  _cse236 = __entry_x25 + 0xd8;
  t113 = (*(uint64_t*)((uint64_t*)(_cse236)));
  _cse237 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse237)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t113;
  _cse238 = __entry_x25 + 0xe8;
  t114 = (*(uint64_t*)((uint64_t*)(_cse238)));
  _cse239 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse239)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t114;
  _cse240 = __entry_x25 + 0xf8;
  t115 = (*(uint64_t*)((uint64_t*)(_cse240)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t111 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t111)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t111 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t111 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t111 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t111 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t111 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t111 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t111 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse235))) = (*(uint64_t*)((uint64_t*)((t111 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse234))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t111 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse237))) = (*(uint64_t*)((uint64_t*)((t111 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse236))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t111 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse239))) = (*(uint64_t*)((uint64_t*)((t111 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse238))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t111 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse233))) = (*(uint64_t*)((uint64_t*)((t111 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse240))) = t123;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t111;
  t124 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse241 = t115 + 0x10;
  t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse241)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse241;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2109 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2107)), const:i64(0x3)), const:i64(0x63000000))");
}
