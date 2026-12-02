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
  uint64_t t48, t49, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144;
  uint64_t t145, t146, t147, t148, t149, t150, t152, t153, t154, t155, t157, t158;
  uint64_t t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169, t170;
  uint64_t t171, t172, t173, t174, t175, t176, t177, t178, t179, t180, t181, t182;
  uint64_t t183, t184, t185, t186, t187, t188, t190, t191, t193, t195, t197, t198;
  uint64_t t201, t202, t203, t204, t205, t206, t207, t208, t209, t210, t211, t212;
  uint64_t t213, t214, t215, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;
  uint64_t _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56;
  uint64_t _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68;
  uint64_t _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80;
  uint64_t _cse81, _cse82, _cse83, _cse84, _cse85, _cse86;
  uint8_t t50, t151, t156, t189, t194, t196, t199, t200;
  uint32_t t192;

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
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t32 | t33;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t32;
  // b3 @0x10000020
  if ((t32 | t33) == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t34 != 0x0) {
    goto L_0x10000070;
  }
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620051a0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0xbc;
  t3 = t32;
  t4 = 0x19;
  t5 = t33;
  t6 = 0x292;
  goto L_0x10000060;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620051a0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0xbe;
  t3 = t32;
  t4 = 0x1c;
  t5 = t33;
  t6 = 0x179d00;
L_0x10000060:
  // b7 @0x10000060
  _cse9 = __entry_x25 + 0xf0;
  t35 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t36;
  _cse11 = __entry_x25 + 0xd8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t37;
  _cse13 = __entry_x25 + 0xe8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t32 | t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t38;
  _cse14 = __entry_x25 + 0xf8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t35 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t35 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t35 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t35 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t35 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t35 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t35 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t35 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t35 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t35 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t35;
  t48 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse15 = t39 + 0x10;
  t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000070:
  // b8 @0x10000070
  // b10 @0x10000090
  t50 = (*(uint8_t*)((uint8_t*)(((t32 | t33) + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t50;
  // b11 @0x100000a0
  if ((int32_t)((uint32_t)(t50)) > 0xf) {
    // b13 @0x100000c0
    // b15 @0x100000e0
    if ((int32_t)((uint32_t)(t50)) > 0x3f) {
      goto L_0x10000120;
    }
    // b18 @0x10000110
    // b22 @0x10000150
    if (t50 == 0x10) {
      // b29 @0x100001c0
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(((t32 | t33) + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t32 | t34;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005060;
      // b48 @0x100002f0
      t53 = sub_16e220(__entry_x27, 0x1ed, 0x20, 0x90, 0x0, 0x1c, t32, t34);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005060;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d10;
      // b59 @0x100003a0
      _cse16 = __entry_x25 + 0x70;
      t67 = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)(_cse16))) = t67 - 0xc0;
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
      _cse17 = __entry_x25 + 0xc8;
      t72 = (*(uint64_t*)((uint64_t*)(_cse17)));
      _cse18 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t67 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)((t67 + 0x48)))) = t72;
      _cse19 = __entry_x25 + 0xd8;
      t73 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t67 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((t67 + 0x58)))) = t73;
      _cse21 = __entry_x25 + 0xe8;
      t74 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t67 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((t67 + 0x68)))) = t74;
      _cse23 = __entry_x25 + 0xf8;
      t75 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t67 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((t67 + 0x78)))) = t75;
      t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse17))) = t76;
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t77;
      t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t78;
      (*(uint64_t*)((uint64_t*)(_cse24))) = t67;
      (*(uint64_t*)((uint64_t*)(_cse23))) = 0x62005060;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t79 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
      // b67 @0x10000420
      t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t84 | t85;
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t84;
      // b78 @0x100004d0
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if (t104 != 0x0) {
        // b83 @0x10000520
        // b89 @0x10000580
        if ((t84 | t85) != 0x0) {
          // b95 @0x100005e0
          // b100 @0x10000630
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
          // b106 @0x10000690
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t84 | (t84 | t85);
          goto L_0x10000710;
        }
        // b96 @0x100005f0
        // b101 @0x10000640
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t84 | t104;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015580;
        // b107 @0x100006a0
        t154 = sub_16e220(__entry_x27, t84, t104, 0x80, t84, 0x19, 0x0, 0x3);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015580;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
        t7 = 0x0; /* t7: never set up on this edge */
        goto L_0x10000350;
      }
      // b84 @0x10000530
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620155f0;
      // b90 @0x10000590
      _cse25 = __entry_x25 + 0xf0;
      t137 = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t84;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t104;
      _cse26 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t84 | t85;
      _cse27 = __entry_x25 + 0xe8;
      t138 = (*(uint64_t*)((uint64_t*)(_cse27)));
      _cse28 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t138;
      _cse29 = __entry_x25 + 0xf8;
      t139 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t139;
      t140 = (*(uint64_t*)((uint64_t*)((t137 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t137)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t140;
      t141 = (*(uint64_t*)((uint64_t*)((t137 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t137 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t141;
      t142 = (*(uint64_t*)((uint64_t*)((t137 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t137 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t142;
      t143 = (*(uint64_t*)((uint64_t*)((t137 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t137 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t143;
      t144 = (*(uint64_t*)((uint64_t*)((t137 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t137 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144;
      t145 = (*(uint64_t*)((uint64_t*)((t137 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t137 + 0x50))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t145;
      t146 = (*(uint64_t*)((uint64_t*)((t137 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t137 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = t146;
      t147 = (*(uint64_t*)((uint64_t*)((t137 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t137 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t147;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t137;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t148 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x8b, t84, 0x19, t85, 0x179d00);
      _cse30 = t139 + 0x10;
      t149 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1048 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1046)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
      // b19 @0x10000120
      // b23 @0x10000160
      if (t50 != 0x40) {
        // b30 @0x100001d0
        // b38 @0x10000250
        if (t50 != 0x80) {
          // b49 @0x10000300
          // b60 @0x100003b0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620051a0;
          t0 = t50;
          t1 = 0xe;
          t2 = 0x1d;
          t3 = 0x80;
          t4 = 0xe8;
          t5 = 0x3a;
          t6 = 0x1e3;
          goto L_0x10000060;
        }
        // b50 @0x10000310
        // b61 @0x100003c0
        t80 = (*(uint64_t*)((uint64_t*)(((t32 | t33) + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80;
        if (t80 != 0x0) {
          // b68 @0x10000430
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004e40;
          // b74 @0x10000490
          t101 = sub_16e220(__entry_x27, 0x8, 0x0, 0x20, t32 | t33, t80, 0x1c, 0x1e3);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004e40;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016c30;
          // b79 @0x100004e0
          _cse31 = __entry_x25 + 0x70;
          t105 = (*(uint64_t*)((uint64_t*)(_cse31)));
          (*(uint64_t*)((uint64_t*)(_cse31))) = t105 - 0x80;
          t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t105))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t105 + 0x8)))) = t106;
          t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t105 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t105 + 0x18)))) = t107;
          t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t105 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t105 + 0x28)))) = t108;
          t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t105 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t105 + 0x38)))) = t109;
          _cse32 = __entry_x25 + 0xc8;
          t110 = (*(uint64_t*)((uint64_t*)(_cse32)));
          _cse33 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t105 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
          (*(uint64_t*)((uint64_t*)((t105 + 0x48)))) = t110;
          _cse34 = __entry_x25 + 0xd8;
          t111 = (*(uint64_t*)((uint64_t*)(_cse34)));
          _cse35 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t105 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
          (*(uint64_t*)((uint64_t*)((t105 + 0x58)))) = t111;
          _cse36 = __entry_x25 + 0xe8;
          t112 = (*(uint64_t*)((uint64_t*)(_cse36)));
          _cse37 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t105 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
          (*(uint64_t*)((uint64_t*)((t105 + 0x68)))) = t112;
          _cse38 = __entry_x25 + 0xf8;
          t113 = (*(uint64_t*)((uint64_t*)(_cse38)));
          _cse39 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t105 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
          (*(uint64_t*)((uint64_t*)((t105 + 0x78)))) = t113;
          t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse32))) = t114;
          t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse34))) = t115;
          t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse36))) = t116;
          (*(uint64_t*)((uint64_t*)(_cse39))) = t105;
          (*(uint64_t*)((uint64_t*)(_cse38))) = 0x62004e40;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t117 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
          // b85 @0x10000540
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
          goto L_0x100005a0;
        }
        // b69 @0x10000440
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620051a0;
        t0 = 0x8;
        t1 = 0x0;
        t2 = 0x20;
        t3 = t32 | t33;
        t4 = t80;
        t5 = 0x1c;
        t6 = 0x1e3;
        goto L_0x10000060;
      } else {
        // b31 @0x100001e0
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)(((t32 | t33) + 0x10))));
        // b51 @0x10000320
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t32 | t34;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620051e0;
        // b62 @0x100003d0
        t81 = sub_16e220(__entry_x27, t32, t34, 0x1c, 0x40, 0x19, 0x0, 0x2);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620051e0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
        t7 = 0x0; /* t7: never set up on this edge */
        goto L_0x10000350;
      }
    }
    // b28 @0x100001b0
    // b36 @0x10000230
    if (t50 == 0x20) {
      // b47 @0x100002e0
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = (*(uint64_t*)((uint64_t*)(((t32 | t33) + 0x10))));
      // b66 @0x10000410
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t32 | t34;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620047c0;
      // b72 @0x10000470
      t100 = sub_16e220(__entry_x27, t32, t34, 0x1c, 0x20, 0x19, 0x0, 0x2);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620047c0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
      t7 = 0x0; /* t7: never set up on this edge */
      goto L_0x10000350;
    }
    // b46 @0x100002d0
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620051a0;
    t0 = 0x17e224;
    t1 = 0xe;
    t2 = 0x173;
    t3 = 0x20;
    t4 = 0xe8;
    t5 = 0xa2;
    t6 = 0x1e3;
    goto L_0x10000060;
  }
  // b12 @0x100000b0
  // b14 @0x100000d0
  if ((int32_t)((uint32_t)(t50)) > 0x3) {
    // b17 @0x10000100
    // b21 @0x10000140
    if (t50 == 0x4) {
      // b27 @0x100001a0
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x5;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t32 | t34;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005100;
      // b45 @0x100002c0
      t52 = sub_16e220(__entry_x27, t32, t34, 0x3c, 0x4, 0x19, 0x0, 0x5);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005100;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
      t7 = 0x0; /* t7: never set up on this edge */
      goto L_0x10000350;
    }
    // b26 @0x10000190
    // b34 @0x10000210
    if (t50 == 0x8) {
      // b44 @0x100002b0
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t32 | (t32 | t33);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004d80;
      // b65 @0x10000400
      _cse40 = t32 | t34;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse40;
      t83 = sub_16e220(__entry_x27, 0x0, _cse40, t32, _cse40, 0x179d00, t32 | t33, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004d80;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147c0;
      // b71 @0x10000460
      _cse41 = __entry_x25 + 0x70;
      t87 = (*(uint64_t*)((uint64_t*)(_cse41)));
      (*(uint64_t*)((uint64_t*)(_cse41))) = t87 - 0xe0;
      t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t87))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t87 + 0x8)))) = t88;
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t87 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t87 + 0x18)))) = t89;
      t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t87 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t87 + 0x28)))) = t90;
      t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t87 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t87 + 0x38)))) = t91;
      _cse42 = __entry_x25 + 0xc8;
      t92 = (*(uint64_t*)((uint64_t*)(_cse42)));
      _cse43 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t87 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
      (*(uint64_t*)((uint64_t*)((t87 + 0x48)))) = t92;
      _cse44 = __entry_x25 + 0xd8;
      t93 = (*(uint64_t*)((uint64_t*)(_cse44)));
      _cse45 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t87 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
      (*(uint64_t*)((uint64_t*)((t87 + 0x58)))) = t93;
      _cse46 = __entry_x25 + 0xe8;
      t94 = (*(uint64_t*)((uint64_t*)(_cse46)));
      _cse47 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t87 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
      (*(uint64_t*)((uint64_t*)((t87 + 0x68)))) = t94;
      _cse48 = __entry_x25 + 0xf8;
      t95 = (*(uint64_t*)((uint64_t*)(_cse48)));
      _cse49 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t87 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
      (*(uint64_t*)((uint64_t*)((t87 + 0x78)))) = t95;
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse42))) = t96;
      t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse44))) = t97;
      t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse46))) = t98;
      (*(uint64_t*)((uint64_t*)(_cse49))) = t87;
      (*(uint64_t*)((uint64_t*)(_cse48))) = 0x62004d80;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t99 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b77 @0x100004c0
      t102 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t102;
      t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t103 - 0x8)))) = t102;
      // b82 @0x10000510
      t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t122;
      // b88 @0x10000570
      (*(uint16_t*)((uint16_t*)((t103 - 0x10)))) = (uint16_t)(t122);
      // b94 @0x100005d0
      (*(uint64_t*)((uint64_t*)((t103 - 0x18)))) = t122;
      (*(uint64_t*)((uint64_t*)((t103 - 0x20)))) = t122;
      (*(uint64_t*)((uint64_t*)((t103 - 0x28)))) = t122;
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((t103 - 0x30)))) = t102;
      // b105 @0x10000680
      t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if (t153 == 0x0) {
        // b113 @0x10000700
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d00;
        // b119 @0x10000760
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t122;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t153;
        _cse50 = __entry_x25 + 0xd8;
        t157 = (*(uint64_t*)((uint64_t*)(_cse50)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t102;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t157;
        _cse51 = __entry_x25 + 0xe8;
        t158 = (*(uint64_t*)((uint64_t*)(_cse51)));
        _cse52 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t158;
        _cse53 = __entry_x25 + 0xf8;
        t159 = (*(uint64_t*)((uint64_t*)(_cse53)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t159;
        t160 = (*(uint64_t*)((uint64_t*)((t103 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t103)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t160;
        t161 = (*(uint64_t*)((uint64_t*)((t103 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t161;
        t162 = (*(uint64_t*)((uint64_t*)((t103 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t162;
        t163 = (*(uint64_t*)((uint64_t*)((t103 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t163;
        t164 = (*(uint64_t*)((uint64_t*)((t103 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t164;
        t165 = (*(uint64_t*)((uint64_t*)((t103 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse50))) = t165;
        t166 = (*(uint64_t*)((uint64_t*)((t103 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t103 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse51))) = t166;
        t167 = (*(uint64_t*)((uint64_t*)((t103 + 0x78))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse53))) = t167;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t103;
        t168 = sub_16e25c(__entry_x27, t102, 0x0, 0x4b, t122, 0x19, t103, 0x1e);
        _cse54 = t159 + 0x10;
        t169 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1305 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1303)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002a0:
        // b43 @0x100002a0
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620051a0;
        t0 = 0x18cf34;
        t1 = 0xe;
        t2 = 0x179;
        t3 = 0x8;
        t4 = 0xe8;
        t5 = 0x44;
        t6 = 0x1e3;
        goto L_0x10000060;
      }
      // b112 @0x100006f0
      // b118 @0x10000750
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t103 - 0x30))));
      // b126 @0x100007d0
      if (xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))))) {
        // b131 @0x10000820
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014900;
        t13 = 0x0;
        t14 = 0x0;
        t15 = 0x8;
        t16 = 0x17a1f4;
        t17 = 0x1d9;
L_0x10000880:
        // b137 @0x10000880
        t188 = sub_16e2dc(__entry_x26, __entry_x27, 0x2f587, t13, t14, t15, t16, t17);
        // b144 @0x100008f0
        t189 = (*(uint8_t*)((uint8_t*)((t188 + 0x4))));
        // b151 @0x10000960
        t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        // b158 @0x100009d0
        // b166 @0x10000a50
        t193 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint8_t*)((uint8_t*)((((t190 - 0x28) | 0x4) + t193)))) = t189;
        // b174 @0x10000ad0
        t194 = (*(uint8_t*)((uint8_t*)((t188 + 0x1))));
        // b181 @0x10000b40
        t196 = (*(uint8_t*)((uint8_t*)((t188 + t193))));
        // b187 @0x10000ba0
        t199 = (*(uint8_t*)((uint8_t*)((t188 + 0x3))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t199;
        // b191 @0x10000be0
        t200 = (*(uint8_t*)((uint8_t*)((t188 + 0x2))));
        // b195 @0x10000c20
        // b199 @0x10000c60
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)(t194) << 0x8)) & 0xffffffff) | (uint64_t)(t196);
        // b203 @0x10000ca0
        // b208 @0x10000cf0
        // b212 @0x10000d30
        (*(uint32_t*)((uint32_t*)((t190 - 0x28)))) = (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t199) << 0x8)) & 0xffffffff) | (uint64_t)(t200))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t194) << 0x8)) & 0xffffffff) | (uint64_t)(t196))));
        // b217 @0x10000d80
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x4;
        // b222 @0x10000dd0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x4;
        // b225 @0x10000e00
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x5;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014b60;
        // b226 @0x10000e10
        t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        _cse55 = t193 | t214;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse55;
        t215 = sub_16e220(__entry_x27, 0x0, _cse55, t193, _cse55, 0x5, 0x9, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014b60;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
        t7 = 0x186768;
        goto L_0x10000350;
      }
      // b130 @0x10000810
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620148a0;
      // b136 @0x10000870
      t187 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a48, 0x0, 0x0, 0x19, t103, 0x1d9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t187;
      // b143 @0x100008e0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t187 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b150 @0x10000950
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fabs64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b157 @0x100009c0
      if (!(xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))) ? 0x0 : (((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))) < (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))) ? 0x0 : ((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))) == (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))))))) {
        // b165 @0x10000a40
        // b173 @0x10000ac0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014a40;
        // b180 @0x10000b30
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014a40;
        t195 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x8, 0x11, 0x18c870, 0x8, 0x0);
        if (t195 == 0x0) {
          // b185 @0x10000b80
          _cse56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t197 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse56)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse56;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1681 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1679)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b186 @0x10000b90
        t198 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t195)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t195;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1689 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1687)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a30:
        // b164 @0x10000a30
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014900;
        t13 = 0x1a;
        t14 = 0x182a20;
        t15 = t187;
        t16 = 0x8;
        t17 = 0x0;
        goto L_0x10000880;
      }
      goto L_0x10000a30;
    }
    goto L_0x100002a0;
  }
  // b16 @0x100000f0
  // b20 @0x10000130
  if (t50 != 0x1) {
    // b24 @0x10000170
    // b32 @0x100001f0
    if (t50 != 0x2) {
      // b40 @0x10000270
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620051a0;
      t0 = 0x17e224;
      t1 = 0xe;
      t2 = 0x173;
      t3 = 0x2;
      t4 = 0xe8;
      t5 = 0xb1;
      t6 = 0x1e3;
      goto L_0x10000060;
    }
    // b41 @0x10000280
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x5;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t32 | t34;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620046c0;
    // b63 @0x100003e0
    t82 = sub_16e220(__entry_x27, t32, t34, 0x3, 0x2, 0x19, 0x0, 0x5);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620046c0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
    t7 = 0x0; /* t7: never set up on this edge */
    goto L_0x10000350;
  }
  // b25 @0x10000180
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x6;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t32 | t34;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004fb0;
  // b42 @0x10000290
  t51 = sub_16e220(__entry_x27, t32, t34, 0x94, 0x1, 0x19, 0x0, 0x6);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004fb0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
  t7 = 0x0; /* t7: never set up on this edge */
L_0x10000350:
  // b54 @0x10000350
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
  // b64 @0x100003f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b70 @0x10000450
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t86 != 0x0) {
    // b75 @0x100004a0
    // b80 @0x100004f0
    t118 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t119 = (*(uint64_t*)((uint64_t*)((t86 + t118))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t119;
    // b86 @0x10000550
    if (t119 == 0x0) {
      // b93 @0x100005c0
      t8 = t118;
      t9 = 0x52;
      t10 = 0x0; /* t10: never set up on this edge */
      t11 = 0x8;
      t12 = 0x1f9;
      goto L_0x10000500;
    }
    // b92 @0x100005b0
    // b98 @0x10000610
    t152 = (*(uint64_t*)((uint64_t*)((t86 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t152;
    if (t152 == 0x0) {
      // b104 @0x10000670
      // b111 @0x100006e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x7fffffff;
      // b117 @0x10000740
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) <= 0x7fffffff) {
        // b124 @0x100007b0
        // b129 @0x10000800
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x10))));
        t8 = t86;
L_0x10000860:
        // b135 @0x10000860
        t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        // b142 @0x100008d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t185 + t186) + 0x1;
        // b149 @0x10000940
        if (((t185 + t186) + 0x1) > t152) {
          // b156 @0x100009b0
          // b163 @0x10000a20
          t192 = (*(uint32_t*)((uint32_t*)((t86 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t192;
          // b172 @0x10000ab0
          if (t192 != 0x0) {
            // b179 @0x10000b20
            t8 = 0x0;
            t9 = t192;
            t10 = 0x1a;
            t11 = 0x39;
            t12 = 0x1a;
            goto L_0x10000500;
          }
          goto L_0x10000b10;
        }
        // b155 @0x100009a0
        // b162 @0x10000a10
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t119 + t186;
        // b171 @0x10000aa0
        _cse66 = t185 + t186;
        t9 = _cse66;
        t10 = 0x1849ac;
        t11 = _cse66 + 0x1;
        t12 = 0x19;
        goto L_0x10000500;
      }
      // b125 @0x100007c0
      t8 = 0x43;
      t9 = 0x8;
      t10 = t86;
      t11 = t152;
      t12 = 0x19;
      goto L_0x10000500;
    }
    // b103 @0x10000660
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x7fffffff;
    // b116 @0x10000730
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) > 0x7fffffff) {
      // b123 @0x100007a0
      t8 = 0x4b;
      t9 = 0x8;
      t10 = t86;
      t11 = t152;
      t12 = 0x19;
      goto L_0x10000500;
    }
    // b122 @0x10000790
    // b128 @0x100007f0
    t184 = (*(uint64_t*)((uint64_t*)((t86 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t184;
    // b134 @0x10000850
    if (t184 < t152) {
      // b140 @0x100008b0
      // b148 @0x10000930
      t8 = 0x1c;
      goto L_0x10000860;
    }
    // b141 @0x100008c0
    t8 = 0x1c;
    t9 = 0x18;
    t10 = 0x48;
    t11 = 0x10;
    t12 = 0x19;
    goto L_0x10000500;
  }
  // b76 @0x100004b0
  t8 = 0x1b;
  t9 = 0x55;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x18;
  t12 = 0x180ec0;
L_0x10000500:
  // b81 @0x10000500
  t120 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147b0;
  // b87 @0x10000560
  _cse67 = __entry_x25 + 0xf0;
  t123 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xc8;
  t124 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t120 | t121;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t124;
  _cse69 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t121;
  _cse70 = __entry_x25 + 0xe8;
  t125 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t125;
  _cse72 = __entry_x25 + 0xf8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t123 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t123 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t123 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t123 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t123 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t123 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t123 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t123 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t123 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t123 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t123 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t134;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t123;
  t135 = sub_16e25c(__entry_x27, t8, 0x0, t9, t10, t11, t121, t12);
  _cse73 = t126 + 0x10;
  t136 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse73)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse73;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %952 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%950)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100005a0:
    // b91 @0x100005a0
    t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t151 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t150))));
    // b97 @0x10000600
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t150 + 0x1;
    // b102 @0x10000650
    if (t151 == 0x0) {
      goto L_0x100006b0;
    } else {
      // b109 @0x100006c0
      continue;
    }
  }
L_0x100006b0:
  // b108 @0x100006b0
  // b115 @0x10000720
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016ca0;
  // b121 @0x10000780
  _cse74 = __entry_x25 + 0xf0;
  t170 = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t150;
  _cse75 = t150 + 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse75;
  _cse76 = __entry_x25 + 0xd8;
  t171 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t151;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t171;
  _cse77 = __entry_x25 + 0xe8;
  t172 = (*(uint64_t*)((uint64_t*)(_cse77)));
  _cse78 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t172;
  _cse79 = __entry_x25 + 0xf8;
  t173 = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((t170 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t170)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)((t170 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((t170 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((t170 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((t170 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((t170 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t179;
  t180 = (*(uint64_t*)((uint64_t*)((t170 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t170 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t180;
  t181 = (*(uint64_t*)((uint64_t*)((t170 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t170 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t181;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t170;
  t182 = sub_16e25c(__entry_x27, 0x0, 0x19, _cse75, 0xffffffffffffffff, t150, 0x18, 0x249);
  _cse80 = t173 + 0x10;
  t183 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse80)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse80;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1397 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1395)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000710:
    // b114 @0x10000710
    t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t156 = (*(uint8_t*)((uint8_t*)((t155 + t84))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t156;
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(t156) & 0xffffffff;
    // b127 @0x100007e0
    if ((uint32_t)(t156) <= 0x22) {
      // b132 @0x10000830
      // b138 @0x10000890
      // b145 @0x10000900
      // b152 @0x10000970
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x400000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x400003700;
      // b159 @0x100009e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (0x1 << ((uint64_t)(t156) & 0x3f)) & 0x400003700;
      // b167 @0x10000a60
      if (((0x1 << ((uint64_t)(t156) & 0x3f)) & 0x400003700) == 0x0) {
        // b175 @0x10000ae0
        // b182 @0x10000b50
        if (((uint64_t)(t156) & 0xffffffff) != 0x0) {
          // b188 @0x10000bb0
          goto L_0x100008a0;
        } else {
          // b189 @0x10000bc0
          // b192 @0x10000bf0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t155 - (t84 | t85);
          // b196 @0x10000c30
          t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t155 - (t84 | t85)) + t201;
          // b200 @0x10000c70
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = ((t155 - (t84 | t85)) + t201) + 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014f80;
          // b204 @0x10000cb0
          _cse81 = t84 | t104;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse81;
          t203 = sub_16e220(__entry_x27, 0x0, _cse81, t84, _cse81, ((t155 - (t84 | t85)) + t201) + 0x3, 0x9, 0x19);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014f80;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
          t7 = 0x186768;
          goto L_0x10000350;
        }
      }
      // b176 @0x10000af0
L_0x10000990:
      // b154 @0x10000990
      _cse82 = (__entry_x25 + 0x80);
      (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)(_cse82))) + 0x1;
      // b161 @0x10000a00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t155 + 0x1;
      // b170 @0x10000a90
      continue;
    } else {
      // b133 @0x10000840
L_0x100008a0:
      // b139 @0x100008a0
      if (t156 != 0x5c) {
        // b146 @0x10000910
        // b153 @0x10000980
        t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      } else {
        // b147 @0x10000920
        goto L_0x10000990;
      }
    }
    // b160 @0x100009f0
    if (0x20 > (uint32_t)(t156)) {
      // b169 @0x10000a80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t191 + 0x5;
    }
    // b168 @0x10000a70
    // b177 @0x10000b00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t155 + 0x1;
    // b183 @0x10000b60
    continue;
  }
L_0x10000b10:
  // b178 @0x10000b10
  // b184 @0x10000b70
  // b190 @0x10000bd0
  if (0x40000000 <= ((t185 + t186) + 0x1)) {
    // b193 @0x10000c00
    // b197 @0x10000c40
    // b201 @0x10000c80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x80000000;
    // b205 @0x10000cc0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7fffffff;
    // b209 @0x10000d00
    if (0x80000000 > ((t185 + t186) + 0x1)) {
      // b214 @0x10000d50
      t18 = 0x80000000;
      goto L_0x10000c90;
    }
    // b213 @0x10000d40
    // b218 @0x10000d90
    t8 = 0x1c;
    t9 = 0x1c;
    t10 = 0x0;
    t11 = (t185 + t186) + 0x1;
    t12 = 0x80000000;
    goto L_0x10000500;
  }
  // b194 @0x10000c10
  // b198 @0x10000c50
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t185 + t186) + 0x1) << 0x1;
  t18 = 0x1a;
L_0x10000c90:
  // b202 @0x10000c90
  t202 = (*(uint64_t*)((uint64_t*)((t86 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t202;
  if (t202 != 0x0) {
    // b206 @0x10000cd0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014550;
    // b210 @0x10000d10
    t204 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a85, 0x38, t86, t202, 0x18, t18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t204;
    t205 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t205 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014580;
    // b215 @0x10000d60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014580;
    _cse83 = __entry_x25 + 0xc8;
    t206 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse83))) + t205, (*(uint64_t*)((uint64_t*)(_cse83))), 0x0, t205, 0x6, 0x9);
    if (t206 == 0x0) {
      // b219 @0x10000da0
      _cse84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t209 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse84)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse84;
      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1952 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1950)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b220 @0x10000db0
    t210 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t206)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t206;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1960 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1958)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b207 @0x10000ce0
  // b211 @0x10000d20
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014650;
  // b216 @0x10000d70
  t207 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a7d, 0x18, t86, 0x28, 0x18, t18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t207;
  t208 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t208 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014680;
  // b221 @0x10000dc0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014680;
  _cse85 = __entry_x25 + 0xc8;
  t211 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse85))) + t208, (*(uint64_t*)((uint64_t*)(_cse85))), 0x0, t208, 0x6, 0x8);
  if (t211 == 0x0) {
    // b223 @0x10000de0
    _cse86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t212 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse86)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse86;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1989 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1987)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b224 @0x10000df0
  t213 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t211)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t211;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1997 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1995)), const:i64(0x3)), const:i64(0x63000000))");
}
