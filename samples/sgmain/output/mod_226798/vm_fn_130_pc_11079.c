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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t27;
  uint64_t t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38, t39;
  uint64_t t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t68, t69, t70, t71, t73, t76, t79, t81, t83;
  uint64_t t85, t88, t91, t93, t95, t96, t98, t101, t105, t107, t109, t110;
  uint64_t t113, t116, t121, t122, t123, t124, t125, t126, t127, t128, t129, t130;
  uint64_t t131, t132, t133, t134, t135, t136, t137, t140, t142, t146, t147, t150;
  uint64_t t155, t157, t159, t166, t171, t175, t177, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40;
  uint32_t t23, t24, t25, t26, t72, t74, t75, t77, t78, t80, t84, t86;
  uint32_t t92, t94, t108, t117, t141, t151, t152, t156, t162, t163, t164, t168;
  uint32_t t169, t173;
  uint8_t t67, t82, t87, t89, t90, t97, t99, t100, t102, t103, t104, t106;
  uint8_t t111, t112, t114, t115, t118, t119, t120, t138, t139, t143, t144, t145;
  uint8_t t148, t149, t153, t154, t158, t160, t161, t165, t167, t170, t172, t174;
  uint8_t t176;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0xb0;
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
  t18 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t20 = (*(uint64_t*)((uint64_t*)((t19 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t20;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)((t19 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t19 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22;
  // b3 @0x10000020
  t23 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t23;
  t24 = (*(uint32_t*)((uint32_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t24;
  // b4 @0x10000030
  t25 = (*(uint32_t*)((uint32_t*)((t21 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t25;
  t26 = (*(uint32_t*)((uint32_t*)((t22 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t26;
  // b5 @0x10000040
  // b6 @0x10000050
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)((uint32_t)((((((uint64_t)(t23) + (uint64_t)(t24)) + (uint64_t)(t25)) + (uint64_t)(t26)) + 0x3))) & 0xffffffff;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((uint64_t)((uint32_t)((((((uint64_t)(t23) + (uint64_t)(t24)) + (uint64_t)(t25)) + (uint64_t)(t26)) + 0x3))) & 0xffffffff) + 0x5;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202b540;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202b540;
  _cse9 = (uint64_t)((uint32_t)((((((uint64_t)(t23) + (uint64_t)(t24)) + (uint64_t)(t25)) + (uint64_t)(t26)) + 0x3))) & 0xffffffff;
  t27 = sub_161474(__entry_x28, __entry_x27, 0x2c, _cse9, 0x5, _cse9 + 0x5, 0x8, 0x11);
  if (t27 != 0x0) {
    goto L_0x100000a0;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t29 | t30;
  // b13 @0x100000c0
  if (t30 == 0x0) {
    // b14 @0x100000d0
    // b16 @0x100000f0
    // b18 @0x10000110
    t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t32 + t29)))) = 0x969;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202b5a0;
    // b20 @0x10000130
    _cse10 = __entry_x25 + 0xf0;
    t33 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t29 | t30;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x969;
    _cse11 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t32;
    _cse12 = __entry_x25 + 0xe8;
    t34 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t34;
    _cse14 = __entry_x25 + 0xf8;
    t35 = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((t33 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t33)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((t33 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((t33 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((t33 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((t33 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t40;
    t41 = (*(uint64_t*)((uint64_t*)((t33 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t33 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t41;
    t42 = (*(uint64_t*)((uint64_t*)((t33 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t33 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t42;
    t43 = (*(uint64_t*)((uint64_t*)((t33 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t33 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t43;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t33;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t44 = sub_16e25c(__entry_x27, 0x969, 0x283, /*undef*/0x0, /*undef*/0x0, 0x969, t29, 0x0);
    _cse15 = t35 + 0x10;
    t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %343 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%341)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b15 @0x100000e0
  // b17 @0x10000100
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t31 + 0x1;
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x5;
  (*(uint8_t*)((uint8_t*)(((t29 | t30) + 0x4)))) = 0x5;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x18))));
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t29 | t30) + 0x4;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (t29 | t30) + 0x5;
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)((uint32_t)(t31)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202b620;
  // b25 @0x10000180
  t46 = sub_16e220(__entry_x27, (uint64_t)((uint32_t)(t31)) & 0xffffffff, 0x12, 0x13, 0x0, (t29 | t30) + 0x5, 0x170cd4, 0x264);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202b620;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052540;
  // b26 @0x10000190
  _cse16 = __entry_x25 + 0x70;
  t47 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t47 - 0x80;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x18)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x28)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x38)))) = t51;
  _cse17 = __entry_x25 + 0xc8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x48)))) = t52;
  _cse19 = __entry_x25 + 0xd8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x58)))) = t53;
  _cse21 = __entry_x25 + 0xe8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x68)))) = t54;
  _cse23 = __entry_x25 + 0xf8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x78)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t58;
  (*(uint64_t*)((uint64_t*)(_cse24))) = t47;
  (*(uint64_t*)((uint64_t*)(_cse23))) = 0x6202b620;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t59 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b27 @0x100001a0
  t60 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | t61;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b28 @0x100001b0
    // b30 @0x100001d0
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b32 @0x100001f0
    if ((t62 & 0x3) != 0x0) {
      // b34 @0x10000210
      // b38 @0x10000250
      goto L_0x10000280;
    }
    // b35 @0x10000220
    t0 = 0xf;
    goto L_0x100001e0;
L_0x100000a0:
    // b11 @0x100000a0
    t28 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t27)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t27;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %212 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%210)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000280:
      // b41 @0x10000280
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t67 = (*(uint8_t*)((uint8_t*)((t66 + t60))));
      // b46 @0x100002d0
      t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t60 | t68;
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66 + 0x1;
      // b57 @0x10000380
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t73 + t60)))) = t67;
      // b65 @0x10000400
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t73 + 0x1;
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t68 - 0x1;
      // b83 @0x10000520
      if ((t60 | t68) != 0x1) {
        // b95 @0x100005e0
        // b107 @0x100006a0
        // b118 @0x10000750
        if (((t66 + 0x1) & 0x3) == 0x0) {
          // b131 @0x10000820
          t0 = 0xe0;
          goto L_0x100001e0;
        } else {
          // b132 @0x10000830
          continue;
        }
      } else {
        // b96 @0x100005f0
        t0 = 0xe0;
        goto L_0x100001e0;
      }
    }
    while (true) {
L_0x100008a0:
      // b139 @0x100008a0
      t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t108 = (*(uint32_t*)((uint32_t*)((t107 - 0xc))));
      // b149 @0x10000940
      t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b161 @0x10000a00
      t117 = (*(uint32_t*)((uint32_t*)((t107 - 0x8))));
      // b172 @0x10000ab0
      // b182 @0x10000b50
      t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t142 + t60)))) = (uint32_t)((((uint64_t)((t108 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t113) >> 0x8)) & 0xffffffff)));
      // b192 @0x10000bf0
      // b202 @0x10000c90
      t152 = (*(uint32_t*)((uint32_t*)((t107 - 0x4))));
      // b209 @0x10000d00
      // b216 @0x10000d70
      (*(uint32_t*)((uint32_t*)((t142 + 0x4)))) = (uint32_t)((((uint64_t)((t117 << 0x18)) & 0xffffffff) | ((uint64_t)((t108 >> 0x8)) & 0xffffffff)));
      // b223 @0x10000de0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t152 << 0x18)) & 0xffffffff;
      // b230 @0x10000e50
      t164 = (*(uint32_t*)((uint32_t*)((t107 + t60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t164;
      // b236 @0x10000eb0
      // b241 @0x10000f00
      (*(uint32_t*)((uint32_t*)((t142 + 0x8)))) = (uint32_t)((((uint64_t)((t152 << 0x18)) & 0xffffffff) | ((uint64_t)((t117 >> 0x8)) & 0xffffffff)));
      // b246 @0x10000f50
      _cse25 = (uint64_t)((t164 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse25;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse25 | ((uint64_t)((t152 >> 0x8)) & 0xffffffff);
      // b251 @0x10000fa0
      (*(uint32_t*)((uint32_t*)((t142 + 0xc)))) = (uint32_t)((((uint64_t)((t164 << 0x18)) & 0xffffffff) | ((uint64_t)((t152 >> 0x8)) & 0xffffffff)));
      // b256 @0x10000ff0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t142 + 0x10;
      // b260 @0x10001030
      _cse26 = __entry_x25 + 0xe8;
      t171 = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)(_cse26))) = t171 - 0x10;
      // b264 @0x10001070
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107 + 0x10;
      // b268 @0x100010b0
      if ((t171 - 0x10) <= 0x12) {
        // b272 @0x100010f0
        // b277 @0x10001140
        // b281 @0x10001180
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t65 - ((t65 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b285 @0x100011c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107 + 0x1;
        // b290 @0x10001210
L_0x10001250:
        // b294 @0x10001250
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t0 = 0x17d424;
        goto L_0x10000310;
      } else {
        // b273 @0x10001100
        continue;
      }
    }
    while (true) {
L_0x10000b40:
      // b181 @0x10000b40
      t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t141 = (*(uint32_t*)((uint32_t*)((t140 - 0xc))));
      // b191 @0x10000be0
      t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b201 @0x10000c80
      t151 = (*(uint32_t*)((uint32_t*)((t140 - 0x8))));
      // b208 @0x10000cf0
      // b215 @0x10000d60
      t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t157 + t60)))) = (uint32_t)((((uint64_t)((t141 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t147) >> 0x10)) & 0xffffffff)));
      // b222 @0x10000dd0
      // b229 @0x10000e40
      t163 = (*(uint32_t*)((uint32_t*)((t140 - 0x4))));
      // b235 @0x10000ea0
      // b240 @0x10000ef0
      (*(uint32_t*)((uint32_t*)((t157 + 0x4)))) = (uint32_t)((((uint64_t)((t151 << 0x10)) & 0xffffffff) | ((uint64_t)((t141 >> 0x10)) & 0xffffffff)));
      // b245 @0x10000f40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t163 << 0x10)) & 0xffffffff;
      // b250 @0x10000f90
      t169 = (*(uint32_t*)((uint32_t*)((t140 + t60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t169;
      // b255 @0x10000fe0
      // b259 @0x10001020
      (*(uint32_t*)((uint32_t*)((t157 + 0x8)))) = (uint32_t)((((uint64_t)((t163 << 0x10)) & 0xffffffff) | ((uint64_t)((t151 >> 0x10)) & 0xffffffff)));
      // b263 @0x10001060
      _cse27 = (uint64_t)((t169 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse27;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse27 | ((uint64_t)((t163 >> 0x10)) & 0xffffffff);
      // b267 @0x100010a0
      (*(uint32_t*)((uint32_t*)((t157 + 0xc)))) = (uint32_t)((((uint64_t)((t169 << 0x10)) & 0xffffffff) | ((uint64_t)((t163 >> 0x10)) & 0xffffffff)));
      // b271 @0x100010e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t157 + 0x10;
      // b276 @0x10001130
      _cse28 = __entry_x25 + 0xe8;
      t175 = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t175 - 0x10;
      // b280 @0x10001170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t140 + 0x10;
      // b284 @0x100011b0
      if ((t175 - 0x10) <= 0x11) {
        // b288 @0x100011f0
        // b293 @0x10001240
        // b297 @0x10001280
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t65 - ((t65 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b300 @0x100012b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t140 + 0x2;
        goto L_0x10001250;
      } else {
        // b289 @0x10001200
        continue;
      }
    }
    while (true) {
L_0x10000d50:
      // b214 @0x10000d50
      t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t156 = (*(uint32_t*)((uint32_t*)((t155 - 0xc))));
      // b221 @0x10000dc0
      t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b228 @0x10000e30
      t162 = (*(uint32_t*)((uint32_t*)((t155 - 0x8))));
      // b234 @0x10000e90
      // b239 @0x10000ee0
      t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t166 + t60)))) = (uint32_t)((((uint64_t)((t156 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t159) >> 0x18)) & 0xffffffff)));
      // b244 @0x10000f30
      // b249 @0x10000f80
      t168 = (*(uint32_t*)((uint32_t*)((t155 - 0x4))));
      // b254 @0x10000fd0
      // b258 @0x10001010
      (*(uint32_t*)((uint32_t*)((t166 + 0x4)))) = (uint32_t)((((uint64_t)((t162 << 0x8)) & 0xffffffff) | ((uint64_t)((t156 >> 0x18)) & 0xffffffff)));
      // b262 @0x10001050
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t168 << 0x8)) & 0xffffffff;
      // b266 @0x10001090
      t173 = (*(uint32_t*)((uint32_t*)((t155 + t60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t173;
      // b270 @0x100010d0
      // b275 @0x10001120
      (*(uint32_t*)((uint32_t*)((t166 + 0x8)))) = (uint32_t)((((uint64_t)((t168 << 0x8)) & 0xffffffff) | ((uint64_t)((t162 >> 0x18)) & 0xffffffff)));
      // b279 @0x10001160
      _cse29 = (uint64_t)((t173 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse29;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse29 | ((uint64_t)((t168 >> 0x18)) & 0xffffffff);
      // b283 @0x100011a0
      (*(uint32_t*)((uint32_t*)((t166 + 0xc)))) = (uint32_t)((((uint64_t)((t173 << 0x8)) & 0xffffffff) | ((uint64_t)((t168 >> 0x18)) & 0xffffffff)));
      // b287 @0x100011e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t166 + 0x10;
      // b292 @0x10001230
      _cse30 = __entry_x25 + 0xe8;
      t177 = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t177 - 0x10;
      // b296 @0x10001270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t155 + 0x10;
      // b299 @0x100012a0
      if ((t177 - 0x10) <= 0x10) {
        // b301 @0x100012c0
        // b303 @0x100012e0
        // b304 @0x100012f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t65 - ((t65 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b305 @0x10001300
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t155 + 0x3;
        // b306 @0x10001310
        goto L_0x10001250;
      } else {
        // b302 @0x100012d0
        continue;
      }
    }
L_0x10000370:
    // b56 @0x10000370
    if ((t70 & 0x10) != 0x0) {
      // b63 @0x100003e0
      // b72 @0x10000470
      t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t82 = (*(uint8_t*)((uint8_t*)((t81 + t60))));
      // b81 @0x10000500
      t87 = (*(uint8_t*)((uint8_t*)((t81 + 0x1))));
      // b92 @0x100005b0
      t90 = (*(uint8_t*)((uint8_t*)((t81 + 0x2))));
      // b104 @0x10000670
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t95 + t60)))) = t82;
      // b115 @0x10000720
      (*(uint8_t*)((uint8_t*)((t95 + 0x1)))) = t87;
      // b127 @0x100007e0
      t103 = (*(uint8_t*)((uint8_t*)((t81 + 0x3))));
      // b140 @0x100008b0
      (*(uint8_t*)((uint8_t*)((t95 + 0x2)))) = t90;
      // b150 @0x10000950
      t114 = (*(uint8_t*)((uint8_t*)((t81 + 0x4))));
      // b162 @0x10000a10
      t118 = (*(uint8_t*)((uint8_t*)((t81 + 0x5))));
      // b173 @0x10000ac0
      (*(uint8_t*)((uint8_t*)((t95 + 0x3)))) = t103;
      // b183 @0x10000b60
      t143 = (*(uint8_t*)((uint8_t*)((t81 + 0x6))));
      // b193 @0x10000c00
      (*(uint8_t*)((uint8_t*)((t95 + 0x4)))) = t114;
      (*(uint8_t*)((uint8_t*)((t95 + 0x5)))) = t118;
      // b203 @0x10000ca0
      t153 = (*(uint8_t*)((uint8_t*)((t81 + 0x7))));
      // b210 @0x10000d10
      (*(uint8_t*)((uint8_t*)((t95 + 0x6)))) = t143;
      // b217 @0x10000d80
      t158 = (*(uint8_t*)((uint8_t*)((t81 + 0x8))));
      // b224 @0x10000df0
      t160 = (*(uint8_t*)((uint8_t*)((t81 + 0x9))));
      // b231 @0x10000e60
      (*(uint8_t*)((uint8_t*)((t95 + 0x7)))) = t153;
      // b237 @0x10000ec0
      t165 = (*(uint8_t*)((uint8_t*)((t81 + 0xa))));
      // b242 @0x10000f10
      (*(uint8_t*)((uint8_t*)((t95 + 0x8)))) = t158;
      (*(uint8_t*)((uint8_t*)((t95 + 0x9)))) = t160;
      // b247 @0x10000f60
      t167 = (*(uint8_t*)((uint8_t*)((t81 + 0xb))));
      // b252 @0x10000fb0
      (*(uint8_t*)((uint8_t*)((t95 + 0xa)))) = t165;
      // b257 @0x10001000
      t170 = (*(uint8_t*)((uint8_t*)((t81 + 0xc))));
      // b261 @0x10001040
      t172 = (*(uint8_t*)((uint8_t*)((t81 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t172;
      // b265 @0x10001080
      (*(uint8_t*)((uint8_t*)((t95 + 0xb)))) = t167;
      // b269 @0x100010c0
      t174 = (*(uint8_t*)((uint8_t*)((t81 + 0xe))));
      // b274 @0x10001110
      (*(uint8_t*)((uint8_t*)((t95 + 0xc)))) = t170;
      (*(uint8_t*)((uint8_t*)((t95 + 0xd)))) = t172;
      // b278 @0x10001150
      t176 = (*(uint8_t*)((uint8_t*)((t81 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t176;
      // b282 @0x10001190
      (*(uint8_t*)((uint8_t*)((t95 + 0xe)))) = t174;
      // b286 @0x100011d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81 + 0x10;
      // b291 @0x10001220
      // b295 @0x10001260
      (*(uint8_t*)((uint8_t*)((t95 + 0xf)))) = t176;
      // b298 @0x10001290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | (t95 + 0x10);
      t0 = t176;
    } else {
      // b64 @0x100003f0
    }
    // b73 @0x10000480
    // b82 @0x10000510
    if ((t70 & 0x8) != 0x0) {
      // b93 @0x100005c0
      // b105 @0x10000680
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t97 = (*(uint8_t*)((uint8_t*)((t96 + t60))));
      // b116 @0x10000730
      t100 = (*(uint8_t*)((uint8_t*)((t96 + 0x1))));
      // b128 @0x100007f0
      t104 = (*(uint8_t*)((uint8_t*)((t96 + 0x2))));
      // b141 @0x100008c0
      t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t109 + t60)))) = t97;
      // b151 @0x10000960
      (*(uint8_t*)((uint8_t*)((t109 + 0x1)))) = t100;
      // b163 @0x10000a20
      t119 = (*(uint8_t*)((uint8_t*)((t96 + 0x3))));
      // b174 @0x10000ad0
      (*(uint8_t*)((uint8_t*)((t109 + 0x2)))) = t104;
      // b184 @0x10000b70
      t144 = (*(uint8_t*)((uint8_t*)((t96 + 0x4))));
      // b194 @0x10000c10
      t148 = (*(uint8_t*)((uint8_t*)((t96 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t148;
      // b204 @0x10000cb0
      (*(uint8_t*)((uint8_t*)((t109 + 0x3)))) = t119;
      // b211 @0x10000d20
      t154 = (*(uint8_t*)((uint8_t*)((t96 + 0x6))));
      // b218 @0x10000d90
      (*(uint8_t*)((uint8_t*)((t109 + 0x4)))) = t144;
      (*(uint8_t*)((uint8_t*)((t109 + 0x5)))) = t148;
      // b225 @0x10000e00
      t161 = (*(uint8_t*)((uint8_t*)((t96 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t161;
      // b232 @0x10000e70
      (*(uint8_t*)((uint8_t*)((t109 + 0x6)))) = t154;
      // b238 @0x10000ed0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96 + 0x8;
      // b243 @0x10000f20
      // b248 @0x10000f70
      (*(uint8_t*)((uint8_t*)((t109 + 0x7)))) = t161;
      // b253 @0x10000fc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | (t109 + 0x8);
      t0 = t161;
    } else {
      // b94 @0x100005d0
    }
    // b106 @0x10000690
    // b117 @0x10000740
    if ((t70 & 0x4) != 0x0) {
      // b129 @0x10000800
      // b142 @0x100008d0
      t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t111 = (*(uint8_t*)((uint8_t*)((t110 + t60))));
      // b152 @0x10000970
      t115 = (*(uint8_t*)((uint8_t*)((t110 + 0x1))));
      // b164 @0x10000a30
      t120 = (*(uint8_t*)((uint8_t*)((t110 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t120;
      // b175 @0x10000ae0
      t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t136 + t60)))) = t111;
      // b185 @0x10000b80
      (*(uint8_t*)((uint8_t*)((t136 + 0x1)))) = t115;
      // b195 @0x10000c20
      t149 = (*(uint8_t*)((uint8_t*)((t110 + 0x3))));
      // b205 @0x10000cc0
      (*(uint8_t*)((uint8_t*)((t136 + 0x2)))) = t120;
      // b212 @0x10000d30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t110 + 0x4;
      // b219 @0x10000da0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t136 + 0x4;
      // b226 @0x10000e10
      (*(uint8_t*)((uint8_t*)((t136 + 0x3)))) = t149;
      // b233 @0x10000e80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | (t136 + 0x4);
      t0 = t149;
    } else {
      // b130 @0x10000810
    }
    // b143 @0x100008e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t70 & 0x2;
    // b153 @0x10000980
    if ((t70 & 0x2) != 0x0) {
      // b165 @0x10000a40
      // b176 @0x10000af0
      t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t138 = (*(uint8_t*)((uint8_t*)((t137 + t60))));
      // b186 @0x10000b90
      t145 = (*(uint8_t*)((uint8_t*)((t137 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t145;
      // b196 @0x10000c30
      t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t150 + t60)))) = t138;
      // b206 @0x10000cd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137 + 0x2;
      // b213 @0x10000d40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t150 + 0x2;
      // b220 @0x10000db0
      (*(uint8_t*)((uint8_t*)((t150 + 0x1)))) = t145;
      // b227 @0x10000e20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | (t150 + 0x2);
      t0 = t145;
    } else {
      // b166 @0x10000a50
    }
    // b177 @0x10000b00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t70 & 0x1;
    // b187 @0x10000ba0
    if ((t70 & 0x1) != 0x0) {
      // b197 @0x10000c40
      t5 = 0x1e5;
L_0x10000b20:
      // b179 @0x10000b20
      _cse31 = __entry_x25 + 0xc8;
      t139 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse31))) + t60))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t139;
      // b189 @0x10000bc0
      t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t146 + t60)))) = t139;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
      t0 = 0xc8;
      t1 = t146;
      t2 = 0x19;
      t3 = 0x273;
      t4 = 0x1b;
      goto L_0x10000a80;
    }
    // b198 @0x10000c50
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
    t1 = 0x4;
    t2 = 0x1a;
    t3 = 0x1a;
    t4 = 0x1;
    t5 = 0x292;
L_0x10000a80:
    // b169 @0x10000a80
    _cse32 = __entry_x25 + 0xf0;
    t121 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xc8;
    t122 = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t61;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t122;
    _cse34 = __entry_x25 + 0xd8;
    t123 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t123;
    _cse36 = __entry_x25 + 0xe8;
    t124 = (*(uint64_t*)((uint64_t*)(_cse36)));
    _cse37 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t124;
    _cse38 = __entry_x25 + 0xf8;
    t125 = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t125;
    t126 = (*(uint64_t*)((uint64_t*)((t121 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t121)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t126;
    t127 = (*(uint64_t*)((uint64_t*)((t121 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t127;
    t128 = (*(uint64_t*)((uint64_t*)((t121 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t128;
    t129 = (*(uint64_t*)((uint64_t*)((t121 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t129;
    t130 = (*(uint64_t*)((uint64_t*)((t121 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = t130;
    t131 = (*(uint64_t*)((uint64_t*)((t121 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t121 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t131;
    t132 = (*(uint64_t*)((uint64_t*)((t121 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t121 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t132;
    t133 = (*(uint64_t*)((uint64_t*)((t121 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t121 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = t133;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t121;
    t134 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
    _cse39 = t125 + 0x10;
    t135 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1349 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1347)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000330:
      // b52 @0x10000330
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t72 = (*(uint32_t*)((uint32_t*)((t71 + t60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t72;
      // b58 @0x10000390
      t74 = (*(uint32_t*)((uint32_t*)((t71 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t74;
      t75 = (*(uint32_t*)((uint32_t*)((t71 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t75;
      // b66 @0x10000410
      t78 = (*(uint32_t*)((uint32_t*)((t71 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t78;
      // b75 @0x100004a0
      t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t83 + t60)))) = t72;
      // b84 @0x10000530
      (*(uint32_t*)((uint32_t*)((t83 + 0x4)))) = t74;
      (*(uint32_t*)((uint32_t*)((t83 + 0x8)))) = t75;
      // b97 @0x10000600
      (*(uint32_t*)((uint32_t*)((t83 + 0xc)))) = t78;
      // b108 @0x100006b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t71 + 0x10;
      // b119 @0x10000760
      _cse40 = __entry_x25 + 0xd0;
      t101 = (*(uint64_t*)((uint64_t*)(_cse40)));
      (*(uint64_t*)((uint64_t*)(_cse40))) = t101 - 0x10;
      // b133 @0x10000840
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t83 + 0x10;
      // b144 @0x100008f0
      if ((t101 - 0x10) <= 0xf) {
        // b154 @0x10000990
        t0 = 0x17d424;
        goto L_0x100002f0;
      } else {
        // b155 @0x100009a0
        continue;
      }
    }
L_0x10000340:
    // b53 @0x10000340
    if ((t69 & 0x8) != 0x0) {
      // b59 @0x100003a0
      // b67 @0x10000420
      t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t80 = (*(uint32_t*)((uint32_t*)((t79 + t60))));
      // b76 @0x100004b0
      t84 = (*(uint32_t*)((uint32_t*)((t79 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t84;
      // b85 @0x10000540
      t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t88 + t60)))) = t80;
      // b98 @0x10000610
      (*(uint32_t*)((uint32_t*)((t88 + 0x4)))) = t84;
      // b109 @0x100006c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88 + 0x8;
      // b120 @0x10000770
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t79 + 0x8;
      t0 = 0x17d424;
    } else {
      // b60 @0x100003b0
    }
    // b68 @0x10000430
    // b77 @0x100004c0
    if ((t69 & 0x4) != 0x0) {
      // b86 @0x10000550
      // b99 @0x10000620
      t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t92 = (*(uint32_t*)((uint32_t*)((t91 + t60))));
      // b110 @0x100006d0
      t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t98 + t60)))) = t92;
      // b121 @0x10000780
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98 + 0x4;
      // b134 @0x10000850
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t91 + 0x4;
      t0 = t92;
    } else {
      // b87 @0x10000560
    }
    // b100 @0x10000630
    // b111 @0x100006e0
    if ((t69 & 0x2) != 0x0) {
      // b122 @0x10000790
      // b135 @0x10000860
      t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t106 = (*(uint8_t*)((uint8_t*)((t105 + t60))));
      // b145 @0x10000900
      t112 = (*(uint8_t*)((uint8_t*)((t105 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t112;
      // b156 @0x100009b0
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t116 + t60)))) = t106;
      // b167 @0x10000a60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t105 + 0x2;
      // b178 @0x10000b10
      // b188 @0x10000bb0
      (*(uint8_t*)((uint8_t*)((t116 + 0x1)))) = t112;
      // b199 @0x10000c60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | (t116 + 0x2);
      t0 = t112;
    } else {
      // b123 @0x100007a0
    }
    // b136 @0x10000870
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t69 & 0x1;
    // b146 @0x10000910
    if ((t69 & 0x1) != 0x0) {
      // b157 @0x100009c0
      // b168 @0x10000a70
      t5 = 0xe;
      goto L_0x10000b20;
    } else {
      // b158 @0x100009d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
      t1 = 0xd6;
      t2 = 0x1c;
      t3 = 0x1a;
      t4 = 0x1;
      t5 = 0x292;
      goto L_0x10000a80;
    }
  }
  // b29 @0x100001c0
  t0 = 0x13;
L_0x100001e0:
  // b31 @0x100001e0
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b33 @0x10000200
  if ((t63 & 0x3) != 0x0) {
    // b37 @0x10000240
    // b40 @0x10000270
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (0x20 <= t65) {
      // b44 @0x100002b0
      // b49 @0x10000300
      if ((t63 & 0x3) == 0x3) {
        // b55 @0x10000360
        // b62 @0x100003d0
        t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t77 = (*(uint32_t*)((uint32_t*)((t76 + t60))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t77;
        // b71 @0x10000460
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t63 + 0x1;
        // b80 @0x100004f0
        (*(uint8_t*)((uint8_t*)((t63 + t60)))) = (uint8_t)(t77);
        // b91 @0x100005a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t65 - 0x1;
        // b103 @0x10000660
        // b114 @0x10000710
        // b126 @0x100007d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76 + 0x10;
        goto L_0x100008a0;
      }
      // b54 @0x10000350
      // b61 @0x100003c0
      if ((t63 & 0x3) != 0x2) {
        // b69 @0x10000440
        // b78 @0x100004d0
        if ((t63 & 0x3) == 0x1) {
          // b88 @0x10000570
          // b101 @0x10000640
          t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t94 = (*(uint32_t*)((uint32_t*)((t93 + t60))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t94;
          // b112 @0x100006f0
          t99 = (*(uint8_t*)((uint8_t*)((t93 + 0x1))));
          // b124 @0x100007b0
          t102 = (*(uint8_t*)((uint8_t*)((t93 + 0x2))));
          // b137 @0x10000880
          (*(uint8_t*)((uint8_t*)((t63 + t60)))) = (uint8_t)(t94);
          // b147 @0x10000920
          (*(uint8_t*)((uint8_t*)((t63 + 0x1)))) = t99;
          // b159 @0x100009e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t63 + 0x3;
          // b170 @0x10000a90
          (*(uint8_t*)((uint8_t*)((t63 + 0x2)))) = t102;
          // b180 @0x10000b30
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t65 - 0x3;
          // b190 @0x10000bd0
          // b200 @0x10000c70
          // b207 @0x10000ce0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t93 + 0x10;
          goto L_0x10000d50;
        }
        // b89 @0x10000580
        goto L_0x10000310;
      }
      // b70 @0x10000450
      // b79 @0x100004e0
      t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t86 = (*(uint32_t*)((uint32_t*)((t85 + t60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t86;
      // b90 @0x10000590
      t89 = (*(uint8_t*)((uint8_t*)((t85 + 0x1))));
      // b102 @0x10000650
      (*(uint8_t*)((uint8_t*)((t63 + t60)))) = (uint8_t)(t86);
      // b113 @0x10000700
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t63 + 0x2;
      // b125 @0x100007c0
      (*(uint8_t*)((uint8_t*)((t63 + 0x1)))) = t89;
      // b138 @0x10000890
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t65 - 0x2;
      // b148 @0x10000930
      // b160 @0x100009f0
      // b171 @0x10000aa0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85 + 0x10;
      goto L_0x10000b40;
    }
    // b45 @0x100002c0
L_0x10000310:
    // b50 @0x10000310
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    goto L_0x10000370;
  }
  // b36 @0x10000230
  // b39 @0x10000260
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t60 | t64;
  if (0x10 > t64) {
    // b43 @0x100002a0
    t0 = 0x10;
L_0x100002f0:
    // b48 @0x100002f0
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    goto L_0x10000340;
  }
  // b42 @0x10000290
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t64 - 0x10;
  goto L_0x10000330;
}
