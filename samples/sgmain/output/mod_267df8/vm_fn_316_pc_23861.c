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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t24;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse30, _cse31, _cse32, _cse34, _cse36, _cse35, _cse38, _cse39;
  uint64_t _cse41, _cse42, _cse44, _cse46, _cse45, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54;
  uint64_t _cse55, _cse57, _cse56, _cse59, _cse58, _cse61, _cse60, _cse62, _cse64, _cse63, _cse65, _cse66;
  uint64_t _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78;
  uint64_t _cse79, _cse82, _cse81, _cse80, _cse83;
  uint32_t t23, t25, _cse33, _cse37, _cse40, _cse43, _cse47;
  uint8_t _cse28, _cse29;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t8 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t8 - 0xb0;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t8))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x8)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x18)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x28)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x38)))) = t12;
  _cse1 = __entry_x25 + 0xc8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x48)))) = t13;
  _cse3 = __entry_x25 + 0xd8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x58)))) = t14;
  _cse5 = __entry_x25 + 0xe8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x68)))) = t15;
  _cse7 = __entry_x25 + 0xf8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x78)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t8;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d360;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t21;
  // b2 @0x10000010
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t23 = (*(uint32_t*)((uint32_t*)((t21 + t22))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t23;
  // b3 @0x10000020
  if (t23 != 0x0) {
    // b5 @0x10000040
    // b7 @0x10000060
    t25 = (*(uint32_t*)((uint32_t*)((t21 + t22))));
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t22;
    goto L_0x100000a0;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d3b0;
  // b6 @0x10000050
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t23), 0x18, 0x187, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d3e0;
  // b10 @0x10000090
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d3e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
  // b12 @0x100000b0
  _cse9 = __entry_x25 + 0x70;
  t27 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t27 - 0x4b0;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x18)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x28)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x38)))) = t31;
  _cse10 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x48)))) = t32;
  _cse12 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x58)))) = t33;
  _cse14 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x68)))) = t34;
  _cse16 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x78)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t38;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t27;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6205d3e0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
  // b15 @0x100000e0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t40;
  // b17 @0x10000100
  t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t43 = (*(uint64_t*)((uint64_t*)((t40 + t42))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t43;
  // b19 @0x10000120
  if (t43 != 0x0) {
    goto L_0x10000140;
  }
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
  // b22 @0x10000150
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58;
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
  if (t60 == 0x0) {
    // b28 @0x100001b0
    _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %402 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%400)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b29 @0x100001c0
  t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t60)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t60;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %410 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%408)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
  // b21 @0x10000140
  // b23 @0x10000160
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 - 0x400;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42 | (t59 - 0x400);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t42;
  t61 = sub_16e220(__entry_x27, 0x0, t42, t42, t42, 0xa, 0x0, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
  // b30 @0x100001d0
  _cse19 = __entry_x25 + 0x70;
  t64 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t64 - 0x80;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x8)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x18)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x28)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x38)))) = t68;
  _cse20 = __entry_x25 + 0xc8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t64 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t64 + 0x48)))) = t69;
  _cse22 = __entry_x25 + 0xd8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t64 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t64 + 0x58)))) = t70;
  _cse24 = __entry_x25 + 0xe8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t64 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t64 + 0x68)))) = t71;
  _cse26 = __entry_x25 + 0xf8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t64 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t64 + 0x78)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t75;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t64;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x6205be50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t76 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b31 @0x100001e0
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t77 == 0x0) {
    goto L_0x10000200;
  }
  // b32 @0x100001f0
  // b34 @0x10000210
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t78 + t79)))) = (uint8_t)(t80);
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t77 + t78;
  // b37 @0x10000240
  (*(uint8_t*)((uint8_t*)(((t77 + t78) - 0x1)))) = (uint8_t)(t80);
  // b38 @0x10000250
  if (0x3 <= t77) {
    // b39 @0x10000260
    // b41 @0x10000280
    _cse28 = (uint8_t)(t80);
    (*(uint8_t*)((uint8_t*)((t78 + 0x1)))) = _cse28;
    (*(uint8_t*)((uint8_t*)((t78 + 0x2)))) = _cse28;
    (*(uint8_t*)((uint8_t*)(((t77 + t78) - 0x2)))) = _cse28;
    // b42 @0x10000290
    (*(uint8_t*)((uint8_t*)(((t77 + t78) - 0x3)))) = (uint8_t)(t80);
    // b43 @0x100002a0
    if (0x7 <= t77) {
      // b44 @0x100002b0
      // b46 @0x100002d0
      _cse29 = (uint8_t)(t80);
      (*(uint8_t*)((uint8_t*)((t78 + 0x3)))) = _cse29;
      (*(uint8_t*)((uint8_t*)(((t77 + t78) - 0x4)))) = _cse29;
      // b47 @0x100002e0
      if (0x9 <= t77) {
        // b48 @0x100002f0
        // b50 @0x10000310
        // b51 @0x10000320
        // b52 @0x10000330
        // b53 @0x10000340
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t78 + (-t78 & 0x3);
        // b54 @0x10000350
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t77 - (-t78 & 0x3)) & 0xfffffffffffffffc;
        // b56 @0x10000370
        // b57 @0x10000380
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t80 & 0xff) * 0x1010101;
        // b59 @0x100003a0
        (*(uint32_t*)((uint32_t*)((t78 + (-t78 & 0x3))))) = (uint32_t)(((t80 & 0xff) * 0x1010101));
        // b60 @0x100003b0
        _cse30 = -t78 & 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t78 + _cse30) + ((t77 - _cse30) & 0xfffffffffffffffc);
        // b61 @0x100003c0
        _cse31 = ((-(t78)) & 0x3);
        (*(uint32_t*)((uint32_t*)((((t78 + _cse31) + ((t77 - _cse31) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t80 & 0xff) * 0x1010101));
        // b62 @0x100003d0
        if (0x9 <= ((t77 - (-t78 & 0x3)) & 0xfffffffffffffffc)) {
          // b63 @0x100003e0
          // b65 @0x10000400
          _cse32 = (t78 + ((-(t78)) & 0x3));
          _cse34 = (t80 & 0xff) * 0x1010101;
          _cse33 = (uint32_t)(_cse34);
          (*(uint32_t*)((uint32_t*)((_cse32 + 0x4)))) = _cse33;
          (*(uint32_t*)((uint32_t*)((_cse32 + 0x8)))) = _cse33;
          // b66 @0x10000410
          _cse36 = ((-(t78)) & 0x3);
          _cse35 = ((t78 + _cse36) + ((t77 - _cse36) & 0xfffffffffffffffc));
          _cse38 = (t80 & 0xff) * 0x1010101;
          _cse37 = (uint32_t)(_cse38);
          (*(uint32_t*)((uint32_t*)((_cse35 - 0xc)))) = _cse37;
          (*(uint32_t*)((uint32_t*)((_cse35 - 0x8)))) = _cse37;
          // b67 @0x10000420
          if (0x19 <= ((t77 - (-t78 & 0x3)) & 0xfffffffffffffffc)) {
            // b68 @0x10000430
            // b70 @0x10000450
            _cse39 = (t78 + ((-(t78)) & 0x3));
            _cse41 = (t80 & 0xff) * 0x1010101;
            _cse40 = (uint32_t)(_cse41);
            (*(uint32_t*)((uint32_t*)((_cse39 + 0xc)))) = _cse40;
            (*(uint32_t*)((uint32_t*)((_cse39 + 0x10)))) = _cse40;
            // b71 @0x10000460
            _cse42 = (t78 + ((-(t78)) & 0x3));
            _cse44 = (t80 & 0xff) * 0x1010101;
            _cse43 = (uint32_t)(_cse44);
            (*(uint32_t*)((uint32_t*)((_cse42 + 0x14)))) = _cse43;
            (*(uint32_t*)((uint32_t*)((_cse42 + 0x18)))) = _cse43;
            // b72 @0x10000470
            _cse46 = ((-(t78)) & 0x3);
            _cse45 = ((t78 + _cse46) + ((t77 - _cse46) & 0xfffffffffffffffc));
            _cse48 = (t80 & 0xff) * 0x1010101;
            _cse47 = (uint32_t)(_cse48);
            (*(uint32_t*)((uint32_t*)((_cse45 - 0x1c)))) = _cse47;
            (*(uint32_t*)((uint32_t*)((_cse45 - 0x18)))) = _cse47;
            // b73 @0x10000480
            _cse49 = ((-(t78)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t78 + _cse49) + ((t77 - _cse49) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t80 & 0xff) * 0x1010101));
            // b74 @0x10000490
            // b75 @0x100004a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t78 + (-t78 & 0x3)) & 0x4) | 0x18;
            // b76 @0x100004b0
            _cse50 = -t78 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t77 - _cse50) & 0xfffffffffffffffc) - (((t78 + _cse50) & 0x4) | 0x18);
            // b77 @0x100004c0
            _cse51 = ((-(t78)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t78 + _cse51) + ((t77 - _cse51) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t80 & 0xff) * 0x1010101));
            // b78 @0x100004d0
            _cse52 = -t78 & 0x3;
            if (0x20 <= (((t77 - _cse52) & 0xfffffffffffffffc) - (((t78 + _cse52) & 0x4) | 0x18))) {
              // b79 @0x100004e0
              // b81 @0x10000500
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t80 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
              // b82 @0x10000510
              _cse53 = (uint64_t)((uint32_t)(((t80 & 0xff) * 0x1010101))) & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse53 << 0x20) | _cse53;
              // b83 @0x10000520
              _cse54 = t78 + (-t78 & 0x3);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse54 + ((_cse54 & 0x4) | 0x18);
              goto L_0x10000530;
            }
            // b80 @0x100004f0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t1 = 0x17c8e0;
            _cse55 = -t78 & 0x3;
            t2 = ((t77 - _cse55) & 0xfffffffffffffffc) - (((t78 + _cse55) & 0x4) | 0x18);
            t3 = 0x20;
            t4 = 0x1b;
            t5 = 0xfffffffffffffff0;
            t6 = 0x17c008;
            t7 = 0x187594;
            goto L_0x10000220;
          }
          // b69 @0x10000440
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t1 = 0x1c;
          _cse57 = -t78 & 0x3;
          _cse56 = (t77 - _cse57) & 0xfffffffffffffffc;
          t2 = _cse56;
          t3 = 0x19;
          t4 = 0xfffffffffffffff4;
          _cse59 = t78 + _cse57;
          _cse58 = _cse59 + _cse56;
          t5 = _cse58;
          t6 = _cse58;
          t7 = 0x187594;
          goto L_0x10000220;
        }
        // b64 @0x100003f0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t1 = 0x17c8e0;
        _cse61 = -t78;
        _cse60 = _cse61 & 0x3;
        t2 = (t77 - _cse60) & 0xfffffffffffffffc;
        t3 = 0x9;
        t4 = 0x1010101;
        t5 = 0xfffffffffffffffc;
        t6 = _cse60;
        t7 = 0x187594;
        goto L_0x10000220;
      }
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t1 = 0x18;
      t2 = t77;
      t3 = 0x9;
      t4 = 0x19;
      t5 = t80;
      t6 = 0x1b;
      t7 = 0x187594;
      goto L_0x10000220;
    }
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
    t1 = 0x186208;
    t2 = t77;
    t3 = 0x7;
    t4 = t80;
    t5 = t80;
    t6 = 0x1b;
    t7 = 0x187594;
    goto L_0x10000220;
  }
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = t77;
  t3 = 0x3;
  t4 = 0x19;
  t5 = 0x1a;
  t6 = 0x1b;
  t7 = 0x187594;
  goto L_0x10000220;
L_0x100000a0:
  // b11 @0x100000a0
  if ((int32_t)(t25) > 0x1c) {
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
    t0 = 0x1;
  } else {
    t0 = 0x0;
  }
  // b13 @0x100000c0
  // b16 @0x100000f0
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d4f0;
  // b18 @0x10000110
  _cse62 = __entry_x25 + 0xf0;
  t44 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse64 = (uint32_t)(t41);
  _cse63 = _cse64 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t21;
  _cse65 = __entry_x25 + 0xd8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t45;
  _cse66 = __entry_x25 + 0xe8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t46;
  _cse68 = __entry_x25 + 0xf8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t44 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t44 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t44 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t44 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t44 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t44 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t44 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t44 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t44 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t44 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t44;
  t56 = sub_16e25c(__entry_x27, _cse63, 0x249, 0x1a, 0x0, t0, 0x187594);
  _cse69 = t47 + 0x10;
  t57 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse69)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse69;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %324 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%322)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000200:
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x0;
  t3 = 0x3f;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x1a;
  t6 = 0x0; /* t6: never set up on this edge */
  t7 = 0x181aa8;
L_0x10000220:
  // b35 @0x10000220
  _cse70 = __entry_x25 + 0xf0;
  t81 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xc8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t82;
  _cse73 = __entry_x25 + 0xd8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t83;
  _cse75 = __entry_x25 + 0xe8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t84;
  _cse77 = __entry_x25 + 0xf8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t81 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t81 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t81 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t81 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t81 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t81 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t81 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t81 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t81 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t81 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t81 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t81 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t93;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t81;
  t94 = sub_16e25c(__entry_x27, t1, t2, t3, t4, t5, t6, t7);
  _cse78 = t85 + 0x10;
  t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse78)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse78;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %591 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%589)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000530:
    // b84 @0x10000530
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse79 = (uint64_t)((uint32_t)(((t80 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t96 + t79)))) = (_cse79 << 0x20) | _cse79;
    // b85 @0x10000540
    _cse82 = (uint64_t)((uint32_t)(((t80 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse81 = _cse82 << 0x20;
    _cse80 = _cse81 | _cse82;
    (*(uint64_t*)((uint64_t*)((t96 + 0x8)))) = _cse80;
    (*(uint64_t*)((uint64_t*)((t96 + 0x10)))) = _cse80;
    (*(uint64_t*)((uint64_t*)((t96 + 0x18)))) = _cse80;
    // b86 @0x10000550
    _cse83 = __entry_x25 + 0xd0;
    t97 = (*(uint64_t*)((uint64_t*)(_cse83)));
    (*(uint64_t*)((uint64_t*)(_cse83))) = t97 - 0x20;
    // b87 @0x10000560
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t96 + 0x20;
    // b88 @0x10000570
    if ((t97 - 0x20) <= 0x1f) {
      // b89 @0x10000580
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t1 = 0x18;
      t2 = 0x1b;
      t3 = t96;
      t4 = 0x20;
      t5 = 0x1f;
      t6 = 0x1b;
      t7 = 0x296;
      goto L_0x10000220;
    } else {
      // b90 @0x10000590
      continue;
    }
  }
}
