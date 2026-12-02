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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t60;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39, _cse40, _cse43, _cse44, _cse45, _cse47, _cse49, _cse48, _cse51;
  uint64_t _cse52, _cse54, _cse55, _cse57, _cse59, _cse58, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66;
  uint64_t _cse67, _cse68, _cse70, _cse69, _cse72, _cse71, _cse74, _cse73, _cse75, _cse76, _cse77, _cse78;
  uint64_t _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90;
  uint64_t _cse91, _cse94, _cse93, _cse92, _cse95;
  uint32_t t59, t61, _cse46, _cse50, _cse53, _cse56, _cse60;
  uint8_t _cse41, _cse42;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0x360;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x8)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x18)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x28)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x38)))) = t16;
  _cse1 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x48)))) = t17;
  _cse3 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x58)))) = t18;
  _cse5 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x68)))) = t19;
  _cse7 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffca0);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t25 | t26;
  // b2 @0x10000010
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t25 | t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x0;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t25;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t25;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t28 != 0x0) {
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  if ((uint32_t)(t30) != 0x0) {
    // b10 @0x10000090
    // b13 @0x100000c0
    (*(uint32_t*)((uint32_t*)(((t25 | t26) + t25)))) = (uint32_t)(t25);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a8320;
    t0 = t25;
    t1 = 0x283;
    t2 = 0x19;
    t3 = 0x11;
    t4 = t25;
  } else {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a8320;
    t0 = 0x249;
    t1 = 0x17e224;
    t2 = 0x3;
    t3 = 0x187594;
    t4 = t25 | t27;
  }
  // b14 @0x100000d0
  _cse9 = __entry_x25 + 0xf0;
  t45 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
  _cse10 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t25;
  _cse11 = __entry_x25 + 0xf8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t45 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t45 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t45 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t45 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t45 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t45 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t45 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t45 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t45 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t45 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t45;
  t55 = sub_16e25c(__entry_x27, t0, t1, t2, 0x0, t3, t4, 0x0);
  _cse12 = t46 + 0x10;
  t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse12)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse12;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %322 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%320)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6660;
  // b7 @0x10000060
  t29 = sub_16e2dc(__entry_x26, __entry_x27, 0x41f95, 0x19, t25, 0x11, 0x21b, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6680;
  // b9 @0x10000080
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a6680;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
  // b12 @0x100000b0
  _cse13 = __entry_x25 + 0x70;
  t32 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t32 - 0xb0;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x18)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x28)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x38)))) = t36;
  _cse14 = __entry_x25 + 0xc8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x48)))) = t37;
  _cse16 = __entry_x25 + 0xd8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x58)))) = t38;
  _cse18 = __entry_x25 + 0xe8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x68)))) = t39;
  _cse20 = __entry_x25 + 0xf8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x78)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t43;
  (*(uint64_t*)((uint64_t*)(_cse21))) = t32;
  (*(uint64_t*)((uint64_t*)(_cse20))) = 0x620a6680;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1f0;
  // b15 @0x100000e0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t57;
  // b16 @0x100000f0
  t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t59 = (*(uint32_t*)((uint32_t*)((t57 + t58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t59;
  // b17 @0x10000100
  if (t59 == 0x0) {
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d240;
    // b20 @0x10000130
    t60 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t59), 0x18, 0x187, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60;
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d270;
    // b24 @0x10000170
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t77 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d270;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
    // b25 @0x10000180
    _cse22 = __entry_x25 + 0x70;
    t78 = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t78 - 0x4b0;
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t78))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t78 + 0x8)))) = t79;
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t78 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t78 + 0x18)))) = t80;
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t78 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t78 + 0x28)))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t78 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t78 + 0x38)))) = t82;
    _cse23 = __entry_x25 + 0xc8;
    t83 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t78 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t78 + 0x48)))) = t83;
    _cse25 = __entry_x25 + 0xd8;
    t84 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t78 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t78 + 0x58)))) = t84;
    _cse27 = __entry_x25 + 0xe8;
    t85 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t78 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((t78 + 0x68)))) = t85;
    _cse29 = __entry_x25 + 0xf8;
    t86 = (*(uint64_t*)((uint64_t*)(_cse29)));
    _cse30 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t78 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((t78 + 0x78)))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t89;
    (*(uint64_t*)((uint64_t*)(_cse30))) = t78;
    (*(uint64_t*)((uint64_t*)(_cse29))) = 0x6205d270;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t90 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
    // b26 @0x10000190
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t91 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91;
    // b27 @0x100001a0
    t92 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t93 = (*(uint64_t*)((uint64_t*)((t91 + t92))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t93;
    // b28 @0x100001b0
    if (t93 != 0x0) {
      goto L_0x100001d0;
    }
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
    // b31 @0x100001e0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t94 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t94;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t96 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
    if (t96 == 0x0) {
      // b37 @0x10000240
      _cse31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t98 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %626 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%624)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b38 @0x10000250
    t99 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t96)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t96;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %634 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%632)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001d0:
    // b30 @0x100001d0
    // b32 @0x100001f0
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t95 - 0x400;
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t92 | (t95 - 0x400);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t92;
    t97 = sub_16e220(__entry_x27, 0x0, t92, t92, t92, 0xa, 0x0, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
    // b39 @0x10000260
    _cse32 = __entry_x25 + 0x70;
    t100 = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t100 - 0x80;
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
    (*(uint64_t*)((uint64_t*)(_cse39))) = 0x6205be50;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t112 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b40 @0x10000270
    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t113 == 0x0) {
      goto L_0x10000290;
    }
    // b41 @0x10000280
    // b43 @0x100002a0
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t115 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint8_t*)((uint8_t*)((t114 + t115)))) = (uint8_t)(t116);
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t113 + t114;
    // b46 @0x100002d0
    (*(uint8_t*)((uint8_t*)(((t113 + t114) - 0x1)))) = (uint8_t)(t116);
    // b47 @0x100002e0
    if (0x3 <= t113) {
      // b48 @0x100002f0
      // b50 @0x10000310
      _cse41 = (uint8_t)(t116);
      (*(uint8_t*)((uint8_t*)((t114 + 0x1)))) = _cse41;
      (*(uint8_t*)((uint8_t*)((t114 + 0x2)))) = _cse41;
      (*(uint8_t*)((uint8_t*)(((t113 + t114) - 0x2)))) = _cse41;
      // b51 @0x10000320
      (*(uint8_t*)((uint8_t*)(((t113 + t114) - 0x3)))) = (uint8_t)(t116);
      // b52 @0x10000330
      if (0x7 <= t113) {
        // b53 @0x10000340
        // b55 @0x10000360
        _cse42 = (uint8_t)(t116);
        (*(uint8_t*)((uint8_t*)((t114 + 0x3)))) = _cse42;
        (*(uint8_t*)((uint8_t*)(((t113 + t114) - 0x4)))) = _cse42;
        // b56 @0x10000370
        if (0x9 <= t113) {
          // b57 @0x10000380
          // b59 @0x100003a0
          // b60 @0x100003b0
          // b61 @0x100003c0
          // b62 @0x100003d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t114 + (-t114 & 0x3);
          // b63 @0x100003e0
          // b64 @0x100003f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t113 - (-t114 & 0x3)) & 0xfffffffffffffffc;
          // b65 @0x10000400
          // b66 @0x10000410
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
          // b67 @0x10000420
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t116 & 0xff) * 0x1010101;
          // b68 @0x10000430
          (*(uint32_t*)((uint32_t*)((t114 + (-t114 & 0x3))))) = (uint32_t)(((t116 & 0xff) * 0x1010101));
          // b69 @0x10000440
          _cse43 = -t114 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t114 + _cse43) + ((t113 - _cse43) & 0xfffffffffffffffc);
          // b70 @0x10000450
          _cse44 = ((-(t114)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t114 + _cse44) + ((t113 - _cse44) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t116 & 0xff) * 0x1010101));
          // b71 @0x10000460
          if (0x9 <= ((t113 - (-t114 & 0x3)) & 0xfffffffffffffffc)) {
            // b72 @0x10000470
            // b74 @0x10000490
            _cse45 = (t114 + ((-(t114)) & 0x3));
            _cse47 = (t116 & 0xff) * 0x1010101;
            _cse46 = (uint32_t)(_cse47);
            (*(uint32_t*)((uint32_t*)((_cse45 + 0x4)))) = _cse46;
            (*(uint32_t*)((uint32_t*)((_cse45 + 0x8)))) = _cse46;
            // b75 @0x100004a0
            _cse49 = ((-(t114)) & 0x3);
            _cse48 = ((t114 + _cse49) + ((t113 - _cse49) & 0xfffffffffffffffc));
            _cse51 = (t116 & 0xff) * 0x1010101;
            _cse50 = (uint32_t)(_cse51);
            (*(uint32_t*)((uint32_t*)((_cse48 - 0xc)))) = _cse50;
            (*(uint32_t*)((uint32_t*)((_cse48 - 0x8)))) = _cse50;
            // b76 @0x100004b0
            if (0x19 <= ((t113 - (-t114 & 0x3)) & 0xfffffffffffffffc)) {
              // b77 @0x100004c0
              // b79 @0x100004e0
              _cse52 = (t114 + ((-(t114)) & 0x3));
              _cse54 = (t116 & 0xff) * 0x1010101;
              _cse53 = (uint32_t)(_cse54);
              (*(uint32_t*)((uint32_t*)((_cse52 + 0xc)))) = _cse53;
              (*(uint32_t*)((uint32_t*)((_cse52 + 0x10)))) = _cse53;
              // b80 @0x100004f0
              _cse55 = (t114 + ((-(t114)) & 0x3));
              _cse57 = (t116 & 0xff) * 0x1010101;
              _cse56 = (uint32_t)(_cse57);
              (*(uint32_t*)((uint32_t*)((_cse55 + 0x14)))) = _cse56;
              (*(uint32_t*)((uint32_t*)((_cse55 + 0x18)))) = _cse56;
              // b81 @0x10000500
              _cse59 = ((-(t114)) & 0x3);
              _cse58 = ((t114 + _cse59) + ((t113 - _cse59) & 0xfffffffffffffffc));
              _cse61 = (t116 & 0xff) * 0x1010101;
              _cse60 = (uint32_t)(_cse61);
              (*(uint32_t*)((uint32_t*)((_cse58 - 0x1c)))) = _cse60;
              (*(uint32_t*)((uint32_t*)((_cse58 - 0x18)))) = _cse60;
              // b82 @0x10000510
              _cse62 = ((-(t114)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t114 + _cse62) + ((t113 - _cse62) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t116 & 0xff) * 0x1010101));
              // b83 @0x10000520
              // b84 @0x10000530
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t114 + (-t114 & 0x3)) & 0x4) | 0x18;
              // b85 @0x10000540
              _cse63 = -t114 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t113 - _cse63) & 0xfffffffffffffffc) - (((t114 + _cse63) & 0x4) | 0x18);
              // b86 @0x10000550
              _cse64 = ((-(t114)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t114 + _cse64) + ((t113 - _cse64) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t116 & 0xff) * 0x1010101));
              // b87 @0x10000560
              _cse65 = -t114 & 0x3;
              if (0x20 <= (((t113 - _cse65) & 0xfffffffffffffffc) - (((t114 + _cse65) & 0x4) | 0x18))) {
                // b88 @0x10000570
                // b90 @0x10000590
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t116 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                // b91 @0x100005a0
                _cse66 = (uint64_t)((uint32_t)(((t116 & 0xff) * 0x1010101))) & 0xffffffff;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse66 << 0x20) | _cse66;
                // b92 @0x100005b0
                _cse67 = t114 + (-t114 & 0x3);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse67 + ((_cse67 & 0x4) | 0x18);
                goto L_0x100005c0;
              }
              // b89 @0x10000580
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
              t5 = 0x17c8e0;
              _cse68 = -t114 & 0x3;
              t6 = ((t113 - _cse68) & 0xfffffffffffffffc) - (((t114 + _cse68) & 0x4) | 0x18);
              t7 = 0x20;
              t8 = 0x1b;
              t9 = 0xfffffffffffffff0;
              t10 = 0x17c008;
              t11 = 0x187594;
              goto L_0x100002b0;
            }
            // b78 @0x100004d0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t5 = 0x1c;
            _cse70 = -t114 & 0x3;
            _cse69 = (t113 - _cse70) & 0xfffffffffffffffc;
            t6 = _cse69;
            t7 = 0x19;
            t8 = 0xfffffffffffffff4;
            _cse72 = t114 + _cse70;
            _cse71 = _cse72 + _cse69;
            t9 = _cse71;
            t10 = _cse71;
            t11 = 0x187594;
            goto L_0x100002b0;
          }
          // b73 @0x10000480
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t5 = 0x17c8e0;
          _cse74 = -t114;
          _cse73 = _cse74 & 0x3;
          t6 = (t113 - _cse73) & 0xfffffffffffffffc;
          t7 = 0x9;
          t8 = 0x1010101;
          t9 = 0xfffffffffffffffc;
          t10 = _cse73;
          t11 = 0x187594;
          goto L_0x100002b0;
        }
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t5 = 0x18;
        t6 = t113;
        t7 = 0x9;
        t8 = 0x19;
        t9 = t116;
        t10 = 0x1b;
        t11 = 0x187594;
        goto L_0x100002b0;
      }
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t5 = 0x186208;
      t6 = t113;
      t7 = 0x7;
      t8 = t116;
      t9 = t116;
      t10 = 0x1b;
      t11 = 0x187594;
      goto L_0x100002b0;
    }
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
    t5 = 0x0; /* t5: never set up on this edge */
    t6 = t113;
    t7 = 0x3;
    t8 = 0x19;
    t9 = 0x1a;
    t10 = 0x1b;
    t11 = 0x187594;
    goto L_0x100002b0;
  }
  // b19 @0x10000120
  // b21 @0x10000140
  t61 = (*(uint32_t*)((uint32_t*)((t57 + t58))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d340;
  // b23 @0x10000160
  _cse75 = __entry_x25 + 0xf0;
  t62 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xc8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t63;
  _cse77 = __entry_x25 + 0xd8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t64;
  _cse78 = __entry_x25 + 0xe8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t65;
  _cse80 = __entry_x25 + 0xf8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t62 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t62 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t62 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t62 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t62 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t62 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t62 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t62 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t62 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t62 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t62;
  t75 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x1a, 0x18, 0x249);
  _cse81 = t66 + 0x10;
  t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse81)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse81;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %447 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%445)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000290:
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x0;
  t7 = 0x3f;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x1a;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x181aa8;
L_0x100002b0:
  // b44 @0x100002b0
  _cse82 = __entry_x25 + 0xf0;
  t117 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xc8;
  t118 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t118;
  _cse85 = __entry_x25 + 0xd8;
  t119 = (*(uint64_t*)((uint64_t*)(_cse85)));
  _cse86 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t119;
  _cse87 = __entry_x25 + 0xe8;
  t120 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t120;
  _cse89 = __entry_x25 + 0xf8;
  t121 = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t117 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t117)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t117 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t117 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t117 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t117 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t117 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t117 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((t117 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t117 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((t117 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t117 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t117 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t129;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t117;
  t130 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  _cse90 = t121 + 0x10;
  t131 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse90)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse90;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %815 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%813)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100005c0:
    // b93 @0x100005c0
    t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse91 = (uint64_t)((uint32_t)(((t116 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t132 + t115)))) = (_cse91 << 0x20) | _cse91;
    // b94 @0x100005d0
    _cse94 = (uint64_t)((uint32_t)(((t116 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse93 = _cse94 << 0x20;
    _cse92 = _cse93 | _cse94;
    (*(uint64_t*)((uint64_t*)((t132 + 0x8)))) = _cse92;
    (*(uint64_t*)((uint64_t*)((t132 + 0x10)))) = _cse92;
    (*(uint64_t*)((uint64_t*)((t132 + 0x18)))) = _cse92;
    // b95 @0x100005e0
    _cse95 = __entry_x25 + 0xd0;
    t133 = (*(uint64_t*)((uint64_t*)(_cse95)));
    (*(uint64_t*)((uint64_t*)(_cse95))) = t133 - 0x20;
    // b96 @0x100005f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132 + 0x20;
    // b97 @0x10000600
    if ((t133 - 0x20) <= 0x1f) {
      // b98 @0x10000610
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t5 = 0x18;
      t6 = 0x1b;
      t7 = t132;
      t8 = 0x20;
      t9 = 0x1f;
      t10 = 0x1b;
      t11 = 0x296;
      goto L_0x100002b0;
    } else {
      // b99 @0x10000620
      continue;
    }
  }
}
