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
  uint64_t t36, t37, t38, t39, t41, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse39, _cse40, _cse41, _cse43, _cse45, _cse44;
  uint64_t _cse47, _cse48, _cse50, _cse51, _cse53, _cse55, _cse54, _cse57, _cse58, _cse59, _cse60, _cse61;
  uint64_t _cse62, _cse63, _cse64, _cse66, _cse65, _cse68, _cse67, _cse70, _cse69, _cse71, _cse72, _cse73;
  uint64_t _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85;
  uint64_t _cse86, _cse87, _cse90, _cse89, _cse88, _cse91;
  uint32_t t40, t42, _cse42, _cse46, _cse49, _cse52, _cse56;
  uint8_t _cse37, _cse38;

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
  t21 = (*(uint64_t*)((uint64_t*)((t20 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t20 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t22;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047da0;
  // b2 @0x10000010
  t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, t22, t21, 0x21b, t20, 0x28);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047dc0;
  // b3 @0x10000020
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047dc0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
  // b4 @0x10000030
  _cse9 = __entry_x25 + 0x70;
  t25 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t25 - 0xb0;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x18)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x28)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x38)))) = t29;
  _cse10 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x48)))) = t30;
  _cse12 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x58)))) = t31;
  _cse14 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x68)))) = t32;
  _cse16 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62047dc0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1f0;
  // b5 @0x10000040
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t38;
  // b6 @0x10000050
  t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t40 = (*(uint32_t*)((uint32_t*)((t38 + t39))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t40;
  // b7 @0x10000060
  if (t40 != 0x0) {
    goto L_0x10000080;
  }
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d240;
  // b10 @0x10000090
  t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t40), 0x18, 0x187, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t41;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d270;
  // b14 @0x100000d0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d270;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
  // b15 @0x100000e0
  _cse18 = __entry_x25 + 0x70;
  t59 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t59 - 0x4b0;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x18)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x28)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x38)))) = t63;
  _cse19 = __entry_x25 + 0xc8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x48)))) = t64;
  _cse21 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x58)))) = t65;
  _cse23 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x68)))) = t66;
  _cse25 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t70;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t59;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x6205d270;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t71 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
  // b16 @0x100000f0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t72 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72;
  // b17 @0x10000100
  t73 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t74 = (*(uint64_t*)((uint64_t*)((t72 + t73))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t74;
  // b18 @0x10000110
  if (t74 != 0x0) {
    goto L_0x10000130;
  }
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
  // b21 @0x10000140
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t75 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t75;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t77 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
  if (t77 == 0x0) {
    // b27 @0x100001a0
    _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %489 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%487)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b28 @0x100001b0
  t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t77;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %497 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%495)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000130:
  // b20 @0x10000130
  // b22 @0x10000150
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t76 - 0x400;
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t73 | (t76 - 0x400);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t73;
  t78 = sub_16e220(__entry_x27, 0x0, t73, t73, t73, 0xa, 0x0, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
  // b29 @0x100001c0
  _cse28 = __entry_x25 + 0x70;
  t81 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t81 - 0x80;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t81 + 0x8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t81 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t81 + 0x18)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t81 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t81 + 0x28)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t81 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t81 + 0x38)))) = t85;
  _cse29 = __entry_x25 + 0xc8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t81 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t81 + 0x48)))) = t86;
  _cse31 = __entry_x25 + 0xd8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t81 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t81 + 0x58)))) = t87;
  _cse33 = __entry_x25 + 0xe8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t81 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t81 + 0x68)))) = t88;
  _cse35 = __entry_x25 + 0xf8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t81 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t81 + 0x78)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t92;
  (*(uint64_t*)((uint64_t*)(_cse36))) = t81;
  (*(uint64_t*)((uint64_t*)(_cse35))) = 0x6205be50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t93 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b30 @0x100001d0
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t94 == 0x0) {
    goto L_0x100001f0;
  }
  // b31 @0x100001e0
  // b33 @0x10000200
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t96 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t95 + t96)))) = (uint8_t)(t97);
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t94 + t95;
  // b36 @0x10000230
  (*(uint8_t*)((uint8_t*)(((t94 + t95) - 0x1)))) = (uint8_t)(t97);
  // b37 @0x10000240
  if (0x3 <= t94) {
    // b38 @0x10000250
    // b40 @0x10000270
    _cse37 = (uint8_t)(t97);
    (*(uint8_t*)((uint8_t*)((t95 + 0x1)))) = _cse37;
    (*(uint8_t*)((uint8_t*)((t95 + 0x2)))) = _cse37;
    (*(uint8_t*)((uint8_t*)(((t94 + t95) - 0x2)))) = _cse37;
    // b41 @0x10000280
    (*(uint8_t*)((uint8_t*)(((t94 + t95) - 0x3)))) = (uint8_t)(t97);
    // b42 @0x10000290
    if (0x7 <= t94) {
      // b43 @0x100002a0
      // b45 @0x100002c0
      _cse38 = (uint8_t)(t97);
      (*(uint8_t*)((uint8_t*)((t95 + 0x3)))) = _cse38;
      (*(uint8_t*)((uint8_t*)(((t94 + t95) - 0x4)))) = _cse38;
      // b46 @0x100002d0
      if (0x9 <= t94) {
        // b47 @0x100002e0
        // b49 @0x10000300
        // b50 @0x10000310
        // b51 @0x10000320
        // b52 @0x10000330
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t95 + (-t95 & 0x3);
        // b53 @0x10000340
        // b54 @0x10000350
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t94 - (-t95 & 0x3)) & 0xfffffffffffffffc;
        // b55 @0x10000360
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
        // b57 @0x10000380
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t97 & 0xff) * 0x1010101;
        // b58 @0x10000390
        (*(uint32_t*)((uint32_t*)((t95 + (-t95 & 0x3))))) = (uint32_t)(((t97 & 0xff) * 0x1010101));
        // b59 @0x100003a0
        _cse39 = -t95 & 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t95 + _cse39) + ((t94 - _cse39) & 0xfffffffffffffffc);
        // b60 @0x100003b0
        _cse40 = ((-(t95)) & 0x3);
        (*(uint32_t*)((uint32_t*)((((t95 + _cse40) + ((t94 - _cse40) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t97 & 0xff) * 0x1010101));
        // b61 @0x100003c0
        if (0x9 <= ((t94 - (-t95 & 0x3)) & 0xfffffffffffffffc)) {
          // b62 @0x100003d0
          // b64 @0x100003f0
          _cse41 = (t95 + ((-(t95)) & 0x3));
          _cse43 = (t97 & 0xff) * 0x1010101;
          _cse42 = (uint32_t)(_cse43);
          (*(uint32_t*)((uint32_t*)((_cse41 + 0x4)))) = _cse42;
          (*(uint32_t*)((uint32_t*)((_cse41 + 0x8)))) = _cse42;
          // b65 @0x10000400
          _cse45 = ((-(t95)) & 0x3);
          _cse44 = ((t95 + _cse45) + ((t94 - _cse45) & 0xfffffffffffffffc));
          _cse47 = (t97 & 0xff) * 0x1010101;
          _cse46 = (uint32_t)(_cse47);
          (*(uint32_t*)((uint32_t*)((_cse44 - 0xc)))) = _cse46;
          (*(uint32_t*)((uint32_t*)((_cse44 - 0x8)))) = _cse46;
          // b66 @0x10000410
          if (0x19 <= ((t94 - (-t95 & 0x3)) & 0xfffffffffffffffc)) {
            // b67 @0x10000420
            // b69 @0x10000440
            _cse48 = (t95 + ((-(t95)) & 0x3));
            _cse50 = (t97 & 0xff) * 0x1010101;
            _cse49 = (uint32_t)(_cse50);
            (*(uint32_t*)((uint32_t*)((_cse48 + 0xc)))) = _cse49;
            (*(uint32_t*)((uint32_t*)((_cse48 + 0x10)))) = _cse49;
            // b70 @0x10000450
            _cse51 = (t95 + ((-(t95)) & 0x3));
            _cse53 = (t97 & 0xff) * 0x1010101;
            _cse52 = (uint32_t)(_cse53);
            (*(uint32_t*)((uint32_t*)((_cse51 + 0x14)))) = _cse52;
            (*(uint32_t*)((uint32_t*)((_cse51 + 0x18)))) = _cse52;
            // b71 @0x10000460
            _cse55 = ((-(t95)) & 0x3);
            _cse54 = ((t95 + _cse55) + ((t94 - _cse55) & 0xfffffffffffffffc));
            _cse57 = (t97 & 0xff) * 0x1010101;
            _cse56 = (uint32_t)(_cse57);
            (*(uint32_t*)((uint32_t*)((_cse54 - 0x1c)))) = _cse56;
            (*(uint32_t*)((uint32_t*)((_cse54 - 0x18)))) = _cse56;
            // b72 @0x10000470
            _cse58 = ((-(t95)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t95 + _cse58) + ((t94 - _cse58) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t97 & 0xff) * 0x1010101));
            // b73 @0x10000480
            // b74 @0x10000490
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t95 + (-t95 & 0x3)) & 0x4) | 0x18;
            // b75 @0x100004a0
            _cse59 = -t95 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t94 - _cse59) & 0xfffffffffffffffc) - (((t95 + _cse59) & 0x4) | 0x18);
            // b76 @0x100004b0
            _cse60 = ((-(t95)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t95 + _cse60) + ((t94 - _cse60) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t97 & 0xff) * 0x1010101));
            // b77 @0x100004c0
            _cse61 = -t95 & 0x3;
            if (0x20 <= (((t94 - _cse61) & 0xfffffffffffffffc) - (((t95 + _cse61) & 0x4) | 0x18))) {
              // b78 @0x100004d0
              // b80 @0x100004f0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t97 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
              // b81 @0x10000500
              _cse62 = (uint64_t)((uint32_t)(((t97 & 0xff) * 0x1010101))) & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse62 << 0x20) | _cse62;
              // b82 @0x10000510
              _cse63 = t95 + (-t95 & 0x3);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse63 + ((_cse63 & 0x4) | 0x18);
              goto L_0x10000520;
            }
            // b79 @0x100004e0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t0 = 0x17c8e0;
            _cse64 = -t95 & 0x3;
            t1 = ((t94 - _cse64) & 0xfffffffffffffffc) - (((t95 + _cse64) & 0x4) | 0x18);
            t2 = 0x20;
            t3 = 0x1b;
            t4 = 0xfffffffffffffff0;
            t5 = 0x17c008;
            t6 = 0x187594;
            goto L_0x10000210;
          }
          // b68 @0x10000430
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t0 = 0x1c;
          _cse66 = -t95 & 0x3;
          _cse65 = (t94 - _cse66) & 0xfffffffffffffffc;
          t1 = _cse65;
          t2 = 0x19;
          t3 = 0xfffffffffffffff4;
          _cse68 = t95 + _cse66;
          _cse67 = _cse68 + _cse65;
          t4 = _cse67;
          t5 = _cse67;
          t6 = 0x187594;
          goto L_0x10000210;
        }
        // b63 @0x100003e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t0 = 0x17c8e0;
        _cse70 = -t95;
        _cse69 = _cse70 & 0x3;
        t1 = (t94 - _cse69) & 0xfffffffffffffffc;
        t2 = 0x9;
        t3 = 0x1010101;
        t4 = 0xfffffffffffffffc;
        t5 = _cse69;
        t6 = 0x187594;
        goto L_0x10000210;
      }
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = t94;
      t2 = 0x9;
      t3 = 0x19;
      t4 = t97;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x10000210;
    }
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
    t0 = 0x186208;
    t1 = t94;
    t2 = 0x7;
    t3 = t97;
    t4 = t97;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000210;
  }
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = t94;
  t2 = 0x3;
  t3 = 0x19;
  t4 = 0x1a;
  t5 = 0x1b;
  t6 = 0x187594;
  goto L_0x10000210;
L_0x10000080:
  // b9 @0x10000080
  // b11 @0x100000a0
  t42 = (*(uint32_t*)((uint32_t*)((t38 + t39))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d340;
  // b13 @0x100000c0
  _cse71 = __entry_x25 + 0xf0;
  t43 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xc8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t44;
  _cse73 = __entry_x25 + 0xd8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t45;
  _cse74 = __entry_x25 + 0xe8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t46;
  _cse76 = __entry_x25 + 0xf8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t43 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t43 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t43 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t43 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t43 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t43 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t43 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t43 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t43 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t43 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t43;
  t56 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x1a, 0x18, 0x249);
  _cse77 = t47 + 0x10;
  t57 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %310 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%308)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001f0:
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000210:
  // b34 @0x10000210
  _cse78 = __entry_x25 + 0xf0;
  t98 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xc8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t99;
  _cse81 = __entry_x25 + 0xd8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse82 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t100;
  _cse83 = __entry_x25 + 0xe8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t101;
  _cse85 = __entry_x25 + 0xf8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t98 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t98)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t98 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t98 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t98 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t98 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t98 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t98 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t98 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t98 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t98 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t98 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t98 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t110;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t98;
  t111 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse86 = t102 + 0x10;
  t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse86)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse86;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %678 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%676)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000520:
    // b83 @0x10000520
    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse87 = (uint64_t)((uint32_t)(((t97 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t113 + t96)))) = (_cse87 << 0x20) | _cse87;
    // b84 @0x10000530
    _cse90 = (uint64_t)((uint32_t)(((t97 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse89 = _cse90 << 0x20;
    _cse88 = _cse89 | _cse90;
    (*(uint64_t*)((uint64_t*)((t113 + 0x8)))) = _cse88;
    (*(uint64_t*)((uint64_t*)((t113 + 0x10)))) = _cse88;
    (*(uint64_t*)((uint64_t*)((t113 + 0x18)))) = _cse88;
    // b85 @0x10000540
    _cse91 = __entry_x25 + 0xd0;
    t114 = (*(uint64_t*)((uint64_t*)(_cse91)));
    (*(uint64_t*)((uint64_t*)(_cse91))) = t114 - 0x20;
    // b86 @0x10000550
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t113 + 0x20;
    // b87 @0x10000560
    if ((t114 - 0x20) <= 0x1f) {
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t113;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000210;
    } else {
      // b89 @0x10000580
      continue;
    }
  }
}
