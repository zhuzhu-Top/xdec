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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t86, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134;
  uint64_t t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146;
  uint64_t t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158;
  uint64_t t159, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58;
  uint64_t _cse59, _cse60, _cse63, _cse64, _cse65, _cse67, _cse69, _cse68, _cse71, _cse72, _cse74, _cse75;
  uint64_t _cse77, _cse79, _cse78, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse90;
  uint64_t _cse89, _cse92, _cse91, _cse94, _cse93, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101;
  uint64_t _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse114, _cse113;
  uint64_t _cse112, _cse115;
  uint8_t t22, _cse61, _cse62;
  uint32_t t85, t87, _cse66, _cse70, _cse73, _cse76, _cse80;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bea00;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x448b4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t20;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint8_t*)((uint8_t*)((t20 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t22;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t21;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t21;
  if (t22 == 0x0) {
    goto L_0x10000040;
  }
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620becf0;
  // b8 @0x10000070
  _cse9 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22;
  _cse10 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t25;
  _cse12 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t24 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t24 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t24 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t24 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t24 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  t35 = sub_16e25c(__entry_x27, 0x249, 0x187594, 0x2b, 0x1b, 0x19, t21, t21);
  _cse13 = t26 + 0x10;
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse13)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse13;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %212 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%210)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bea70;
  // b7 @0x10000060
  t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x32985, 0x22d, 0x1b, 0x19, t21, t21);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bea90;
  // b9 @0x10000080
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bea90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ddf0;
  // b10 @0x10000090
  _cse14 = __entry_x25 + 0x70;
  t38 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t38 - 0xd0;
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
  _cse15 = __entry_x25 + 0xc8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x48)))) = t43;
  _cse17 = __entry_x25 + 0xd8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x58)))) = t44;
  _cse19 = __entry_x25 + 0xe8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x68)))) = t45;
  _cse21 = __entry_x25 + 0xf8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x78)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t49;
  (*(uint64_t*)((uint64_t*)(_cse22))) = t38;
  (*(uint64_t*)((uint64_t*)(_cse21))) = 0x620bea90;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203de00;
  // b11 @0x100000a0
  t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse23 = t51 | t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse23;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e220(__entry_x27, 0x0, _cse23, t51, _cse23, /*undef*/0x0, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203de00;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d8d0;
  // b12 @0x100000b0
  _cse24 = __entry_x25 + 0x70;
  t54 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t54 - 0xb0;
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
  _cse25 = __entry_x25 + 0xc8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x48)))) = t59;
  _cse27 = __entry_x25 + 0xd8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x58)))) = t60;
  _cse29 = __entry_x25 + 0xe8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x68)))) = t61;
  _cse31 = __entry_x25 + 0xf8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x78)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t65;
  (*(uint64_t*)((uint64_t*)(_cse32))) = t54;
  (*(uint64_t*)((uint64_t*)(_cse31))) = 0x6203de00;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t66 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b13 @0x100000c0
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t67;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d8f0;
  // b14 @0x100000d0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t68 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e151, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t67, 0x179d00);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t68;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d910;
  // b15 @0x100000e0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t69 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203d910;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
  // b16 @0x100000f0
  _cse33 = __entry_x25 + 0x70;
  t70 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t70 - 0xb0;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x18)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x28)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t70 + 0x38)))) = t74;
  _cse34 = __entry_x25 + 0xc8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t70 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t70 + 0x48)))) = t75;
  _cse36 = __entry_x25 + 0xd8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t70 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t70 + 0x58)))) = t76;
  _cse38 = __entry_x25 + 0xe8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t70 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t70 + 0x68)))) = t77;
  _cse40 = __entry_x25 + 0xf8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t70 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t70 + 0x78)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t81;
  (*(uint64_t*)((uint64_t*)(_cse41))) = t70;
  (*(uint64_t*)((uint64_t*)(_cse40))) = 0x6203d910;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t82 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1f0;
  // b17 @0x10000100
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t83 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t83;
  // b18 @0x10000110
  t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t85 = (*(uint32_t*)((uint32_t*)((t83 + t84))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t85;
  // b19 @0x10000120
  if (t85 == 0x0) {
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d240;
    // b22 @0x10000150
    t86 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t85), 0x18, 0x187, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t86;
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d270;
    // b26 @0x10000190
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t103 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d270;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
    // b27 @0x100001a0
    _cse42 = __entry_x25 + 0x70;
    t104 = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)(_cse42))) = t104 - 0x4b0;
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
    _cse43 = __entry_x25 + 0xc8;
    t109 = (*(uint64_t*)((uint64_t*)(_cse43)));
    _cse44 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t104 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
    (*(uint64_t*)((uint64_t*)((t104 + 0x48)))) = t109;
    _cse45 = __entry_x25 + 0xd8;
    t110 = (*(uint64_t*)((uint64_t*)(_cse45)));
    _cse46 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t104 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
    (*(uint64_t*)((uint64_t*)((t104 + 0x58)))) = t110;
    _cse47 = __entry_x25 + 0xe8;
    t111 = (*(uint64_t*)((uint64_t*)(_cse47)));
    _cse48 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t104 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
    (*(uint64_t*)((uint64_t*)((t104 + 0x68)))) = t111;
    _cse49 = __entry_x25 + 0xf8;
    t112 = (*(uint64_t*)((uint64_t*)(_cse49)));
    _cse50 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t104 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
    (*(uint64_t*)((uint64_t*)((t104 + 0x78)))) = t112;
    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = t113;
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = t114;
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse47))) = t115;
    (*(uint64_t*)((uint64_t*)(_cse50))) = t104;
    (*(uint64_t*)((uint64_t*)(_cse49))) = 0x6205d270;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t116 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
    // b28 @0x100001b0
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t117 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t117;
    // b29 @0x100001c0
    t118 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t119 = (*(uint64_t*)((uint64_t*)((t117 + t118))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t119;
    // b30 @0x100001d0
    if (t119 != 0x0) {
      goto L_0x100001f0;
    }
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
    // b33 @0x10000200
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t120 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t120;
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t122 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
    if (t122 == 0x0) {
      // b39 @0x10000260
      _cse51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse51)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse51;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %800 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%798)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b40 @0x10000270
    t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t122)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t122;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %808 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%806)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001f0:
    // b32 @0x100001f0
    // b34 @0x10000210
    t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t121 - 0x400;
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t118 | (t121 - 0x400);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t118;
    t123 = sub_16e220(__entry_x27, 0x0, t118, t118, t118, 0xa, 0x0, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
    // b41 @0x10000280
    _cse52 = __entry_x25 + 0x70;
    t126 = (*(uint64_t*)((uint64_t*)(_cse52)));
    (*(uint64_t*)((uint64_t*)(_cse52))) = t126 - 0x80;
    t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t126))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t126 + 0x8)))) = t127;
    t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t126 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t126 + 0x18)))) = t128;
    t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t126 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t126 + 0x28)))) = t129;
    t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t126 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t126 + 0x38)))) = t130;
    _cse53 = __entry_x25 + 0xc8;
    t131 = (*(uint64_t*)((uint64_t*)(_cse53)));
    _cse54 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t126 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
    (*(uint64_t*)((uint64_t*)((t126 + 0x48)))) = t131;
    _cse55 = __entry_x25 + 0xd8;
    t132 = (*(uint64_t*)((uint64_t*)(_cse55)));
    _cse56 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t126 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
    (*(uint64_t*)((uint64_t*)((t126 + 0x58)))) = t132;
    _cse57 = __entry_x25 + 0xe8;
    t133 = (*(uint64_t*)((uint64_t*)(_cse57)));
    _cse58 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t126 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
    (*(uint64_t*)((uint64_t*)((t126 + 0x68)))) = t133;
    _cse59 = __entry_x25 + 0xf8;
    t134 = (*(uint64_t*)((uint64_t*)(_cse59)));
    _cse60 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t126 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
    (*(uint64_t*)((uint64_t*)((t126 + 0x78)))) = t134;
    t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse53))) = t135;
    t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse55))) = t136;
    t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse57))) = t137;
    (*(uint64_t*)((uint64_t*)(_cse60))) = t126;
    (*(uint64_t*)((uint64_t*)(_cse59))) = 0x6205be50;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t138 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b42 @0x10000290
    t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t139 == 0x0) {
      goto L_0x100002b0;
    }
    // b43 @0x100002a0
    // b45 @0x100002c0
    t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t141 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint8_t*)((uint8_t*)((t140 + t141)))) = (uint8_t)(t142);
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t139 + t140;
    // b48 @0x100002f0
    (*(uint8_t*)((uint8_t*)(((t139 + t140) - 0x1)))) = (uint8_t)(t142);
    // b49 @0x10000300
    if (0x3 <= t139) {
      // b50 @0x10000310
      // b52 @0x10000330
      _cse61 = (uint8_t)(t142);
      (*(uint8_t*)((uint8_t*)((t140 + 0x1)))) = _cse61;
      (*(uint8_t*)((uint8_t*)((t140 + 0x2)))) = _cse61;
      (*(uint8_t*)((uint8_t*)(((t139 + t140) - 0x2)))) = _cse61;
      // b53 @0x10000340
      (*(uint8_t*)((uint8_t*)(((t139 + t140) - 0x3)))) = (uint8_t)(t142);
      // b54 @0x10000350
      if (0x7 <= t139) {
        // b55 @0x10000360
        // b57 @0x10000380
        _cse62 = (uint8_t)(t142);
        (*(uint8_t*)((uint8_t*)((t140 + 0x3)))) = _cse62;
        (*(uint8_t*)((uint8_t*)(((t139 + t140) - 0x4)))) = _cse62;
        // b58 @0x10000390
        if (0x9 <= t139) {
          // b59 @0x100003a0
          // b61 @0x100003c0
          // b62 @0x100003d0
          // b63 @0x100003e0
          // b64 @0x100003f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t140 + (-t140 & 0x3);
          // b65 @0x10000400
          // b66 @0x10000410
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t139 - (-t140 & 0x3)) & 0xfffffffffffffffc;
          // b67 @0x10000420
          // b68 @0x10000430
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
          // b69 @0x10000440
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t142 & 0xff) * 0x1010101;
          // b70 @0x10000450
          (*(uint32_t*)((uint32_t*)((t140 + (-t140 & 0x3))))) = (uint32_t)(((t142 & 0xff) * 0x1010101));
          // b71 @0x10000460
          _cse63 = -t140 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t140 + _cse63) + ((t139 - _cse63) & 0xfffffffffffffffc);
          // b72 @0x10000470
          _cse64 = ((-(t140)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t140 + _cse64) + ((t139 - _cse64) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t142 & 0xff) * 0x1010101));
          // b73 @0x10000480
          if (0x9 <= ((t139 - (-t140 & 0x3)) & 0xfffffffffffffffc)) {
            // b74 @0x10000490
            // b76 @0x100004b0
            _cse65 = (t140 + ((-(t140)) & 0x3));
            _cse67 = (t142 & 0xff) * 0x1010101;
            _cse66 = (uint32_t)(_cse67);
            (*(uint32_t*)((uint32_t*)((_cse65 + 0x4)))) = _cse66;
            (*(uint32_t*)((uint32_t*)((_cse65 + 0x8)))) = _cse66;
            // b77 @0x100004c0
            _cse69 = ((-(t140)) & 0x3);
            _cse68 = ((t140 + _cse69) + ((t139 - _cse69) & 0xfffffffffffffffc));
            _cse71 = (t142 & 0xff) * 0x1010101;
            _cse70 = (uint32_t)(_cse71);
            (*(uint32_t*)((uint32_t*)((_cse68 - 0xc)))) = _cse70;
            (*(uint32_t*)((uint32_t*)((_cse68 - 0x8)))) = _cse70;
            // b78 @0x100004d0
            if (0x19 <= ((t139 - (-t140 & 0x3)) & 0xfffffffffffffffc)) {
              // b79 @0x100004e0
              // b81 @0x10000500
              _cse72 = (t140 + ((-(t140)) & 0x3));
              _cse74 = (t142 & 0xff) * 0x1010101;
              _cse73 = (uint32_t)(_cse74);
              (*(uint32_t*)((uint32_t*)((_cse72 + 0xc)))) = _cse73;
              (*(uint32_t*)((uint32_t*)((_cse72 + 0x10)))) = _cse73;
              // b82 @0x10000510
              _cse75 = (t140 + ((-(t140)) & 0x3));
              _cse77 = (t142 & 0xff) * 0x1010101;
              _cse76 = (uint32_t)(_cse77);
              (*(uint32_t*)((uint32_t*)((_cse75 + 0x14)))) = _cse76;
              (*(uint32_t*)((uint32_t*)((_cse75 + 0x18)))) = _cse76;
              // b83 @0x10000520
              _cse79 = ((-(t140)) & 0x3);
              _cse78 = ((t140 + _cse79) + ((t139 - _cse79) & 0xfffffffffffffffc));
              _cse81 = (t142 & 0xff) * 0x1010101;
              _cse80 = (uint32_t)(_cse81);
              (*(uint32_t*)((uint32_t*)((_cse78 - 0x1c)))) = _cse80;
              (*(uint32_t*)((uint32_t*)((_cse78 - 0x18)))) = _cse80;
              // b84 @0x10000530
              _cse82 = ((-(t140)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t140 + _cse82) + ((t139 - _cse82) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t142 & 0xff) * 0x1010101));
              // b85 @0x10000540
              // b86 @0x10000550
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t140 + (-t140 & 0x3)) & 0x4) | 0x18;
              // b87 @0x10000560
              _cse83 = -t140 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t139 - _cse83) & 0xfffffffffffffffc) - (((t140 + _cse83) & 0x4) | 0x18);
              // b88 @0x10000570
              _cse84 = ((-(t140)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t140 + _cse84) + ((t139 - _cse84) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t142 & 0xff) * 0x1010101));
              // b89 @0x10000580
              _cse85 = -t140 & 0x3;
              if (0x20 <= (((t139 - _cse85) & 0xfffffffffffffffc) - (((t140 + _cse85) & 0x4) | 0x18))) {
                // b90 @0x10000590
                // b92 @0x100005b0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t142 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                // b93 @0x100005c0
                _cse86 = (uint64_t)((uint32_t)(((t142 & 0xff) * 0x1010101))) & 0xffffffff;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse86 << 0x20) | _cse86;
                // b94 @0x100005d0
                _cse87 = t140 + (-t140 & 0x3);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse87 + ((_cse87 & 0x4) | 0x18);
                goto L_0x100005e0;
              }
              // b91 @0x100005a0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
              t0 = 0x17c8e0;
              _cse88 = -t140 & 0x3;
              t1 = ((t139 - _cse88) & 0xfffffffffffffffc) - (((t140 + _cse88) & 0x4) | 0x18);
              t2 = 0x20;
              t3 = 0x1b;
              t4 = 0xfffffffffffffff0;
              t5 = 0x17c008;
              t6 = 0x187594;
              goto L_0x100002d0;
            }
            // b80 @0x100004f0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t0 = 0x1c;
            _cse90 = -t140 & 0x3;
            _cse89 = (t139 - _cse90) & 0xfffffffffffffffc;
            t1 = _cse89;
            t2 = 0x19;
            t3 = 0xfffffffffffffff4;
            _cse92 = t140 + _cse90;
            _cse91 = _cse92 + _cse89;
            t4 = _cse91;
            t5 = _cse91;
            t6 = 0x187594;
            goto L_0x100002d0;
          }
          // b75 @0x100004a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t0 = 0x17c8e0;
          _cse94 = -t140;
          _cse93 = _cse94 & 0x3;
          t1 = (t139 - _cse93) & 0xfffffffffffffffc;
          t2 = 0x9;
          t3 = 0x1010101;
          t4 = 0xfffffffffffffffc;
          t5 = _cse93;
          t6 = 0x187594;
          goto L_0x100002d0;
        }
        // b60 @0x100003b0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t0 = 0x18;
        t1 = t139;
        t2 = 0x9;
        t3 = 0x19;
        t4 = t142;
        t5 = 0x1b;
        t6 = 0x187594;
        goto L_0x100002d0;
      }
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x186208;
      t1 = t139;
      t2 = 0x7;
      t3 = t142;
      t4 = t142;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x100002d0;
    }
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = t139;
    t2 = 0x3;
    t3 = 0x19;
    t4 = 0x1a;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x100002d0;
  }
  // b21 @0x10000140
  // b23 @0x10000160
  t87 = (*(uint32_t*)((uint32_t*)((t83 + t84))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d340;
  // b25 @0x10000180
  _cse95 = __entry_x25 + 0xf0;
  t88 = (*(uint64_t*)((uint64_t*)(_cse95)));
  _cse96 = __entry_x25 + 0xc8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t87;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t89;
  _cse97 = __entry_x25 + 0xd8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t83;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t90;
  _cse98 = __entry_x25 + 0xe8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse99 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t91;
  _cse100 = __entry_x25 + 0xf8;
  t92 = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t88 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t88 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t88 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t88 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t88 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t88 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t88 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((t88 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t88 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t88 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t100;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t88;
  t101 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x1a, 0x18, 0x249);
  _cse101 = t92 + 0x10;
  t102 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse101)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse101;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %621 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%619)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002b0:
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x100002d0:
  // b46 @0x100002d0
  _cse102 = __entry_x25 + 0xf0;
  t143 = (*(uint64_t*)((uint64_t*)(_cse102)));
  _cse103 = __entry_x25 + 0xc8;
  t144 = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse104 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t144;
  _cse105 = __entry_x25 + 0xd8;
  t145 = (*(uint64_t*)((uint64_t*)(_cse105)));
  _cse106 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t145;
  _cse107 = __entry_x25 + 0xe8;
  t146 = (*(uint64_t*)((uint64_t*)(_cse107)));
  _cse108 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t146;
  _cse109 = __entry_x25 + 0xf8;
  t147 = (*(uint64_t*)((uint64_t*)(_cse109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t143 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t143)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((t143 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t143 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t143 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t143 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t143 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t143 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t143 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((t143 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t143 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((t143 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t143 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((t143 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t143 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t143 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t155;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t143;
  t156 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse110 = t147 + 0x10;
  t157 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse110)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse110;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %989 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%987)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100005e0:
    // b95 @0x100005e0
    t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse111 = (uint64_t)((uint32_t)(((t142 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t158 + t141)))) = (_cse111 << 0x20) | _cse111;
    // b96 @0x100005f0
    _cse114 = (uint64_t)((uint32_t)(((t142 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse113 = _cse114 << 0x20;
    _cse112 = _cse113 | _cse114;
    (*(uint64_t*)((uint64_t*)((t158 + 0x8)))) = _cse112;
    (*(uint64_t*)((uint64_t*)((t158 + 0x10)))) = _cse112;
    (*(uint64_t*)((uint64_t*)((t158 + 0x18)))) = _cse112;
    // b97 @0x10000600
    _cse115 = __entry_x25 + 0xd0;
    t159 = (*(uint64_t*)((uint64_t*)(_cse115)));
    (*(uint64_t*)((uint64_t*)(_cse115))) = t159 - 0x20;
    // b98 @0x10000610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t158 + 0x20;
    // b99 @0x10000620
    if ((t159 - 0x20) <= 0x1f) {
      // b100 @0x10000630
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t158;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x100002d0;
    } else {
      // b101 @0x10000640
      continue;
    }
  }
}
