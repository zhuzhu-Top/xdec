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
  uint64_t t180, t181, t182, t183, t184, t185, t186, t187, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51;
  uint64_t _cse52, _cse54, _cse53, _cse55, _cse57, _cse56, _cse58, _cse60, _cse59, _cse61, _cse63, _cse62;
  uint64_t _cse65, _cse64, _cse67, _cse66, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75;
  uint64_t _cse77, _cse76, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87;
  uint64_t _cse88, _cse89;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xb0;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x8)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x18)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x28)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x38)))) = t11;
  _cse1 = __entry_x25 + 0xc8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x48)))) = t12;
  _cse3 = __entry_x25 + 0xd8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x58)))) = t13;
  _cse5 = __entry_x25 + 0xe8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x68)))) = t14;
  _cse7 = __entry_x25 + 0xf8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x78)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t7;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t20 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint64_t*)((uint64_t*)((t20 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t22;
  // b6 @0x10000050
  t23 = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t21;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)((uint32_t)(t22)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t21;
  goto L_0x10000090;
L_0x10000020:
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202f3a0;
  // b7 @0x10000060
  _cse9 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  _cse11 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse13 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse15 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t24 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t24 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t24 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t24 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t24 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e25c(__entry_x27, 0x18, 0x249, 0x24, /*undef*/0x0, 0x0, /*undef*/0x0, 0x181aa8);
  _cse16 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %197 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%195)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000090:
  // b10 @0x10000090
  if (t23 != 0x0) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))))) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21 | ((uint64_t)((uint32_t)(t22)) & 0xffffffff);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202f210;
  // b14 @0x100000d0
  t39 = sub_16e220(__entry_x27, 0x8, 0x170cd4, t21 | ((uint64_t)((uint32_t)(t22)) & 0xffffffff), 0x0, t21, 0x265, 0xa);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202f210;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202ea10;
  // b15 @0x100000e0
  _cse17 = __entry_x25 + 0x70;
  t40 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t40 - 0xd0;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x18)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x28)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x38)))) = t44;
  _cse18 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x48)))) = t45;
  _cse20 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x58)))) = t46;
  _cse22 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x68)))) = t47;
  _cse24 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x78)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse25))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse24))) = 0x6202f210;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t52 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
  // b16 @0x100000f0
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t53) == 0x0) {
    goto L_0x10000100;
  }
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202f130;
  // b20 @0x10000130
  _cse26 = __entry_x25 + 0xf0;
  t54 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t53;
  _cse28 = __entry_x25 + 0xd8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t55;
  _cse30 = __entry_x25 + 0xe8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t56;
  _cse32 = __entry_x25 + 0xf8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t54 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t54 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t54 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t54 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t54 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t54 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t54 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t54 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t54 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t54 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t54 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t54 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t54;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t66 = sub_16e25c(__entry_x27, 0x0, 0x187594, t53, 0x19, 0x71, /*undef*/0x0, 0x182308);
  _cse33 = t57 + 0x10;
  t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %432 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%430)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
  // b17 @0x10000100
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x21663;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202ea70;
  // b22 @0x10000150
  t68 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse34 = t68 | t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse34;
  t70 = sub_16e220(__entry_x27, 0x0, _cse34, t68, _cse34, 0x0, 0x180ec0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202ea70;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ec020;
  // b23 @0x10000160
  _cse35 = __entry_x25 + 0x70;
  t71 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t71 - 0xb0;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x18)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x28)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x38)))) = t75;
  _cse36 = __entry_x25 + 0xc8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t71 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t71 + 0x48)))) = t76;
  _cse38 = __entry_x25 + 0xd8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t71 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t71 + 0x58)))) = t77;
  _cse40 = __entry_x25 + 0xe8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t71 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t71 + 0x68)))) = t78;
  _cse42 = __entry_x25 + 0xf8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t71 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t71 + 0x78)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t82;
  (*(uint64_t*)((uint64_t*)(_cse43))) = t71;
  (*(uint64_t*)((uint64_t*)(_cse42))) = 0x6202ea70;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t83 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b24 @0x10000170
  t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t84 | t85;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t84 | t86;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t84 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ec050;
  // b25 @0x10000180
  t87 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1a, t84 | t86, t84 | t85, 0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ec050;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0630;
  // b26 @0x10000190
  _cse44 = __entry_x25 + 0x70;
  t88 = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t88 - 0xb0;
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
  _cse45 = __entry_x25 + 0xc8;
  t93 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t88 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t88 + 0x48)))) = t93;
  _cse47 = __entry_x25 + 0xd8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t88 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((t88 + 0x58)))) = t94;
  _cse49 = __entry_x25 + 0xe8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t88 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((t88 + 0x68)))) = t95;
  _cse51 = __entry_x25 + 0xf8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t88 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((t88 + 0x78)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t99;
  (*(uint64_t*)((uint64_t*)(_cse52))) = t88;
  (*(uint64_t*)((uint64_t*)(_cse51))) = 0x620ec050;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t100 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb09ff;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  // b29 @0x100001c0
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if ((int32_t)((uint32_t)(t101)) <= 0xb09ff) {
    // b30 @0x100001d0
    // b32 @0x100001f0
    if ((uint32_t)(t101) == 0x6ba) {
      // b35 @0x10000220
      // b38 @0x10000250
      t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if ((uint32_t)(t102) == 0x1) {
        // b42 @0x10000290
        // b48 @0x100002f0
        t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t104)) & 0xffffffff) << 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0ac0;
        // b55 @0x10000360
        _cse54 = (uint32_t)(t104);
        _cse53 = _cse54 & 0xffffffff;
        t107 = sub_16e2dc(__entry_x26, __entry_x27, 0x497ec, _cse53, 0x21b, 0x3, t104, _cse53);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t107;
        // b62 @0x100003d0
        t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t126 = (*(uint64_t*)((uint64_t*)((t107 + t125))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t126;
        // b69 @0x10000440
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107 + t125;
        // b77 @0x100004c0
        if (t126 != 0x0) {
          goto L_0x10000550;
        }
        // b85 @0x10000540
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0b20;
        // b94 @0x100005d0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t138 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t138;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0b40;
        // b104 @0x10000670
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0b40;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t146 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
        if (t146 == 0x0) {
          // b111 @0x100006e0
          _cse55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t166 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1244 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1242)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b112 @0x100006f0
        t167 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t146)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t146;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1252 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1250)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000550:
        // b86 @0x10000550
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
        t5 = t126;
        goto L_0x100005e0;
      } else {
        // b43 @0x100002a0
        t0 = 0x1;
        t1 = t102;
        t2 = 0x19;
        t3 = 0x62;
        t4 = 0x17d8f4;
        goto L_0x10000300;
      }
    }
    // b34 @0x10000210
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1fdc6;
    // b41 @0x10000280
    if ((uint32_t)(t101) != 0x1fdc6) {
      // b46 @0x100002d0
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x21663;
      // b60 @0x100003b0
      if ((uint32_t)(t101) == 0x21663) {
        // b67 @0x10000420
        // b75 @0x100004a0
        t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        if ((uint32_t)(t133) == 0x0) {
          // b82 @0x10000510
          // b91 @0x100005a0
          t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t137)) & 0xffffffff) << 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0770;
          // b101 @0x10000640
          _cse57 = (uint32_t)(t137);
          _cse56 = _cse57 & 0xffffffff;
          t142 = sub_16e2dc(__entry_x26, __entry_x27, 0x497d4, _cse56, 0x21b, 0x3, t137, _cse56);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t142;
          // b109 @0x100006c0
          t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t164 = (*(uint64_t*)((uint64_t*)((t142 + t163))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t164;
          // b116 @0x10000730
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t142 + t163;
          // b123 @0x100007a0
          if (t164 == 0x0) {
            // b127 @0x100007e0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d07d0;
            // b130 @0x10000810
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t180 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t180;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d07f0;
            // b133 @0x10000840
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d07f0;
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t181 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
            if (t181 == 0x0) {
              // b135 @0x10000860
              _cse58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t183 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
              __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1398 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1396)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b136 @0x10000870
            t184 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t181)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t181;
            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1406 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1404)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007f0:
            // b128 @0x100007f0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
            t5 = t164;
            goto L_0x100005e0;
          }
          goto L_0x100007f0;
        }
        // b83 @0x10000520
        t0 = 0x0;
        t1 = t133;
        t2 = 0x19;
        t3 = 0x97;
        t4 = 0x21663;
        goto L_0x10000300;
      }
      // b66 @0x10000410
      // b74 @0x10000490
      t0 = 0x1b;
      t1 = 0x0; /* t1: never set up on this edge */
      t2 = 0x6ba;
      t3 = 0x1fdc6;
      t4 = 0x21663;
      goto L_0x10000300;
    }
    // b47 @0x100002e0
    // b54 @0x10000350
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)((uint32_t)(t106)) & 0xffffffff) << 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0bd0;
    // b61 @0x100003c0
    _cse60 = (uint32_t)(t106);
    _cse59 = _cse60 & 0xffffffff;
    t124 = sub_16e2dc(__entry_x26, __entry_x27, 0x497bc, _cse59, 0x21b, 0x3, t106, _cse59);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t124;
    // b68 @0x10000430
    t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t130 = (*(uint64_t*)((uint64_t*)((t124 + t129))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t130;
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t124 + t129;
    // b84 @0x10000530
    if (t130 == 0x0) {
      // b92 @0x100005b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0c30;
      // b102 @0x10000650
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t143 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t143;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0c50;
      // b110 @0x100006d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0c50;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t165 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t165 == 0x0) {
        // b117 @0x10000740
        _cse61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t171 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1289 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1287)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b118 @0x10000750
      t172 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t165)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t165;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1297 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1295)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005c0:
      // b93 @0x100005c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0dd0;
      // b103 @0x10000660
      t144 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      _cse63 = t124 + t129;
      _cse62 = t144 | _cse63;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse62;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t145 = sub_16e220(__entry_x27, 0x0, _cse62, t144, _cse62, t130, /*undef*/0x0, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0dd0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff10;
      t6 = 0x186768;
      goto L_0x10000680;
    }
    goto L_0x100005c0;
  }
  // b31 @0x100001e0
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb0a00;
  // b36 @0x10000230
  if ((uint32_t)(t101) == 0xb0a00) {
    // b40 @0x10000270
    // b45 @0x100002c0
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t103) == 0x0) {
      goto L_0x10000320;
    }
    // b52 @0x10000330
    t0 = 0x0;
    t1 = t103;
    t2 = 0x19;
    t3 = 0x2a;
    t4 = 0xb0a00;
    goto L_0x10000300;
  }
  // b39 @0x10000260
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb0a2a;
  // b50 @0x10000310
  if ((uint32_t)(t101) == 0xb0a2a) {
    // b58 @0x10000390
    // b64 @0x100003f0
    t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t127) != 0x0) {
      // b72 @0x10000470
      t0 = 0x0;
      t1 = t127;
      t2 = 0x19;
      t3 = 0xe;
      t4 = 0xb0a2a;
      goto L_0x10000300;
    }
    // b71 @0x10000460
    // b80 @0x100004f0
    t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t134)) & 0xffffffff) << 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d1000;
    // b89 @0x10000580
    _cse65 = (uint32_t)(t134);
    _cse64 = _cse65 & 0xffffffff;
    t136 = sub_16e2dc(__entry_x26, __entry_x27, 0x49834, _cse64, 0x21b, 0x3, t134, _cse64);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t136;
    // b98 @0x10000610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t136 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d1030;
    // b107 @0x100006a0
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t161 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x1);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d1030;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff10;
    t6 = 0x0; /* t6: never set up on this edge */
    goto L_0x10000680;
  }
  // b57 @0x10000380
  // b63 @0x100003e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb5491;
  // b70 @0x10000450
  if ((uint32_t)(t101) == 0xb5491) {
    // b79 @0x100004e0
    // b88 @0x10000570
    t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t135) != 0x0) {
      // b97 @0x10000600
      t0 = 0x0;
      t1 = t135;
      t2 = 0x19;
      t3 = 0x76;
      t4 = 0xb5491;
      goto L_0x10000300;
    }
    // b96 @0x100005f0
    // b106 @0x10000690
    t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t160)) & 0xffffffff) << 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0980;
    // b114 @0x10000710
    _cse67 = (uint32_t)(t160);
    _cse66 = _cse67 & 0xffffffff;
    t169 = sub_16e2dc(__entry_x26, __entry_x27, 0x4981c, _cse66, 0x21b, 0x3, t160, _cse66);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t169;
    // b120 @0x10000770
    t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t175 = (*(uint64_t*)((uint64_t*)((t169 + t174))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t175;
    // b126 @0x100007d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t169 + t174;
    // b129 @0x10000800
    if (t175 == 0x0) {
      // b131 @0x10000820
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d09e0;
      // b134 @0x10000850
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t182 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t182;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0a00;
      // b137 @0x10000880
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0a00;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t185 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t185 == 0x0) {
        // b138 @0x10000890
        _cse68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t186 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1422 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1420)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b139 @0x100008a0
      t187 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t185)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t185;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1430 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1428)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000830:
      // b132 @0x10000830
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
      t5 = t175;
      goto L_0x100005e0;
    }
    goto L_0x10000830;
  }
  // b78 @0x100004d0
  // b87 @0x10000560
  t0 = 0x8;
  t1 = t2 = 0x0; /* t1, t2: never set up on this edge */
  t3 = 0x1a;
  t4 = 0xb5491;
L_0x10000300:
  // b49 @0x10000300
  t105 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d10b0;
  // b56 @0x10000370
  _cse69 = __entry_x25 + 0xf0;
  t108 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xc8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t105;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t109;
  _cse71 = __entry_x25 + 0xd8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t101;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t110;
  _cse72 = __entry_x25 + 0xe8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t111;
  _cse74 = __entry_x25 + 0xf8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t108 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t108 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t108 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t108 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t108 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t108 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t108 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t108 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t108 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t108 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t120;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t108;
  t121 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, 0x0, t4);
  _cse75 = t112 + 0x10;
  t122 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse75)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse75;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %853 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%851)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000320:
  // b51 @0x10000320
  // b59 @0x100003a0
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t123)) & 0xffffffff) << 0x3;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0e40;
  // b65 @0x10000400
  _cse77 = (uint32_t)(t123);
  _cse76 = _cse77 & 0xffffffff;
  t128 = sub_16e2dc(__entry_x26, __entry_x27, 0x49804, _cse76, 0x21b, 0x3, t123, _cse76);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t128;
  // b73 @0x10000480
  t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t132 = (*(uint64_t*)((uint64_t*)((t128 + t131))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132;
  // b81 @0x10000500
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t128 + t131;
  // b90 @0x10000590
  if (t132 == 0x0) {
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0ea0;
    // b108 @0x100006b0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t162 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t162;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0ec0;
    // b115 @0x10000720
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0ec0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t170 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t170 == 0x0) {
      // b121 @0x10000780
      _cse78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t176 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse78)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse78;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1323 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1321)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b122 @0x10000790
    t177 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t170)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t170;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1331 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1329)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b100 @0x10000630
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
  t5 = t132;
L_0x100005e0:
  // b95 @0x100005e0
  t139 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse79 = t139 | t140;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse79;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t141 = sub_16e220(__entry_x27, 0x0, _cse79, t139, _cse79, t5, /*undef*/0x0, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0f90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff10;
  t6 = 0x186768;
L_0x10000680:
  // b105 @0x10000680
  _cse80 = __entry_x25 + 0x70;
  t147 = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t147 - 0xb0;
  t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t147))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t147 + 0x8)))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t147 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t147 + 0x18)))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t147 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t147 + 0x28)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t147 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t147 + 0x38)))) = t151;
  _cse81 = __entry_x25 + 0xc8;
  t152 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse82 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t147 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((t147 + 0x48)))) = t152;
  _cse83 = __entry_x25 + 0xd8;
  t153 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t147 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((t147 + 0x58)))) = t153;
  _cse85 = __entry_x25 + 0xe8;
  t154 = (*(uint64_t*)((uint64_t*)(_cse85)));
  _cse86 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t147 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((t147 + 0x68)))) = t154;
  _cse87 = __entry_x25 + 0xf8;
  t155 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t147 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((t147 + 0x78)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t158;
  (*(uint64_t*)((uint64_t*)(_cse88))) = t147;
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t159 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, t6);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff20;
  // b113 @0x10000700
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t168 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t168;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff40;
  // b119 @0x10000760
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cff40;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t173 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t173 == 0x0) {
    // b124 @0x100007b0
    _cse89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t178 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse89)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse89;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1345 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1343)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b125 @0x100007c0
  t179 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t173)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t173;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1353 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1351)), const:i64(0x3)), const:i64(0x63000000))");
}
