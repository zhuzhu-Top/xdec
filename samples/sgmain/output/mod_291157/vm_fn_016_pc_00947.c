#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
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
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t139, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint64_t _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65;
  uint64_t _cse66, _cse67, _cse68, _cse69;
  uint8_t t105, t138, t140;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t3 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t3 - 0xd0;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t3))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x8)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x18)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x28)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x38)))) = t7;
  _cse1 = __entry_x25 + 0xc8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x48)))) = t8;
  _cse3 = __entry_x25 + 0xd8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x58)))) = t9;
  _cse5 = __entry_x25 + 0xe8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x68)))) = t10;
  _cse7 = __entry_x25 + 0xf8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x78)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t3;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t17 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t16 | t17;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((t16 | t17) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t18 = (*(uint64_t*)((uint64_t*)(((t16 | t17) + t16))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003b90;
  // b7 @0x10000060
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e220(__entry_x27, t16, 0x8, /*undef*/0x0, 0x292, t18, t16 | t17, 0x1f9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62003b90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147f0;
  // b8 @0x10000070
  _cse10 = __entry_x25 + 0x70;
  t34 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t34 - 0xb0;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x18)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x28)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x38)))) = t38;
  _cse11 = __entry_x25 + 0xc8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x48)))) = t39;
  _cse13 = __entry_x25 + 0xd8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x58)))) = t40;
  _cse15 = __entry_x25 + 0xe8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x68)))) = t41;
  _cse17 = __entry_x25 + 0xf8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x78)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t45;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62003b90;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x68;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014810;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014810;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t47 = sub_161474(__entry_x28, __entry_x27, 0x2d, /*undef*/0x0, /*undef*/0x0, 0x68, /*undef*/0x0, 0x180ec0);
  if (t47 != 0x0) {
    // b12 @0x100000b0
    t48 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t47)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t47;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %294 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%292)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b14 @0x100000d0
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t49 == 0x0) {
    // b16 @0x100000f0
    // b18 @0x10000110
    t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014990;
    // b20 @0x10000130
    _cse19 = __entry_x25 + 0xf0;
    t52 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xc8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t51;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t53;
    _cse21 = __entry_x25 + 0xd8;
    t54 = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t54;
    _cse22 = __entry_x25 + 0xe8;
    t55 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t55;
    _cse24 = __entry_x25 + 0xf8;
    t56 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((t52 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t52)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((t52 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((t52 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((t52 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((t52 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((t52 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((t52 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t52 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((t52 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t52 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t64;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t52;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t65 = sub_16e25c(__entry_x27, 0x1a, 0x0, 0x15, /*undef*/0x0, 0x8, 0x0);
    _cse25 = t56 + 0x10;
    t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %428 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%426)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b15 @0x100000e0
  // b17 @0x10000100
  t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t50 | t49;
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014890;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014890;
  t67 = sub_161474(__entry_x28, __entry_x27, 0x11, 0x9, t50, 0xa, 0x0, 0x0);
  if (t67 != 0x0) {
    // b23 @0x10000160
    t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t67)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t67;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %444 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%442)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b22 @0x10000150
  // b24 @0x10000170
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t69 == 0x0) {
    // b26 @0x10000190
    // b28 @0x100001b0
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t73 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t72 + t73)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b30 @0x100001d0
    // b32 @0x100001f0
    (*(uint32_t*)((uint32_t*)((t72 + 0x20)))) = 0xc8;
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((t72 + 0x30)))) = 0x1;
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((t72 + 0x58)))) = 0x2000;
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((t72 + 0x60)))) = t73;
    // b41 @0x10000280
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014990;
    // b47 @0x100002e0
    _cse26 = __entry_x25 + 0xf0;
    t108 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = t73 | t72;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t73 | _cse27;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t72;
    _cse28 = __entry_x25 + 0xd8;
    t109 = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse27;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t109;
    _cse29 = __entry_x25 + 0xe8;
    t110 = (*(uint64_t*)((uint64_t*)(_cse29)));
    _cse30 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t110;
    _cse31 = __entry_x25 + 0xf8;
    t111 = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t111;
    t112 = (*(uint64_t*)((uint64_t*)((t108 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t108)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t112;
    t113 = (*(uint64_t*)((uint64_t*)((t108 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t113;
    t114 = (*(uint64_t*)((uint64_t*)((t108 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t114;
    t115 = (*(uint64_t*)((uint64_t*)((t108 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t115;
    t116 = (*(uint64_t*)((uint64_t*)((t108 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116;
    t117 = (*(uint64_t*)((uint64_t*)((t108 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t117;
    t118 = (*(uint64_t*)((uint64_t*)((t108 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t108 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t118;
    t119 = (*(uint64_t*)((uint64_t*)((t108 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t108 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t119;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t108;
    t120 = sub_16e25c(__entry_x27, t73, 0x0, 0x221, t72, 0x20, _cse27, 0x19);
    _cse32 = t111 + 0x10;
    t121 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %857 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%855)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620148c0;
  // b27 @0x100001a0
  t70 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse33 = t70 | t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse33;
  t71 = sub_16e220(__entry_x27, 0x0, _cse33, t70, _cse33, 0x18, 0x62014890, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620148c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
  // b29 @0x100001c0
  _cse34 = __entry_x25 + 0x70;
  t74 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t74 - 0xb0;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t74))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x18)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x28)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x38)))) = t78;
  _cse35 = __entry_x25 + 0xc8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t74 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t74 + 0x48)))) = t79;
  _cse37 = __entry_x25 + 0xd8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t74 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t74 + 0x58)))) = t80;
  _cse39 = __entry_x25 + 0xe8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t74 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t74 + 0x68)))) = t81;
  _cse41 = __entry_x25 + 0xf8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t74 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t74 + 0x78)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t85;
  (*(uint64_t*)((uint64_t*)(_cse42))) = t74;
  (*(uint64_t*)((uint64_t*)(_cse41))) = 0x620148c0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t86 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d10;
  // b31 @0x100001e0
  t87 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse43 = t87 | t88;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse43;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t89 = sub_16e220(__entry_x27, 0x0, _cse43, t87, _cse43, /*undef*/0x0, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016d10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
  // b33 @0x10000200
  _cse44 = __entry_x25 + 0x70;
  t90 = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t90 - 0x80;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x18)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x28)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x38)))) = t94;
  _cse45 = __entry_x25 + 0xc8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x48)))) = t95;
  _cse47 = __entry_x25 + 0xd8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x58)))) = t96;
  _cse49 = __entry_x25 + 0xe8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x68)))) = t97;
  _cse51 = __entry_x25 + 0xf8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x78)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t101;
  (*(uint64_t*)((uint64_t*)(_cse52))) = t90;
  (*(uint64_t*)((uint64_t*)(_cse51))) = 0x62016d10;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t102 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b35 @0x10000220
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b37 @0x10000240
  t104 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104 | t103;
  if ((t103 & 0x7) == 0x0) {
    // b40 @0x10000270
L_0x100002a0:
    // b43 @0x100002a0
    _cse53 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)(_cse53))) - 0x8;
    goto L_0x100002d0;
  }
  // b39 @0x10000260
  // b42 @0x10000290
  t105 = (*(uint8_t*)((uint8_t*)((t103 + t104))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t105;
  // b45 @0x100002c0
  // b48 @0x100002f0
  if (t105 != 0x0) {
    // b50 @0x10000310
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t103 + 0x1;
    // b56 @0x10000370
    goto L_0x100003a0;
  }
  goto L_0x10000320;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004130;
  // b6 @0x10000050
  _cse54 = __entry_x25 + 0xf0;
  t19 = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse55 = t16 | t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse55;
  _cse56 = __entry_x25 + 0xd8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t20;
  _cse58 = __entry_x25 + 0xe8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t21;
  _cse60 = __entry_x25 + 0xf8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t19 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t19 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t19 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t19 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t19 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t19 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t19 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t19 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t19 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t19 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t19 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t19;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x5d, 0x292, 0x19, _cse55, t17);
  _cse61 = t22 + 0x10;
  t32 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %193 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%191)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000320:
  // b51 @0x10000320
  t0 = 0x285;
  t1 = 0x0;
  t2 = 0x17b1b0;
L_0x10000350:
  // b54 @0x10000350
  t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620170f0;
  // b57 @0x10000380
  _cse62 = __entry_x25 + 0xf0;
  t123 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = t122 - t103;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t122;
  _cse64 = __entry_x25 + 0xd8;
  t124 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t124;
  _cse66 = __entry_x25 + 0xe8;
  t125 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t125;
  _cse68 = __entry_x25 + 0xf8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t123 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t123 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t123 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t123 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t123 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t123 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t123 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t123 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t123 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t123 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t123 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t134;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t123;
  t135 = sub_16e25c(__entry_x27, t0, 0x19, 0x18, t1, t2, 0x187594, _cse63);
  _cse69 = t126 + 0x10;
  t136 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse69)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse69;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %988 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%986)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100003a0:
    // b59 @0x100003a0
    t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b61 @0x100003c0
    if ((t137 & 0x7) == 0x0) {
      // b63 @0x100003e0
      goto L_0x100002a0;
    } else {
      // b64 @0x100003f0
      // b66 @0x10000410
      t138 = (*(uint8_t*)((uint8_t*)((t137 + t104))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t138;
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137 + 0x1;
      // b70 @0x10000450
      if (t138 != 0x0) {
        // b72 @0x10000470
        continue;
      } else {
        // b73 @0x10000480
        // b76 @0x100004b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137;
        t0 = 0x0;
        t1 = 0xffffffffffffffff;
        t2 = t137;
        goto L_0x10000350;
      }
    }
  }
  while (true) {
L_0x100002d0:
    // b46 @0x100002d0
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t107 = (*(uint64_t*)((uint64_t*)((t106 + 0x8))));
    // b49 @0x10000300
    // b52 @0x10000330
    // b55 @0x10000360
    // b58 @0x10000390
    // b60 @0x100003b0
    // b62 @0x100003d0
    // b65 @0x10000400
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t107 & (t107 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t106 + 0x8;
    // b71 @0x10000460
    if (((~t107 & (t107 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b74 @0x10000490
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t107 & 0xff;
      // b78 @0x100004d0
      if ((uint32_t)((t107 & 0xff)) != 0x0) {
        // b79 @0x100004e0
        // b81 @0x10000500
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t104 | (t106 + 0x8);
        goto L_0x10000520;
      } else {
        // b80 @0x100004f0
        t0 = 0xe;
        t1 = 0x0;
        t2 = 0x18ac04;
        goto L_0x10000350;
      }
    } else {
      // b75 @0x100004a0
      continue;
    }
  }
  while (true) {
L_0x10000520:
    // b83 @0x10000520
    t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t140 = (*(uint8_t*)((uint8_t*)((t139 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t140;
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t139 + 0x1;
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t104 | (t139 + 0x1);
    if (t140 == 0x0) {
      // b86 @0x10000550
      t0 = t140;
      t1 = 0x1b;
      t2 = 0x19;
      goto L_0x10000350;
    } else {
      // b87 @0x10000560
      continue;
    }
  }
}
