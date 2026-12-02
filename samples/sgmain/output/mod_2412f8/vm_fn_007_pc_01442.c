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
  uint64_t t61, t63, t65, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99, t100;
  uint64_t t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t112;
  uint64_t t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123, t124;
  uint64_t t127, t128, t129, t130, t131, t132, t133, t134, t135, t136, t137, t138;
  uint64_t t139, t140, t141, t142, t143, t144, t145, t146, t147, t148, t149, t150;
  uint64_t t151, t152, t153, t154, t155, t156, t157, t158, t159, t160, t161, t162;
  uint64_t t163, t164, t165, t166, t167, t168, t169, t171, t172, t173, t174, t176;
  uint64_t t179, t182, t184, t186, t188, t191, t194, t196, t198, t199, t201, t204;
  uint64_t t208, t210, t212, t213, t216, t219, t224, t225, t226, t227, t228, t229;
  uint64_t t230, t231, t232, t233, t234, t235, t236, t237, t238, t239, t240, t243;
  uint64_t t245, t249, t250, t253, t258, t260, t262, t269, t274, t278, t280, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse10, _cse9, _cse11, _cse12;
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
  uint64_t _cse145, _cse146, _cse147, _cse148, _cse149, _cse150, _cse151, _cse152, _cse153, _cse154, _cse155, _cse156;
  uint64_t _cse157, _cse158, _cse159, _cse160, _cse161, _cse162, _cse168, _cse167, _cse166, _cse165, _cse164, _cse163;
  uint64_t _cse174, _cse173, _cse172, _cse171, _cse170, _cse176, _cse181, _cse180, _cse179, _cse178, _cse177, _cse183;
  uint64_t _cse189, _cse188, _cse187, _cse186, _cse185, _cse184, _cse195, _cse194, _cse193, _cse192, _cse191, _cse198;
  uint64_t _cse197, _cse203, _cse202, _cse201, _cse200, _cse199, _cse206, _cse205, _cse211, _cse210, _cse209, _cse208;
  uint64_t _cse207, _cse214, _cse213, _cse219, _cse218, _cse217, _cse216, _cse215, _cse222, _cse221, _cse223, _cse224;
  uint64_t _cse225, _cse226, _cse227, _cse228, _cse229, _cse230, _cse231;
  uint32_t t60, t62, t64, t66, t88, t126, t175, t177, t178, t180, t181, t183;
  uint32_t t187, t189, t195, t197, t211, t220, t244, t254, t255, t259, t265, t266;
  uint32_t t267, t271, t272, t276, _cse169, _cse175, _cse182, _cse190, _cse196, _cse204, _cse212, _cse220;
  uint16_t t125;
  uint8_t t170, t185, t190, t192, t193, t200, t202, t203, t205, t206, t207, t209;
  uint8_t t214, t215, t217, t218, t221, t222, t223, t241, t242, t246, t247, t248;
  uint8_t t251, t252, t256, t257, t261, t263, t264, t268, t270, t273, t275, t277;
  uint8_t t279;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t13 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t13 - 0x510;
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
  t25 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffaf0);
  // b1 @0x10000000
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26 | t27;
  // b2 @0x10000010
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t28 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t29 - 0x460;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005a80;
  // b7 @0x10000060
  _cse10 = t29 - 0x460;
  _cse9 = t26 | _cse10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
  t44 = sub_16e220(__entry_x27, 0x0, _cse9, t26, _cse9, 0x17ca50, t26 | t27, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005a80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000fd0;
  // b8 @0x10000070
  _cse11 = __entry_x25 + 0x70;
  t45 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t45 - 0x2b0;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x18)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x28)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x38)))) = t49;
  _cse12 = __entry_x25 + 0xc8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x48)))) = t50;
  _cse14 = __entry_x25 + 0xd8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x58)))) = t51;
  _cse16 = __entry_x25 + 0xe8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x68)))) = t52;
  _cse18 = __entry_x25 + 0xf8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x78)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t56;
  (*(uint64_t*)((uint64_t*)(_cse19))) = t45;
  (*(uint64_t*)((uint64_t*)(_cse18))) = 0x62005a80;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffd50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b9 @0x10000080
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t58 + 0x28;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000ff0;
  // b10 @0x10000090
  t59 = sub_16e2dc(__entry_x26, __entry_x27, 0x26fd4, t58, 0x28, t58 + 0x28, 0x1a, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t59;
  // b11 @0x100000a0
  t60 = (*(uint32_t*)((uint32_t*)((t59 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = t60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001020;
  // b12 @0x100000b0
  t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x26fd8, t59, 0x0, (uint64_t)(t60));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t61;
  // b13 @0x100000c0
  t62 = (*(uint32_t*)((uint32_t*)((t61 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))) = t62;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001050;
  // b14 @0x100000d0
  t63 = sub_16e2dc(__entry_x26, __entry_x27, 0x26fdc, t61, 0x0, (uint64_t)(t62));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t63;
  // b15 @0x100000e0
  t64 = (*(uint32_t*)((uint32_t*)((t63 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18)))) = t64;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001080;
  // b16 @0x100000f0
  t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x26fe0, t63, 0x0, (uint64_t)(t64));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t65;
  // b17 @0x10000100
  t66 = (*(uint32_t*)((uint32_t*)((t65 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x1c)))) = t66;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620010b0;
  // b18 @0x10000110
  t67 = sub_16e2dc(__entry_x26, __entry_x27, 0x26fe4, t65, 0x0, (uint64_t)(t66));
  // b19 @0x10000120
  t68 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x20)))) = (*(uint32_t*)((uint32_t*)((t67 + t68))));
  // b20 @0x10000130
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t69 - 0x1e0;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t69 - 0x1b8;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t68;
  // b24 @0x10000170
  (*(uint32_t*)((uint32_t*)((t69 - 0x1e8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
  // b25 @0x10000180
  (*(uint32_t*)((uint32_t*)((t69 - 0x1ec)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14))))));
  // b26 @0x10000190
  (*(uint32_t*)((uint32_t*)((t69 - 0x1f0)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18))))));
  // b27 @0x100001a0
  (*(uint32_t*)((uint32_t*)((t69 - 0x1f4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x1c))))));
  // b28 @0x100001b0
  (*(uint32_t*)((uint32_t*)((t69 - 0x1f8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x20))))));
  // b29 @0x100001c0
  goto L_0x100001d0;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005c60;
  // b6 @0x10000050
  _cse20 = __entry_x25 + 0xf0;
  t30 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xffffffffffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
  _cse21 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t31;
  _cse23 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t32;
  _cse25 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t30 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t30 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t30 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t30 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t30 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t30 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t30 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t30 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t30 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t30 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t30 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t30;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x21, 0x292, 0x19, t26 | t27, t27);
  _cse26 = t33 + 0x10;
  t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001d0:
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t68;
    // b31 @0x100001e0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
L_0x100001f0:
    // b32 @0x100001f0
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b33 @0x10000200
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) - 0x28))));
    // b34 @0x10000210
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) - 0x24))));
    // b35 @0x10000220
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) - 0x20))));
    // b36 @0x10000230
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b37 @0x10000240
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) - 0x1c))));
    // b38 @0x10000250
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b39 @0x10000260
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b40 @0x10000270
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) - 0x18))));
    // b41 @0x10000280
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b42 @0x10000290
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) - 0x14))));
    // b43 @0x100002a0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) - 0x10))));
    // b44 @0x100002b0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b45 @0x100002c0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) - 0xc))));
    // b46 @0x100002d0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b47 @0x100002e0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b48 @0x100002f0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) - 0x8))));
    // b49 @0x10000300
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b50 @0x10000310
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) - 0x4))));
    // b51 @0x10000320
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)((t70 + t71))));
    // b52 @0x10000330
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b53 @0x10000340
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) + 0x4))));
    // b54 @0x10000350
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b55 @0x10000360
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b56 @0x10000370
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) + 0x8))));
    // b57 @0x10000380
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b58 @0x10000390
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) + 0xc))));
    // b59 @0x100003a0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) + 0x10))));
    // b60 @0x100003b0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b61 @0x100003c0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) + 0x14))));
    // b62 @0x100003d0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b63 @0x100003e0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b64 @0x100003f0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) + 0x18))));
    // b65 @0x10000400
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b66 @0x10000410
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) + 0x1c))));
    // b67 @0x10000420
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) + 0x20))));
    // b68 @0x10000430
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b69 @0x10000440
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) + 0x24))));
    // b70 @0x10000450
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b71 @0x10000460
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t71 + 0x50;
    // b73 @0x10000480
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b74 @0x10000490
    if ((t71 + 0x50) == 0xf0) {
      // b75 @0x100004a0
      // b77 @0x100004c0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fdiv32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))))))))));
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t68;
      // b79 @0x100004e0
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
    } else {
      // b76 @0x100004b0
      goto L_0x100001f0;
    }
L_0x100004f0:
    // b80 @0x100004f0
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t70 + t72;
    // b81 @0x10000500
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t72) - 0x28))));
    // b82 @0x10000510
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t70 + t72) - 0x24))));
    // b83 @0x10000520
    _cse27 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse27))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse27)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b84 @0x10000530
    _cse28 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse28))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse28)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse28))))))))));
    // b85 @0x10000540
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b86 @0x10000550
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b87 @0x10000560
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t70 + t72) - 0x20))));
    // b88 @0x10000570
    _cse29 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse29))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse29)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse29))))))))));
    // b89 @0x10000580
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b90 @0x10000590
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t72) - 0x1c))));
    // b91 @0x100005a0
    _cse30 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse30))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse30)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b92 @0x100005b0
    _cse31 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse31))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse31)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse31))))))))));
    // b93 @0x100005c0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b94 @0x100005d0
    _cse32 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse32))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse32)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b95 @0x100005e0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t70 + t72) - 0x18))));
    // b96 @0x100005f0
    _cse33 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse33))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse33)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse33))))))))));
    // b97 @0x10000600
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b98 @0x10000610
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t72) - 0x14))));
    // b99 @0x10000620
    _cse34 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse34))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse34)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b100 @0x10000630
    _cse35 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse35))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse35)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse35))))))))));
    // b101 @0x10000640
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b102 @0x10000650
    _cse36 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse36))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse36)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b103 @0x10000660
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t70 + t72) - 0x10))));
    // b104 @0x10000670
    _cse37 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse37))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse37)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse37))))))))));
    // b105 @0x10000680
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b106 @0x10000690
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t72) - 0xc))));
    // b107 @0x100006a0
    _cse38 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse38))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse38)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b108 @0x100006b0
    _cse39 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse39))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse39)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse39))))))))));
    // b109 @0x100006c0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b110 @0x100006d0
    _cse40 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse40))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse40)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b111 @0x100006e0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t70 + t72) - 0x8))));
    // b112 @0x100006f0
    _cse41 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse41))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse41)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse41))))))))));
    // b113 @0x10000700
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b114 @0x10000710
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t72) - 0x4))));
    // b115 @0x10000720
    _cse42 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse42))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse42)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b116 @0x10000730
    _cse43 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse43))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse43)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse43))))))))));
    // b117 @0x10000740
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b118 @0x10000750
    _cse44 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse44))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse44)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b119 @0x10000760
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t70 + t72))));
    // b120 @0x10000770
    _cse45 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse45))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse45)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse45))))))))));
    // b121 @0x10000780
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b122 @0x10000790
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t72) + 0x4))));
    // b123 @0x100007a0
    _cse46 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse46))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse46)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b124 @0x100007b0
    _cse47 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse47))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse47)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse47))))))))));
    // b125 @0x100007c0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b126 @0x100007d0
    _cse48 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse48))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse48)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b127 @0x100007e0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t70 + t72) + 0x8))));
    // b128 @0x100007f0
    _cse49 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse49))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse49)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse49))))))))));
    // b129 @0x10000800
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b130 @0x10000810
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t72) + 0xc))));
    // b131 @0x10000820
    _cse50 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse50))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse50)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b132 @0x10000830
    _cse51 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse51))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse51)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse51))))))))));
    // b133 @0x10000840
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b134 @0x10000850
    _cse52 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse52))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse52)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b135 @0x10000860
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t70 + t72) + 0x10))));
    // b136 @0x10000870
    _cse53 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse53))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse53)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse53))))))))));
    // b137 @0x10000880
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b138 @0x10000890
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t72) + 0x14))));
    // b139 @0x100008a0
    _cse54 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse54))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse54)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b140 @0x100008b0
    _cse55 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse55))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse55)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse55))))))))));
    // b141 @0x100008c0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b142 @0x100008d0
    _cse56 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse56))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse56)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b143 @0x100008e0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t70 + t72) + 0x18))));
    // b144 @0x100008f0
    _cse57 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse57))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse57)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse57))))))))));
    // b145 @0x10000900
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b146 @0x10000910
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t72) + 0x1c))));
    // b147 @0x10000920
    _cse58 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse58))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse58)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b148 @0x10000930
    _cse59 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse59))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse59)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse59))))))))));
    // b149 @0x10000940
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b150 @0x10000950
    _cse60 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse60))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse60)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b151 @0x10000960
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t70 + t72) + 0x20))));
    // b152 @0x10000970
    _cse61 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse61))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse61)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse61))))))))));
    // b153 @0x10000980
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b154 @0x10000990
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t72) + 0x24))));
    // b155 @0x100009a0
    _cse62 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse62))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse62)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b156 @0x100009b0
    _cse63 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse63))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse63)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse63))))))))));
    // b157 @0x100009c0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b158 @0x100009d0
    _cse64 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse64))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse64)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b159 @0x100009e0
    _cse65 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse65))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse65)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse65))))))))));
    // b160 @0x100009f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t72 + 0x50;
    // b161 @0x10000a00
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b162 @0x10000a10
    if ((t72 + 0x50) == 0xf0) {
      // b163 @0x10000a20
      // b165 @0x10000a40
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fdiv32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18)))))))))));
    } else {
      // b164 @0x10000a30
      goto L_0x100004f0;
    }
    // b166 @0x10000a50
    if (!(xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))) ? 0x1 : !((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))))) {
      // b168 @0x10000a70
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
    }
    // b167 @0x10000a60
    // b169 @0x10000a80
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsqrt32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b170 @0x10000a90
    if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
      // b171 @0x10000aa0
      // b173 @0x10000ac0
      (*(uint32_t*)((uint32_t*)((t69 - 0x1e4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620037c0;
      // b175 @0x10000ae0
      t73 = sub_16e220(__entry_x27, 0x1896f0, 0x0, 0x17ff08, 0x164, 0x170cd4, 0x0, 0x183570);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620037c0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005d80;
      // b177 @0x10000b00
      _cse66 = __entry_x25 + 0x70;
      t74 = (*(uint64_t*)((uint64_t*)(_cse66)));
      (*(uint64_t*)((uint64_t*)(_cse66))) = t74 - 0xc0;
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
      _cse67 = __entry_x25 + 0xc8;
      t79 = (*(uint64_t*)((uint64_t*)(_cse67)));
      _cse68 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t74 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
      (*(uint64_t*)((uint64_t*)((t74 + 0x48)))) = t79;
      _cse69 = __entry_x25 + 0xd8;
      t80 = (*(uint64_t*)((uint64_t*)(_cse69)));
      _cse70 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t74 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
      (*(uint64_t*)((uint64_t*)((t74 + 0x58)))) = t80;
      _cse71 = __entry_x25 + 0xe8;
      t81 = (*(uint64_t*)((uint64_t*)(_cse71)));
      _cse72 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t74 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
      (*(uint64_t*)((uint64_t*)((t74 + 0x68)))) = t81;
      _cse73 = __entry_x25 + 0xf8;
      t82 = (*(uint64_t*)((uint64_t*)(_cse73)));
      _cse74 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t74 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
      (*(uint64_t*)((uint64_t*)((t74 + 0x78)))) = t82;
      t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse67))) = t83;
      t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse69))) = t84;
      t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse71))) = t85;
      (*(uint64_t*)((uint64_t*)(_cse74))) = t74;
      (*(uint64_t*)((uint64_t*)(_cse73))) = 0x620037c0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t86 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
      // b179 @0x10000b20
      t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint32_t*)((uint32_t*)((t87 - 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
      // b181 @0x10000b40
      t88 = (*(uint32_t*)((uint32_t*)((t87 - 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88;
      // b183 @0x10000b60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t88) - 0x800000;
      // b185 @0x10000b80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x7f000000;
      // b187 @0x10000ba0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffff80000000;
      // b189 @0x10000bc0
      if (0x7f000000 <= (uint32_t)(((uint64_t)(t88) - 0x800000))) {
        // b191 @0x10000be0
        // b194 @0x10000c10
        (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
        // b197 @0x10000c40
        if (t88 != 0x80000000) {
          // b200 @0x10000c70
          // b204 @0x10000cb0
          if (t88 != 0x0) {
            // b208 @0x10000cf0
            // b212 @0x10000d30
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7f800000;
            // b215 @0x10000d60
            if (t88 != 0x7f800000) {
              // b218 @0x10000d90
              // b222 @0x10000dd0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7f800001;
              // b226 @0x10000e10
              if (0x7f800001 <= t88) {
                // b229 @0x10000e40
                // b233 @0x10000e80
                (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005f20;
                // b237 @0x10000ec0
                t109 = sub_16e220(__entry_x27, 0x207, 0x0, (uint64_t)(t88), 0x184048, 0x1, 0x12, 0x7f800000);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005f20;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064e0;
                // b241 @0x10000f00
                _cse75 = __entry_x25 + 0x70;
                t110 = (*(uint64_t*)((uint64_t*)(_cse75)));
                (*(uint64_t*)((uint64_t*)(_cse75))) = t110 - 0x80;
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
                _cse76 = __entry_x25 + 0xc8;
                t115 = (*(uint64_t*)((uint64_t*)(_cse76)));
                _cse77 = __entry_x25 + 0xc0;
                (*(uint64_t*)((uint64_t*)((t110 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
                (*(uint64_t*)((uint64_t*)((t110 + 0x48)))) = t115;
                _cse78 = __entry_x25 + 0xd8;
                t116 = (*(uint64_t*)((uint64_t*)(_cse78)));
                _cse79 = __entry_x25 + 0xd0;
                (*(uint64_t*)((uint64_t*)((t110 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
                (*(uint64_t*)((uint64_t*)((t110 + 0x58)))) = t116;
                _cse80 = __entry_x25 + 0xe8;
                t117 = (*(uint64_t*)((uint64_t*)(_cse80)));
                _cse81 = __entry_x25 + 0xe0;
                (*(uint64_t*)((uint64_t*)((t110 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
                (*(uint64_t*)((uint64_t*)((t110 + 0x68)))) = t117;
                _cse82 = __entry_x25 + 0xf8;
                t118 = (*(uint64_t*)((uint64_t*)(_cse82)));
                _cse83 = __entry_x25 + 0xf0;
                (*(uint64_t*)((uint64_t*)((t110 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
                (*(uint64_t*)((uint64_t*)((t110 + 0x78)))) = t118;
                t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                (*(uint64_t*)((uint64_t*)(_cse76))) = t119;
                t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                (*(uint64_t*)((uint64_t*)(_cse78))) = t120;
                t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                (*(uint64_t*)((uint64_t*)(_cse80))) = t121;
                (*(uint64_t*)((uint64_t*)(_cse83))) = t110;
                (*(uint64_t*)((uint64_t*)(_cse82))) = 0x62005f20;
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t122 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
                // b245 @0x10000f40
                _cse84 = __entry_x24 + 0x4;
                (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse84)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse84))))))))));
                // b249 @0x10000f80
                (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fdiv32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006510;
                // b253 @0x10000fc0
                _cse85 = __entry_x25 + 0xf0;
                t129 = (*(uint64_t*)((uint64_t*)(_cse85)));
                _cse86 = __entry_x25 + 0xc8;
                t130 = (*(uint64_t*)((uint64_t*)(_cse86)));
                _cse87 = __entry_x25 + 0xc0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t130;
                _cse88 = __entry_x25 + 0xd8;
                t131 = (*(uint64_t*)((uint64_t*)(_cse88)));
                _cse89 = __entry_x25 + 0xd0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t131;
                _cse90 = __entry_x25 + 0xe8;
                t132 = (*(uint64_t*)((uint64_t*)(_cse90)));
                _cse91 = __entry_x25 + 0xe0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t132;
                _cse92 = __entry_x25 + 0xf8;
                t133 = (*(uint64_t*)((uint64_t*)(_cse92)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t133;
                t134 = (*(uint64_t*)((uint64_t*)((t129 + 0x8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t129)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t134;
                t135 = (*(uint64_t*)((uint64_t*)((t129 + 0x18))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x10))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t135;
                t136 = (*(uint64_t*)((uint64_t*)((t129 + 0x28))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x20))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t136;
                t137 = (*(uint64_t*)((uint64_t*)((t129 + 0x38))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x30))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t137;
                t138 = (*(uint64_t*)((uint64_t*)((t129 + 0x48))));
                (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t129 + 0x40))));
                (*(uint64_t*)((uint64_t*)(_cse86))) = t138;
                t139 = (*(uint64_t*)((uint64_t*)((t129 + 0x58))));
                (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t129 + 0x50))));
                (*(uint64_t*)((uint64_t*)(_cse88))) = t139;
                t140 = (*(uint64_t*)((uint64_t*)((t129 + 0x68))));
                (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((t129 + 0x60))));
                (*(uint64_t*)((uint64_t*)(_cse90))) = t140;
                t141 = (*(uint64_t*)((uint64_t*)((t129 + 0x78))));
                (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((t129 + 0x70))));
                (*(uint64_t*)((uint64_t*)(_cse92))) = t141;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t129;
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t142 = sub_16e25c(__entry_x27, 0x249, /*undef*/0x0, 0x187594, 0x0, /*undef*/0x0, /*undef*/0x0, 0x1);
                _cse93 = t133 + 0x10;
                t143 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse93)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse93;
                __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2372 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2370)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b230 @0x10000e50
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005f40;
              // b234 @0x10000e90
              t108 = sub_16e2dc(__entry_x26, __entry_x27, 0x27034, (uint64_t)(t88), 0x0, 0x0, 0x19, 0x7f800000);
              // b238 @0x10000ed0
              (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t108 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              // b242 @0x10000f10
              (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
              // b246 @0x10000f50
              t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
              (*(uint32_t*)((uint32_t*)((t124 - 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
              // b250 @0x10000f90
              t126 = (*(uint32_t*)((uint32_t*)((t124 - 0x8))));
              // b254 @0x10000fd0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t126) - 0xb800000;
              goto L_0x10000c20;
            } else {
              // b219 @0x10000da0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064d0;
              t0 = 0x207;
              t1 = 0x207;
              t2 = t88;
              t3 = 0x0;
              t4 = 0x0;
              t5 = 0x19;
              t6 = 0x7f800000;
              goto L_0x10000cc0;
            }
          }
          // b209 @0x10000d00
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064d0;
          t0 = 0x249;
          t1 = 0x1;
          t2 = 0x66;
          t3 = 0x0;
          t4 = 0x187594;
          t5 = 0x19;
          t6 = 0xffffffff80000000;
          goto L_0x10000cc0;
        } else {
          // b201 @0x10000c80
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064d0;
          t0 = 0x207;
          t1 = 0x1;
          t2 = t88;
          t3 = 0x184048;
          t4 = 0x0;
          t5 = 0x19;
          t6 = 0xffffffff80000000;
          goto L_0x10000cc0;
        }
      }
      // b192 @0x10000bf0
L_0x10000c20:
      // b195 @0x10000c20
      // b198 @0x10000c50
      t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b202 @0x10000c90
      // b206 @0x10000cd0
      t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b210 @0x10000d10
      // b213 @0x10000d40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x7fffff80;
      // b216 @0x10000d70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)(t91) << 0x7)) & 0x7fffff80;
      goto L_0x10000db0;
    } else {
      // b172 @0x10000ab0
      // b174 @0x10000ad0
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x1c)))))))))));
      // b176 @0x10000af0
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fdiv32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x20))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
      // b178 @0x10000b10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t68;
      // b180 @0x10000b30
    }
L_0x10000b50:
    // b182 @0x10000b50
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t70 + t89;
    // b184 @0x10000b70
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t89) - 0x28))));
    // b186 @0x10000b90
    _cse94 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse94))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse94)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b188 @0x10000bb0
    _cse95 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse95))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse95))))))))));
    // b190 @0x10000bd0
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t90 + t89;
    // b193 @0x10000c00
    (*(uint32_t*)((uint32_t*)(((t90 + t89) - 0x28)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b196 @0x10000c30
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t89) - 0x24))));
    // b199 @0x10000c60
    _cse96 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse96))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse96)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b203 @0x10000ca0
    _cse97 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse97))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse97))))))))));
    // b207 @0x10000ce0
    (*(uint32_t*)((uint32_t*)(((t90 + t89) - 0x24)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b211 @0x10000d20
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t89) - 0x20))));
    // b214 @0x10000d50
    _cse98 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse98))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse98)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b217 @0x10000d80
    _cse99 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse99))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse99))))))))));
    // b221 @0x10000dc0
    (*(uint32_t*)((uint32_t*)(((t90 + t89) - 0x20)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b225 @0x10000e00
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t89) - 0x1c))));
    // b228 @0x10000e30
    _cse100 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse100))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse100)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b232 @0x10000e70
    _cse101 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse101))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse101))))))))));
    // b236 @0x10000eb0
    (*(uint32_t*)((uint32_t*)(((t90 + t89) - 0x1c)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b240 @0x10000ef0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t89) - 0x18))));
    // b244 @0x10000f30
    _cse102 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse102))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse102)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b248 @0x10000f70
    _cse103 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse103))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse103))))))))));
    // b252 @0x10000fb0
    (*(uint32_t*)((uint32_t*)(((t90 + t89) - 0x18)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b256 @0x10000ff0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t89) - 0x14))));
    // b258 @0x10001010
    _cse104 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse104))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse104)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b260 @0x10001030
    _cse105 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse105))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse105))))))))));
    // b262 @0x10001050
    (*(uint32_t*)((uint32_t*)(((t90 + t89) - 0x14)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b264 @0x10001070
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t89) - 0x10))));
    // b266 @0x10001090
    _cse106 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse106))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse106)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b268 @0x100010b0
    _cse107 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse107))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse107))))))))));
    // b270 @0x100010d0
    (*(uint32_t*)((uint32_t*)(((t90 + t89) - 0x10)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b272 @0x100010f0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t89) - 0xc))));
    // b274 @0x10001110
    _cse108 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse108))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse108)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b276 @0x10001130
    _cse109 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse109))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse109))))))))));
    // b278 @0x10001150
    (*(uint32_t*)((uint32_t*)(((t90 + t89) - 0xc)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b280 @0x10001170
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t89) - 0x8))));
    // b282 @0x10001190
    _cse110 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse110))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse110)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b284 @0x100011b0
    _cse111 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse111))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse111))))))))));
    // b286 @0x100011d0
    (*(uint32_t*)((uint32_t*)(((t90 + t89) - 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b288 @0x100011f0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t89) - 0x4))));
    // b290 @0x10001210
    _cse112 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse112))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse112)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b292 @0x10001230
    _cse113 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse113))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse113))))))))));
    // b294 @0x10001250
    (*(uint32_t*)((uint32_t*)(((t90 + t89) - 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b296 @0x10001270
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t70 + t89))));
    // b298 @0x10001290
    _cse114 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse114))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse114)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b300 @0x100012b0
    _cse115 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse115))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse115))))))))));
    // b302 @0x100012d0
    (*(uint32_t*)((uint32_t*)((t90 + t89)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b304 @0x100012f0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t89) + 0x4))));
    // b306 @0x10001310
    _cse116 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse116))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse116)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b308 @0x10001330
    _cse117 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse117))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse117))))))))));
    // b310 @0x10001350
    (*(uint32_t*)((uint32_t*)(((t90 + t89) + 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b312 @0x10001370
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t89) + 0x8))));
    // b314 @0x10001390
    _cse118 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse118))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse118)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b316 @0x100013b0
    _cse119 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse119))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse119))))))))));
    // b318 @0x100013d0
    (*(uint32_t*)((uint32_t*)(((t90 + t89) + 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b320 @0x100013f0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t89) + 0xc))));
    // b322 @0x10001410
    _cse120 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse120))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse120)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b324 @0x10001430
    _cse121 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse121))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse121))))))))));
    // b327 @0x10001460
    (*(uint32_t*)((uint32_t*)(((t90 + t89) + 0xc)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b329 @0x10001480
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t89) + 0x10))));
    // b331 @0x100014a0
    _cse122 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse122))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse122)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b333 @0x100014c0
    _cse123 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse123))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse123))))))))));
    // b335 @0x100014e0
    (*(uint32_t*)((uint32_t*)(((t90 + t89) + 0x10)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b337 @0x10001500
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t89) + 0x14))));
    // b339 @0x10001520
    _cse124 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse124))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse124)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b341 @0x10001540
    _cse125 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse125))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse125))))))))));
    // b343 @0x10001560
    (*(uint32_t*)((uint32_t*)(((t90 + t89) + 0x14)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b345 @0x10001580
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t89) + 0x18))));
    // b347 @0x100015a0
    _cse126 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse126))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse126)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b349 @0x100015c0
    _cse127 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse127))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse127))))))))));
    // b351 @0x100015e0
    (*(uint32_t*)((uint32_t*)(((t90 + t89) + 0x18)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b353 @0x10001600
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t89) + 0x1c))));
    // b355 @0x10001620
    _cse128 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse128))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse128)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b356 @0x10001630
    _cse129 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse129))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse129))))))))));
    // b357 @0x10001640
    (*(uint32_t*)((uint32_t*)(((t90 + t89) + 0x1c)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b358 @0x10001650
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t89) + 0x20))));
    // b359 @0x10001660
    _cse130 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse130))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse130)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b360 @0x10001670
    _cse131 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse131))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse131))))))))));
    // b361 @0x10001680
    (*(uint32_t*)((uint32_t*)(((t90 + t89) + 0x20)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b362 @0x10001690
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t70 + t89) + 0x24))));
    // b363 @0x100016a0
    _cse132 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse132))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse132)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b364 @0x100016b0
    _cse133 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse133))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse133))))))))));
    // b365 @0x100016c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t89 + 0x50;
    // b366 @0x100016d0
    (*(uint32_t*)((uint32_t*)(((t90 + t89) + 0x24)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b367 @0x100016e0
    if ((t89 + 0x50) == 0xf0) {
      // b368 @0x100016f0
      // b370 @0x10001710
      _cse134 = __entry_x25 + 0xe8;
      t148 = (*(uint64_t*)((uint64_t*)(_cse134)));
      (*(uint64_t*)((uint64_t*)(_cse134))) = t148 + 0x1;
      // b371 @0x10001720
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t70 + 0xf0;
      // b372 @0x10001730
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t90 + 0xf0;
      // b373 @0x10001740
      if ((t148 + 0x1) == 0x2) {
        // b374 @0x10001750
        // b376 @0x10001770
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x50;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t68 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t68 | (t69 - 0x1e0);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001750;
        // b377 @0x10001780
        _cse135 = t68 | 0x50;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse135;
        t149 = sub_16e220(__entry_x27, 0x0, _cse135, t68, _cse135, 0x0, t68, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62001750;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006520;
        // b378 @0x10001790
        _cse136 = __entry_x25 + 0x70;
        t150 = (*(uint64_t*)((uint64_t*)(_cse136)));
        (*(uint64_t*)((uint64_t*)(_cse136))) = t150 - 0x80;
        t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t150))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t150 + 0x8)))) = t151;
        t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t150 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t150 + 0x18)))) = t152;
        t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t150 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t150 + 0x28)))) = t153;
        t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t150 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t150 + 0x38)))) = t154;
        _cse137 = __entry_x25 + 0xc8;
        t155 = (*(uint64_t*)((uint64_t*)(_cse137)));
        _cse138 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t150 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse138)));
        (*(uint64_t*)((uint64_t*)((t150 + 0x48)))) = t155;
        _cse139 = __entry_x25 + 0xd8;
        t156 = (*(uint64_t*)((uint64_t*)(_cse139)));
        _cse140 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t150 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse140)));
        (*(uint64_t*)((uint64_t*)((t150 + 0x58)))) = t156;
        _cse141 = __entry_x25 + 0xe8;
        t157 = (*(uint64_t*)((uint64_t*)(_cse141)));
        _cse142 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t150 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse142)));
        (*(uint64_t*)((uint64_t*)((t150 + 0x68)))) = t157;
        _cse143 = __entry_x25 + 0xf8;
        t158 = (*(uint64_t*)((uint64_t*)(_cse143)));
        _cse144 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t150 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse144)));
        (*(uint64_t*)((uint64_t*)((t150 + 0x78)))) = t158;
        t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse138))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse137))) = t159;
        t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse140))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse139))) = t160;
        t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse142))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse141))) = t161;
        (*(uint64_t*)((uint64_t*)(_cse144))) = t150;
        (*(uint64_t*)((uint64_t*)(_cse143))) = 0x62001750;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t162 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b379 @0x100017a0
        t163 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t163 | t164;
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
          // b380 @0x100017b0
          // b382 @0x100017d0
          t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          // b384 @0x100017f0
          if ((t165 & 0x3) != 0x0) {
            // b386 @0x10001810
            // b390 @0x10001850
            goto L_0x10001880;
          } else {
            // b387 @0x10001820
            t7 = 0xf;
            goto L_0x100017e0;
          }
        }
        // b381 @0x100017c0
        t7 = 0x13;
L_0x100017e0:
        // b383 @0x100017e0
        t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        // b385 @0x10001800
        if ((t166 & 0x3) == 0x0) {
          // b388 @0x10001830
          // b391 @0x10001860
          t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t163 | t167;
          if (0x10 <= t167) {
            // b394 @0x10001890
            // b399 @0x100018e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t167 - 0x10;
            goto L_0x10001930;
          } else {
            // b395 @0x100018a0
            t7 = 0x10;
L_0x100018f0:
            // b400 @0x100018f0
            t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
            goto L_0x10001940;
          }
        }
        // b389 @0x10001840
        // b392 @0x10001870
        t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (0x20 <= t168) {
          // b396 @0x100018b0
          // b401 @0x10001900
          if ((t166 & 0x3) != 0x3) {
            // b406 @0x10001950
            // b413 @0x100019c0
            if ((t166 & 0x3) != 0x2) {
              // b421 @0x10001a40
              // b430 @0x10001ad0
              if ((t166 & 0x3) == 0x1) {
                // b440 @0x10001b70
                // b453 @0x10001c40
                t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                t197 = (*(uint32_t*)((uint32_t*)((t196 + t163))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t197;
                // b464 @0x10001cf0
                t202 = (*(uint8_t*)((uint8_t*)((t196 + 0x1))));
                // b476 @0x10001db0
                t205 = (*(uint8_t*)((uint8_t*)((t196 + 0x2))));
                // b489 @0x10001e80
                (*(uint8_t*)((uint8_t*)((t166 + t163)))) = (uint8_t)(t197);
                // b499 @0x10001f20
                (*(uint8_t*)((uint8_t*)((t166 + 0x1)))) = t202;
                // b511 @0x10001fe0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t166 + 0x3;
                // b522 @0x10002090
                (*(uint8_t*)((uint8_t*)((t166 + 0x2)))) = t205;
                // b532 @0x10002130
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t168 - 0x3;
                // b542 @0x100021d0
                // b552 @0x10002270
                // b559 @0x100022e0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t196 + 0x10;
                goto L_0x10002350;
              } else {
                // b441 @0x10001b80
                goto L_0x10001910;
              }
            }
            // b422 @0x10001a50
            // b431 @0x10001ae0
            t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t189 = (*(uint32_t*)((uint32_t*)((t188 + t163))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t189;
            // b442 @0x10001b90
            t192 = (*(uint8_t*)((uint8_t*)((t188 + 0x1))));
            // b454 @0x10001c50
            (*(uint8_t*)((uint8_t*)((t166 + t163)))) = (uint8_t)(t189);
            // b465 @0x10001d00
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t166 + 0x2;
            // b477 @0x10001dc0
            (*(uint8_t*)((uint8_t*)((t166 + 0x1)))) = t192;
            // b490 @0x10001e90
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t168 - 0x2;
            // b500 @0x10001f30
            // b512 @0x10001ff0
            // b523 @0x100020a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t188 + 0x10;
            goto L_0x10002140;
          } else {
            // b407 @0x10001960
            // b414 @0x100019d0
            t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t180 = (*(uint32_t*)((uint32_t*)((t179 + t163))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t180;
            // b423 @0x10001a60
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t166 + 0x1;
            // b432 @0x10001af0
            (*(uint8_t*)((uint8_t*)((t166 + t163)))) = (uint8_t)(t180);
            // b443 @0x10001ba0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t168 - 0x1;
            // b455 @0x10001c60
            // b466 @0x10001d10
            // b478 @0x10001dd0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t179 + 0x10;
            goto L_0x10001ea0;
          }
        }
        // b397 @0x100018c0
L_0x10001910:
        // b402 @0x10001910
        t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        goto L_0x10001970;
      } else {
        // b375 @0x10001760
        continue;
      }
    } else {
      // b369 @0x10001700
      goto L_0x10000b50;
    }
  }
  while (true) {
L_0x10001880:
    // b393 @0x10001880
    t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t170 = (*(uint8_t*)((uint8_t*)((t169 + t163))));
    // b398 @0x100018d0
    t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t163 | t171;
    // b403 @0x10001920
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t169 + 0x1;
    // b409 @0x10001980
    t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t176 + t163)))) = t170;
    // b417 @0x10001a00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t176 + 0x1;
    // b426 @0x10001a90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t171 - 0x1;
    // b435 @0x10001b20
    if ((t163 | t171) != 0x1) {
      // b447 @0x10001be0
      // b459 @0x10001ca0
      // b470 @0x10001d50
      if (((t169 + 0x1) & 0x3) == 0x0) {
        // b483 @0x10001e20
        t7 = 0xe0;
        goto L_0x100017e0;
      } else {
        // b484 @0x10001e30
        continue;
      }
    } else {
      // b448 @0x10001bf0
      t7 = 0xe0;
      goto L_0x100017e0;
    }
  }
  while (true) {
L_0x10001ea0:
    // b491 @0x10001ea0
    t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t211 = (*(uint32_t*)((uint32_t*)((t210 - 0xc))));
    // b501 @0x10001f40
    t216 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b513 @0x10002000
    t220 = (*(uint32_t*)((uint32_t*)((t210 - 0x8))));
    // b524 @0x100020b0
    // b534 @0x10002150
    t245 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t245 + t163)))) = (uint32_t)((((uint64_t)((t211 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t216) >> 0x8)) & 0xffffffff)));
    // b544 @0x100021f0
    // b554 @0x10002290
    t255 = (*(uint32_t*)((uint32_t*)((t210 - 0x4))));
    // b561 @0x10002300
    // b568 @0x10002370
    (*(uint32_t*)((uint32_t*)((t245 + 0x4)))) = (uint32_t)((((uint64_t)((t220 << 0x18)) & 0xffffffff) | ((uint64_t)((t211 >> 0x8)) & 0xffffffff)));
    // b575 @0x100023e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t255 << 0x18)) & 0xffffffff;
    // b582 @0x10002450
    t267 = (*(uint32_t*)((uint32_t*)((t210 + t163))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t267;
    // b588 @0x100024b0
    // b593 @0x10002500
    (*(uint32_t*)((uint32_t*)((t245 + 0x8)))) = (uint32_t)((((uint64_t)((t255 << 0x18)) & 0xffffffff) | ((uint64_t)((t220 >> 0x8)) & 0xffffffff)));
    // b598 @0x10002550
    _cse145 = (uint64_t)((t267 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse145;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse145 | ((uint64_t)((t255 >> 0x8)) & 0xffffffff);
    // b603 @0x100025a0
    (*(uint32_t*)((uint32_t*)((t245 + 0xc)))) = (uint32_t)((((uint64_t)((t267 << 0x18)) & 0xffffffff) | ((uint64_t)((t255 >> 0x8)) & 0xffffffff)));
    // b608 @0x100025f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t245 + 0x10;
    // b612 @0x10002630
    _cse146 = __entry_x25 + 0xe8;
    t274 = (*(uint64_t*)((uint64_t*)(_cse146)));
    (*(uint64_t*)((uint64_t*)(_cse146))) = t274 - 0x10;
    // b616 @0x10002670
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t210 + 0x10;
    // b620 @0x100026b0
    if ((t274 - 0x10) <= 0x12) {
      // b624 @0x100026f0
      // b629 @0x10002740
      // b633 @0x10002780
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t168 - ((t168 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b637 @0x100027c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t210 + 0x1;
      // b642 @0x10002810
L_0x10002850:
      // b646 @0x10002850
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t163 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t7 = 0x17d424;
      goto L_0x10001910;
    } else {
      // b625 @0x10002700
      continue;
    }
  }
  while (true) {
L_0x10002140:
    // b533 @0x10002140
    t243 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t244 = (*(uint32_t*)((uint32_t*)((t243 - 0xc))));
    // b543 @0x100021e0
    t250 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b553 @0x10002280
    t254 = (*(uint32_t*)((uint32_t*)((t243 - 0x8))));
    // b560 @0x100022f0
    // b567 @0x10002360
    t260 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t260 + t163)))) = (uint32_t)((((uint64_t)((t244 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t250) >> 0x10)) & 0xffffffff)));
    // b574 @0x100023d0
    // b581 @0x10002440
    t266 = (*(uint32_t*)((uint32_t*)((t243 - 0x4))));
    // b587 @0x100024a0
    // b592 @0x100024f0
    (*(uint32_t*)((uint32_t*)((t260 + 0x4)))) = (uint32_t)((((uint64_t)((t254 << 0x10)) & 0xffffffff) | ((uint64_t)((t244 >> 0x10)) & 0xffffffff)));
    // b597 @0x10002540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t266 << 0x10)) & 0xffffffff;
    // b602 @0x10002590
    t272 = (*(uint32_t*)((uint32_t*)((t243 + t163))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t272;
    // b607 @0x100025e0
    // b611 @0x10002620
    (*(uint32_t*)((uint32_t*)((t260 + 0x8)))) = (uint32_t)((((uint64_t)((t266 << 0x10)) & 0xffffffff) | ((uint64_t)((t254 >> 0x10)) & 0xffffffff)));
    // b615 @0x10002660
    _cse147 = (uint64_t)((t272 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse147;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse147 | ((uint64_t)((t266 >> 0x10)) & 0xffffffff);
    // b619 @0x100026a0
    (*(uint32_t*)((uint32_t*)((t260 + 0xc)))) = (uint32_t)((((uint64_t)((t272 << 0x10)) & 0xffffffff) | ((uint64_t)((t266 >> 0x10)) & 0xffffffff)));
    // b623 @0x100026e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t260 + 0x10;
    // b628 @0x10002730
    _cse148 = __entry_x25 + 0xe8;
    t278 = (*(uint64_t*)((uint64_t*)(_cse148)));
    (*(uint64_t*)((uint64_t*)(_cse148))) = t278 - 0x10;
    // b632 @0x10002770
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t243 + 0x10;
    // b636 @0x100027b0
    if ((t278 - 0x10) <= 0x11) {
      // b640 @0x100027f0
      // b645 @0x10002840
      // b649 @0x10002880
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t168 - ((t168 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b652 @0x100028b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t243 + 0x2;
      goto L_0x10002850;
    } else {
      // b641 @0x10002800
      continue;
    }
  }
  while (true) {
L_0x10002350:
    // b566 @0x10002350
    t258 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t259 = (*(uint32_t*)((uint32_t*)((t258 - 0xc))));
    // b573 @0x100023c0
    t262 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b580 @0x10002430
    t265 = (*(uint32_t*)((uint32_t*)((t258 - 0x8))));
    // b586 @0x10002490
    // b591 @0x100024e0
    t269 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t269 + t163)))) = (uint32_t)((((uint64_t)((t259 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t262) >> 0x18)) & 0xffffffff)));
    // b596 @0x10002530
    // b601 @0x10002580
    t271 = (*(uint32_t*)((uint32_t*)((t258 - 0x4))));
    // b606 @0x100025d0
    // b610 @0x10002610
    (*(uint32_t*)((uint32_t*)((t269 + 0x4)))) = (uint32_t)((((uint64_t)((t265 << 0x8)) & 0xffffffff) | ((uint64_t)((t259 >> 0x18)) & 0xffffffff)));
    // b614 @0x10002650
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t271 << 0x8)) & 0xffffffff;
    // b618 @0x10002690
    t276 = (*(uint32_t*)((uint32_t*)((t258 + t163))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t276;
    // b622 @0x100026d0
    // b627 @0x10002720
    (*(uint32_t*)((uint32_t*)((t269 + 0x8)))) = (uint32_t)((((uint64_t)((t271 << 0x8)) & 0xffffffff) | ((uint64_t)((t265 >> 0x18)) & 0xffffffff)));
    // b631 @0x10002760
    _cse149 = (uint64_t)((t276 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse149;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse149 | ((uint64_t)((t271 >> 0x18)) & 0xffffffff);
    // b635 @0x100027a0
    (*(uint32_t*)((uint32_t*)((t269 + 0xc)))) = (uint32_t)((((uint64_t)((t276 << 0x8)) & 0xffffffff) | ((uint64_t)((t271 >> 0x18)) & 0xffffffff)));
    // b639 @0x100027e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t269 + 0x10;
    // b644 @0x10002830
    _cse150 = __entry_x25 + 0xe8;
    t280 = (*(uint64_t*)((uint64_t*)(_cse150)));
    (*(uint64_t*)((uint64_t*)(_cse150))) = t280 - 0x10;
    // b648 @0x10002870
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t258 + 0x10;
    // b651 @0x100028a0
    if ((t280 - 0x10) <= 0x10) {
      // b653 @0x100028c0
      // b655 @0x100028e0
      // b656 @0x100028f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t168 - ((t168 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b657 @0x10002900
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t258 + 0x3;
      // b658 @0x10002910
      goto L_0x10002850;
    } else {
      // b654 @0x100028d0
      continue;
    }
  }
L_0x10001970:
  // b408 @0x10001970
  if ((t173 & 0x10) != 0x0) {
    // b415 @0x100019e0
    // b424 @0x10001a70
    t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t185 = (*(uint8_t*)((uint8_t*)((t184 + t163))));
    // b433 @0x10001b00
    t190 = (*(uint8_t*)((uint8_t*)((t184 + 0x1))));
    // b444 @0x10001bb0
    t193 = (*(uint8_t*)((uint8_t*)((t184 + 0x2))));
    // b456 @0x10001c70
    t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t198 + t163)))) = t185;
    // b467 @0x10001d20
    (*(uint8_t*)((uint8_t*)((t198 + 0x1)))) = t190;
    // b479 @0x10001de0
    t206 = (*(uint8_t*)((uint8_t*)((t184 + 0x3))));
    // b492 @0x10001eb0
    (*(uint8_t*)((uint8_t*)((t198 + 0x2)))) = t193;
    // b502 @0x10001f50
    t217 = (*(uint8_t*)((uint8_t*)((t184 + 0x4))));
    // b514 @0x10002010
    t221 = (*(uint8_t*)((uint8_t*)((t184 + 0x5))));
    // b525 @0x100020c0
    (*(uint8_t*)((uint8_t*)((t198 + 0x3)))) = t206;
    // b535 @0x10002160
    t246 = (*(uint8_t*)((uint8_t*)((t184 + 0x6))));
    // b545 @0x10002200
    (*(uint8_t*)((uint8_t*)((t198 + 0x4)))) = t217;
    (*(uint8_t*)((uint8_t*)((t198 + 0x5)))) = t221;
    // b555 @0x100022a0
    t256 = (*(uint8_t*)((uint8_t*)((t184 + 0x7))));
    // b562 @0x10002310
    (*(uint8_t*)((uint8_t*)((t198 + 0x6)))) = t246;
    // b569 @0x10002380
    t261 = (*(uint8_t*)((uint8_t*)((t184 + 0x8))));
    // b576 @0x100023f0
    t263 = (*(uint8_t*)((uint8_t*)((t184 + 0x9))));
    // b583 @0x10002460
    (*(uint8_t*)((uint8_t*)((t198 + 0x7)))) = t256;
    // b589 @0x100024c0
    t268 = (*(uint8_t*)((uint8_t*)((t184 + 0xa))));
    // b594 @0x10002510
    (*(uint8_t*)((uint8_t*)((t198 + 0x8)))) = t261;
    (*(uint8_t*)((uint8_t*)((t198 + 0x9)))) = t263;
    // b599 @0x10002560
    t270 = (*(uint8_t*)((uint8_t*)((t184 + 0xb))));
    // b604 @0x100025b0
    (*(uint8_t*)((uint8_t*)((t198 + 0xa)))) = t268;
    // b609 @0x10002600
    t273 = (*(uint8_t*)((uint8_t*)((t184 + 0xc))));
    // b613 @0x10002640
    t275 = (*(uint8_t*)((uint8_t*)((t184 + 0xd))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t275;
    // b617 @0x10002680
    (*(uint8_t*)((uint8_t*)((t198 + 0xb)))) = t270;
    // b621 @0x100026c0
    t277 = (*(uint8_t*)((uint8_t*)((t184 + 0xe))));
    // b626 @0x10002710
    (*(uint8_t*)((uint8_t*)((t198 + 0xc)))) = t273;
    (*(uint8_t*)((uint8_t*)((t198 + 0xd)))) = t275;
    // b630 @0x10002750
    t279 = (*(uint8_t*)((uint8_t*)((t184 + 0xf))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t279;
    // b634 @0x10002790
    (*(uint8_t*)((uint8_t*)((t198 + 0xe)))) = t277;
    // b638 @0x100027d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184 + 0x10;
    // b643 @0x10002820
    // b647 @0x10002860
    (*(uint8_t*)((uint8_t*)((t198 + 0xf)))) = t279;
    // b650 @0x10002890
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t163 | (t198 + 0x10);
    t7 = t279;
  } else {
    // b416 @0x100019f0
  }
  // b425 @0x10001a80
  // b434 @0x10001b10
  if ((t173 & 0x8) != 0x0) {
    // b445 @0x10001bc0
    // b457 @0x10001c80
    t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t200 = (*(uint8_t*)((uint8_t*)((t199 + t163))));
    // b468 @0x10001d30
    t203 = (*(uint8_t*)((uint8_t*)((t199 + 0x1))));
    // b480 @0x10001df0
    t207 = (*(uint8_t*)((uint8_t*)((t199 + 0x2))));
    // b493 @0x10001ec0
    t212 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t212 + t163)))) = t200;
    // b503 @0x10001f60
    (*(uint8_t*)((uint8_t*)((t212 + 0x1)))) = t203;
    // b515 @0x10002020
    t222 = (*(uint8_t*)((uint8_t*)((t199 + 0x3))));
    // b526 @0x100020d0
    (*(uint8_t*)((uint8_t*)((t212 + 0x2)))) = t207;
    // b536 @0x10002170
    t247 = (*(uint8_t*)((uint8_t*)((t199 + 0x4))));
    // b546 @0x10002210
    t251 = (*(uint8_t*)((uint8_t*)((t199 + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t251;
    // b556 @0x100022b0
    (*(uint8_t*)((uint8_t*)((t212 + 0x3)))) = t222;
    // b563 @0x10002320
    t257 = (*(uint8_t*)((uint8_t*)((t199 + 0x6))));
    // b570 @0x10002390
    (*(uint8_t*)((uint8_t*)((t212 + 0x4)))) = t247;
    (*(uint8_t*)((uint8_t*)((t212 + 0x5)))) = t251;
    // b577 @0x10002400
    t264 = (*(uint8_t*)((uint8_t*)((t199 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t264;
    // b584 @0x10002470
    (*(uint8_t*)((uint8_t*)((t212 + 0x6)))) = t257;
    // b590 @0x100024d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t199 + 0x8;
    // b595 @0x10002520
    // b600 @0x10002570
    (*(uint8_t*)((uint8_t*)((t212 + 0x7)))) = t264;
    // b605 @0x100025c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t163 | (t212 + 0x8);
    t7 = t264;
  } else {
    // b446 @0x10001bd0
  }
  // b458 @0x10001c90
  // b469 @0x10001d40
  if ((t173 & 0x4) != 0x0) {
    // b481 @0x10001e00
    // b494 @0x10001ed0
    t213 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t214 = (*(uint8_t*)((uint8_t*)((t213 + t163))));
    // b504 @0x10001f70
    t218 = (*(uint8_t*)((uint8_t*)((t213 + 0x1))));
    // b516 @0x10002030
    t223 = (*(uint8_t*)((uint8_t*)((t213 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t223;
    // b527 @0x100020e0
    t239 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t239 + t163)))) = t214;
    // b537 @0x10002180
    (*(uint8_t*)((uint8_t*)((t239 + 0x1)))) = t218;
    // b547 @0x10002220
    t252 = (*(uint8_t*)((uint8_t*)((t213 + 0x3))));
    // b557 @0x100022c0
    (*(uint8_t*)((uint8_t*)((t239 + 0x2)))) = t223;
    // b564 @0x10002330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t213 + 0x4;
    // b571 @0x100023a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t239 + 0x4;
    // b578 @0x10002410
    (*(uint8_t*)((uint8_t*)((t239 + 0x3)))) = t252;
    // b585 @0x10002480
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t163 | (t239 + 0x4);
    t7 = t252;
  } else {
    // b482 @0x10001e10
  }
  // b495 @0x10001ee0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t173 & 0x2;
  // b505 @0x10001f80
  if ((t173 & 0x2) != 0x0) {
    // b517 @0x10002040
    // b528 @0x100020f0
    t240 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t241 = (*(uint8_t*)((uint8_t*)((t240 + t163))));
    // b538 @0x10002190
    t248 = (*(uint8_t*)((uint8_t*)((t240 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t248;
    // b548 @0x10002230
    t253 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t253 + t163)))) = t241;
    // b558 @0x100022d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t240 + 0x2;
    // b565 @0x10002340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t253 + 0x2;
    // b572 @0x100023b0
    (*(uint8_t*)((uint8_t*)((t253 + 0x1)))) = t248;
    // b579 @0x10002420
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t163 | (t253 + 0x2);
    t7 = t248;
  } else {
    // b518 @0x10002050
  }
  // b529 @0x10002100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t173 & 0x1;
  // b539 @0x100021a0
  if ((t173 & 0x1) == 0x0) {
    goto L_0x10002250;
  }
  // b549 @0x10002240
  t12 = 0x1e5;
L_0x10002120:
  // b531 @0x10002120
  _cse151 = __entry_x25 + 0xc8;
  t242 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse151))) + t163))));
  (*(uint64_t*)((uint64_t*)(_cse151))) = t242;
  // b541 @0x100021c0
  t249 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint8_t*)((uint8_t*)((t249 + t163)))) = t242;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620076b0;
  t7 = 0xc8;
  t8 = t249;
  t9 = 0x19;
  t10 = 0x273;
  t11 = 0x1b;
  goto L_0x10002080;
L_0x10002250:
  // b550 @0x10002250
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620076b0;
  t8 = 0x4;
  t9 = 0x1a;
  t10 = 0x1a;
  t11 = 0x1;
  t12 = 0x292;
L_0x10002080:
  // b521 @0x10002080
  _cse152 = __entry_x25 + 0xf0;
  t224 = (*(uint64_t*)((uint64_t*)(_cse152)));
  _cse153 = __entry_x25 + 0xc8;
  t225 = (*(uint64_t*)((uint64_t*)(_cse153)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t164;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t225;
  _cse154 = __entry_x25 + 0xd8;
  t226 = (*(uint64_t*)((uint64_t*)(_cse154)));
  _cse155 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse155)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t226;
  _cse156 = __entry_x25 + 0xe8;
  t227 = (*(uint64_t*)((uint64_t*)(_cse156)));
  _cse157 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse157)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t227;
  _cse158 = __entry_x25 + 0xf8;
  t228 = (*(uint64_t*)((uint64_t*)(_cse158)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t228;
  t229 = (*(uint64_t*)((uint64_t*)((t224 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t224)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t229;
  t230 = (*(uint64_t*)((uint64_t*)((t224 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t224 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t230;
  t231 = (*(uint64_t*)((uint64_t*)((t224 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t224 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t231;
  t232 = (*(uint64_t*)((uint64_t*)((t224 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t224 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t232;
  t233 = (*(uint64_t*)((uint64_t*)((t224 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t224 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse153))) = t233;
  t234 = (*(uint64_t*)((uint64_t*)((t224 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse155))) = (*(uint64_t*)((uint64_t*)((t224 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse154))) = t234;
  t235 = (*(uint64_t*)((uint64_t*)((t224 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse157))) = (*(uint64_t*)((uint64_t*)((t224 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse156))) = t235;
  t236 = (*(uint64_t*)((uint64_t*)((t224 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse152))) = (*(uint64_t*)((uint64_t*)((t224 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse158))) = t236;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t224;
  t237 = sub_16e25c(__entry_x27, t7, 0x0, t8, t9, t10, t11, t12);
  _cse159 = t228 + 0x10;
  t238 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse159)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse159;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %4330 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4328)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10001930:
    // b404 @0x10001930
    t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t175 = (*(uint32_t*)((uint32_t*)((t174 + t163))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t175;
    // b410 @0x10001990
    t177 = (*(uint32_t*)((uint32_t*)((t174 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t177;
    t178 = (*(uint32_t*)((uint32_t*)((t174 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t178;
    // b418 @0x10001a10
    t181 = (*(uint32_t*)((uint32_t*)((t174 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t181;
    // b427 @0x10001aa0
    t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t186 + t163)))) = t175;
    // b436 @0x10001b30
    (*(uint32_t*)((uint32_t*)((t186 + 0x4)))) = t177;
    (*(uint32_t*)((uint32_t*)((t186 + 0x8)))) = t178;
    // b449 @0x10001c00
    (*(uint32_t*)((uint32_t*)((t186 + 0xc)))) = t181;
    // b460 @0x10001cb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t174 + 0x10;
    // b471 @0x10001d60
    _cse160 = __entry_x25 + 0xd0;
    t204 = (*(uint64_t*)((uint64_t*)(_cse160)));
    (*(uint64_t*)((uint64_t*)(_cse160))) = t204 - 0x10;
    // b485 @0x10001e40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t186 + 0x10;
    // b496 @0x10001ef0
    if ((t204 - 0x10) <= 0xf) {
      // b506 @0x10001f90
      t7 = 0x17d424;
      goto L_0x100018f0;
    } else {
      // b507 @0x10001fa0
      continue;
    }
  }
L_0x10001940:
  // b405 @0x10001940
  if ((t172 & 0x8) != 0x0) {
    // b411 @0x100019a0
    // b419 @0x10001a20
    t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t183 = (*(uint32_t*)((uint32_t*)((t182 + t163))));
    // b428 @0x10001ab0
    t187 = (*(uint32_t*)((uint32_t*)((t182 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t187;
    // b437 @0x10001b40
    t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t191 + t163)))) = t183;
    // b450 @0x10001c10
    (*(uint32_t*)((uint32_t*)((t191 + 0x4)))) = t187;
    // b461 @0x10001cc0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t191 + 0x8;
    // b472 @0x10001d70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t182 + 0x8;
    t7 = 0x17d424;
  } else {
    // b412 @0x100019b0
  }
  // b420 @0x10001a30
  // b429 @0x10001ac0
  if ((t172 & 0x4) != 0x0) {
    // b438 @0x10001b50
    // b451 @0x10001c20
    t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t195 = (*(uint32_t*)((uint32_t*)((t194 + t163))));
    // b462 @0x10001cd0
    t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t201 + t163)))) = t195;
    // b473 @0x10001d80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t201 + 0x4;
    // b486 @0x10001e50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t194 + 0x4;
    t7 = t195;
  } else {
    // b439 @0x10001b60
  }
  // b452 @0x10001c30
  // b463 @0x10001ce0
  if ((t172 & 0x2) != 0x0) {
    // b474 @0x10001d90
    // b487 @0x10001e60
    t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t209 = (*(uint8_t*)((uint8_t*)((t208 + t163))));
    // b497 @0x10001f00
    t215 = (*(uint8_t*)((uint8_t*)((t208 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t215;
    // b508 @0x10001fb0
    t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t219 + t163)))) = t209;
    // b519 @0x10002060
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t208 + 0x2;
    // b530 @0x10002110
    // b540 @0x100021b0
    (*(uint8_t*)((uint8_t*)((t219 + 0x1)))) = t215;
    // b551 @0x10002260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t163 | (t219 + 0x2);
    t7 = t215;
  } else {
    // b475 @0x10001da0
  }
  // b488 @0x10001e70
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t172 & 0x1;
  // b498 @0x10001f10
  if ((t172 & 0x1) == 0x0) {
    // b510 @0x10001fd0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620076b0;
    t8 = 0xd6;
    t9 = 0x1c;
    t10 = 0x1a;
    t11 = 0x1;
    t12 = 0x292;
    goto L_0x10002080;
  }
  // b509 @0x10001fc0
  // b520 @0x10002070
  t12 = 0xe;
  goto L_0x10002120;
L_0x10000db0:
  // b220 @0x10000db0
  if ((uint32_t)((t91 & 0x800000)) == 0x0) {
    // b224 @0x10000df0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(((uint32_t)(t91) << 0x8)) & 0xffffffff) | t107;
  }
  // b223 @0x10000de0
  // b227 @0x10000e20
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(((uint32_t)(t91) >> 0x1)) & 0xffffffff;
  // b231 @0x10000e60
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1fc00000;
  // b235 @0x10000ea0
  // b239 @0x10000ee0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(((uint64_t)(((uint32_t)(t91) >> 0x11)) & 0x7f))) & 0xffffffff) << 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620060f0;
  // b243 @0x10000f20
  _cse161 = (uint64_t)(((uint32_t)(t91) >> 0x11)) & 0x7f;
  _cse162 = (uint32_t)(_cse161);
  t123 = sub_16e2dc(__entry_x26, __entry_x27, 0x26d28, 0x19, _cse161, _cse162, _cse162 & 0xffffffff, 0x1);
  // b247 @0x10000f60
  t125 = (*(uint16_t*)((uint16_t*)((t123 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))));
  // b251 @0x10000fa0
  t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b255 @0x10000fe0
  // b257 @0x10001000
  // b259 @0x10001020
  // b261 @0x10001040
  t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b263 @0x10001060
  // b265 @0x10001080
  // b267 @0x100010a0
  // b269 @0x100010c0
  // b271 @0x100010e0
  // b273 @0x10001100
  // b275 @0x10001120
  // b277 @0x10001140
  // b279 @0x10001160
  // b281 @0x10001180
  // b283 @0x100011a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xfffffffe;
  // b285 @0x100011c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0xfffffffe;
  // b287 @0x100011e0
  // b289 @0x10001200
  // b291 @0x10001220
  // b293 @0x10001240
  // b295 @0x10001260
  // b297 @0x10001280
  // b299 @0x100012a0
  // b301 @0x100012c0
  // b303 @0x100012e0
  // b305 @0x10001300
  // b307 @0x10001320
  // b309 @0x10001340
  // b311 @0x10001360
  // b313 @0x10001380
  // b315 @0x100013a0
  // b317 @0x100013c0
  _cse168 = (uint64_t)(t125) << 0x10;
  _cse169 = (uint32_t)(t144);
  _cse167 = (_cse168 * ((uint64_t)(_cse169) & 0xffffffff)) >> 0x20;
  _cse166 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse167 * _cse168) >> 0x20)))) & 0xffffffff;
  _cse165 = ((_cse166 * _cse167) >> 0x1f) & 0xfffffffe;
  _cse164 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse165 * (((_cse166 * _cse168) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse165) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse163 = (uint64_t)((uint32_t)(_cse164)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((_cse163 * _cse163) - ((uint64_t)((_cse169 << 0x10)) & 0xffffffff)) + _cse164;
  // b319 @0x100013e0
  _cse174 = (uint64_t)(t125) << 0x10;
  _cse175 = (uint32_t)(t144);
  _cse173 = (_cse174 * ((uint64_t)(_cse175) & 0xffffffff)) >> 0x20;
  _cse172 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse173 * _cse174) >> 0x20)))) & 0xffffffff;
  _cse171 = ((_cse172 * _cse173) >> 0x1f) & 0xfffffffe;
  _cse170 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse171 * (((_cse172 * _cse174) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse171) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse176 = (uint64_t)((uint32_t)(_cse170)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (_cse170 + (((_cse176 * _cse176) - ((uint64_t)((_cse175 << 0x10)) & 0xffffffff)) + _cse170)) + 0x1;
  // b321 @0x10001400
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b323 @0x10001420
  _cse181 = (uint64_t)(t125) << 0x10;
  _cse182 = (uint32_t)(t144);
  _cse180 = (_cse181 * ((uint64_t)(_cse182) & 0xffffffff)) >> 0x20;
  _cse179 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse180 * _cse181) >> 0x20)))) & 0xffffffff;
  _cse178 = ((_cse179 * _cse180) >> 0x1f) & 0xfffffffe;
  _cse177 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse178 * (((_cse179 * _cse181) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse178) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse183 = (uint64_t)((uint32_t)(_cse177)) & 0xffffffff;
  if ((uint32_t)(((_cse177 + (((_cse183 * _cse183) - ((uint64_t)((_cse182 << 0x10)) & 0xffffffff)) + _cse177)) + 0x1)) != 0x0) {
    // b326 @0x10001450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  }
  // b325 @0x10001440
  // b328 @0x10001470
  // b330 @0x10001490
  // b332 @0x100014b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x7fffff;
  // b334 @0x100014d0
  // b336 @0x100014f0
  // b338 @0x10001510
  t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  _cse189 = (uint64_t)(t125) << 0x10;
  _cse190 = (uint32_t)(t144);
  _cse188 = (_cse189 * ((uint64_t)(_cse190) & 0xffffffff)) >> 0x20;
  _cse187 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse188 * _cse189) >> 0x20)))) & 0xffffffff;
  _cse186 = ((_cse187 * _cse188) >> 0x1f) & 0xfffffffe;
  _cse185 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse186 * (((_cse187 * _cse189) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse186) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse184 = (uint64_t)((uint32_t)(_cse185)) & 0xffffffff;
  (*(uint32_t*)((uint32_t*)((t145 - 0x10)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((_cse184 * _cse184) - ((uint64_t)((_cse190 << 0x10)) & 0xffffffff)) + _cse185)) >> 0x1f)) & 0xffffffff) + _cse185) & 0x7fffff) | ((t127 + t128) & 0x7f800000)));
  // b340 @0x10001530
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t145 - 0x10))));
  // b342 @0x10001550
  t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(((uint32_t)(t146) << 0x18)) & 0xffffffff;
  // b344 @0x10001570
  _cse195 = (uint64_t)(t125) << 0x10;
  _cse196 = (uint32_t)(t144);
  _cse194 = (_cse195 * ((uint64_t)(_cse196) & 0xffffffff)) >> 0x20;
  _cse193 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse194 * _cse195) >> 0x20)))) & 0xffffffff;
  _cse192 = ((_cse193 * _cse194) >> 0x1f) & 0xfffffffe;
  _cse191 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse192 * (((_cse193 * _cse195) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse192) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse198 = (uint64_t)((uint32_t)(_cse191)) & 0xffffffff;
  _cse197 = ((_cse198 * _cse198) - ((uint64_t)((_cse196 << 0x10)) & 0xffffffff)) + _cse191;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (((_cse191 + _cse197) + 0x1) ^ _cse197) & 0xffffffff;
  // b346 @0x10001590
  t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b348 @0x100015b0
  _cse203 = (uint64_t)(t125) << 0x10;
  _cse204 = (uint32_t)(t144);
  _cse202 = (_cse203 * ((uint64_t)(_cse204) & 0xffffffff)) >> 0x20;
  _cse201 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse202 * _cse203) >> 0x20)))) & 0xffffffff;
  _cse200 = ((_cse201 * _cse202) >> 0x1f) & 0xfffffffe;
  _cse199 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse200 * (((_cse201 * _cse203) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse200) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse206 = (uint64_t)((uint32_t)(_cse199)) & 0xffffffff;
  _cse205 = ((_cse206 * _cse206) - ((uint64_t)((_cse204 << 0x10)) & 0xffffffff)) + _cse199;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((uint64_t)(((uint32_t)(t146) << 0x18)) & 0xffffffff) | (((((_cse199 + _cse205) + 0x1) ^ _cse205) & 0xffffffff) & t147);
  // b350 @0x100015d0
  _cse211 = (uint64_t)(t125) << 0x10;
  _cse212 = (uint32_t)(t144);
  _cse210 = (_cse211 * ((uint64_t)(_cse212) & 0xffffffff)) >> 0x20;
  _cse209 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse210 * _cse211) >> 0x20)))) & 0xffffffff;
  _cse208 = ((_cse209 * _cse210) >> 0x1f) & 0xfffffffe;
  _cse207 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse208 * (((_cse209 * _cse211) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse208) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse214 = (uint64_t)((uint32_t)(_cse207)) & 0xffffffff;
  _cse213 = ((_cse214 * _cse214) - ((uint64_t)((_cse212 << 0x10)) & 0xffffffff)) + _cse207;
  (*(uint32_t*)((uint32_t*)((t145 - 0xc)))) = (uint32_t)((((uint64_t)(((uint32_t)(t146) << 0x18)) & 0xffffffff) | (((((_cse207 + _cse213) + 0x1) ^ _cse213) & 0xffffffff) & t147)));
  // b352 @0x100015f0
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t145 - 0xc))));
  // b354 @0x10001610
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064d0;
  t0 = 0x171880;
  t1 = 0x0;
  t2 = 0x27f;
  _cse219 = (uint64_t)(t125) << 0x10;
  _cse220 = (uint32_t)(t144);
  _cse218 = (_cse219 * ((uint64_t)(_cse220) & 0xffffffff)) >> 0x20;
  _cse217 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse218 * _cse219) >> 0x20)))) & 0xffffffff;
  _cse216 = ((_cse217 * _cse218) >> 0x1f) & 0xfffffffe;
  _cse215 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse216 * (((_cse217 * _cse219) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse216) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse222 = (uint64_t)((uint32_t)(_cse215)) & 0xffffffff;
  _cse221 = ((_cse222 * _cse222) - ((uint64_t)((_cse220 << 0x10)) & 0xffffffff)) + _cse215;
  t3 = ((uint64_t)(((uint32_t)(t146) << 0x18)) & 0xffffffff) | (((((_cse215 + _cse221) + 0x1) ^ _cse221) & 0xffffffff) & t147);
  t4 = 0x1;
  t5 = 0x0;
  t6 = 0x19;
L_0x10000cc0:
  // b205 @0x10000cc0
  _cse223 = __entry_x25 + 0xf0;
  t92 = (*(uint64_t*)((uint64_t*)(_cse223)));
  _cse224 = __entry_x25 + 0xc8;
  t93 = (*(uint64_t*)((uint64_t*)(_cse224)));
  _cse225 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse225)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t93;
  _cse226 = __entry_x25 + 0xd8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse226)));
  _cse227 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse227)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t94;
  _cse228 = __entry_x25 + 0xe8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse228)));
  _cse229 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse229)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t95;
  _cse230 = __entry_x25 + 0xf8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse230)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t92 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t92 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t92 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t92 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t92 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse225))) = (*(uint64_t*)((uint64_t*)((t92 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse224))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t92 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse227))) = (*(uint64_t*)((uint64_t*)((t92 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse226))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t92 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse229))) = (*(uint64_t*)((uint64_t*)((t92 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse228))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t92 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse223))) = (*(uint64_t*)((uint64_t*)((t92 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse230))) = t104;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t92;
  t105 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse231 = t96 + 0x10;
  t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse231)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse231;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1909 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1907)), const:i64(0x3)), const:i64(0x63000000))");
}
