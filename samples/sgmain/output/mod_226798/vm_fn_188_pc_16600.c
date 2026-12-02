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
  uint64_t t0, t1, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t111;
  uint64_t t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123;
  uint64_t t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135, t136;
  uint64_t t137, t138, t139, t140, t141, t142, t143, t144, t145, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50;
  uint16_t* t2, t3;
  uint32_t t99, t110, t124;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0x120;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x8)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x18)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x28)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x38)))) = t10;
  _cse1 = __entry_x25 + 0xc8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x48)))) = t11;
  _cse3 = __entry_x25 + 0xd8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x58)))) = t12;
  _cse5 = __entry_x25 + 0xe8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x68)))) = t13;
  _cse7 = __entry_x25 + 0xf8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x78)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t6;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffee0);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x3233;
  // b2 @0x10000010
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint16_t*)((uint16_t*)((t19 - 0x62)))) = 0x3233;
  // b3 @0x10000020
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t19 - 0x4)))) = (uint32_t)(t20);
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xa;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20 | 0xa;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62040de0;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62040de0;
  t21 = sub_161474(__entry_x28, __entry_x27, 0x5, t19, 0x3233, 0x1a, 0x0, 0xa);
  if (t21 != 0x0) {
    goto L_0x10000060;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t23 | t24;
  if (t24 != 0x0) {
    goto L_0x10000080;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620419f0;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620419f0;
  t26 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x8, t23 | t24, 0x1d, 0x0, 0x0);
  if (t26 != 0x0) {
    goto L_0x10000100;
  }
  // b16 @0x100000f0
  // b19 @0x10000120
  t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t42 | t43;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041a10;
  // b21 @0x10000140
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse9 = t42 | t47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62041a10;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t48 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t42, /*undef*/0x0, t43, _cse9);
  if (t48 != 0x0) {
    goto L_0x10000180;
  }
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041a30;
  // b27 @0x100001a0
  t53 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  _cse10 = t53 | t54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62041a30;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t53, /*undef*/0x0, 0x223, _cse10);
  if (t55 != 0x0) {
    goto L_0x100001d0;
  }
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041a50;
  // b33 @0x10000200
  t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse11 = t58 | t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse11;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62041a50;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t58, /*undef*/0x0, 0x223, _cse11);
  if (t60 == 0x0) {
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041a70;
    // b40 @0x10000270
    _cse12 = __entry_x25 + 0xf0;
    t78 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xc8;
    t79 = (*(uint64_t*)((uint64_t*)(_cse13)));
    _cse14 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t79;
    _cse15 = __entry_x25 + 0xd8;
    t80 = (*(uint64_t*)((uint64_t*)(_cse15)));
    _cse16 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t80;
    _cse17 = __entry_x25 + 0xe8;
    t81 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t81;
    _cse19 = __entry_x25 + 0xf8;
    t82 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((t78 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t78)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((t78 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((t78 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((t78 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((t78 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t78 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((t78 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t78 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((t78 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t78 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((t78 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t78 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t90;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t78;
    /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t91 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
    _cse20 = t82 + 0x10;
    t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %598 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%596)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b37 @0x10000240
  t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t60)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t60;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %426 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%424)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001d0:
  // b30 @0x100001d0
  t57 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t55)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t55;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %379 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%377)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
  // b25 @0x10000180
  t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t48)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t48;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %336 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%334)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
  // b17 @0x10000100
  t28 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t26)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t26;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000080:
  // b9 @0x10000080
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x2;
  // b13 @0x100000c0
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62040e40;
  // b15 @0x100000e0
  t27 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t25 - 0x4, 0x9, 0x12, 0x170cd4, 0x206, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62040e40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201af20;
  // b18 @0x10000110
  _cse21 = __entry_x25 + 0x70;
  t29 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t29 - 0xb0;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x18)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x28)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x38)))) = t33;
  _cse22 = __entry_x25 + 0xc8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x48)))) = t34;
  _cse24 = __entry_x25 + 0xd8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x58)))) = t35;
  _cse26 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x68)))) = t36;
  _cse28 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse29))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse28))) = 0x62040e40;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201af30;
  // b20 @0x10000130
  t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse30 = t44 | t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201af30;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_161474(__entry_x28, __entry_x27, 0x5, 0x0, t44, /*undef*/0x0, /*undef*/0x0, _cse30);
  if (t46 != 0x0) {
    // b23 @0x10000160
    t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t46)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t46;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %326 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%324)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b22 @0x10000150
  // b26 @0x10000190
  t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t51 | t52;
  // b28 @0x100001b0
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (0x1 > (int32_t)((uint32_t)(t56))) {
    // b32 @0x100001f0
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b130;
    // b39 @0x10000260
    _cse31 = __entry_x25 + 0xf0;
    t63 = (*(uint64_t*)((uint64_t*)(_cse31)));
    _cse32 = __entry_x25 + 0xc8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = t51 | t52;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t51 | _cse33;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t64;
    _cse34 = __entry_x25 + 0xd8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse33;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t65;
    _cse35 = __entry_x25 + 0xe8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t66;
    _cse37 = __entry_x25 + 0xf8;
    t67 = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((t63 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t63)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((t63 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((t63 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((t63 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((t63 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((t63 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((t63 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t63 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t74;
    t75 = (*(uint64_t*)((uint64_t*)((t63 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t63 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t75;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t63;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t76 = sub_16e25c(__entry_x27, t56, 0x0, 0x18, /*undef*/0x0, 0x1, _cse33);
    _cse38 = t67 + 0x10;
    t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %513 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%511)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201af80;
  // b34 @0x10000210
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x17404, 0x18, /*undef*/0x0, 0x1, 0x21b, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t61;
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  goto L_0x10000280;
L_0x10000060:
  // b7 @0x10000060
  t22 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t21)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t21;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %124 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%122)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000280:
  // b41 @0x10000280
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t93 == 0x0) {
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t61;
  }
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201afd0;
  // b44 @0x100002b0
  t94 = sub_16e2dc(__entry_x26, __entry_x27, 0x17400, 0x17a1f4, 0x19, t93);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t94;
  // b45 @0x100002c0
  t95 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t95;
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b010;
  // b47 @0x100002e0
  t96 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d68, 0x206, t95, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t96;
  // b48 @0x100002f0
  // b49 @0x10000300
  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t99 = (*(uint32_t*)((uint32_t*)((t97 + t98))));
  // b50 @0x10000310
  // b51 @0x10000320
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(t99) * 0x5) + 0x7;
  // b53 @0x10000340
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t99) * 0x3) + 0x13;
  // b55 @0x10000360
  t100 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t98))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t100;
  // b56 @0x10000370
  if ((uint32_t)(((uint64_t)(t99) & 0x1)) == 0x0) {
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t99) * 0x5) + 0x7;
    t0 = 0x4;
    t1 = 0x2;
  } else {
    t0 = 0x2;
    t1 = t100;
  }
  // b57 @0x10000380
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t98 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  // b60 @0x100003b0
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  if ((uint32_t)(t101) == 0xffffffff) {
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
  }
  // b61 @0x100003c0
  // b63 @0x100003e0
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t101 + t102;
  // b64 @0x100003f0
  (*(uint32_t*)((uint32_t*)((t97 + t98)))) = (uint32_t)((t101 + t102));
  // b65 @0x10000400
  if (t100 == 0x0) {
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b240;
    // b68 @0x10000430
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse39 = t98 | t103;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse39;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b240;
    t104 = sub_161474(__entry_x28, __entry_x27, 0x42, 0x0, t98, 0x18f2dc, t98, _cse39);
    if (t104 == 0x0) {
      goto L_0x10000450;
    } else {
      t2 = t104;
    }
    goto L_0x10000460;
  }
  // b67 @0x10000420
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b040;
  // b69 @0x10000440
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b040;
  t105 = sub_161474(__entry_x28, __entry_x27, 0x4c, t0, 0xffffffffffffffe2, t1, t98, 0x0);
  if (t105 == 0x0) {
    goto L_0x10000470;
  } else {
    t3 = t105;
  }
  goto L_0x10000480;
L_0x10000450:
  // b70 @0x10000450
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b260;
  // b74 @0x10000490
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b260;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t108 = sub_161474(__entry_x28, __entry_x27, 0x4d, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t108 == 0x0) {
    // b76 @0x100004b0
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b81 @0x10000500
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b040;
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b040;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t116 = sub_161474(__entry_x28, __entry_x27, 0x4c, /*undef*/0x0, 0x1d, /*undef*/0x0, 0xffffffffffffffdc, 0x0);
    if (t116 == 0x0) {
      goto L_0x10000470;
    } else {
      t3 = t116;
    }
    goto L_0x10000480;
  }
  // b77 @0x100004c0
  t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t108)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t108;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %803 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%801)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000470:
    // b72 @0x10000470
    // b75 @0x100004a0
    t109 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t110 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t109))));
    // b78 @0x100004d0
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (t112 | t113) + (uint64_t)(t110);
    // b82 @0x10000510
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t115 = (*(uint64_t*)((uint64_t*)((t114 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t115;
    // b84 @0x10000530
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (((t112 | t113) + (uint64_t)(t110)) / 0xff) * 0xff;
    // b86 @0x10000550
    _cse40 = (t112 | t113) + (uint64_t)(t110);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse40 - ((_cse40 / 0xff) * 0xff);
    // b87 @0x10000560
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t109 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t109 | t114;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b0e0;
    // b89 @0x10000580
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b0e0;
    _cse41 = (t112 | t113) + (uint64_t)(t110);
    t117 = sub_1618dc(__entry_x28, __entry_x27, t115 + t109, t115, 0x0, t109, t114, _cse41 - ((_cse41 / 0xff) * 0xff));
    if (t117 == 0x0) {
      // b90 @0x10000590
      // b92 @0x100005b0
      _cse42 = __entry_x25 + 0xc0;
      t119 = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)(_cse42))) = t119 - 0x1;
      // b93 @0x100005c0
      if ((uint32_t)((t119 - 0x1)) == 0x0) {
        // b94 @0x100005d0
        // b96 @0x100005f0
        t120 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b130;
        // b98 @0x10000610
        _cse43 = __entry_x25 + 0xf0;
        t125 = (*(uint64_t*)((uint64_t*)(_cse43)));
        _cse44 = __entry_x25 + 0xc8;
        t126 = (*(uint64_t*)((uint64_t*)(_cse44)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t120 | t121;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t126;
        _cse45 = __entry_x25 + 0xd8;
        t127 = (*(uint64_t*)((uint64_t*)(_cse45)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t121;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t127;
        _cse46 = __entry_x25 + 0xe8;
        t128 = (*(uint64_t*)((uint64_t*)(_cse46)));
        _cse47 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t128;
        _cse48 = __entry_x25 + 0xf8;
        t129 = (*(uint64_t*)((uint64_t*)(_cse48)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t129;
        t130 = (*(uint64_t*)((uint64_t*)((t125 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t125)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t130;
        t131 = (*(uint64_t*)((uint64_t*)((t125 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t131;
        t132 = (*(uint64_t*)((uint64_t*)((t125 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t132;
        t133 = (*(uint64_t*)((uint64_t*)((t125 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t133;
        t134 = (*(uint64_t*)((uint64_t*)((t125 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse44))) = t134;
        t135 = (*(uint64_t*)((uint64_t*)((t125 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse45))) = t135;
        t136 = (*(uint64_t*)((uint64_t*)((t125 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t125 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse46))) = t136;
        t137 = (*(uint64_t*)((uint64_t*)((t125 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t125 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse48))) = t137;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t125;
        t138 = sub_16e25c(__entry_x27, 0x0, 0x0, t119 - 0x1, 0x18, 0x182308, t121, 0x16fdf4);
        _cse49 = t129 + 0x10;
        t139 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1022 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1020)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b95 @0x100005e0
      // b97 @0x10000600
      t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      t123 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t124 = (*(uint32_t*)((uint32_t*)((t122 + t123))));
      // b99 @0x10000620
      // b100 @0x10000630
      // b101 @0x10000640
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(t124) * 0x5) + 0x7;
      // b102 @0x10000650
      // b103 @0x10000660
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t124) * 0x3) + 0x13;
      // b104 @0x10000670
      t140 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t123))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t140;
    } else {
      goto L_0x100005a0;
    }
    // b105 @0x10000680
    if ((uint32_t)(((uint64_t)(t124) & 0x1)) == 0x0) {
      // b107 @0x100006a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t124) * 0x5) + 0x7;
      t4 = 0x4;
      t5 = 0x2;
    } else {
      t4 = 0x2;
      t5 = t140;
    }
    // b106 @0x10000690
    // b108 @0x100006b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t123 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    // b109 @0x100006c0
    t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    if ((uint32_t)(t141) == 0xffffffff) {
      // b111 @0x100006e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
    }
    // b110 @0x100006d0
    // b112 @0x100006f0
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t141 + t142;
    // b113 @0x10000700
    (*(uint32_t*)((uint32_t*)((t122 + t123)))) = (uint32_t)((t141 + t142));
    // b114 @0x10000710
    if (t140 == 0x0) {
      // b115 @0x10000720
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b240;
      // b117 @0x10000740
      t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      _cse50 = t123 | t143;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse50;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b240;
      t144 = sub_161474(__entry_x28, __entry_x27, 0x42, 0x0, t123, 0x18f2dc, t123, _cse50);
      if (t144 == 0x0) {
        goto L_0x10000450;
      } else {
        t2 = t144;
        goto L_0x10000460;
      }
    } else {
      // b116 @0x10000730
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b040;
      // b118 @0x10000750
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b040;
      t145 = sub_161474(__entry_x28, __entry_x27, 0x4c, t4, 0xffffffffffffffe2, t5, t123, 0x0);
      if (t145 == 0x0) {
        continue;
      } else {
        t3 = t145;
        goto L_0x10000480;
      }
    }
  }
L_0x100005a0:
  // b91 @0x100005a0
  t118 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t117)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t117;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %906 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%904)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000480:
  // b73 @0x10000480
  t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t3))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t3;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %777 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%775)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000460:
  // b71 @0x10000460
  t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t2))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t2;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %767 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%765)), const:i64(0x3)), const:i64(0x63000000))");
}
