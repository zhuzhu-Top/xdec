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
  uint64_t t132, t133, t134, t135, t136, t137, t138, t139, t140, t141, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse30, _cse29, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse41, _cse40, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62;
  uint64_t _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74;
  uint64_t _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81;
  uint32_t _cse9;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0xc0;
  t1 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t0))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x8)))) = t1;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x18)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x28)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x38)))) = t4;
  _cse1 = __entry_x25 + 0xc8;
  t5 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x48)))) = t5;
  _cse3 = __entry_x25 + 0xd8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x58)))) = t6;
  _cse5 = __entry_x25 + 0xe8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x68)))) = t7;
  _cse7 = __entry_x25 + 0xf8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x78)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t0;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t14 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = (uint32_t)(t14);
  (*(uint32_t*)((uint32_t*)((t13 - 0x4)))) = _cse9;
  (*(uint32_t*)((uint32_t*)((t13 - 0x8)))) = _cse9;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t13 - 0x4;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t13 - 0x8;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620284a0;
  // b4 @0x10000030
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse10 = t14 | t15;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
  t16 = sub_16e220(__entry_x27, 0x0, _cse10, t14, _cse10, 0x17ca50, t13, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620284a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037e60;
  // b5 @0x10000040
  _cse11 = __entry_x25 + 0x70;
  t17 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t17 - 0x4c0;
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
  _cse12 = __entry_x25 + 0xc8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x48)))) = t22;
  _cse14 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x58)))) = t23;
  _cse16 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x68)))) = t24;
  _cse18 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse19))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse18))) = 0x620284a0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b6 @0x10000050
  t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse20 = __entry_x25 + 0xc0;
  t31 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t30 | t31;
  (*(uint64_t*)((uint64_t*)(_cse20))) = 0x0;
  // b7 @0x10000060
  if ((t30 | t31) != 0x0) {
    goto L_0x10000070;
  }
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038680;
  // b11 @0x100000a0
  _cse21 = __entry_x25 + 0xf0;
  t33 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t34;
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = t30 | t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse24;
  _cse25 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t35;
  _cse27 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t33 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t33 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t33 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t33 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t33 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t33 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t33 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t33 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t33 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t33 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t33 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t33;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x7f, 0x292, 0x1b, _cse24, t31);
  _cse28 = t36 + 0x10;
  t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %330 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%328)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000070:
  // b8 @0x10000070
  // b10 @0x10000090
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t32 - 0x8)))) = t30;
  (*(uint64_t*)((uint64_t*)((t32 - 0x10)))) = t30;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t32 - 0x8;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t32 - 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037ef0;
  // b14 @0x100000d0
  _cse30 = t30 | t31;
  _cse29 = t30 | _cse30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
  t47 = sub_16e220(__entry_x27, 0x0, _cse29, t30, _cse29, 0x17ca50, t32, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037ef0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036a30;
  // b15 @0x100000e0
  _cse31 = __entry_x25 + 0x70;
  t48 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t48 - 0xe0;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x18)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x28)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x38)))) = t52;
  _cse32 = __entry_x25 + 0xc8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x48)))) = t53;
  _cse34 = __entry_x25 + 0xd8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x58)))) = t54;
  _cse36 = __entry_x25 + 0xe8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x68)))) = t55;
  _cse38 = __entry_x25 + 0xf8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x78)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t59;
  (*(uint64_t*)((uint64_t*)(_cse39))) = t48;
  (*(uint64_t*)((uint64_t*)(_cse38))) = 0x62037ef0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b16 @0x100000f0
  t61 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t61 | t62;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t61;
  // b18 @0x10000110
  if ((t61 | t62) != 0x0) {
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036a80;
    // b21 @0x10000140
    _cse41 = t61 | t62;
    _cse40 = t61 | _cse41;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse40;
    t63 = sub_16e220(__entry_x27, 0x0, _cse40, t61, _cse40, 0x1b, t62, 0x1b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036a80;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036650;
    // b23 @0x10000160
    _cse42 = __entry_x25 + 0x70;
    t78 = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)(_cse42))) = t78 - 0xb0;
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
    _cse43 = __entry_x25 + 0xc8;
    t83 = (*(uint64_t*)((uint64_t*)(_cse43)));
    _cse44 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t78 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
    (*(uint64_t*)((uint64_t*)((t78 + 0x48)))) = t83;
    _cse45 = __entry_x25 + 0xd8;
    t84 = (*(uint64_t*)((uint64_t*)(_cse45)));
    _cse46 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t78 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
    (*(uint64_t*)((uint64_t*)((t78 + 0x58)))) = t84;
    _cse47 = __entry_x25 + 0xe8;
    t85 = (*(uint64_t*)((uint64_t*)(_cse47)));
    _cse48 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t78 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
    (*(uint64_t*)((uint64_t*)((t78 + 0x68)))) = t85;
    _cse49 = __entry_x25 + 0xf8;
    t86 = (*(uint64_t*)((uint64_t*)(_cse49)));
    _cse50 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t78 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
    (*(uint64_t*)((uint64_t*)((t78 + 0x78)))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse47))) = t89;
    (*(uint64_t*)((uint64_t*)(_cse50))) = t78;
    (*(uint64_t*)((uint64_t*)(_cse49))) = 0x62036a80;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t90 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b24 @0x10000170
    t91 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t91 | t92;
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t91;
    // b26 @0x10000190
    if ((t91 | t92) != 0x0) {
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620366a0;
      // b29 @0x100001c0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t93 = sub_16e220(__entry_x27, /*undef*/0x0, 0x0, 0x292, t91, 0x19, t92, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620366a0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033dc0;
      // b31 @0x100001e0
      _cse51 = __entry_x25 + 0x70;
      t108 = (*(uint64_t*)((uint64_t*)(_cse51)));
      (*(uint64_t*)((uint64_t*)(_cse51))) = t108 - 0xe0;
      t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t108))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t108 + 0x8)))) = t109;
      t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t108 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t108 + 0x18)))) = t110;
      t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t108 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t108 + 0x28)))) = t111;
      t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t108 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t108 + 0x38)))) = t112;
      _cse52 = __entry_x25 + 0xc8;
      t113 = (*(uint64_t*)((uint64_t*)(_cse52)));
      _cse53 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t108 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
      (*(uint64_t*)((uint64_t*)((t108 + 0x48)))) = t113;
      _cse54 = __entry_x25 + 0xd8;
      t114 = (*(uint64_t*)((uint64_t*)(_cse54)));
      _cse55 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t108 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
      (*(uint64_t*)((uint64_t*)((t108 + 0x58)))) = t114;
      _cse56 = __entry_x25 + 0xe8;
      t115 = (*(uint64_t*)((uint64_t*)(_cse56)));
      _cse57 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t108 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
      (*(uint64_t*)((uint64_t*)((t108 + 0x68)))) = t115;
      _cse58 = __entry_x25 + 0xf8;
      t116 = (*(uint64_t*)((uint64_t*)(_cse58)));
      _cse59 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t108 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
      (*(uint64_t*)((uint64_t*)((t108 + 0x78)))) = t116;
      t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse52))) = t117;
      t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse54))) = t118;
      t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse56))) = t119;
      (*(uint64_t*)((uint64_t*)(_cse59))) = t108;
      (*(uint64_t*)((uint64_t*)(_cse58))) = 0x620366a0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t120 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033dd0;
      // b32 @0x100001f0
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t121 = sub_16e2dc(__entry_x26, __entry_x27, 0x11a70, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t121;
      // b33 @0x10000200
      t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t123 = (*(uint64_t*)((uint64_t*)((t121 + t122))));
      // b34 @0x10000210
      if (t123 == 0x0) {
        // b35 @0x10000220
        // b37 @0x10000240
        t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint32_t*)((uint32_t*)((t124 - 0x4)))) = (uint32_t)(t122);
        (*(uint64_t*)((uint64_t*)((t124 - 0x10)))) = t122;
        (*(uint64_t*)((uint64_t*)((t124 - 0x18)))) = t122;
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((t124 - 0x30)))) = 0x1;
        // b40 @0x10000270
        (*(uint64_t*)((uint64_t*)((t124 - 0x28)))) = 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x8;
        // b41 @0x10000280
        (*(uint64_t*)((uint64_t*)((t124 - 0x20)))) = 0x8;
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t124 - 0x30;
        // b43 @0x100002a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033ec0;
        // b44 @0x100002b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62033ec0;
        t139 = sub_161474(__entry_x28, __entry_x27, 0x5e, 0x8, 0x206, 0x0, t124, 0x1e);
        if (t139 == 0x0) {
          // b45 @0x100002c0
          _cse60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t140 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse60)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse60;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1036 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1034)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b46 @0x100002d0
        t141 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t139)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t139;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1044 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1042)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034190;
      // b38 @0x10000250
      _cse61 = __entry_x25 + 0xf0;
      t125 = (*(uint64_t*)((uint64_t*)(_cse61)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t123;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t121;
      _cse62 = __entry_x25 + 0xd8;
      t126 = (*(uint64_t*)((uint64_t*)(_cse62)));
      _cse63 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t126;
      _cse64 = __entry_x25 + 0xe8;
      t127 = (*(uint64_t*)((uint64_t*)(_cse64)));
      _cse65 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t127;
      _cse66 = __entry_x25 + 0xf8;
      t128 = (*(uint64_t*)((uint64_t*)(_cse66)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t128;
      t129 = (*(uint64_t*)((uint64_t*)((t125 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t125)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t129;
      t130 = (*(uint64_t*)((uint64_t*)((t125 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t130;
      t131 = (*(uint64_t*)((uint64_t*)((t125 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t131;
      t132 = (*(uint64_t*)((uint64_t*)((t125 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t132;
      t133 = (*(uint64_t*)((uint64_t*)((t125 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t133;
      t134 = (*(uint64_t*)((uint64_t*)((t125 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t125 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse62))) = t134;
      t135 = (*(uint64_t*)((uint64_t*)((t125 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t125 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse64))) = t135;
      t136 = (*(uint64_t*)((uint64_t*)((t125 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t125 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse66))) = t136;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t125;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t137 = sub_16e25c(__entry_x27, t122, 0x18, /*undef*/0x0, 0x39, t123);
      _cse67 = t128 + 0x10;
      t138 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %979 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%977)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036a20;
    // b30 @0x100001d0
    _cse68 = __entry_x25 + 0xf0;
    t94 = (*(uint64_t*)((uint64_t*)(_cse68)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t91;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t91 | t92;
    _cse69 = __entry_x25 + 0xd8;
    t95 = (*(uint64_t*)((uint64_t*)(_cse69)));
    _cse70 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t95;
    _cse71 = __entry_x25 + 0xe8;
    t96 = (*(uint64_t*)((uint64_t*)(_cse71)));
    _cse72 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t96;
    _cse73 = __entry_x25 + 0xf8;
    t97 = (*(uint64_t*)((uint64_t*)(_cse73)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t97;
    t98 = (*(uint64_t*)((uint64_t*)((t94 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t94)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((t94 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t94 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t99;
    t100 = (*(uint64_t*)((uint64_t*)((t94 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t94 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t100;
    t101 = (*(uint64_t*)((uint64_t*)((t94 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t94 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t101;
    t102 = (*(uint64_t*)((uint64_t*)((t94 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t94 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t102;
    t103 = (*(uint64_t*)((uint64_t*)((t94 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t94 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse69))) = t103;
    t104 = (*(uint64_t*)((uint64_t*)((t94 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t94 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse71))) = t104;
    t105 = (*(uint64_t*)((uint64_t*)((t94 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t94 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse73))) = t105;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t94;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t106 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x3a, t91, 0x19, t92, 0x179d00);
    _cse74 = t97 + 0x10;
    t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %763 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%761)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037640;
  // b22 @0x10000150
  _cse75 = __entry_x25 + 0xf0;
  t64 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xc8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t65;
  _cse77 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t61 | t62;
  _cse78 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t66;
  _cse80 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t64 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t64 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t64 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t64 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t64 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t64 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t64 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t64 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t64 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t64 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t64 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t75;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t64;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t76 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xbe, t61, 0x1b, t62, 0x179d00);
  _cse81 = t67 + 0x10;
  t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse81)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse81;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %569 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%567)), const:i64(0x3)), const:i64(0x63000000))");
}
