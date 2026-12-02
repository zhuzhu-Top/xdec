#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t116, t117, t118, t119, t121, t124, t127, t129;
  uint64_t t131, t133, t136, t139, t141, t143, t144, t146, t149, t153, t155, t157;
  uint64_t t158, t161, t164, t169, t170, t171, t172, t173, t174, t175, t176, t177;
  uint64_t t178, t179, t180, t181, t182, t183, t184, t185, t188, t190, t194, t195;
  uint64_t t198, t203, t205, t207, t214, t219, t223, t225, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51;
  uint64_t _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63;
  uint64_t _cse64, _cse65;
  uint32_t t50, t83, t84, t120, t122, t123, t125, t126, t128, t132, t134, t140;
  uint32_t t142, t156, t165, t189, t199, t200, t204, t210, t211, t212, t216, t217;
  uint32_t t221;
  uint8_t t115, t130, t135, t137, t138, t145, t147, t148, t150, t151, t152, t154;
  uint8_t t159, t160, t162, t163, t166, t167, t168, t186, t187, t191, t192, t193;
  uint8_t t196, t197, t201, t202, t206, t208, t209, t213, t215, t218, t220, t222;
  uint8_t t224;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t18 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t18 - 0xb0;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x8)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x18)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x28)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x38)))) = t22;
  _cse1 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x48)))) = t23;
  _cse3 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x58)))) = t24;
  _cse5 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x68)))) = t25;
  _cse7 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t31 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t32 == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d70;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x0;
    t2 = 0xa;
    t3 = 0x0; /* t3: never set up on this edge */
    t4 = 0x19;
    t5 = 0x0; /* t5: never set up on this edge */
    t6 = 0x292;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t49 = (*(uint64_t*)((uint64_t*)((t32 + t48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t49;
  // b9 @0x10000080
  if (t49 != 0x0) {
    // b10 @0x10000090
    // b12 @0x100000b0
    t50 = (*(uint32_t*)((uint32_t*)((t32 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t50;
    // b13 @0x100000c0
    if (0x1 > (int32_t)(t50)) {
      // b15 @0x100000e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d70;
      t0 = t50;
      t1 = 0x249;
      t2 = 0xa;
      t3 = 0x185;
      t4 = 0x1;
      t5 = 0x50;
      t6 = 0xa;
      goto L_0x10000040;
    }
    goto L_0x100000d0;
  }
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d70;
  t0 = t48;
  t1 = 0x0;
  t2 = 0x7;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x9;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x1f9;
  goto L_0x10000040;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d70;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0xc;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x18;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xf0;
  t33 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t34;
  _cse11 = __entry_x25 + 0xd8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t35;
  _cse13 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t36;
  _cse15 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t33 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t33 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t33 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t33 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t33 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t33 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t33 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t33 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t33 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t33 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t33 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t33;
  t46 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse16 = t37 + 0x10;
  t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %171 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%169)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000d0:
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d50;
  // b16 @0x100000f0
  _cse17 = t48 | t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse17;
  t51 = sub_16e220(__entry_x27, 0x0, _cse17, t48, _cse17, 0x1, 0x224, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013810;
  // b17 @0x10000100
  _cse18 = __entry_x25 + 0x70;
  t52 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t52 - 0xb0;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x18)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x28)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x38)))) = t56;
  _cse19 = __entry_x25 + 0xc8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x48)))) = t57;
  _cse21 = __entry_x25 + 0xd8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x58)))) = t58;
  _cse23 = __entry_x25 + 0xe8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x68)))) = t59;
  _cse25 = __entry_x25 + 0xf8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x78)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t63;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62014d50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t64 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b18 @0x10000110
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t65 != 0x0) {
    // b19 @0x10000120
    // b21 @0x10000140
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t66 == 0x0) {
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013bd0;
      t7 = 0x0; /* t7: never set up on this edge */
      t8 = 0x0;
      t9 = 0x39;
      t10 = 0x19;
      t11 = 0x292;
      goto L_0x10000150;
    }
    // b23 @0x10000160
    // b25 @0x10000180
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (0x1 <= (int32_t)((uint32_t)(t82))) {
      // b26 @0x10000190
      // b28 @0x100001b0
      t83 = (*(uint32_t*)((uint32_t*)((t65 + 0x8))));
      t84 = (*(uint32_t*)((uint32_t*)((t65 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t84;
      // b29 @0x100001c0
      t85 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t86 = (*(uint64_t*)((uint64_t*)((t65 + t85))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t86;
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t83) + t82;
      // b31 @0x100001e0
      if ((int32_t)(t84) > (int32_t)((uint32_t)(((uint64_t)(t83) + t82)))) {
        // b33 @0x10000200
        // b35 @0x10000220
        _cse27 = (int64_t)((int32_t)(t83));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse27;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t86 + _cse27;
        // b38 @0x10000250
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (int64_t)((int32_t)((uint32_t)(t82)));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013b80;
        // b41 @0x10000280
        _cse28 = t85 | t66;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse28;
        t87 = sub_16e220(__entry_x27, 0x0, _cse28, t85, _cse28, 0x17ca50, (int64_t)((int32_t)(t83)), 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013b80;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204a610;
        // b44 @0x100002b0
        _cse29 = __entry_x25 + 0x70;
        t88 = (*(uint64_t*)((uint64_t*)(_cse29)));
        (*(uint64_t*)((uint64_t*)(_cse29))) = t88 - 0x80;
        t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x8)))) = t89;
        t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x18)))) = t90;
        t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x28)))) = t91;
        t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x38)))) = t92;
        _cse30 = __entry_x25 + 0xc8;
        t93 = (*(uint64_t*)((uint64_t*)(_cse30)));
        _cse31 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t88 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)((t88 + 0x48)))) = t93;
        _cse32 = __entry_x25 + 0xd8;
        t94 = (*(uint64_t*)((uint64_t*)(_cse32)));
        _cse33 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t88 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
        (*(uint64_t*)((uint64_t*)((t88 + 0x58)))) = t94;
        _cse34 = __entry_x25 + 0xe8;
        t95 = (*(uint64_t*)((uint64_t*)(_cse34)));
        _cse35 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t88 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
        (*(uint64_t*)((uint64_t*)((t88 + 0x68)))) = t95;
        _cse36 = __entry_x25 + 0xf8;
        t96 = (*(uint64_t*)((uint64_t*)(_cse36)));
        _cse37 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t88 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
        (*(uint64_t*)((uint64_t*)((t88 + 0x78)))) = t96;
        t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = t97;
        t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = t98;
        t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse34))) = t99;
        (*(uint64_t*)((uint64_t*)(_cse37))) = t88;
        (*(uint64_t*)((uint64_t*)(_cse36))) = 0x62013b80;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t100 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b48 @0x100002f0
        t101 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 | t102;
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
          // b51 @0x10000320
          // b56 @0x10000370
          t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          // b60 @0x100003b0
          if ((t108 & 0x3) != 0x0) {
            // b62 @0x100003d0
            // b66 @0x10000410
            goto L_0x10000440;
          }
          // b63 @0x100003e0
          t12 = 0xf;
          goto L_0x10000380;
        }
        // b52 @0x10000330
        t12 = 0x13;
L_0x10000380:
        // b57 @0x10000380
        t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        // b61 @0x100003c0
        if ((t109 & 0x3) != 0x0) {
          // b65 @0x10000400
          // b68 @0x10000430
          t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          if (0x20 <= t113) {
            // b72 @0x10000470
            // b77 @0x100004c0
            if ((t109 & 0x3) == 0x3) {
              // b83 @0x10000520
              // b90 @0x10000590
              t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t125 = (*(uint32_t*)((uint32_t*)((t124 + t101))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t125;
              // b99 @0x10000620
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t109 + 0x1;
              // b108 @0x100006b0
              (*(uint8_t*)((uint8_t*)((t109 + t101)))) = (uint8_t)(t125);
              // b119 @0x10000760
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t113 - 0x1;
              // b131 @0x10000820
              // b142 @0x100008d0
              // b154 @0x10000990
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t124 + 0x10;
              goto L_0x10000a60;
            }
            // b82 @0x10000510
            // b89 @0x10000580
            if ((t109 & 0x3) != 0x2) {
              // b97 @0x10000600
              // b106 @0x10000690
              if ((t109 & 0x3) == 0x1) {
                // b116 @0x10000730
                // b129 @0x10000800
                t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                t142 = (*(uint32_t*)((uint32_t*)((t141 + t101))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t142;
                // b140 @0x100008b0
                t147 = (*(uint8_t*)((uint8_t*)((t141 + 0x1))));
                // b152 @0x10000970
                t150 = (*(uint8_t*)((uint8_t*)((t141 + 0x2))));
                // b165 @0x10000a40
                (*(uint8_t*)((uint8_t*)((t109 + t101)))) = (uint8_t)(t142);
                // b175 @0x10000ae0
                (*(uint8_t*)((uint8_t*)((t109 + 0x1)))) = t147;
                // b187 @0x10000ba0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t109 + 0x3;
                // b198 @0x10000c50
                (*(uint8_t*)((uint8_t*)((t109 + 0x2)))) = t150;
                // b208 @0x10000cf0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t113 - 0x3;
                // b218 @0x10000d90
                // b228 @0x10000e30
                // b235 @0x10000ea0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t141 + 0x10;
                goto L_0x10000f10;
              }
              // b117 @0x10000740
              goto L_0x100004d0;
            }
            // b98 @0x10000610
            // b107 @0x100006a0
            t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t134 = (*(uint32_t*)((uint32_t*)((t133 + t101))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t134;
            // b118 @0x10000750
            t137 = (*(uint8_t*)((uint8_t*)((t133 + 0x1))));
            // b130 @0x10000810
            (*(uint8_t*)((uint8_t*)((t109 + t101)))) = (uint8_t)(t134);
            // b141 @0x100008c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t109 + 0x2;
            // b153 @0x10000980
            (*(uint8_t*)((uint8_t*)((t109 + 0x1)))) = t137;
            // b166 @0x10000a50
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t113 - 0x2;
            // b176 @0x10000af0
            // b188 @0x10000bb0
            // b199 @0x10000c60
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t133 + 0x10;
            goto L_0x10000d00;
          }
          // b73 @0x10000480
L_0x100004d0:
          // b78 @0x100004d0
          t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          goto L_0x10000530;
        }
        // b64 @0x100003f0
        // b67 @0x10000420
        t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t101 | t112;
        if (0x10 > t112) {
          // b71 @0x10000460
          t12 = 0x10;
L_0x100004b0:
          // b76 @0x100004b0
          t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
          goto L_0x10000500;
        }
        // b70 @0x10000450
        // b75 @0x100004a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t112 - 0x10;
        goto L_0x100004f0;
      }
      // b32 @0x100001f0
      // b34 @0x10000210
      if (t86 != 0x0) {
        // b37 @0x10000240
        // b40 @0x10000270
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t82 + 0x64;
        // b43 @0x100002a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t82 + 0x64) + (uint64_t)(t84);
        // b47 @0x100002e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (int64_t)((int32_t)((uint32_t)(((t82 + 0x64) + (uint64_t)(t84)))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620139d0;
        // b50 @0x10000310
        _cse38 = t85 | t86;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse38;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620139d0;
        t104 = sub_161474(__entry_x28, __entry_x27, 0x15, 0x0, t85, 0x18f2dc, 0x1f9, _cse38);
        if (t104 == 0x0) {
          // b54 @0x10000350
          _cse39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
          t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
          __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %692 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%690)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b55 @0x10000360
        t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t104)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t104;
        __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %700 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%698)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000230:
        // b36 @0x10000230
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x64;
        goto L_0x10000290;
      }
      goto L_0x10000230;
    }
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013bd0;
    t7 = t82;
    t8 = 0x249;
    t9 = 0x1a;
    t10 = 0x1;
    t11 = 0x185;
    goto L_0x10000150;
  }
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013bd0;
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x0;
  t9 = 0x3b;
  t10 = 0x18;
  t11 = 0x181aa8;
L_0x10000150:
  // b22 @0x10000150
  _cse40 = __entry_x25 + 0xf0;
  t67 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xc8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t68;
  _cse42 = __entry_x25 + 0xd8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t69;
  _cse44 = __entry_x25 + 0xe8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t70;
  _cse46 = __entry_x25 + 0xf8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t67 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t67 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t67 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t67 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t67 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t67 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t67 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t67 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t67 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t67 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t67 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t67;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t80 = sub_16e25c(__entry_x27, t7, t8, t9, /*undef*/0x0, t10, /*undef*/0x0, t11);
  _cse47 = t71 + 0x10;
  t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %396 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%394)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000440:
    // b69 @0x10000440
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t115 = (*(uint8_t*)((uint8_t*)((t114 + t101))));
    // b74 @0x10000490
    t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t101 | t116;
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t114 + 0x1;
    // b85 @0x10000540
    t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t121 + t101)))) = t115;
    // b93 @0x100005c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t121 + 0x1;
    // b102 @0x10000650
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t116 - 0x1;
    // b111 @0x100006e0
    if ((t101 | t116) != 0x1) {
      // b123 @0x100007a0
      // b135 @0x10000860
      // b146 @0x10000910
      if (((t114 + 0x1) & 0x3) == 0x0) {
        // b159 @0x100009e0
        t12 = 0xe0;
        goto L_0x10000380;
      } else {
        // b160 @0x100009f0
        continue;
      }
    } else {
      // b124 @0x100007b0
      t12 = 0xe0;
      goto L_0x10000380;
    }
  }
  while (true) {
L_0x10000a60:
    // b167 @0x10000a60
    t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t156 = (*(uint32_t*)((uint32_t*)((t155 - 0xc))));
    // b177 @0x10000b00
    t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b189 @0x10000bc0
    t165 = (*(uint32_t*)((uint32_t*)((t155 - 0x8))));
    // b200 @0x10000c70
    // b210 @0x10000d10
    t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t190 + t101)))) = (uint32_t)((((uint64_t)((t156 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t161) >> 0x8)) & 0xffffffff)));
    // b220 @0x10000db0
    // b230 @0x10000e50
    t200 = (*(uint32_t*)((uint32_t*)((t155 - 0x4))));
    // b237 @0x10000ec0
    // b244 @0x10000f30
    (*(uint32_t*)((uint32_t*)((t190 + 0x4)))) = (uint32_t)((((uint64_t)((t165 << 0x18)) & 0xffffffff) | ((uint64_t)((t156 >> 0x8)) & 0xffffffff)));
    // b251 @0x10000fa0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t200 << 0x18)) & 0xffffffff;
    // b258 @0x10001010
    t212 = (*(uint32_t*)((uint32_t*)((t155 + t101))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t212;
    // b264 @0x10001070
    // b269 @0x100010c0
    (*(uint32_t*)((uint32_t*)((t190 + 0x8)))) = (uint32_t)((((uint64_t)((t200 << 0x18)) & 0xffffffff) | ((uint64_t)((t165 >> 0x8)) & 0xffffffff)));
    // b274 @0x10001110
    _cse48 = (uint64_t)((t212 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse48;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse48 | ((uint64_t)((t200 >> 0x8)) & 0xffffffff);
    // b279 @0x10001160
    (*(uint32_t*)((uint32_t*)((t190 + 0xc)))) = (uint32_t)((((uint64_t)((t212 << 0x18)) & 0xffffffff) | ((uint64_t)((t200 >> 0x8)) & 0xffffffff)));
    // b284 @0x100011b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t190 + 0x10;
    // b288 @0x100011f0
    _cse49 = __entry_x25 + 0xe8;
    t219 = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)(_cse49))) = t219 - 0x10;
    // b292 @0x10001230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t155 + 0x10;
    // b296 @0x10001270
    if ((t219 - 0x10) <= 0x12) {
      // b300 @0x100012b0
      // b305 @0x10001300
      // b309 @0x10001340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t113 - ((t113 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b313 @0x10001380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t155 + 0x1;
      // b318 @0x100013d0
L_0x10001410:
      // b322 @0x10001410
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t12 = 0x17d424;
      goto L_0x100004d0;
    } else {
      // b301 @0x100012c0
      continue;
    }
  }
  while (true) {
L_0x10000d00:
    // b209 @0x10000d00
    t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t189 = (*(uint32_t*)((uint32_t*)((t188 - 0xc))));
    // b219 @0x10000da0
    t195 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b229 @0x10000e40
    t199 = (*(uint32_t*)((uint32_t*)((t188 - 0x8))));
    // b236 @0x10000eb0
    // b243 @0x10000f20
    t205 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t205 + t101)))) = (uint32_t)((((uint64_t)((t189 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t195) >> 0x10)) & 0xffffffff)));
    // b250 @0x10000f90
    // b257 @0x10001000
    t211 = (*(uint32_t*)((uint32_t*)((t188 - 0x4))));
    // b263 @0x10001060
    // b268 @0x100010b0
    (*(uint32_t*)((uint32_t*)((t205 + 0x4)))) = (uint32_t)((((uint64_t)((t199 << 0x10)) & 0xffffffff) | ((uint64_t)((t189 >> 0x10)) & 0xffffffff)));
    // b273 @0x10001100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t211 << 0x10)) & 0xffffffff;
    // b278 @0x10001150
    t217 = (*(uint32_t*)((uint32_t*)((t188 + t101))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t217;
    // b283 @0x100011a0
    // b287 @0x100011e0
    (*(uint32_t*)((uint32_t*)((t205 + 0x8)))) = (uint32_t)((((uint64_t)((t211 << 0x10)) & 0xffffffff) | ((uint64_t)((t199 >> 0x10)) & 0xffffffff)));
    // b291 @0x10001220
    _cse50 = (uint64_t)((t217 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse50;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse50 | ((uint64_t)((t211 >> 0x10)) & 0xffffffff);
    // b295 @0x10001260
    (*(uint32_t*)((uint32_t*)((t205 + 0xc)))) = (uint32_t)((((uint64_t)((t217 << 0x10)) & 0xffffffff) | ((uint64_t)((t211 >> 0x10)) & 0xffffffff)));
    // b299 @0x100012a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t205 + 0x10;
    // b304 @0x100012f0
    _cse51 = __entry_x25 + 0xe8;
    t223 = (*(uint64_t*)((uint64_t*)(_cse51)));
    (*(uint64_t*)((uint64_t*)(_cse51))) = t223 - 0x10;
    // b308 @0x10001330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t188 + 0x10;
    // b312 @0x10001370
    if ((t223 - 0x10) <= 0x11) {
      // b316 @0x100013b0
      // b321 @0x10001400
      // b325 @0x10001440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t113 - ((t113 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b328 @0x10001470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t188 + 0x2;
      goto L_0x10001410;
    } else {
      // b317 @0x100013c0
      continue;
    }
  }
  while (true) {
L_0x10000f10:
    // b242 @0x10000f10
    t203 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t204 = (*(uint32_t*)((uint32_t*)((t203 - 0xc))));
    // b249 @0x10000f80
    t207 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b256 @0x10000ff0
    t210 = (*(uint32_t*)((uint32_t*)((t203 - 0x8))));
    // b262 @0x10001050
    // b267 @0x100010a0
    t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t214 + t101)))) = (uint32_t)((((uint64_t)((t204 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t207) >> 0x18)) & 0xffffffff)));
    // b272 @0x100010f0
    // b277 @0x10001140
    t216 = (*(uint32_t*)((uint32_t*)((t203 - 0x4))));
    // b282 @0x10001190
    // b286 @0x100011d0
    (*(uint32_t*)((uint32_t*)((t214 + 0x4)))) = (uint32_t)((((uint64_t)((t210 << 0x8)) & 0xffffffff) | ((uint64_t)((t204 >> 0x18)) & 0xffffffff)));
    // b290 @0x10001210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t216 << 0x8)) & 0xffffffff;
    // b294 @0x10001250
    t221 = (*(uint32_t*)((uint32_t*)((t203 + t101))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t221;
    // b298 @0x10001290
    // b303 @0x100012e0
    (*(uint32_t*)((uint32_t*)((t214 + 0x8)))) = (uint32_t)((((uint64_t)((t216 << 0x8)) & 0xffffffff) | ((uint64_t)((t210 >> 0x18)) & 0xffffffff)));
    // b307 @0x10001320
    _cse52 = (uint64_t)((t221 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse52;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse52 | ((uint64_t)((t216 >> 0x18)) & 0xffffffff);
    // b311 @0x10001360
    (*(uint32_t*)((uint32_t*)((t214 + 0xc)))) = (uint32_t)((((uint64_t)((t221 << 0x8)) & 0xffffffff) | ((uint64_t)((t216 >> 0x18)) & 0xffffffff)));
    // b315 @0x100013a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t214 + 0x10;
    // b320 @0x100013f0
    _cse53 = __entry_x25 + 0xe8;
    t225 = (*(uint64_t*)((uint64_t*)(_cse53)));
    (*(uint64_t*)((uint64_t*)(_cse53))) = t225 - 0x10;
    // b324 @0x10001430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t203 + 0x10;
    // b327 @0x10001460
    if ((t225 - 0x10) <= 0x10) {
      // b329 @0x10001480
      // b331 @0x100014a0
      // b332 @0x100014b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t113 - ((t113 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b333 @0x100014c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t203 + 0x3;
      // b334 @0x100014d0
      goto L_0x10001410;
    } else {
      // b330 @0x10001490
      continue;
    }
  }
L_0x10000530:
  // b84 @0x10000530
  if ((t118 & 0x10) != 0x0) {
    // b91 @0x100005a0
    // b100 @0x10000630
    t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t130 = (*(uint8_t*)((uint8_t*)((t129 + t101))));
    // b109 @0x100006c0
    t135 = (*(uint8_t*)((uint8_t*)((t129 + 0x1))));
    // b120 @0x10000770
    t138 = (*(uint8_t*)((uint8_t*)((t129 + 0x2))));
    // b132 @0x10000830
    t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t143 + t101)))) = t130;
    // b143 @0x100008e0
    (*(uint8_t*)((uint8_t*)((t143 + 0x1)))) = t135;
    // b155 @0x100009a0
    t151 = (*(uint8_t*)((uint8_t*)((t129 + 0x3))));
    // b168 @0x10000a70
    (*(uint8_t*)((uint8_t*)((t143 + 0x2)))) = t138;
    // b178 @0x10000b10
    t162 = (*(uint8_t*)((uint8_t*)((t129 + 0x4))));
    // b190 @0x10000bd0
    t166 = (*(uint8_t*)((uint8_t*)((t129 + 0x5))));
    // b201 @0x10000c80
    (*(uint8_t*)((uint8_t*)((t143 + 0x3)))) = t151;
    // b211 @0x10000d20
    t191 = (*(uint8_t*)((uint8_t*)((t129 + 0x6))));
    // b221 @0x10000dc0
    (*(uint8_t*)((uint8_t*)((t143 + 0x4)))) = t162;
    (*(uint8_t*)((uint8_t*)((t143 + 0x5)))) = t166;
    // b231 @0x10000e60
    t201 = (*(uint8_t*)((uint8_t*)((t129 + 0x7))));
    // b238 @0x10000ed0
    (*(uint8_t*)((uint8_t*)((t143 + 0x6)))) = t191;
    // b245 @0x10000f40
    t206 = (*(uint8_t*)((uint8_t*)((t129 + 0x8))));
    // b252 @0x10000fb0
    t208 = (*(uint8_t*)((uint8_t*)((t129 + 0x9))));
    // b259 @0x10001020
    (*(uint8_t*)((uint8_t*)((t143 + 0x7)))) = t201;
    // b265 @0x10001080
    t213 = (*(uint8_t*)((uint8_t*)((t129 + 0xa))));
    // b270 @0x100010d0
    (*(uint8_t*)((uint8_t*)((t143 + 0x8)))) = t206;
    (*(uint8_t*)((uint8_t*)((t143 + 0x9)))) = t208;
    // b275 @0x10001120
    t215 = (*(uint8_t*)((uint8_t*)((t129 + 0xb))));
    // b280 @0x10001170
    (*(uint8_t*)((uint8_t*)((t143 + 0xa)))) = t213;
    // b285 @0x100011c0
    t218 = (*(uint8_t*)((uint8_t*)((t129 + 0xc))));
    // b289 @0x10001200
    t220 = (*(uint8_t*)((uint8_t*)((t129 + 0xd))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t220;
    // b293 @0x10001240
    (*(uint8_t*)((uint8_t*)((t143 + 0xb)))) = t215;
    // b297 @0x10001280
    t222 = (*(uint8_t*)((uint8_t*)((t129 + 0xe))));
    // b302 @0x100012d0
    (*(uint8_t*)((uint8_t*)((t143 + 0xc)))) = t218;
    (*(uint8_t*)((uint8_t*)((t143 + 0xd)))) = t220;
    // b306 @0x10001310
    t224 = (*(uint8_t*)((uint8_t*)((t129 + 0xf))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t224;
    // b310 @0x10001350
    (*(uint8_t*)((uint8_t*)((t143 + 0xe)))) = t222;
    // b314 @0x10001390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t129 + 0x10;
    // b319 @0x100013e0
    // b323 @0x10001420
    (*(uint8_t*)((uint8_t*)((t143 + 0xf)))) = t224;
    // b326 @0x10001450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 | (t143 + 0x10);
    t12 = t224;
  } else {
    // b92 @0x100005b0
  }
  // b101 @0x10000640
  // b110 @0x100006d0
  if ((t118 & 0x8) != 0x0) {
    // b121 @0x10000780
    // b133 @0x10000840
    t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t145 = (*(uint8_t*)((uint8_t*)((t144 + t101))));
    // b144 @0x100008f0
    t148 = (*(uint8_t*)((uint8_t*)((t144 + 0x1))));
    // b156 @0x100009b0
    t152 = (*(uint8_t*)((uint8_t*)((t144 + 0x2))));
    // b169 @0x10000a80
    t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t157 + t101)))) = t145;
    // b179 @0x10000b20
    (*(uint8_t*)((uint8_t*)((t157 + 0x1)))) = t148;
    // b191 @0x10000be0
    t167 = (*(uint8_t*)((uint8_t*)((t144 + 0x3))));
    // b202 @0x10000c90
    (*(uint8_t*)((uint8_t*)((t157 + 0x2)))) = t152;
    // b212 @0x10000d30
    t192 = (*(uint8_t*)((uint8_t*)((t144 + 0x4))));
    // b222 @0x10000dd0
    t196 = (*(uint8_t*)((uint8_t*)((t144 + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t196;
    // b232 @0x10000e70
    (*(uint8_t*)((uint8_t*)((t157 + 0x3)))) = t167;
    // b239 @0x10000ee0
    t202 = (*(uint8_t*)((uint8_t*)((t144 + 0x6))));
    // b246 @0x10000f50
    (*(uint8_t*)((uint8_t*)((t157 + 0x4)))) = t192;
    (*(uint8_t*)((uint8_t*)((t157 + 0x5)))) = t196;
    // b253 @0x10000fc0
    t209 = (*(uint8_t*)((uint8_t*)((t144 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t209;
    // b260 @0x10001030
    (*(uint8_t*)((uint8_t*)((t157 + 0x6)))) = t202;
    // b266 @0x10001090
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144 + 0x8;
    // b271 @0x100010e0
    // b276 @0x10001130
    (*(uint8_t*)((uint8_t*)((t157 + 0x7)))) = t209;
    // b281 @0x10001180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 | (t157 + 0x8);
    t12 = t209;
  } else {
    // b122 @0x10000790
  }
  // b134 @0x10000850
  // b145 @0x10000900
  if ((t118 & 0x4) != 0x0) {
    // b157 @0x100009c0
    // b170 @0x10000a90
    t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t159 = (*(uint8_t*)((uint8_t*)((t158 + t101))));
    // b180 @0x10000b30
    t163 = (*(uint8_t*)((uint8_t*)((t158 + 0x1))));
    // b192 @0x10000bf0
    t168 = (*(uint8_t*)((uint8_t*)((t158 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t168;
    // b203 @0x10000ca0
    t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t184 + t101)))) = t159;
    // b213 @0x10000d40
    (*(uint8_t*)((uint8_t*)((t184 + 0x1)))) = t163;
    // b223 @0x10000de0
    t197 = (*(uint8_t*)((uint8_t*)((t158 + 0x3))));
    // b233 @0x10000e80
    (*(uint8_t*)((uint8_t*)((t184 + 0x2)))) = t168;
    // b240 @0x10000ef0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t158 + 0x4;
    // b247 @0x10000f60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t184 + 0x4;
    // b254 @0x10000fd0
    (*(uint8_t*)((uint8_t*)((t184 + 0x3)))) = t197;
    // b261 @0x10001040
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 | (t184 + 0x4);
    t12 = t197;
  } else {
    // b158 @0x100009d0
  }
  // b171 @0x10000aa0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t118 & 0x2;
  // b181 @0x10000b40
  if ((t118 & 0x2) != 0x0) {
    // b193 @0x10000c00
    // b204 @0x10000cb0
    t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t186 = (*(uint8_t*)((uint8_t*)((t185 + t101))));
    // b214 @0x10000d50
    t193 = (*(uint8_t*)((uint8_t*)((t185 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t193;
    // b224 @0x10000df0
    t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t198 + t101)))) = t186;
    // b234 @0x10000e90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t185 + 0x2;
    // b241 @0x10000f00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t198 + 0x2;
    // b248 @0x10000f70
    (*(uint8_t*)((uint8_t*)((t198 + 0x1)))) = t193;
    // b255 @0x10000fe0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 | (t198 + 0x2);
    t12 = t193;
  } else {
    // b194 @0x10000c10
  }
  // b205 @0x10000cc0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t118 & 0x1;
  // b215 @0x10000d60
  if ((t118 & 0x1) == 0x0) {
    goto L_0x10000e10;
  }
  // b225 @0x10000e00
  t17 = 0x1e5;
L_0x10000ce0:
  // b207 @0x10000ce0
  _cse54 = __entry_x25 + 0xc8;
  t187 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse54))) + t101))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t187;
  // b217 @0x10000d80
  t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint8_t*)((uint8_t*)((t194 + t101)))) = t187;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7a0;
  t12 = 0xc8;
  t13 = t194;
  t14 = 0x19;
  t15 = 0x273;
  t16 = 0x1b;
  goto L_0x10000c40;
L_0x10000e10:
  // b226 @0x10000e10
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7a0;
  t13 = 0x4;
  t14 = 0x1a;
  t15 = 0x1a;
  t16 = 0x1;
  t17 = 0x292;
L_0x10000c40:
  // b197 @0x10000c40
  _cse55 = __entry_x25 + 0xf0;
  t169 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xc8;
  t170 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t102;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t170;
  _cse57 = __entry_x25 + 0xd8;
  t171 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t171;
  _cse59 = __entry_x25 + 0xe8;
  t172 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t172;
  _cse61 = __entry_x25 + 0xf8;
  t173 = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((t169 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t169)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)((t169 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t169 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((t169 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t169 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((t169 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t169 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((t169 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t169 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((t169 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t169 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t179;
  t180 = (*(uint64_t*)((uint64_t*)((t169 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t169 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t180;
  t181 = (*(uint64_t*)((uint64_t*)((t169 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t169 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t181;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t169;
  t182 = sub_16e25c(__entry_x27, t12, 0x0, t13, t14, t15, t16, t17);
  _cse62 = t173 + 0x10;
  t183 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse62)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse62;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1595 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1593)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100004f0:
    // b80 @0x100004f0
    t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t120 = (*(uint32_t*)((uint32_t*)((t119 + t101))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t120;
    // b86 @0x10000550
    t122 = (*(uint32_t*)((uint32_t*)((t119 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t122;
    t123 = (*(uint32_t*)((uint32_t*)((t119 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t123;
    // b94 @0x100005d0
    t126 = (*(uint32_t*)((uint32_t*)((t119 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t126;
    // b103 @0x10000660
    t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t131 + t101)))) = t120;
    // b112 @0x100006f0
    (*(uint32_t*)((uint32_t*)((t131 + 0x4)))) = t122;
    (*(uint32_t*)((uint32_t*)((t131 + 0x8)))) = t123;
    // b125 @0x100007c0
    (*(uint32_t*)((uint32_t*)((t131 + 0xc)))) = t126;
    // b136 @0x10000870
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t119 + 0x10;
    // b147 @0x10000920
    _cse63 = __entry_x25 + 0xd0;
    t149 = (*(uint64_t*)((uint64_t*)(_cse63)));
    (*(uint64_t*)((uint64_t*)(_cse63))) = t149 - 0x10;
    // b161 @0x10000a00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t131 + 0x10;
    // b172 @0x10000ab0
    if ((t149 - 0x10) <= 0xf) {
      // b182 @0x10000b50
      t12 = 0x17d424;
      goto L_0x100004b0;
    } else {
      // b183 @0x10000b60
      continue;
    }
  }
L_0x10000500:
  // b81 @0x10000500
  if ((t117 & 0x8) != 0x0) {
    // b87 @0x10000560
    // b95 @0x100005e0
    t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t128 = (*(uint32_t*)((uint32_t*)((t127 + t101))));
    // b104 @0x10000670
    t132 = (*(uint32_t*)((uint32_t*)((t127 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t132;
    // b113 @0x10000700
    t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t136 + t101)))) = t128;
    // b126 @0x100007d0
    (*(uint32_t*)((uint32_t*)((t136 + 0x4)))) = t132;
    // b137 @0x10000880
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t136 + 0x8;
    // b148 @0x10000930
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t127 + 0x8;
    t12 = 0x17d424;
  } else {
    // b88 @0x10000570
  }
  // b96 @0x100005f0
  // b105 @0x10000680
  if ((t117 & 0x4) != 0x0) {
    // b114 @0x10000710
    // b127 @0x100007e0
    t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t140 = (*(uint32_t*)((uint32_t*)((t139 + t101))));
    // b138 @0x10000890
    t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t146 + t101)))) = t140;
    // b149 @0x10000940
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t146 + 0x4;
    // b162 @0x10000a10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t139 + 0x4;
    t12 = t140;
  } else {
    // b115 @0x10000720
  }
  // b128 @0x100007f0
  // b139 @0x100008a0
  if ((t117 & 0x2) != 0x0) {
    // b150 @0x10000950
    // b163 @0x10000a20
    t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t154 = (*(uint8_t*)((uint8_t*)((t153 + t101))));
    // b173 @0x10000ac0
    t160 = (*(uint8_t*)((uint8_t*)((t153 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t160;
    // b184 @0x10000b70
    t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t164 + t101)))) = t154;
    // b195 @0x10000c20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t153 + 0x2;
    // b206 @0x10000cd0
    // b216 @0x10000d70
    (*(uint8_t*)((uint8_t*)((t164 + 0x1)))) = t160;
    // b227 @0x10000e20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 | (t164 + 0x2);
    t12 = t160;
  } else {
    // b151 @0x10000960
  }
  // b164 @0x10000a30
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t117 & 0x1;
  // b174 @0x10000ad0
  if ((t117 & 0x1) == 0x0) {
    // b186 @0x10000b90
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7a0;
    t13 = 0xd6;
    t14 = 0x1c;
    t15 = 0x1a;
    t16 = 0x1;
    t17 = 0x292;
    goto L_0x10000c40;
  }
  // b185 @0x10000b80
  // b196 @0x10000c30
  t17 = 0xe;
  goto L_0x10000ce0;
L_0x10000290:
  // b42 @0x10000290
  if ((int32_t)((uint32_t)(t82)) > 0x64) {
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t82;
  }
  // b45 @0x100002c0
  // b49 @0x10000300
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  _cse64 = (uint64_t)((uint32_t)(t103)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t85 | _cse64;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013950;
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013950;
  t105 = sub_161474(__entry_x28, __entry_x27, 0xe, t85 | ((uint64_t)((uint32_t)(t103)) & 0xffffffff), 0x0, t85, 0x1a, 0x1c);
  if (t105 == 0x0) {
    goto L_0x10000390;
  }
  // b59 @0x100003a0
  t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t105)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t105;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %730 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%728)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000390:
  // b58 @0x10000390
  _cse65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t110 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %722 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%720)), const:i64(0x3)), const:i64(0x63000000))");
}
