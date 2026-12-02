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
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107;
  uint64_t t108, t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119;
  uint64_t t120, t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131;
  uint64_t t132, t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143;
  uint64_t t144, t145, t146, t147, t148, t149, t150, t151, t152, t153, t154, t155;
  uint64_t t156, t157, t158, t159, t160, t161, t162, t163, t164, t165, t166, t167;
  uint64_t t168, t169, t170, t171, t172, t173, t174, t175, t176, t177, t178, t179;
  uint64_t t180, t181, t182, t183, t184, t185, t186, t187, t188, t189, t190, t191;
  uint64_t t192, t193, t194, t195, t196, t197, t198, t199, t200, t201, t202, t203;
  uint64_t t204, t205, t206, t207, t208, t209, t210, t211, t212, t213, t214, t215;
  uint64_t t216, t217, t218, t219, t220, t221, t222, t223, t224, t225, t226, t227;
  uint64_t t228, t229, t230, t231, t232, t233, t234, t235, t236, t237, t238, t239;
  uint64_t t240, t241, t242, t243, t244, t245, t246, t247, t248, t249, t250, t251;
  uint64_t t252, t253, t254, t255, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse19, _cse18;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse55, _cse54;
  uint64_t _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67;
  uint64_t _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79;
  uint64_t _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91;
  uint64_t _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103;
  uint64_t _cse104, _cse105, _cse106, _cse107, _cse109, _cse108, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115;
  uint64_t _cse116, _cse117, _cse118, _cse119, _cse120, _cse121, _cse122, _cse123, _cse124, _cse125;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t33 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t33 - 0xc0;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x18)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x28)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x38)))) = t37;
  _cse1 = __entry_x25 + 0xc8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x48)))) = t38;
  _cse3 = __entry_x25 + 0xd8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x58)))) = t39;
  _cse5 = __entry_x25 + 0xe8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x68)))) = t40;
  _cse7 = __entry_x25 + 0xf8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x78)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t44;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t33;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
  // b2 @0x10000010
  if (xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))))) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t46 - 0x10)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))));
  // b8 @0x10000070
  t62 = (*(uint64_t*)((uint64_t*)((t46 - 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t62;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t62 >> 0x20;
  // b10 @0x10000090
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((t62 >> 0x20) + 0xffffffffc0100000) | t62;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((t46 - 0x8)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))));
  // b13 @0x100000c0
  if ((uint32_t)((((t62 >> 0x20) + 0xffffffffc0100000) | t62)) != 0x0) {
    goto L_0x100000e0;
  }
  // b14 @0x100000d0
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ada0;
  // b18 @0x10000110
  t64 = sub_16e220(__entry_x27, 0x0, 0xfffffffffffffff8, 0x4, 0x18, 0x10, 0x0, t62 >> 0x20);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213ada0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b520;
  goto L_0x10000130;
L_0x100000e0:
  // b15 @0x100000e0
  // b17 @0x10000100
  t63 = (*(uint64_t*)((uint64_t*)((t46 - 0x8))));
  // b19 @0x10000120
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t63 >> 0x3f;
  // b23 @0x10000160
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t62 >> 0x3e) & 0x2;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x7fffffff;
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t63 >> 0x20) & 0x7fffffff;
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((t63 >> 0x20) & 0x7fffffff) | t63;
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((t62 >> 0x3e) & 0x2) | (t63 >> 0x3f);
  // b35 @0x10000220
  if ((uint32_t)((((t63 >> 0x20) & 0x7fffffff) | t63)) != 0x0) {
    // b38 @0x10000250
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t62 >> 0x20) & 0x7fffffff;
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((t62 >> 0x20) & 0x7fffffff) | t62;
    // b52 @0x10000330
    if ((uint32_t)((((t62 >> 0x20) & 0x7fffffff) | t62)) == 0x0) {
      // b59 @0x100003a0
      goto L_0x10000410;
    }
    // b60 @0x100003b0
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x7ff00000;
    // b75 @0x100004a0
    if ((uint32_t)(((t62 >> 0x20) & 0x7fffffff)) != 0x7ff00000) {
      // b84 @0x10000530
      // b93 @0x100005c0
      if ((uint32_t)(((t63 >> 0x20) & 0x7fffffff)) != 0x7ff00000) {
        // b102 @0x10000650
        // b112 @0x100006f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x4000000;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((t62 >> 0x20) & 0x7fffffff) + 0x4000000;
        // b126 @0x100007d0
        if ((uint32_t)((((t62 >> 0x20) & 0x7fffffff) + 0x4000000)) >= (uint32_t)(((t63 >> 0x20) & 0x7fffffff))) {
          // b138 @0x10000890
          // b151 @0x10000960
          if ((uint32_t)(((t62 >> 0x3e) & 0x2)) == 0x0) {
            // b163 @0x10000a20
            t29 = 0x8;
            t30 = 0x18b5b4;
            t31 = 0x1c;
            t32 = (t62 >> 0x20) & 0x7fffffff;
L_0x10000af0:
            // b176 @0x10000af0
            (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
            // b184 @0x10000b70
            (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fabs64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b2a0;
            // b192 @0x10000bf0
            t195 = sub_16e220(__entry_x27, 0x17, 0x177660, t29, 0x170cd4, t30, t31, t32);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213b2a0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b520;
L_0x10000130:
            // b20 @0x10000130
            _cse9 = __entry_x25 + 0x70;
            t65 = (*(uint64_t*)((uint64_t*)(_cse9)));
            (*(uint64_t*)((uint64_t*)(_cse9))) = t65 - 0x90;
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
            _cse10 = __entry_x25 + 0xc8;
            t70 = (*(uint64_t*)((uint64_t*)(_cse10)));
            _cse11 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t65 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
            (*(uint64_t*)((uint64_t*)((t65 + 0x48)))) = t70;
            _cse12 = __entry_x25 + 0xd8;
            t71 = (*(uint64_t*)((uint64_t*)(_cse12)));
            _cse13 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t65 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
            (*(uint64_t*)((uint64_t*)((t65 + 0x58)))) = t71;
            _cse14 = __entry_x25 + 0xe8;
            t72 = (*(uint64_t*)((uint64_t*)(_cse14)));
            _cse15 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t65 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
            (*(uint64_t*)((uint64_t*)((t65 + 0x68)))) = t72;
            _cse16 = __entry_x25 + 0xf8;
            t73 = (*(uint64_t*)((uint64_t*)(_cse16)));
            _cse17 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t65 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
            (*(uint64_t*)((uint64_t*)((t65 + 0x78)))) = t73;
            t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse10))) = t74;
            t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse12))) = t75;
            t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse14))) = t76;
            (*(uint64_t*)((uint64_t*)(_cse17))) = t65;
            (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t77 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff70);
            // b22 @0x10000150
            t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            (*(uint64_t*)((uint64_t*)((t78 - 0x10)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
            // b24 @0x10000170
            t79 = (*(uint64_t*)((uint64_t*)((t78 - 0x10))));
            // b26 @0x10000190
            // b28 @0x100001b0
            // b30 @0x100001d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t79 >> 0x20) & 0x7fffffff;
            // b32 @0x100001f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x44100000;
            // b34 @0x10000210
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t79 >> 0x3f;
            // b36 @0x10000230
            if (0x44100000 <= (uint32_t)(((t79 >> 0x20) & 0x7fffffff))) {
              // b39 @0x10000260
              // b43 @0x100002a0
              if (!xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))))) {
                // b47 @0x100002e0
                // b53 @0x10000340
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                goto L_0x100003c0;
              }
              // b48 @0x100002f0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bfe0;
              t0 = 0x0;
              t1 = 0x0;
              t2 = 0x0;
              t3 = 0x0;
              t4 = 0xa0;
              t5 = 0x187594;
              t6 = 0x179c60;
              goto L_0x10000350;
            }
            // b40 @0x10000270
            // b44 @0x100002b0
            // b49 @0x10000300
            if ((uint32_t)(((t79 >> 0x20) & 0x7fffffff)) > 0x3fdbffff) {
              // b56 @0x10000370
              // b63 @0x100003e0
              // b71 @0x10000460
              (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fabs64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
              goto L_0x100004d0;
            }
            // b55 @0x10000360
            // b62 @0x100003d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x3e3fffff;
            // b70 @0x10000450
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xffffffffffffffff;
            // b77 @0x100004c0
            if ((uint32_t)(((t79 >> 0x20) & 0x7fffffff)) <= 0x3e3fffff) {
              // b86 @0x10000550
              // b95 @0x100005e0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xfffff;
              // b105 @0x10000680
              if ((uint32_t)(((t79 >> 0x20) & 0x7fffffff)) <= 0xfffff) {
                // b114 @0x10000710
                // b127 @0x100007e0
                (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (uint32_t)((uint128_t)((uint32_t)((float)((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
                // b139 @0x100008a0
                (*(uint32_t*)((uint32_t*)((t78 - 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b780;
                // b152 @0x10000970
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xfffff;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0xffffffffffffffff;
                _cse19 = t79 >> 0x20;
                _cse18 = _cse19 & 0x7fffffff;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse18;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x3e3fffff;
                _cse20 = __entry_x25 + 0xe8;
                t170 = (*(uint64_t*)((uint64_t*)(_cse20)));
                _cse21 = __entry_x25 + 0xe0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t170;
                _cse22 = __entry_x25 + 0xf8;
                t171 = (*(uint64_t*)((uint64_t*)(_cse22)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t171;
                t172 = (*(uint64_t*)((uint64_t*)((t78 + 0x8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t78)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t172;
                t173 = (*(uint64_t*)((uint64_t*)((t78 + 0x18))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x10))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t173;
                t174 = (*(uint64_t*)((uint64_t*)((t78 + 0x28))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x20))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t174;
                t175 = (*(uint64_t*)((uint64_t*)((t78 + 0x38))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x30))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t175;
                t176 = (*(uint64_t*)((uint64_t*)((t78 + 0x48))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x40))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t176;
                t177 = (*(uint64_t*)((uint64_t*)((t78 + 0x58))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x50))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t177;
                t178 = (*(uint64_t*)((uint64_t*)((t78 + 0x68))));
                (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t78 + 0x60))));
                (*(uint64_t*)((uint64_t*)(_cse20))) = t178;
                t179 = (*(uint64_t*)((uint64_t*)((t78 + 0x78))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x70))));
                (*(uint64_t*)((uint64_t*)(_cse22))) = t179;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t78;
                t180 = sub_16e25c(__entry_x27, 0x19, 0x1a, 0x207, 0x1a, 0x187594, _cse18, 0x276);
                _cse23 = t171 + 0x10;
                t181 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
                __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1434 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1432)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b115 @0x10000720
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bfe0;
              t0 = 0x19;
              t1 = 0x1a;
              t2 = 0x207;
              t3 = 0x1a;
              t4 = 0xffffffffffffffff;
              t5 = (t79 >> 0x20) & 0x7fffffff;
              t6 = 0x249;
              goto L_0x10000350;
            }
            // b87 @0x10000560
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bb10;
            t24 = 0x207;
            t25 = 0x1a;
            t26 = 0xffffffffffffffff;
            t27 = (t79 >> 0x20) & 0x7fffffff;
            t28 = 0x21b;
            goto L_0x100005f0;
          }
          // b162 @0x10000a10
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b220;
          // b175 @0x10000ae0
          t188 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c514, 0x17e224, 0x0, 0x2, 0x1c, (t62 >> 0x20) & 0x7fffffff);
          // b183 @0x10000b60
          (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t188 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          // b191 @0x10000be0
          t193 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t193 + t194;
          // b197 @0x10000c40
          t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
          if ((uint32_t)(t196) > (uint32_t)((t193 + t194))) {
            // b203 @0x10000ca0
            // b207 @0x10000ce0
            t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            if ((uint32_t)(t198) != 0x0) {
              // b210 @0x10000d10
              // b214 @0x10000d50
              if ((uint32_t)(t198) == 0x2) {
                // b217 @0x10000d80
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b3d0;
                // b220 @0x10000db0
                t199 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c51c, 0x10, 0x2, 0x17a1f4, 0x0, 0x1c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t199;
                // b224 @0x10000df0
                (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t199 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b400;
                // b228 @0x10000e30
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t202 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c524, 0x18, /*undef*/0x0, t199, 0x8, 0x21b);
                // b232 @0x10000e70
                (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t202 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                // b235 @0x10000ea0
                (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
                // b238 @0x10000ed0
                (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b450;
                // b241 @0x10000f00
                _cse24 = __entry_x25 + 0xf0;
                t218 = (*(uint64_t*)((uint64_t*)(_cse24)));
                _cse25 = __entry_x25 + 0xc8;
                t219 = (*(uint64_t*)((uint64_t*)(_cse25)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t202;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t219;
                _cse26 = __entry_x25 + 0xd8;
                t220 = (*(uint64_t*)((uint64_t*)(_cse26)));
                _cse27 = __entry_x25 + 0xd0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t220;
                _cse28 = __entry_x25 + 0xe8;
                t221 = (*(uint64_t*)((uint64_t*)(_cse28)));
                _cse29 = __entry_x25 + 0xe0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t221;
                _cse30 = __entry_x25 + 0xf8;
                t222 = (*(uint64_t*)((uint64_t*)(_cse30)));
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
                (*(uint64_t*)((uint64_t*)(_cse25))) = t227;
                t228 = (*(uint64_t*)((uint64_t*)((t218 + 0x58))));
                (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t218 + 0x50))));
                (*(uint64_t*)((uint64_t*)(_cse26))) = t228;
                t229 = (*(uint64_t*)((uint64_t*)((t218 + 0x68))));
                (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t218 + 0x60))));
                (*(uint64_t*)((uint64_t*)(_cse28))) = t229;
                t230 = (*(uint64_t*)((uint64_t*)((t218 + 0x78))));
                (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t218 + 0x70))));
                (*(uint64_t*)((uint64_t*)(_cse30))) = t230;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t218;
                t231 = sub_16e25c(__entry_x27, 0x0, 0x0, 0x2, 0x187594, 0x8, 0x0, 0x18);
                _cse31 = t222 + 0x10;
                t232 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
                __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2167 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2165)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b216 @0x10000d70
              // b219 @0x10000da0
              if ((uint32_t)(t198) == 0x1) {
                // b222 @0x10000dd0
                // b226 @0x10000e10
                (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fneg64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b320;
                // b230 @0x10000e50
                _cse32 = __entry_x25 + 0xf0;
                t204 = (*(uint64_t*)((uint64_t*)(_cse32)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t198;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t193 + t194;
                _cse33 = __entry_x25 + 0xd8;
                t205 = (*(uint64_t*)((uint64_t*)(_cse33)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t193;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t205;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t194;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t196;
                _cse34 = __entry_x25 + 0xf8;
                t206 = (*(uint64_t*)((uint64_t*)(_cse34)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t206;
                t207 = (*(uint64_t*)((uint64_t*)((t204 + 0x8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t204)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t207;
                t208 = (*(uint64_t*)((uint64_t*)((t204 + 0x18))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t204 + 0x10))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t208;
                t209 = (*(uint64_t*)((uint64_t*)((t204 + 0x28))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t204 + 0x20))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t209;
                t210 = (*(uint64_t*)((uint64_t*)((t204 + 0x38))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t204 + 0x30))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t210;
                t211 = (*(uint64_t*)((uint64_t*)((t204 + 0x48))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t204 + 0x40))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t211;
                t212 = (*(uint64_t*)((uint64_t*)((t204 + 0x58))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t204 + 0x50))));
                (*(uint64_t*)((uint64_t*)(_cse33))) = t212;
                t213 = (*(uint64_t*)((uint64_t*)((t204 + 0x68))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t204 + 0x60))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t213;
                t214 = (*(uint64_t*)((uint64_t*)((t204 + 0x78))));
                (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t204 + 0x70))));
                (*(uint64_t*)((uint64_t*)(_cse34))) = t214;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t204;
                t215 = sub_16e25c(__entry_x27, 0x0, 0x0, 0x249, 0x0, 0x187594, 0x170194, 0x1c);
                _cse35 = t206 + 0x10;
                t216 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
                __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1991 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1989)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b223 @0x10000de0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b460;
              // b227 @0x10000e20
              t201 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c51c, t198, 0x18, 0x17, 0x0, 0x1c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t201;
              // b231 @0x10000e60
              (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t201 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b490;
              // b234 @0x10000e90
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t217 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c52c, 0x18, /*undef*/0x0, t201, 0x8, 0x21b);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t217;
              // b237 @0x10000ec0
              (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t217 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              // b240 @0x10000ef0
              (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
              // b243 @0x10000f20
              (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b4e0;
              t7 = 0x0;
              t8 = 0x0;
              t9 = 0x4;
              t10 = 0x0; /* t10: never set up on this edge */
              t11 = 0x10;
              t12 = 0x0;
              t13 = 0x18;
              goto L_0x10000390;
            }
            // b211 @0x10000d20
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b4e0;
            t7 = 0x249;
            t8 = 0x0;
            t9 = 0x23;
            t10 = 0x0;
            t11 = 0x187594;
            t12 = 0x0;
            t13 = 0x1c;
            goto L_0x10000390;
          }
          // b202 @0x10000c90
          t29 = 0x19;
          t30 = t188;
          t31 = 0x0;
          t32 = 0x1c;
          goto L_0x10000af0;
        }
        // b137 @0x10000880
        goto L_0x10000700;
      }
      // b103 @0x10000660
L_0x10000700:
      // b113 @0x10000700
L_0x10000410:
      // b66 @0x10000410
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      goto L_0x10000490;
    }
    // b83 @0x10000520
    // b92 @0x100005b0
    if ((uint32_t)(((t63 >> 0x20) & 0x7fffffff)) == 0x7ff00000) {
      // b100 @0x10000630
      // b110 @0x100006d0
      if ((int32_t)((uint32_t)((((t62 >> 0x3e) & 0x2) | (t63 >> 0x3f)))) <= 0x1) {
        // b122 @0x10000790
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b060;
        // b133 @0x10000840
        t168 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c54c, 0x21b, 0x1c, 0xb, 0x1b, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t168;
        // b145 @0x10000900
        (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t168 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b158 @0x100009d0
        if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))) == 0x0) {
          // b170 @0x10000a90
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b4e0;
          t7 = 0x249;
          t8 = 0x0;
          t9 = 0x45;
          t10 = 0x0;
          t11 = 0x187594;
          t12 = 0x0;
          t13 = 0x173;
          goto L_0x10000390;
        }
        // b169 @0x10000a80
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b0b0;
        // b181 @0x10000b40
        t190 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c564, 0x19, 0x0, t168, 0x0, 0x173);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t190;
        // b189 @0x10000bc0
        goto L_0x100004e0;
      }
      // b123 @0x100007a0
      goto L_0x10000850;
    }
    // b101 @0x10000640
    // b111 @0x100006e0
    if ((int32_t)((uint32_t)((((t62 >> 0x3e) & 0x2) | (t63 >> 0x3f)))) <= 0x1) {
      // b124 @0x100007b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b180;
      // b135 @0x10000860
      t169 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c514, 0x21b, 0x1c, 0xb, 0x1b, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t169;
      // b148 @0x10000930
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t169 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b161 @0x10000a00
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))) != 0x0) {
        // b173 @0x10000ac0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b1d0;
        // b182 @0x10000b50
        t191 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c544, 0x19, 0x0, t169, 0x0, 0x173);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t191;
        // b190 @0x10000bd0
        goto L_0x100004e0;
      }
      // b174 @0x10000ad0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b4e0;
      t7 = 0x249;
      t8 = 0x0;
      t9 = 0x33;
      t10 = 0x0;
      t11 = 0x187594;
      t12 = 0x0;
      t13 = 0x173;
      goto L_0x10000390;
    }
    // b125 @0x100007c0
    // b136 @0x10000870
    if ((uint32_t)((((t62 >> 0x3e) & 0x2) | (t63 >> 0x3f))) == 0x2) {
      // b150 @0x10000950
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213aed0;
      t14 = 0xffffffffffffffb5;
      t15 = 0x2;
      t16 = 0x17a1f4;
      t17 = 0x1b;
      t18 = 0x1a;
L_0x10000470:
      // b72 @0x10000470
      t110 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c524, t14, t15, t16, t17, t18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t110;
      goto L_0x100004e0;
    }
    // b149 @0x10000940
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b3a0;
    t19 = ((t62 >> 0x20) & 0x7fffffff) | t62;
    t20 = 0x2;
    t21 = 0xb;
    t22 = 0x1b;
    t23 = 0x1a;
L_0x10000480:
    // b73 @0x10000480
    t111 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c52c, t19, t20, t21, t22, t23);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t111;
    // b80 @0x100004f0
    goto L_0x100004e0;
  }
  // b37 @0x10000240
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))));
  // b45 @0x100002c0
  if (0x2 <= (uint32_t)((((t62 >> 0x3e) & 0x2) | (t63 >> 0x3f)))) {
    // b50 @0x10000310
    // b57 @0x10000380
    if ((uint32_t)((((t62 >> 0x3e) & 0x2) | (t63 >> 0x3f))) != 0x3) {
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213aed0;
      t14 = 0x18;
      t15 = 0x3;
      t16 = 0x2;
      t17 = 0x0;
      t18 = 0x17e224;
      goto L_0x10000470;
    }
    // b65 @0x10000400
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b3a0;
    t19 = 0x4f;
    t20 = 0x3;
    t21 = 0x17a1f4;
    t22 = 0x0;
    t23 = 0x17e224;
    goto L_0x10000480;
  }
  // b51 @0x10000320
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b4e0;
  t7 = 0x0;
  t8 = ((t62 >> 0x3e) & 0x2) | (t63 >> 0x3f);
  t9 = 0x18;
  t10 = 0x3;
  t11 = 0x2;
  t12 = 0x249;
  t13 = t62 >> 0x20;
L_0x10000390:
  // b58 @0x10000390
  _cse36 = __entry_x25 + 0xf0;
  t95 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xc8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t96;
  _cse39 = __entry_x25 + 0xd8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t97;
  _cse41 = __entry_x25 + 0xe8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t98;
  _cse43 = __entry_x25 + 0xf8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t95 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t95)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t95 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t95 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t95 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t95 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t95 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t95 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t95 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t95 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t95 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t95 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t95 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t95 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t95 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t95 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t95;
  t108 = sub_16e25c(__entry_x27, t7, t8, t9, t10, t11, t12, t13);
  _cse44 = t99 + 0x10;
  t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %685 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%683)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000850:
  // b134 @0x10000850
  if ((uint32_t)((((t62 >> 0x3e) & 0x2) | (t63 >> 0x3f))) != 0x2) {
    // b146 @0x10000910
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b350;
    // b159 @0x100009e0
    t185 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c554, ((t62 >> 0x20) & 0x7fffffff) | t62, 0x2, 0xb, 0x1b, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t185;
    // b171 @0x10000aa0
  } else {
    // b147 @0x10000920
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b4f0;
    // b160 @0x100009f0
    t186 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c55c, 0x1c, 0x2, 0x17a1f4, 0x1b, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t186;
    // b172 @0x10000ab0
  }
L_0x100004e0:
  // b79 @0x100004e0
  t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t113 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213af00;
  // b90 @0x10000590
  _cse45 = __entry_x25 + 0xf0;
  t115 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xc8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t113;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t116;
  _cse47 = __entry_x25 + 0xd8;
  t117 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t117;
  _cse49 = __entry_x25 + 0xe8;
  t118 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t118;
  _cse51 = __entry_x25 + 0xf8;
  t119 = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t115 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t115 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t115 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t115 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t115 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t115 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t115 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t115 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t115 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t115 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t115 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t127;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t115;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t128 = sub_16e25c(__entry_x27, 0x0, 0x0, 0x18, /*undef*/0x0, t113, 0x0, 0x249);
  _cse52 = t119 + 0x10;
  t129 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %882 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%880)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000490:
  // b74 @0x10000490
  if ((uint32_t)((t63 >> 0x3f)) == 0x0) {
    // b82 @0x10000510
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  }
  // b81 @0x10000500
  // b91 @0x100005a0
  _cse53 = __entry_x25 + 0xc0;
  t130 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)(_cse53))) = ((uint64_t)((uint32_t)(t130)) & 0xffffffff) << 0x3;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213afa0;
  // b99 @0x10000620
  _cse55 = (uint32_t)(t130);
  _cse54 = _cse55 & 0xffffffff;
  t133 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c534, _cse54, 0x21b, 0x3, t130, _cse54);
  // b109 @0x100006c0
  t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t133 + t148))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213afd0;
  // b121 @0x10000780
  _cse56 = __entry_x25 + 0xf0;
  t150 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t148;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t133;
  _cse57 = __entry_x25 + 0xd8;
  t151 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t151;
  _cse59 = __entry_x25 + 0xe8;
  t152 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t152;
  _cse61 = __entry_x25 + 0xf8;
  t153 = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t150 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t150)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t150 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t150 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t150 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t150 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t150 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t150 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t150 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t150 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t150 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t150 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((t150 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t150 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t160;
  t161 = (*(uint64_t*)((uint64_t*)((t150 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t150 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t161;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t150;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t162 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x19, /*undef*/0x0, t133, 0x0, 0x249);
  _cse62 = t153 + 0x10;
  t163 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse62)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse62;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1192 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1190)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004d0:
  // b78 @0x100004d0
  if ((uint32_t)(((t79 >> 0x20) & 0x7fffffff)) <= 0x3ff2ffff) {
    // b88 @0x10000570
    // b97 @0x10000600
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x3fe5ffff;
    // b107 @0x100006a0
    if ((uint32_t)(((t79 >> 0x20) & 0x7fffffff)) <= 0x3fe5ffff) {
      // b117 @0x10000740
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b820;
      // b129 @0x10000800
      t164 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c56c, 0x207, 0x18b2cc, 0x17d8f4, (t79 >> 0x20) & 0x7fffffff, 0x207);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t164;
      // b141 @0x100008c0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t164 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b850;
      // b154 @0x10000990
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t182 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c58c, 0x19, /*undef*/0x0, t164, 0x8, 0x21b);
      // b165 @0x10000a40
      t187 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t182 + t187))));
      // b178 @0x10000b10
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b186 @0x10000b90
      _cse63 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse63))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse63))))))))));
      // b194 @0x10000c10
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b199 @0x10000c60
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b205 @0x10000cc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t187;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bb10;
      t24 = 0x4;
      t25 = 0x0;
      t26 = 0x21b;
      t27 = t187;
      t28 = 0x25;
    } else {
      // b118 @0x10000750
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ba10;
      // b130 @0x10000810
      t165 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c56c, 0x207, 0x18b2cc, 0x17d8f4, (t79 >> 0x20) & 0x7fffffff, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t165;
      // b142 @0x100008d0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t165 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ba40;
      // b155 @0x100009a0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t183 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c584, 0x19, /*undef*/0x0, t165, 0x8, 0x21b);
      // b166 @0x10000a50
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t183 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b179 @0x10000b20
      _cse64 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse64))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse64))))))))));
      // b187 @0x10000ba0
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b195 @0x10000c20
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b200 @0x10000c70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bb10;
      t24 = 0x17a1f4;
      t25 = 0x21b;
      t26 = 0x10;
      t27 = 0x19;
      t28 = 0x18;
    }
  } else {
    // b89 @0x10000580
    // b98 @0x10000610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x40037fff;
    // b108 @0x100006b0
    if ((uint32_t)(((t79 >> 0x20) & 0x7fffffff)) <= 0x40037fff) {
      // b119 @0x10000760
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b920;
      // b131 @0x10000820
      t166 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c574, 0x207, 0x18b2cc, 0x17d8f4, (t79 >> 0x20) & 0x7fffffff, 0x207);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t166;
      // b143 @0x100008e0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t166 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b950;
      // b156 @0x100009b0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t184 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c57c, 0x19, /*undef*/0x0, t166, 0x8, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184;
      // b167 @0x10000a60
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t184 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b980;
      // b180 @0x10000b30
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t189 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c584, 0x19, /*undef*/0x0, t184, 0x10, 0x21b);
      // b188 @0x10000bb0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t189 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b196 @0x10000c30
      _cse65 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse65))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse65))))))))));
      // b201 @0x10000c80
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b206 @0x10000cd0
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
      // b209 @0x10000d00
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b213 @0x10000d40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x2;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bb10;
      t24 = 0x17a1f4;
      t25 = 0x21b;
      t26 = 0x18;
      t27 = 0x19;
      t28 = 0x0;
    } else {
      // b120 @0x10000770
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bac0;
      // b132 @0x10000830
      t167 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c56c, 0x207, 0x18b2cc, 0x17d8f4, (t79 >> 0x20) & 0x7fffffff, 0x21b);
      // b144 @0x100008f0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t167 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b157 @0x100009c0
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b168 @0x10000a70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x3;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bb10;
      t24 = 0x19;
      t25 = 0x0;
      t26 = 0x3;
      t27 = 0x8;
      t28 = 0x5f;
    }
  }
L_0x100005f0:
  // b96 @0x100005f0
  t132 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c594, t24, t25, t26, t27, t28);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t132;
  // b106 @0x10000690
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t132 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bb40;
  // b116 @0x10000730
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t149 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c59c, 0x1a, /*undef*/0x0, t132, 0x8, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t149;
  // b128 @0x100007f0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t149 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b140 @0x100008b0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
  // b153 @0x10000980
  _cse66 = __entry_x24 + 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse66)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse66))))))))));
  // b164 @0x10000a30
  _cse67 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse67))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse67))))))))));
  // b177 @0x10000b00
  _cse68 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse68))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse68)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bbb0;
  // b185 @0x10000b80
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t192 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5a4, 0x4, /*undef*/0x0, 0x10, 0x8, 0x20);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t192;
  // b193 @0x10000c00
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t192 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bbe0;
  // b198 @0x10000c50
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t197 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5ac, 0x1a, /*undef*/0x0, t192, 0x10, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t197;
  // b204 @0x10000cb0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t197 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b208 @0x10000cf0
  _cse69 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse69))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse69))))))))));
  // b212 @0x10000d30
  _cse70 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse70))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse70)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
  // b215 @0x10000d60
  _cse71 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse71))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse71))))))))));
  // b218 @0x10000d90
  _cse72 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse72))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse72)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bc50;
  // b221 @0x10000dc0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t200 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5b4, 0xa, /*undef*/0x0, 0x28, 0x8, 0x20);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t200;
  // b225 @0x10000e00
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t200 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bc80;
  // b229 @0x10000e40
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t203 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5bc, 0x1a, /*undef*/0x0, t200, 0x10, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t203;
  // b233 @0x10000e80
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t203 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b236 @0x10000eb0
  _cse73 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse73))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse73))))))))));
  // b239 @0x10000ee0
  _cse74 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse74))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse74)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
  // b242 @0x10000f10
  _cse75 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse75))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse75))))))))));
  // b244 @0x10000f30
  _cse76 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse76))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse76)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
  // b245 @0x10000f40
  _cse77 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse77))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse77))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bd00;
  // b246 @0x10000f50
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t233 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5c4, 0xa, /*undef*/0x0, 0x28, 0x8, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t233;
  // b247 @0x10000f60
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t233 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bd30;
  // b248 @0x10000f70
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t234 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5cc, 0x1a, /*undef*/0x0, t233, 0x10, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t234;
  // b249 @0x10000f80
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t234 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bd60;
  // b250 @0x10000f90
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t235 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5d4, 0x1a, /*undef*/0x0, t234, 0x18, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t235;
  // b251 @0x10000fa0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t235 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b252 @0x10000fb0
  _cse78 = (__entry_x24 + 0x10);
  (*(uint64_t*)((uint64_t*)(_cse78))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse78))))))))));
  // b253 @0x10000fc0
  _cse79 = (__entry_x24 + 0x10);
  (*(uint64_t*)((uint64_t*)(_cse79))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse79)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
  // b254 @0x10000fd0
  _cse80 = (__entry_x24 + 0x10);
  (*(uint64_t*)((uint64_t*)(_cse80))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse80))))))))));
  // b255 @0x10000fe0
  _cse81 = (__entry_x24 + 0x10);
  (*(uint64_t*)((uint64_t*)(_cse81))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse81)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bdd0;
  // b256 @0x10000ff0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t236 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5dc, 0xa, /*undef*/0x0, 0x28, 0x10, 0x20);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t236;
  // b257 @0x10001000
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t236 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213be00;
  // b258 @0x10001010
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t237 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5e4, 0x1a, /*undef*/0x0, t236, 0x18, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t237;
  // b259 @0x10001020
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t237 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b260 @0x10001030
  _cse82 = (__entry_x24 + 0x10);
  (*(uint64_t*)((uint64_t*)(_cse82))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse82))))))))));
  // b261 @0x10001040
  _cse83 = (__entry_x24 + 0x10);
  (*(uint64_t*)((uint64_t*)(_cse83))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse83)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
  // b262 @0x10001050
  _cse84 = (__entry_x24 + 0x10);
  (*(uint64_t*)((uint64_t*)(_cse84))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse84))))))))));
  // b263 @0x10001060
  _cse85 = (__entry_x24 + 0x10);
  (*(uint64_t*)((uint64_t*)(_cse85))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse85)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
  // b264 @0x10001070
  _cse86 = (__entry_x24 + 0x10);
  (*(uint64_t*)((uint64_t*)(_cse86))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse86))))))))));
  // b265 @0x10001080
  t238 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((int32_t)((uint32_t)(t238)) <= (int32_t)(0xffffffff)) {
    goto L_0x10001090;
  }
  // b267 @0x100010a0
  // b269 @0x100010c0
  // b271 @0x100010e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)(t238))) << 0x3;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bf00;
  // b273 @0x10001100
  t239 = sub_16e2dc(__entry_x26, __entry_x27, 0x57f2c, 0x3, 0x19, 0x189d58, 0x10, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t239;
  // b275 @0x10001120
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t239 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bf30;
  // b276 @0x10001130
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t254 = sub_16e2dc(__entry_x26, __entry_x27, 0x57f0c, 0x1a, /*undef*/0x0, t239, 0x18, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t254;
  // b277 @0x10001140
  _cse87 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse87))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse87))))))))));
  // b278 @0x10001150
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t254 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))));
  // b279 @0x10001160
  _cse88 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse88))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse88))))))))));
  // b280 @0x10001170
  _cse89 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse89))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse89)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
  // b281 @0x10001180
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
  // b282 @0x10001190
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
  // b283 @0x100011a0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fneg64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  // b284 @0x100011b0
  t255 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if ((uint32_t)(t255) == 0x0) {
    // b286 @0x100011d0
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))));
    t0 = 0x2;
    t4 = 0x8;
  } else {
    t0 = 0x0;
    t4 = 0x18765c;
  }
  // b285 @0x100011c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bfe0;
  t1 = 0x0;
  t2 = 0x0;
  t3 = t255;
  t5 = 0x187594;
  t6 = 0x0;
L_0x10000350:
  // b54 @0x10000350
  _cse90 = __entry_x25 + 0xf0;
  t80 = (*(uint64_t*)((uint64_t*)(_cse90)));
  _cse91 = __entry_x25 + 0xc8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t81;
  _cse93 = __entry_x25 + 0xd8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t82;
  _cse95 = __entry_x25 + 0xe8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse95)));
  _cse96 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t83;
  _cse97 = __entry_x25 + 0xf8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t80 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t80 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t80 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t80 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t80 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t80 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t80 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((t80 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t80 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((t80 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t80 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((t80 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t92;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t80;
  t93 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse98 = t84 + 0x10;
  t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse98)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse98;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %594 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%592)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001090:
  // b266 @0x10001090
  // b268 @0x100010b0
  _cse99 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse99))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse99))))))))));
  // b270 @0x100010d0
  _cse100 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse100))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse100))))))))));
  // b272 @0x100010f0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bed0;
  // b274 @0x10001110
  _cse101 = __entry_x25 + 0xf0;
  t240 = (*(uint64_t*)((uint64_t*)(_cse101)));
  _cse102 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t238;
  _cse103 = __entry_x25 + 0xd8;
  t241 = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t237;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t241;
  _cse104 = __entry_x25 + 0xe8;
  t242 = (*(uint64_t*)((uint64_t*)(_cse104)));
  _cse105 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t242;
  _cse106 = __entry_x25 + 0xf8;
  t243 = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t243;
  t244 = (*(uint64_t*)((uint64_t*)((t240 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t240)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t244;
  t245 = (*(uint64_t*)((uint64_t*)((t240 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t240 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t245;
  t246 = (*(uint64_t*)((uint64_t*)((t240 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t240 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t246;
  t247 = (*(uint64_t*)((uint64_t*)((t240 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t240 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t247;
  t248 = (*(uint64_t*)((uint64_t*)((t240 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t240 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t248;
  t249 = (*(uint64_t*)((uint64_t*)((t240 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t240 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t249;
  t250 = (*(uint64_t*)((uint64_t*)((t240 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((t240 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t250;
  t251 = (*(uint64_t*)((uint64_t*)((t240 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((t240 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t251;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t240;
  t252 = sub_16e25c(__entry_x27, 0x4, 0x10, 0x2, 0x187594, 0x8, 0x8, 0x0);
  _cse107 = t243 + 0x10;
  t253 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse107)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse107;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2501 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2499)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003c0:
  // b61 @0x100003c0
  if ((uint32_t)((t79 >> 0x3f)) == 0x0) {
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  }
  // b68 @0x10000430
  // b76 @0x100004b0
  t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((uint64_t)((uint32_t)(t112)) & 0xffffffff) << 0x3;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b650;
  // b85 @0x10000540
  _cse109 = (uint32_t)(t112);
  _cse108 = _cse109 & 0xffffffff;
  t114 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5ec, _cse108, 0x21b, 0x3, t112, _cse108);
  // b94 @0x100005d0
  t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t114 + t131))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b680;
  // b104 @0x10000670
  _cse110 = __entry_x25 + 0xf0;
  t134 = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t131;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t114;
  _cse111 = __entry_x25 + 0xd8;
  t135 = (*(uint64_t*)((uint64_t*)(_cse111)));
  _cse112 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t135;
  _cse113 = __entry_x25 + 0xe8;
  t136 = (*(uint64_t*)((uint64_t*)(_cse113)));
  _cse114 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse114)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t136;
  _cse115 = __entry_x25 + 0xf8;
  t137 = (*(uint64_t*)((uint64_t*)(_cse115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t134 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t134)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t134 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t134 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t134 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t134 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((t134 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t134 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t141;
  t142 = (*(uint64_t*)((uint64_t*)((t134 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t134 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t142;
  t143 = (*(uint64_t*)((uint64_t*)((t134 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)((t134 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((t134 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = (*(uint64_t*)((uint64_t*)((t134 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t134 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((t134 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = t145;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t134;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t146 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x19, /*undef*/0x0, t114, 0x0, 0x249);
  _cse116 = t137 + 0x10;
  t147 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse116)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse116;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1030 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1028)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000020:
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ace0;
  // b7 @0x10000060
  _cse117 = __entry_x25 + 0xf0;
  t47 = (*(uint64_t*)((uint64_t*)(_cse117)));
  _cse118 = __entry_x25 + 0xc8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse118)));
  _cse119 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse119)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t48;
  _cse120 = __entry_x25 + 0xd8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse120)));
  _cse121 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse121)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t49;
  _cse122 = __entry_x25 + 0xe8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse122)));
  _cse123 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t50;
  _cse124 = __entry_x25 + 0xf8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse124)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t47 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t47 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t47 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t47 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t47 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse119))) = (*(uint64_t*)((uint64_t*)((t47 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t47 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = (*(uint64_t*)((uint64_t*)((t47 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t47 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = (*(uint64_t*)((uint64_t*)((t47 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t47 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = (*(uint64_t*)((uint64_t*)((t47 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t47;
  t60 = sub_16e25c(__entry_x27, 0x4, 0x10, 0x2, 0x2, 0x8, 0x0, 0x184bb0);
  _cse125 = t51 + 0x10;
  t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse125)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse125;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %191 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%189)), const:i64(0x3)), const:i64(0x63000000))");
}
