#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_1618dc(); // 0x1618dc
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
  uint64_t t120, t121, t122, t123, t124, t125, t126, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40;
  uint64_t _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52;
  uint64_t _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xb0;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x8)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x18)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x28)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x38)))) = t6;
  _cse1 = __entry_x25 + 0xc8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x48)))) = t7;
  _cse3 = __entry_x25 + 0xd8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x58)))) = t8;
  _cse5 = __entry_x25 + 0xe8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x68)))) = t9;
  _cse7 = __entry_x25 + 0xf8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x78)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t2;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000010;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e2dc(__entry_x26, __entry_x27, 0x42b64, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t15;
  // b2 @0x10000010
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t17 = (*(uint64_t*)((uint64_t*)((t15 + t16))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t17;
  // b3 @0x10000020
  if (t17 != 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000060;
  // b6 @0x10000050
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e2dc(__entry_x26, __entry_x27, 0x3baac, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000080;
  // b8 @0x10000070
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000080;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204f380;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0x70;
  t34 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t34 - 0x4f0;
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
  _cse10 = __entry_x25 + 0xc8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x48)))) = t39;
  _cse12 = __entry_x25 + 0xd8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x58)))) = t40;
  _cse14 = __entry_x25 + 0xe8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x68)))) = t41;
  _cse16 = __entry_x25 + 0xf8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x78)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t45;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62000080;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb10);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204f390;
  // b10 @0x10000090
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t47 = sub_16e2dc(__entry_x26, __entry_x27, 0x43264, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t47;
  // b11 @0x100000a0
  t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t49 = (*(uint64_t*)((uint64_t*)((t47 + t48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t49;
  // b12 @0x100000b0
  if (t49 != 0x0) {
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204fb60;
    // b16 @0x100000f0
    _cse18 = __entry_x25 + 0xf0;
    t51 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xc8;
    t52 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t52;
    _cse20 = __entry_x25 + 0xd8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t53;
    _cse22 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t47;
    _cse23 = __entry_x25 + 0xf8;
    t54 = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((t51 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t51)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((t51 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((t51 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((t51 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((t51 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((t51 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t51 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((t51 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t51 + 0x60))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((t51 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t51 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t62;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t51;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t63 = sub_16e25c(__entry_x27, t48, 0x18, /*undef*/0x0, 0x7a, t49);
    _cse24 = t54 + 0x10;
    t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %386 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%384)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204f3e0;
  // b15 @0x100000e0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e220(__entry_x27, t48, 0x18, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204f3e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e220;
  // b17 @0x10000100
  _cse25 = __entry_x25 + 0x70;
  t65 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t65 - 0xc0;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x18)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x28)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x38)))) = t69;
  _cse26 = __entry_x25 + 0xc8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t65 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t65 + 0x48)))) = t70;
  _cse28 = __entry_x25 + 0xd8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t65 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t65 + 0x58)))) = t71;
  _cse30 = __entry_x25 + 0xe8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t65 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t65 + 0x68)))) = t72;
  _cse32 = __entry_x25 + 0xf8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t65 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t65 + 0x78)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t76;
  (*(uint64_t*)((uint64_t*)(_cse33))) = t65;
  (*(uint64_t*)((uint64_t*)(_cse32))) = 0x6204f3e0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t77 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e230;
  // b18 @0x10000110
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x43224, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t78;
  // b19 @0x10000120
  t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t80 = (*(uint64_t*)((uint64_t*)((t78 + t79))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t80;
  // b20 @0x10000130
  if (t80 != 0x0) {
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e750;
    // b24 @0x10000170
    _cse34 = __entry_x25 + 0xf0;
    t82 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xc8;
    t83 = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t83;
    _cse36 = __entry_x25 + 0xd8;
    t84 = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t78;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t84;
    _cse37 = __entry_x25 + 0xe8;
    t85 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t85;
    _cse39 = __entry_x25 + 0xf8;
    t86 = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((t82 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t82)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((t82 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((t82 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((t82 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t90;
    t91 = (*(uint64_t*)((uint64_t*)((t82 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t91;
    t92 = (*(uint64_t*)((uint64_t*)((t82 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t92;
    t93 = (*(uint64_t*)((uint64_t*)((t82 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t82 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)((t82 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t82 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t94;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t82;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t95 = sub_16e25c(__entry_x27, t79, 0x18, /*undef*/0x0, 0x4f, t80);
    _cse40 = t86 + 0x10;
    t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %579 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%577)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b21 @0x10000140
  // b23 @0x10000160
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t81 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e290;
  // b25 @0x10000180
  t97 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t81 - 0x4, 0x8, 0x12, 0x170cd4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204e290;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069ea0;
  // b26 @0x10000190
  _cse41 = __entry_x25 + 0x70;
  t98 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t98 - 0xd0;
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
  _cse42 = __entry_x25 + 0xc8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x48)))) = t103;
  _cse44 = __entry_x25 + 0xd8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x58)))) = t104;
  _cse46 = __entry_x25 + 0xe8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x68)))) = t105;
  _cse48 = __entry_x25 + 0xf8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x78)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t109;
  (*(uint64_t*)((uint64_t*)(_cse49))) = t98;
  (*(uint64_t*)((uint64_t*)(_cse48))) = 0x6204e290;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t110 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069eb0;
  // b27 @0x100001a0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t111 = sub_16e2dc(__entry_x26, __entry_x27, 0x43854, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t111;
  // b28 @0x100001b0
  t112 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t113 = (*(uint64_t*)((uint64_t*)((t111 + t112))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t113;
  // b29 @0x100001c0
  t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t114 - 0x8)))) = t112;
  // b30 @0x100001d0
  if (t113 != 0x0) {
    goto L_0x100001f0;
  }
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069f10;
  // b33 @0x10000200
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t115 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e7ef, 0x2a0, /*undef*/0x0, 0x17a1f4, t114, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t115;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069f30;
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62069f30;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t117 = sub_161474(__entry_x28, __entry_x27, 0x9b, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t117 == 0x0) {
    // b38 @0x10000250
    _cse50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t118 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %721 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%719)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b39 @0x10000260
  t119 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t117)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t117;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %729 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%727)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001f0:
  // b32 @0x100001f0
  goto L_0x10000210;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620001d0;
  // b7 @0x10000060
  _cse51 = __entry_x25 + 0xf0;
  t19 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xc8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20;
  _cse53 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t15;
  _cse54 = __entry_x25 + 0xe8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t21;
  _cse56 = __entry_x25 + 0xf8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse56)));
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
  (*(uint64_t*)((uint64_t*)(_cse52))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t19 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t19 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t19 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t19 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t19 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t19 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t19;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e25c(__entry_x27, t16, 0x18, /*undef*/0x0, 0x19, t17);
  _cse57 = t22 + 0x10;
  t32 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse57)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse57;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
  // b34 @0x10000210
  t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t116 != 0x0) {
    // b36 @0x10000230
    // b40 @0x10000270
    (*(uint32_t*)((uint32_t*)((t116 + t112)))) = (uint32_t)(t112);
    t0 = t112;
    t1 = 0x0;
  } else {
    // b37 @0x10000240
    t0 = t114;
    t1 = 0x1e;
  }
  // b41 @0x10000280
  t120 = (*(uint64_t*)((uint64_t*)((t113 + t112))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t120;
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069fe0;
  // b43 @0x100002a0
  t121 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e7f7, 0x1a, 0xa, 0x30, t0, t1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t121;
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8;
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x10004;
  t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t122 | t123;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t122 | 0x10004;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206a040;
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6206a040;
  _cse58 = __entry_x25 + 0xd8;
  t124 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse58))) + t122, (*(uint64_t*)((uint64_t*)(_cse58))), 0x0, t122, t122, t123);
  if (t124 == 0x0) {
    goto L_0x100002e0;
  }
  // b48 @0x100002f0
  t126 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t124)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t124;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %828 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%826)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002e0:
  // b47 @0x100002e0
  _cse59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %820 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%818)), const:i64(0x3)), const:i64(0x63000000))");
}
