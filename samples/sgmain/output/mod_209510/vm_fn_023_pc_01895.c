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
extern const uint64_t __entry_x24;
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;
#include "xdec_helpers.h"

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145;
  uint64_t t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157;
  uint64_t t158, t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169;
  uint64_t t170, t171, t172, t173, t174, t175, t176, t177, t178, t179, t180, t181;
  uint64_t t182, t183, t184, t185, t186, t187, t188, t189, t190, t191, t192, t193;
  uint64_t t194, t196, t197, t198, t200, t201, t202, t203, t204, t205, t206, t207;
  uint64_t t208, t209, t210, t211, t212, t213, t214, t215, t216, t217, t218, t219;
  uint64_t t220, t221, t222, t223, t224, t225, t226, t227, t228, t229, t230, t231;
  uint64_t t233, t234, t236, t238, t240, t241, t244, t245, t246, t247, t248, t249;
  uint64_t t250, t251, t252, t253, t254, t255, t256, t257, t258, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62;
  uint64_t _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74;
  uint64_t _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86;
  uint64_t _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98;
  uint64_t _cse99, _cse100, _cse101, _cse102;
  uint8_t t91, t195, t199, t232, t237, t239, t242, t243;
  uint32_t t92, t235;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t23 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t23 - 0xf0;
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
  _cse1 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x48)))) = t28;
  _cse3 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x58)))) = t29;
  _cse5 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x68)))) = t30;
  _cse7 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff10);
  // b1 @0x10000000
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t36 - 0x8)))) = t37;
  (*(uint64_t*)((uint64_t*)((t36 - 0x10)))) = t37;
  (*(uint64_t*)((uint64_t*)((t36 - 0x18)))) = t37;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((t36 - 0x20)))) = t37;
  (*(uint64_t*)((uint64_t*)((t36 - 0x28)))) = t37;
  (*(uint64_t*)((uint64_t*)((t36 - 0x30)))) = t37;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((t36 - 0x38)))) = t37;
  (*(uint64_t*)((uint64_t*)((t36 - 0x40)))) = t37;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t37;
  // b5 @0x10000040
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t38 == 0x0) {
    goto L_0x10000060;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (0x0 <= (int32_t)((uint32_t)(t39))) {
    goto L_0x10000090;
  }
  // b11 @0x100000a0
  t0 = t39;
  t1 = 0x1a;
  t2 = 0x0;
  t3 = 0x185;
  goto L_0x10000080;
L_0x10000060:
  // b7 @0x10000060
  t0 = t36 | 0xffffffffffffffc8;
  t1 = 0x16;
  t2 = 0x19;
  t3 = 0xffffffffffffffe0;
L_0x10000080:
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007880;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t38;
  _cse9 = __entry_x25 + 0xd8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t40;
  _cse11 = __entry_x25 + 0xe8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t41;
  _cse13 = __entry_x25 + 0xf8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t36 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t36 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t36 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t36 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t36 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t36 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t36 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t36 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t36 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t36 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t50;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t36;
  t51 = sub_16e25c(__entry_x27, t0, 0x0, t1, t37, t2, t37, t3);
  _cse14 = t42 + 0x10;
  t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %267 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%265)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000090:
  // b10 @0x10000090
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((t36 - 0x40)))) = t38;
  // b14 @0x100000d0
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((t36 - 0x38)))) = (int64_t)((int32_t)((uint32_t)(t39)));
  (*(uint64_t*)((uint64_t*)((t36 - 0x30)))) = t37;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  // b17 @0x10000100
  (*(uint32_t*)((uint32_t*)((t36 - 0x20)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620077b0;
  // b18 @0x10000110
  t53 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a50, t36, 0x19, 0xffffffffffffffe0, t36, 0x19);
  // b19 @0x10000120
  t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t55 = (*(uint64_t*)((uint64_t*)((t53 + t54))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t55;
  // b20 @0x10000130
  t56 = (*(uint64_t*)((uint64_t*)((t53 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t53 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57;
  // b21 @0x10000140
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t58 - 0x1c)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))));
  (*(uint64_t*)((uint64_t*)((t58 - 0x18)))) = t55;
  (*(uint64_t*)((uint64_t*)((t58 - 0x10)))) = t56;
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((t58 - 0x8)))) = t57;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58 - 0x40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007850;
  // b24 @0x10000170
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse15 = t54 | t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse15;
  t60 = sub_16e220(__entry_x27, 0x0, _cse15, t54, _cse15, 0x17ca50, t58, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007850;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006050;
  // b25 @0x10000180
  _cse16 = __entry_x25 + 0x70;
  t61 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t61 - 0xb0;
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
  _cse17 = __entry_x25 + 0xc8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x48)))) = t66;
  _cse19 = __entry_x25 + 0xd8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x58)))) = t67;
  _cse21 = __entry_x25 + 0xe8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x68)))) = t68;
  _cse23 = __entry_x25 + 0xf8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x78)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t72;
  (*(uint64_t*)((uint64_t*)(_cse24))) = t61;
  (*(uint64_t*)((uint64_t*)(_cse23))) = 0x62007850;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t73 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b26 @0x10000190
  t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t74;
  // b27 @0x100001a0
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t74 | t75;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t74;
  if ((t74 | t75) != 0x0) {
    // b29 @0x100001c0
    // b31 @0x100001e0
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t76 == 0x0) {
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007660;
      t4 = 0x15b;
      t5 = 0x187594;
      t6 = 0x19;
      t7 = t74;
      t8 = 0x1d;
      t9 = 0x237;
      t10 = 0x0;
      goto L_0x100001f0;
    }
    // b33 @0x10000200
    // b35 @0x10000220
    t91 = (*(uint8_t*)((uint8_t*)(((t74 | t75) + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91;
    // b36 @0x10000230
    if ((int32_t)((uint32_t)(t91)) > 0xf) {
      // b38 @0x10000250
      // b40 @0x10000270
      if ((int32_t)((uint32_t)(t91)) <= 0x3f) {
        // b43 @0x100002a0
        // b47 @0x100002e0
        if (t91 == 0x10) {
          // b54 @0x10000350
          // b62 @0x100003d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(((t74 | t75) + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74 | t76;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006a60;
          // b70 @0x10000450
          t95 = sub_16e220(__entry_x27, 0x1ed, 0x20, 0x7f, 0x0, 0x1a, t74, t76);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006a60;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d10;
          // b80 @0x100004f0
          _cse25 = __entry_x25 + 0x70;
          t109 = (*(uint64_t*)((uint64_t*)(_cse25)));
          (*(uint64_t*)((uint64_t*)(_cse25))) = t109 - 0xc0;
          t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t109))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t109 + 0x8)))) = t110;
          t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t109 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t109 + 0x18)))) = t111;
          t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t109 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t109 + 0x28)))) = t112;
          t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t109 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t109 + 0x38)))) = t113;
          _cse26 = __entry_x25 + 0xc8;
          t114 = (*(uint64_t*)((uint64_t*)(_cse26)));
          _cse27 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t109 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
          (*(uint64_t*)((uint64_t*)((t109 + 0x48)))) = t114;
          _cse28 = __entry_x25 + 0xd8;
          t115 = (*(uint64_t*)((uint64_t*)(_cse28)));
          _cse29 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t109 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
          (*(uint64_t*)((uint64_t*)((t109 + 0x58)))) = t115;
          _cse30 = __entry_x25 + 0xe8;
          t116 = (*(uint64_t*)((uint64_t*)(_cse30)));
          _cse31 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t109 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
          (*(uint64_t*)((uint64_t*)((t109 + 0x68)))) = t116;
          _cse32 = __entry_x25 + 0xf8;
          t117 = (*(uint64_t*)((uint64_t*)(_cse32)));
          _cse33 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t109 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
          (*(uint64_t*)((uint64_t*)((t109 + 0x78)))) = t117;
          t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse26))) = t118;
          t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse28))) = t119;
          t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse30))) = t120;
          (*(uint64_t*)((uint64_t*)(_cse33))) = t109;
          (*(uint64_t*)((uint64_t*)(_cse32))) = 0x62006a60;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t121 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
          // b91 @0x100005a0
          t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t122 | t123;
          // b99 @0x10000620
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t122;
          // b107 @0x100006a0
          t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          if (t142 != 0x0) {
            // b114 @0x10000710
            // b121 @0x10000780
            if ((t122 | t123) != 0x0) {
              // b127 @0x100007e0
              // b132 @0x10000830
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
              // b138 @0x10000890
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t122 | (t122 | t123);
              goto L_0x100008f0;
            }
            // b128 @0x100007f0
            // b133 @0x10000840
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t122 | t142;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015580;
            // b139 @0x100008a0
            t196 = sub_16e220(__entry_x27, t122, t142, 0x80, t122, 0x19, 0x0, 0x3);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015580;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
            t11 = 0x0; /* t11: never set up on this edge */
            goto L_0x100004a0;
          }
          // b115 @0x10000720
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620155f0;
          // b122 @0x10000790
          _cse34 = __entry_x25 + 0xf0;
          t167 = (*(uint64_t*)((uint64_t*)(_cse34)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t122;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t142;
          _cse35 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t122 | t123;
          _cse36 = __entry_x25 + 0xe8;
          t168 = (*(uint64_t*)((uint64_t*)(_cse36)));
          _cse37 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t168;
          _cse38 = __entry_x25 + 0xf8;
          t169 = (*(uint64_t*)((uint64_t*)(_cse38)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t169;
          t170 = (*(uint64_t*)((uint64_t*)((t167 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t167)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t170;
          t171 = (*(uint64_t*)((uint64_t*)((t167 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t171;
          t172 = (*(uint64_t*)((uint64_t*)((t167 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t172;
          t173 = (*(uint64_t*)((uint64_t*)((t167 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t173;
          t174 = (*(uint64_t*)((uint64_t*)((t167 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t174;
          t175 = (*(uint64_t*)((uint64_t*)((t167 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t167 + 0x50))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t175;
          t176 = (*(uint64_t*)((uint64_t*)((t167 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t167 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse36))) = t176;
          t177 = (*(uint64_t*)((uint64_t*)((t167 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t167 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse38))) = t177;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t167;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t178 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x8b, t122, 0x19, t123, 0x179d00);
          _cse39 = t169 + 0x10;
          t179 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1494 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1492)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002b0:
          // b44 @0x100002b0
          // b48 @0x100002f0
          if (t91 != 0x40) {
            // b55 @0x10000360
            // b63 @0x100003e0
            // b71 @0x10000460
            if (t91 != 0x80) {
              // b81 @0x10000500
              // b92 @0x100005b0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007660;
              t4 = t91;
              t5 = 0xe;
              t6 = 0x1b;
              t7 = 0x80;
              t8 = 0xd8;
              t9 = 0xdd;
              t10 = 0x0;
              goto L_0x100001f0;
            }
            // b82 @0x10000510
            // b93 @0x100005c0
            t124 = (*(uint64_t*)((uint64_t*)(((t74 | t75) + 0x20))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t124;
            // b100 @0x10000630
            if (t124 != 0x0) {
              // b108 @0x100006b0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620068e0;
              // b116 @0x10000730
              t150 = sub_16e220(__entry_x27, 0x1ed, 0x0, 0x3, 0x0, 0x8, t74, 0x12);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620068e0;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016c30;
              // b123 @0x100007a0
              _cse40 = __entry_x25 + 0x70;
              t180 = (*(uint64_t*)((uint64_t*)(_cse40)));
              (*(uint64_t*)((uint64_t*)(_cse40))) = t180 - 0x80;
              t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
              (*(uint64_t*)((uint64_t*)(t180))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
              (*(uint64_t*)((uint64_t*)((t180 + 0x8)))) = t181;
              t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
              (*(uint64_t*)((uint64_t*)((t180 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
              (*(uint64_t*)((uint64_t*)((t180 + 0x18)))) = t182;
              t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
              (*(uint64_t*)((uint64_t*)((t180 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
              (*(uint64_t*)((uint64_t*)((t180 + 0x28)))) = t183;
              t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
              (*(uint64_t*)((uint64_t*)((t180 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
              (*(uint64_t*)((uint64_t*)((t180 + 0x38)))) = t184;
              _cse41 = __entry_x25 + 0xc8;
              t185 = (*(uint64_t*)((uint64_t*)(_cse41)));
              _cse42 = __entry_x25 + 0xc0;
              (*(uint64_t*)((uint64_t*)((t180 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
              (*(uint64_t*)((uint64_t*)((t180 + 0x48)))) = t185;
              _cse43 = __entry_x25 + 0xd8;
              t186 = (*(uint64_t*)((uint64_t*)(_cse43)));
              _cse44 = __entry_x25 + 0xd0;
              (*(uint64_t*)((uint64_t*)((t180 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
              (*(uint64_t*)((uint64_t*)((t180 + 0x58)))) = t186;
              _cse45 = __entry_x25 + 0xe8;
              t187 = (*(uint64_t*)((uint64_t*)(_cse45)));
              _cse46 = __entry_x25 + 0xe0;
              (*(uint64_t*)((uint64_t*)((t180 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
              (*(uint64_t*)((uint64_t*)((t180 + 0x68)))) = t187;
              _cse47 = __entry_x25 + 0xf8;
              t188 = (*(uint64_t*)((uint64_t*)(_cse47)));
              _cse48 = __entry_x25 + 0xf0;
              (*(uint64_t*)((uint64_t*)((t180 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
              (*(uint64_t*)((uint64_t*)((t180 + 0x78)))) = t188;
              t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
              (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
              (*(uint64_t*)((uint64_t*)(_cse41))) = t189;
              t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
              (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
              (*(uint64_t*)((uint64_t*)(_cse43))) = t190;
              t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
              (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
              (*(uint64_t*)((uint64_t*)(_cse45))) = t191;
              (*(uint64_t*)((uint64_t*)(_cse48))) = t180;
              (*(uint64_t*)((uint64_t*)(_cse47))) = 0x620068e0;
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t192 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
              // b129 @0x10000800
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
              goto L_0x10000850;
            }
            // b109 @0x100006c0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007660;
            t4 = 0x1ed;
            t5 = 0x0;
            t6 = 0xda;
            t7 = 0x0;
            t8 = 0x8;
            t9 = t74;
            t10 = t74;
            goto L_0x100001f0;
          } else {
            // b56 @0x10000370
            // b64 @0x100003f0
            t92 = (*(uint32_t*)((uint32_t*)((t76 + 0x24))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t92;
            // b72 @0x10000470
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(((t74 | t75) + 0x10))));
            // b83 @0x10000520
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x2;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t74 | 0x2;
            goto L_0x100005d0;
          }
        }
        // b53 @0x10000340
        // b61 @0x100003c0
        // b69 @0x10000440
        if (t91 == 0x20) {
          // b79 @0x100004e0
          // b90 @0x10000590
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(((t74 | t75) + 0x10))));
          // b98 @0x10000610
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74 | t76;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74 | 0x1;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620062f0;
          // b106 @0x10000690
          t141 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0x9, 0x0, t74, t76);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620062f0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
          t11 = 0x0; /* t11: never set up on this edge */
          goto L_0x100004a0;
        }
        // b78 @0x100004d0
        // b89 @0x10000580
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007660;
        t4 = 0x17e224;
        t5 = 0xe;
        t6 = 0x173;
        t7 = 0x20;
        t8 = 0xd8;
        t9 = 0x13c;
        t10 = 0x0;
        goto L_0x100001f0;
      }
      goto L_0x100002b0;
    }
    // b37 @0x10000240
    // b39 @0x10000260
    if ((int32_t)((uint32_t)(t91)) <= 0x3) {
      // b41 @0x10000280
      // b45 @0x100002c0
      if (t91 != 0x1) {
        // b49 @0x10000300
        // b57 @0x10000380
        // b65 @0x10000400
        if (t91 != 0x2) {
          // b73 @0x10000480
          // b84 @0x10000530
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007660;
          t4 = 0x17e224;
          t5 = 0xe;
          t6 = 0x173;
          t7 = 0x2;
          t8 = 0xd8;
          t9 = 0x14e;
          t10 = 0x0;
          goto L_0x100001f0;
        }
        // b74 @0x10000490
        // b85 @0x10000540
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x5;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74 | t76;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620061b0;
        // b95 @0x100005e0
        t125 = sub_16e220(__entry_x27, t74, t76, 0x3, 0x2, 0x19, 0x0, 0x5);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620061b0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
        t11 = 0x0; /* t11: never set up on this edge */
        goto L_0x100004a0;
      }
      // b50 @0x10000310
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x6;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74 | t76;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620069c0;
      // b66 @0x10000410
      t93 = sub_16e220(__entry_x27, t74, t76, 0x87, 0x1, 0x19, 0x0, 0x6);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620069c0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
      t11 = 0x0; /* t11: never set up on this edge */
      goto L_0x100004a0;
    }
    // b42 @0x10000290
    // b46 @0x100002d0
    if (t91 != 0x4) {
      // b51 @0x10000320
      // b59 @0x100003a0
      // b67 @0x10000420
      if (t91 == 0x8) {
        // b77 @0x100004c0
        // b88 @0x10000570
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74 | (t74 | t75);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006810;
        // b97 @0x10000600
        _cse49 = t74 | t76;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse49;
        t127 = sub_16e220(__entry_x27, 0x0, _cse49, t74, _cse49, 0x179d00, t74 | t75, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006810;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147c0;
        // b105 @0x10000680
        _cse50 = __entry_x25 + 0x70;
        t128 = (*(uint64_t*)((uint64_t*)(_cse50)));
        (*(uint64_t*)((uint64_t*)(_cse50))) = t128 - 0xe0;
        t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t128))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t128 + 0x8)))) = t129;
        t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t128 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t128 + 0x18)))) = t130;
        t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t128 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t128 + 0x28)))) = t131;
        t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t128 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t128 + 0x38)))) = t132;
        _cse51 = __entry_x25 + 0xc8;
        t133 = (*(uint64_t*)((uint64_t*)(_cse51)));
        _cse52 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t128 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
        (*(uint64_t*)((uint64_t*)((t128 + 0x48)))) = t133;
        _cse53 = __entry_x25 + 0xd8;
        t134 = (*(uint64_t*)((uint64_t*)(_cse53)));
        _cse54 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t128 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
        (*(uint64_t*)((uint64_t*)((t128 + 0x58)))) = t134;
        _cse55 = __entry_x25 + 0xe8;
        t135 = (*(uint64_t*)((uint64_t*)(_cse55)));
        _cse56 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t128 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
        (*(uint64_t*)((uint64_t*)((t128 + 0x68)))) = t135;
        _cse57 = __entry_x25 + 0xf8;
        t136 = (*(uint64_t*)((uint64_t*)(_cse57)));
        _cse58 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t128 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
        (*(uint64_t*)((uint64_t*)((t128 + 0x78)))) = t136;
        t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse51))) = t137;
        t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse53))) = t138;
        t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse55))) = t139;
        (*(uint64_t*)((uint64_t*)(_cse58))) = t128;
        (*(uint64_t*)((uint64_t*)(_cse57))) = 0x62006810;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t140 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b113 @0x10000700
        t148 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t148;
        t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((t149 - 0x8)))) = t148;
        // b120 @0x10000770
        t166 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t166;
        // b126 @0x100007d0
        (*(uint16_t*)((uint16_t*)((t149 - 0x10)))) = (uint16_t)(t166);
        // b131 @0x10000820
        (*(uint64_t*)((uint64_t*)((t149 - 0x18)))) = t166;
        (*(uint64_t*)((uint64_t*)((t149 - 0x20)))) = t166;
        (*(uint64_t*)((uint64_t*)((t149 - 0x28)))) = t166;
        // b137 @0x10000880
        (*(uint64_t*)((uint64_t*)((t149 - 0x30)))) = t148;
        // b143 @0x100008e0
        t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        if (t197 == 0x0) {
          // b149 @0x10000940
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d00;
          // b158 @0x100009d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t166;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t197;
          _cse59 = __entry_x25 + 0xd8;
          t200 = (*(uint64_t*)((uint64_t*)(_cse59)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t148;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t200;
          _cse60 = __entry_x25 + 0xe8;
          t201 = (*(uint64_t*)((uint64_t*)(_cse60)));
          _cse61 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t201;
          _cse62 = __entry_x25 + 0xf8;
          t202 = (*(uint64_t*)((uint64_t*)(_cse62)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t202;
          t203 = (*(uint64_t*)((uint64_t*)((t149 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t149)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t203;
          t204 = (*(uint64_t*)((uint64_t*)((t149 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t149 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t204;
          t205 = (*(uint64_t*)((uint64_t*)((t149 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t149 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t205;
          t206 = (*(uint64_t*)((uint64_t*)((t149 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t149 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t206;
          t207 = (*(uint64_t*)((uint64_t*)((t149 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t149 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t207;
          t208 = (*(uint64_t*)((uint64_t*)((t149 + 0x58))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t149 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse59))) = t208;
          t209 = (*(uint64_t*)((uint64_t*)((t149 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t149 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse60))) = t209;
          t210 = (*(uint64_t*)((uint64_t*)((t149 + 0x78))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t149 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse62))) = t210;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t149;
          t211 = sub_16e25c(__entry_x27, t148, 0x0, 0x4b, t166, 0x19, t149, 0x1e);
          _cse63 = t202 + 0x10;
          t212 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse63)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse63;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1845 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1843)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004b0:
          // b76 @0x100004b0
          // b87 @0x10000560
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007660;
          t4 = 0x18cf34;
          t5 = 0xe;
          t6 = 0x179;
          t7 = 0x8;
          t8 = 0xd8;
          t9 = 0xe7;
          t10 = 0x0;
          goto L_0x100001f0;
        }
        // b148 @0x10000930
        // b157 @0x100009c0
        (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t149 - 0x30))));
        // b163 @0x10000a20
        if (xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))))) {
          // b170 @0x10000a90
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014900;
          t17 = 0x0;
          t18 = 0x0;
          t19 = 0x8;
          t20 = 0x17a1f4;
          t21 = 0x1d9;
L_0x10000b00:
          // b177 @0x10000b00
          t231 = sub_16e2dc(__entry_x26, __entry_x27, 0x2f587, t17, t18, t19, t20, t21);
          // b184 @0x10000b70
          t232 = (*(uint8_t*)((uint8_t*)((t231 + 0x4))));
          // b191 @0x10000be0
          t234 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          // b198 @0x10000c50
          // b207 @0x10000ce0
          t236 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint8_t*)((uint8_t*)((((t234 - 0x28) | 0x4) + t236)))) = t232;
          // b214 @0x10000d50
          t237 = (*(uint8_t*)((uint8_t*)((t231 + 0x1))));
          // b219 @0x10000da0
          t239 = (*(uint8_t*)((uint8_t*)((t231 + t236))));
          // b225 @0x10000e00
          t242 = (*(uint8_t*)((uint8_t*)((t231 + 0x3))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t242;
          // b229 @0x10000e40
          t243 = (*(uint8_t*)((uint8_t*)((t231 + 0x2))));
          // b233 @0x10000e80
          // b237 @0x10000ec0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)(t237) << 0x8)) & 0xffffffff) | (uint64_t)(t239);
          // b242 @0x10000f10
          // b246 @0x10000f50
          // b251 @0x10000fa0
          (*(uint32_t*)((uint32_t*)((t234 - 0x28)))) = (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t242) << 0x8)) & 0xffffffff) | (uint64_t)(t243))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t237) << 0x8)) & 0xffffffff) | (uint64_t)(t239))));
          // b256 @0x10000ff0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x4;
          // b259 @0x10001020
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x4;
          // b260 @0x10001030
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x5;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014b60;
          // b261 @0x10001040
          t257 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          _cse64 = t236 | t257;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse64;
          t258 = sub_16e220(__entry_x27, 0x0, _cse64, t236, _cse64, 0x5, 0x9, 0x19);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014b60;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
          t11 = 0x186768;
          goto L_0x100004a0;
        }
        // b169 @0x10000a80
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620148a0;
        // b176 @0x10000af0
        t230 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a48, 0x0, 0x0, 0x19, t149, 0x1d9);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t230;
        // b183 @0x10000b60
        (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t230 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b190 @0x10000bd0
        (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fabs64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
        // b197 @0x10000c40
        if (!(xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))) ? 0x0 : (((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))) < (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))) ? 0x0 : ((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))) == (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))))))) {
          // b206 @0x10000cd0
          // b213 @0x10000d40
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014a40;
          // b218 @0x10000d90
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014a40;
          t238 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x8, 0x11, 0x18c870, 0x8, 0x0);
          if (t238 == 0x0) {
            // b223 @0x10000de0
            _cse65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t240 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %2225 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2223)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b224 @0x10000df0
          t241 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t238)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t238;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2233 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2231)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000cc0:
          // b205 @0x10000cc0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014900;
          t17 = 0x1a;
          t18 = 0x182a20;
          t19 = t230;
          t20 = 0x8;
          t21 = 0x0;
          goto L_0x10000b00;
        }
        goto L_0x10000cc0;
      }
      goto L_0x100004b0;
    }
    // b52 @0x10000330
    // b60 @0x100003b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x5;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74 | t76;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006ab0;
    // b68 @0x10000430
    t94 = sub_16e220(__entry_x27, t74, t76, 0x2f, 0x4, 0x19, 0x0, 0x5);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006ab0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
    t11 = 0x0; /* t11: never set up on this edge */
    goto L_0x100004a0;
  }
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007660;
  t4 = 0x15e;
  t5 = 0x187594;
  t6 = 0x1a;
  t7 = t74;
  t8 = 0x1d;
  t9 = t75;
  t10 = 0x0;
L_0x100001f0:
  // b32 @0x100001f0
  _cse66 = __entry_x25 + 0xf0;
  t77 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xc8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t78;
  _cse68 = __entry_x25 + 0xd8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t74 | t75;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t79;
  _cse69 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t74;
  _cse70 = __entry_x25 + 0xf8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t77 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t77 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t77 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t77 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t77 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t77 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t77 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t77 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t77 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t77 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t88;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t77;
  t89 = sub_16e25c(__entry_x27, t4, t5, t6, t7, t8, t9, t10);
  _cse71 = t80 + 0x10;
  t90 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse71)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse71;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %624 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%622)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005d0:
  // b94 @0x100005d0
  if (t92 == 0x0) {
    // b102 @0x10000650
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x1;
  }
  // b101 @0x10000640
  // b110 @0x100006d0
  t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t143 + 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006bb0;
  // b117 @0x10000740
  _cse72 = t74 | t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse72;
  t151 = sub_16e220(__entry_x27, 0x0, _cse72, t74, _cse72, t143 + 0x1, 0x9, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006bb0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
  t11 = 0x186768;
L_0x100004a0:
  // b75 @0x100004a0
  _cse73 = __entry_x25 + 0x70;
  t96 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t96 - 0xb0;
  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t96))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t96 + 0x8)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t96 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t96 + 0x18)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t96 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t96 + 0x28)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t96 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t96 + 0x38)))) = t100;
  _cse74 = __entry_x25 + 0xc8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t96 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((t96 + 0x48)))) = t101;
  _cse76 = __entry_x25 + 0xd8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t96 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((t96 + 0x58)))) = t102;
  _cse78 = __entry_x25 + 0xe8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t96 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((t96 + 0x68)))) = t103;
  _cse80 = __entry_x25 + 0xf8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t96 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((t96 + 0x78)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t107;
  (*(uint64_t*)((uint64_t*)(_cse81))) = t96;
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t108 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, t11);
  // b86 @0x10000550
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b96 @0x100005f0
  t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t126 == 0x0) {
    goto L_0x10000670;
  }
  // b103 @0x10000660
  // b111 @0x100006e0
  t144 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t145 = (*(uint64_t*)((uint64_t*)((t126 + t144))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t145;
  // b118 @0x10000750
  if (t145 == 0x0) {
    // b125 @0x100007c0
    t12 = t144;
    t13 = 0x52;
    t14 = 0x0; /* t14: never set up on this edge */
    t15 = 0x8;
    t16 = 0x1f9;
    goto L_0x100006f0;
  }
  // b124 @0x100007b0
  // b130 @0x10000810
  t193 = (*(uint64_t*)((uint64_t*)((t126 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t193;
  if (t193 == 0x0) {
    // b136 @0x10000870
    // b142 @0x100008d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x7fffffff;
    // b147 @0x10000920
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) <= 0x7fffffff) {
      // b155 @0x100009a0
      // b162 @0x10000a10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x10))));
      t12 = t126;
L_0x10000a70:
      // b168 @0x10000a70
      t228 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t229 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      // b175 @0x10000ae0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t228 + t229) + 0x1;
      // b182 @0x10000b50
      if (((t228 + t229) + 0x1) > t193) {
        // b189 @0x10000bc0
        // b196 @0x10000c30
        t235 = (*(uint32_t*)((uint32_t*)((t126 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t235;
        // b204 @0x10000cb0
        if (t235 != 0x0) {
          // b212 @0x10000d30
          t12 = 0x0;
          t13 = t235;
          t14 = 0x1a;
          t15 = 0x39;
          t16 = 0x1a;
          goto L_0x100006f0;
        }
        goto L_0x10000d20;
      }
      // b188 @0x10000bb0
      // b195 @0x10000c20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t145 + t229;
      // b203 @0x10000ca0
      _cse82 = t228 + t229;
      t13 = _cse82;
      t14 = 0x1849ac;
      t15 = _cse82 + 0x1;
      t16 = 0x19;
      goto L_0x100006f0;
    }
    // b156 @0x100009b0
    t12 = 0x43;
    t13 = 0x8;
    t14 = t126;
    t15 = t193;
    t16 = 0x19;
    goto L_0x100006f0;
  }
  // b135 @0x10000860
  // b141 @0x100008c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x7fffffff;
  // b146 @0x10000910
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) > 0x7fffffff) {
    // b154 @0x10000990
    t12 = 0x4b;
    t13 = 0x8;
    t14 = t126;
    t15 = t193;
    t16 = 0x19;
    goto L_0x100006f0;
  }
  // b153 @0x10000980
  // b161 @0x10000a00
  t213 = (*(uint64_t*)((uint64_t*)((t126 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t213;
  // b167 @0x10000a60
  if (t213 < t193) {
    // b173 @0x10000ac0
    // b181 @0x10000b40
    t12 = 0x1c;
    goto L_0x10000a70;
  }
  // b174 @0x10000ad0
  t12 = 0x1c;
  t13 = 0x18;
  t14 = 0x48;
  t15 = 0x10;
  t16 = 0x19;
  goto L_0x100006f0;
  while (true) {
L_0x10000850:
    // b134 @0x10000850
    t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t195 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t194))));
    // b140 @0x100008b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t194 + 0x1;
    // b145 @0x10000900
    if (t195 == 0x0) {
      goto L_0x10000960;
    } else {
      // b152 @0x10000970
      continue;
    }
  }
L_0x10000960:
  // b151 @0x10000960
  // b160 @0x100009f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016ca0;
  // b166 @0x10000a50
  _cse83 = __entry_x25 + 0xf0;
  t214 = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t194;
  _cse84 = t194 + 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse84;
  _cse85 = __entry_x25 + 0xd8;
  t215 = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t195;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t215;
  _cse86 = __entry_x25 + 0xe8;
  t216 = (*(uint64_t*)((uint64_t*)(_cse86)));
  _cse87 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t216;
  _cse88 = __entry_x25 + 0xf8;
  t217 = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t217;
  t218 = (*(uint64_t*)((uint64_t*)((t214 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t214)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t218;
  t219 = (*(uint64_t*)((uint64_t*)((t214 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t214 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t219;
  t220 = (*(uint64_t*)((uint64_t*)((t214 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t214 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t220;
  t221 = (*(uint64_t*)((uint64_t*)((t214 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t214 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t221;
  t222 = (*(uint64_t*)((uint64_t*)((t214 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t214 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t222;
  t223 = (*(uint64_t*)((uint64_t*)((t214 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t214 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t223;
  t224 = (*(uint64_t*)((uint64_t*)((t214 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t214 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t224;
  t225 = (*(uint64_t*)((uint64_t*)((t214 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t214 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t225;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t214;
  t226 = sub_16e25c(__entry_x27, 0x0, 0x19, _cse84, 0xffffffffffffffff, t194, 0x18, 0x249);
  _cse89 = t217 + 0x10;
  t227 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse89)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse89;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1963 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1961)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100008f0:
    // b144 @0x100008f0
    t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t199 = (*(uint8_t*)((uint8_t*)((t198 + t122))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t199;
    // b150 @0x10000950
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(t199) & 0xffffffff;
    // b159 @0x100009e0
    if ((uint32_t)(t199) <= 0x22) {
      // b164 @0x10000a30
      // b171 @0x10000aa0
      // b178 @0x10000b10
      // b185 @0x10000b80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x400000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x400003700;
      // b192 @0x10000bf0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (0x1 << ((uint64_t)(t199) & 0x3f)) & 0x400003700;
      // b199 @0x10000c60
      if (((0x1 << ((uint64_t)(t199) & 0x3f)) & 0x400003700) == 0x0) {
        // b208 @0x10000cf0
        // b215 @0x10000d60
        if (((uint64_t)(t199) & 0xffffffff) != 0x0) {
          // b220 @0x10000db0
          goto L_0x10000ab0;
        } else {
          // b221 @0x10000dc0
          // b226 @0x10000e10
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t198 - (t122 | t123);
          // b230 @0x10000e50
          t244 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t198 - (t122 | t123)) + t244;
          // b234 @0x10000e90
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = ((t198 - (t122 | t123)) + t244) + 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014f80;
          // b238 @0x10000ed0
          _cse90 = t122 | t142;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse90;
          t246 = sub_16e220(__entry_x27, 0x0, _cse90, t122, _cse90, ((t198 - (t122 | t123)) + t244) + 0x3, 0x9, 0x19);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014f80;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
          t11 = 0x186768;
          goto L_0x100004a0;
        }
      }
      // b209 @0x10000d00
L_0x10000ba0:
      // b187 @0x10000ba0
      _cse91 = (__entry_x25 + 0x80);
      (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)(_cse91))) + 0x1;
      // b194 @0x10000c10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t198 + 0x1;
      // b202 @0x10000c90
      continue;
    } else {
      // b165 @0x10000a40
L_0x10000ab0:
      // b172 @0x10000ab0
      if (t199 != 0x5c) {
        // b179 @0x10000b20
        // b186 @0x10000b90
        t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      } else {
        // b180 @0x10000b30
        goto L_0x10000ba0;
      }
    }
    // b193 @0x10000c00
    if (0x20 > (uint32_t)(t199)) {
      // b201 @0x10000c80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t233 + 0x5;
    }
    // b200 @0x10000c70
    // b210 @0x10000d10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t198 + 0x1;
    // b216 @0x10000d70
    continue;
  }
L_0x10000670:
  // b104 @0x10000670
  t12 = 0x1b;
  t13 = 0x55;
  t14 = 0x0; /* t14: never set up on this edge */
  t15 = 0x18;
  t16 = 0x180ec0;
L_0x100006f0:
  // b112 @0x100006f0
  t146 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147b0;
  // b119 @0x10000760
  _cse92 = __entry_x25 + 0xf0;
  t152 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xc8;
  t153 = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t146 | t147;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t153;
  _cse94 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t147;
  _cse95 = __entry_x25 + 0xe8;
  t154 = (*(uint64_t*)((uint64_t*)(_cse95)));
  _cse96 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t154;
  _cse97 = __entry_x25 + 0xf8;
  t155 = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t152 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t152)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t152 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t152 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t152 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t152 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t152 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t152 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((t152 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t152 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t160;
  t161 = (*(uint64_t*)((uint64_t*)((t152 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((t152 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t161;
  t162 = (*(uint64_t*)((uint64_t*)((t152 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((t152 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = t162;
  t163 = (*(uint64_t*)((uint64_t*)((t152 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t152 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t163;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t152;
  t164 = sub_16e25c(__entry_x27, t12, 0x0, t13, t14, t15, t147, t16);
  _cse98 = t155 + 0x10;
  t165 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse98)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse98;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1396 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1394)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d20:
  // b211 @0x10000d20
  // b217 @0x10000d80
  // b222 @0x10000dd0
  if (0x40000000 <= ((t228 + t229) + 0x1)) {
    // b227 @0x10000e20
    // b231 @0x10000e60
    // b235 @0x10000ea0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x80000000;
    // b239 @0x10000ee0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7fffffff;
    // b243 @0x10000f20
    if (0x80000000 > ((t228 + t229) + 0x1)) {
      // b248 @0x10000f70
      t22 = 0x80000000;
      goto L_0x10000eb0;
    }
    // b247 @0x10000f60
    // b252 @0x10000fb0
    t12 = 0x1c;
    t13 = 0x1c;
    t14 = 0x0;
    t15 = (t228 + t229) + 0x1;
    t16 = 0x80000000;
    goto L_0x100006f0;
  }
  // b228 @0x10000e30
  // b232 @0x10000e70
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t228 + t229) + 0x1) << 0x1;
  t22 = 0x1a;
L_0x10000eb0:
  // b236 @0x10000eb0
  t245 = (*(uint64_t*)((uint64_t*)((t126 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t245;
  if (t245 != 0x0) {
    // b240 @0x10000ef0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014550;
    // b244 @0x10000f30
    t247 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a85, 0x38, t126, t245, 0x18, t22);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t247;
    t248 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t248 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014580;
    // b249 @0x10000f80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014580;
    _cse99 = __entry_x25 + 0xc8;
    t249 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse99))) + t248, (*(uint64_t*)((uint64_t*)(_cse99))), 0x0, t248, 0x6, 0x9);
    if (t249 == 0x0) {
      // b253 @0x10000fc0
      _cse100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t252 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse100)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse100;
      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2478 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2476)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b254 @0x10000fd0
    t253 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t249)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t249;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2486 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2484)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b241 @0x10000f00
  // b245 @0x10000f40
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014650;
  // b250 @0x10000f90
  t250 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a7d, 0x18, t126, 0x28, 0x18, t22);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t250;
  t251 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t251 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014680;
  // b255 @0x10000fe0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014680;
  _cse101 = __entry_x25 + 0xc8;
  t254 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse101))) + t251, (*(uint64_t*)((uint64_t*)(_cse101))), 0x0, t251, 0x6, 0x8);
  if (t254 == 0x0) {
    // b257 @0x10001000
    _cse102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t255 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse102)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse102;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2517 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2515)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b258 @0x10001010
  t256 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t254)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t254;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2525 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2523)), const:i64(0x3)), const:i64(0x63000000))");
}
