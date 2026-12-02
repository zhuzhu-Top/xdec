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
  uint16_t* t0, t1;
  uint64_t t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134;
  uint64_t t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146;
  uint64_t t147, t148, t149, t150, t151, t152, t153, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40;
  uint64_t _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52;
  uint64_t _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61;
  uint32_t t55;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0x130;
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
  t14 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffed0);
  // b1 @0x10000000
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t15 - 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e0c0;
  // b2 @0x10000010
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e2dc(__entry_x26, __entry_x27, 0x17944, 0x21b, /*undef*/0x0, /*undef*/0x0, t15, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t16;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e0e0;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204e0e0;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t17 != 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e0f0;
  // b6 @0x10000050
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e2dc(__entry_x26, __entry_x27, 0x1793c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6204e0e0);
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t20 | t19;
  // b7 @0x10000060
  t21 = (*(uint64_t*)((uint64_t*)((t19 + t20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b9 @0x10000080
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t22 - 0x4)))) = (uint32_t)(t20);
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t20;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t20;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t20;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t20;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t20;
  // b15 @0x100000e0
  if (t21 != 0x0) {
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e210;
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204e210;
    t23 = sub_161474(__entry_x28, __entry_x27, 0x8, 0x1b, t20, 0x8, 0x0, 0x11);
    if (t23 != 0x0) {
      // b21 @0x10000140
      t24 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t23)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t23;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %369 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%367)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b20 @0x10000130
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
    t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t25;
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t25;
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t25;
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t25;
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t25;
    t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t31 != 0x0) {
      // b37 @0x10000240
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t25 | t31;
      t36 = (*(uint64_t*)((uint64_t*)((t31 + t25))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t36;
      // b44 @0x100002b0
      // b47 @0x100002e0
      // b51 @0x10000320
      // b54 @0x10000350
      // b58 @0x10000390
      // b60 @0x100003b0
      if (t36 == 0x0) {
        // b64 @0x100003f0
        goto L_0x10000280;
      }
      // b63 @0x100003e0
      // b66 @0x10000410
      t55 = (*(uint32_t*)((uint32_t*)(((t25 | t31) + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t55;
      // b69 @0x10000440
      // b71 @0x10000460
      // b73 @0x10000480
      // b75 @0x100004a0
      // b78 @0x100004d0
      // b81 @0x10000500
      if (t55 != 0x0) {
        // b83 @0x10000520
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e4d0;
        // b87 @0x10000560
        t91 = sub_16e2dc(__entry_x26, __entry_x27, 0x1665b, 0x1b, 0x0, t25, 0x0, 0x1b);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t91;
        // b90 @0x10000590
        t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((t94 - 0x28)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e500;
        // b95 @0x100005e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204e500;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t97 = sub_161474(__entry_x28, __entry_x27, 0x8, 0x11, /*undef*/0x0, 0x27a, t94, 0x1e);
        if (t97 != 0x0) {
          goto L_0x10000620;
        }
        // b98 @0x10000610
        // b100 @0x10000630
        t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t117;
        // b101 @0x10000640
        t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t118 - 0x4;
        // b102 @0x10000650
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t118 - 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e540;
        // b103 @0x10000660
        t119 = sub_16e220(__entry_x27, t118, 0x8, 0x1e, 0x1ea, 0xffffffffffffffd8, t117);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204e540;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b2e0;
        // b104 @0x10000670
        _cse9 = __entry_x25 + 0x70;
        t120 = (*(uint64_t*)((uint64_t*)(_cse9)));
        (*(uint64_t*)((uint64_t*)(_cse9))) = t120 - 0xb0;
        t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t120))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t120 + 0x8)))) = t121;
        t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t120 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t120 + 0x18)))) = t122;
        t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t120 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t120 + 0x28)))) = t123;
        t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t120 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t120 + 0x38)))) = t124;
        _cse10 = __entry_x25 + 0xc8;
        t125 = (*(uint64_t*)((uint64_t*)(_cse10)));
        _cse11 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t120 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
        (*(uint64_t*)((uint64_t*)((t120 + 0x48)))) = t125;
        _cse12 = __entry_x25 + 0xd8;
        t126 = (*(uint64_t*)((uint64_t*)(_cse12)));
        _cse13 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t120 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
        (*(uint64_t*)((uint64_t*)((t120 + 0x58)))) = t126;
        _cse14 = __entry_x25 + 0xe8;
        t127 = (*(uint64_t*)((uint64_t*)(_cse14)));
        _cse15 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t120 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
        (*(uint64_t*)((uint64_t*)((t120 + 0x68)))) = t127;
        _cse16 = __entry_x25 + 0xf8;
        t128 = (*(uint64_t*)((uint64_t*)(_cse16)));
        _cse17 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t120 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
        (*(uint64_t*)((uint64_t*)((t120 + 0x78)))) = t128;
        t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse10))) = t129;
        t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse12))) = t130;
        t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = t131;
        (*(uint64_t*)((uint64_t*)(_cse17))) = t120;
        (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6204e540;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t132 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b2f0;
        // b105 @0x10000680
        t133 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        _cse18 = t133 | t134;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b2f0;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t135 = sub_161474(__entry_x28, __entry_x27, 0x9, 0x0, t133, /*undef*/0x0, /*undef*/0x0, _cse18);
        if (t135 == 0x0) {
          // b106 @0x10000690
          // b108 @0x100006b0
          t137 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b320;
          // b109 @0x100006c0
          _cse19 = __entry_x25 + 0xf0;
          t139 = (*(uint64_t*)((uint64_t*)(_cse19)));
          _cse20 = __entry_x25 + 0xc8;
          t140 = (*(uint64_t*)((uint64_t*)(_cse20)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t137 | t138;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t140;
          _cse21 = __entry_x25 + 0xd8;
          t141 = (*(uint64_t*)((uint64_t*)(_cse21)));
          _cse22 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t141;
          _cse23 = __entry_x25 + 0xe8;
          t142 = (*(uint64_t*)((uint64_t*)(_cse23)));
          _cse24 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t142;
          _cse25 = __entry_x25 + 0xf8;
          t143 = (*(uint64_t*)((uint64_t*)(_cse25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t143;
          t144 = (*(uint64_t*)((uint64_t*)((t139 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t139)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t144;
          t145 = (*(uint64_t*)((uint64_t*)((t139 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t139 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t145;
          t146 = (*(uint64_t*)((uint64_t*)((t139 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t139 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t146;
          t147 = (*(uint64_t*)((uint64_t*)((t139 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t139 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t147;
          t148 = (*(uint64_t*)((uint64_t*)((t139 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t139 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse20))) = t148;
          t149 = (*(uint64_t*)((uint64_t*)((t139 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t139 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse21))) = t149;
          t150 = (*(uint64_t*)((uint64_t*)((t139 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t139 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse23))) = t150;
          t151 = (*(uint64_t*)((uint64_t*)((t139 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t139 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse25))) = t151;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t139;
          /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t152 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t138);
          _cse26 = t143 + 0x10;
          t153 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1993 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1991)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b107 @0x100006a0
        t136 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t135)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t135;
        __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1899 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1897)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000620:
        // b99 @0x10000620
        t116 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t97)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t97;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1764 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1762)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000530:
        // b84 @0x10000530
        goto L_0x10000280;
      }
      goto L_0x10000530;
    }
    // b38 @0x10000250
L_0x10000280:
    // b41 @0x10000280
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t37 - 0x28)))) = t25;
    (*(uint64_t*)((uint64_t*)((t37 - 0x20)))) = t25;
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t25;
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t25;
    // b52 @0x10000330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050800;
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62050800;
    t46 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t25, t25, t25, t25);
    if (t46 == 0x0) {
      goto L_0x100001d0;
    } else {
      t0 = t46;
      goto L_0x100001e0;
    }
  }
  // b17 @0x10000100
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((t22 - 0x28)))) = t20;
  (*(uint64_t*)((uint64_t*)((t22 - 0x20)))) = t20;
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t20;
  // b24 @0x10000170
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050800;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62050800;
  t26 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t20, t20, t20, t20);
  if (t26 != 0x0) {
    t0 = t26;
    goto L_0x100001e0;
  }
  goto L_0x100001d0;
L_0x10000040:
  // b5 @0x10000040
  t18 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t17;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %105 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%103)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001e0:
  // b31 @0x100001e0
  t27 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %623 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%621)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001d0:
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050820;
  // b33 @0x10000200
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  _cse27 = t28 | t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62050820;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t28, /*undef*/0x0, 0x223, _cse27);
  if (t30 == 0x0) {
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050840;
    // b39 @0x10000260
    t33 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    _cse28 = t33 | t34;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62050840;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t35 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t33, /*undef*/0x0, 0x223, _cse28);
    if (t35 == 0x0) {
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050860;
      // b46 @0x100002d0
      t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      _cse29 = t39 | t40;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62050860;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t41 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t39, /*undef*/0x0, 0x223, _cse29);
      if (t41 == 0x0) {
        // b49 @0x10000300
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050880;
        // b53 @0x10000340
        t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        _cse30 = t43 | t44;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62050880;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t45 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t43, /*undef*/0x0, 0x223, _cse30);
        if (t45 == 0x0) {
          // b56 @0x10000370
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620508a0;
          // b59 @0x100003a0
          t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          _cse31 = t48 | t49;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse31;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620508a0;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t50 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t48, /*undef*/0x0, 0x223, _cse31);
          if (t50 == 0x0) {
            // b61 @0x100003c0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620508c0;
            // b65 @0x10000400
            t52 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            _cse32 = t52 | t53;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse32;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620508c0;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t54 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t52, /*undef*/0x0, 0x223, _cse32);
            if (t54 == 0x0) {
              // b67 @0x10000420
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620508e0;
              // b70 @0x10000450
              t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
              _cse33 = t57 | t58;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse33;
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t59 = sub_16e220(__entry_x27, 0x0, _cse33, t57, _cse33, /*undef*/0x0, 0x224, 0x1b);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620508e0;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a930;
              // b72 @0x10000470
              _cse34 = __entry_x25 + 0x70;
              t60 = (*(uint64_t*)((uint64_t*)(_cse34)));
              (*(uint64_t*)((uint64_t*)(_cse34))) = t60 - 0xb0;
              t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
              (*(uint64_t*)((uint64_t*)(t60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
              (*(uint64_t*)((uint64_t*)((t60 + 0x8)))) = t61;
              t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
              (*(uint64_t*)((uint64_t*)((t60 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
              (*(uint64_t*)((uint64_t*)((t60 + 0x18)))) = t62;
              t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
              (*(uint64_t*)((uint64_t*)((t60 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
              (*(uint64_t*)((uint64_t*)((t60 + 0x28)))) = t63;
              t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
              (*(uint64_t*)((uint64_t*)((t60 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
              (*(uint64_t*)((uint64_t*)((t60 + 0x38)))) = t64;
              _cse35 = __entry_x25 + 0xc8;
              t65 = (*(uint64_t*)((uint64_t*)(_cse35)));
              _cse36 = __entry_x25 + 0xc0;
              (*(uint64_t*)((uint64_t*)((t60 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
              (*(uint64_t*)((uint64_t*)((t60 + 0x48)))) = t65;
              _cse37 = __entry_x25 + 0xd8;
              t66 = (*(uint64_t*)((uint64_t*)(_cse37)));
              _cse38 = __entry_x25 + 0xd0;
              (*(uint64_t*)((uint64_t*)((t60 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
              (*(uint64_t*)((uint64_t*)((t60 + 0x58)))) = t66;
              _cse39 = __entry_x25 + 0xe8;
              t67 = (*(uint64_t*)((uint64_t*)(_cse39)));
              _cse40 = __entry_x25 + 0xe0;
              (*(uint64_t*)((uint64_t*)((t60 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
              (*(uint64_t*)((uint64_t*)((t60 + 0x68)))) = t67;
              _cse41 = __entry_x25 + 0xf8;
              t68 = (*(uint64_t*)((uint64_t*)(_cse41)));
              _cse42 = __entry_x25 + 0xf0;
              (*(uint64_t*)((uint64_t*)((t60 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
              (*(uint64_t*)((uint64_t*)((t60 + 0x78)))) = t68;
              t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
              (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
              (*(uint64_t*)((uint64_t*)(_cse35))) = t69;
              t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
              (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
              (*(uint64_t*)((uint64_t*)(_cse37))) = t70;
              t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
              (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
              (*(uint64_t*)((uint64_t*)(_cse39))) = t71;
              (*(uint64_t*)((uint64_t*)(_cse42))) = t60;
              (*(uint64_t*)((uint64_t*)(_cse41))) = 0x620508e0;
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t72 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
              // b74 @0x10000490
              t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              if (t73 != 0x0) {
                // b76 @0x100004b0
                // b79 @0x100004e0
                t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t75 = (*(uint64_t*)((uint64_t*)((t73 + t74))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t75;
                // b82 @0x10000510
                if (t75 == 0x0) {
                  goto L_0x10000550;
                }
                // b85 @0x10000540
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a990;
                // b88 @0x10000570
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201a990;
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t92 = sub_161474(__entry_x28, __entry_x27, 0x34, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
                if (t92 != 0x0) {
                  // b92 @0x100005b0
                  t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t92)))) << 0x3) + 0x63000000))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t92;
                  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1633 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1631)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000550:
                  // b86 @0x10000550
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a9a0;
                  // b89 @0x10000580
                  _cse43 = t74 | t73;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse43;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201a9a0;
                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                  t93 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t74, 0x8, /*undef*/0x0, _cse43);
                  if (t93 == 0x0) {
                    goto L_0x100005c0;
                  } else {
                    t1 = t93;
                    goto L_0x100005d0;
                  }
                }
                // b91 @0x100005a0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a9a0;
                // b96 @0x100005f0
                t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                _cse44 = t98 | t99;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse44;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201a9a0;
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t100 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t98, /*undef*/0x0, 0x6201a990, _cse44);
                if (t100 != 0x0) {
                  t1 = t100;
                  goto L_0x100005d0;
                }
                goto L_0x100005c0;
              }
              // b77 @0x100004c0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a9c0;
              // b80 @0x100004f0
              _cse45 = __entry_x25 + 0xf0;
              t76 = (*(uint64_t*)((uint64_t*)(_cse45)));
              _cse46 = __entry_x25 + 0xc8;
              t77 = (*(uint64_t*)((uint64_t*)(_cse46)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t73;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t77;
              _cse47 = __entry_x25 + 0xd8;
              t78 = (*(uint64_t*)((uint64_t*)(_cse47)));
              _cse48 = __entry_x25 + 0xd0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t78;
              _cse49 = __entry_x25 + 0xe8;
              t79 = (*(uint64_t*)((uint64_t*)(_cse49)));
              _cse50 = __entry_x25 + 0xe0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t79;
              _cse51 = __entry_x25 + 0xf8;
              t80 = (*(uint64_t*)((uint64_t*)(_cse51)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t80;
              t81 = (*(uint64_t*)((uint64_t*)((t76 + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t76)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t81;
              t82 = (*(uint64_t*)((uint64_t*)((t76 + 0x18))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x10))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t82;
              t83 = (*(uint64_t*)((uint64_t*)((t76 + 0x28))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x20))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t83;
              t84 = (*(uint64_t*)((uint64_t*)((t76 + 0x38))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x30))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t84;
              t85 = (*(uint64_t*)((uint64_t*)((t76 + 0x48))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x40))));
              (*(uint64_t*)((uint64_t*)(_cse46))) = t85;
              t86 = (*(uint64_t*)((uint64_t*)((t76 + 0x58))));
              (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t76 + 0x50))));
              (*(uint64_t*)((uint64_t*)(_cse47))) = t86;
              t87 = (*(uint64_t*)((uint64_t*)((t76 + 0x68))));
              (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t76 + 0x60))));
              (*(uint64_t*)((uint64_t*)(_cse49))) = t87;
              t88 = (*(uint64_t*)((uint64_t*)((t76 + 0x78))));
              (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t76 + 0x70))));
              (*(uint64_t*)((uint64_t*)(_cse51))) = t88;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t76;
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t89 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x8, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
              _cse52 = t80 + 0x10;
              t90 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
              __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1572 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1570)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b68 @0x10000430
            t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t54)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t54;
            __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1196 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1194)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b62 @0x100003d0
          t51 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t50)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t50;
          __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1157 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1155)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b57 @0x10000380
        t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t45)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t45;
        __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1086 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1084)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b50 @0x10000310
      t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t41)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t41;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %953 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%951)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b43 @0x100002a0
    t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t35)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t35;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %782 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%780)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b36 @0x10000230
  t32 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t30)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t30;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %708 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%706)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005d0:
  // b94 @0x100005d0
  t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t1))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t1;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1643 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1641)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005c0:
  // b93 @0x100005c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a9c0;
  // b97 @0x10000600
  _cse53 = __entry_x25 + 0xf0;
  t101 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xc8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t102;
  _cse56 = __entry_x25 + 0xd8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t103;
  _cse58 = __entry_x25 + 0xe8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t104;
  _cse60 = __entry_x25 + 0xf8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t101 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t101 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t101 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t101 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t101 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t101 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t101 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t101 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t101 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t101 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t101 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t101 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t113;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t101;
  /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t114 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
  _cse61 = t105 + 0x10;
  t115 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1754 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1752)), const:i64(0x3)), const:i64(0x63000000))");
}
