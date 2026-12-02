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
  uint64_t t48, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145;
  uint64_t t146, t147, t148, t149, t150, t151, t152, t154, t155, t156, t158, t159;
  uint64_t t160, t161, t162, t163, t164, t165, t166, t167, t168, t169, t170, t171;
  uint64_t t172, t173, t174, t175, t176, t177, t178, t179, t180, t181, t182, t183;
  uint64_t t184, t185, t186, t187, t188, t189, t191, t192, t194, t196, t198, t199;
  uint64_t t202, t203, t204, t205, t206, t207, t208, t209, t210, t211, t212, t213;
  uint64_t t214, t215, t216, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;
  uint64_t _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56;
  uint64_t _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68;
  uint64_t _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80;
  uint64_t _cse81, _cse82, _cse83, _cse84, _cse85, _cse86;
  uint8_t t49, t153, t157, t190, t195, t197, t200, t201;
  uint32_t t50, t193;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t19 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t19 - 0xb0;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x8)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x18)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x28)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x38)))) = t23;
  _cse1 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x48)))) = t24;
  _cse3 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x58)))) = t25;
  _cse5 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x68)))) = t26;
  _cse7 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t30;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t32 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t32;
  // b2 @0x10000010
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t32 | t33;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t32;
  if ((t32 | t33) == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t34 == 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007660;
    t0 = 0x15b;
    t1 = 0x187594;
    t2 = 0x19;
    t3 = t32;
    t4 = 0x1d;
    t5 = 0x237;
    t6 = 0x0;
    goto L_0x10000060;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t49 = (*(uint8_t*)((uint8_t*)(((t32 | t33) + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t49;
  // b11 @0x100000a0
  if ((int32_t)((uint32_t)(t49)) > 0xf) {
    // b13 @0x100000c0
    // b15 @0x100000e0
    if ((int32_t)((uint32_t)(t49)) <= 0x3f) {
      // b18 @0x10000110
      // b22 @0x10000150
      if (t49 == 0x10) {
        // b29 @0x100001c0
        // b37 @0x10000240
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(((t32 | t33) + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t32 | t34;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006a60;
        // b45 @0x100002c0
        t53 = sub_16e220(__entry_x27, 0x1ed, 0x20, 0x7f, 0x0, 0x1a, t32, t34);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006a60;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d10;
        // b55 @0x10000360
        _cse9 = __entry_x25 + 0x70;
        t67 = (*(uint64_t*)((uint64_t*)(_cse9)));
        (*(uint64_t*)((uint64_t*)(_cse9))) = t67 - 0xc0;
        t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t67 + 0x8)))) = t68;
        t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t67 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t67 + 0x18)))) = t69;
        t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t67 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t67 + 0x28)))) = t70;
        t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t67 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t67 + 0x38)))) = t71;
        _cse10 = __entry_x25 + 0xc8;
        t72 = (*(uint64_t*)((uint64_t*)(_cse10)));
        _cse11 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t67 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
        (*(uint64_t*)((uint64_t*)((t67 + 0x48)))) = t72;
        _cse12 = __entry_x25 + 0xd8;
        t73 = (*(uint64_t*)((uint64_t*)(_cse12)));
        _cse13 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t67 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
        (*(uint64_t*)((uint64_t*)((t67 + 0x58)))) = t73;
        _cse14 = __entry_x25 + 0xe8;
        t74 = (*(uint64_t*)((uint64_t*)(_cse14)));
        _cse15 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t67 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
        (*(uint64_t*)((uint64_t*)((t67 + 0x68)))) = t74;
        _cse16 = __entry_x25 + 0xf8;
        t75 = (*(uint64_t*)((uint64_t*)(_cse16)));
        _cse17 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t67 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
        (*(uint64_t*)((uint64_t*)((t67 + 0x78)))) = t75;
        t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse10))) = t76;
        t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse12))) = t77;
        t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = t78;
        (*(uint64_t*)((uint64_t*)(_cse17))) = t67;
        (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62006a60;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t79 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
        // b66 @0x10000410
        t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t80 | t81;
        // b74 @0x10000490
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t80;
        // b82 @0x10000510
        t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        if (t100 != 0x0) {
          // b89 @0x10000580
          // b96 @0x100005f0
          if ((t80 | t81) != 0x0) {
            // b102 @0x10000650
            // b107 @0x100006a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
            // b113 @0x10000700
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t80 | (t80 | t81);
            goto L_0x10000760;
          }
          // b103 @0x10000660
          // b108 @0x100006b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80 | t100;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015580;
          // b114 @0x10000710
          t154 = sub_16e220(__entry_x27, t80, t100, 0x80, t80, 0x19, 0x0, 0x3);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015580;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
          t7 = 0x0; /* t7: never set up on this edge */
          goto L_0x10000310;
        }
        // b90 @0x10000590
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620155f0;
        // b97 @0x10000600
        _cse18 = __entry_x25 + 0xf0;
        t125 = (*(uint64_t*)((uint64_t*)(_cse18)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t100;
        _cse19 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t80 | t81;
        _cse20 = __entry_x25 + 0xe8;
        t126 = (*(uint64_t*)((uint64_t*)(_cse20)));
        _cse21 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t126;
        _cse22 = __entry_x25 + 0xf8;
        t127 = (*(uint64_t*)((uint64_t*)(_cse22)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t127;
        t128 = (*(uint64_t*)((uint64_t*)((t125 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t125)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t128;
        t129 = (*(uint64_t*)((uint64_t*)((t125 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t129;
        t130 = (*(uint64_t*)((uint64_t*)((t125 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t130;
        t131 = (*(uint64_t*)((uint64_t*)((t125 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t131;
        t132 = (*(uint64_t*)((uint64_t*)((t125 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t132;
        t133 = (*(uint64_t*)((uint64_t*)((t125 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t125 + 0x50))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t133;
        t134 = (*(uint64_t*)((uint64_t*)((t125 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t125 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse20))) = t134;
        t135 = (*(uint64_t*)((uint64_t*)((t125 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t125 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse22))) = t135;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t125;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t136 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x8b, t80, 0x19, t81, 0x179d00);
        _cse23 = t127 + 0x10;
        t137 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1087 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1085)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
        // b19 @0x10000120
        // b23 @0x10000160
        if (t49 != 0x40) {
          // b30 @0x100001d0
          // b38 @0x10000250
          // b46 @0x100002d0
          if (t49 != 0x80) {
            // b56 @0x10000370
            // b67 @0x10000420
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007660;
            t0 = t49;
            t1 = 0xe;
            t2 = 0x1b;
            t3 = 0x80;
            t4 = 0xd8;
            t5 = 0xdd;
            t6 = 0x0;
            goto L_0x10000060;
          }
          // b57 @0x10000380
          // b68 @0x10000430
          t82 = (*(uint64_t*)((uint64_t*)(((t32 | t33) + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t82;
          // b75 @0x100004a0
          if (t82 != 0x0) {
            // b83 @0x10000520
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620068e0;
            // b91 @0x100005a0
            t108 = sub_16e220(__entry_x27, 0x1ed, 0x0, 0x3, 0x0, 0x8, t32, 0x12);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620068e0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016c30;
            // b98 @0x10000610
            _cse24 = __entry_x25 + 0x70;
            t138 = (*(uint64_t*)((uint64_t*)(_cse24)));
            (*(uint64_t*)((uint64_t*)(_cse24))) = t138 - 0x80;
            t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t138))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t138 + 0x8)))) = t139;
            t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t138 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t138 + 0x18)))) = t140;
            t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t138 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t138 + 0x28)))) = t141;
            t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t138 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t138 + 0x38)))) = t142;
            _cse25 = __entry_x25 + 0xc8;
            t143 = (*(uint64_t*)((uint64_t*)(_cse25)));
            _cse26 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t138 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
            (*(uint64_t*)((uint64_t*)((t138 + 0x48)))) = t143;
            _cse27 = __entry_x25 + 0xd8;
            t144 = (*(uint64_t*)((uint64_t*)(_cse27)));
            _cse28 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t138 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
            (*(uint64_t*)((uint64_t*)((t138 + 0x58)))) = t144;
            _cse29 = __entry_x25 + 0xe8;
            t145 = (*(uint64_t*)((uint64_t*)(_cse29)));
            _cse30 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t138 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
            (*(uint64_t*)((uint64_t*)((t138 + 0x68)))) = t145;
            _cse31 = __entry_x25 + 0xf8;
            t146 = (*(uint64_t*)((uint64_t*)(_cse31)));
            _cse32 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t138 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
            (*(uint64_t*)((uint64_t*)((t138 + 0x78)))) = t146;
            t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse25))) = t147;
            t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse27))) = t148;
            t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse29))) = t149;
            (*(uint64_t*)((uint64_t*)(_cse32))) = t138;
            (*(uint64_t*)((uint64_t*)(_cse31))) = 0x620068e0;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t150 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
            // b104 @0x10000670
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
            goto L_0x100006c0;
          }
          // b84 @0x10000530
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007660;
          t0 = 0x1ed;
          t1 = 0x0;
          t2 = 0xda;
          t3 = 0x0;
          t4 = 0x8;
          t5 = t32;
          t6 = t32;
          goto L_0x10000060;
        } else {
          // b31 @0x100001e0
          // b39 @0x10000260
          t50 = (*(uint32_t*)((uint32_t*)((t34 + 0x24))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t50;
          // b47 @0x100002e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(((t32 | t33) + 0x10))));
          // b58 @0x10000390
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x2;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32 | 0x2;
          goto L_0x10000440;
        }
      }
      // b28 @0x100001b0
      // b36 @0x10000230
      // b44 @0x100002b0
      if (t49 == 0x20) {
        // b54 @0x10000350
        // b65 @0x10000400
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(((t32 | t33) + 0x10))));
        // b73 @0x10000480
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t32 | t34;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t32 | 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620062f0;
        // b81 @0x10000500
        t99 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0x9, 0x0, t32, t34);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620062f0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
        t7 = 0x0; /* t7: never set up on this edge */
        goto L_0x10000310;
      }
      // b53 @0x10000340
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007660;
      t0 = 0x17e224;
      t1 = 0xe;
      t2 = 0x173;
      t3 = 0x20;
      t4 = 0xd8;
      t5 = 0x13c;
      t6 = 0x0;
      goto L_0x10000060;
    }
    goto L_0x10000120;
  }
  // b12 @0x100000b0
  // b14 @0x100000d0
  if ((int32_t)((uint32_t)(t49)) <= 0x3) {
    // b16 @0x100000f0
    // b20 @0x10000130
    if (t49 != 0x1) {
      // b24 @0x10000170
      // b32 @0x100001f0
      // b40 @0x10000270
      if (t49 != 0x2) {
        // b48 @0x100002f0
        // b59 @0x100003a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007660;
        t0 = 0x17e224;
        t1 = 0xe;
        t2 = 0x173;
        t3 = 0x2;
        t4 = 0xd8;
        t5 = 0x14e;
        t6 = 0x0;
        goto L_0x10000060;
      }
      // b49 @0x10000300
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x5;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t32 | t34;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620061b0;
      // b70 @0x10000450
      t83 = sub_16e220(__entry_x27, t32, t34, 0x3, 0x2, 0x19, 0x0, 0x5);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620061b0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
      t7 = 0x0; /* t7: never set up on this edge */
      goto L_0x10000310;
    }
    // b25 @0x10000180
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x6;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t32 | t34;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620069c0;
    // b41 @0x10000280
    t51 = sub_16e220(__entry_x27, t32, t34, 0x87, 0x1, 0x19, 0x0, 0x6);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620069c0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
    t7 = 0x0; /* t7: never set up on this edge */
    goto L_0x10000310;
  }
  // b17 @0x10000100
  // b21 @0x10000140
  if (t49 != 0x4) {
    // b26 @0x10000190
    // b34 @0x10000210
    // b42 @0x10000290
    if (t49 == 0x8) {
      // b52 @0x10000330
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t32 | (t32 | t33);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006810;
      // b72 @0x10000470
      _cse33 = t32 | t34;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse33;
      t85 = sub_16e220(__entry_x27, 0x0, _cse33, t32, _cse33, 0x179d00, t32 | t33, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006810;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147c0;
      // b80 @0x100004f0
      _cse34 = __entry_x25 + 0x70;
      t86 = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)(_cse34))) = t86 - 0xe0;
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
      _cse35 = __entry_x25 + 0xc8;
      t91 = (*(uint64_t*)((uint64_t*)(_cse35)));
      _cse36 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t86 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
      (*(uint64_t*)((uint64_t*)((t86 + 0x48)))) = t91;
      _cse37 = __entry_x25 + 0xd8;
      t92 = (*(uint64_t*)((uint64_t*)(_cse37)));
      _cse38 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t86 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
      (*(uint64_t*)((uint64_t*)((t86 + 0x58)))) = t92;
      _cse39 = __entry_x25 + 0xe8;
      t93 = (*(uint64_t*)((uint64_t*)(_cse39)));
      _cse40 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t86 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
      (*(uint64_t*)((uint64_t*)((t86 + 0x68)))) = t93;
      _cse41 = __entry_x25 + 0xf8;
      t94 = (*(uint64_t*)((uint64_t*)(_cse41)));
      _cse42 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t86 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)((t86 + 0x78)))) = t94;
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse35))) = t95;
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse37))) = t96;
      t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse39))) = t97;
      (*(uint64_t*)((uint64_t*)(_cse42))) = t86;
      (*(uint64_t*)((uint64_t*)(_cse41))) = 0x62006810;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t98 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b88 @0x10000570
      t106 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t106;
      t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t107 - 0x8)))) = t106;
      // b95 @0x100005e0
      t124 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t124;
      // b101 @0x10000640
      (*(uint16_t*)((uint16_t*)((t107 - 0x10)))) = (uint16_t)(t124);
      // b106 @0x10000690
      (*(uint64_t*)((uint64_t*)((t107 - 0x18)))) = t124;
      (*(uint64_t*)((uint64_t*)((t107 - 0x20)))) = t124;
      (*(uint64_t*)((uint64_t*)((t107 - 0x28)))) = t124;
      // b112 @0x100006f0
      (*(uint64_t*)((uint64_t*)((t107 - 0x30)))) = t106;
      // b118 @0x10000750
      t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if (t155 == 0x0) {
        // b124 @0x100007b0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d00;
        // b133 @0x10000840
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t124;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t155;
        _cse43 = __entry_x25 + 0xd8;
        t158 = (*(uint64_t*)((uint64_t*)(_cse43)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t106;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t158;
        _cse44 = __entry_x25 + 0xe8;
        t159 = (*(uint64_t*)((uint64_t*)(_cse44)));
        _cse45 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t159;
        _cse46 = __entry_x25 + 0xf8;
        t160 = (*(uint64_t*)((uint64_t*)(_cse46)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t160;
        t161 = (*(uint64_t*)((uint64_t*)((t107 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t107)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t161;
        t162 = (*(uint64_t*)((uint64_t*)((t107 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t162;
        t163 = (*(uint64_t*)((uint64_t*)((t107 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t163;
        t164 = (*(uint64_t*)((uint64_t*)((t107 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t164;
        t165 = (*(uint64_t*)((uint64_t*)((t107 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t165;
        t166 = (*(uint64_t*)((uint64_t*)((t107 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse43))) = t166;
        t167 = (*(uint64_t*)((uint64_t*)((t107 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t107 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse44))) = t167;
        t168 = (*(uint64_t*)((uint64_t*)((t107 + 0x78))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse46))) = t168;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t107;
        t169 = sub_16e25c(__entry_x27, t106, 0x0, 0x4b, t124, 0x19, t107, 0x1e);
        _cse47 = t160 + 0x10;
        t170 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1438 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1436)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000320:
        // b51 @0x10000320
        // b62 @0x100003d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007660;
        t0 = 0x18cf34;
        t1 = 0xe;
        t2 = 0x179;
        t3 = 0x8;
        t4 = 0xd8;
        t5 = 0xe7;
        t6 = 0x0;
        goto L_0x10000060;
      }
      // b123 @0x100007a0
      // b132 @0x10000830
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t107 - 0x30))));
      // b138 @0x10000890
      if (xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))))) {
        // b145 @0x10000900
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014900;
        t13 = 0x0;
        t14 = 0x0;
        t15 = 0x8;
        t16 = 0x17a1f4;
        t17 = 0x1d9;
L_0x10000970:
        // b152 @0x10000970
        t189 = sub_16e2dc(__entry_x26, __entry_x27, 0x2f587, t13, t14, t15, t16, t17);
        // b159 @0x100009e0
        t190 = (*(uint8_t*)((uint8_t*)((t189 + 0x4))));
        // b166 @0x10000a50
        t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        // b173 @0x10000ac0
        // b182 @0x10000b50
        t194 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint8_t*)((uint8_t*)((((t192 - 0x28) | 0x4) + t194)))) = t190;
        // b189 @0x10000bc0
        t195 = (*(uint8_t*)((uint8_t*)((t189 + 0x1))));
        // b194 @0x10000c10
        t197 = (*(uint8_t*)((uint8_t*)((t189 + t194))));
        // b200 @0x10000c70
        t200 = (*(uint8_t*)((uint8_t*)((t189 + 0x3))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t200;
        // b204 @0x10000cb0
        t201 = (*(uint8_t*)((uint8_t*)((t189 + 0x2))));
        // b208 @0x10000cf0
        // b212 @0x10000d30
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)(t195) << 0x8)) & 0xffffffff) | (uint64_t)(t197);
        // b217 @0x10000d80
        // b221 @0x10000dc0
        // b226 @0x10000e10
        (*(uint32_t*)((uint32_t*)((t192 - 0x28)))) = (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t200) << 0x8)) & 0xffffffff) | (uint64_t)(t201))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t195) << 0x8)) & 0xffffffff) | (uint64_t)(t197))));
        // b231 @0x10000e60
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x4;
        // b234 @0x10000e90
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x4;
        // b235 @0x10000ea0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x5;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014b60;
        // b236 @0x10000eb0
        t215 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        _cse48 = t194 | t215;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse48;
        t216 = sub_16e220(__entry_x27, 0x0, _cse48, t194, _cse48, 0x5, 0x9, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014b60;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
        t7 = 0x186768;
        goto L_0x10000310;
      }
      // b144 @0x100008f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620148a0;
      // b151 @0x10000960
      t188 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a48, 0x0, 0x0, 0x19, t107, 0x1d9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t188;
      // b158 @0x100009d0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t188 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b165 @0x10000a40
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fabs64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b172 @0x10000ab0
      if (!(xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))) ? 0x0 : (((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))) < (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))) ? 0x0 : ((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))) == (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))))))) {
        // b181 @0x10000b40
        // b188 @0x10000bb0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014a40;
        // b193 @0x10000c00
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014a40;
        t196 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x8, 0x11, 0x18c870, 0x8, 0x0);
        if (t196 == 0x0) {
          // b198 @0x10000c50
          _cse49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t198 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1818 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1816)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b199 @0x10000c60
        t199 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t196)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t196;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1826 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1824)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b30:
        // b180 @0x10000b30
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014900;
        t13 = 0x1a;
        t14 = 0x182a20;
        t15 = t188;
        t16 = 0x8;
        t17 = 0x0;
        goto L_0x10000970;
      }
      goto L_0x10000b30;
    }
    goto L_0x10000320;
  }
  // b27 @0x100001a0
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x5;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t32 | t34;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006ab0;
  // b43 @0x100002a0
  t52 = sub_16e220(__entry_x27, t32, t34, 0x2f, 0x4, 0x19, 0x0, 0x5);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006ab0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
  t7 = 0x0; /* t7: never set up on this edge */
  goto L_0x10000310;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007660;
  t0 = 0x15e;
  t1 = 0x187594;
  t2 = 0x1a;
  t3 = t32;
  t4 = 0x1d;
  t5 = t33;
  t6 = 0x0;
L_0x10000060:
  // b7 @0x10000060
  _cse50 = __entry_x25 + 0xf0;
  t35 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xc8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t36;
  _cse52 = __entry_x25 + 0xd8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t32 | t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t37;
  _cse53 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t32;
  _cse54 = __entry_x25 + 0xf8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t35 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t35 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t35 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t35 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t35 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t35 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t35 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t35 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t35 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t35 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t46;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t35;
  t47 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse55 = t38 + 0x10;
  t48 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %217 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%215)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000440:
  // b69 @0x10000440
  if (t50 == 0x0) {
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x1;
  }
  // b76 @0x100004b0
  // b85 @0x10000540
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t101 + 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006bb0;
  // b92 @0x100005b0
  _cse56 = t32 | t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse56;
  t109 = sub_16e220(__entry_x27, 0x0, _cse56, t32, _cse56, t101 + 0x1, 0x9, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006bb0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
  t7 = 0x186768;
L_0x10000310:
  // b50 @0x10000310
  _cse57 = __entry_x25 + 0x70;
  t54 = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t54 - 0xb0;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x18)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x28)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x38)))) = t58;
  _cse58 = __entry_x25 + 0xc8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x48)))) = t59;
  _cse60 = __entry_x25 + 0xd8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x58)))) = t60;
  _cse62 = __entry_x25 + 0xe8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x68)))) = t61;
  _cse64 = __entry_x25 + 0xf8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x78)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t65;
  (*(uint64_t*)((uint64_t*)(_cse65))) = t54;
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t66 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, t7);
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b71 @0x10000460
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t84 == 0x0) {
    goto L_0x100004e0;
  }
  // b78 @0x100004d0
  // b86 @0x10000550
  t102 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t103 = (*(uint64_t*)((uint64_t*)((t84 + t102))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t103;
  // b93 @0x100005c0
  if (t103 == 0x0) {
    // b100 @0x10000630
    t8 = t102;
    t9 = 0x52;
    t10 = 0x0; /* t10: never set up on this edge */
    t11 = 0x8;
    t12 = 0x1f9;
    goto L_0x10000560;
  }
  // b99 @0x10000620
  // b105 @0x10000680
  t151 = (*(uint64_t*)((uint64_t*)((t84 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t151;
  if (t151 == 0x0) {
    // b111 @0x100006e0
    // b117 @0x10000740
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x7fffffff;
    // b122 @0x10000790
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) <= 0x7fffffff) {
      // b130 @0x10000810
      // b137 @0x10000880
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x10))));
      t8 = t84;
L_0x100008e0:
      // b143 @0x100008e0
      t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      // b150 @0x10000950
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t186 + t187) + 0x1;
      // b157 @0x100009c0
      if (((t186 + t187) + 0x1) > t151) {
        // b164 @0x10000a30
        // b171 @0x10000aa0
        t193 = (*(uint32_t*)((uint32_t*)((t84 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t193;
        // b179 @0x10000b20
        if (t193 != 0x0) {
          // b187 @0x10000ba0
          t8 = 0x0;
          t9 = t193;
          t10 = 0x1a;
          t11 = 0x39;
          t12 = 0x1a;
          goto L_0x10000560;
        }
        goto L_0x10000b90;
      }
      // b163 @0x10000a20
      // b170 @0x10000a90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t103 + t187;
      // b178 @0x10000b10
      _cse66 = t186 + t187;
      t9 = _cse66;
      t10 = 0x1849ac;
      t11 = _cse66 + 0x1;
      t12 = 0x19;
      goto L_0x10000560;
    }
    // b131 @0x10000820
    t8 = 0x43;
    t9 = 0x8;
    t10 = t84;
    t11 = t151;
    t12 = 0x19;
    goto L_0x10000560;
  }
  // b110 @0x100006d0
  // b116 @0x10000730
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x7fffffff;
  // b121 @0x10000780
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) > 0x7fffffff) {
    // b129 @0x10000800
    t8 = 0x4b;
    t9 = 0x8;
    t10 = t84;
    t11 = t151;
    t12 = 0x19;
    goto L_0x10000560;
  }
  // b128 @0x100007f0
  // b136 @0x10000870
  t171 = (*(uint64_t*)((uint64_t*)((t84 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t171;
  // b142 @0x100008d0
  if (t171 < t151) {
    // b148 @0x10000930
    // b156 @0x100009b0
    t8 = 0x1c;
    goto L_0x100008e0;
  }
  // b149 @0x10000940
  t8 = 0x1c;
  t9 = 0x18;
  t10 = 0x48;
  t11 = 0x10;
  t12 = 0x19;
  goto L_0x10000560;
  while (true) {
L_0x100006c0:
    // b109 @0x100006c0
    t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t153 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t152))));
    // b115 @0x10000720
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t152 + 0x1;
    // b120 @0x10000770
    if (t153 == 0x0) {
      goto L_0x100007d0;
    } else {
      // b127 @0x100007e0
      continue;
    }
  }
L_0x100007d0:
  // b126 @0x100007d0
  // b135 @0x10000860
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016ca0;
  // b141 @0x100008c0
  _cse67 = __entry_x25 + 0xf0;
  t172 = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t152;
  _cse68 = t152 + 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse68;
  _cse69 = __entry_x25 + 0xd8;
  t173 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t153;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t173;
  _cse70 = __entry_x25 + 0xe8;
  t174 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t174;
  _cse72 = __entry_x25 + 0xf8;
  t175 = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((t172 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t172)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((t172 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t172 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((t172 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t172 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((t172 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t172 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t179;
  t180 = (*(uint64_t*)((uint64_t*)((t172 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t172 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t180;
  t181 = (*(uint64_t*)((uint64_t*)((t172 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t172 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t181;
  t182 = (*(uint64_t*)((uint64_t*)((t172 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t172 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t182;
  t183 = (*(uint64_t*)((uint64_t*)((t172 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t172 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t183;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t172;
  t184 = sub_16e25c(__entry_x27, 0x0, 0x19, _cse68, 0xffffffffffffffff, t152, 0x18, 0x249);
  _cse73 = t175 + 0x10;
  t185 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse73)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse73;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1556 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1554)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000760:
    // b119 @0x10000760
    t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t157 = (*(uint8_t*)((uint8_t*)((t156 + t80))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t157;
    // b125 @0x100007c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(t157) & 0xffffffff;
    // b134 @0x10000850
    if ((uint32_t)(t157) <= 0x22) {
      // b139 @0x100008a0
      // b146 @0x10000910
      // b153 @0x10000980
      // b160 @0x100009f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x400000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x400003700;
      // b167 @0x10000a60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (0x1 << ((uint64_t)(t157) & 0x3f)) & 0x400003700;
      // b174 @0x10000ad0
      if (((0x1 << ((uint64_t)(t157) & 0x3f)) & 0x400003700) == 0x0) {
        // b183 @0x10000b60
        // b190 @0x10000bd0
        if (((uint64_t)(t157) & 0xffffffff) != 0x0) {
          // b195 @0x10000c20
          goto L_0x10000920;
        } else {
          // b196 @0x10000c30
          // b201 @0x10000c80
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t156 - (t80 | t81);
          // b205 @0x10000cc0
          t202 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t156 - (t80 | t81)) + t202;
          // b209 @0x10000d00
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = ((t156 - (t80 | t81)) + t202) + 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014f80;
          // b213 @0x10000d40
          _cse74 = t80 | t100;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse74;
          t204 = sub_16e220(__entry_x27, 0x0, _cse74, t80, _cse74, ((t156 - (t80 | t81)) + t202) + 0x3, 0x9, 0x19);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014f80;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
          t7 = 0x186768;
          goto L_0x10000310;
        }
      }
      // b184 @0x10000b70
L_0x10000a10:
      // b162 @0x10000a10
      _cse75 = (__entry_x25 + 0x80);
      (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)(_cse75))) + 0x1;
      // b169 @0x10000a80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t156 + 0x1;
      // b177 @0x10000b00
      continue;
    } else {
      // b140 @0x100008b0
L_0x10000920:
      // b147 @0x10000920
      if (t157 != 0x5c) {
        // b154 @0x10000990
        // b161 @0x10000a00
        t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      } else {
        // b155 @0x100009a0
        goto L_0x10000a10;
      }
    }
    // b168 @0x10000a70
    if (0x20 > (uint32_t)(t157)) {
      // b176 @0x10000af0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t191 + 0x5;
    }
    // b175 @0x10000ae0
    // b185 @0x10000b80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t156 + 0x1;
    // b191 @0x10000be0
    continue;
  }
L_0x100004e0:
  // b79 @0x100004e0
  t8 = 0x1b;
  t9 = 0x55;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x18;
  t12 = 0x180ec0;
L_0x10000560:
  // b87 @0x10000560
  t104 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147b0;
  // b94 @0x100005d0
  _cse76 = __entry_x25 + 0xf0;
  t110 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xc8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t104 | t105;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t111;
  _cse78 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t105;
  _cse79 = __entry_x25 + 0xe8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t112;
  _cse81 = __entry_x25 + 0xf8;
  t113 = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t110 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t110 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t110 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t110 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t110 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t110 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t110 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t110 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t110 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t110 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t110 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t121;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t110;
  t122 = sub_16e25c(__entry_x27, t8, 0x0, t9, t10, t11, t105, t12);
  _cse82 = t113 + 0x10;
  t123 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse82)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse82;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %989 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%987)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b90:
  // b186 @0x10000b90
  // b192 @0x10000bf0
  // b197 @0x10000c40
  if (0x40000000 <= ((t186 + t187) + 0x1)) {
    // b202 @0x10000c90
    // b206 @0x10000cd0
    // b210 @0x10000d10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x80000000;
    // b214 @0x10000d50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7fffffff;
    // b218 @0x10000d90
    if (0x80000000 > ((t186 + t187) + 0x1)) {
      // b223 @0x10000de0
      t18 = 0x80000000;
      goto L_0x10000d20;
    }
    // b222 @0x10000dd0
    // b227 @0x10000e20
    t8 = 0x1c;
    t9 = 0x1c;
    t10 = 0x0;
    t11 = (t186 + t187) + 0x1;
    t12 = 0x80000000;
    goto L_0x10000560;
  }
  // b203 @0x10000ca0
  // b207 @0x10000ce0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t186 + t187) + 0x1) << 0x1;
  t18 = 0x1a;
L_0x10000d20:
  // b211 @0x10000d20
  t203 = (*(uint64_t*)((uint64_t*)((t84 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t203;
  if (t203 != 0x0) {
    // b215 @0x10000d60
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014550;
    // b219 @0x10000da0
    t205 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a85, 0x38, t84, t203, 0x18, t18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t205;
    t206 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t206 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014580;
    // b224 @0x10000df0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014580;
    _cse83 = __entry_x25 + 0xc8;
    t207 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse83))) + t206, (*(uint64_t*)((uint64_t*)(_cse83))), 0x0, t206, 0x6, 0x9);
    if (t207 == 0x0) {
      // b228 @0x10000e30
      _cse84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t210 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse84)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse84;
      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2071 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2069)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b229 @0x10000e40
    t211 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t207)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t207;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2079 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2077)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b216 @0x10000d70
  // b220 @0x10000db0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014650;
  // b225 @0x10000e00
  t208 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a7d, 0x18, t84, 0x28, 0x18, t18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t208;
  t209 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t209 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014680;
  // b230 @0x10000e50
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014680;
  _cse85 = __entry_x25 + 0xc8;
  t212 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse85))) + t209, (*(uint64_t*)((uint64_t*)(_cse85))), 0x0, t209, 0x6, 0x8);
  if (t212 == 0x0) {
    // b232 @0x10000e70
    _cse86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t213 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse86)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse86;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2110 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2108)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b233 @0x10000e80
  t214 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t212)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t212;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2118 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2116)), const:i64(0x3)), const:i64(0x63000000))");
}
