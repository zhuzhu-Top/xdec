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
  uint64_t t0, t1, t2, t3, t4, t5, t8, t9, t10, t11, t12, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123;
  uint64_t t124, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135, t136;
  uint64_t t137, t138, t139, t140, t141, t142, t143, t144, t145, t146, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49;
  uint64_t _cse50, _cse51;
  uint16_t* t6, t7;
  uint32_t t100, t111, t125;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0xc0;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t10))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x8)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x18)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x28)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x38)))) = t14;
  _cse1 = __entry_x25 + 0xc8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x48)))) = t15;
  _cse3 = __entry_x25 + 0xd8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x58)))) = t16;
  _cse5 = __entry_x25 + 0xe8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x68)))) = t17;
  _cse7 = __entry_x25 + 0xf8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x78)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t10;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t23 != 0x0) {
    // b2 @0x10000010
    // b4 @0x10000030
    t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint32_t*)((uint32_t*)((t23 + t24)))) = (uint32_t)(t24);
    t0 = t24;
    t1 = 0x0;
  } else {
    // b3 @0x10000020
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x181aa8;
  }
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    goto L_0x10000060;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t25 - 0x1) & 0xff;
  // b12 @0x100000b0
  if (0x10 <= (uint32_t)(((t25 - 0x1) & 0xff))) {
    // b15 @0x100000e0
    t2 = 0x1b;
    t3 = 0xff;
    t0 = 0x1b;
    t1 = 0x180ec0;
    goto L_0x10000080;
  }
  // b16 @0x100000f0
  // b19 @0x10000120
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t41 - 0x4)))) = (uint32_t)((*(uint64_t*)((uint64_t*)(__entry_x25))));
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x6;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t41 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008a80;
  // b24 @0x10000170
  t57 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t41 - 0x4, 0x9, 0x12, 0x170cd4, 0x27f, 0x2);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008a80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201af20;
  // b25 @0x10000180
  _cse9 = __entry_x25 + 0x70;
  t58 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t58 - 0xb0;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x18)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x28)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x38)))) = t62;
  _cse10 = __entry_x25 + 0xc8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x48)))) = t63;
  _cse12 = __entry_x25 + 0xd8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x58)))) = t64;
  _cse14 = __entry_x25 + 0xe8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x68)))) = t65;
  _cse16 = __entry_x25 + 0xf8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x78)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t69;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t58;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62008a80;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t70 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201af30;
  // b26 @0x10000190
  t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse18 = t71 | t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201af30;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t73 = sub_161474(__entry_x28, __entry_x27, 0x5, 0x0, t71, /*undef*/0x0, /*undef*/0x0, _cse18);
  if (t73 != 0x0) {
    // b28 @0x100001b0
    t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t73)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t73;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %435 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%433)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b27 @0x100001a0
  // b29 @0x100001c0
  t75 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t75 | t76;
  // b30 @0x100001d0
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (0x1 > (int32_t)((uint32_t)(t77))) {
    // b32 @0x100001f0
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b130;
    // b36 @0x10000230
    _cse19 = __entry_x25 + 0xf0;
    t79 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xc8;
    t80 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = t75 | t76;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t75 | _cse21;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t80;
    _cse22 = __entry_x25 + 0xd8;
    t81 = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse21;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t81;
    _cse23 = __entry_x25 + 0xe8;
    t82 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t82;
    _cse25 = __entry_x25 + 0xf8;
    t83 = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((t79 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t79)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((t79 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((t79 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((t79 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((t79 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((t79 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((t79 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t79 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t90;
    t91 = (*(uint64_t*)((uint64_t*)((t79 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t79 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t91;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t79;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t92 = sub_16e25c(__entry_x27, t77, 0x0, 0x18, /*undef*/0x0, 0x1, _cse21);
    _cse26 = t83 + 0x10;
    t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %552 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%550)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201af80;
  // b33 @0x10000200
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x17404, 0x18, /*undef*/0x0, 0x1, 0x21b, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t78;
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  goto L_0x10000240;
L_0x10000060:
  // b7 @0x10000060
  t2 = 0x6;
  t3 = 0x0; /* t3: never set up on this edge */
L_0x10000080:
  // b9 @0x10000080
  // b11 @0x100000a0
  if (t23 != 0x0) {
    // b13 @0x100000c0
    // b17 @0x10000100
    // b20 @0x10000130
    t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint32_t*)((uint32_t*)((t23 + t42)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008a40;
    // b22 @0x10000150
    _cse27 = __entry_x25 + 0xf0;
    t43 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
    _cse28 = __entry_x25 + 0xd8;
    t44 = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t23;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t44;
    _cse29 = __entry_x25 + 0xe8;
    t45 = (*(uint64_t*)((uint64_t*)(_cse29)));
    _cse30 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t45;
    _cse31 = __entry_x25 + 0xf8;
    t46 = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((t43 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t43)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((t43 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t48;
    t49 = (*(uint64_t*)((uint64_t*)((t43 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((t43 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((t43 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((t43 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((t43 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t43 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((t43 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t43 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t54;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t43;
    t55 = sub_16e25c(__entry_x27, 0x1, 0x283, t2, t3, 0x1, t42, 0x0);
    _cse32 = t46 + 0x10;
    t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %316 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%314)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008bc0;
  // b18 @0x10000110
  _cse33 = __entry_x25 + 0xf0;
  t26 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xc8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27;
  _cse35 = __entry_x25 + 0xd8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t28;
  _cse36 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t29;
  _cse38 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t26 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t26 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t26 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t26 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t26 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t26 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t26 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t26 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t26 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t26 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t26;
  t39 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x1c, t3, 0x1a, t0, t1);
  _cse39 = t30 + 0x10;
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %212 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%210)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
  // b37 @0x10000240
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t94 == 0x0) {
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78;
  }
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201afd0;
  // b40 @0x10000270
  t95 = sub_16e2dc(__entry_x26, __entry_x27, 0x17400, 0x17a1f4, 0x19, t94);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t95;
  // b41 @0x10000280
  t96 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t96;
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b010;
  // b43 @0x100002a0
  t97 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d68, 0x206, t96, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t97;
  // b44 @0x100002b0
  // b45 @0x100002c0
  t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  t99 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t100 = (*(uint32_t*)((uint32_t*)((t98 + t99))));
  // b46 @0x100002d0
  // b47 @0x100002e0
  // b48 @0x100002f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(t100) * 0x5) + 0x7;
  // b49 @0x10000300
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t100) * 0x3) + 0x13;
  // b51 @0x10000320
  t101 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t99))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t101;
  // b52 @0x10000330
  if ((uint32_t)(((uint64_t)(t100) & 0x1)) == 0x0) {
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t100) * 0x5) + 0x7;
    t4 = 0x4;
    t5 = 0x2;
  } else {
    t4 = 0x2;
    t5 = t101;
  }
  // b53 @0x10000340
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t99 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  // b56 @0x10000370
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  if ((uint32_t)(t102) == 0xffffffff) {
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
  }
  // b57 @0x10000380
  // b59 @0x100003a0
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t102 + t103;
  // b60 @0x100003b0
  (*(uint32_t*)((uint32_t*)((t98 + t99)))) = (uint32_t)((t102 + t103));
  // b61 @0x100003c0
  if (t101 == 0x0) {
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b240;
    // b64 @0x100003f0
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse40 = t99 | t104;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b240;
    t105 = sub_161474(__entry_x28, __entry_x27, 0x42, 0x0, t99, 0x18f2dc, t99, _cse40);
    if (t105 == 0x0) {
      goto L_0x10000410;
    } else {
      t6 = t105;
    }
    goto L_0x10000420;
  }
  // b63 @0x100003e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b040;
  // b65 @0x10000400
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b040;
  t106 = sub_161474(__entry_x28, __entry_x27, 0x4c, t4, 0xffffffffffffffe2, t5, t99, 0x0);
  if (t106 == 0x0) {
    goto L_0x10000430;
  } else {
    t7 = t106;
  }
  goto L_0x10000440;
L_0x10000410:
  // b66 @0x10000410
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b260;
  // b70 @0x10000450
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b260;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t109 = sub_161474(__entry_x28, __entry_x27, 0x4d, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t109 == 0x0) {
    // b72 @0x10000470
    // b75 @0x100004a0
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b040;
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b040;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t117 = sub_161474(__entry_x28, __entry_x27, 0x4c, /*undef*/0x0, 0x1d, /*undef*/0x0, 0xffffffffffffffdc, 0x0);
    if (t117 == 0x0) {
      goto L_0x10000430;
    } else {
      t7 = t117;
    }
    goto L_0x10000440;
  }
  // b73 @0x10000480
  t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t109)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t109;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %757 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%755)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000430:
    // b68 @0x10000430
    // b71 @0x10000460
    t110 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t111 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t110))));
    // b74 @0x10000490
    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (t113 | t114) + (uint64_t)(t111);
    // b78 @0x100004d0
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t116 = (*(uint64_t*)((uint64_t*)((t115 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t116;
    // b80 @0x100004f0
    // b81 @0x10000500
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (((t113 | t114) + (uint64_t)(t111)) / 0xff) * 0xff;
    // b82 @0x10000510
    _cse41 = (t113 | t114) + (uint64_t)(t111);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse41 - ((_cse41 / 0xff) * 0xff);
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t110 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t110 | t115;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b0e0;
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b0e0;
    _cse42 = (t113 | t114) + (uint64_t)(t111);
    t118 = sub_1618dc(__entry_x28, __entry_x27, t116 + t110, t116, 0x0, t110, t115, _cse42 - ((_cse42 / 0xff) * 0xff));
    if (t118 == 0x0) {
      // b86 @0x10000550
      // b88 @0x10000570
      _cse43 = __entry_x25 + 0xc0;
      t120 = (*(uint64_t*)((uint64_t*)(_cse43)));
      (*(uint64_t*)((uint64_t*)(_cse43))) = t120 - 0x1;
      // b89 @0x10000580
      if ((uint32_t)((t120 - 0x1)) == 0x0) {
        // b90 @0x10000590
        // b92 @0x100005b0
        t121 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b130;
        // b94 @0x100005d0
        _cse44 = __entry_x25 + 0xf0;
        t126 = (*(uint64_t*)((uint64_t*)(_cse44)));
        _cse45 = __entry_x25 + 0xc8;
        t127 = (*(uint64_t*)((uint64_t*)(_cse45)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t121 | t122;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t127;
        _cse46 = __entry_x25 + 0xd8;
        t128 = (*(uint64_t*)((uint64_t*)(_cse46)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t122;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t128;
        _cse47 = __entry_x25 + 0xe8;
        t129 = (*(uint64_t*)((uint64_t*)(_cse47)));
        _cse48 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t129;
        _cse49 = __entry_x25 + 0xf8;
        t130 = (*(uint64_t*)((uint64_t*)(_cse49)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t130;
        t131 = (*(uint64_t*)((uint64_t*)((t126 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t126)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t131;
        t132 = (*(uint64_t*)((uint64_t*)((t126 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t132;
        t133 = (*(uint64_t*)((uint64_t*)((t126 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t133;
        t134 = (*(uint64_t*)((uint64_t*)((t126 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t134;
        t135 = (*(uint64_t*)((uint64_t*)((t126 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse45))) = t135;
        t136 = (*(uint64_t*)((uint64_t*)((t126 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse46))) = t136;
        t137 = (*(uint64_t*)((uint64_t*)((t126 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t126 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse47))) = t137;
        t138 = (*(uint64_t*)((uint64_t*)((t126 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t126 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse49))) = t138;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t126;
        t139 = sub_16e25c(__entry_x27, 0x0, 0x0, t120 - 0x1, 0x18, 0x182308, t122, 0x16fdf4);
        _cse50 = t130 + 0x10;
        t140 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %976 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%974)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b91 @0x100005a0
      // b93 @0x100005c0
      t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      t124 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t125 = (*(uint32_t*)((uint32_t*)((t123 + t124))));
      // b95 @0x100005e0
      // b96 @0x100005f0
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(t125) * 0x5) + 0x7;
      // b98 @0x10000610
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t125) * 0x3) + 0x13;
      // b100 @0x10000630
      t141 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t124))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t141;
    } else {
      goto L_0x10000560;
    }
    // b101 @0x10000640
    if ((uint32_t)(((uint64_t)(t125) & 0x1)) == 0x0) {
      // b103 @0x10000660
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t125) * 0x5) + 0x7;
      t8 = 0x4;
      t9 = 0x2;
    } else {
      t8 = 0x2;
      t9 = t141;
    }
    // b102 @0x10000650
    // b104 @0x10000670
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t124 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    // b105 @0x10000680
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    if ((uint32_t)(t142) == 0xffffffff) {
      // b107 @0x100006a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
    }
    // b106 @0x10000690
    // b108 @0x100006b0
    t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t142 + t143;
    // b109 @0x100006c0
    (*(uint32_t*)((uint32_t*)((t123 + t124)))) = (uint32_t)((t142 + t143));
    // b110 @0x100006d0
    if (t141 == 0x0) {
      // b111 @0x100006e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b240;
      // b113 @0x10000700
      t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      _cse51 = t124 | t144;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse51;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b240;
      t145 = sub_161474(__entry_x28, __entry_x27, 0x42, 0x0, t124, 0x18f2dc, t124, _cse51);
      if (t145 == 0x0) {
        goto L_0x10000410;
      } else {
        t6 = t145;
        goto L_0x10000420;
      }
    } else {
      // b112 @0x100006f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b040;
      // b114 @0x10000710
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b040;
      t146 = sub_161474(__entry_x28, __entry_x27, 0x4c, t8, 0xffffffffffffffe2, t9, t124, 0x0);
      if (t146 == 0x0) {
        continue;
      } else {
        t7 = t146;
        goto L_0x10000440;
      }
    }
  }
L_0x10000560:
  // b87 @0x10000560
  t119 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t118)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t118;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %860 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%858)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000440:
  // b69 @0x10000440
  t108 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t7))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t7;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %731 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%729)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000420:
  // b67 @0x10000420
  t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t6))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t6;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %721 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%719)), const:i64(0x3)), const:i64(0x63000000))");
}
