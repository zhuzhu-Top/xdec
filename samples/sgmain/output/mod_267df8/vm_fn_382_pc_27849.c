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
  uint64_t t48, t49, t50, t51, t52, t54, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse45, _cse46, _cse47, _cse49, _cse51, _cse50, _cse53, _cse54, _cse56, _cse57, _cse59;
  uint64_t _cse61, _cse60, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse72, _cse71;
  uint64_t _cse74, _cse73, _cse76, _cse75, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84;
  uint64_t _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse96, _cse95, _cse94;
  uint64_t _cse97;
  uint32_t t53, t55, _cse48, _cse52, _cse55, _cse58, _cse62;
  uint8_t _cse43, _cse44;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xe0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t20 | t21;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t20;
  // b3 @0x10000020
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t22 != 0x0) {
    goto L_0x10000030;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206de60;
  // b7 @0x10000060
  _cse9 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22;
  _cse10 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t25;
  _cse12 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t20 | t21;
  _cse13 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse13)));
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
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x11a, t20, 0x19, t21, 0x179d00);
  _cse14 = t26 + 0x10;
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %191 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%189)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206cce0;
  // b6 @0x10000050
  t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f12e, 0x292, t20, 0x19, t21, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206cd00;
  // b8 @0x10000070
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6206cd00;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
  // b9 @0x10000080
  _cse15 = __entry_x25 + 0x70;
  t38 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t38 - 0xb0;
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
  _cse16 = __entry_x25 + 0xc8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x48)))) = t43;
  _cse18 = __entry_x25 + 0xd8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x58)))) = t44;
  _cse20 = __entry_x25 + 0xe8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x68)))) = t45;
  _cse22 = __entry_x25 + 0xf8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x78)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t49;
  (*(uint64_t*)((uint64_t*)(_cse23))) = t38;
  (*(uint64_t*)((uint64_t*)(_cse22))) = 0x6206cd00;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1f0;
  // b10 @0x10000090
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t51 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t51;
  // b11 @0x100000a0
  t52 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t53 = (*(uint32_t*)((uint32_t*)((t51 + t52))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t53;
  // b12 @0x100000b0
  if (t53 == 0x0) {
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d240;
    // b15 @0x100000e0
    t54 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t53), 0x18, 0x187, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54;
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d270;
    // b19 @0x10000120
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t71 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d270;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
    // b20 @0x10000130
    _cse24 = __entry_x25 + 0x70;
    t72 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t72 - 0x4b0;
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t72))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x8)))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x18)))) = t74;
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x28)))) = t75;
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x38)))) = t76;
    _cse25 = __entry_x25 + 0xc8;
    t77 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t72 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t72 + 0x48)))) = t77;
    _cse27 = __entry_x25 + 0xd8;
    t78 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t72 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((t72 + 0x58)))) = t78;
    _cse29 = __entry_x25 + 0xe8;
    t79 = (*(uint64_t*)((uint64_t*)(_cse29)));
    _cse30 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t72 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((t72 + 0x68)))) = t79;
    _cse31 = __entry_x25 + 0xf8;
    t80 = (*(uint64_t*)((uint64_t*)(_cse31)));
    _cse32 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t72 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((t72 + 0x78)))) = t80;
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t83;
    (*(uint64_t*)((uint64_t*)(_cse32))) = t72;
    (*(uint64_t*)((uint64_t*)(_cse31))) = 0x6205d270;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t84 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
    // b21 @0x10000140
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t85 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85;
    // b22 @0x10000150
    t86 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t87 = (*(uint64_t*)((uint64_t*)((t85 + t86))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t87;
    // b23 @0x10000160
    if (t87 != 0x0) {
      goto L_0x10000180;
    }
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
    // b26 @0x10000190
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t88 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t88;
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t90 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
    if (t90 == 0x0) {
      // b32 @0x100001f0
      _cse33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %580 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%578)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b33 @0x10000200
    t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t90)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t90;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %588 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%586)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
    // b25 @0x10000180
    // b27 @0x100001a0
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89 - 0x400;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t86 | (t89 - 0x400);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t86;
    t91 = sub_16e220(__entry_x27, 0x0, t86, t86, t86, 0xa, 0x0, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
    // b34 @0x10000210
    _cse34 = __entry_x25 + 0x70;
    t94 = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t94 - 0x80;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t94))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t94 + 0x8)))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t94 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t94 + 0x18)))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t94 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t94 + 0x28)))) = t97;
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t94 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t94 + 0x38)))) = t98;
    _cse35 = __entry_x25 + 0xc8;
    t99 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t94 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((t94 + 0x48)))) = t99;
    _cse37 = __entry_x25 + 0xd8;
    t100 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t94 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((t94 + 0x58)))) = t100;
    _cse39 = __entry_x25 + 0xe8;
    t101 = (*(uint64_t*)((uint64_t*)(_cse39)));
    _cse40 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t94 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)((t94 + 0x68)))) = t101;
    _cse41 = __entry_x25 + 0xf8;
    t102 = (*(uint64_t*)((uint64_t*)(_cse41)));
    _cse42 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t94 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((t94 + 0x78)))) = t102;
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t103;
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t104;
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t105;
    (*(uint64_t*)((uint64_t*)(_cse42))) = t94;
    (*(uint64_t*)((uint64_t*)(_cse41))) = 0x6205be50;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t106 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b35 @0x10000220
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t107 == 0x0) {
      goto L_0x10000240;
    }
    // b36 @0x10000230
    // b38 @0x10000250
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t109 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint8_t*)((uint8_t*)((t108 + t109)))) = (uint8_t)(t110);
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t107 + t108;
    // b41 @0x10000280
    (*(uint8_t*)((uint8_t*)(((t107 + t108) - 0x1)))) = (uint8_t)(t110);
    // b42 @0x10000290
    if (0x3 <= t107) {
      // b43 @0x100002a0
      // b45 @0x100002c0
      _cse43 = (uint8_t)(t110);
      (*(uint8_t*)((uint8_t*)((t108 + 0x1)))) = _cse43;
      (*(uint8_t*)((uint8_t*)((t108 + 0x2)))) = _cse43;
      (*(uint8_t*)((uint8_t*)(((t107 + t108) - 0x2)))) = _cse43;
      // b46 @0x100002d0
      (*(uint8_t*)((uint8_t*)(((t107 + t108) - 0x3)))) = (uint8_t)(t110);
      // b47 @0x100002e0
      if (0x7 <= t107) {
        // b48 @0x100002f0
        // b50 @0x10000310
        _cse44 = (uint8_t)(t110);
        (*(uint8_t*)((uint8_t*)((t108 + 0x3)))) = _cse44;
        (*(uint8_t*)((uint8_t*)(((t107 + t108) - 0x4)))) = _cse44;
        // b51 @0x10000320
        if (0x9 <= t107) {
          // b52 @0x10000330
          // b54 @0x10000350
          // b55 @0x10000360
          // b56 @0x10000370
          // b57 @0x10000380
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t108 + (-t108 & 0x3);
          // b58 @0x10000390
          // b59 @0x100003a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t107 - (-t108 & 0x3)) & 0xfffffffffffffffc;
          // b60 @0x100003b0
          // b61 @0x100003c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
          // b62 @0x100003d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t110 & 0xff) * 0x1010101;
          // b63 @0x100003e0
          (*(uint32_t*)((uint32_t*)((t108 + (-t108 & 0x3))))) = (uint32_t)(((t110 & 0xff) * 0x1010101));
          // b64 @0x100003f0
          _cse45 = -t108 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t108 + _cse45) + ((t107 - _cse45) & 0xfffffffffffffffc);
          // b65 @0x10000400
          _cse46 = ((-(t108)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t108 + _cse46) + ((t107 - _cse46) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t110 & 0xff) * 0x1010101));
          // b66 @0x10000410
          if (0x9 <= ((t107 - (-t108 & 0x3)) & 0xfffffffffffffffc)) {
            // b67 @0x10000420
            // b69 @0x10000440
            _cse47 = (t108 + ((-(t108)) & 0x3));
            _cse49 = (t110 & 0xff) * 0x1010101;
            _cse48 = (uint32_t)(_cse49);
            (*(uint32_t*)((uint32_t*)((_cse47 + 0x4)))) = _cse48;
            (*(uint32_t*)((uint32_t*)((_cse47 + 0x8)))) = _cse48;
            // b70 @0x10000450
            _cse51 = ((-(t108)) & 0x3);
            _cse50 = ((t108 + _cse51) + ((t107 - _cse51) & 0xfffffffffffffffc));
            _cse53 = (t110 & 0xff) * 0x1010101;
            _cse52 = (uint32_t)(_cse53);
            (*(uint32_t*)((uint32_t*)((_cse50 - 0xc)))) = _cse52;
            (*(uint32_t*)((uint32_t*)((_cse50 - 0x8)))) = _cse52;
            // b71 @0x10000460
            if (0x19 <= ((t107 - (-t108 & 0x3)) & 0xfffffffffffffffc)) {
              // b72 @0x10000470
              // b74 @0x10000490
              _cse54 = (t108 + ((-(t108)) & 0x3));
              _cse56 = (t110 & 0xff) * 0x1010101;
              _cse55 = (uint32_t)(_cse56);
              (*(uint32_t*)((uint32_t*)((_cse54 + 0xc)))) = _cse55;
              (*(uint32_t*)((uint32_t*)((_cse54 + 0x10)))) = _cse55;
              // b75 @0x100004a0
              _cse57 = (t108 + ((-(t108)) & 0x3));
              _cse59 = (t110 & 0xff) * 0x1010101;
              _cse58 = (uint32_t)(_cse59);
              (*(uint32_t*)((uint32_t*)((_cse57 + 0x14)))) = _cse58;
              (*(uint32_t*)((uint32_t*)((_cse57 + 0x18)))) = _cse58;
              // b76 @0x100004b0
              _cse61 = ((-(t108)) & 0x3);
              _cse60 = ((t108 + _cse61) + ((t107 - _cse61) & 0xfffffffffffffffc));
              _cse63 = (t110 & 0xff) * 0x1010101;
              _cse62 = (uint32_t)(_cse63);
              (*(uint32_t*)((uint32_t*)((_cse60 - 0x1c)))) = _cse62;
              (*(uint32_t*)((uint32_t*)((_cse60 - 0x18)))) = _cse62;
              // b77 @0x100004c0
              _cse64 = ((-(t108)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t108 + _cse64) + ((t107 - _cse64) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t110 & 0xff) * 0x1010101));
              // b78 @0x100004d0
              // b79 @0x100004e0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t108 + (-t108 & 0x3)) & 0x4) | 0x18;
              // b80 @0x100004f0
              _cse65 = -t108 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t107 - _cse65) & 0xfffffffffffffffc) - (((t108 + _cse65) & 0x4) | 0x18);
              // b81 @0x10000500
              _cse66 = ((-(t108)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t108 + _cse66) + ((t107 - _cse66) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t110 & 0xff) * 0x1010101));
              // b82 @0x10000510
              _cse67 = -t108 & 0x3;
              if (0x20 <= (((t107 - _cse67) & 0xfffffffffffffffc) - (((t108 + _cse67) & 0x4) | 0x18))) {
                // b83 @0x10000520
                // b85 @0x10000540
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t110 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                // b86 @0x10000550
                _cse68 = (uint64_t)((uint32_t)(((t110 & 0xff) * 0x1010101))) & 0xffffffff;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse68 << 0x20) | _cse68;
                // b87 @0x10000560
                _cse69 = t108 + (-t108 & 0x3);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse69 + ((_cse69 & 0x4) | 0x18);
                goto L_0x10000570;
              }
              // b84 @0x10000530
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
              t0 = 0x17c8e0;
              _cse70 = -t108 & 0x3;
              t1 = ((t107 - _cse70) & 0xfffffffffffffffc) - (((t108 + _cse70) & 0x4) | 0x18);
              t2 = 0x20;
              t3 = 0x1b;
              t4 = 0xfffffffffffffff0;
              t5 = 0x17c008;
              t6 = 0x187594;
              goto L_0x10000260;
            }
            // b73 @0x10000480
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t0 = 0x1c;
            _cse72 = -t108 & 0x3;
            _cse71 = (t107 - _cse72) & 0xfffffffffffffffc;
            t1 = _cse71;
            t2 = 0x19;
            t3 = 0xfffffffffffffff4;
            _cse74 = t108 + _cse72;
            _cse73 = _cse74 + _cse71;
            t4 = _cse73;
            t5 = _cse73;
            t6 = 0x187594;
            goto L_0x10000260;
          }
          // b68 @0x10000430
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t0 = 0x17c8e0;
          _cse76 = -t108;
          _cse75 = _cse76 & 0x3;
          t1 = (t107 - _cse75) & 0xfffffffffffffffc;
          t2 = 0x9;
          t3 = 0x1010101;
          t4 = 0xfffffffffffffffc;
          t5 = _cse75;
          t6 = 0x187594;
          goto L_0x10000260;
        }
        // b53 @0x10000340
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t0 = 0x18;
        t1 = t107;
        t2 = 0x9;
        t3 = 0x19;
        t4 = t110;
        t5 = 0x1b;
        t6 = 0x187594;
        goto L_0x10000260;
      }
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x186208;
      t1 = t107;
      t2 = 0x7;
      t3 = t110;
      t4 = t110;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x10000260;
    }
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = t107;
    t2 = 0x3;
    t3 = 0x19;
    t4 = 0x1a;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000260;
  }
  // b14 @0x100000d0
  // b16 @0x100000f0
  t55 = (*(uint32_t*)((uint32_t*)((t51 + t52))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d340;
  // b18 @0x10000110
  _cse77 = __entry_x25 + 0xf0;
  t56 = (*(uint64_t*)((uint64_t*)(_cse77)));
  _cse78 = __entry_x25 + 0xc8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t57;
  _cse79 = __entry_x25 + 0xd8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t58;
  _cse80 = __entry_x25 + 0xe8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t59;
  _cse82 = __entry_x25 + 0xf8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t56 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t56 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t56 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t56 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t56 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t56 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t56 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t56 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t56 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t56 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t56;
  t69 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x1a, 0x18, 0x249);
  _cse83 = t60 + 0x10;
  t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse83)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse83;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %401 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%399)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000260:
  // b39 @0x10000260
  _cse84 = __entry_x25 + 0xf0;
  t111 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse85 = __entry_x25 + 0xc8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse85)));
  _cse86 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t112;
  _cse87 = __entry_x25 + 0xd8;
  t113 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t113;
  _cse89 = __entry_x25 + 0xe8;
  t114 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t114;
  _cse91 = __entry_x25 + 0xf8;
  t115 = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t111 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t111)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t111 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t111 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t111 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t111 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t111 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t111 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t111 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((t111 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t111 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((t111 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t111 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((t111 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t111 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t111 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t123;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t111;
  t124 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse92 = t115 + 0x10;
  t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse92)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse92;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %769 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%767)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000570:
    // b88 @0x10000570
    t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse93 = (uint64_t)((uint32_t)(((t110 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t126 + t109)))) = (_cse93 << 0x20) | _cse93;
    // b89 @0x10000580
    _cse96 = (uint64_t)((uint32_t)(((t110 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse95 = _cse96 << 0x20;
    _cse94 = _cse95 | _cse96;
    (*(uint64_t*)((uint64_t*)((t126 + 0x8)))) = _cse94;
    (*(uint64_t*)((uint64_t*)((t126 + 0x10)))) = _cse94;
    (*(uint64_t*)((uint64_t*)((t126 + 0x18)))) = _cse94;
    // b90 @0x10000590
    _cse97 = __entry_x25 + 0xd0;
    t127 = (*(uint64_t*)((uint64_t*)(_cse97)));
    (*(uint64_t*)((uint64_t*)(_cse97))) = t127 - 0x20;
    // b91 @0x100005a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t126 + 0x20;
    // b92 @0x100005b0
    if ((t127 - 0x20) <= 0x1f) {
      // b93 @0x100005c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t126;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000260;
    } else {
      // b94 @0x100005d0
      continue;
    }
  }
}
