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
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint16_t* t0, t8;
  uint64_t t1, t2, t3, t4, t5, t6, t7, t9, t10, t11, t12, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t78, t79, t81, t82, t83, t84, t85, t87, t88, t89;
  uint64_t t90, t91, t92, t93, t94, t95, t96, t97, t98, t99, t100, t101;
  uint64_t t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t112, t113;
  uint64_t t114, t115, t117, t119, t120, t121, t123, t124, t125, t126, t127, t128;
  uint64_t t129, t130, t131, t132, t133, t134, t136, t137, t138, t139, t140, t141;
  uint64_t t142, t143, t144, t145, t146, t147, t148, t149, t150, t151, t152, t153;
  uint64_t t154, t155, t156, t157, t158, t159, t160, t161, t162, t163, t164, t165;
  uint64_t t166, t167, t168, t169, t170, t171, t172, t173, t174, t175, t176, t177;
  uint64_t t178, t179, t180, t181, t182, t183, t184, t185, t186, t187, t188, t189;
  uint64_t t190, t191, t192, t193, t194, t195, t196, t197, t198, t199, t200, t201;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse60, _cse61, _cse62, _cse63, _cse64, _cse65;
  uint32_t t32, t77, t118, t122, t135, t202;
  uint8_t t80, t86, t116;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t17 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t17 - 0xe0;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x8)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x18)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x28)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x38)))) = t21;
  _cse1 = __entry_x25 + 0xc8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x48)))) = t22;
  _cse3 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x58)))) = t23;
  _cse5 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x68)))) = t24;
  _cse7 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d240;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e2dc(__entry_x26, __entry_x27, 0x171fc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t30;
  // b2 @0x10000010
  t31 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t32 = (*(uint32_t*)((uint32_t*)((t30 + t31))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t32;
  // b3 @0x10000020
  if (t32 != 0xffffffff) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t33 - 0x28)))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d2a0;
  // b8 @0x10000070
  t34 = sub_16e2dc(__entry_x26, __entry_x27, 0x1636b, 0x21b, 0x19, 0x187, t33, 0x1e);
  // b11 @0x100000a0
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t35 - 0x20)))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((t35 - 0x18)))) = 0x1;
  t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t35 - 0x10)))) = t51;
  (*(uint64_t*)((uint64_t*)((t35 - 0x8)))) = t51;
  // b16 @0x100000f0
  (*(uint32_t*)((uint32_t*)((t35 - 0x2c)))) = (uint32_t)(t51);
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x20;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xc;
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t35 - 0x28;
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t35 - 0x2c;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d370;
  // b33 @0x10000200
  _cse9 = t51 | 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203d370;
  t71 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t51, 0x18f2dc, 0x1e, _cse9);
  if (t71 != 0x0) {
    // b38 @0x10000250
    t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t71)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t71;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %478 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%476)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b37 @0x10000240
  // b42 @0x10000290
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t77 = (*(uint32_t*)((uint32_t*)((t76 - 0x2c))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t77;
  goto L_0x100002b0;
L_0x10000040:
  // b5 @0x10000040
  // b7 @0x10000060
  if (t32 == 0x1) {
    // b9 @0x10000080
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
    t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t31 | t36;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t31 | 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d420;
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203d420;
    t52 = sub_161474(__entry_x28, __entry_x27, 0x1b, 0x11, 0xa, 0x0, t31, t36);
    if (t52 == 0x0) {
      goto L_0x10000100;
    } else {
      t0 = t52;
    }
    goto L_0x10000110;
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d4c0;
  // b13 @0x100000c0
  _cse10 = __entry_x25 + 0xf0;
  t37 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse12;
  _cse13 = __entry_x25 + 0xd8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t38;
  _cse14 = __entry_x25 + 0xe8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t39;
  _cse16 = __entry_x25 + 0xf8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t37 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t37 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t37 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t37 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t37 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t37 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t37 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t37 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t37 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t37 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t37 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t37;
  t49 = sub_16e25c(__entry_x27, 0x1, 0x187594, _cse12, 0x19, 0xf);
  _cse17 = t40 + 0x10;
  t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %245 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%243)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002b0:
  // b44 @0x100002b0
  if (t77 == 0x0) {
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  }
  // b46 @0x100002d0
  // b49 @0x10000300
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t82 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint32_t*)((uint32_t*)((t81 + t82)))) = (uint32_t)(t83);
  // b52 @0x10000330
  if ((uint32_t)(t83) != 0x1) {
    goto L_0x10000370;
  }
  // b55 @0x10000360
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t82 | t87;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t82 | 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d420;
  // b63 @0x100003e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203d420;
  t114 = sub_161474(__entry_x28, __entry_x27, 0x1b, 0x11, 0xa, 0x0, t82, t87);
  if (t114 == 0x0) {
    goto L_0x10000100;
  } else {
    t0 = t114;
  }
  goto L_0x10000110;
L_0x10000370:
  // b56 @0x10000370
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d4c0;
  // b60 @0x100003b0
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t83;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t77;
  _cse19 = __entry_x25 + 0xe8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t88;
  _cse21 = __entry_x25 + 0xf8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t76 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t76 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t76 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t76 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t76 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t76 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t76 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t76 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t76 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t76 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t97;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t76;
  t98 = sub_16e25c(__entry_x27, 0x1, 0x187594, t83, 0x19, 0xf, t82, 0x0);
  _cse22 = t89 + 0x10;
  t99 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %704 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%702)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
  // b18 @0x10000110
  t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %297 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%295)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
  // b17 @0x10000100
  // b20 @0x10000130
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) != 0x0) {
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d450;
    // b25 @0x10000180
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t54 = sub_16e2dc(__entry_x26, __entry_x27, 0x1780c, /*undef*/0x0, /*undef*/0x0, 0x8, 0x6203d420, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t54;
    // b28 @0x100001b0
    t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t57 = (*(uint64_t*)((uint64_t*)((t54 + t56))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57;
    // b31 @0x100001e0
    if (t57 == 0x0) {
      // b34 @0x10000210
      // b39 @0x10000260
      t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)((t54 + t56)))) = t74;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d4b0;
      t1 = t56;
      t2 = 0x19;
      t3 = 0x0; /* t3: never set up on this edge */
      t4 = 0x8;
      t5 = 0x17de0c;
      t6 = t74;
      t7 = 0x0;
    } else {
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d4b0;
      t1 = t56;
      t2 = 0x19;
      t3 = 0x0; /* t3: never set up on this edge */
      t4 = 0x3;
      t5 = t57;
      t6 = t7 = 0x0; /* t6, t7: never set up on this edge */
    }
  } else {
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d4b0;
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = 0x0;
    t3 = 0x8;
    t4 = 0x0; /* t4: never set up on this edge */
    t5 = 0x8;
    t6 = 0x6203d420;
    t7 = 0x0; /* t7: never set up on this edge */
  }
  // b26 @0x10000190
  t55 = sub_16e220(__entry_x27, t1, t2, t3, t4, t5, t6, t7);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203d4b0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c830;
  // b29 @0x100001c0
  _cse23 = __entry_x25 + 0x70;
  t58 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t58 - 0xb0;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x18)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x28)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x38)))) = t62;
  _cse24 = __entry_x25 + 0xc8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x48)))) = t63;
  _cse26 = __entry_x25 + 0xd8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x58)))) = t64;
  _cse28 = __entry_x25 + 0xe8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x68)))) = t65;
  _cse30 = __entry_x25 + 0xf8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x78)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t69;
  (*(uint64_t*)((uint64_t*)(_cse31))) = t58;
  (*(uint64_t*)((uint64_t*)(_cse30))) = 0x6203d4b0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t70 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c860;
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203c860;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t72 = sub_161474(__entry_x28, __entry_x27, 0x1c, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x1);
  if (t72 != 0x0) {
    goto L_0x10000280;
  }
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c870;
  // b43 @0x100002a0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x177f4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6203c860);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t78;
  // b45 @0x100002c0
  t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t80 = (*(uint8_t*)((uint8_t*)((t78 + t79))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80;
  // b48 @0x100002f0
  if (t80 != 0x0) {
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203cab0;
    // b54 @0x10000350
    t84 = sub_16e2dc(__entry_x26, __entry_x27, 0x177fc, (uint64_t)(t80), 0x19, 0x21);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t84;
    // b58 @0x10000390
    t86 = (*(uint8_t*)((uint8_t*)((t84 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t86;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203cae0;
    // b62 @0x100003d0
    t113 = sub_16e2dc(__entry_x26, __entry_x27, 0x177f5, (uint64_t)(t86), t84, 0x21b);
    // b65 @0x10000400
    t116 = (*(uint8_t*)((uint8_t*)((t113 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t116;
    // b67 @0x10000420
    t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b69 @0x10000440
    // b71 @0x10000460
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((uint64_t)(t116) ^ t119) & 0xff) + 0x1;
    // b73 @0x10000480
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((((uint64_t)(t116) ^ t119) & 0xff) + 0x1) & 0xff;
    goto L_0x100004a0;
  }
  // b50 @0x10000310
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c8e0;
  // b57 @0x10000380
  t85 = sub_16e220(__entry_x27, t79, 0x0, (uint64_t)(t80), 0x19, 0x19, 0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203c8e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ad10;
  // b61 @0x100003c0
  _cse32 = __entry_x25 + 0x70;
  t100 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t100 - 0xb0;
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t100))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t100 + 0x8)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t100 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t100 + 0x18)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t100 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t100 + 0x28)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t100 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t100 + 0x38)))) = t104;
  _cse33 = __entry_x25 + 0xc8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t100 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t100 + 0x48)))) = t105;
  _cse35 = __entry_x25 + 0xd8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t100 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t100 + 0x58)))) = t106;
  _cse37 = __entry_x25 + 0xe8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t100 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t100 + 0x68)))) = t107;
  _cse39 = __entry_x25 + 0xf8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t100 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t100 + 0x78)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t111;
  (*(uint64_t*)((uint64_t*)(_cse40))) = t100;
  (*(uint64_t*)((uint64_t*)(_cse39))) = 0x6203c8e0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t112 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ad20;
  // b64 @0x100003f0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t115 = sub_16e2dc(__entry_x26, __entry_x27, 0x17400, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t115;
  // b66 @0x10000410
  t117 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t118 = (*(uint32_t*)((uint32_t*)((t115 + t117))));
  // b68 @0x10000430
  // b70 @0x10000450
  // b72 @0x10000470
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(t118) * 0x5) + 0x7;
  // b74 @0x10000490
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t118) * 0x3;
  // b76 @0x100004b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((uint64_t)(t118) * 0x3) + 0x13;
  goto L_0x100004e0;
L_0x10000280:
  // b41 @0x10000280
  t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t72)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t72;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %498 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%496)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004a0:
  // b75 @0x100004a0
  _cse41 = (((uint64_t)(t116) ^ t119) & 0xff) + 0x1;
  if ((uint32_t)((_cse41 & 0xff)) != (uint32_t)(_cse41)) {
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  }
  // b77 @0x100004c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203cb70;
  // b80 @0x100004f0
  t120 = sub_16e2dc(__entry_x26, __entry_x27, 0x177f8, 0x17a1f4, 0x21b, ((((uint64_t)(t116) ^ t119) & 0xff) + 0x1) & 0xff, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t120;
  // b83 @0x10000520
  t121 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t122 = (*(uint32_t*)((uint32_t*)((t120 + t121))));
  // b85 @0x10000540
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b87 @0x10000560
  (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t121)))) = (uint8_t)(((t123 ^ t124) & 0xffffffff));
  // b89 @0x10000580
  // b91 @0x100005a0
  // b94 @0x100005d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t122) | 0x4;
  // b96 @0x100005f0
  if ((uint32_t)((t123 & 0x1)) == 0x0) {
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t122) & 0xfffffffb;
  }
  // b98 @0x10000610
  // b101 @0x10000640
  // b104 @0x10000670
  t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b107 @0x100006a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t130 | 0x20;
  // b111 @0x100006e0
  if ((uint32_t)((t123 & 0x2)) == 0x0) {
    // b116 @0x10000730
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t130 & 0xffffffdf;
  }
  // b115 @0x10000720
  // b119 @0x10000760
  // b124 @0x100007b0
  t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b127 @0x100007e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t139 | 0x400;
  // b130 @0x10000810
  if ((uint32_t)((t123 & 0x4)) == 0x0) {
    // b133 @0x10000840
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t139 & 0xfffffbff;
  }
  // b132 @0x10000830
  // b134 @0x10000850
  // b135 @0x10000860
  // b136 @0x10000870
  t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b137 @0x10000880
  // b138 @0x10000890
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t158 | 0x4000;
  // b139 @0x100008a0
  if ((uint32_t)((t123 & 0x8)) == 0x0) {
    // b141 @0x100008c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t158 & 0xffffbfff;
  }
  // b140 @0x100008b0
  // b142 @0x100008d0
  // b143 @0x100008e0
  // b144 @0x100008f0
  t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b145 @0x10000900
  // b146 @0x10000910
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t159 | 0x80000;
  // b147 @0x10000920
  if ((uint32_t)((t123 & 0x10)) == 0x0) {
    // b149 @0x10000940
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t159 & 0xfff7ffff;
  }
  // b148 @0x10000930
  // b150 @0x10000950
  // b151 @0x10000960
  // b152 @0x10000970
  t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b153 @0x10000980
  // b154 @0x10000990
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t160 | 0x800000;
  // b155 @0x100009a0
  if ((uint32_t)((t123 & 0x20)) == 0x0) {
    // b157 @0x100009c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t160 & 0xff7fffff;
  }
  // b156 @0x100009b0
  // b158 @0x100009d0
  // b159 @0x100009e0
  // b160 @0x100009f0
  t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b161 @0x10000a00
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8000000;
  // b162 @0x10000a10
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t161 | 0x8000000;
  // b163 @0x10000a20
  if ((uint32_t)((t123 & 0x40)) == 0x0) {
    // b165 @0x10000a40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t161 & 0xf7ffffff;
  }
  // b164 @0x10000a30
  // b166 @0x10000a50
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t123 & 0x80;
  // b167 @0x10000a60
  // b168 @0x10000a70
  t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t162 & 0x7fffffff;
  // b169 @0x10000a80
  // b170 @0x10000a90
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t162 | 0xffffffff80000000;
  // b171 @0x10000aa0
  if ((uint32_t)((t123 & 0x80)) == 0x0) {
    // b173 @0x10000ac0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t162 & 0x7fffffff;
    t9 = 0x1a;
    t10 = 0x19;
  } else {
    t9 = 0x1a2;
    t10 = 0x1c;
  }
  // b172 @0x10000ab0
  // b174 @0x10000ad0
  (*(uint32_t*)((uint32_t*)((t120 + t121)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203cf70;
  // b175 @0x10000ae0
  t163 = sub_16e2dc(__entry_x26, __entry_x27, 0x17804, t9, 0x0, t10, t121, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t163;
  // b176 @0x10000af0
  t164 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t165 = (*(uint64_t*)((uint64_t*)((t163 + t164))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t165;
  // b177 @0x10000b00
  if (t165 != 0x0) {
    goto L_0x10000b20;
  }
  // b178 @0x10000b10
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203cfc0;
  // b180 @0x10000b30
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t166 = sub_16e2dc(__entry_x26, __entry_x27, 0x17200, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t166;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203cfe0;
  // b182 @0x10000b50
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203cfe0;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t168 = sub_161474(__entry_x28, __entry_x27, 0x1d, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t168 != 0x0) {
    // b185 @0x10000b80
    t183 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t168)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t168;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1616 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1614)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b184 @0x10000b70
  // b186 @0x10000b90
  t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t184;
  goto L_0x10000ba0;
L_0x10000b20:
  // b179 @0x10000b20
  // b181 @0x10000b40
  t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint32_t*)((uint32_t*)((t165 + t164)))) = (uint32_t)(t167);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d060;
  // b183 @0x10000b60
  _cse42 = __entry_x25 + 0xf0;
  t169 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t163;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t167;
  _cse43 = __entry_x25 + 0xd8;
  t170 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t170;
  _cse45 = __entry_x25 + 0xe8;
  t171 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t171;
  _cse47 = __entry_x25 + 0xf8;
  t172 = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t172;
  t173 = (*(uint64_t*)((uint64_t*)((t169 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t169)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((t169 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t169 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)((t169 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t169 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((t169 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t169 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((t169 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t169 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((t169 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t169 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((t169 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t169 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t179;
  t180 = (*(uint64_t*)((uint64_t*)((t169 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t169 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t180;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t169;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t181 = sub_16e25c(__entry_x27, t167, 0x8, /*undef*/0x0, 0xb, t165, t164, 0x0);
  _cse48 = t172 + 0x10;
  t182 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1606 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1604)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ba0:
  // b187 @0x10000ba0
  if (t184 != 0x0) {
    // b188 @0x10000bb0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d020;
    // b190 @0x10000bd0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t185 = sub_16e2dc(__entry_x26, __entry_x27, 0x177f8, /*undef*/0x0, 0x8, 0x8, t184, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t185;
    // b192 @0x10000bf0
    t201 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t202 = (*(uint32_t*)((uint32_t*)((t185 + t201))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t202;
    // b193 @0x10000c00
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) + t201)))) = t202;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d060;
    t11 = t202;
    t12 = 0x17fcf0;
    t13 = 0x18;
    t14 = 0x0; /* t14: never set up on this edge */
    t15 = 0x283;
    t16 = t201;
  } else {
    // b189 @0x10000bc0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d060;
    t11 = 0x0; /* t11: never set up on this edge */
    t12 = 0x0;
    t13 = 0x6;
    t14 = 0x8;
    t15 = 0x8;
    t16 = t184;
  }
  // b191 @0x10000be0
  _cse49 = __entry_x25 + 0xf0;
  t186 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xc8;
  t187 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t187;
  _cse52 = __entry_x25 + 0xd8;
  t188 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t188;
  _cse54 = __entry_x25 + 0xe8;
  t189 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t189;
  _cse56 = __entry_x25 + 0xf8;
  t190 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t190;
  t191 = (*(uint64_t*)((uint64_t*)((t186 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t186)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t191;
  t192 = (*(uint64_t*)((uint64_t*)((t186 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t186 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t192;
  t193 = (*(uint64_t*)((uint64_t*)((t186 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t186 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t193;
  t194 = (*(uint64_t*)((uint64_t*)((t186 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t186 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t194;
  t195 = (*(uint64_t*)((uint64_t*)((t186 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t186 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t195;
  t196 = (*(uint64_t*)((uint64_t*)((t186 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t186 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t196;
  t197 = (*(uint64_t*)((uint64_t*)((t186 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t186 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t197;
  t198 = (*(uint64_t*)((uint64_t*)((t186 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t186 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t198;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t186;
  t199 = sub_16e25c(__entry_x27, t11, t12, t13, t14, t15, t16, 0x0);
  _cse57 = t190 + 0x10;
  t200 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse57)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse57;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1723 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1721)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004e0:
  // b79 @0x100004e0
  if ((uint32_t)(((uint64_t)(t118) & 0x1)) == 0x0) {
    // b82 @0x10000510
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((uint64_t)(t118) * 0x5) + 0x7;
  }
  // b81 @0x10000500
  // b84 @0x10000530
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t117;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201add0;
  // b86 @0x10000550
  t125 = sub_16e2dc(__entry_x26, __entry_x27, 0x17404, 0x21b, t117, 0x0, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t125;
  // b88 @0x10000570
  t126 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t127 = (*(uint64_t*)((uint64_t*)((t125 + t126))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t127;
  // b90 @0x10000590
  t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  if ((uint32_t)(t128) == 0xffffffff) {
    // b93 @0x100005c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  }
  // b92 @0x100005b0
  // b95 @0x100005e0
  t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b97 @0x10000600
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t126)))) = (uint32_t)((t128 + t129));
  // b100 @0x10000630
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  if (t127 == 0x0) {
    goto L_0x10000650;
  }
  // b103 @0x10000660
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201aeb0;
  // b106 @0x10000690
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201aeb0;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t131 = sub_161474(__entry_x28, __entry_x27, 0x4c, /*undef*/0x0, /*undef*/0x0, 0x1c, t127, 0x0);
  if (t131 == 0x0) {
    goto L_0x100006c0;
  } else {
    t8 = t131;
  }
  goto L_0x100006d0;
L_0x10000650:
  // b102 @0x10000650
  // b105 @0x10000680
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ae80;
  // b108 @0x100006b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ae80;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t132 = sub_161474(__entry_x28, __entry_x27, 0x42, /*undef*/0x0, 0x180ec0, 0x0, t127, 0x0);
  if (t132 == 0x0) {
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ae90;
    // b117 @0x10000740
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ae90;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t136 = sub_161474(__entry_x28, __entry_x27, 0x4d, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6201ae80);
    if (t136 == 0x0) {
      // b120 @0x10000770
      // b125 @0x100007c0
      t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t140;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201aeb0;
      // b128 @0x100007f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201aeb0;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t143 = sub_161474(__entry_x28, __entry_x27, 0x4c, /*undef*/0x0, 0x1b, /*undef*/0x0, t140, 0x0);
      if (t143 == 0x0) {
        goto L_0x100006c0;
      } else {
        t8 = t143;
      }
      goto L_0x100006d0;
    }
    // b121 @0x10000780
    t138 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t136)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t136;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1126 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1124)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b113 @0x10000700
  t134 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t132)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t132;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1084 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1082)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100006d0:
  // b110 @0x100006d0
  t133 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t8))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t8;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1070 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1068)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100006c0:
  // b109 @0x100006c0
  // b114 @0x10000710
  t135 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b118 @0x10000750
  t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t137 == 0x0) {
    // b123 @0x100007a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  }
  // b122 @0x10000790
  // b126 @0x100007d0
  t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b129 @0x10000800
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201af10;
  // b131 @0x10000820
  _cse58 = __entry_x25 + 0xf0;
  t144 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = t135;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (t141 | t142) + _cse59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse59;
  _cse60 = __entry_x25 + 0xd8;
  t145 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t145;
  _cse62 = __entry_x25 + 0xe8;
  t146 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t146;
  _cse64 = __entry_x25 + 0xf8;
  t147 = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t144 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t144)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((t144 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t144 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t144 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t144 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t144 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t144 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t144 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t144 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t144 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t144 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t144 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t144 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t144 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t144 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t155;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t144;
  t156 = sub_16e25c(__entry_x27, 0xc8, 0x8, 0x179d00, 0x18, t137, t142);
  _cse65 = t147 + 0x10;
  t157 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1267 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1265)), const:i64(0x3)), const:i64(0x63000000))");
}
