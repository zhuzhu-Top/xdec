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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t58, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, t129, t130, t131, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse45, _cse46, _cse47, _cse49, _cse51, _cse50, _cse53, _cse54;
  uint64_t _cse56, _cse57, _cse59, _cse61, _cse60, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69;
  uint64_t _cse70, _cse72, _cse71, _cse74, _cse73, _cse76, _cse75, _cse77, _cse78, _cse79, _cse80, _cse81;
  uint64_t _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93;
  uint64_t _cse96, _cse95, _cse94, _cse97;
  uint32_t t21, t57, t59, _cse48, _cse52, _cse55, _cse58, _cse62;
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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041820;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e198, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t20;
  // b2 @0x10000010
  t21 = (*(uint32_t*)((uint32_t*)((t20 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t21;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xfffffffffffd323c;
  // b4 @0x10000030
  if (t21 == 0xfffd323c) {
    goto L_0x10000040;
  }
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62042250;
  // b8 @0x10000070
  _cse9 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0xfffffffffffd323c;
  _cse10 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t24;
  _cse12 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t25;
  _cse13 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e25c(__entry_x27, 0xc0, 0x17d8f4, 0x1c, /*undef*/0x0, 0x207, /*undef*/0x0, 0x18);
  _cse14 = t26 + 0x10;
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %194 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%192)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041890;
  // b7 @0x10000060
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e2dc(__entry_x26, __entry_x27, 0x4307c, 0x1c, /*undef*/0x0, 0x207, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t22;
  // b9 @0x10000080
  t37 = (*(uint64_t*)((uint64_t*)((t22 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t37;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620418c0;
  // b10 @0x10000090
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x43084, /*undef*/0x0, /*undef*/0x0, t37);
  // b11 @0x100000a0
  t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)((t38 + t39))));
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
  // b13 @0x100000c0
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t39)))) = 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041910;
  // b14 @0x100000d0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, /*undef*/0x0, /*undef*/0x0, 0xffffffffffffffff, t39, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041930;
  // b15 @0x100000e0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62041930;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
  // b16 @0x100000f0
  _cse15 = __entry_x25 + 0x70;
  t42 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t42 - 0xb0;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x18)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x28)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x38)))) = t46;
  _cse16 = __entry_x25 + 0xc8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x48)))) = t47;
  _cse18 = __entry_x25 + 0xd8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x58)))) = t48;
  _cse20 = __entry_x25 + 0xe8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x68)))) = t49;
  _cse22 = __entry_x25 + 0xf8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x78)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t53;
  (*(uint64_t*)((uint64_t*)(_cse23))) = t42;
  (*(uint64_t*)((uint64_t*)(_cse22))) = 0x62041930;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t54 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1f0;
  // b17 @0x10000100
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t55;
  // b18 @0x10000110
  t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t57 = (*(uint32_t*)((uint32_t*)((t55 + t56))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t57;
  // b19 @0x10000120
  if (t57 == 0x0) {
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d240;
    // b22 @0x10000150
    t58 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t57), 0x18, 0x187, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58;
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d270;
    // b26 @0x10000190
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t75 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d270;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
    // b27 @0x100001a0
    _cse24 = __entry_x25 + 0x70;
    t76 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t76 - 0x4b0;
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t76))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x8)))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x18)))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x28)))) = t79;
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x38)))) = t80;
    _cse25 = __entry_x25 + 0xc8;
    t81 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t76 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t76 + 0x48)))) = t81;
    _cse27 = __entry_x25 + 0xd8;
    t82 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t76 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((t76 + 0x58)))) = t82;
    _cse29 = __entry_x25 + 0xe8;
    t83 = (*(uint64_t*)((uint64_t*)(_cse29)));
    _cse30 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t76 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((t76 + 0x68)))) = t83;
    _cse31 = __entry_x25 + 0xf8;
    t84 = (*(uint64_t*)((uint64_t*)(_cse31)));
    _cse32 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t76 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((t76 + 0x78)))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t87;
    (*(uint64_t*)((uint64_t*)(_cse32))) = t76;
    (*(uint64_t*)((uint64_t*)(_cse31))) = 0x6205d270;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t88 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
    // b28 @0x100001b0
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t89 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89;
    // b29 @0x100001c0
    t90 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t91 = (*(uint64_t*)((uint64_t*)((t89 + t90))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t91;
    // b30 @0x100001d0
    if (t91 != 0x0) {
      goto L_0x100001f0;
    }
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
    // b33 @0x10000200
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t92 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t92;
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t94 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
    if (t94 == 0x0) {
      // b39 @0x10000260
      _cse33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %627 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%625)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b40 @0x10000270
    t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t94)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t94;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %635 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%633)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001f0:
    // b32 @0x100001f0
    // b34 @0x10000210
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t93 - 0x400;
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t90 | (t93 - 0x400);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t90;
    t95 = sub_16e220(__entry_x27, 0x0, t90, t90, t90, 0xa, 0x0, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
    // b41 @0x10000280
    _cse34 = __entry_x25 + 0x70;
    t98 = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t98 - 0x80;
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t98))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t98 + 0x8)))) = t99;
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t98 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t98 + 0x18)))) = t100;
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t98 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t98 + 0x28)))) = t101;
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t98 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t98 + 0x38)))) = t102;
    _cse35 = __entry_x25 + 0xc8;
    t103 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t98 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((t98 + 0x48)))) = t103;
    _cse37 = __entry_x25 + 0xd8;
    t104 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t98 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((t98 + 0x58)))) = t104;
    _cse39 = __entry_x25 + 0xe8;
    t105 = (*(uint64_t*)((uint64_t*)(_cse39)));
    _cse40 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t98 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)((t98 + 0x68)))) = t105;
    _cse41 = __entry_x25 + 0xf8;
    t106 = (*(uint64_t*)((uint64_t*)(_cse41)));
    _cse42 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t98 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((t98 + 0x78)))) = t106;
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t107;
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t108;
    t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t109;
    (*(uint64_t*)((uint64_t*)(_cse42))) = t98;
    (*(uint64_t*)((uint64_t*)(_cse41))) = 0x6205be50;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t110 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b42 @0x10000290
    t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t111 == 0x0) {
      goto L_0x100002b0;
    }
    // b43 @0x100002a0
    // b45 @0x100002c0
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t113 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint8_t*)((uint8_t*)((t112 + t113)))) = (uint8_t)(t114);
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t111 + t112;
    // b48 @0x100002f0
    (*(uint8_t*)((uint8_t*)(((t111 + t112) - 0x1)))) = (uint8_t)(t114);
    // b49 @0x10000300
    if (0x3 <= t111) {
      // b50 @0x10000310
      // b52 @0x10000330
      _cse43 = (uint8_t)(t114);
      (*(uint8_t*)((uint8_t*)((t112 + 0x1)))) = _cse43;
      (*(uint8_t*)((uint8_t*)((t112 + 0x2)))) = _cse43;
      (*(uint8_t*)((uint8_t*)(((t111 + t112) - 0x2)))) = _cse43;
      // b53 @0x10000340
      (*(uint8_t*)((uint8_t*)(((t111 + t112) - 0x3)))) = (uint8_t)(t114);
      // b54 @0x10000350
      if (0x7 <= t111) {
        // b55 @0x10000360
        // b57 @0x10000380
        _cse44 = (uint8_t)(t114);
        (*(uint8_t*)((uint8_t*)((t112 + 0x3)))) = _cse44;
        (*(uint8_t*)((uint8_t*)(((t111 + t112) - 0x4)))) = _cse44;
        // b58 @0x10000390
        if (0x9 <= t111) {
          // b59 @0x100003a0
          // b61 @0x100003c0
          // b62 @0x100003d0
          // b63 @0x100003e0
          // b64 @0x100003f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t112 + (-t112 & 0x3);
          // b65 @0x10000400
          // b66 @0x10000410
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t111 - (-t112 & 0x3)) & 0xfffffffffffffffc;
          // b67 @0x10000420
          // b68 @0x10000430
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
          // b69 @0x10000440
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t114 & 0xff) * 0x1010101;
          // b70 @0x10000450
          (*(uint32_t*)((uint32_t*)((t112 + (-t112 & 0x3))))) = (uint32_t)(((t114 & 0xff) * 0x1010101));
          // b71 @0x10000460
          _cse45 = -t112 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t112 + _cse45) + ((t111 - _cse45) & 0xfffffffffffffffc);
          // b72 @0x10000470
          _cse46 = ((-(t112)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t112 + _cse46) + ((t111 - _cse46) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t114 & 0xff) * 0x1010101));
          // b73 @0x10000480
          if (0x9 <= ((t111 - (-t112 & 0x3)) & 0xfffffffffffffffc)) {
            // b74 @0x10000490
            // b76 @0x100004b0
            _cse47 = (t112 + ((-(t112)) & 0x3));
            _cse49 = (t114 & 0xff) * 0x1010101;
            _cse48 = (uint32_t)(_cse49);
            (*(uint32_t*)((uint32_t*)((_cse47 + 0x4)))) = _cse48;
            (*(uint32_t*)((uint32_t*)((_cse47 + 0x8)))) = _cse48;
            // b77 @0x100004c0
            _cse51 = ((-(t112)) & 0x3);
            _cse50 = ((t112 + _cse51) + ((t111 - _cse51) & 0xfffffffffffffffc));
            _cse53 = (t114 & 0xff) * 0x1010101;
            _cse52 = (uint32_t)(_cse53);
            (*(uint32_t*)((uint32_t*)((_cse50 - 0xc)))) = _cse52;
            (*(uint32_t*)((uint32_t*)((_cse50 - 0x8)))) = _cse52;
            // b78 @0x100004d0
            if (0x19 <= ((t111 - (-t112 & 0x3)) & 0xfffffffffffffffc)) {
              // b79 @0x100004e0
              // b81 @0x10000500
              _cse54 = (t112 + ((-(t112)) & 0x3));
              _cse56 = (t114 & 0xff) * 0x1010101;
              _cse55 = (uint32_t)(_cse56);
              (*(uint32_t*)((uint32_t*)((_cse54 + 0xc)))) = _cse55;
              (*(uint32_t*)((uint32_t*)((_cse54 + 0x10)))) = _cse55;
              // b82 @0x10000510
              _cse57 = (t112 + ((-(t112)) & 0x3));
              _cse59 = (t114 & 0xff) * 0x1010101;
              _cse58 = (uint32_t)(_cse59);
              (*(uint32_t*)((uint32_t*)((_cse57 + 0x14)))) = _cse58;
              (*(uint32_t*)((uint32_t*)((_cse57 + 0x18)))) = _cse58;
              // b83 @0x10000520
              _cse61 = ((-(t112)) & 0x3);
              _cse60 = ((t112 + _cse61) + ((t111 - _cse61) & 0xfffffffffffffffc));
              _cse63 = (t114 & 0xff) * 0x1010101;
              _cse62 = (uint32_t)(_cse63);
              (*(uint32_t*)((uint32_t*)((_cse60 - 0x1c)))) = _cse62;
              (*(uint32_t*)((uint32_t*)((_cse60 - 0x18)))) = _cse62;
              // b84 @0x10000530
              _cse64 = ((-(t112)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t112 + _cse64) + ((t111 - _cse64) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t114 & 0xff) * 0x1010101));
              // b85 @0x10000540
              // b86 @0x10000550
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t112 + (-t112 & 0x3)) & 0x4) | 0x18;
              // b87 @0x10000560
              _cse65 = -t112 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t111 - _cse65) & 0xfffffffffffffffc) - (((t112 + _cse65) & 0x4) | 0x18);
              // b88 @0x10000570
              _cse66 = ((-(t112)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t112 + _cse66) + ((t111 - _cse66) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t114 & 0xff) * 0x1010101));
              // b89 @0x10000580
              _cse67 = -t112 & 0x3;
              if (0x20 <= (((t111 - _cse67) & 0xfffffffffffffffc) - (((t112 + _cse67) & 0x4) | 0x18))) {
                // b90 @0x10000590
                // b92 @0x100005b0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t114 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                // b93 @0x100005c0
                _cse68 = (uint64_t)((uint32_t)(((t114 & 0xff) * 0x1010101))) & 0xffffffff;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse68 << 0x20) | _cse68;
                // b94 @0x100005d0
                _cse69 = t112 + (-t112 & 0x3);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse69 + ((_cse69 & 0x4) | 0x18);
                goto L_0x100005e0;
              }
              // b91 @0x100005a0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
              t0 = 0x17c8e0;
              _cse70 = -t112 & 0x3;
              t1 = ((t111 - _cse70) & 0xfffffffffffffffc) - (((t112 + _cse70) & 0x4) | 0x18);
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
            _cse72 = -t112 & 0x3;
            _cse71 = (t111 - _cse72) & 0xfffffffffffffffc;
            t1 = _cse71;
            t2 = 0x19;
            t3 = 0xfffffffffffffff4;
            _cse74 = t112 + _cse72;
            _cse73 = _cse74 + _cse71;
            t4 = _cse73;
            t5 = _cse73;
            t6 = 0x187594;
            goto L_0x100002d0;
          }
          // b75 @0x100004a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t0 = 0x17c8e0;
          _cse76 = -t112;
          _cse75 = _cse76 & 0x3;
          t1 = (t111 - _cse75) & 0xfffffffffffffffc;
          t2 = 0x9;
          t3 = 0x1010101;
          t4 = 0xfffffffffffffffc;
          t5 = _cse75;
          t6 = 0x187594;
          goto L_0x100002d0;
        }
        // b60 @0x100003b0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t0 = 0x18;
        t1 = t111;
        t2 = 0x9;
        t3 = 0x19;
        t4 = t114;
        t5 = 0x1b;
        t6 = 0x187594;
        goto L_0x100002d0;
      }
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x186208;
      t1 = t111;
      t2 = 0x7;
      t3 = t114;
      t4 = t114;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x100002d0;
    }
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = t111;
    t2 = 0x3;
    t3 = 0x19;
    t4 = 0x1a;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x100002d0;
  }
  // b21 @0x10000140
  // b23 @0x10000160
  t59 = (*(uint32_t*)((uint32_t*)((t55 + t56))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d340;
  // b25 @0x10000180
  _cse77 = __entry_x25 + 0xf0;
  t60 = (*(uint64_t*)((uint64_t*)(_cse77)));
  _cse78 = __entry_x25 + 0xc8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t61;
  _cse79 = __entry_x25 + 0xd8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t62;
  _cse80 = __entry_x25 + 0xe8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t63;
  _cse82 = __entry_x25 + 0xf8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t60 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t60 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t60 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t60 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t60 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t60 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t60 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t60 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t60 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t60 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t60;
  t73 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x1a, 0x18, 0x249);
  _cse83 = t64 + 0x10;
  t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse83)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse83;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %448 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%446)), const:i64(0x3)), const:i64(0x63000000))");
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
  _cse84 = __entry_x25 + 0xf0;
  t115 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse85 = __entry_x25 + 0xc8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse85)));
  _cse86 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t116;
  _cse87 = __entry_x25 + 0xd8;
  t117 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t117;
  _cse89 = __entry_x25 + 0xe8;
  t118 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t118;
  _cse91 = __entry_x25 + 0xf8;
  t119 = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t115 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t115 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t115 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t115 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t115 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((t115 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t115 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((t115 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t115 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((t115 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t115 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t115 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t127;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t115;
  t128 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse92 = t119 + 0x10;
  t129 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse92)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse92;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %816 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%814)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100005e0:
    // b95 @0x100005e0
    t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse93 = (uint64_t)((uint32_t)(((t114 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t130 + t113)))) = (_cse93 << 0x20) | _cse93;
    // b96 @0x100005f0
    _cse96 = (uint64_t)((uint32_t)(((t114 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse95 = _cse96 << 0x20;
    _cse94 = _cse95 | _cse96;
    (*(uint64_t*)((uint64_t*)((t130 + 0x8)))) = _cse94;
    (*(uint64_t*)((uint64_t*)((t130 + 0x10)))) = _cse94;
    (*(uint64_t*)((uint64_t*)((t130 + 0x18)))) = _cse94;
    // b97 @0x10000600
    _cse97 = __entry_x25 + 0xd0;
    t131 = (*(uint64_t*)((uint64_t*)(_cse97)));
    (*(uint64_t*)((uint64_t*)(_cse97))) = t131 - 0x20;
    // b98 @0x10000610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t130 + 0x20;
    // b99 @0x10000620
    if ((t131 - 0x20) <= 0x1f) {
      // b100 @0x10000630
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t130;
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
