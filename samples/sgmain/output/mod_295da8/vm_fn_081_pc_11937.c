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
  uint64_t t144, t145, t146, t147, t148, t149, t150, t151, t152, t153, t154, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse37;
  uint64_t _cse36, _cse38, _cse40, _cse39, _cse41, _cse43, _cse42, _cse44, _cse46, _cse45, _cse48, _cse47;
  uint64_t _cse50, _cse49, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse60, _cse59;
  uint64_t _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xd0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t20) == 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202f130;
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xf0;
  t21 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20;
  _cse11 = __entry_x25 + 0xd8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22;
  _cse13 = __entry_x25 + 0xe8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t23;
  _cse15 = __entry_x25 + 0xf8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t21 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t21 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t21 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t21 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t21 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t21 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t21 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t21 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t21 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t21 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t21 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t21 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t21;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e25c(__entry_x27, 0x0, 0x187594, t20, 0x19, 0x71, /*undef*/0x0, 0x182308);
  _cse16 = t24 + 0x10;
  t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %169 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%167)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x21663;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202ea70;
  // b7 @0x10000060
  t35 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse17 = t35 | t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse17;
  t37 = sub_16e220(__entry_x27, 0x0, _cse17, t35, _cse17, 0x0, 0x180ec0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202ea70;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ec020;
  // b8 @0x10000070
  _cse18 = __entry_x25 + 0x70;
  t38 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t38 - 0xb0;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x18)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x28)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x38)))) = t42;
  _cse19 = __entry_x25 + 0xc8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x48)))) = t43;
  _cse21 = __entry_x25 + 0xd8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x58)))) = t44;
  _cse23 = __entry_x25 + 0xe8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x68)))) = t45;
  _cse25 = __entry_x25 + 0xf8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x78)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t49;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t38;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x6202ea70;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b9 @0x10000080
  t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t51 | t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t51 | t53;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t51 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ec050;
  // b10 @0x10000090
  t54 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1a, t51 | t53, t51 | t52, 0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ec050;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0630;
  // b11 @0x100000a0
  _cse27 = __entry_x25 + 0x70;
  t55 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t55 - 0xb0;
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
  _cse28 = __entry_x25 + 0xc8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x48)))) = t60;
  _cse30 = __entry_x25 + 0xd8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x58)))) = t61;
  _cse32 = __entry_x25 + 0xe8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x68)))) = t62;
  _cse34 = __entry_x25 + 0xf8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x78)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t66;
  (*(uint64_t*)((uint64_t*)(_cse35))) = t55;
  (*(uint64_t*)((uint64_t*)(_cse34))) = 0x620ec050;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t67 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb09ff;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  // b14 @0x100000d0
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if ((int32_t)((uint32_t)(t68)) <= 0xb09ff) {
    // b15 @0x100000e0
    // b17 @0x10000100
    if ((uint32_t)(t68) == 0x6ba) {
      // b20 @0x10000130
      // b23 @0x10000160
      t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if ((uint32_t)(t69) == 0x1) {
        // b27 @0x100001a0
        // b33 @0x10000200
        t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t71)) & 0xffffffff) << 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0ac0;
        // b40 @0x10000270
        _cse37 = (uint32_t)(t71);
        _cse36 = _cse37 & 0xffffffff;
        t74 = sub_16e2dc(__entry_x26, __entry_x27, 0x497ec, _cse36, 0x21b, 0x3, t71, _cse36);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t74;
        // b47 @0x100002e0
        t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t93 = (*(uint64_t*)((uint64_t*)((t74 + t92))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t93;
        // b54 @0x10000350
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t74 + t92;
        // b62 @0x100003d0
        if (t93 != 0x0) {
          goto L_0x10000460;
        }
        // b70 @0x10000450
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0b20;
        // b79 @0x100004e0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t105 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t105;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0b40;
        // b89 @0x10000580
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0b40;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t113 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
        if (t113 == 0x0) {
          // b96 @0x100005f0
          _cse38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t133 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %981 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%979)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b97 @0x10000600
        t134 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t113)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t113;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %989 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%987)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000460:
        // b71 @0x10000460
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
        t5 = t93;
        goto L_0x100004f0;
      } else {
        // b28 @0x100001b0
        t0 = 0x1;
        t1 = t69;
        t2 = 0x19;
        t3 = 0x62;
        t4 = 0x17d8f4;
        goto L_0x10000210;
      }
    }
    // b19 @0x10000120
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1fdc6;
    // b26 @0x10000190
    if ((uint32_t)(t68) != 0x1fdc6) {
      // b31 @0x100001e0
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x21663;
      // b45 @0x100002c0
      if ((uint32_t)(t68) == 0x21663) {
        // b52 @0x10000330
        // b60 @0x100003b0
        t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        if ((uint32_t)(t100) == 0x0) {
          // b67 @0x10000420
          // b76 @0x100004b0
          t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t104)) & 0xffffffff) << 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0770;
          // b86 @0x10000550
          _cse40 = (uint32_t)(t104);
          _cse39 = _cse40 & 0xffffffff;
          t109 = sub_16e2dc(__entry_x26, __entry_x27, 0x497d4, _cse39, 0x21b, 0x3, t104, _cse39);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t109;
          // b94 @0x100005d0
          t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t131 = (*(uint64_t*)((uint64_t*)((t109 + t130))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t131;
          // b101 @0x10000640
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t109 + t130;
          // b108 @0x100006b0
          if (t131 == 0x0) {
            // b112 @0x100006f0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d07d0;
            // b115 @0x10000720
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t147 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t147;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d07f0;
            // b118 @0x10000750
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d07f0;
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t148 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
            if (t148 == 0x0) {
              // b120 @0x10000770
              _cse41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t150 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
              __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1135 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1133)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b121 @0x10000780
            t151 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t148)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t148;
            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1143 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1141)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000700:
            // b113 @0x10000700
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
            t5 = t131;
            goto L_0x100004f0;
          }
          goto L_0x10000700;
        }
        // b68 @0x10000430
        t0 = 0x0;
        t1 = t100;
        t2 = 0x19;
        t3 = 0x97;
        t4 = 0x21663;
        goto L_0x10000210;
      }
      // b51 @0x10000320
      // b59 @0x100003a0
      t0 = 0x1b;
      t1 = 0x0; /* t1: never set up on this edge */
      t2 = 0x6ba;
      t3 = 0x1fdc6;
      t4 = 0x21663;
      goto L_0x10000210;
    }
    // b32 @0x100001f0
    // b39 @0x10000260
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)((uint32_t)(t73)) & 0xffffffff) << 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0bd0;
    // b46 @0x100002d0
    _cse43 = (uint32_t)(t73);
    _cse42 = _cse43 & 0xffffffff;
    t91 = sub_16e2dc(__entry_x26, __entry_x27, 0x497bc, _cse42, 0x21b, 0x3, t73, _cse42);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91;
    // b53 @0x10000340
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t97 = (*(uint64_t*)((uint64_t*)((t91 + t96))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t97;
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t91 + t96;
    // b69 @0x10000440
    if (t97 == 0x0) {
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0c30;
      // b87 @0x10000560
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t110 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t110;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0c50;
      // b95 @0x100005e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0c50;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t132 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t132 == 0x0) {
        // b102 @0x10000650
        _cse44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t138 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1026 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1024)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b103 @0x10000660
      t139 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t132)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t132;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1034 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1032)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004d0:
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0dd0;
      // b88 @0x10000570
      t111 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      _cse46 = t91 + t96;
      _cse45 = t111 | _cse46;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse45;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t112 = sub_16e220(__entry_x27, 0x0, _cse45, t111, _cse45, t97, /*undef*/0x0, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0dd0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff10;
      t6 = 0x186768;
      goto L_0x10000590;
    }
    goto L_0x100004d0;
  }
  // b16 @0x100000f0
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb0a00;
  // b21 @0x10000140
  if ((uint32_t)(t68) == 0xb0a00) {
    // b25 @0x10000180
    // b30 @0x100001d0
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t70) == 0x0) {
      goto L_0x10000230;
    }
    // b37 @0x10000240
    t0 = 0x0;
    t1 = t70;
    t2 = 0x19;
    t3 = 0x2a;
    t4 = 0xb0a00;
    goto L_0x10000210;
  }
  // b24 @0x10000170
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb0a2a;
  // b35 @0x10000220
  if ((uint32_t)(t68) == 0xb0a2a) {
    // b43 @0x100002a0
    // b49 @0x10000300
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t94) != 0x0) {
      // b57 @0x10000380
      t0 = 0x0;
      t1 = t94;
      t2 = 0x19;
      t3 = 0xe;
      t4 = 0xb0a2a;
      goto L_0x10000210;
    }
    // b56 @0x10000370
    // b65 @0x10000400
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t101)) & 0xffffffff) << 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d1000;
    // b74 @0x10000490
    _cse48 = (uint32_t)(t101);
    _cse47 = _cse48 & 0xffffffff;
    t103 = sub_16e2dc(__entry_x26, __entry_x27, 0x49834, _cse47, 0x21b, 0x3, t101, _cse47);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t103;
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t103 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d1030;
    // b92 @0x100005b0
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t128 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x1);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d1030;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff10;
    t6 = 0x0; /* t6: never set up on this edge */
    goto L_0x10000590;
  }
  // b42 @0x10000290
  // b48 @0x100002f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb5491;
  // b55 @0x10000360
  if ((uint32_t)(t68) == 0xb5491) {
    // b64 @0x100003f0
    // b73 @0x10000480
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t102) != 0x0) {
      // b82 @0x10000510
      t0 = 0x0;
      t1 = t102;
      t2 = 0x19;
      t3 = 0x76;
      t4 = 0xb5491;
      goto L_0x10000210;
    }
    // b81 @0x10000500
    // b91 @0x100005a0
    t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t127)) & 0xffffffff) << 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0980;
    // b99 @0x10000620
    _cse50 = (uint32_t)(t127);
    _cse49 = _cse50 & 0xffffffff;
    t136 = sub_16e2dc(__entry_x26, __entry_x27, 0x4981c, _cse49, 0x21b, 0x3, t127, _cse49);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t136;
    // b105 @0x10000680
    t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t142 = (*(uint64_t*)((uint64_t*)((t136 + t141))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t142;
    // b111 @0x100006e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t136 + t141;
    // b114 @0x10000710
    if (t142 == 0x0) {
      // b116 @0x10000730
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d09e0;
      // b119 @0x10000760
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t149 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t149;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0a00;
      // b122 @0x10000790
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0a00;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t152 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t152 == 0x0) {
        // b123 @0x100007a0
        _cse51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t153 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse51)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse51;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1159 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1157)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b124 @0x100007b0
      t154 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t152)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t152;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1167 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1165)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000740:
      // b117 @0x10000740
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
      t5 = t142;
      goto L_0x100004f0;
    }
    goto L_0x10000740;
  }
  // b63 @0x100003e0
  // b72 @0x10000470
  t0 = 0x8;
  t1 = t2 = 0x0; /* t1, t2: never set up on this edge */
  t3 = 0x1a;
  t4 = 0xb5491;
L_0x10000210:
  // b34 @0x10000210
  t72 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d10b0;
  // b41 @0x10000280
  _cse52 = __entry_x25 + 0xf0;
  t75 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xc8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t76;
  _cse54 = __entry_x25 + 0xd8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t77;
  _cse55 = __entry_x25 + 0xe8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t78;
  _cse57 = __entry_x25 + 0xf8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t75 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t75 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t75 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t75 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t75 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t75 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t75 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t75 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t75 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t75 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t87;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t75;
  t88 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, 0x0, t4);
  _cse58 = t79 + 0x10;
  t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %590 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%588)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000230:
  // b36 @0x10000230
  // b44 @0x100002b0
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t90)) & 0xffffffff) << 0x3;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0e40;
  // b50 @0x10000310
  _cse60 = (uint32_t)(t90);
  _cse59 = _cse60 & 0xffffffff;
  t95 = sub_16e2dc(__entry_x26, __entry_x27, 0x49804, _cse59, 0x21b, 0x3, t90, _cse59);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t95;
  // b58 @0x10000390
  t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t99 = (*(uint64_t*)((uint64_t*)((t95 + t98))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t99;
  // b66 @0x10000410
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t95 + t98;
  // b75 @0x100004a0
  if (t99 == 0x0) {
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0ea0;
    // b93 @0x100005c0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t129 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t129;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0ec0;
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0ec0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t137 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t137 == 0x0) {
      // b106 @0x10000690
      _cse61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t143 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1060 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1058)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b107 @0x100006a0
    t144 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t137)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t137;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1068 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1066)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b85 @0x10000540
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
  t5 = t99;
L_0x100004f0:
  // b80 @0x100004f0
  t106 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse62 = t106 | t107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse62;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t108 = sub_16e220(__entry_x27, 0x0, _cse62, t106, _cse62, t5, /*undef*/0x0, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0f90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff10;
  t6 = 0x186768;
L_0x10000590:
  // b90 @0x10000590
  _cse63 = __entry_x25 + 0x70;
  t114 = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t114 - 0xb0;
  t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t114))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t114 + 0x8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t114 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t114 + 0x18)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t114 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t114 + 0x28)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t114 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t114 + 0x38)))) = t118;
  _cse64 = __entry_x25 + 0xc8;
  t119 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t114 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((t114 + 0x48)))) = t119;
  _cse66 = __entry_x25 + 0xd8;
  t120 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t114 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((t114 + 0x58)))) = t120;
  _cse68 = __entry_x25 + 0xe8;
  t121 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t114 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((t114 + 0x68)))) = t121;
  _cse70 = __entry_x25 + 0xf8;
  t122 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t114 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((t114 + 0x78)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t125;
  (*(uint64_t*)((uint64_t*)(_cse71))) = t114;
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t126 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, t6);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff20;
  // b98 @0x10000610
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t135 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t135;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff40;
  // b104 @0x10000670
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cff40;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t140 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t140 == 0x0) {
    // b109 @0x100006c0
    _cse72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t145 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse72)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse72;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1082 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1080)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b110 @0x100006d0
  t146 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t140)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t140;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1090 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1088)), const:i64(0x3)), const:i64(0x63000000))");
}
