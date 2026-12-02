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
  uint64_t t48, t49, t50, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145;
  uint64_t t146, t147, t148, t149, t150, t151, t152, t154, t155, t156, t157, t158;
  uint64_t t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169, t170;
  uint64_t t171, t172, t174, t175, t176, t178, t179, t180, t181, t182, t183, t184;
  uint64_t t185, t186, t187, t188, t189, t190, t191, t192, t193, t194, t195, t196;
  uint64_t t198, t199, t200, t201, t202, t203, t204, t205, t206, t207, t208, t209;
  uint64_t t210, t211, t212, t213, t214, t215, t216, t217, t218, t219, t220, t221;
  uint64_t t222, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58;
  uint64_t _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70;
  uint64_t _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82;
  uint64_t _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94;
  uint64_t _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101;
  uint32_t t51, t125, t153, t173, t177, t197;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t21 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t21 - 0xb0;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x8)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x18)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x28)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x38)))) = t25;
  _cse1 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x48)))) = t26;
  _cse3 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x58)))) = t27;
  _cse5 = __entry_x25 + 0xe8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x68)))) = t28;
  _cse7 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x78)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t32;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t34 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t35 = (*(uint64_t*)((uint64_t*)((t34 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t35;
  if (t35 == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c45f0;
    t0 = 0x19;
    t1 = 0x8;
    t2 = t34;
    t3 = t35;
    t4 = 0x18;
    t5 = 0x1f1;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t51 = (*(uint32_t*)((uint32_t*)((t34 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t51;
  // b9 @0x10000080
  if (t51 != 0xf) {
    // b10 @0x10000090
    // b12 @0x100000b0
    if (t51 == 0x1) {
      // b14 @0x100000d0
      // b17 @0x10000100
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c4490;
      // b20 @0x10000130
      t68 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b30c, 0x17a1f4, 0x21b, 0x173, 0x17fc1c, 0x1f1);
      // b23 @0x10000160
      t82 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))) = (*(uint32_t*)((uint32_t*)((t68 + t82))));
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
      t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t85;
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
      // b32 @0x100001f0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x1c)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c45d0;
      // b34 @0x10000210
      t103 = sub_16e220(__entry_x27, t82, 0x5, 0x184048, 0x160, 0x7, 0x12, t85);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c45d0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a50;
      // b36 @0x10000230
      _cse9 = __entry_x25 + 0x70;
      t104 = (*(uint64_t*)((uint64_t*)(_cse9)));
      (*(uint64_t*)((uint64_t*)(_cse9))) = t104 - 0xc0;
      t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t104))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t104 + 0x8)))) = t105;
      t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t104 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t104 + 0x18)))) = t106;
      t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t104 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t104 + 0x28)))) = t107;
      t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t104 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t104 + 0x38)))) = t108;
      _cse10 = __entry_x25 + 0xc8;
      t109 = (*(uint64_t*)((uint64_t*)(_cse10)));
      _cse11 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t104 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
      (*(uint64_t*)((uint64_t*)((t104 + 0x48)))) = t109;
      _cse12 = __entry_x25 + 0xd8;
      t110 = (*(uint64_t*)((uint64_t*)(_cse12)));
      _cse13 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t104 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)((t104 + 0x58)))) = t110;
      _cse14 = __entry_x25 + 0xe8;
      t111 = (*(uint64_t*)((uint64_t*)(_cse14)));
      _cse15 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t104 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((t104 + 0x68)))) = t111;
      _cse16 = __entry_x25 + 0xf8;
      t112 = (*(uint64_t*)((uint64_t*)(_cse16)));
      _cse17 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t104 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)((t104 + 0x78)))) = t112;
      t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t113;
      t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t114;
      t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t115;
      (*(uint64_t*)((uint64_t*)(_cse17))) = t104;
      (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620c45d0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t116 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
      // b38 @0x10000250
      t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if ((uint32_t)(t118) != 0x2) {
        // b41 @0x10000280
        // b43 @0x100002a0
        if ((uint32_t)(t118) != 0x1) {
          // b45 @0x100002c0
          // b48 @0x100002f0
          if ((uint32_t)(t118) == 0x0) {
            // b51 @0x10000320
            // b55 @0x10000360
            t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            if ((uint32_t)(t126) != 0x0) {
              // b59 @0x100003a0
              // b64 @0x100003f0
              if ((uint32_t)(t126) == 0x2) {
                // b69 @0x10000440
                // b75 @0x100004a0
                (*(uint32_t*)((uint32_t*)(__entry_x24))) = (int32_t)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14))))))));
                // b80 @0x100004f0
                t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                (*(uint32_t*)((uint32_t*)((t151 - 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
                // b87 @0x10000560
                t153 = (*(uint32_t*)((uint32_t*)((t151 - 0x4))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t153;
                // b93 @0x100005c0
                (*(uint32_t*)((uint32_t*)((t151 - 0x8)))) = t153;
                // b97 @0x10000600
                (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t151 - 0x8))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b50;
                // b101 @0x10000640
                t175 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b1e4, 0x17c008, 0x27f, 0xfffffffffffffff8, 0xc0, 0x18);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t175;
                // b105 @0x10000680
                t177 = (*(uint32_t*)((uint32_t*)((t175 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                (*(uint32_t*)((uint32_t*)(__entry_x24))) = t177;
                // b108 @0x100006b0
                _cse18 = (__entry_x24 + 0x4);
                (*(uint32_t*)((uint32_t*)(_cse18))) = (uint32_t)((uint128_t)((uint32_t)((float)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(_cse18))))))))));
                // b111 @0x100006e0
                _cse19 = (__entry_x24 + 0x4);
                (*(uint32_t*)((uint32_t*)(_cse19))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse19))))))))));
                // b113 @0x10000700
                if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : (((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) == (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))) {
                  // b115 @0x10000720
                  // b118 @0x10000750
                  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (int32_t)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x1c))))))));
                  // b121 @0x10000780
                  t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                  (*(uint32_t*)((uint32_t*)((t196 - 0xc)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
                  // b124 @0x100007b0
                  t197 = (*(uint32_t*)((uint32_t*)((t196 - 0xc))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t197;
                  // b127 @0x100007e0
                  (*(uint32_t*)((uint32_t*)((t196 - 0x10)))) = t197;
                  // b130 @0x10000810
                  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t196 - 0x10))));
                  // b133 @0x10000840
                  _cse20 = (__entry_x24 + 0x4);
                  (*(uint32_t*)((uint32_t*)(_cse20))) = (uint32_t)((uint128_t)((uint32_t)((float)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(_cse20))))))))));
                  // b136 @0x10000870
                  _cse21 = (__entry_x24 + 0x4);
                  (*(uint32_t*)((uint32_t*)(_cse21))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x1c))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse21))))))))));
                  // b139 @0x100008a0
                  if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : (((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) == (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))) {
                    // b140 @0x100008b0
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c50;
                    // b142 @0x100008d0
                    t219 = sub_16e2dc(__entry_x26, __entry_x27, 0x6778c, 0x17a1f4, 0x27f, 0xfffffffffffffff0, 0xc0, 0x1);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t219;
                    // b143 @0x100008e0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)((t219 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c80;
                    // b144 @0x100008f0
                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                    t220 = sub_16e2dc(__entry_x26, __entry_x27, 0x677ac, 0x18, /*undef*/0x0, 0x21b);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t220;
                    // b145 @0x10000900
                    t221 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t220 + t221))));
                    // b146 @0x10000910
                    _cse22 = __entry_x25 + 0xc8;
                    t222 = (*(uint64_t*)((uint64_t*)(_cse22)));
                    (*(uint64_t*)((uint64_t*)(_cse22))) = t222 + 0x1;
                    // b147 @0x10000920
                    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t221)))) = (uint32_t)((t222 + 0x1));
                    // b148 @0x10000930
                    goto L_0x10000530;
                  }
                  // b141 @0x100008c0
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
                  t18 = 0x17c008;
                  t19 = 0xfffffffffffffff0;
                  t20 = 0xc0;
                  goto L_0x10000760;
                }
                // b116 @0x10000730
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
                t18 = t175;
                t19 = t177;
                t20 = 0x0; /* t20: never set up on this edge */
L_0x10000760:
                // b119 @0x10000760
                t195 = sub_16e2dc(__entry_x26, __entry_x27, 0x6778c, t18, 0x17a1f4, t19, t20, 0x1);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t195;
                // b122 @0x10000790
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)((t195 + 0x4))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f60;
                // b125 @0x100007c0
                t198 = sub_16e2dc(__entry_x26, __entry_x27, 0x677b0, 0x17a1f4, 0x21b, 0x1fa, 0xc8, 0x19);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t198;
                // b128 @0x100007f0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t198 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                // b131 @0x10000820
                _cse23 = __entry_x25 + 0xc8;
                t213 = (*(uint64_t*)((uint64_t*)(_cse23)));
                (*(uint64_t*)((uint64_t*)(_cse23))) = t213 + 0x1;
                // b134 @0x10000850
                (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x4)))) = (uint32_t)((t213 + 0x1));
                goto L_0x10000530;
              }
              // b70 @0x10000450
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
              t6 = 0x2;
              t7 = 0x170cd4;
              t8 = t126;
              t9 = 0x19;
              t10 = 0x4f;
              t11 = 0x17e224;
              t12 = 0x17e224;
              goto L_0x10000370;
            }
            // b60 @0x100003b0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ea0;
            // b65 @0x10000400
            t144 = sub_16e2dc(__entry_x26, __entry_x27, 0x6778c, 0x3e, 0x0, 0x17a1f4, 0x17e224, 0x17e224);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t144;
            // b71 @0x10000460
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)((t144 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ed0;
            // b76 @0x100004b0
            t149 = sub_16e2dc(__entry_x26, __entry_x27, 0x677b4, 0x17a1f4, 0x21b, 0x1fa, 0xc8, 0x19);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t149;
            // b81 @0x10000500
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t149 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            // b88 @0x10000570
            _cse24 = __entry_x25 + 0xc8;
            t154 = (*(uint64_t*)((uint64_t*)(_cse24)));
            (*(uint64_t*)((uint64_t*)(_cse24))) = t154 + 0x1;
            // b94 @0x100005d0
            (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x8)))) = (uint32_t)((t154 + 0x1));
            // b98 @0x10000610
            goto L_0x10000530;
          }
          // b52 @0x10000330
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
          t6 = 0x0;
          t7 = 0x170cd4;
          t8 = t118;
          t9 = 0x18;
          t10 = 0x53;
          t11 = 0x0; /* t11: never set up on this edge */
          t12 = 0x17e224;
          goto L_0x10000370;
        }
        // b46 @0x100002d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e10;
        // b49 @0x10000300
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t122 = sub_16e2dc(__entry_x26, __entry_x27, 0x6778c, 0x39, 0x1, 0x17a1f4, /*undef*/0x0, 0x17e224);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t122;
        // b53 @0x10000340
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)((t122 + 0xc))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e40;
        // b57 @0x10000380
        t128 = sub_16e2dc(__entry_x26, __entry_x27, 0x677b8, 0x17a1f4, 0x21b, 0x1fa, 0xc8, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t128;
        // b62 @0x100003d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t128 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b67 @0x10000420
        _cse25 = __entry_x25 + 0xc8;
        t146 = (*(uint64_t*)((uint64_t*)(_cse25)));
        (*(uint64_t*)((uint64_t*)(_cse25))) = t146 + 0x1;
        // b73 @0x10000480
        (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0xc)))) = (uint32_t)((t146 + 0x1));
        // b78 @0x100004d0
        goto L_0x10000530;
      }
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ce0;
      // b44 @0x100002b0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t121 = sub_16e2dc(__entry_x26, __entry_x27, 0x6778c, 0x28, 0x2, 0x17a1f4, /*undef*/0x0, 0x17e224);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t121;
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint32_t*)((uint32_t*)((t121 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9d10;
      // b50 @0x10000310
      t123 = sub_16e2dc(__entry_x26, __entry_x27, 0x677bc, 0x17a1f4, 0x21b, 0x1fa, 0xd0, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t123;
      // b54 @0x10000350
      t124 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t125 = (*(uint32_t*)((uint32_t*)((t123 + t124))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t125;
      // b58 @0x10000390
      t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      // b63 @0x100003e0
      t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint32_t*)((uint32_t*)((t143 + 0x10)))) = (uint32_t)((t129 + 0x1));
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t125) + 0x1;
      // b74 @0x10000490
      (*(uint32_t*)((uint32_t*)((t123 + t124)))) = (uint32_t)(((uint64_t)(t125) + 0x1));
      // b79 @0x100004e0
      t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if ((uint32_t)(t150) != 0x2) {
        // b86 @0x10000550
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
        t6 = 0x2;
        t7 = 0x170cd4;
        t8 = t150;
        t9 = 0x19;
        t10 = 0x25;
        t11 = t124;
        t12 = 0x0;
L_0x10000370:
        // b56 @0x10000370
        t127 = sub_16e220(__entry_x27, t6, t7, t8, t9, t10, t11, t12);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9fd0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8f90;
        // b61 @0x100003c0
        _cse26 = __entry_x25 + 0x70;
        t130 = (*(uint64_t*)((uint64_t*)(_cse26)));
        (*(uint64_t*)((uint64_t*)(_cse26))) = t130 - 0xc0;
        t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t130))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t130 + 0x8)))) = t131;
        t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t130 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t130 + 0x18)))) = t132;
        t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t130 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t130 + 0x28)))) = t133;
        t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t130 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t130 + 0x38)))) = t134;
        _cse27 = __entry_x25 + 0xc8;
        t135 = (*(uint64_t*)((uint64_t*)(_cse27)));
        _cse28 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t130 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
        (*(uint64_t*)((uint64_t*)((t130 + 0x48)))) = t135;
        _cse29 = __entry_x25 + 0xd8;
        t136 = (*(uint64_t*)((uint64_t*)(_cse29)));
        _cse30 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t130 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
        (*(uint64_t*)((uint64_t*)((t130 + 0x58)))) = t136;
        _cse31 = __entry_x25 + 0xe8;
        t137 = (*(uint64_t*)((uint64_t*)(_cse31)));
        _cse32 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t130 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
        (*(uint64_t*)((uint64_t*)((t130 + 0x68)))) = t137;
        _cse33 = __entry_x25 + 0xf8;
        t138 = (*(uint64_t*)((uint64_t*)(_cse33)));
        _cse34 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t130 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
        (*(uint64_t*)((uint64_t*)((t130 + 0x78)))) = t138;
        t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse27))) = t139;
        t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse29))) = t140;
        t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = t141;
        (*(uint64_t*)((uint64_t*)(_cse34))) = t130;
        (*(uint64_t*)((uint64_t*)(_cse33))) = 0x620b9fd0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t142 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8fa0;
        // b66 @0x10000410
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t145 = sub_16e2dc(__entry_x26, __entry_x27, 0x67784, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t145;
        // b72 @0x10000470
        t147 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t148 = (*(uint64_t*)((uint64_t*)((t145 + t147))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t148;
        // b77 @0x100004c0
        if (t148 == 0x0) {
          // b82 @0x10000510
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8ff0;
          // b89 @0x10000580
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t155 = sub_16e2dc(__entry_x26, __entry_x27, 0x67780, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t155;
          // b95 @0x100005e0
          t172 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t173 = (*(uint32_t*)((uint32_t*)((t155 + t172))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t173;
          // b99 @0x10000620
          if ((int32_t)(t173) <= 0x4) {
            // b102 @0x10000650
            // b106 @0x10000690
            t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            (*(uint64_t*)((uint64_t*)((t178 - 0x8)))) = t172;
            (*(uint64_t*)((uint64_t*)((t178 - 0x10)))) = t172;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9060;
            // b109 @0x100006c0
            t179 = sub_16e220(__entry_x27, t178 | 0xfffffffffffffff8, 0x12, t178, 0x0, 0x170cd4, t178);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9060;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8d20;
            // b112 @0x100006f0
            _cse35 = __entry_x25 + 0x70;
            t180 = (*(uint64_t*)((uint64_t*)(_cse35)));
            (*(uint64_t*)((uint64_t*)(_cse35))) = t180 - 0xd0;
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
            _cse36 = __entry_x25 + 0xc8;
            t185 = (*(uint64_t*)((uint64_t*)(_cse36)));
            _cse37 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t180 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
            (*(uint64_t*)((uint64_t*)((t180 + 0x48)))) = t185;
            _cse38 = __entry_x25 + 0xd8;
            t186 = (*(uint64_t*)((uint64_t*)(_cse38)));
            _cse39 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t180 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
            (*(uint64_t*)((uint64_t*)((t180 + 0x58)))) = t186;
            _cse40 = __entry_x25 + 0xe8;
            t187 = (*(uint64_t*)((uint64_t*)(_cse40)));
            _cse41 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t180 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
            (*(uint64_t*)((uint64_t*)((t180 + 0x68)))) = t187;
            _cse42 = __entry_x25 + 0xf8;
            t188 = (*(uint64_t*)((uint64_t*)(_cse42)));
            _cse43 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t180 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
            (*(uint64_t*)((uint64_t*)((t180 + 0x78)))) = t188;
            t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse36))) = t189;
            t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse38))) = t190;
            t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse40))) = t191;
            (*(uint64_t*)((uint64_t*)(_cse43))) = t180;
            (*(uint64_t*)((uint64_t*)(_cse42))) = 0x620b9060;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t192 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
            // b114 @0x10000710
            t193 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            t194 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((t193 - 0x8)))) = t194;
            (*(uint64_t*)((uint64_t*)((t193 - 0x10)))) = t194;
            (*(uint64_t*)((uint64_t*)((t193 - 0x18)))) = t194;
            // b117 @0x10000740
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x47868c01;
            // b120 @0x10000770
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t193 - 0x18;
            // b123 @0x100007a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x18;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t194;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8dc0;
            // b126 @0x100007d0
            t199 = sub_16e220(__entry_x27, 0x0, 0x9, 0xc, t194, 0x9, 0x0, 0x18);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8dc0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62075a60;
            // b129 @0x10000800
            _cse44 = __entry_x25 + 0x70;
            t200 = (*(uint64_t*)((uint64_t*)(_cse44)));
            (*(uint64_t*)((uint64_t*)(_cse44))) = t200 - 0xb0;
            t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t200))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t200 + 0x8)))) = t201;
            t202 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t200 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t200 + 0x18)))) = t202;
            t203 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t200 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t200 + 0x28)))) = t203;
            t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t200 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t200 + 0x38)))) = t204;
            _cse45 = __entry_x25 + 0xc8;
            t205 = (*(uint64_t*)((uint64_t*)(_cse45)));
            _cse46 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t200 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
            (*(uint64_t*)((uint64_t*)((t200 + 0x48)))) = t205;
            _cse47 = __entry_x25 + 0xd8;
            t206 = (*(uint64_t*)((uint64_t*)(_cse47)));
            _cse48 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t200 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
            (*(uint64_t*)((uint64_t*)((t200 + 0x58)))) = t206;
            _cse49 = __entry_x25 + 0xe8;
            t207 = (*(uint64_t*)((uint64_t*)(_cse49)));
            _cse50 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t200 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
            (*(uint64_t*)((uint64_t*)((t200 + 0x68)))) = t207;
            _cse51 = __entry_x25 + 0xf8;
            t208 = (*(uint64_t*)((uint64_t*)(_cse51)));
            _cse52 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t200 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
            (*(uint64_t*)((uint64_t*)((t200 + 0x78)))) = t208;
            t209 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse45))) = t209;
            t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse47))) = t210;
            t211 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse49))) = t211;
            (*(uint64_t*)((uint64_t*)(_cse52))) = t200;
            (*(uint64_t*)((uint64_t*)(_cse51))) = 0x620b8dc0;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t212 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
            // b132 @0x10000830
            t214 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t215 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t214 | t215;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x38;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62075a90;
            // b135 @0x10000860
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62075a90;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t216 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, 0x11, t214, t214 | t215, t215);
            if (t216 != 0x0) {
              goto L_0x10000890;
            }
            goto L_0x10000880;
          }
          // b103 @0x10000660
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b93a0;
          t13 = 0xd8;
          t14 = 0x18cf34;
          t15 = 0x1a;
          t16 = 0x187594;
          t17 = 0x179;
          goto L_0x10000590;
        }
        goto L_0x10000520;
      }
      // b85 @0x10000540
      // b92 @0x100005b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)((t143 + 0x14))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9db0;
      // b96 @0x100005f0
      t174 = sub_16e2dc(__entry_x26, __entry_x27, 0x677c0, 0x17a1f4, 0x21b, 0x17fcf0, 0xc8, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t174;
      // b100 @0x10000630
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t174 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b104 @0x10000670
      _cse53 = __entry_x25 + 0xc8;
      t176 = (*(uint64_t*)((uint64_t*)(_cse53)));
      (*(uint64_t*)((uint64_t*)(_cse53))) = t176 + 0x1;
      // b107 @0x100006a0
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x14)))) = (uint32_t)((t176 + 0x1));
      // b110 @0x100006d0
L_0x10000530:
      // b84 @0x10000530
      t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t152 + 0x1;
      // b91 @0x100005a0
      t171 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t171)))) = (uint32_t)((t152 + 0x1));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
      _cse54 = t152 + 0x1;
      t6 = _cse54;
      t7 = _cse54;
      t8 = 0x18;
      t9 = 0x283;
      t10 = 0x17fcf0;
      t11 = t171;
      t12 = 0x0;
      goto L_0x10000370;
    }
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c45e0;
    // b18 @0x10000110
    t54 = sub_16e220(__entry_x27, 0x1, 0x170cd4, (uint64_t)(t51), 0x18, 0x19, 0x18, 0x1f1);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c45e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c3e80;
    // b21 @0x10000140
    _cse55 = __entry_x25 + 0x70;
    t69 = (*(uint64_t*)((uint64_t*)(_cse55)));
    (*(uint64_t*)((uint64_t*)(_cse55))) = t69 - 0x120;
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x8)))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x18)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x28)))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x38)))) = t73;
    _cse56 = __entry_x25 + 0xc8;
    t74 = (*(uint64_t*)((uint64_t*)(_cse56)));
    _cse57 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t69 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
    (*(uint64_t*)((uint64_t*)((t69 + 0x48)))) = t74;
    _cse58 = __entry_x25 + 0xd8;
    t75 = (*(uint64_t*)((uint64_t*)(_cse58)));
    _cse59 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t69 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
    (*(uint64_t*)((uint64_t*)((t69 + 0x58)))) = t75;
    _cse60 = __entry_x25 + 0xe8;
    t76 = (*(uint64_t*)((uint64_t*)(_cse60)));
    _cse61 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t69 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
    (*(uint64_t*)((uint64_t*)((t69 + 0x68)))) = t76;
    _cse62 = __entry_x25 + 0xf8;
    t77 = (*(uint64_t*)((uint64_t*)(_cse62)));
    _cse63 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t69 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
    (*(uint64_t*)((uint64_t*)((t69 + 0x78)))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse56))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse58))) = t79;
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse60))) = t80;
    (*(uint64_t*)((uint64_t*)(_cse63))) = t69;
    (*(uint64_t*)((uint64_t*)(_cse62))) = 0x620c45e0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t81 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffee0);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c3e90;
    // b24 @0x10000170
    /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t83 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c3e90;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62076ea0;
    // b27 @0x100001a0
    _cse64 = __entry_x25 + 0x70;
    t86 = (*(uint64_t*)((uint64_t*)(_cse64)));
    (*(uint64_t*)((uint64_t*)(_cse64))) = t86 - 0xc0;
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t86))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x8)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x18)))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x28)))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x38)))) = t90;
    _cse65 = __entry_x25 + 0xc8;
    t91 = (*(uint64_t*)((uint64_t*)(_cse65)));
    _cse66 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x48)))) = t91;
    _cse67 = __entry_x25 + 0xd8;
    t92 = (*(uint64_t*)((uint64_t*)(_cse67)));
    _cse68 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x58)))) = t92;
    _cse69 = __entry_x25 + 0xe8;
    t93 = (*(uint64_t*)((uint64_t*)(_cse69)));
    _cse70 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x68)))) = t93;
    _cse71 = __entry_x25 + 0xf8;
    t94 = (*(uint64_t*)((uint64_t*)(_cse71)));
    _cse72 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x78)))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse65))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse67))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse69))) = t97;
    (*(uint64_t*)((uint64_t*)(_cse72))) = t86;
    (*(uint64_t*)((uint64_t*)(_cse71))) = 0x620c3e90;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t98 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
    // b31 @0x100001e0
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t102 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t101 - 0x8)))) = t102;
    (*(uint64_t*)((uint64_t*)((t101 - 0x10)))) = t102;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t101 - 0x10;
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62076ef0;
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62076ef0;
    t117 = sub_161474(__entry_x28, __entry_x27, 0x4c, 0x8, 0x206, 0x0, t101, 0x17cfe4);
    if (t117 != 0x0) {
      goto L_0x10000270;
    }
    goto L_0x10000260;
  }
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c4510;
  // b13 @0x100000c0
  t52 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b320, 0xe, 0xf, 0x17a1f4, 0x18, 0x1f1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c4530;
  // b16 @0x100000f0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c4530;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  // b19 @0x10000120
  _cse73 = __entry_x25 + 0x70;
  t55 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t55 - 0xb0;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x18)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x28)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x38)))) = t59;
  _cse74 = __entry_x25 + 0xc8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x48)))) = t60;
  _cse76 = __entry_x25 + 0xd8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x58)))) = t61;
  _cse78 = __entry_x25 + 0xe8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x68)))) = t62;
  _cse80 = __entry_x25 + 0xf8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x78)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t66;
  (*(uint64_t*)((uint64_t*)(_cse81))) = t55;
  (*(uint64_t*)((uint64_t*)(_cse80))) = 0x620c4530;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t67 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t84 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t84 != 0x0) {
    goto L_0x100001c0;
  }
  goto L_0x100001b0;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c45f0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x22;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse82 = __entry_x25 + 0xf0;
  t36 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xc8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37;
  _cse84 = __entry_x25 + 0xd8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse85 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t38;
  _cse86 = __entry_x25 + 0xe8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse86)));
  _cse87 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t39;
  _cse88 = __entry_x25 + 0xf8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t36 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t36 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t36 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t36 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t36 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t36 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((t36 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t36 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t36 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t36 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t36 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t36;
  t49 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
  _cse89 = t40 + 0x10;
  t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse89)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse89;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %182 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%180)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001c0:
  // b29 @0x100001c0
  t100 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t84)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t84;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %527 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%525)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001b0:
  // b28 @0x100001b0
  _cse90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t99 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse90)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse90;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %519 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%517)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000270:
  // b40 @0x10000270
  t120 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t117)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t117;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %680 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%678)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000260:
  // b39 @0x10000260
  _cse91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t119 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse91)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse91;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %672 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%670)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000520:
  // b83 @0x10000520
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b93a0;
  t13 = t147;
  t14 = 0x18;
  t15 = 0x0; /* t15: never set up on this edge */
  t16 = 0x3d;
  t17 = t148;
L_0x10000590:
  // b90 @0x10000590
  _cse92 = __entry_x25 + 0xf0;
  t156 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xc8;
  t157 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t157;
  _cse95 = __entry_x25 + 0xd8;
  t158 = (*(uint64_t*)((uint64_t*)(_cse95)));
  _cse96 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t158;
  _cse97 = __entry_x25 + 0xe8;
  t159 = (*(uint64_t*)((uint64_t*)(_cse97)));
  _cse98 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse98)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t159;
  _cse99 = __entry_x25 + 0xf8;
  t160 = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t160;
  t161 = (*(uint64_t*)((uint64_t*)((t156 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t156)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t161;
  t162 = (*(uint64_t*)((uint64_t*)((t156 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t156 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t162;
  t163 = (*(uint64_t*)((uint64_t*)((t156 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t156 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t163;
  t164 = (*(uint64_t*)((uint64_t*)((t156 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t156 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t164;
  t165 = (*(uint64_t*)((uint64_t*)((t156 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((t156 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t165;
  t166 = (*(uint64_t*)((uint64_t*)((t156 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((t156 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = t166;
  t167 = (*(uint64_t*)((uint64_t*)((t156 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t156 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t167;
  t168 = (*(uint64_t*)((uint64_t*)((t156 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t156 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t168;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t156;
  t169 = sub_16e25c(__entry_x27, t13, t14, t15, t16, t17);
  _cse100 = t160 + 0x10;
  t170 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse100)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse100;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1072 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1070)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000890:
  // b138 @0x10000890
  t218 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t216)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t216;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1576 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1574)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000880:
  // b137 @0x10000880
  _cse101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t217 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse101)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse101;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1568 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1566)), const:i64(0x3)), const:i64(0x63000000))");
}
