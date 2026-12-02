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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t138, t139, t140, t141, t142, t143, t144, t145;
  uint64_t t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157;
  uint64_t t158, t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169;
  uint64_t t170, t171, t172, t173, t174, t175, t176, t177, t178, t179, t180, t181;
  uint64_t t182, t184, t185, t186, t187, t188, t189, t190, t191, t192, t193, t194;
  uint64_t t195, t196, t197, t198, t199, t200, t201, t202, t203, t204, t205, t206;
  uint64_t t207, t208, t209, t210, t211, t212, t213, t214, t215, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse35, _cse34, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51;
  uint64_t _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63;
  uint64_t _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75;
  uint64_t _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87;
  uint64_t _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99;
  uint64_t _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse108, _cse107, _cse117, _cse118, _cse116;
  uint64_t _cse115, _cse119, _cse114, _cse113, _cse112, _cse120, _cse111, _cse110, _cse109, _cse121, _cse122, _cse123;
  uint64_t _cse124, _cse125, _cse126, _cse127, _cse128, _cse129, _cse130, _cse131, _cse132, _cse133, _cse134, _cse135;
  uint64_t _cse136, _cse137, _cse138, _cse139, _cse140, _cse141, _cse142, _cse143, _cse144, _cse145, _cse146, _cse147;
  uint64_t _cse148, _cse149, _cse150, _cse151, _cse160, _cse161, _cse159, _cse158, _cse162, _cse157, _cse156, _cse155;
  uint64_t _cse163, _cse154, _cse153, _cse152, _cse172, _cse173, _cse171, _cse170, _cse174, _cse169, _cse168, _cse167;
  uint64_t _cse175, _cse166, _cse165, _cse164, _cse184, _cse185, _cse183, _cse182, _cse186, _cse181, _cse180, _cse179;
  uint64_t _cse187, _cse178, _cse177, _cse176, _cse196, _cse197, _cse195, _cse194, _cse198, _cse193, _cse192, _cse191;
  uint64_t _cse199, _cse190, _cse189, _cse188, _cse200, _cse202, _cse212, _cse213, _cse211, _cse210, _cse214, _cse209;
  uint64_t _cse208, _cse207, _cse215, _cse206, _cse205, _cse204, _cse216, _cse203, _cse201, _cse217, _cse218, _cse219;
  uint64_t _cse220, _cse221, _cse222, _cse223, _cse224, _cse225, _cse226, _cse227, _cse228, _cse229, _cse230;
  uint32_t t45, t183, _cse9;
  uint16_t t137;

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
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = (uint32_t)(t25);
  (*(uint32_t*)((uint32_t*)((t24 - 0x4)))) = _cse9;
  (*(uint32_t*)((uint32_t*)((t24 - 0x8)))) = _cse9;
  // b2 @0x10000010
  (*(uint32_t*)((uint32_t*)((t24 - 0xc)))) = (uint32_t)(t25);
  // b3 @0x10000020
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t26 + 0x30))));
  // b4 @0x10000030
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)((t26 + 0x34))));
  // b5 @0x10000040
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))) = (*(uint32_t*)((uint32_t*)((t26 + 0x38))));
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t24 - 0x4;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t24 - 0x8;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t24 - 0xc;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620694a0;
  // b9 @0x10000080
  t27 = sub_16e220(__entry_x27, 0xfffffffffffffff4, t24 - 0xc, 0xd, 0x12, 0x170cd4, t24, 0x185944);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620694a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038120;
  // b10 @0x10000090
  _cse10 = __entry_x25 + 0x70;
  t28 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t28 - 0xd0;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x18)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x28)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x38)))) = t32;
  _cse11 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x48)))) = t33;
  _cse13 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x58)))) = t34;
  _cse15 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x68)))) = t35;
  _cse17 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620694a0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038130;
  // b11 @0x100000a0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x58ba4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  // b12 @0x100000b0
  t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t41 + t42))));
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffbf800000;
  // b14 @0x100000d0
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t42)))) = 0xbf800000;
  // b15 @0x100000e0
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t42)))) = 0xbf800000;
  // b16 @0x100000f0
  _cse19 = __entry_x24 + 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse19))))))))))), (double)((uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse19)))))))))))))));
  // b17 @0x10000100
  _cse20 = __entry_x24 + 0xc;
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse20))))))))))), (double)((uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse20)))))))))))))));
  // b18 @0x10000110
  _cse21 = (__entry_x24 + 0x18);
  (*(uint64_t*)((uint64_t*)(_cse21))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse21)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
  // b19 @0x10000120
  _cse22 = __entry_x24 + 0x14;
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse22))))))))))), (double)((uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse22)))))))))))))));
  // b20 @0x10000130
  _cse23 = (__entry_x24 + 0x18);
  (*(uint64_t*)((uint64_t*)(_cse23))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse23)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
  // b21 @0x10000140
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)((float)((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
  // b22 @0x10000150
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fabs32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
  // b24 @0x10000170
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t42)))) = 0xbf800000;
  // b25 @0x10000180
  if (xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))) ? 0x0 : ((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28))))))) < (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))))) {
    goto L_0x10000190;
  }
  // b27 @0x100001a0
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
  // b33 @0x10000200
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t47 - 0x10)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsqrt64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))))))))));
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((t47 - 0x18)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
  // b41 @0x10000280
  _cse24 = __entry_x24 + 0x8;
  if (xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse24)))))))) {
    // b42 @0x10000290
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))));
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((t47 - 0x8)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038350;
    // b48 @0x100002f0
    t63 = sub_16e220(__entry_x27, 0x8, 0xfffffffffffffff8, 0x6, 0x2, 0x20, 0x0, 0x187af8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62038350;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c2c0;
    goto L_0x10000310;
  }
  // b43 @0x100002a0
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((t47 - 0x8)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))));
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620383a0;
  // b49 @0x10000300
  t64 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x8, 0x0, 0x8, 0x179c60, 0x187af8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620383a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139be0;
  // b51 @0x10000320
  _cse25 = __entry_x25 + 0x70;
  t78 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t78 - 0xe0;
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
  _cse26 = __entry_x25 + 0xc8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t78 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t78 + 0x48)))) = t83;
  _cse28 = __entry_x25 + 0xd8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t78 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t78 + 0x58)))) = t84;
  _cse30 = __entry_x25 + 0xe8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t78 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t78 + 0x68)))) = t85;
  _cse32 = __entry_x25 + 0xf8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t78 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t78 + 0x78)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t89;
  (*(uint64_t*)((uint64_t*)(_cse33))) = t78;
  (*(uint64_t*)((uint64_t*)(_cse32))) = 0x620383a0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t90 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20);
  // b53 @0x10000340
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t92 - 0x8)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
  // b55 @0x10000360
  t94 = (*(uint64_t*)((uint64_t*)((t92 - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t94;
  // b57 @0x10000380
  // b59 @0x100003a0
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t94 >> 0x20) & 0x7fffffff;
  // b64 @0x100003f0
  // b67 @0x10000420
  if (0x3ff00000 <= (uint32_t)(((t94 >> 0x20) & 0x7fffffff))) {
    // b70 @0x10000450
    // b74 @0x10000490
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xffffffffc0100000;
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((t94 >> 0x20) & 0x7fffffff) + 0xffffffffc0100000) | t94;
    // b84 @0x10000530
    if ((uint32_t)(((((t94 >> 0x20) & 0x7fffffff) + 0xffffffffc0100000) | t94)) != 0x0) {
      // b91 @0x100005a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a1f0;
      // b97 @0x10000600
      _cse35 = t94 >> 0x20;
      _cse34 = _cse35 & 0x7fffffff;
      t113 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4fc, (_cse34 + 0xffffffffc0100000) | t94, 0x19, 0x52, 0x1a, _cse34);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t113;
      // b104 @0x10000670
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t113 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b111 @0x100006e0
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b119 @0x10000760
      _cse36 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse36))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse36)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b127 @0x100007e0
      t7 = 0xe;
      t8 = 0x18ac04;
      t9 = 0x8;
      t10 = 0x64;
      goto L_0x10000800;
    }
    // b90 @0x10000590
    // b96 @0x100005f0
    // b103 @0x10000660
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (t94 >> 0x3c) & 0x8;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139d10;
    // b110 @0x100006d0
    t116 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c504, (((t94 >> 0x20) & 0x7fffffff) + 0xffffffffc0100000) | t94, 0x18, t94 >> 0x3c, 0x8, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116;
    // b118 @0x10000750
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t116 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))))));
    // b126 @0x100007d0
    t7 = 0x18;
    t8 = 0x2;
    t9 = 0x0; /* t9: never set up on this edge */
    t10 = 0xe;
    goto L_0x10000800;
  }
  // b71 @0x10000460
  // b75 @0x100004a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x3fdfffff;
  // b80 @0x100004f0
  if ((uint32_t)(((t94 >> 0x20) & 0x7fffffff)) <= 0x3fdfffff) {
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139d90;
    // b92 @0x100005b0
    t112 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4ec, 0x207, 0x19, 0x17d8f4, (t94 >> 0x20) & 0x7fffffff, 0x179c60);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t112;
    // b98 @0x10000610
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t112 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b105 @0x10000680
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x3c600001;
    goto L_0x100006f0;
  }
  // b86 @0x10000550
  // b93 @0x100005c0
  if ((int64_t)(t94) <= (int64_t)(0xffffffffffffffff)) {
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a270;
    // b106 @0x10000690
    t114 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c484, 0x21b, 0x19, 0x17d8f4, (t94 >> 0x20) & 0x7fffffff, 0x298);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t114;
    // b113 @0x10000700
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t114 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a2a0;
    // b122 @0x10000790
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t117 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c48c, 0x18, /*undef*/0x0, t114, 0x28, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t117;
    // b130 @0x10000810
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t117 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b136 @0x10000870
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    // b141 @0x100008c0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
    // b147 @0x10000920
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsqrt64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30)))))))))));
    // b153 @0x10000980
    if (!xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))))) {
      // b160 @0x100009f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a380;
      // b168 @0x10000a70
      t157 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c494, 0x0, 0x0, 0x8, 0x17a1f4, 0x187c6c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t157;
      // b176 @0x10000af0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t157 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a3b0;
      // b184 @0x10000b70
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t179 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c49c, 0x18, /*undef*/0x0, t157, 0x8, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t179;
      // b191 @0x10000be0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t179 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a3e0;
      // b197 @0x10000c40
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t184 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4a4, 0x18, /*undef*/0x0, t179, 0x10, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t184;
      // b201 @0x10000c80
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t184 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b205 @0x10000cc0
      _cse37 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse37))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse37))))))))));
      // b209 @0x10000d00
      _cse38 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse38))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse38)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b213 @0x10000d40
      _cse39 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse39))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse39))))))))));
      // b217 @0x10000d80
      _cse40 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse40))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse40)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a450;
      // b221 @0x10000dc0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t186 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4ac, 0x6, /*undef*/0x0, 0x18, 0x8, 0x30);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t186;
      // b225 @0x10000e00
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t186 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a480;
      // b229 @0x10000e40
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t189 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4b4, 0x18, /*undef*/0x0, t186, 0x10, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t189;
      // b233 @0x10000e80
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t189 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b237 @0x10000ec0
      _cse41 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse41))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse41))))))))));
      // b241 @0x10000f00
      _cse42 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse42))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse42)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b245 @0x10000f40
      _cse43 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse43))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse43))))))))));
      // b249 @0x10000f80
      _cse44 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse44))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse44)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a4f0;
      // b253 @0x10000fc0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t193 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4bc, 0x6, /*undef*/0x0, 0x18, 0x8, 0x30);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t193;
      // b257 @0x10001000
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t193 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a520;
      // b261 @0x10001040
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t195 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4c4, 0x18, /*undef*/0x0, t193, 0x10, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t195;
      // b265 @0x10001080
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t195 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a550;
      // b269 @0x100010c0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t198 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4cc, 0x18, /*undef*/0x0, t195, 0x18, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t198;
      // b273 @0x10001100
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t198 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b277 @0x10001140
      _cse45 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse45))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse45))))))))));
      // b281 @0x10001180
      _cse46 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse46))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse46)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b285 @0x100011c0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
      // b289 @0x10001200
      _cse47 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse47))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse47)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a5c0;
      // b293 @0x10001240
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t201 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4d4, 0x8, /*undef*/0x0, 0x20, 0x10, 0x30);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t201;
      // b297 @0x10001280
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t201 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b301 @0x100012c0
      _cse48 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse48))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse48))))))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a600;
      // b305 @0x10001300
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t204 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4dc, 0x18, /*undef*/0x0, t201, 0x18, 0x30);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t204;
      // b309 @0x10001340
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t204 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b313 @0x10001380
      _cse49 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse49))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse49)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
      // b317 @0x100013c0
      _cse50 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse50))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse50))))))))));
      // b321 @0x10001400
      _cse51 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse51))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse51))))))))));
      // b325 @0x10001440
      _cse52 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse52))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse52)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
      // b329 @0x10001480
      _cse53 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse53))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse53))))))))));
      // b333 @0x100014c0
      _cse54 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse54))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse54)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
      // b337 @0x10001500
      _cse55 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse55))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse55)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a6a0;
      // b341 @0x10001540
      t210 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4e4, 0xa, 0x8, 0x28, 0x10, 0x30);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t210;
      // b345 @0x10001580
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t210 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a6d0;
      // b349 @0x100015c0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t211 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4ec, 0x18, /*undef*/0x0, t210, 0x10, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t211;
      // b353 @0x10001600
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t211 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b357 @0x10001640
      _cse56 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse56))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse56)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b360 @0x10001670
      _cse57 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse57))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse57)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b363 @0x100016a0
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
      // b366 @0x100016d0
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b369 @0x10001700
      t9 = 0x18ac04;
      t10 = 0x8;
      goto L_0x10001730;
    }
    // b159 @0x100009e0
    // b167 @0x10000a60
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))));
    // b175 @0x10000ae0
    t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t161 - 0x20)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28))))));
    // b183 @0x10000b60
    (*(uint64_t*)((uint64_t*)((t161 - 0x28)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a350;
    // b190 @0x10000bd0
    t181 = sub_16e220(__entry_x27, 0x0, 0xffffffffffffffd8, 0xc, 0x0, 0x30, 0x0, 0x187c6c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213a350;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c2c0;
    goto L_0x10000310;
  }
  // b100 @0x10000630
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a750;
  // b107 @0x100006a0
  t115 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c484, 0x207, 0x19, 0x50, (t94 >> 0x20) & 0x7fffffff, 0x298);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t115;
  // b114 @0x10000710
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x38)))) = (*(uint64_t*)((uint64_t*)((t115 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a780;
  // b123 @0x100007a0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t118 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c48c, 0x18, /*undef*/0x0, t115, 0x38, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t118;
  // b131 @0x10000820
  t120 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t118 + t120))));
  // b137 @0x10000880
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x38))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
  // b142 @0x100008d0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  // b148 @0x10000930
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsqrt64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40)))))))))));
  // b154 @0x10000990
  if (!xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))))) {
    // b162 @0x10000a10
    // b170 @0x10000a90
    t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t158 - 0x18)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
    // b178 @0x10000b10
    // b186 @0x10000b90
    // b193 @0x10000c00
    t183 = (*(uint32_t*)((uint32_t*)((((t158 - 0x18) | 0x4) + t120))));
    // b198 @0x10000c50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)(t183) << 0x20;
    // b202 @0x10000c90
    (*(uint64_t*)((uint64_t*)((t158 - 0x10)))) = (uint64_t)(t183) << 0x20;
    // b206 @0x10000cd0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t158 - 0x10))));
    // b210 @0x10000d10
    _cse58 = __entry_x24 + 0x8;
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse58)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse58))))))))));
    // b214 @0x10000d50
    _cse59 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse59))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse59))))))))));
    // b218 @0x10000d90
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
    // b222 @0x10000dd0
    _cse60 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse60))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse60)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a910;
    // b226 @0x10000e10
    t188 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c494, 0x2, 0x10, 0x8, 0x18, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t188;
    // b230 @0x10000e50
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t188 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a940;
    // b234 @0x10000e90
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t190 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c49c, 0x18, /*undef*/0x0, t188, 0x18, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t190;
    // b238 @0x10000ed0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t190 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a970;
    // b242 @0x10000f10
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t191 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4a4, 0x18, /*undef*/0x0, t190, 0x20, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t191;
    // b246 @0x10000f50
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t191 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b250 @0x10000f90
    _cse61 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse61))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse61))))))))));
    // b254 @0x10000fd0
    _cse62 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse62))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse62)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b258 @0x10001010
    _cse63 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse63))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse63))))))))));
    // b262 @0x10001050
    _cse64 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse64))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse64)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a9e0;
    // b266 @0x10001090
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t197 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4ac, 0xa, /*undef*/0x0, 0x28, 0x18, 0x40);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t197;
    // b270 @0x100010d0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t197 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213aa10;
    // b274 @0x10001110
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t199 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4b4, 0x18, /*undef*/0x0, t197, 0x20, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t199;
    // b278 @0x10001150
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t199 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b282 @0x10001190
    _cse65 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse65))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse65))))))))));
    // b286 @0x100011d0
    _cse66 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse66))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse66)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b290 @0x10001210
    _cse67 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse67))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse67))))))))));
    // b294 @0x10001250
    _cse68 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse68))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse68)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213aa80;
    // b298 @0x10001290
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t202 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4bc, 0xa, /*undef*/0x0, 0x28, 0x18, 0x40);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t202;
    // b302 @0x100012d0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t202 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213aab0;
    // b306 @0x10001310
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t205 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4c4, 0x18, /*undef*/0x0, t202, 0x20, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t205;
    // b310 @0x10001350
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t205 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213aae0;
    // b314 @0x10001390
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t206 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4cc, 0x18, /*undef*/0x0, t205, 0x28, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t206;
    // b318 @0x100013d0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30)))) = (*(uint64_t*)((uint64_t*)((t206 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b322 @0x10001410
    _cse69 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse69))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse69))))))))));
    // b326 @0x10001450
    _cse70 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse70))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse70)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b330 @0x10001490
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    // b334 @0x100014d0
    _cse71 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse71))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse71)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ab50;
    // b338 @0x10001510
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t209 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4d4, 0xc, /*undef*/0x0, 0x30, 0x20, 0x40);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t209;
    // b342 @0x10001550
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t209 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b346 @0x10001590
    _cse72 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse72))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse72))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ab90;
    // b350 @0x100015d0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t212 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4dc, 0x18, /*undef*/0x0, t209, 0x28, 0x40);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t212;
    // b354 @0x10001610
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30)))) = (*(uint64_t*)((uint64_t*)((t212 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b358 @0x10001650
    _cse73 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse73))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse73)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    // b361 @0x10001680
    _cse74 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse74))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse74))))))))));
    // b364 @0x100016b0
    _cse75 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse75))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse75))))))))));
    // b367 @0x100016e0
    _cse76 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse76))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse76)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30)))))))))));
    // b370 @0x10001710
    _cse77 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse77))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse77))))))))));
    // b373 @0x10001740
    _cse78 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse78))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse78)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x38)))))))))));
    // b375 @0x10001760
    _cse79 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse79))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse79)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b377 @0x10001780
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    // b379 @0x100017a0
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    // b381 @0x100017c0
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
    t9 = 0x18;
    t10 = 0x18;
L_0x10001730:
    // b372 @0x10001730
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    t7 = 0x0;
    t8 = 0x0;
    goto L_0x10000800;
  }
  // b161 @0x10000a00
  // b169 @0x10000a80
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))));
  // b177 @0x10000b00
  t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t162 - 0x20)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x38))))));
  // b185 @0x10000b80
  (*(uint64_t*)((uint64_t*)((t162 - 0x28)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a830;
  // b192 @0x10000bf0
  t182 = sub_16e220(__entry_x27, 0x0, 0xffffffffffffffd8, 0x10, 0x0, 0x40, 0x0, 0x187c6c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213a830;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c2c0;
L_0x10000310:
  // b50 @0x10000310
  _cse80 = __entry_x25 + 0x70;
  t65 = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t65 - 0xd0;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x18)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x28)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x38)))) = t69;
  _cse81 = __entry_x25 + 0xc8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse82 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t65 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((t65 + 0x48)))) = t70;
  _cse83 = __entry_x25 + 0xd8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t65 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((t65 + 0x58)))) = t71;
  _cse85 = __entry_x25 + 0xe8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse85)));
  _cse86 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t65 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((t65 + 0x68)))) = t72;
  _cse87 = __entry_x25 + 0xf8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t65 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((t65 + 0x78)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t76;
  (*(uint64_t*)((uint64_t*)(_cse88))) = t65;
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t77 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
  // b52 @0x10000330
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t91 - 0x8)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
  // b54 @0x10000350
  t93 = (*(uint64_t*)((uint64_t*)((t91 - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t93;
  // b56 @0x10000370
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t93 >> 0x34;
  // b58 @0x10000390
  // b60 @0x100003b0
  if (0x7fe <= ((t93 >> 0x34) - 0x1)) {
    // b62 @0x100003d0
    // b65 @0x10000400
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x8000000000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x8000000000000000;
    // b72 @0x10000470
    if (t93 != 0x8000000000000000) {
      // b76 @0x100004b0
      // b81 @0x10000500
      if (t93 != 0x0) {
        // b87 @0x10000560
        // b94 @0x100005d0
        // b101 @0x10000640
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7ff0000000000000;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x7ff0000000000000;
        // b108 @0x100006b0
        if (t93 != 0x7ff0000000000000) {
          // b115 @0x10000720
          // b124 @0x100007b0
          // b132 @0x10000830
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x7ff0000000000001;
          // b138 @0x10000890
          if (0x7ff0000000000001 <= t93) {
            // b143 @0x100008e0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c4a0;
            // b149 @0x10000940
            t140 = sub_16e220(__entry_x27, 0x18, 0x0, 0x1a, 0x7ff0000000000000, 0x19, 0x19, 0x1);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213c4a0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc10;
            // b155 @0x100009a0
            _cse89 = __entry_x25 + 0x70;
            t143 = (*(uint64_t*)((uint64_t*)(_cse89)));
            (*(uint64_t*)((uint64_t*)(_cse89))) = t143 - 0x80;
            t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t143))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t143 + 0x8)))) = t144;
            t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t143 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t143 + 0x18)))) = t145;
            t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t143 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t143 + 0x28)))) = t146;
            t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t143 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t143 + 0x38)))) = t147;
            _cse90 = __entry_x25 + 0xc8;
            t148 = (*(uint64_t*)((uint64_t*)(_cse90)));
            _cse91 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t143 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
            (*(uint64_t*)((uint64_t*)((t143 + 0x48)))) = t148;
            _cse92 = __entry_x25 + 0xd8;
            t149 = (*(uint64_t*)((uint64_t*)(_cse92)));
            _cse93 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t143 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
            (*(uint64_t*)((uint64_t*)((t143 + 0x58)))) = t149;
            _cse94 = __entry_x25 + 0xe8;
            t150 = (*(uint64_t*)((uint64_t*)(_cse94)));
            _cse95 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t143 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
            (*(uint64_t*)((uint64_t*)((t143 + 0x68)))) = t150;
            _cse96 = __entry_x25 + 0xf8;
            t151 = (*(uint64_t*)((uint64_t*)(_cse96)));
            _cse97 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t143 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse97)));
            (*(uint64_t*)((uint64_t*)((t143 + 0x78)))) = t151;
            t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse90))) = t152;
            t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse92))) = t153;
            t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse94))) = t154;
            (*(uint64_t*)((uint64_t*)(_cse97))) = t143;
            (*(uint64_t*)((uint64_t*)(_cse96))) = 0x6213c4a0;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t155 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
            // b163 @0x10000a20
            (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
            // b171 @0x10000aa0
            (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc40;
            // b179 @0x10000b20
            _cse98 = __entry_x25 + 0xf0;
            t163 = (*(uint64_t*)((uint64_t*)(_cse98)));
            _cse99 = __entry_x25 + 0xc8;
            t164 = (*(uint64_t*)((uint64_t*)(_cse99)));
            _cse100 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse100)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t164;
            _cse101 = __entry_x25 + 0xd8;
            t165 = (*(uint64_t*)((uint64_t*)(_cse101)));
            _cse102 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse102)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t165;
            _cse103 = __entry_x25 + 0xe8;
            t166 = (*(uint64_t*)((uint64_t*)(_cse103)));
            _cse104 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse104)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t166;
            _cse105 = __entry_x25 + 0xf8;
            t167 = (*(uint64_t*)((uint64_t*)(_cse105)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t167;
            t168 = (*(uint64_t*)((uint64_t*)((t163 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t163)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t168;
            t169 = (*(uint64_t*)((uint64_t*)((t163 + 0x18))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t163 + 0x10))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t169;
            t170 = (*(uint64_t*)((uint64_t*)((t163 + 0x28))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t163 + 0x20))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t170;
            t171 = (*(uint64_t*)((uint64_t*)((t163 + 0x38))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t163 + 0x30))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t171;
            t172 = (*(uint64_t*)((uint64_t*)((t163 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((t163 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse99))) = t172;
            t173 = (*(uint64_t*)((uint64_t*)((t163 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t163 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse101))) = t173;
            t174 = (*(uint64_t*)((uint64_t*)((t163 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((t163 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse103))) = t174;
            t175 = (*(uint64_t*)((uint64_t*)((t163 + 0x78))));
            (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t163 + 0x70))));
            (*(uint64_t*)((uint64_t*)(_cse105))) = t175;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t163;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t176 = sub_16e25c(__entry_x27, 0x249, 0x187594, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, 0x171610);
            _cse106 = t167 + 0x10;
            t177 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse106)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse106;
            __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1825 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1823)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b144 @0x100008f0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c4c0;
          // b150 @0x10000950
          t141 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c60c, 0x1a, 0x21b, 0x19, 0x19, 0x1);
          // b156 @0x100009b0
          (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t141 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          // b164 @0x10000a30
          (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
          // b172 @0x10000ab0
          t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((t159 - 0x10)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
          // b180 @0x10000b30
          t178 = (*(uint64_t*)((uint64_t*)((t159 - 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t178;
          // b187 @0x10000ba0
          // b194 @0x10000c10
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t178 >> 0x34) - 0x34;
          goto L_0x10000410;
        }
        // b116 @0x10000730
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc00;
        t0 = t93;
        t1 = 0x0;
        t2 = 0x1a;
        t3 = 0x187594;
        t4 = 0x19;
        t5 = 0x18;
        t6 = 0x0;
        goto L_0x10000510;
      }
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc00;
      t0 = t93;
      t1 = 0x0;
      t2 = 0x86;
      t3 = 0x8000000000000000;
      t4 = 0x19;
      t5 = 0x18;
      t6 = 0x0;
      goto L_0x10000510;
    }
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc00;
    t0 = t93;
    _cse108 = t93 >> 0x34;
    _cse107 = _cse108 - 0x1;
    t1 = _cse107;
    t2 = 0x1a;
    t3 = 0x187594;
    t4 = _cse107;
    t5 = 0x18;
    t6 = 0x0;
    goto L_0x10000510;
  }
  // b63 @0x100003e0
L_0x10000410:
  // b66 @0x10000410
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b69 @0x10000440
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  // b73 @0x10000480
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x8000000000000000;
  // b78 @0x100004d0
  // b83 @0x10000520
  t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b89 @0x10000580
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t95 << 0xb) | 0x8000000000000000) >> (t111 & 0x1);
  // b95 @0x100005e0
  // b102 @0x10000650
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1ff8000000000000;
  // b109 @0x100006c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t111 << 0x33) + 0x1ff8000000000000;
  // b117 @0x10000740
  // b125 @0x100007c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t95 >> 0x2d) & 0xfe;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c640;
  // b133 @0x10000840
  t121 = sub_16e2dc(__entry_x26, __entry_x27, 0x5838c, 0x1d, 0x19, t95 >> 0x2d, 0xfe, 0x21b);
  // b139 @0x100008a0
  t137 = (*(uint16_t*)((uint16_t*)((t121 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))));
  // b145 @0x10000900
  t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b151 @0x10000960
  t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b157 @0x100009c0
  // b165 @0x10000a40
  t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b173 @0x10000ac0
  // b181 @0x10000b40
  // b188 @0x10000bb0
  // b195 @0x10000c20
  // b199 @0x10000c60
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xc0000000;
  // b203 @0x10000ca0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x0;
  // b207 @0x10000ce0
  // b211 @0x10000d20
  // b215 @0x10000d60
  // b219 @0x10000da0
  // b223 @0x10000de0
  // b227 @0x10000e20
  // b231 @0x10000e60
  // b235 @0x10000ea0
  // b239 @0x10000ee0
  // b243 @0x10000f20
  // b247 @0x10000f60
  // b251 @0x10000fa0
  // b255 @0x10000fe0
  // b259 @0x10001020
  // b263 @0x10001060
  // b267 @0x100010a0
  // b271 @0x100010e0
  // b275 @0x10001120
  // b279 @0x10001160
  // b283 @0x100011a0
  // b287 @0x100011e0
  // b291 @0x10001220
  // b295 @0x10001260
  // b299 @0x100012a0
  // b303 @0x100012e0
  // b307 @0x10001320
  // b311 @0x10001360
  // b315 @0x100013a0
  // b319 @0x100013e0
  // b323 @0x10001420
  // b327 @0x10001460
  // b331 @0x100014a0
  // b335 @0x100014e0
  // b339 @0x10001520
  // b343 @0x10001560
  // b347 @0x100015a0
  // b351 @0x100015e0
  // b355 @0x10001620
  // b359 @0x10001660
  // b362 @0x10001690
  // b365 @0x100016c0
  // b368 @0x100016f0
  // b371 @0x10001720
  // b374 @0x10001750
  // b376 @0x10001770
  // b378 @0x10001790
  // b380 @0x100017b0
  // b382 @0x100017d0
  // b383 @0x100017e0
  _cse117 = t156 >> 0x20;
  _cse118 = (uint64_t)(t137) << 0x10;
  _cse116 = (_cse117 * _cse118) >> 0x20;
  _cse115 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse116 * _cse118) >> 0x20)))) & 0xffffffff;
  _cse119 = ((_cse115 * _cse118) >> 0x1f) & 0xfffffffe;
  _cse114 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse115 * _cse116) >> 0x1f) & 0xfffffffe) * _cse119) >> 0x20)))) & 0xffffffff) * _cse119) >> 0x1f) & 0xfffffffe;
  _cse113 = ((_cse114 * (t156 & 0xfffffc00)) >> 0x20) + (_cse114 * _cse117);
  _cse112 = _cse113 >> 0x20;
  _cse120 = (uint64_t)((uint32_t)(_cse113)) & 0xffffffff;
  _cse111 = (t139 | 0xc000000000000000) - ((_cse112 * _cse114) + ((_cse120 * _cse114) >> 0x20));
  _cse110 = _cse111 >> 0x20;
  _cse109 = ((((_cse110 * _cse112) + ((((uint64_t)((uint32_t)(_cse111)) & 0xffffffff) * _cse112) >> 0x20)) + ((_cse110 * _cse120) >> 0x20)) - 0x2) >> 0x9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (_cse109 + (((_cse109 * _cse109) - (t156 << 0x2a)) + _cse109)) + 0x1;
  // b384 @0x100017f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  goto L_0x10001800;
L_0x100006f0:
  // b112 @0x100006f0
  if (0x3c600001 <= (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))))) {
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139e00;
    // b128 @0x100007f0
    t119 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c494, 0x18, 0x17a1f4, t112, 0x8, 0x207);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t119;
    // b134 @0x10000850
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t119 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139e30;
    // b140 @0x100008b0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t138 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c49c, 0x19, /*undef*/0x0, t119, 0x8, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t138;
    // b146 @0x10000910
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t138 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b152 @0x10000970
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    // b158 @0x100009d0
    _cse121 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse121))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse121))))))))));
    // b166 @0x10000a50
    _cse122 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse122))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse122)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139e90;
    // b174 @0x10000ad0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t160 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4a4, 0x4, /*undef*/0x0, 0x10, 0x8, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t160;
    // b182 @0x10000b50
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t160 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139ec0;
    // b189 @0x10000bc0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t180 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4ac, 0x19, /*undef*/0x0, t160, 0x10, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t180;
    // b196 @0x10000c30
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t180 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b200 @0x10000c70
    _cse123 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse123))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse123))))))))));
    // b204 @0x10000cb0
    _cse124 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse124))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse124)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    // b208 @0x10000cf0
    _cse125 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse125))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse125))))))))));
    // b212 @0x10000d30
    _cse126 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse126))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse126)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139f30;
    // b216 @0x10000d70
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t185 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4b4, 0x8, /*undef*/0x0, 0x20, 0x8, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t185;
    // b220 @0x10000db0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t185 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139f60;
    // b224 @0x10000df0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t187 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4bc, 0x19, /*undef*/0x0, t185, 0x10, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t187;
    // b228 @0x10000e30
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t187 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b232 @0x10000e70
    _cse127 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse127))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse127))))))))));
    // b236 @0x10000eb0
    _cse128 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse128))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse128)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    // b240 @0x10000ef0
    _cse129 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse129))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse129))))))))));
    // b244 @0x10000f30
    _cse130 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse130))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse130)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139fd0;
    // b248 @0x10000f70
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t192 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4c4, 0x8, /*undef*/0x0, 0x20, 0x8, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t192;
    // b252 @0x10000fb0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t192 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a000;
    // b256 @0x10000ff0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t194 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4cc, 0x19, /*undef*/0x0, t192, 0x10, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t194;
    // b260 @0x10001030
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t194 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a030;
    // b264 @0x10001070
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t196 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4d4, 0x19, /*undef*/0x0, t194, 0x20, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t196;
    // b268 @0x100010b0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t196 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b272 @0x100010f0
    _cse131 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse131))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse131))))))))));
    // b276 @0x10001130
    _cse132 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse132))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse132)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b280 @0x10001170
    _cse133 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse133))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse133))))))))));
    // b284 @0x100011b0
    _cse134 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse134))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse134)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a0a0;
    // b288 @0x100011f0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t200 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4dc, 0xa, /*undef*/0x0, 0x28, 0x10, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t200;
    // b292 @0x10001230
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t200 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b296 @0x10001270
    _cse135 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse135))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse135))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a0e0;
    // b300 @0x100012b0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t203 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c484, 0x19, /*undef*/0x0, t200, 0x20, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t203;
    // b304 @0x100012f0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t203 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b308 @0x10001330
    _cse136 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse136))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse136)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b312 @0x10001370
    _cse137 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse137))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse137))))))))));
    // b316 @0x100013b0
    _cse138 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse138))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse138))))))))));
    // b320 @0x100013f0
    _cse139 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse139))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse139)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a150;
    // b324 @0x10001430
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t207 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4f4, 0xa, /*undef*/0x0, 0x28, 0x10, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t207;
    // b328 @0x10001470
    t208 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t207 + t208))));
    // b332 @0x100014b0
    _cse140 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse140))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse140)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    // b336 @0x100014f0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t208))));
    // b340 @0x10001530
    _cse141 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse141))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse141)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    // b344 @0x10001570
    _cse142 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse142))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse142))))))))));
    // b348 @0x100015b0
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    // b352 @0x100015f0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    // b356 @0x10001630
    t7 = 0x0;
    t8 = 0x0;
    t9 = 0x17dd30;
    t10 = 0x8;
  } else {
    // b121 @0x10000780
    t7 = 0x0;
    t8 = 0x2;
    t9 = 0x0; /* t9: never set up on this edge */
    t10 = 0x207;
  }
L_0x10000800:
  // b129 @0x10000800
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ac80;
  // b135 @0x10000860
  _cse143 = __entry_x25 + 0xf0;
  t122 = (*(uint64_t*)((uint64_t*)(_cse143)));
  _cse144 = __entry_x25 + 0xc8;
  t123 = (*(uint64_t*)((uint64_t*)(_cse144)));
  _cse145 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse145)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t123;
  _cse146 = __entry_x25 + 0xd8;
  t124 = (*(uint64_t*)((uint64_t*)(_cse146)));
  _cse147 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse147)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t124;
  _cse148 = __entry_x25 + 0xe8;
  t125 = (*(uint64_t*)((uint64_t*)(_cse148)));
  _cse149 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse149)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t125;
  _cse150 = __entry_x25 + 0xf8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse150)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t122 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t122)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t122 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t122 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t122 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t122 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t122 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t122 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t122 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse145))) = (*(uint64_t*)((uint64_t*)((t122 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse144))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t122 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse147))) = (*(uint64_t*)((uint64_t*)((t122 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse146))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t122 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse149))) = (*(uint64_t*)((uint64_t*)((t122 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse148))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t122 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse143))) = (*(uint64_t*)((uint64_t*)((t122 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse150))) = t134;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t122;
  t135 = sub_16e25c(__entry_x27, t7, t8, 0x2, t9, 0x8, 0x0, t10);
  _cse151 = t126 + 0x10;
  t136 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse151)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse151;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1372 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1370)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001800:
  // b385 @0x10001800
  _cse160 = t156 >> 0x20;
  _cse161 = (uint64_t)(t137) << 0x10;
  _cse159 = (_cse160 * _cse161) >> 0x20;
  _cse158 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse159 * _cse161) >> 0x20)))) & 0xffffffff;
  _cse162 = ((_cse158 * _cse161) >> 0x1f) & 0xfffffffe;
  _cse157 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse158 * _cse159) >> 0x1f) & 0xfffffffe) * _cse162) >> 0x20)))) & 0xffffffff) * _cse162) >> 0x1f) & 0xfffffffe;
  _cse156 = ((_cse157 * (t156 & 0xfffffc00)) >> 0x20) + (_cse157 * _cse160);
  _cse155 = _cse156 >> 0x20;
  _cse163 = (uint64_t)((uint32_t)(_cse156)) & 0xffffffff;
  _cse154 = (t139 | 0xc000000000000000) - ((_cse155 * _cse157) + ((_cse163 * _cse157) >> 0x20));
  _cse153 = _cse154 >> 0x20;
  _cse152 = ((((_cse153 * _cse155) + ((((uint64_t)((uint32_t)(_cse154)) & 0xffffffff) * _cse155) >> 0x20)) + ((_cse153 * _cse163) >> 0x20)) - 0x2) >> 0x9;
  if (((_cse152 + (((_cse152 * _cse152) - (t156 << 0x2a)) + _cse152)) + 0x1) != 0x0) {
    // b387 @0x10001820
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  }
  // b386 @0x10001810
  // b388 @0x10001830
  // b389 @0x10001840
  // b390 @0x10001850
  // b391 @0x10001860
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0xfffff00000000;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xfffffffffffff;
  // b392 @0x10001870
  _cse172 = t156 >> 0x20;
  _cse173 = (uint64_t)(t137) << 0x10;
  _cse171 = (_cse172 * _cse173) >> 0x20;
  _cse170 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse171 * _cse173) >> 0x20)))) & 0xffffffff;
  _cse174 = ((_cse170 * _cse173) >> 0x1f) & 0xfffffffe;
  _cse169 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse170 * _cse171) >> 0x1f) & 0xfffffffe) * _cse174) >> 0x20)))) & 0xffffffff) * _cse174) >> 0x1f) & 0xfffffffe;
  _cse168 = ((_cse169 * (t156 & 0xfffffc00)) >> 0x20) + (_cse169 * _cse172);
  _cse167 = _cse168 >> 0x20;
  _cse175 = (uint64_t)((uint32_t)(_cse168)) & 0xffffffff;
  _cse166 = (t139 | 0xc000000000000000) - ((_cse167 * _cse169) + ((_cse175 * _cse169) >> 0x20));
  _cse165 = _cse166 >> 0x20;
  _cse164 = ((((_cse165 * _cse167) + ((((uint64_t)((uint32_t)(_cse166)) & 0xffffffff) * _cse167) >> 0x20)) + ((_cse165 * _cse175) >> 0x20)) - 0x2) >> 0x9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (((((_cse164 * _cse164) - (t156 << 0x2a)) + _cse164) >> 0x3f) + _cse164) & 0xfffffffffffff;
  // b393 @0x10001880
  t213 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  _cse184 = t156 >> 0x20;
  _cse185 = (uint64_t)(t137) << 0x10;
  _cse183 = (_cse184 * _cse185) >> 0x20;
  _cse182 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse183 * _cse185) >> 0x20)))) & 0xffffffff;
  _cse186 = ((_cse182 * _cse185) >> 0x1f) & 0xfffffffe;
  _cse181 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse182 * _cse183) >> 0x1f) & 0xfffffffe) * _cse186) >> 0x20)))) & 0xffffffff) * _cse186) >> 0x1f) & 0xfffffffe;
  _cse180 = ((_cse181 * (t156 & 0xfffffc00)) >> 0x20) + (_cse181 * _cse184);
  _cse179 = _cse180 >> 0x20;
  _cse187 = (uint64_t)((uint32_t)(_cse180)) & 0xffffffff;
  _cse178 = (t139 | 0xc000000000000000) - ((_cse179 * _cse181) + ((_cse187 * _cse181) >> 0x20));
  _cse177 = _cse178 >> 0x20;
  _cse176 = ((((_cse177 * _cse179) + ((((uint64_t)((uint32_t)(_cse178)) & 0xffffffff) * _cse179) >> 0x20)) + ((_cse177 * _cse187) >> 0x20)) - 0x2) >> 0x9;
  (*(uint64_t*)((uint64_t*)((t213 - 0x20)))) = ((((((_cse176 * _cse176) - (t156 << 0x2a)) + _cse176) >> 0x3f) + _cse176) & 0xfffffffffffff) | (t142 & (t139 | 0xfff0000000000000));
  // b394 @0x10001890
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t213 - 0x20))));
  // b395 @0x100018a0
  t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t214 << 0x34;
  // b396 @0x100018b0
  _cse196 = t156 >> 0x20;
  _cse197 = (uint64_t)(t137) << 0x10;
  _cse195 = (_cse196 * _cse197) >> 0x20;
  _cse194 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse195 * _cse197) >> 0x20)))) & 0xffffffff;
  _cse198 = ((_cse194 * _cse197) >> 0x1f) & 0xfffffffe;
  _cse193 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse194 * _cse195) >> 0x1f) & 0xfffffffe) * _cse198) >> 0x20)))) & 0xffffffff) * _cse198) >> 0x1f) & 0xfffffffe;
  _cse192 = ((_cse193 * (t156 & 0xfffffc00)) >> 0x20) + (_cse193 * _cse196);
  _cse191 = _cse192 >> 0x20;
  _cse199 = (uint64_t)((uint32_t)(_cse192)) & 0xffffffff;
  _cse190 = (t139 | 0xc000000000000000) - ((_cse191 * _cse193) + ((_cse199 * _cse193) >> 0x20));
  _cse189 = _cse190 >> 0x20;
  _cse188 = ((((_cse189 * _cse191) + ((((uint64_t)((uint32_t)(_cse190)) & 0xffffffff) * _cse191) >> 0x20)) + ((_cse189 * _cse199) >> 0x20)) - 0x2) >> 0x9;
  _cse200 = ((_cse188 * _cse188) - (t156 << 0x2a)) + _cse188;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((_cse188 + _cse200) + 0x1) ^ _cse200;
  // b397 @0x100018c0
  t215 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b398 @0x100018d0
  _cse202 = t214 << 0x34;
  _cse212 = t156 >> 0x20;
  _cse213 = (uint64_t)(t137) << 0x10;
  _cse211 = (_cse212 * _cse213) >> 0x20;
  _cse210 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse211 * _cse213) >> 0x20)))) & 0xffffffff;
  _cse214 = ((_cse210 * _cse213) >> 0x1f) & 0xfffffffe;
  _cse209 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse210 * _cse211) >> 0x1f) & 0xfffffffe) * _cse214) >> 0x20)))) & 0xffffffff) * _cse214) >> 0x1f) & 0xfffffffe;
  _cse208 = ((_cse209 * (t156 & 0xfffffc00)) >> 0x20) + (_cse209 * _cse212);
  _cse207 = _cse208 >> 0x20;
  _cse215 = (uint64_t)((uint32_t)(_cse208)) & 0xffffffff;
  _cse206 = (t139 | 0xc000000000000000) - ((_cse207 * _cse209) + ((_cse215 * _cse209) >> 0x20));
  _cse205 = _cse206 >> 0x20;
  _cse204 = ((((_cse205 * _cse207) + ((((uint64_t)((uint32_t)(_cse206)) & 0xffffffff) * _cse207) >> 0x20)) + ((_cse205 * _cse215) >> 0x20)) - 0x2) >> 0x9;
  _cse216 = ((_cse204 * _cse204) - (t156 << 0x2a)) + _cse204;
  _cse203 = (((_cse204 + _cse216) + 0x1) ^ _cse216) & t215;
  _cse201 = _cse202 | _cse203;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = _cse201;
  (*(uint64_t*)((uint64_t*)((t213 - 0x18)))) = _cse201;
  // b399 @0x100018e0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t213 - 0x18))));
  // b400 @0x100018f0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc00;
  t0 = 0x0;
  t1 = 0x0;
  t2 = 0x2;
  t3 = 0x17dd30;
  t4 = 0x8;
  t5 = 0x0;
  t6 = 0x170798;
L_0x10000510:
  // b82 @0x10000510
  _cse217 = __entry_x25 + 0xf0;
  t96 = (*(uint64_t*)((uint64_t*)(_cse217)));
  _cse218 = __entry_x25 + 0xc8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse218)));
  _cse219 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse219)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t97;
  _cse220 = __entry_x25 + 0xd8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse220)));
  _cse221 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse221)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t98;
  _cse222 = __entry_x25 + 0xe8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse222)));
  _cse223 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse223)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t99;
  _cse224 = __entry_x25 + 0xf8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse224)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t96 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t96 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t96 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t96 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t96 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse219))) = (*(uint64_t*)((uint64_t*)((t96 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse218))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t96 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse221))) = (*(uint64_t*)((uint64_t*)((t96 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse220))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t96 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse223))) = (*(uint64_t*)((uint64_t*)((t96 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse222))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t96 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse217))) = (*(uint64_t*)((uint64_t*)((t96 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse224))) = t108;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t96;
  t109 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse225 = t100 + 0x10;
  t110 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse225)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse225;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %985 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%983)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000190:
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038250;
  // b28 @0x100001b0
  t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x58bac, 0x20, 0xa, 0x28, t42, 0x0);
  // b30 @0x100001d0
  t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t45 = (*(uint32_t*)((uint32_t*)((t43 + t44))));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = t45;
  // b32 @0x100001f0
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint32_t*)((uint32_t*)((t46 + t44)))) = (uint32_t)(t44);
  // b34 @0x10000210
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint32_t*)((uint32_t*)((t48 + t44)))) = (uint32_t)(t44);
  // b36 @0x10000230
  // b38 @0x10000250
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint32_t*)((uint32_t*)((t49 + t44)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038680;
  // b40 @0x10000270
  _cse226 = __entry_x25 + 0xf0;
  t50 = (*(uint64_t*)((uint64_t*)(_cse226)));
  _cse227 = __entry_x25 + 0xc8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse227)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t51;
  _cse228 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse228)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t46;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t49;
  _cse229 = __entry_x25 + 0xf8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse229)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t50 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t50 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t50 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t50 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t50 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse227))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t50 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse228))) = (*(uint64_t*)((uint64_t*)((t50 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t50 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t50 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse226))) = (*(uint64_t*)((uint64_t*)((t50 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse229))) = t60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t50;
  t61 = sub_16e25c(__entry_x27, 0x187594, 0x0, t43, 0x0, (uint64_t)(t45), 0x3d, t44);
  _cse230 = t52 + 0x10;
  t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse230)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse230;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %521 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%519)), const:i64(0x3)), const:i64(0x63000000))");
}
