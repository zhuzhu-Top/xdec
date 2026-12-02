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
  uint64_t t24, t25, t26, t27, t29, t31, t33, t35, t36, t37, t38, t39;
  uint64_t t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t57, t58, t59, t60, t61, t62, t63, t64;
  uint64_t t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75, t76;
  uint64_t t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87, t88;
  uint64_t t89, t90, t91, t92, t95, t96, t97, t98, t99, t100, t101, t102;
  uint64_t t103, t104, t105, t106, t107, t108, t109, t110, t111, t112, t113, t114;
  uint64_t t115, t116, t117, t118, t119, t120, t121, t122, t123, t124, t125, t126;
  uint64_t t127, t128, t129, t130, t131, t132, t133, t134, t135, t136, t137, t139;
  uint64_t t140, t141, t142, t144, t147, t150, t152, t154, t156, t159, t162, t164;
  uint64_t t166, t167, t169, t172, t176, t178, t180, t181, t184, t187, t192, t193;
  uint64_t t194, t195, t196, t197, t198, t199, t200, t201, t202, t203, t204, t205;
  uint64_t t206, t207, t208, t211, t213, t217, t218, t221, t226, t228, t230, t237;
  uint64_t t242, t246, t248, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;
  uint64_t _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56;
  uint64_t _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68;
  uint64_t _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80;
  uint64_t _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92;
  uint64_t _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104;
  uint64_t _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115, _cse116;
  uint64_t _cse117, _cse118, _cse119, _cse120, _cse121, _cse122, _cse123, _cse124, _cse125, _cse126, _cse127, _cse128;
  uint64_t _cse129, _cse130, _cse131, _cse132, _cse133, _cse134, _cse135, _cse136, _cse137, _cse138, _cse139, _cse140;
  uint64_t _cse141, _cse142, _cse143, _cse144, _cse150, _cse149, _cse148, _cse147, _cse146, _cse145, _cse156, _cse155;
  uint64_t _cse154, _cse153, _cse152, _cse158, _cse163, _cse162, _cse161, _cse160, _cse159, _cse165, _cse171, _cse170;
  uint64_t _cse169, _cse168, _cse167, _cse166, _cse177, _cse176, _cse175, _cse174, _cse173, _cse180, _cse179, _cse185;
  uint64_t _cse184, _cse183, _cse182, _cse181, _cse188, _cse187, _cse193, _cse192, _cse191, _cse190, _cse189, _cse196;
  uint64_t _cse195, _cse201, _cse200, _cse199, _cse198, _cse197, _cse204, _cse203, _cse205, _cse206, _cse207, _cse208;
  uint64_t _cse209, _cse210, _cse211, _cse212, _cse213;
  uint32_t t28, t30, t32, t34, t56, t94, t143, t145, t146, t148, t149, t151;
  uint32_t t155, t157, t163, t165, t179, t188, t212, t222, t223, t227, t233, t234;
  uint32_t t235, t239, t240, t244, _cse151, _cse157, _cse164, _cse172, _cse178, _cse186, _cse194, _cse202;
  uint16_t t93;
  uint8_t t138, t153, t158, t160, t161, t168, t170, t171, t173, t174, t175, t177;
  uint8_t t182, t183, t185, t186, t189, t190, t191, t209, t210, t214, t215, t216;
  uint8_t t219, t220, t224, t225, t229, t231, t232, t236, t238, t241, t243, t245;
  uint8_t t247;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t13 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t13 - 0x2b0;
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
  t25 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffd50);
  // b1 @0x10000000
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t26 + 0x28;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000ff0;
  // b2 @0x10000010
  t27 = sub_16e2dc(__entry_x26, __entry_x27, 0x26fd4, t26, 0x28, t26 + 0x28, 0x1a, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t27;
  // b3 @0x10000020
  t28 = (*(uint32_t*)((uint32_t*)((t27 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001020;
  // b4 @0x10000030
  t29 = sub_16e2dc(__entry_x26, __entry_x27, 0x26fd8, t27, 0x0, (uint64_t)(t28));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t29;
  // b5 @0x10000040
  t30 = (*(uint32_t*)((uint32_t*)((t29 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001050;
  // b6 @0x10000050
  t31 = sub_16e2dc(__entry_x26, __entry_x27, 0x26fdc, t29, 0x0, (uint64_t)(t30));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t31;
  // b7 @0x10000060
  t32 = (*(uint32_t*)((uint32_t*)((t31 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18)))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001080;
  // b8 @0x10000070
  t33 = sub_16e2dc(__entry_x26, __entry_x27, 0x26fe0, t31, 0x0, (uint64_t)(t32));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t33;
  // b9 @0x10000080
  t34 = (*(uint32_t*)((uint32_t*)((t33 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x1c)))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620010b0;
  // b10 @0x10000090
  t35 = sub_16e2dc(__entry_x26, __entry_x27, 0x26fe4, t33, 0x0, (uint64_t)(t34));
  // b11 @0x100000a0
  t36 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x20)))) = (*(uint32_t*)((uint32_t*)((t35 + t36))));
  // b12 @0x100000b0
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t37 - 0x1e0;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t37 - 0x1b8;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t36;
  // b16 @0x100000f0
  (*(uint32_t*)((uint32_t*)((t37 - 0x1e8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
  // b17 @0x10000100
  (*(uint32_t*)((uint32_t*)((t37 - 0x1ec)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14))))));
  // b18 @0x10000110
  (*(uint32_t*)((uint32_t*)((t37 - 0x1f0)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18))))));
  // b19 @0x10000120
  (*(uint32_t*)((uint32_t*)((t37 - 0x1f4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x1c))))));
  // b20 @0x10000130
  (*(uint32_t*)((uint32_t*)((t37 - 0x1f8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x20))))));
  // b21 @0x10000140
  while (true) {
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t36;
    // b23 @0x10000160
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
L_0x10000170:
    // b24 @0x10000170
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b25 @0x10000180
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t39) - 0x28))));
    // b26 @0x10000190
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t38 + t39) - 0x24))));
    // b27 @0x100001a0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((t38 + t39) - 0x20))));
    // b28 @0x100001b0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b29 @0x100001c0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t39) - 0x1c))));
    // b30 @0x100001d0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b31 @0x100001e0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b32 @0x100001f0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t38 + t39) - 0x18))));
    // b33 @0x10000200
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b34 @0x10000210
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t39) - 0x14))));
    // b35 @0x10000220
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((t38 + t39) - 0x10))));
    // b36 @0x10000230
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b37 @0x10000240
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t38 + t39) - 0xc))));
    // b38 @0x10000250
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b39 @0x10000260
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b40 @0x10000270
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t39) - 0x8))));
    // b41 @0x10000280
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b42 @0x10000290
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t38 + t39) - 0x4))));
    // b43 @0x100002a0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)((t38 + t39))));
    // b44 @0x100002b0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b45 @0x100002c0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t39) + 0x4))));
    // b46 @0x100002d0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b47 @0x100002e0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b48 @0x100002f0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t38 + t39) + 0x8))));
    // b49 @0x10000300
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b50 @0x10000310
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t39) + 0xc))));
    // b51 @0x10000320
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((t38 + t39) + 0x10))));
    // b52 @0x10000330
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b53 @0x10000340
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t38 + t39) + 0x14))));
    // b54 @0x10000350
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b55 @0x10000360
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b56 @0x10000370
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t39) + 0x18))));
    // b57 @0x10000380
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b58 @0x10000390
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t38 + t39) + 0x1c))));
    // b59 @0x100003a0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((t38 + t39) + 0x20))));
    // b60 @0x100003b0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b61 @0x100003c0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t39) + 0x24))));
    // b62 @0x100003d0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b63 @0x100003e0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t39 + 0x50;
    // b65 @0x10000400
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b66 @0x10000410
    if ((t39 + 0x50) == 0xf0) {
      // b67 @0x10000420
      // b69 @0x10000440
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fdiv32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))))))))));
      // b70 @0x10000450
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t36;
      // b71 @0x10000460
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
    } else {
      // b68 @0x10000430
      goto L_0x10000170;
    }
L_0x10000470:
    // b72 @0x10000470
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t38 + t40;
    // b73 @0x10000480
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t40) - 0x28))));
    // b74 @0x10000490
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t38 + t40) - 0x24))));
    // b75 @0x100004a0
    _cse9 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse9))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse9)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b76 @0x100004b0
    _cse10 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse10))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse10)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse10))))))))));
    // b77 @0x100004c0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b78 @0x100004d0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b79 @0x100004e0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t38 + t40) - 0x20))));
    // b80 @0x100004f0
    _cse11 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse11))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse11)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse11))))))))));
    // b81 @0x10000500
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b82 @0x10000510
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t40) - 0x1c))));
    // b83 @0x10000520
    _cse12 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse12))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse12)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b84 @0x10000530
    _cse13 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse13))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse13)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse13))))))))));
    // b85 @0x10000540
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b86 @0x10000550
    _cse14 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse14))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse14)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b87 @0x10000560
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t38 + t40) - 0x18))));
    // b88 @0x10000570
    _cse15 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse15))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse15)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse15))))))))));
    // b89 @0x10000580
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b90 @0x10000590
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t40) - 0x14))));
    // b91 @0x100005a0
    _cse16 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse16))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse16)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b92 @0x100005b0
    _cse17 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse17))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse17)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse17))))))))));
    // b93 @0x100005c0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b94 @0x100005d0
    _cse18 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse18))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse18)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b95 @0x100005e0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t38 + t40) - 0x10))));
    // b96 @0x100005f0
    _cse19 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse19))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse19)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse19))))))))));
    // b97 @0x10000600
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b98 @0x10000610
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t40) - 0xc))));
    // b99 @0x10000620
    _cse20 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse20))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse20)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b100 @0x10000630
    _cse21 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse21))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse21)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse21))))))))));
    // b101 @0x10000640
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b102 @0x10000650
    _cse22 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse22))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse22)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b103 @0x10000660
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t38 + t40) - 0x8))));
    // b104 @0x10000670
    _cse23 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse23))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse23)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse23))))))))));
    // b105 @0x10000680
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b106 @0x10000690
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t40) - 0x4))));
    // b107 @0x100006a0
    _cse24 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b108 @0x100006b0
    _cse25 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse25))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse25)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse25))))))))));
    // b109 @0x100006c0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b110 @0x100006d0
    _cse26 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse26))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse26)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b111 @0x100006e0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t38 + t40))));
    // b112 @0x100006f0
    _cse27 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse27))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse27)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse27))))))))));
    // b113 @0x10000700
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b114 @0x10000710
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t40) + 0x4))));
    // b115 @0x10000720
    _cse28 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse28))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse28)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b116 @0x10000730
    _cse29 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse29))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse29)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse29))))))))));
    // b117 @0x10000740
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b118 @0x10000750
    _cse30 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse30))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse30)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b119 @0x10000760
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t38 + t40) + 0x8))));
    // b120 @0x10000770
    _cse31 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse31))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse31)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse31))))))))));
    // b121 @0x10000780
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b122 @0x10000790
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t40) + 0xc))));
    // b123 @0x100007a0
    _cse32 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse32))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse32)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b124 @0x100007b0
    _cse33 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse33))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse33)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse33))))))))));
    // b125 @0x100007c0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b126 @0x100007d0
    _cse34 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse34))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse34)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b127 @0x100007e0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t38 + t40) + 0x10))));
    // b128 @0x100007f0
    _cse35 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse35))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse35)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse35))))))))));
    // b129 @0x10000800
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b130 @0x10000810
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t40) + 0x14))));
    // b131 @0x10000820
    _cse36 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse36))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse36)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b132 @0x10000830
    _cse37 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse37))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse37)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse37))))))))));
    // b133 @0x10000840
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b134 @0x10000850
    _cse38 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse38))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse38)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b135 @0x10000860
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t38 + t40) + 0x18))));
    // b136 @0x10000870
    _cse39 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse39))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse39)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse39))))))))));
    // b137 @0x10000880
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b138 @0x10000890
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t40) + 0x1c))));
    // b139 @0x100008a0
    _cse40 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse40))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse40)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b140 @0x100008b0
    _cse41 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse41))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse41)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse41))))))))));
    // b141 @0x100008c0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b142 @0x100008d0
    _cse42 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse42))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse42)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b143 @0x100008e0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((t38 + t40) + 0x20))));
    // b144 @0x100008f0
    _cse43 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse43))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse43)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse43))))))))));
    // b145 @0x10000900
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b146 @0x10000910
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t40) + 0x24))));
    // b147 @0x10000920
    _cse44 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse44))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse44)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b148 @0x10000930
    _cse45 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse45))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse45)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse45))))))))));
    // b149 @0x10000940
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b150 @0x10000950
    _cse46 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse46))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse46)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b151 @0x10000960
    _cse47 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse47))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse47)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse47))))))))));
    // b152 @0x10000970
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t40 + 0x50;
    // b153 @0x10000980
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b154 @0x10000990
    if ((t40 + 0x50) == 0xf0) {
      // b155 @0x100009a0
      // b157 @0x100009c0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fdiv32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18)))))))))));
    } else {
      // b156 @0x100009b0
      goto L_0x10000470;
    }
    // b158 @0x100009d0
    if (!(xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))) ? 0x1 : !((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))))) {
      // b160 @0x100009f0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
    }
    // b159 @0x100009e0
    // b161 @0x10000a00
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsqrt32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b162 @0x10000a10
    if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
      // b163 @0x10000a20
      // b165 @0x10000a40
      (*(uint32_t*)((uint32_t*)((t37 - 0x1e4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620037c0;
      // b167 @0x10000a60
      t41 = sub_16e220(__entry_x27, 0x1896f0, 0x0, 0x17ff08, 0x164, 0x170cd4, 0x0, 0x183570);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620037c0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005d80;
      // b169 @0x10000a80
      _cse48 = __entry_x25 + 0x70;
      t42 = (*(uint64_t*)((uint64_t*)(_cse48)));
      (*(uint64_t*)((uint64_t*)(_cse48))) = t42 - 0xc0;
      t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t42 + 0x8)))) = t43;
      t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t42 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t42 + 0x18)))) = t44;
      t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t42 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t42 + 0x28)))) = t45;
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t42 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t42 + 0x38)))) = t46;
      _cse49 = __entry_x25 + 0xc8;
      t47 = (*(uint64_t*)((uint64_t*)(_cse49)));
      _cse50 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t42 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
      (*(uint64_t*)((uint64_t*)((t42 + 0x48)))) = t47;
      _cse51 = __entry_x25 + 0xd8;
      t48 = (*(uint64_t*)((uint64_t*)(_cse51)));
      _cse52 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t42 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
      (*(uint64_t*)((uint64_t*)((t42 + 0x58)))) = t48;
      _cse53 = __entry_x25 + 0xe8;
      t49 = (*(uint64_t*)((uint64_t*)(_cse53)));
      _cse54 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t42 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
      (*(uint64_t*)((uint64_t*)((t42 + 0x68)))) = t49;
      _cse55 = __entry_x25 + 0xf8;
      t50 = (*(uint64_t*)((uint64_t*)(_cse55)));
      _cse56 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t42 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
      (*(uint64_t*)((uint64_t*)((t42 + 0x78)))) = t50;
      t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse49))) = t51;
      t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse51))) = t52;
      t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse53))) = t53;
      (*(uint64_t*)((uint64_t*)(_cse56))) = t42;
      (*(uint64_t*)((uint64_t*)(_cse55))) = 0x620037c0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t54 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
      // b171 @0x10000aa0
      t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint32_t*)((uint32_t*)((t55 - 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
      // b173 @0x10000ac0
      t56 = (*(uint32_t*)((uint32_t*)((t55 - 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t56;
      // b175 @0x10000ae0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t56) - 0x800000;
      // b177 @0x10000b00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x7f000000;
      // b179 @0x10000b20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffff80000000;
      // b181 @0x10000b40
      if (0x7f000000 <= (uint32_t)(((uint64_t)(t56) - 0x800000))) {
        // b183 @0x10000b60
        // b186 @0x10000b90
        (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
        // b189 @0x10000bc0
        if (t56 != 0x80000000) {
          // b192 @0x10000bf0
          // b196 @0x10000c30
          if (t56 != 0x0) {
            // b200 @0x10000c70
            // b204 @0x10000cb0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7f800000;
            // b207 @0x10000ce0
            if (t56 != 0x7f800000) {
              // b210 @0x10000d10
              // b214 @0x10000d50
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7f800001;
              // b218 @0x10000d90
              if (0x7f800001 <= t56) {
                // b221 @0x10000dc0
                // b225 @0x10000e00
                (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005f20;
                // b229 @0x10000e40
                t77 = sub_16e220(__entry_x27, 0x207, 0x0, (uint64_t)(t56), 0x184048, 0x1, 0x12, 0x7f800000);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005f20;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064e0;
                // b233 @0x10000e80
                _cse57 = __entry_x25 + 0x70;
                t78 = (*(uint64_t*)((uint64_t*)(_cse57)));
                (*(uint64_t*)((uint64_t*)(_cse57))) = t78 - 0x80;
                t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                (*(uint64_t*)((uint64_t*)(t78))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                (*(uint64_t*)((uint64_t*)((t78 + 0x8)))) = t79;
                t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                (*(uint64_t*)((uint64_t*)((t78 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                (*(uint64_t*)((uint64_t*)((t78 + 0x18)))) = t80;
                t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                (*(uint64_t*)((uint64_t*)((t78 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                (*(uint64_t*)((uint64_t*)((t78 + 0x28)))) = t81;
                t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                (*(uint64_t*)((uint64_t*)((t78 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                (*(uint64_t*)((uint64_t*)((t78 + 0x38)))) = t82;
                _cse58 = __entry_x25 + 0xc8;
                t83 = (*(uint64_t*)((uint64_t*)(_cse58)));
                _cse59 = __entry_x25 + 0xc0;
                (*(uint64_t*)((uint64_t*)((t78 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
                (*(uint64_t*)((uint64_t*)((t78 + 0x48)))) = t83;
                _cse60 = __entry_x25 + 0xd8;
                t84 = (*(uint64_t*)((uint64_t*)(_cse60)));
                _cse61 = __entry_x25 + 0xd0;
                (*(uint64_t*)((uint64_t*)((t78 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
                (*(uint64_t*)((uint64_t*)((t78 + 0x58)))) = t84;
                _cse62 = __entry_x25 + 0xe8;
                t85 = (*(uint64_t*)((uint64_t*)(_cse62)));
                _cse63 = __entry_x25 + 0xe0;
                (*(uint64_t*)((uint64_t*)((t78 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
                (*(uint64_t*)((uint64_t*)((t78 + 0x68)))) = t85;
                _cse64 = __entry_x25 + 0xf8;
                t86 = (*(uint64_t*)((uint64_t*)(_cse64)));
                _cse65 = __entry_x25 + 0xf0;
                (*(uint64_t*)((uint64_t*)((t78 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
                (*(uint64_t*)((uint64_t*)((t78 + 0x78)))) = t86;
                t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                (*(uint64_t*)((uint64_t*)(_cse58))) = t87;
                t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                (*(uint64_t*)((uint64_t*)(_cse60))) = t88;
                t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                (*(uint64_t*)((uint64_t*)(_cse62))) = t89;
                (*(uint64_t*)((uint64_t*)(_cse65))) = t78;
                (*(uint64_t*)((uint64_t*)(_cse64))) = 0x62005f20;
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t90 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
                // b237 @0x10000ec0
                _cse66 = __entry_x24 + 0x4;
                (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse66)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse66))))))))));
                // b241 @0x10000f00
                (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fdiv32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006510;
                // b245 @0x10000f40
                _cse67 = __entry_x25 + 0xf0;
                t97 = (*(uint64_t*)((uint64_t*)(_cse67)));
                _cse68 = __entry_x25 + 0xc8;
                t98 = (*(uint64_t*)((uint64_t*)(_cse68)));
                _cse69 = __entry_x25 + 0xc0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t98;
                _cse70 = __entry_x25 + 0xd8;
                t99 = (*(uint64_t*)((uint64_t*)(_cse70)));
                _cse71 = __entry_x25 + 0xd0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t99;
                _cse72 = __entry_x25 + 0xe8;
                t100 = (*(uint64_t*)((uint64_t*)(_cse72)));
                _cse73 = __entry_x25 + 0xe0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t100;
                _cse74 = __entry_x25 + 0xf8;
                t101 = (*(uint64_t*)((uint64_t*)(_cse74)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t101;
                t102 = (*(uint64_t*)((uint64_t*)((t97 + 0x8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t97)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t102;
                t103 = (*(uint64_t*)((uint64_t*)((t97 + 0x18))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x10))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t103;
                t104 = (*(uint64_t*)((uint64_t*)((t97 + 0x28))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x20))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t104;
                t105 = (*(uint64_t*)((uint64_t*)((t97 + 0x38))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x30))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t105;
                t106 = (*(uint64_t*)((uint64_t*)((t97 + 0x48))));
                (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t97 + 0x40))));
                (*(uint64_t*)((uint64_t*)(_cse68))) = t106;
                t107 = (*(uint64_t*)((uint64_t*)((t97 + 0x58))));
                (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t97 + 0x50))));
                (*(uint64_t*)((uint64_t*)(_cse70))) = t107;
                t108 = (*(uint64_t*)((uint64_t*)((t97 + 0x68))));
                (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t97 + 0x60))));
                (*(uint64_t*)((uint64_t*)(_cse72))) = t108;
                t109 = (*(uint64_t*)((uint64_t*)((t97 + 0x78))));
                (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t97 + 0x70))));
                (*(uint64_t*)((uint64_t*)(_cse74))) = t109;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t97;
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t110 = sub_16e25c(__entry_x27, 0x249, /*undef*/0x0, 0x187594, 0x0, /*undef*/0x0, /*undef*/0x0, 0x1);
                _cse75 = t101 + 0x10;
                t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse75)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse75;
                __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2162 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2160)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b222 @0x10000dd0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005f40;
              // b226 @0x10000e10
              t76 = sub_16e2dc(__entry_x26, __entry_x27, 0x27034, (uint64_t)(t56), 0x0, 0x0, 0x19, 0x7f800000);
              // b230 @0x10000e50
              (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t76 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              // b234 @0x10000e90
              (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
              // b238 @0x10000ed0
              t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
              (*(uint32_t*)((uint32_t*)((t92 - 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
              // b242 @0x10000f10
              t94 = (*(uint32_t*)((uint32_t*)((t92 - 0x8))));
              // b246 @0x10000f50
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t94) - 0xb800000;
              goto L_0x10000ba0;
            } else {
              // b211 @0x10000d20
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064d0;
              t0 = 0x207;
              t1 = 0x207;
              t2 = t56;
              t3 = 0x0;
              t4 = 0x0;
              t5 = 0x19;
              t6 = 0x7f800000;
              goto L_0x10000c40;
            }
          }
          // b201 @0x10000c80
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064d0;
          t0 = 0x249;
          t1 = 0x1;
          t2 = 0x66;
          t3 = 0x0;
          t4 = 0x187594;
          t5 = 0x19;
          t6 = 0xffffffff80000000;
          goto L_0x10000c40;
        } else {
          // b193 @0x10000c00
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064d0;
          t0 = 0x207;
          t1 = 0x1;
          t2 = t56;
          t3 = 0x184048;
          t4 = 0x0;
          t5 = 0x19;
          t6 = 0xffffffff80000000;
          goto L_0x10000c40;
        }
      }
      // b184 @0x10000b70
L_0x10000ba0:
      // b187 @0x10000ba0
      // b190 @0x10000bd0
      t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b194 @0x10000c10
      // b198 @0x10000c50
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b202 @0x10000c90
      // b205 @0x10000cc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x7fffff80;
      // b208 @0x10000cf0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)(t59) << 0x7)) & 0x7fffff80;
      goto L_0x10000d30;
    } else {
      // b164 @0x10000a30
      // b166 @0x10000a50
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x1c)))))))))));
      // b168 @0x10000a70
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fdiv32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x20))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
      // b170 @0x10000a90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t36;
      // b172 @0x10000ab0
    }
L_0x10000ad0:
    // b174 @0x10000ad0
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t38 + t57;
    // b176 @0x10000af0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t57) - 0x28))));
    // b178 @0x10000b10
    _cse76 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse76))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse76)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b180 @0x10000b30
    _cse77 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse77))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse77))))))))));
    // b182 @0x10000b50
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t58 + t57;
    // b185 @0x10000b80
    (*(uint32_t*)((uint32_t*)(((t58 + t57) - 0x28)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b188 @0x10000bb0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t57) - 0x24))));
    // b191 @0x10000be0
    _cse78 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse78))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse78)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b195 @0x10000c20
    _cse79 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse79))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse79))))))))));
    // b199 @0x10000c60
    (*(uint32_t*)((uint32_t*)(((t58 + t57) - 0x24)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b203 @0x10000ca0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t57) - 0x20))));
    // b206 @0x10000cd0
    _cse80 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse80))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse80)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b209 @0x10000d00
    _cse81 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse81))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse81))))))))));
    // b213 @0x10000d40
    (*(uint32_t*)((uint32_t*)(((t58 + t57) - 0x20)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b217 @0x10000d80
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t57) - 0x1c))));
    // b220 @0x10000db0
    _cse82 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse82))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse82)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b224 @0x10000df0
    _cse83 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse83))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse83))))))))));
    // b228 @0x10000e30
    (*(uint32_t*)((uint32_t*)(((t58 + t57) - 0x1c)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b232 @0x10000e70
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t57) - 0x18))));
    // b236 @0x10000eb0
    _cse84 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse84))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse84)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b240 @0x10000ef0
    _cse85 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse85))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse85))))))))));
    // b244 @0x10000f30
    (*(uint32_t*)((uint32_t*)(((t58 + t57) - 0x18)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b248 @0x10000f70
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t57) - 0x14))));
    // b250 @0x10000f90
    _cse86 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse86))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse86)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b252 @0x10000fb0
    _cse87 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse87))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse87))))))))));
    // b254 @0x10000fd0
    (*(uint32_t*)((uint32_t*)(((t58 + t57) - 0x14)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b256 @0x10000ff0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t57) - 0x10))));
    // b258 @0x10001010
    _cse88 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse88))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse88)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b260 @0x10001030
    _cse89 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse89))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse89))))))))));
    // b262 @0x10001050
    (*(uint32_t*)((uint32_t*)(((t58 + t57) - 0x10)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b264 @0x10001070
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t57) - 0xc))));
    // b266 @0x10001090
    _cse90 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse90))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse90)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b268 @0x100010b0
    _cse91 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse91))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse91))))))))));
    // b270 @0x100010d0
    (*(uint32_t*)((uint32_t*)(((t58 + t57) - 0xc)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b272 @0x100010f0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t57) - 0x8))));
    // b274 @0x10001110
    _cse92 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse92))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse92)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b276 @0x10001130
    _cse93 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse93))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse93))))))))));
    // b278 @0x10001150
    (*(uint32_t*)((uint32_t*)(((t58 + t57) - 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b280 @0x10001170
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t57) - 0x4))));
    // b282 @0x10001190
    _cse94 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse94))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse94)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b284 @0x100011b0
    _cse95 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse95))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse95))))))))));
    // b286 @0x100011d0
    (*(uint32_t*)((uint32_t*)(((t58 + t57) - 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b288 @0x100011f0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t38 + t57))));
    // b290 @0x10001210
    _cse96 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse96))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse96)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b292 @0x10001230
    _cse97 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse97))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse97))))))))));
    // b294 @0x10001250
    (*(uint32_t*)((uint32_t*)((t58 + t57)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b296 @0x10001270
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t57) + 0x4))));
    // b298 @0x10001290
    _cse98 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse98))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse98)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b300 @0x100012b0
    _cse99 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse99))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse99))))))))));
    // b302 @0x100012d0
    (*(uint32_t*)((uint32_t*)(((t58 + t57) + 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b304 @0x100012f0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t57) + 0x8))));
    // b306 @0x10001310
    _cse100 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse100))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse100)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b308 @0x10001330
    _cse101 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse101))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse101))))))))));
    // b310 @0x10001350
    (*(uint32_t*)((uint32_t*)(((t58 + t57) + 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b312 @0x10001370
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t57) + 0xc))));
    // b314 @0x10001390
    _cse102 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse102))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse102)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b316 @0x100013b0
    _cse103 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse103))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse103))))))))));
    // b319 @0x100013e0
    (*(uint32_t*)((uint32_t*)(((t58 + t57) + 0xc)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b321 @0x10001400
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t57) + 0x10))));
    // b323 @0x10001420
    _cse104 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse104))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse104)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b325 @0x10001440
    _cse105 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse105))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse105))))))))));
    // b327 @0x10001460
    (*(uint32_t*)((uint32_t*)(((t58 + t57) + 0x10)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b329 @0x10001480
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t57) + 0x14))));
    // b331 @0x100014a0
    _cse106 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse106))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse106)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b333 @0x100014c0
    _cse107 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse107))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse107))))))))));
    // b335 @0x100014e0
    (*(uint32_t*)((uint32_t*)(((t58 + t57) + 0x14)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b337 @0x10001500
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t57) + 0x18))));
    // b339 @0x10001520
    _cse108 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse108))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse108)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b341 @0x10001540
    _cse109 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse109))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse109))))))))));
    // b343 @0x10001560
    (*(uint32_t*)((uint32_t*)(((t58 + t57) + 0x18)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b345 @0x10001580
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t57) + 0x1c))));
    // b347 @0x100015a0
    _cse110 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse110))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse110)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b348 @0x100015b0
    _cse111 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse111))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse111))))))))));
    // b349 @0x100015c0
    (*(uint32_t*)((uint32_t*)(((t58 + t57) + 0x1c)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b350 @0x100015d0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t57) + 0x20))));
    // b351 @0x100015e0
    _cse112 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse112))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse112)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b352 @0x100015f0
    _cse113 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse113))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse113))))))))));
    // b353 @0x10001600
    (*(uint32_t*)((uint32_t*)(((t58 + t57) + 0x20)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b354 @0x10001610
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t38 + t57) + 0x24))));
    // b355 @0x10001620
    _cse114 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse114))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse114)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b356 @0x10001630
    _cse115 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse115))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse115))))))))));
    // b357 @0x10001640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t57 + 0x50;
    // b358 @0x10001650
    (*(uint32_t*)((uint32_t*)(((t58 + t57) + 0x24)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b359 @0x10001660
    if ((t57 + 0x50) == 0xf0) {
      // b360 @0x10001670
      // b362 @0x10001690
      _cse116 = __entry_x25 + 0xe8;
      t116 = (*(uint64_t*)((uint64_t*)(_cse116)));
      (*(uint64_t*)((uint64_t*)(_cse116))) = t116 + 0x1;
      // b363 @0x100016a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t38 + 0xf0;
      // b364 @0x100016b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t58 + 0xf0;
      // b365 @0x100016c0
      if ((t116 + 0x1) == 0x2) {
        // b366 @0x100016d0
        // b368 @0x100016f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x50;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t36 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t36 | (t37 - 0x1e0);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001750;
        // b369 @0x10001700
        _cse117 = t36 | 0x50;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse117;
        t117 = sub_16e220(__entry_x27, 0x0, _cse117, t36, _cse117, 0x0, t36, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62001750;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006520;
        // b370 @0x10001710
        _cse118 = __entry_x25 + 0x70;
        t118 = (*(uint64_t*)((uint64_t*)(_cse118)));
        (*(uint64_t*)((uint64_t*)(_cse118))) = t118 - 0x80;
        t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t118))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t118 + 0x8)))) = t119;
        t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t118 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t118 + 0x18)))) = t120;
        t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t118 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t118 + 0x28)))) = t121;
        t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t118 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t118 + 0x38)))) = t122;
        _cse119 = __entry_x25 + 0xc8;
        t123 = (*(uint64_t*)((uint64_t*)(_cse119)));
        _cse120 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t118 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse120)));
        (*(uint64_t*)((uint64_t*)((t118 + 0x48)))) = t123;
        _cse121 = __entry_x25 + 0xd8;
        t124 = (*(uint64_t*)((uint64_t*)(_cse121)));
        _cse122 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t118 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse122)));
        (*(uint64_t*)((uint64_t*)((t118 + 0x58)))) = t124;
        _cse123 = __entry_x25 + 0xe8;
        t125 = (*(uint64_t*)((uint64_t*)(_cse123)));
        _cse124 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t118 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse124)));
        (*(uint64_t*)((uint64_t*)((t118 + 0x68)))) = t125;
        _cse125 = __entry_x25 + 0xf8;
        t126 = (*(uint64_t*)((uint64_t*)(_cse125)));
        _cse126 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t118 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse126)));
        (*(uint64_t*)((uint64_t*)((t118 + 0x78)))) = t126;
        t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse120))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse119))) = t127;
        t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse122))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse121))) = t128;
        t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse124))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse123))) = t129;
        (*(uint64_t*)((uint64_t*)(_cse126))) = t118;
        (*(uint64_t*)((uint64_t*)(_cse125))) = 0x62001750;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t130 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b371 @0x10001720
        t131 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t131 | t132;
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
          // b372 @0x10001730
          // b374 @0x10001750
          t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          // b376 @0x10001770
          if ((t133 & 0x3) != 0x0) {
            // b378 @0x10001790
            // b382 @0x100017d0
            goto L_0x10001800;
          } else {
            // b379 @0x100017a0
            t7 = 0xf;
            goto L_0x10001760;
          }
        }
        // b373 @0x10001740
        t7 = 0x13;
L_0x10001760:
        // b375 @0x10001760
        t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        // b377 @0x10001780
        if ((t134 & 0x3) == 0x0) {
          // b380 @0x100017b0
          // b383 @0x100017e0
          t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t131 | t135;
          if (0x10 <= t135) {
            // b386 @0x10001810
            // b391 @0x10001860
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t135 - 0x10;
            goto L_0x100018b0;
          } else {
            // b387 @0x10001820
            t7 = 0x10;
L_0x10001870:
            // b392 @0x10001870
            t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
            goto L_0x100018c0;
          }
        }
        // b381 @0x100017c0
        // b384 @0x100017f0
        t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (0x20 <= t136) {
          // b388 @0x10001830
          // b393 @0x10001880
          if ((t134 & 0x3) != 0x3) {
            // b398 @0x100018d0
            // b405 @0x10001940
            if ((t134 & 0x3) != 0x2) {
              // b413 @0x100019c0
              // b422 @0x10001a50
              if ((t134 & 0x3) == 0x1) {
                // b432 @0x10001af0
                // b445 @0x10001bc0
                t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                t165 = (*(uint32_t*)((uint32_t*)((t164 + t131))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t165;
                // b456 @0x10001c70
                t170 = (*(uint8_t*)((uint8_t*)((t164 + 0x1))));
                // b468 @0x10001d30
                t173 = (*(uint8_t*)((uint8_t*)((t164 + 0x2))));
                // b481 @0x10001e00
                (*(uint8_t*)((uint8_t*)((t134 + t131)))) = (uint8_t)(t165);
                // b491 @0x10001ea0
                (*(uint8_t*)((uint8_t*)((t134 + 0x1)))) = t170;
                // b503 @0x10001f60
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t134 + 0x3;
                // b514 @0x10002010
                (*(uint8_t*)((uint8_t*)((t134 + 0x2)))) = t173;
                // b524 @0x100020b0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t136 - 0x3;
                // b534 @0x10002150
                // b544 @0x100021f0
                // b551 @0x10002260
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t164 + 0x10;
                goto L_0x100022d0;
              } else {
                // b433 @0x10001b00
                goto L_0x10001890;
              }
            }
            // b414 @0x100019d0
            // b423 @0x10001a60
            t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t157 = (*(uint32_t*)((uint32_t*)((t156 + t131))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t157;
            // b434 @0x10001b10
            t160 = (*(uint8_t*)((uint8_t*)((t156 + 0x1))));
            // b446 @0x10001bd0
            (*(uint8_t*)((uint8_t*)((t134 + t131)))) = (uint8_t)(t157);
            // b457 @0x10001c80
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t134 + 0x2;
            // b469 @0x10001d40
            (*(uint8_t*)((uint8_t*)((t134 + 0x1)))) = t160;
            // b482 @0x10001e10
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t136 - 0x2;
            // b492 @0x10001eb0
            // b504 @0x10001f70
            // b515 @0x10002020
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t156 + 0x10;
            goto L_0x100020c0;
          } else {
            // b399 @0x100018e0
            // b406 @0x10001950
            t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t148 = (*(uint32_t*)((uint32_t*)((t147 + t131))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t148;
            // b415 @0x100019e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t134 + 0x1;
            // b424 @0x10001a70
            (*(uint8_t*)((uint8_t*)((t134 + t131)))) = (uint8_t)(t148);
            // b435 @0x10001b20
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t136 - 0x1;
            // b447 @0x10001be0
            // b458 @0x10001c90
            // b470 @0x10001d50
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t147 + 0x10;
            goto L_0x10001e20;
          }
        }
        // b389 @0x10001840
L_0x10001890:
        // b394 @0x10001890
        t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        goto L_0x100018f0;
      } else {
        // b367 @0x100016e0
        continue;
      }
    } else {
      // b361 @0x10001680
      goto L_0x10000ad0;
    }
  }
  while (true) {
L_0x10001800:
    // b385 @0x10001800
    t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t138 = (*(uint8_t*)((uint8_t*)((t137 + t131))));
    // b390 @0x10001850
    t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t131 | t139;
    // b395 @0x100018a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137 + 0x1;
    // b401 @0x10001900
    t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t144 + t131)))) = t138;
    // b409 @0x10001980
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t144 + 0x1;
    // b418 @0x10001a10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t139 - 0x1;
    // b427 @0x10001aa0
    if ((t131 | t139) != 0x1) {
      // b439 @0x10001b60
      // b451 @0x10001c20
      // b462 @0x10001cd0
      if (((t137 + 0x1) & 0x3) == 0x0) {
        // b475 @0x10001da0
        t7 = 0xe0;
        goto L_0x10001760;
      } else {
        // b476 @0x10001db0
        continue;
      }
    } else {
      // b440 @0x10001b70
      t7 = 0xe0;
      goto L_0x10001760;
    }
  }
  while (true) {
L_0x10001e20:
    // b483 @0x10001e20
    t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t179 = (*(uint32_t*)((uint32_t*)((t178 - 0xc))));
    // b493 @0x10001ec0
    t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b505 @0x10001f80
    t188 = (*(uint32_t*)((uint32_t*)((t178 - 0x8))));
    // b516 @0x10002030
    // b526 @0x100020d0
    t213 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t213 + t131)))) = (uint32_t)((((uint64_t)((t179 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t184) >> 0x8)) & 0xffffffff)));
    // b536 @0x10002170
    // b546 @0x10002210
    t223 = (*(uint32_t*)((uint32_t*)((t178 - 0x4))));
    // b553 @0x10002280
    // b560 @0x100022f0
    (*(uint32_t*)((uint32_t*)((t213 + 0x4)))) = (uint32_t)((((uint64_t)((t188 << 0x18)) & 0xffffffff) | ((uint64_t)((t179 >> 0x8)) & 0xffffffff)));
    // b567 @0x10002360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t223 << 0x18)) & 0xffffffff;
    // b574 @0x100023d0
    t235 = (*(uint32_t*)((uint32_t*)((t178 + t131))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t235;
    // b580 @0x10002430
    // b585 @0x10002480
    (*(uint32_t*)((uint32_t*)((t213 + 0x8)))) = (uint32_t)((((uint64_t)((t223 << 0x18)) & 0xffffffff) | ((uint64_t)((t188 >> 0x8)) & 0xffffffff)));
    // b590 @0x100024d0
    _cse127 = (uint64_t)((t235 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse127;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse127 | ((uint64_t)((t223 >> 0x8)) & 0xffffffff);
    // b595 @0x10002520
    (*(uint32_t*)((uint32_t*)((t213 + 0xc)))) = (uint32_t)((((uint64_t)((t235 << 0x18)) & 0xffffffff) | ((uint64_t)((t223 >> 0x8)) & 0xffffffff)));
    // b600 @0x10002570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t213 + 0x10;
    // b604 @0x100025b0
    _cse128 = __entry_x25 + 0xe8;
    t242 = (*(uint64_t*)((uint64_t*)(_cse128)));
    (*(uint64_t*)((uint64_t*)(_cse128))) = t242 - 0x10;
    // b608 @0x100025f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t178 + 0x10;
    // b612 @0x10002630
    if ((t242 - 0x10) <= 0x12) {
      // b616 @0x10002670
      // b621 @0x100026c0
      // b625 @0x10002700
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t136 - ((t136 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b629 @0x10002740
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t178 + 0x1;
      // b634 @0x10002790
L_0x100027d0:
      // b638 @0x100027d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t131 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t7 = 0x17d424;
      goto L_0x10001890;
    } else {
      // b617 @0x10002680
      continue;
    }
  }
  while (true) {
L_0x100020c0:
    // b525 @0x100020c0
    t211 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t212 = (*(uint32_t*)((uint32_t*)((t211 - 0xc))));
    // b535 @0x10002160
    t218 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b545 @0x10002200
    t222 = (*(uint32_t*)((uint32_t*)((t211 - 0x8))));
    // b552 @0x10002270
    // b559 @0x100022e0
    t228 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t228 + t131)))) = (uint32_t)((((uint64_t)((t212 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t218) >> 0x10)) & 0xffffffff)));
    // b566 @0x10002350
    // b573 @0x100023c0
    t234 = (*(uint32_t*)((uint32_t*)((t211 - 0x4))));
    // b579 @0x10002420
    // b584 @0x10002470
    (*(uint32_t*)((uint32_t*)((t228 + 0x4)))) = (uint32_t)((((uint64_t)((t222 << 0x10)) & 0xffffffff) | ((uint64_t)((t212 >> 0x10)) & 0xffffffff)));
    // b589 @0x100024c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t234 << 0x10)) & 0xffffffff;
    // b594 @0x10002510
    t240 = (*(uint32_t*)((uint32_t*)((t211 + t131))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t240;
    // b599 @0x10002560
    // b603 @0x100025a0
    (*(uint32_t*)((uint32_t*)((t228 + 0x8)))) = (uint32_t)((((uint64_t)((t234 << 0x10)) & 0xffffffff) | ((uint64_t)((t222 >> 0x10)) & 0xffffffff)));
    // b607 @0x100025e0
    _cse129 = (uint64_t)((t240 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse129;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse129 | ((uint64_t)((t234 >> 0x10)) & 0xffffffff);
    // b611 @0x10002620
    (*(uint32_t*)((uint32_t*)((t228 + 0xc)))) = (uint32_t)((((uint64_t)((t240 << 0x10)) & 0xffffffff) | ((uint64_t)((t234 >> 0x10)) & 0xffffffff)));
    // b615 @0x10002660
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t228 + 0x10;
    // b620 @0x100026b0
    _cse130 = __entry_x25 + 0xe8;
    t246 = (*(uint64_t*)((uint64_t*)(_cse130)));
    (*(uint64_t*)((uint64_t*)(_cse130))) = t246 - 0x10;
    // b624 @0x100026f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t211 + 0x10;
    // b628 @0x10002730
    if ((t246 - 0x10) <= 0x11) {
      // b632 @0x10002770
      // b637 @0x100027c0
      // b641 @0x10002800
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t136 - ((t136 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b644 @0x10002830
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t211 + 0x2;
      goto L_0x100027d0;
    } else {
      // b633 @0x10002780
      continue;
    }
  }
  while (true) {
L_0x100022d0:
    // b558 @0x100022d0
    t226 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t227 = (*(uint32_t*)((uint32_t*)((t226 - 0xc))));
    // b565 @0x10002340
    t230 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b572 @0x100023b0
    t233 = (*(uint32_t*)((uint32_t*)((t226 - 0x8))));
    // b578 @0x10002410
    // b583 @0x10002460
    t237 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t237 + t131)))) = (uint32_t)((((uint64_t)((t227 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t230) >> 0x18)) & 0xffffffff)));
    // b588 @0x100024b0
    // b593 @0x10002500
    t239 = (*(uint32_t*)((uint32_t*)((t226 - 0x4))));
    // b598 @0x10002550
    // b602 @0x10002590
    (*(uint32_t*)((uint32_t*)((t237 + 0x4)))) = (uint32_t)((((uint64_t)((t233 << 0x8)) & 0xffffffff) | ((uint64_t)((t227 >> 0x18)) & 0xffffffff)));
    // b606 @0x100025d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t239 << 0x8)) & 0xffffffff;
    // b610 @0x10002610
    t244 = (*(uint32_t*)((uint32_t*)((t226 + t131))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t244;
    // b614 @0x10002650
    // b619 @0x100026a0
    (*(uint32_t*)((uint32_t*)((t237 + 0x8)))) = (uint32_t)((((uint64_t)((t239 << 0x8)) & 0xffffffff) | ((uint64_t)((t233 >> 0x18)) & 0xffffffff)));
    // b623 @0x100026e0
    _cse131 = (uint64_t)((t244 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse131;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse131 | ((uint64_t)((t239 >> 0x18)) & 0xffffffff);
    // b627 @0x10002720
    (*(uint32_t*)((uint32_t*)((t237 + 0xc)))) = (uint32_t)((((uint64_t)((t244 << 0x8)) & 0xffffffff) | ((uint64_t)((t239 >> 0x18)) & 0xffffffff)));
    // b631 @0x10002760
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t237 + 0x10;
    // b636 @0x100027b0
    _cse132 = __entry_x25 + 0xe8;
    t248 = (*(uint64_t*)((uint64_t*)(_cse132)));
    (*(uint64_t*)((uint64_t*)(_cse132))) = t248 - 0x10;
    // b640 @0x100027f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t226 + 0x10;
    // b643 @0x10002820
    if ((t248 - 0x10) <= 0x10) {
      // b645 @0x10002840
      // b647 @0x10002860
      // b648 @0x10002870
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t136 - ((t136 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b649 @0x10002880
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t226 + 0x3;
      // b650 @0x10002890
      goto L_0x100027d0;
    } else {
      // b646 @0x10002850
      continue;
    }
  }
L_0x100018f0:
  // b400 @0x100018f0
  if ((t141 & 0x10) != 0x0) {
    // b407 @0x10001960
    // b416 @0x100019f0
    t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t153 = (*(uint8_t*)((uint8_t*)((t152 + t131))));
    // b425 @0x10001a80
    t158 = (*(uint8_t*)((uint8_t*)((t152 + 0x1))));
    // b436 @0x10001b30
    t161 = (*(uint8_t*)((uint8_t*)((t152 + 0x2))));
    // b448 @0x10001bf0
    t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t166 + t131)))) = t153;
    // b459 @0x10001ca0
    (*(uint8_t*)((uint8_t*)((t166 + 0x1)))) = t158;
    // b471 @0x10001d60
    t174 = (*(uint8_t*)((uint8_t*)((t152 + 0x3))));
    // b484 @0x10001e30
    (*(uint8_t*)((uint8_t*)((t166 + 0x2)))) = t161;
    // b494 @0x10001ed0
    t185 = (*(uint8_t*)((uint8_t*)((t152 + 0x4))));
    // b506 @0x10001f90
    t189 = (*(uint8_t*)((uint8_t*)((t152 + 0x5))));
    // b517 @0x10002040
    (*(uint8_t*)((uint8_t*)((t166 + 0x3)))) = t174;
    // b527 @0x100020e0
    t214 = (*(uint8_t*)((uint8_t*)((t152 + 0x6))));
    // b537 @0x10002180
    (*(uint8_t*)((uint8_t*)((t166 + 0x4)))) = t185;
    (*(uint8_t*)((uint8_t*)((t166 + 0x5)))) = t189;
    // b547 @0x10002220
    t224 = (*(uint8_t*)((uint8_t*)((t152 + 0x7))));
    // b554 @0x10002290
    (*(uint8_t*)((uint8_t*)((t166 + 0x6)))) = t214;
    // b561 @0x10002300
    t229 = (*(uint8_t*)((uint8_t*)((t152 + 0x8))));
    // b568 @0x10002370
    t231 = (*(uint8_t*)((uint8_t*)((t152 + 0x9))));
    // b575 @0x100023e0
    (*(uint8_t*)((uint8_t*)((t166 + 0x7)))) = t224;
    // b581 @0x10002440
    t236 = (*(uint8_t*)((uint8_t*)((t152 + 0xa))));
    // b586 @0x10002490
    (*(uint8_t*)((uint8_t*)((t166 + 0x8)))) = t229;
    (*(uint8_t*)((uint8_t*)((t166 + 0x9)))) = t231;
    // b591 @0x100024e0
    t238 = (*(uint8_t*)((uint8_t*)((t152 + 0xb))));
    // b596 @0x10002530
    (*(uint8_t*)((uint8_t*)((t166 + 0xa)))) = t236;
    // b601 @0x10002580
    t241 = (*(uint8_t*)((uint8_t*)((t152 + 0xc))));
    // b605 @0x100025c0
    t243 = (*(uint8_t*)((uint8_t*)((t152 + 0xd))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t243;
    // b609 @0x10002600
    (*(uint8_t*)((uint8_t*)((t166 + 0xb)))) = t238;
    // b613 @0x10002640
    t245 = (*(uint8_t*)((uint8_t*)((t152 + 0xe))));
    // b618 @0x10002690
    (*(uint8_t*)((uint8_t*)((t166 + 0xc)))) = t241;
    (*(uint8_t*)((uint8_t*)((t166 + 0xd)))) = t243;
    // b622 @0x100026d0
    t247 = (*(uint8_t*)((uint8_t*)((t152 + 0xf))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t247;
    // b626 @0x10002710
    (*(uint8_t*)((uint8_t*)((t166 + 0xe)))) = t245;
    // b630 @0x10002750
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t152 + 0x10;
    // b635 @0x100027a0
    // b639 @0x100027e0
    (*(uint8_t*)((uint8_t*)((t166 + 0xf)))) = t247;
    // b642 @0x10002810
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t131 | (t166 + 0x10);
    t7 = t247;
  } else {
    // b408 @0x10001970
  }
  // b417 @0x10001a00
  // b426 @0x10001a90
  if ((t141 & 0x8) != 0x0) {
    // b437 @0x10001b40
    // b449 @0x10001c00
    t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t168 = (*(uint8_t*)((uint8_t*)((t167 + t131))));
    // b460 @0x10001cb0
    t171 = (*(uint8_t*)((uint8_t*)((t167 + 0x1))));
    // b472 @0x10001d70
    t175 = (*(uint8_t*)((uint8_t*)((t167 + 0x2))));
    // b485 @0x10001e40
    t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t180 + t131)))) = t168;
    // b495 @0x10001ee0
    (*(uint8_t*)((uint8_t*)((t180 + 0x1)))) = t171;
    // b507 @0x10001fa0
    t190 = (*(uint8_t*)((uint8_t*)((t167 + 0x3))));
    // b518 @0x10002050
    (*(uint8_t*)((uint8_t*)((t180 + 0x2)))) = t175;
    // b528 @0x100020f0
    t215 = (*(uint8_t*)((uint8_t*)((t167 + 0x4))));
    // b538 @0x10002190
    t219 = (*(uint8_t*)((uint8_t*)((t167 + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t219;
    // b548 @0x10002230
    (*(uint8_t*)((uint8_t*)((t180 + 0x3)))) = t190;
    // b555 @0x100022a0
    t225 = (*(uint8_t*)((uint8_t*)((t167 + 0x6))));
    // b562 @0x10002310
    (*(uint8_t*)((uint8_t*)((t180 + 0x4)))) = t215;
    (*(uint8_t*)((uint8_t*)((t180 + 0x5)))) = t219;
    // b569 @0x10002380
    t232 = (*(uint8_t*)((uint8_t*)((t167 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t232;
    // b576 @0x100023f0
    (*(uint8_t*)((uint8_t*)((t180 + 0x6)))) = t225;
    // b582 @0x10002450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t167 + 0x8;
    // b587 @0x100024a0
    // b592 @0x100024f0
    (*(uint8_t*)((uint8_t*)((t180 + 0x7)))) = t232;
    // b597 @0x10002540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t131 | (t180 + 0x8);
    t7 = t232;
  } else {
    // b438 @0x10001b50
  }
  // b450 @0x10001c10
  // b461 @0x10001cc0
  if ((t141 & 0x4) != 0x0) {
    // b473 @0x10001d80
    // b486 @0x10001e50
    t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t182 = (*(uint8_t*)((uint8_t*)((t181 + t131))));
    // b496 @0x10001ef0
    t186 = (*(uint8_t*)((uint8_t*)((t181 + 0x1))));
    // b508 @0x10001fb0
    t191 = (*(uint8_t*)((uint8_t*)((t181 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t191;
    // b519 @0x10002060
    t207 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t207 + t131)))) = t182;
    // b529 @0x10002100
    (*(uint8_t*)((uint8_t*)((t207 + 0x1)))) = t186;
    // b539 @0x100021a0
    t220 = (*(uint8_t*)((uint8_t*)((t181 + 0x3))));
    // b549 @0x10002240
    (*(uint8_t*)((uint8_t*)((t207 + 0x2)))) = t191;
    // b556 @0x100022b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t181 + 0x4;
    // b563 @0x10002320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t207 + 0x4;
    // b570 @0x10002390
    (*(uint8_t*)((uint8_t*)((t207 + 0x3)))) = t220;
    // b577 @0x10002400
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t131 | (t207 + 0x4);
    t7 = t220;
  } else {
    // b474 @0x10001d90
  }
  // b487 @0x10001e60
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t141 & 0x2;
  // b497 @0x10001f00
  if ((t141 & 0x2) != 0x0) {
    // b509 @0x10001fc0
    // b520 @0x10002070
    t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t209 = (*(uint8_t*)((uint8_t*)((t208 + t131))));
    // b530 @0x10002110
    t216 = (*(uint8_t*)((uint8_t*)((t208 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t216;
    // b540 @0x100021b0
    t221 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t221 + t131)))) = t209;
    // b550 @0x10002250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t208 + 0x2;
    // b557 @0x100022c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t221 + 0x2;
    // b564 @0x10002330
    (*(uint8_t*)((uint8_t*)((t221 + 0x1)))) = t216;
    // b571 @0x100023a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t131 | (t221 + 0x2);
    t7 = t216;
  } else {
    // b510 @0x10001fd0
  }
  // b521 @0x10002080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t141 & 0x1;
  // b531 @0x10002120
  if ((t141 & 0x1) == 0x0) {
    goto L_0x100021d0;
  }
  // b541 @0x100021c0
  t12 = 0x1e5;
L_0x100020a0:
  // b523 @0x100020a0
  _cse133 = __entry_x25 + 0xc8;
  t210 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse133))) + t131))));
  (*(uint64_t*)((uint64_t*)(_cse133))) = t210;
  // b533 @0x10002140
  t217 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint8_t*)((uint8_t*)((t217 + t131)))) = t210;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620076b0;
  t7 = 0xc8;
  t8 = t217;
  t9 = 0x19;
  t10 = 0x273;
  t11 = 0x1b;
  goto L_0x10002000;
L_0x100021d0:
  // b542 @0x100021d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620076b0;
  t8 = 0x4;
  t9 = 0x1a;
  t10 = 0x1a;
  t11 = 0x1;
  t12 = 0x292;
L_0x10002000:
  // b513 @0x10002000
  _cse134 = __entry_x25 + 0xf0;
  t192 = (*(uint64_t*)((uint64_t*)(_cse134)));
  _cse135 = __entry_x25 + 0xc8;
  t193 = (*(uint64_t*)((uint64_t*)(_cse135)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t132;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t193;
  _cse136 = __entry_x25 + 0xd8;
  t194 = (*(uint64_t*)((uint64_t*)(_cse136)));
  _cse137 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse137)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t194;
  _cse138 = __entry_x25 + 0xe8;
  t195 = (*(uint64_t*)((uint64_t*)(_cse138)));
  _cse139 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse139)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t195;
  _cse140 = __entry_x25 + 0xf8;
  t196 = (*(uint64_t*)((uint64_t*)(_cse140)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t196;
  t197 = (*(uint64_t*)((uint64_t*)((t192 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t192)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t197;
  t198 = (*(uint64_t*)((uint64_t*)((t192 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t192 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t198;
  t199 = (*(uint64_t*)((uint64_t*)((t192 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t192 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t199;
  t200 = (*(uint64_t*)((uint64_t*)((t192 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t192 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t200;
  t201 = (*(uint64_t*)((uint64_t*)((t192 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t192 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse135))) = t201;
  t202 = (*(uint64_t*)((uint64_t*)((t192 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse137))) = (*(uint64_t*)((uint64_t*)((t192 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse136))) = t202;
  t203 = (*(uint64_t*)((uint64_t*)((t192 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse139))) = (*(uint64_t*)((uint64_t*)((t192 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse138))) = t203;
  t204 = (*(uint64_t*)((uint64_t*)((t192 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse134))) = (*(uint64_t*)((uint64_t*)((t192 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse140))) = t204;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t192;
  t205 = sub_16e25c(__entry_x27, t7, 0x0, t8, t9, t10, t11, t12);
  _cse141 = t196 + 0x10;
  t206 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse141)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse141;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %4120 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4118)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100018b0:
    // b396 @0x100018b0
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t143 = (*(uint32_t*)((uint32_t*)((t142 + t131))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t143;
    // b402 @0x10001910
    t145 = (*(uint32_t*)((uint32_t*)((t142 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t145;
    t146 = (*(uint32_t*)((uint32_t*)((t142 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t146;
    // b410 @0x10001990
    t149 = (*(uint32_t*)((uint32_t*)((t142 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t149;
    // b419 @0x10001a20
    t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t154 + t131)))) = t143;
    // b428 @0x10001ab0
    (*(uint32_t*)((uint32_t*)((t154 + 0x4)))) = t145;
    (*(uint32_t*)((uint32_t*)((t154 + 0x8)))) = t146;
    // b441 @0x10001b80
    (*(uint32_t*)((uint32_t*)((t154 + 0xc)))) = t149;
    // b452 @0x10001c30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t142 + 0x10;
    // b463 @0x10001ce0
    _cse142 = __entry_x25 + 0xd0;
    t172 = (*(uint64_t*)((uint64_t*)(_cse142)));
    (*(uint64_t*)((uint64_t*)(_cse142))) = t172 - 0x10;
    // b477 @0x10001dc0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t154 + 0x10;
    // b488 @0x10001e70
    if ((t172 - 0x10) <= 0xf) {
      // b498 @0x10001f10
      t7 = 0x17d424;
      goto L_0x10001870;
    } else {
      // b499 @0x10001f20
      continue;
    }
  }
L_0x100018c0:
  // b397 @0x100018c0
  if ((t140 & 0x8) != 0x0) {
    // b403 @0x10001920
    // b411 @0x100019a0
    t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t151 = (*(uint32_t*)((uint32_t*)((t150 + t131))));
    // b420 @0x10001a30
    t155 = (*(uint32_t*)((uint32_t*)((t150 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t155;
    // b429 @0x10001ac0
    t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t159 + t131)))) = t151;
    // b442 @0x10001b90
    (*(uint32_t*)((uint32_t*)((t159 + 0x4)))) = t155;
    // b453 @0x10001c40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t159 + 0x8;
    // b464 @0x10001cf0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t150 + 0x8;
    t7 = 0x17d424;
  } else {
    // b404 @0x10001930
  }
  // b412 @0x100019b0
  // b421 @0x10001a40
  if ((t140 & 0x4) != 0x0) {
    // b430 @0x10001ad0
    // b443 @0x10001ba0
    t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t163 = (*(uint32_t*)((uint32_t*)((t162 + t131))));
    // b454 @0x10001c50
    t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t169 + t131)))) = t163;
    // b465 @0x10001d00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t169 + 0x4;
    // b478 @0x10001dd0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t162 + 0x4;
    t7 = t163;
  } else {
    // b431 @0x10001ae0
  }
  // b444 @0x10001bb0
  // b455 @0x10001c60
  if ((t140 & 0x2) != 0x0) {
    // b466 @0x10001d10
    // b479 @0x10001de0
    t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t177 = (*(uint8_t*)((uint8_t*)((t176 + t131))));
    // b489 @0x10001e80
    t183 = (*(uint8_t*)((uint8_t*)((t176 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t183;
    // b500 @0x10001f30
    t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t187 + t131)))) = t177;
    // b511 @0x10001fe0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t176 + 0x2;
    // b522 @0x10002090
    // b532 @0x10002130
    (*(uint8_t*)((uint8_t*)((t187 + 0x1)))) = t183;
    // b543 @0x100021e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t131 | (t187 + 0x2);
    t7 = t183;
  } else {
    // b467 @0x10001d20
  }
  // b480 @0x10001df0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t140 & 0x1;
  // b490 @0x10001e90
  if ((t140 & 0x1) == 0x0) {
    // b502 @0x10001f50
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620076b0;
    t8 = 0xd6;
    t9 = 0x1c;
    t10 = 0x1a;
    t11 = 0x1;
    t12 = 0x292;
    goto L_0x10002000;
  }
  // b501 @0x10001f40
  // b512 @0x10001ff0
  t12 = 0xe;
  goto L_0x100020a0;
L_0x10000d30:
  // b212 @0x10000d30
  if ((uint32_t)((t59 & 0x800000)) == 0x0) {
    // b216 @0x10000d70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(((uint32_t)(t59) << 0x8)) & 0xffffffff) | t75;
  }
  // b215 @0x10000d60
  // b219 @0x10000da0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(((uint32_t)(t59) >> 0x1)) & 0xffffffff;
  // b223 @0x10000de0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1fc00000;
  // b227 @0x10000e20
  // b231 @0x10000e60
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(((uint64_t)(((uint32_t)(t59) >> 0x11)) & 0x7f))) & 0xffffffff) << 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620060f0;
  // b235 @0x10000ea0
  _cse143 = (uint64_t)(((uint32_t)(t59) >> 0x11)) & 0x7f;
  _cse144 = (uint32_t)(_cse143);
  t91 = sub_16e2dc(__entry_x26, __entry_x27, 0x26d28, 0x19, _cse143, _cse144, _cse144 & 0xffffffff, 0x1);
  // b239 @0x10000ee0
  t93 = (*(uint16_t*)((uint16_t*)((t91 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))));
  // b243 @0x10000f20
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b247 @0x10000f60
  // b249 @0x10000f80
  // b251 @0x10000fa0
  // b253 @0x10000fc0
  t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b255 @0x10000fe0
  // b257 @0x10001000
  // b259 @0x10001020
  // b261 @0x10001040
  // b263 @0x10001060
  // b265 @0x10001080
  // b267 @0x100010a0
  // b269 @0x100010c0
  // b271 @0x100010e0
  // b273 @0x10001100
  // b275 @0x10001120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xfffffffe;
  // b277 @0x10001140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0xfffffffe;
  // b279 @0x10001160
  // b281 @0x10001180
  // b283 @0x100011a0
  // b285 @0x100011c0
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
  _cse150 = (uint64_t)(t93) << 0x10;
  _cse151 = (uint32_t)(t112);
  _cse149 = (_cse150 * ((uint64_t)(_cse151) & 0xffffffff)) >> 0x20;
  _cse148 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse149 * _cse150) >> 0x20)))) & 0xffffffff;
  _cse147 = ((_cse148 * _cse149) >> 0x1f) & 0xfffffffe;
  _cse146 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse147 * (((_cse148 * _cse150) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse147) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse145 = (uint64_t)((uint32_t)(_cse146)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((_cse145 * _cse145) - ((uint64_t)((_cse151 << 0x10)) & 0xffffffff)) + _cse146;
  // b311 @0x10001360
  _cse156 = (uint64_t)(t93) << 0x10;
  _cse157 = (uint32_t)(t112);
  _cse155 = (_cse156 * ((uint64_t)(_cse157) & 0xffffffff)) >> 0x20;
  _cse154 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse155 * _cse156) >> 0x20)))) & 0xffffffff;
  _cse153 = ((_cse154 * _cse155) >> 0x1f) & 0xfffffffe;
  _cse152 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse153 * (((_cse154 * _cse156) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse153) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse158 = (uint64_t)((uint32_t)(_cse152)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (_cse152 + (((_cse158 * _cse158) - ((uint64_t)((_cse157 << 0x10)) & 0xffffffff)) + _cse152)) + 0x1;
  // b313 @0x10001380
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b315 @0x100013a0
  _cse163 = (uint64_t)(t93) << 0x10;
  _cse164 = (uint32_t)(t112);
  _cse162 = (_cse163 * ((uint64_t)(_cse164) & 0xffffffff)) >> 0x20;
  _cse161 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse162 * _cse163) >> 0x20)))) & 0xffffffff;
  _cse160 = ((_cse161 * _cse162) >> 0x1f) & 0xfffffffe;
  _cse159 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse160 * (((_cse161 * _cse163) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse160) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse165 = (uint64_t)((uint32_t)(_cse159)) & 0xffffffff;
  if ((uint32_t)(((_cse159 + (((_cse165 * _cse165) - ((uint64_t)((_cse164 << 0x10)) & 0xffffffff)) + _cse159)) + 0x1)) != 0x0) {
    // b318 @0x100013d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  }
  // b317 @0x100013c0
  // b320 @0x100013f0
  // b322 @0x10001410
  // b324 @0x10001430
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x7fffff;
  // b326 @0x10001450
  // b328 @0x10001470
  // b330 @0x10001490
  t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  _cse171 = (uint64_t)(t93) << 0x10;
  _cse172 = (uint32_t)(t112);
  _cse170 = (_cse171 * ((uint64_t)(_cse172) & 0xffffffff)) >> 0x20;
  _cse169 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse170 * _cse171) >> 0x20)))) & 0xffffffff;
  _cse168 = ((_cse169 * _cse170) >> 0x1f) & 0xfffffffe;
  _cse167 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse168 * (((_cse169 * _cse171) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse168) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse166 = (uint64_t)((uint32_t)(_cse167)) & 0xffffffff;
  (*(uint32_t*)((uint32_t*)((t113 - 0x10)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((_cse166 * _cse166) - ((uint64_t)((_cse172 << 0x10)) & 0xffffffff)) + _cse167)) >> 0x1f)) & 0xffffffff) + _cse167) & 0x7fffff) | ((t95 + t96) & 0x7f800000)));
  // b332 @0x100014b0
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t113 - 0x10))));
  // b334 @0x100014d0
  t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(((uint32_t)(t114) << 0x18)) & 0xffffffff;
  // b336 @0x100014f0
  _cse177 = (uint64_t)(t93) << 0x10;
  _cse178 = (uint32_t)(t112);
  _cse176 = (_cse177 * ((uint64_t)(_cse178) & 0xffffffff)) >> 0x20;
  _cse175 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse176 * _cse177) >> 0x20)))) & 0xffffffff;
  _cse174 = ((_cse175 * _cse176) >> 0x1f) & 0xfffffffe;
  _cse173 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse174 * (((_cse175 * _cse177) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse174) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse180 = (uint64_t)((uint32_t)(_cse173)) & 0xffffffff;
  _cse179 = ((_cse180 * _cse180) - ((uint64_t)((_cse178 << 0x10)) & 0xffffffff)) + _cse173;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (((_cse173 + _cse179) + 0x1) ^ _cse179) & 0xffffffff;
  // b338 @0x10001510
  t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b340 @0x10001530
  _cse185 = (uint64_t)(t93) << 0x10;
  _cse186 = (uint32_t)(t112);
  _cse184 = (_cse185 * ((uint64_t)(_cse186) & 0xffffffff)) >> 0x20;
  _cse183 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse184 * _cse185) >> 0x20)))) & 0xffffffff;
  _cse182 = ((_cse183 * _cse184) >> 0x1f) & 0xfffffffe;
  _cse181 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse182 * (((_cse183 * _cse185) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse182) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse188 = (uint64_t)((uint32_t)(_cse181)) & 0xffffffff;
  _cse187 = ((_cse188 * _cse188) - ((uint64_t)((_cse186 << 0x10)) & 0xffffffff)) + _cse181;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((uint64_t)(((uint32_t)(t114) << 0x18)) & 0xffffffff) | (((((_cse181 + _cse187) + 0x1) ^ _cse187) & 0xffffffff) & t115);
  // b342 @0x10001550
  _cse193 = (uint64_t)(t93) << 0x10;
  _cse194 = (uint32_t)(t112);
  _cse192 = (_cse193 * ((uint64_t)(_cse194) & 0xffffffff)) >> 0x20;
  _cse191 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse192 * _cse193) >> 0x20)))) & 0xffffffff;
  _cse190 = ((_cse191 * _cse192) >> 0x1f) & 0xfffffffe;
  _cse189 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse190 * (((_cse191 * _cse193) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse190) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse196 = (uint64_t)((uint32_t)(_cse189)) & 0xffffffff;
  _cse195 = ((_cse196 * _cse196) - ((uint64_t)((_cse194 << 0x10)) & 0xffffffff)) + _cse189;
  (*(uint32_t*)((uint32_t*)((t113 - 0xc)))) = (uint32_t)((((uint64_t)(((uint32_t)(t114) << 0x18)) & 0xffffffff) | (((((_cse189 + _cse195) + 0x1) ^ _cse195) & 0xffffffff) & t115)));
  // b344 @0x10001570
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t113 - 0xc))));
  // b346 @0x10001590
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064d0;
  t0 = 0x171880;
  t1 = 0x0;
  t2 = 0x27f;
  _cse201 = (uint64_t)(t93) << 0x10;
  _cse202 = (uint32_t)(t112);
  _cse200 = (_cse201 * ((uint64_t)(_cse202) & 0xffffffff)) >> 0x20;
  _cse199 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse200 * _cse201) >> 0x20)))) & 0xffffffff;
  _cse198 = ((_cse199 * _cse200) >> 0x1f) & 0xfffffffe;
  _cse197 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse198 * (((_cse199 * _cse201) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse198) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse204 = (uint64_t)((uint32_t)(_cse197)) & 0xffffffff;
  _cse203 = ((_cse204 * _cse204) - ((uint64_t)((_cse202 << 0x10)) & 0xffffffff)) + _cse197;
  t3 = ((uint64_t)(((uint32_t)(t114) << 0x18)) & 0xffffffff) | (((((_cse197 + _cse203) + 0x1) ^ _cse203) & 0xffffffff) & t115);
  t4 = 0x1;
  t5 = 0x0;
  t6 = 0x19;
L_0x10000c40:
  // b197 @0x10000c40
  _cse205 = __entry_x25 + 0xf0;
  t60 = (*(uint64_t*)((uint64_t*)(_cse205)));
  _cse206 = __entry_x25 + 0xc8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse206)));
  _cse207 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse207)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t61;
  _cse208 = __entry_x25 + 0xd8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse208)));
  _cse209 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse209)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t62;
  _cse210 = __entry_x25 + 0xe8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse210)));
  _cse211 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse211)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t63;
  _cse212 = __entry_x25 + 0xf8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse212)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t60 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t60 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t60 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t60 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t60 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse207))) = (*(uint64_t*)((uint64_t*)((t60 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse206))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t60 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse209))) = (*(uint64_t*)((uint64_t*)((t60 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse208))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t60 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse211))) = (*(uint64_t*)((uint64_t*)((t60 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse210))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t60 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse205))) = (*(uint64_t*)((uint64_t*)((t60 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse212))) = t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t60;
  t73 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse213 = t64 + 0x10;
  t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse213)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse213;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1699 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1697)), const:i64(0x3)), const:i64(0x63000000))");
}
