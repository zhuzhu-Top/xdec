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
  uint64_t t24, t25, t26, t27, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145;
  uint64_t t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157;
  uint64_t t158, t159, t160, t161, t162, t163, t164, t165, t167, t168, t169, t170;
  uint64_t t171, t172, t173, t174, t175, t176, t177, t178, t179, t180, t181, t182;
  uint64_t t183, t184, t185, t186, t187, t188, t189, t190, t191, t192, t193, t194;
  uint64_t t195, t196, t197, t198, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse25, _cse24, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67;
  uint64_t _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79;
  uint64_t _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91;
  uint64_t _cse92, _cse93, _cse94, _cse95, _cse96, _cse98, _cse97, _cse107, _cse108, _cse106, _cse105, _cse109;
  uint64_t _cse104, _cse103, _cse102, _cse110, _cse101, _cse100, _cse99, _cse111, _cse112, _cse113, _cse114, _cse115;
  uint64_t _cse116, _cse117, _cse118, _cse119, _cse120, _cse121, _cse122, _cse123, _cse124, _cse125, _cse126, _cse127;
  uint64_t _cse128, _cse129, _cse130, _cse131, _cse132, _cse133, _cse134, _cse135, _cse136, _cse137, _cse138, _cse139;
  uint64_t _cse140, _cse141, _cse150, _cse151, _cse149, _cse148, _cse152, _cse147, _cse146, _cse145, _cse153, _cse144;
  uint64_t _cse143, _cse142, _cse162, _cse163, _cse161, _cse160, _cse164, _cse159, _cse158, _cse157, _cse165, _cse156;
  uint64_t _cse155, _cse154, _cse174, _cse175, _cse173, _cse172, _cse176, _cse171, _cse170, _cse169, _cse177, _cse168;
  uint64_t _cse167, _cse166, _cse186, _cse187, _cse185, _cse184, _cse188, _cse183, _cse182, _cse181, _cse189, _cse180;
  uint64_t _cse179, _cse178, _cse190, _cse192, _cse202, _cse203, _cse201, _cse200, _cse204, _cse199, _cse198, _cse197;
  uint64_t _cse205, _cse196, _cse195, _cse194, _cse206, _cse193, _cse191, _cse207, _cse208, _cse209, _cse210, _cse211;
  uint64_t _cse212, _cse213, _cse214, _cse215, _cse216, _cse217, _cse218, _cse219, _cse220;
  uint32_t t28, t166;
  uint16_t t120;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0xd0;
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
  t23 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038130;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x58ba4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  // b2 @0x10000010
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t24 + t25))));
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffbf800000;
  // b4 @0x10000030
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t25)))) = 0xbf800000;
  // b5 @0x10000040
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t25)))) = 0xbf800000;
  // b6 @0x10000050
  _cse9 = __entry_x24 + 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse9))))))))))), (double)((uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse9)))))))))))))));
  // b7 @0x10000060
  _cse10 = __entry_x24 + 0xc;
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse10))))))))))), (double)((uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse10)))))))))))))));
  // b8 @0x10000070
  _cse11 = (__entry_x24 + 0x18);
  (*(uint64_t*)((uint64_t*)(_cse11))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse11)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
  // b9 @0x10000080
  _cse12 = __entry_x24 + 0x14;
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse12))))))))))), (double)((uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse12)))))))))))))));
  // b10 @0x10000090
  _cse13 = (__entry_x24 + 0x18);
  (*(uint64_t*)((uint64_t*)(_cse13))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse13)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
  // b11 @0x100000a0
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)((float)((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
  // b12 @0x100000b0
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fabs32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
  // b14 @0x100000d0
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t25)))) = 0xbf800000;
  // b15 @0x100000e0
  if (xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))) ? 0x0 : ((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28))))))) < (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))))) {
    goto L_0x100000f0;
  }
  // b17 @0x10000100
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
  // b23 @0x10000160
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t30 - 0x10)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsqrt64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))))))))));
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((t30 - 0x18)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
  // b31 @0x100001e0
  _cse14 = __entry_x24 + 0x8;
  if (xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse14)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse14)))))))) {
    // b32 @0x100001f0
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))));
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((t30 - 0x8)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038350;
    // b38 @0x10000250
    t46 = sub_16e220(__entry_x27, 0x8, 0xfffffffffffffff8, 0x6, 0x2, 0x20, 0x0, 0x187af8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62038350;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c2c0;
    goto L_0x10000270;
  }
  // b33 @0x10000200
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((t30 - 0x8)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))));
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620383a0;
  // b39 @0x10000260
  t47 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x8, 0x0, 0x8, 0x179c60, 0x187af8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620383a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139be0;
  // b41 @0x10000280
  _cse15 = __entry_x25 + 0x70;
  t61 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t61 - 0xe0;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x8)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x18)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x28)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x38)))) = t65;
  _cse16 = __entry_x25 + 0xc8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x48)))) = t66;
  _cse18 = __entry_x25 + 0xd8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x58)))) = t67;
  _cse20 = __entry_x25 + 0xe8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x68)))) = t68;
  _cse22 = __entry_x25 + 0xf8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x78)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t72;
  (*(uint64_t*)((uint64_t*)(_cse23))) = t61;
  (*(uint64_t*)((uint64_t*)(_cse22))) = 0x620383a0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t73 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20);
  // b43 @0x100002a0
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t75 - 0x8)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
  // b45 @0x100002c0
  t77 = (*(uint64_t*)((uint64_t*)((t75 - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t77;
  // b47 @0x100002e0
  // b49 @0x10000300
  // b51 @0x10000320
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t77 >> 0x20) & 0x7fffffff;
  // b54 @0x10000350
  // b57 @0x10000380
  if (0x3ff00000 <= (uint32_t)(((t77 >> 0x20) & 0x7fffffff))) {
    // b60 @0x100003b0
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xffffffffc0100000;
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((t77 >> 0x20) & 0x7fffffff) + 0xffffffffc0100000) | t77;
    // b74 @0x10000490
    if ((uint32_t)(((((t77 >> 0x20) & 0x7fffffff) + 0xffffffffc0100000) | t77)) != 0x0) {
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a1f0;
      // b87 @0x10000560
      _cse25 = t77 >> 0x20;
      _cse24 = _cse25 & 0x7fffffff;
      t96 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4fc, (_cse24 + 0xffffffffc0100000) | t77, 0x19, 0x52, 0x1a, _cse24);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t96;
      // b94 @0x100005d0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t96 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b101 @0x10000640
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b109 @0x100006c0
      _cse26 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse26))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse26)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b117 @0x10000740
      t7 = 0xe;
      t8 = 0x18ac04;
      t9 = 0x8;
      t10 = 0x64;
      goto L_0x10000760;
    }
    // b80 @0x100004f0
    // b86 @0x10000550
    // b93 @0x100005c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (t77 >> 0x3c) & 0x8;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139d10;
    // b100 @0x10000630
    t99 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c504, (((t77 >> 0x20) & 0x7fffffff) + 0xffffffffc0100000) | t77, 0x18, t77 >> 0x3c, 0x8, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99;
    // b108 @0x100006b0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t99 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))))));
    // b116 @0x10000730
    t7 = 0x18;
    t8 = 0x2;
    t9 = 0x0; /* t9: never set up on this edge */
    t10 = 0xe;
    goto L_0x10000760;
  }
  // b61 @0x100003c0
  // b65 @0x10000400
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x3fdfffff;
  // b70 @0x10000450
  if ((uint32_t)(((t77 >> 0x20) & 0x7fffffff)) <= 0x3fdfffff) {
    // b75 @0x100004a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139d90;
    // b82 @0x10000510
    t95 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4ec, 0x207, 0x19, 0x17d8f4, (t77 >> 0x20) & 0x7fffffff, 0x179c60);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t95;
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t95 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x3c600001;
    goto L_0x10000650;
  }
  // b76 @0x100004b0
  // b83 @0x10000520
  if ((int64_t)(t77) <= (int64_t)(0xffffffffffffffff)) {
    // b89 @0x10000580
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a270;
    // b96 @0x100005f0
    t97 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c484, 0x21b, 0x19, 0x17d8f4, (t77 >> 0x20) & 0x7fffffff, 0x298);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t97;
    // b103 @0x10000660
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t97 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a2a0;
    // b112 @0x100006f0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t100 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c48c, 0x18, /*undef*/0x0, t97, 0x28, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t100;
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t100 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b126 @0x100007d0
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    // b131 @0x10000820
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
    // b137 @0x10000880
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsqrt64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30)))))))))));
    // b143 @0x100008e0
    if (!xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))))) {
      // b150 @0x10000950
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a380;
      // b158 @0x100009d0
      t140 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c494, 0x0, 0x0, 0x8, 0x17a1f4, 0x187c6c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t140;
      // b166 @0x10000a50
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t140 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a3b0;
      // b174 @0x10000ad0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t162 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c49c, 0x18, /*undef*/0x0, t140, 0x8, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t162;
      // b181 @0x10000b40
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t162 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a3e0;
      // b187 @0x10000ba0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t167 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4a4, 0x18, /*undef*/0x0, t162, 0x10, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t167;
      // b191 @0x10000be0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t167 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b195 @0x10000c20
      _cse27 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse27))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse27))))))))));
      // b199 @0x10000c60
      _cse28 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse28))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse28)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b203 @0x10000ca0
      _cse29 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse29))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse29))))))))));
      // b207 @0x10000ce0
      _cse30 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse30))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse30)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a450;
      // b211 @0x10000d20
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t169 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4ac, 0x6, /*undef*/0x0, 0x18, 0x8, 0x30);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t169;
      // b215 @0x10000d60
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t169 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a480;
      // b219 @0x10000da0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t172 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4b4, 0x18, /*undef*/0x0, t169, 0x10, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t172;
      // b223 @0x10000de0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t172 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b227 @0x10000e20
      _cse31 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse31))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse31))))))))));
      // b231 @0x10000e60
      _cse32 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse32))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse32)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b235 @0x10000ea0
      _cse33 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse33))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse33))))))))));
      // b239 @0x10000ee0
      _cse34 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse34))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse34)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a4f0;
      // b243 @0x10000f20
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t176 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4bc, 0x6, /*undef*/0x0, 0x18, 0x8, 0x30);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t176;
      // b247 @0x10000f60
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t176 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a520;
      // b251 @0x10000fa0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t178 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4c4, 0x18, /*undef*/0x0, t176, 0x10, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t178;
      // b255 @0x10000fe0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t178 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a550;
      // b259 @0x10001020
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t181 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4cc, 0x18, /*undef*/0x0, t178, 0x18, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t181;
      // b263 @0x10001060
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t181 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b267 @0x100010a0
      _cse35 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse35))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse35))))))))));
      // b271 @0x100010e0
      _cse36 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse36))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse36)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b275 @0x10001120
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
      // b279 @0x10001160
      _cse37 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse37))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse37)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a5c0;
      // b283 @0x100011a0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t184 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4d4, 0x8, /*undef*/0x0, 0x20, 0x10, 0x30);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t184;
      // b287 @0x100011e0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t184 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b291 @0x10001220
      _cse38 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse38))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse38))))))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a600;
      // b295 @0x10001260
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t187 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4dc, 0x18, /*undef*/0x0, t184, 0x18, 0x30);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t187;
      // b299 @0x100012a0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t187 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b303 @0x100012e0
      _cse39 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse39))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse39)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
      // b307 @0x10001320
      _cse40 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse40))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse40))))))))));
      // b311 @0x10001360
      _cse41 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse41))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse41))))))))));
      // b315 @0x100013a0
      _cse42 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse42))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse42)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
      // b319 @0x100013e0
      _cse43 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse43))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse43))))))))));
      // b323 @0x10001420
      _cse44 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse44))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse44)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
      // b327 @0x10001460
      _cse45 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse45))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse45)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a6a0;
      // b331 @0x100014a0
      t193 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4e4, 0xa, 0x8, 0x28, 0x10, 0x30);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t193;
      // b335 @0x100014e0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t193 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a6d0;
      // b339 @0x10001520
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t194 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4ec, 0x18, /*undef*/0x0, t193, 0x10, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t194;
      // b343 @0x10001560
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t194 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b347 @0x100015a0
      _cse46 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse46))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse46)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b350 @0x100015d0
      _cse47 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse47))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse47)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b353 @0x10001600
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
      // b356 @0x10001630
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b359 @0x10001660
      t9 = 0x18ac04;
      t10 = 0x8;
      goto L_0x10001690;
    }
    // b149 @0x10000940
    // b157 @0x100009c0
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))));
    // b165 @0x10000a40
    t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t144 - 0x20)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28))))));
    // b173 @0x10000ac0
    (*(uint64_t*)((uint64_t*)((t144 - 0x28)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a350;
    // b180 @0x10000b30
    t164 = sub_16e220(__entry_x27, 0x0, 0xffffffffffffffd8, 0xc, 0x0, 0x30, 0x0, 0x187c6c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213a350;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c2c0;
    goto L_0x10000270;
  }
  // b90 @0x10000590
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a750;
  // b97 @0x10000600
  t98 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c484, 0x207, 0x19, 0x50, (t77 >> 0x20) & 0x7fffffff, 0x298);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t98;
  // b104 @0x10000670
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x38)))) = (*(uint64_t*)((uint64_t*)((t98 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a780;
  // b113 @0x10000700
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t101 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c48c, 0x18, /*undef*/0x0, t98, 0x38, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t101;
  // b121 @0x10000780
  t103 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t101 + t103))));
  // b127 @0x100007e0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x38))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
  // b132 @0x10000830
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  // b138 @0x10000890
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsqrt64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40)))))))))));
  // b144 @0x100008f0
  if (!xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))))) {
    // b152 @0x10000970
    // b160 @0x100009f0
    t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t141 - 0x18)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
    // b168 @0x10000a70
    // b176 @0x10000af0
    // b183 @0x10000b60
    t166 = (*(uint32_t*)((uint32_t*)((((t141 - 0x18) | 0x4) + t103))));
    // b188 @0x10000bb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)(t166) << 0x20;
    // b192 @0x10000bf0
    (*(uint64_t*)((uint64_t*)((t141 - 0x10)))) = (uint64_t)(t166) << 0x20;
    // b196 @0x10000c30
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t141 - 0x10))));
    // b200 @0x10000c70
    _cse48 = __entry_x24 + 0x8;
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse48)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse48))))))))));
    // b204 @0x10000cb0
    _cse49 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse49))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse49))))))))));
    // b208 @0x10000cf0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
    // b212 @0x10000d30
    _cse50 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse50))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse50)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a910;
    // b216 @0x10000d70
    t171 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c494, 0x2, 0x10, 0x8, 0x18, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t171;
    // b220 @0x10000db0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t171 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a940;
    // b224 @0x10000df0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t173 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c49c, 0x18, /*undef*/0x0, t171, 0x18, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t173;
    // b228 @0x10000e30
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t173 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a970;
    // b232 @0x10000e70
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t174 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4a4, 0x18, /*undef*/0x0, t173, 0x20, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t174;
    // b236 @0x10000eb0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t174 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b240 @0x10000ef0
    _cse51 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse51))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse51))))))))));
    // b244 @0x10000f30
    _cse52 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse52))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse52)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b248 @0x10000f70
    _cse53 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse53))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse53))))))))));
    // b252 @0x10000fb0
    _cse54 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse54))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse54)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a9e0;
    // b256 @0x10000ff0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t180 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4ac, 0xa, /*undef*/0x0, 0x28, 0x18, 0x40);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t180;
    // b260 @0x10001030
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t180 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213aa10;
    // b264 @0x10001070
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t182 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4b4, 0x18, /*undef*/0x0, t180, 0x20, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t182;
    // b268 @0x100010b0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t182 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b272 @0x100010f0
    _cse55 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse55))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse55))))))))));
    // b276 @0x10001130
    _cse56 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse56))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse56)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b280 @0x10001170
    _cse57 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse57))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse57))))))))));
    // b284 @0x100011b0
    _cse58 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse58))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse58)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213aa80;
    // b288 @0x100011f0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t185 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4bc, 0xa, /*undef*/0x0, 0x28, 0x18, 0x40);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t185;
    // b292 @0x10001230
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t185 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213aab0;
    // b296 @0x10001270
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t188 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4c4, 0x18, /*undef*/0x0, t185, 0x20, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t188;
    // b300 @0x100012b0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t188 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213aae0;
    // b304 @0x100012f0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t189 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4cc, 0x18, /*undef*/0x0, t188, 0x28, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t189;
    // b308 @0x10001330
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30)))) = (*(uint64_t*)((uint64_t*)((t189 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b312 @0x10001370
    _cse59 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse59))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse59))))))))));
    // b316 @0x100013b0
    _cse60 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse60))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse60)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b320 @0x100013f0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    // b324 @0x10001430
    _cse61 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse61))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse61)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ab50;
    // b328 @0x10001470
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t192 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4d4, 0xc, /*undef*/0x0, 0x30, 0x20, 0x40);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t192;
    // b332 @0x100014b0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t192 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b336 @0x100014f0
    _cse62 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse62))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse62))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ab90;
    // b340 @0x10001530
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t195 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4dc, 0x18, /*undef*/0x0, t192, 0x28, 0x40);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t195;
    // b344 @0x10001570
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30)))) = (*(uint64_t*)((uint64_t*)((t195 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b348 @0x100015b0
    _cse63 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse63))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse63)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    // b351 @0x100015e0
    _cse64 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse64))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse64))))))))));
    // b354 @0x10001610
    _cse65 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse65))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse65))))))))));
    // b357 @0x10001640
    _cse66 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse66))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse66)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30)))))))))));
    // b360 @0x10001670
    _cse67 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse67))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse67))))))))));
    // b363 @0x100016a0
    _cse68 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse68))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse68)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x38)))))))))));
    // b365 @0x100016c0
    _cse69 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse69))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse69)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b367 @0x100016e0
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    // b369 @0x10001700
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    // b371 @0x10001720
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
    t9 = 0x18;
    t10 = 0x18;
L_0x10001690:
    // b362 @0x10001690
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    t7 = 0x0;
    t8 = 0x0;
    goto L_0x10000760;
  }
  // b151 @0x10000960
  // b159 @0x100009e0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))));
  // b167 @0x10000a60
  t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t145 - 0x20)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x38))))));
  // b175 @0x10000ae0
  (*(uint64_t*)((uint64_t*)((t145 - 0x28)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a830;
  // b182 @0x10000b50
  t165 = sub_16e220(__entry_x27, 0x0, 0xffffffffffffffd8, 0x10, 0x0, 0x40, 0x0, 0x187c6c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213a830;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c2c0;
L_0x10000270:
  // b40 @0x10000270
  _cse70 = __entry_x25 + 0x70;
  t48 = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t48 - 0xd0;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x18)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x28)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x38)))) = t52;
  _cse71 = __entry_x25 + 0xc8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x48)))) = t53;
  _cse73 = __entry_x25 + 0xd8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x58)))) = t54;
  _cse75 = __entry_x25 + 0xe8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x68)))) = t55;
  _cse77 = __entry_x25 + 0xf8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse77)));
  _cse78 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x78)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t59;
  (*(uint64_t*)((uint64_t*)(_cse78))) = t48;
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
  // b42 @0x10000290
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t74 - 0x8)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
  // b44 @0x100002b0
  t76 = (*(uint64_t*)((uint64_t*)((t74 - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76;
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t76 >> 0x34;
  // b48 @0x100002f0
  // b50 @0x10000310
  if (0x7fe <= ((t76 >> 0x34) - 0x1)) {
    // b52 @0x10000330
    // b55 @0x10000360
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x8000000000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x8000000000000000;
    // b62 @0x100003d0
    if (t76 != 0x8000000000000000) {
      // b66 @0x10000410
      // b71 @0x10000460
      if (t76 != 0x0) {
        // b77 @0x100004c0
        // b84 @0x10000530
        // b91 @0x100005a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7ff0000000000000;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x7ff0000000000000;
        // b98 @0x10000610
        if (t76 != 0x7ff0000000000000) {
          // b105 @0x10000680
          // b114 @0x10000710
          // b122 @0x10000790
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x7ff0000000000001;
          // b128 @0x100007f0
          if (0x7ff0000000000001 <= t76) {
            // b133 @0x10000840
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c4a0;
            // b139 @0x100008a0
            t123 = sub_16e220(__entry_x27, 0x18, 0x0, 0x1a, 0x7ff0000000000000, 0x19, 0x19, 0x1);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213c4a0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc10;
            // b145 @0x10000900
            _cse79 = __entry_x25 + 0x70;
            t126 = (*(uint64_t*)((uint64_t*)(_cse79)));
            (*(uint64_t*)((uint64_t*)(_cse79))) = t126 - 0x80;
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
            _cse80 = __entry_x25 + 0xc8;
            t131 = (*(uint64_t*)((uint64_t*)(_cse80)));
            _cse81 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t126 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
            (*(uint64_t*)((uint64_t*)((t126 + 0x48)))) = t131;
            _cse82 = __entry_x25 + 0xd8;
            t132 = (*(uint64_t*)((uint64_t*)(_cse82)));
            _cse83 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t126 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
            (*(uint64_t*)((uint64_t*)((t126 + 0x58)))) = t132;
            _cse84 = __entry_x25 + 0xe8;
            t133 = (*(uint64_t*)((uint64_t*)(_cse84)));
            _cse85 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t126 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
            (*(uint64_t*)((uint64_t*)((t126 + 0x68)))) = t133;
            _cse86 = __entry_x25 + 0xf8;
            t134 = (*(uint64_t*)((uint64_t*)(_cse86)));
            _cse87 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t126 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
            (*(uint64_t*)((uint64_t*)((t126 + 0x78)))) = t134;
            t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse80))) = t135;
            t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse82))) = t136;
            t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse84))) = t137;
            (*(uint64_t*)((uint64_t*)(_cse87))) = t126;
            (*(uint64_t*)((uint64_t*)(_cse86))) = 0x6213c4a0;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t138 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
            // b153 @0x10000980
            (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
            // b161 @0x10000a00
            (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc40;
            // b169 @0x10000a80
            _cse88 = __entry_x25 + 0xf0;
            t146 = (*(uint64_t*)((uint64_t*)(_cse88)));
            _cse89 = __entry_x25 + 0xc8;
            t147 = (*(uint64_t*)((uint64_t*)(_cse89)));
            _cse90 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t147;
            _cse91 = __entry_x25 + 0xd8;
            t148 = (*(uint64_t*)((uint64_t*)(_cse91)));
            _cse92 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t148;
            _cse93 = __entry_x25 + 0xe8;
            t149 = (*(uint64_t*)((uint64_t*)(_cse93)));
            _cse94 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t149;
            _cse95 = __entry_x25 + 0xf8;
            t150 = (*(uint64_t*)((uint64_t*)(_cse95)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t150;
            t151 = (*(uint64_t*)((uint64_t*)((t146 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t146)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t151;
            t152 = (*(uint64_t*)((uint64_t*)((t146 + 0x18))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t146 + 0x10))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t152;
            t153 = (*(uint64_t*)((uint64_t*)((t146 + 0x28))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t146 + 0x20))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t153;
            t154 = (*(uint64_t*)((uint64_t*)((t146 + 0x38))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t146 + 0x30))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t154;
            t155 = (*(uint64_t*)((uint64_t*)((t146 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((t146 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse89))) = t155;
            t156 = (*(uint64_t*)((uint64_t*)((t146 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t146 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse91))) = t156;
            t157 = (*(uint64_t*)((uint64_t*)((t146 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((t146 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse93))) = t157;
            t158 = (*(uint64_t*)((uint64_t*)((t146 + 0x78))));
            (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((t146 + 0x70))));
            (*(uint64_t*)((uint64_t*)(_cse95))) = t158;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t146;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t159 = sub_16e25c(__entry_x27, 0x249, 0x187594, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, 0x171610);
            _cse96 = t150 + 0x10;
            t160 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse96)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse96;
            __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1676 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1674)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b134 @0x10000850
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c4c0;
          // b140 @0x100008b0
          t124 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c60c, 0x1a, 0x21b, 0x19, 0x19, 0x1);
          // b146 @0x10000910
          (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t124 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          // b154 @0x10000990
          (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
          // b162 @0x10000a10
          t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((t142 - 0x10)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
          // b170 @0x10000a90
          t161 = (*(uint64_t*)((uint64_t*)((t142 - 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t161;
          // b177 @0x10000b00
          // b184 @0x10000b70
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t161 >> 0x34) - 0x34;
          goto L_0x10000370;
        }
        // b106 @0x10000690
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc00;
        t0 = t76;
        t1 = 0x0;
        t2 = 0x1a;
        t3 = 0x187594;
        t4 = 0x19;
        t5 = 0x18;
        t6 = 0x0;
        goto L_0x10000470;
      }
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc00;
      t0 = t76;
      t1 = 0x0;
      t2 = 0x86;
      t3 = 0x8000000000000000;
      t4 = 0x19;
      t5 = 0x18;
      t6 = 0x0;
      goto L_0x10000470;
    }
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc00;
    t0 = t76;
    _cse98 = t76 >> 0x34;
    _cse97 = _cse98 - 0x1;
    t1 = _cse97;
    t2 = 0x1a;
    t3 = 0x187594;
    t4 = _cse97;
    t5 = 0x18;
    t6 = 0x0;
    goto L_0x10000470;
  }
  // b53 @0x10000340
L_0x10000370:
  // b56 @0x10000370
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  // b63 @0x100003e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x8000000000000000;
  // b68 @0x10000430
  // b73 @0x10000480
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b79 @0x100004e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t78 << 0xb) | 0x8000000000000000) >> (t94 & 0x1);
  // b85 @0x10000540
  // b92 @0x100005b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1ff8000000000000;
  // b99 @0x10000620
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t94 << 0x33) + 0x1ff8000000000000;
  // b107 @0x100006a0
  // b115 @0x10000720
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t78 >> 0x2d) & 0xfe;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c640;
  // b123 @0x100007a0
  t104 = sub_16e2dc(__entry_x26, __entry_x27, 0x5838c, 0x1d, 0x19, t78 >> 0x2d, 0xfe, 0x21b);
  // b129 @0x10000800
  t120 = (*(uint16_t*)((uint16_t*)((t104 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))));
  // b135 @0x10000860
  t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b141 @0x100008c0
  t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b147 @0x10000920
  // b155 @0x100009a0
  t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b163 @0x10000a20
  // b171 @0x10000aa0
  // b178 @0x10000b10
  // b185 @0x10000b80
  // b189 @0x10000bc0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xc0000000;
  // b193 @0x10000c00
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x0;
  // b197 @0x10000c40
  // b201 @0x10000c80
  // b205 @0x10000cc0
  // b209 @0x10000d00
  // b213 @0x10000d40
  // b217 @0x10000d80
  // b221 @0x10000dc0
  // b225 @0x10000e00
  // b229 @0x10000e40
  // b233 @0x10000e80
  // b237 @0x10000ec0
  // b241 @0x10000f00
  // b245 @0x10000f40
  // b249 @0x10000f80
  // b253 @0x10000fc0
  // b257 @0x10001000
  // b261 @0x10001040
  // b265 @0x10001080
  // b269 @0x100010c0
  // b273 @0x10001100
  // b277 @0x10001140
  // b281 @0x10001180
  // b285 @0x100011c0
  // b289 @0x10001200
  // b293 @0x10001240
  // b297 @0x10001280
  // b301 @0x100012c0
  // b305 @0x10001300
  // b309 @0x10001340
  // b313 @0x10001380
  // b317 @0x100013c0
  // b321 @0x10001400
  // b325 @0x10001440
  // b329 @0x10001480
  // b333 @0x100014c0
  // b337 @0x10001500
  // b341 @0x10001540
  // b345 @0x10001580
  // b349 @0x100015c0
  // b352 @0x100015f0
  // b355 @0x10001620
  // b358 @0x10001650
  // b361 @0x10001680
  // b364 @0x100016b0
  // b366 @0x100016d0
  // b368 @0x100016f0
  // b370 @0x10001710
  // b372 @0x10001730
  // b373 @0x10001740
  _cse107 = t139 >> 0x20;
  _cse108 = (uint64_t)(t120) << 0x10;
  _cse106 = (_cse107 * _cse108) >> 0x20;
  _cse105 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse106 * _cse108) >> 0x20)))) & 0xffffffff;
  _cse109 = ((_cse105 * _cse108) >> 0x1f) & 0xfffffffe;
  _cse104 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse105 * _cse106) >> 0x1f) & 0xfffffffe) * _cse109) >> 0x20)))) & 0xffffffff) * _cse109) >> 0x1f) & 0xfffffffe;
  _cse103 = ((_cse104 * (t139 & 0xfffffc00)) >> 0x20) + (_cse104 * _cse107);
  _cse102 = _cse103 >> 0x20;
  _cse110 = (uint64_t)((uint32_t)(_cse103)) & 0xffffffff;
  _cse101 = (t122 | 0xc000000000000000) - ((_cse102 * _cse104) + ((_cse110 * _cse104) >> 0x20));
  _cse100 = _cse101 >> 0x20;
  _cse99 = ((((_cse100 * _cse102) + ((((uint64_t)((uint32_t)(_cse101)) & 0xffffffff) * _cse102) >> 0x20)) + ((_cse100 * _cse110) >> 0x20)) - 0x2) >> 0x9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (_cse99 + (((_cse99 * _cse99) - (t139 << 0x2a)) + _cse99)) + 0x1;
  // b374 @0x10001750
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  goto L_0x10001760;
L_0x10000650:
  // b102 @0x10000650
  if (0x3c600001 <= (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))))) {
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139e00;
    // b118 @0x10000750
    t102 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c494, 0x18, 0x17a1f4, t95, 0x8, 0x207);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t102;
    // b124 @0x100007b0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t102 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139e30;
    // b130 @0x10000810
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t121 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c49c, 0x19, /*undef*/0x0, t102, 0x8, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t121;
    // b136 @0x10000870
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t121 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b142 @0x100008d0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    // b148 @0x10000930
    _cse111 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse111))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse111))))))))));
    // b156 @0x100009b0
    _cse112 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse112))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse112)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139e90;
    // b164 @0x10000a30
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t143 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4a4, 0x4, /*undef*/0x0, 0x10, 0x8, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t143;
    // b172 @0x10000ab0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t143 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139ec0;
    // b179 @0x10000b20
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t163 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4ac, 0x19, /*undef*/0x0, t143, 0x10, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t163;
    // b186 @0x10000b90
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t163 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b190 @0x10000bd0
    _cse113 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse113))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse113))))))))));
    // b194 @0x10000c10
    _cse114 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse114))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse114)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    // b198 @0x10000c50
    _cse115 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse115))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse115))))))))));
    // b202 @0x10000c90
    _cse116 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse116))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse116)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139f30;
    // b206 @0x10000cd0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t168 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4b4, 0x8, /*undef*/0x0, 0x20, 0x8, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t168;
    // b210 @0x10000d10
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t168 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139f60;
    // b214 @0x10000d50
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t170 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4bc, 0x19, /*undef*/0x0, t168, 0x10, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t170;
    // b218 @0x10000d90
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t170 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b222 @0x10000dd0
    _cse117 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse117))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse117))))))))));
    // b226 @0x10000e10
    _cse118 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse118))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse118)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    // b230 @0x10000e50
    _cse119 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse119))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse119))))))))));
    // b234 @0x10000e90
    _cse120 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse120))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse120)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139fd0;
    // b238 @0x10000ed0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t175 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4c4, 0x8, /*undef*/0x0, 0x20, 0x8, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t175;
    // b242 @0x10000f10
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t175 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a000;
    // b246 @0x10000f50
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t177 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4cc, 0x19, /*undef*/0x0, t175, 0x10, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t177;
    // b250 @0x10000f90
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t177 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a030;
    // b254 @0x10000fd0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t179 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4d4, 0x19, /*undef*/0x0, t177, 0x20, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t179;
    // b258 @0x10001010
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t179 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b262 @0x10001050
    _cse121 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse121))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse121))))))))));
    // b266 @0x10001090
    _cse122 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse122))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse122)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b270 @0x100010d0
    _cse123 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse123))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse123))))))))));
    // b274 @0x10001110
    _cse124 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse124))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse124)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a0a0;
    // b278 @0x10001150
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t183 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4dc, 0xa, /*undef*/0x0, 0x28, 0x10, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t183;
    // b282 @0x10001190
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t183 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b286 @0x100011d0
    _cse125 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse125))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse125))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a0e0;
    // b290 @0x10001210
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t186 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c484, 0x19, /*undef*/0x0, t183, 0x20, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t186;
    // b294 @0x10001250
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t186 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b298 @0x10001290
    _cse126 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse126))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse126)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b302 @0x100012d0
    _cse127 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse127))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse127))))))))));
    // b306 @0x10001310
    _cse128 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse128))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse128))))))))));
    // b310 @0x10001350
    _cse129 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse129))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse129)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a150;
    // b314 @0x10001390
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t190 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4f4, 0xa, /*undef*/0x0, 0x28, 0x10, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t190;
    // b318 @0x100013d0
    t191 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t190 + t191))));
    // b322 @0x10001410
    _cse130 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse130))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse130)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    // b326 @0x10001450
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t191))));
    // b330 @0x10001490
    _cse131 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse131))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse131)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    // b334 @0x100014d0
    _cse132 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse132))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse132))))))))));
    // b338 @0x10001510
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    // b342 @0x10001550
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    // b346 @0x10001590
    t7 = 0x0;
    t8 = 0x0;
    t9 = 0x17dd30;
    t10 = 0x8;
  } else {
    // b111 @0x100006e0
    t7 = 0x0;
    t8 = 0x2;
    t9 = 0x0; /* t9: never set up on this edge */
    t10 = 0x207;
  }
L_0x10000760:
  // b119 @0x10000760
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ac80;
  // b125 @0x100007c0
  _cse133 = __entry_x25 + 0xf0;
  t105 = (*(uint64_t*)((uint64_t*)(_cse133)));
  _cse134 = __entry_x25 + 0xc8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse134)));
  _cse135 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse135)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t106;
  _cse136 = __entry_x25 + 0xd8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse136)));
  _cse137 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse137)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t107;
  _cse138 = __entry_x25 + 0xe8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse138)));
  _cse139 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse139)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t108;
  _cse140 = __entry_x25 + 0xf8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse140)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t105 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t105 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t105 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t105 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t105 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t105 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t105 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t105 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse135))) = (*(uint64_t*)((uint64_t*)((t105 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse134))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t105 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse137))) = (*(uint64_t*)((uint64_t*)((t105 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse136))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t105 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse139))) = (*(uint64_t*)((uint64_t*)((t105 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse138))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t105 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse133))) = (*(uint64_t*)((uint64_t*)((t105 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse140))) = t117;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t105;
  t118 = sub_16e25c(__entry_x27, t7, t8, 0x2, t9, 0x8, 0x0, t10);
  _cse141 = t109 + 0x10;
  t119 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse141)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse141;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1223 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1221)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001760:
  // b375 @0x10001760
  _cse150 = t139 >> 0x20;
  _cse151 = (uint64_t)(t120) << 0x10;
  _cse149 = (_cse150 * _cse151) >> 0x20;
  _cse148 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse149 * _cse151) >> 0x20)))) & 0xffffffff;
  _cse152 = ((_cse148 * _cse151) >> 0x1f) & 0xfffffffe;
  _cse147 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse148 * _cse149) >> 0x1f) & 0xfffffffe) * _cse152) >> 0x20)))) & 0xffffffff) * _cse152) >> 0x1f) & 0xfffffffe;
  _cse146 = ((_cse147 * (t139 & 0xfffffc00)) >> 0x20) + (_cse147 * _cse150);
  _cse145 = _cse146 >> 0x20;
  _cse153 = (uint64_t)((uint32_t)(_cse146)) & 0xffffffff;
  _cse144 = (t122 | 0xc000000000000000) - ((_cse145 * _cse147) + ((_cse153 * _cse147) >> 0x20));
  _cse143 = _cse144 >> 0x20;
  _cse142 = ((((_cse143 * _cse145) + ((((uint64_t)((uint32_t)(_cse144)) & 0xffffffff) * _cse145) >> 0x20)) + ((_cse143 * _cse153) >> 0x20)) - 0x2) >> 0x9;
  if (((_cse142 + (((_cse142 * _cse142) - (t139 << 0x2a)) + _cse142)) + 0x1) != 0x0) {
    // b377 @0x10001780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  }
  // b376 @0x10001770
  // b378 @0x10001790
  // b379 @0x100017a0
  // b380 @0x100017b0
  // b381 @0x100017c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0xfffff00000000;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xfffffffffffff;
  // b382 @0x100017d0
  _cse162 = t139 >> 0x20;
  _cse163 = (uint64_t)(t120) << 0x10;
  _cse161 = (_cse162 * _cse163) >> 0x20;
  _cse160 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse161 * _cse163) >> 0x20)))) & 0xffffffff;
  _cse164 = ((_cse160 * _cse163) >> 0x1f) & 0xfffffffe;
  _cse159 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse160 * _cse161) >> 0x1f) & 0xfffffffe) * _cse164) >> 0x20)))) & 0xffffffff) * _cse164) >> 0x1f) & 0xfffffffe;
  _cse158 = ((_cse159 * (t139 & 0xfffffc00)) >> 0x20) + (_cse159 * _cse162);
  _cse157 = _cse158 >> 0x20;
  _cse165 = (uint64_t)((uint32_t)(_cse158)) & 0xffffffff;
  _cse156 = (t122 | 0xc000000000000000) - ((_cse157 * _cse159) + ((_cse165 * _cse159) >> 0x20));
  _cse155 = _cse156 >> 0x20;
  _cse154 = ((((_cse155 * _cse157) + ((((uint64_t)((uint32_t)(_cse156)) & 0xffffffff) * _cse157) >> 0x20)) + ((_cse155 * _cse165) >> 0x20)) - 0x2) >> 0x9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (((((_cse154 * _cse154) - (t139 << 0x2a)) + _cse154) >> 0x3f) + _cse154) & 0xfffffffffffff;
  // b383 @0x100017e0
  t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  _cse174 = t139 >> 0x20;
  _cse175 = (uint64_t)(t120) << 0x10;
  _cse173 = (_cse174 * _cse175) >> 0x20;
  _cse172 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse173 * _cse175) >> 0x20)))) & 0xffffffff;
  _cse176 = ((_cse172 * _cse175) >> 0x1f) & 0xfffffffe;
  _cse171 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse172 * _cse173) >> 0x1f) & 0xfffffffe) * _cse176) >> 0x20)))) & 0xffffffff) * _cse176) >> 0x1f) & 0xfffffffe;
  _cse170 = ((_cse171 * (t139 & 0xfffffc00)) >> 0x20) + (_cse171 * _cse174);
  _cse169 = _cse170 >> 0x20;
  _cse177 = (uint64_t)((uint32_t)(_cse170)) & 0xffffffff;
  _cse168 = (t122 | 0xc000000000000000) - ((_cse169 * _cse171) + ((_cse177 * _cse171) >> 0x20));
  _cse167 = _cse168 >> 0x20;
  _cse166 = ((((_cse167 * _cse169) + ((((uint64_t)((uint32_t)(_cse168)) & 0xffffffff) * _cse169) >> 0x20)) + ((_cse167 * _cse177) >> 0x20)) - 0x2) >> 0x9;
  (*(uint64_t*)((uint64_t*)((t196 - 0x20)))) = ((((((_cse166 * _cse166) - (t139 << 0x2a)) + _cse166) >> 0x3f) + _cse166) & 0xfffffffffffff) | (t125 & (t122 | 0xfff0000000000000));
  // b384 @0x100017f0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t196 - 0x20))));
  // b385 @0x10001800
  t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t197 << 0x34;
  // b386 @0x10001810
  _cse186 = t139 >> 0x20;
  _cse187 = (uint64_t)(t120) << 0x10;
  _cse185 = (_cse186 * _cse187) >> 0x20;
  _cse184 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse185 * _cse187) >> 0x20)))) & 0xffffffff;
  _cse188 = ((_cse184 * _cse187) >> 0x1f) & 0xfffffffe;
  _cse183 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse184 * _cse185) >> 0x1f) & 0xfffffffe) * _cse188) >> 0x20)))) & 0xffffffff) * _cse188) >> 0x1f) & 0xfffffffe;
  _cse182 = ((_cse183 * (t139 & 0xfffffc00)) >> 0x20) + (_cse183 * _cse186);
  _cse181 = _cse182 >> 0x20;
  _cse189 = (uint64_t)((uint32_t)(_cse182)) & 0xffffffff;
  _cse180 = (t122 | 0xc000000000000000) - ((_cse181 * _cse183) + ((_cse189 * _cse183) >> 0x20));
  _cse179 = _cse180 >> 0x20;
  _cse178 = ((((_cse179 * _cse181) + ((((uint64_t)((uint32_t)(_cse180)) & 0xffffffff) * _cse181) >> 0x20)) + ((_cse179 * _cse189) >> 0x20)) - 0x2) >> 0x9;
  _cse190 = ((_cse178 * _cse178) - (t139 << 0x2a)) + _cse178;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((_cse178 + _cse190) + 0x1) ^ _cse190;
  // b387 @0x10001820
  t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b388 @0x10001830
  _cse192 = t197 << 0x34;
  _cse202 = t139 >> 0x20;
  _cse203 = (uint64_t)(t120) << 0x10;
  _cse201 = (_cse202 * _cse203) >> 0x20;
  _cse200 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse201 * _cse203) >> 0x20)))) & 0xffffffff;
  _cse204 = ((_cse200 * _cse203) >> 0x1f) & 0xfffffffe;
  _cse199 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse200 * _cse201) >> 0x1f) & 0xfffffffe) * _cse204) >> 0x20)))) & 0xffffffff) * _cse204) >> 0x1f) & 0xfffffffe;
  _cse198 = ((_cse199 * (t139 & 0xfffffc00)) >> 0x20) + (_cse199 * _cse202);
  _cse197 = _cse198 >> 0x20;
  _cse205 = (uint64_t)((uint32_t)(_cse198)) & 0xffffffff;
  _cse196 = (t122 | 0xc000000000000000) - ((_cse197 * _cse199) + ((_cse205 * _cse199) >> 0x20));
  _cse195 = _cse196 >> 0x20;
  _cse194 = ((((_cse195 * _cse197) + ((((uint64_t)((uint32_t)(_cse196)) & 0xffffffff) * _cse197) >> 0x20)) + ((_cse195 * _cse205) >> 0x20)) - 0x2) >> 0x9;
  _cse206 = ((_cse194 * _cse194) - (t139 << 0x2a)) + _cse194;
  _cse193 = (((_cse194 + _cse206) + 0x1) ^ _cse206) & t198;
  _cse191 = _cse192 | _cse193;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = _cse191;
  (*(uint64_t*)((uint64_t*)((t196 - 0x18)))) = _cse191;
  // b389 @0x10001840
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t196 - 0x18))));
  // b390 @0x10001850
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc00;
  t0 = 0x0;
  t1 = 0x0;
  t2 = 0x2;
  t3 = 0x17dd30;
  t4 = 0x8;
  t5 = 0x0;
  t6 = 0x170798;
L_0x10000470:
  // b72 @0x10000470
  _cse207 = __entry_x25 + 0xf0;
  t79 = (*(uint64_t*)((uint64_t*)(_cse207)));
  _cse208 = __entry_x25 + 0xc8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse208)));
  _cse209 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse209)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t80;
  _cse210 = __entry_x25 + 0xd8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse210)));
  _cse211 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse211)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t81;
  _cse212 = __entry_x25 + 0xe8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse212)));
  _cse213 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse213)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t82;
  _cse214 = __entry_x25 + 0xf8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse214)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t79 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t79 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t79 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t79 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t79 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse209))) = (*(uint64_t*)((uint64_t*)((t79 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse208))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t79 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse211))) = (*(uint64_t*)((uint64_t*)((t79 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse210))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t79 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse213))) = (*(uint64_t*)((uint64_t*)((t79 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse212))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t79 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse207))) = (*(uint64_t*)((uint64_t*)((t79 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse214))) = t91;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t79;
  t92 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse215 = t83 + 0x10;
  t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse215)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse215;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %836 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%834)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000f0:
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038250;
  // b18 @0x10000110
  t26 = sub_16e2dc(__entry_x26, __entry_x27, 0x58bac, 0x20, 0xa, 0x28, t25, 0x0);
  // b20 @0x10000130
  t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t28 = (*(uint32_t*)((uint32_t*)((t26 + t27))));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = t28;
  // b22 @0x10000150
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint32_t*)((uint32_t*)((t29 + t27)))) = (uint32_t)(t27);
  // b24 @0x10000170
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint32_t*)((uint32_t*)((t31 + t27)))) = (uint32_t)(t27);
  // b26 @0x10000190
  // b28 @0x100001b0
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint32_t*)((uint32_t*)((t32 + t27)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038680;
  // b30 @0x100001d0
  _cse216 = __entry_x25 + 0xf0;
  t33 = (*(uint64_t*)((uint64_t*)(_cse216)));
  _cse217 = __entry_x25 + 0xc8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse217)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t34;
  _cse218 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse218)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t32;
  _cse219 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse219)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t33 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t33 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t33 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t33 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t33 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse217))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t33 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse218))) = (*(uint64_t*)((uint64_t*)((t33 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t33 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t33 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse216))) = (*(uint64_t*)((uint64_t*)((t33 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse219))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t33;
  t44 = sub_16e25c(__entry_x27, 0x187594, 0x0, t26, 0x0, (uint64_t)(t28), 0x3d, t27);
  _cse220 = t35 + 0x10;
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse220)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse220;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %372 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%370)), const:i64(0x3)), const:i64(0x63000000))");
}
