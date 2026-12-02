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
  uint16_t* t0;
  uint64_t t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12;
  uint64_t t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t93, t94, t95, t96, t98, t101;
  uint64_t t104, t106, t108, t110, t113, t116, t118, t120, t121, t123, t126, t130;
  uint64_t t132, t134, t135, t138, t141, t146, t147, t148, t149, t150, t151, t152;
  uint64_t t153, t154, t155, t156, t157, t158, t159, t160, t161, t162, t165, t167;
  uint64_t t171, t172, t175, t180, t182, t184, t191, t196, t200, t202, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49;
  uint64_t _cse50, _cse51;
  uint32_t t62, t97, t99, t100, t102, t103, t105, t109, t111, t117, t119, t133;
  uint32_t t142, t166, t176, t177, t181, t187, t188, t189, t193, t194, t198;
  uint8_t t92, t107, t112, t114, t115, t122, t124, t125, t127, t128, t129, t131;
  uint8_t t136, t137, t139, t140, t143, t144, t145, t163, t164, t168, t169, t170;
  uint8_t t173, t174, t178, t179, t183, t185, t186, t190, t192, t195, t197, t199;
  uint8_t t201;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xb0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038500;
  // b1 @0x10000000
  /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62038500;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038210;
  // b2 @0x10000010
  _cse9 = __entry_x25 + 0x70;
  t21 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t21 - 0xb0;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x8)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x18)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x28)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x38)))) = t25;
  _cse10 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x48)))) = t26;
  _cse12 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x58)))) = t27;
  _cse14 = __entry_x25 + 0xe8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x68)))) = t28;
  _cse16 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x78)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t32;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62038500;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038220;
  // b3 @0x10000020
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e2dc(__entry_x26, __entry_x27, 0x1774c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038240;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62038240;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t35 != 0x0) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038250;
  // b7 @0x10000060
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e2dc(__entry_x26, __entry_x27, 0x17774, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62038240);
  // b8 @0x10000070
  t38 = (*(uint64_t*)((uint64_t*)((t37 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b10 @0x10000090
  if (t38 == 0x0) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620384b0;
    // b14 @0x100000d0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x1774c, 0x22, /*undef*/0x0, 0x1b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620384d0;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620384d0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t41 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t41 != 0x0) {
      t0 = t41;
      goto L_0x10000130;
    }
    goto L_0x10000120;
L_0x10000050:
    // b6 @0x10000050
    t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t35)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t35;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %181 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%179)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000130:
    // b20 @0x10000130
    t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %245 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%243)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620384e0;
    // b22 @0x10000150
    _cse18 = __entry_x25 + 0xf0;
    t45 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xc8;
    t46 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t46;
    _cse21 = __entry_x25 + 0xd8;
    t47 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t47;
    _cse23 = __entry_x25 + 0xe8;
    t48 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t48;
    _cse25 = __entry_x25 + 0xf8;
    t49 = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((t45 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t45)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((t45 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((t45 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((t45 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((t45 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t45 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((t45 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t45 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((t45 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t45 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((t45 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t45 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t57;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t45;
    /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t58 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x620384d0);
    _cse26 = t49 + 0x10;
    t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %334 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%332)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x100003c0:
      // b61 @0x100003c0
      t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t92 = (*(uint8_t*)((uint8_t*)((t91 + t85))));
      // b66 @0x10000410
      t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t85 | t93;
      // b71 @0x10000460
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t91 + 0x1;
      // b77 @0x100004c0
      t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t98 + t85)))) = t92;
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98 + 0x1;
      // b94 @0x100005d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t93 - 0x1;
      // b103 @0x10000660
      if ((t85 | t93) != 0x1) {
        // b115 @0x10000720
        // b127 @0x100007e0
        // b138 @0x10000890
        if (((t91 + 0x1) & 0x3) == 0x0) {
          // b151 @0x10000960
          t1 = 0xe0;
          goto L_0x10000320;
        } else {
          // b152 @0x10000970
          continue;
        }
      } else {
        // b116 @0x10000730
        t1 = 0xe0;
        goto L_0x10000320;
      }
    }
    while (true) {
L_0x100009e0:
      // b159 @0x100009e0
      t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t133 = (*(uint32_t*)((uint32_t*)((t132 - 0xc))));
      // b169 @0x10000a80
      t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b181 @0x10000b40
      t142 = (*(uint32_t*)((uint32_t*)((t132 - 0x8))));
      // b192 @0x10000bf0
      // b202 @0x10000c90
      t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t167 + t85)))) = (uint32_t)((((uint64_t)((t133 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t138) >> 0x8)) & 0xffffffff)));
      // b212 @0x10000d30
      // b222 @0x10000dd0
      t177 = (*(uint32_t*)((uint32_t*)((t132 - 0x4))));
      // b229 @0x10000e40
      // b236 @0x10000eb0
      (*(uint32_t*)((uint32_t*)((t167 + 0x4)))) = (uint32_t)((((uint64_t)((t142 << 0x18)) & 0xffffffff) | ((uint64_t)((t133 >> 0x8)) & 0xffffffff)));
      // b243 @0x10000f20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t177 << 0x18)) & 0xffffffff;
      // b250 @0x10000f90
      t189 = (*(uint32_t*)((uint32_t*)((t132 + t85))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t189;
      // b256 @0x10000ff0
      // b261 @0x10001040
      (*(uint32_t*)((uint32_t*)((t167 + 0x8)))) = (uint32_t)((((uint64_t)((t177 << 0x18)) & 0xffffffff) | ((uint64_t)((t142 >> 0x8)) & 0xffffffff)));
      // b266 @0x10001090
      _cse27 = (uint64_t)((t189 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse27;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse27 | ((uint64_t)((t177 >> 0x8)) & 0xffffffff);
      // b271 @0x100010e0
      (*(uint32_t*)((uint32_t*)((t167 + 0xc)))) = (uint32_t)((((uint64_t)((t189 << 0x18)) & 0xffffffff) | ((uint64_t)((t177 >> 0x8)) & 0xffffffff)));
      // b276 @0x10001130
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t167 + 0x10;
      // b280 @0x10001170
      _cse28 = __entry_x25 + 0xe8;
      t196 = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t196 - 0x10;
      // b284 @0x100011b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t132 + 0x10;
      // b288 @0x100011f0
      if ((t196 - 0x10) <= 0x12) {
        // b292 @0x10001230
        // b297 @0x10001280
        // b301 @0x100012c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t90 - ((t90 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b305 @0x10001300
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t132 + 0x1;
        // b310 @0x10001350
L_0x10001390:
        // b314 @0x10001390
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t1 = 0x17d424;
        goto L_0x10000450;
      } else {
        // b293 @0x10001240
        continue;
      }
    }
    while (true) {
L_0x10000c80:
      // b201 @0x10000c80
      t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t166 = (*(uint32_t*)((uint32_t*)((t165 - 0xc))));
      // b211 @0x10000d20
      t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b221 @0x10000dc0
      t176 = (*(uint32_t*)((uint32_t*)((t165 - 0x8))));
      // b228 @0x10000e30
      // b235 @0x10000ea0
      t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t182 + t85)))) = (uint32_t)((((uint64_t)((t166 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t172) >> 0x10)) & 0xffffffff)));
      // b242 @0x10000f10
      // b249 @0x10000f80
      t188 = (*(uint32_t*)((uint32_t*)((t165 - 0x4))));
      // b255 @0x10000fe0
      // b260 @0x10001030
      (*(uint32_t*)((uint32_t*)((t182 + 0x4)))) = (uint32_t)((((uint64_t)((t176 << 0x10)) & 0xffffffff) | ((uint64_t)((t166 >> 0x10)) & 0xffffffff)));
      // b265 @0x10001080
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t188 << 0x10)) & 0xffffffff;
      // b270 @0x100010d0
      t194 = (*(uint32_t*)((uint32_t*)((t165 + t85))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t194;
      // b275 @0x10001120
      // b279 @0x10001160
      (*(uint32_t*)((uint32_t*)((t182 + 0x8)))) = (uint32_t)((((uint64_t)((t188 << 0x10)) & 0xffffffff) | ((uint64_t)((t176 >> 0x10)) & 0xffffffff)));
      // b283 @0x100011a0
      _cse29 = (uint64_t)((t194 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse29;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse29 | ((uint64_t)((t188 >> 0x10)) & 0xffffffff);
      // b287 @0x100011e0
      (*(uint32_t*)((uint32_t*)((t182 + 0xc)))) = (uint32_t)((((uint64_t)((t194 << 0x10)) & 0xffffffff) | ((uint64_t)((t188 >> 0x10)) & 0xffffffff)));
      // b291 @0x10001220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t182 + 0x10;
      // b296 @0x10001270
      _cse30 = __entry_x25 + 0xe8;
      t200 = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t200 - 0x10;
      // b300 @0x100012b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t165 + 0x10;
      // b304 @0x100012f0
      if ((t200 - 0x10) <= 0x11) {
        // b308 @0x10001330
        // b313 @0x10001380
        // b317 @0x100013c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t90 - ((t90 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b320 @0x100013f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t165 + 0x2;
        goto L_0x10001390;
      } else {
        // b309 @0x10001340
        continue;
      }
    }
    while (true) {
L_0x10000e90:
      // b234 @0x10000e90
      t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t181 = (*(uint32_t*)((uint32_t*)((t180 - 0xc))));
      // b241 @0x10000f00
      t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b248 @0x10000f70
      t187 = (*(uint32_t*)((uint32_t*)((t180 - 0x8))));
      // b254 @0x10000fd0
      // b259 @0x10001020
      t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t191 + t85)))) = (uint32_t)((((uint64_t)((t181 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t184) >> 0x18)) & 0xffffffff)));
      // b264 @0x10001070
      // b269 @0x100010c0
      t193 = (*(uint32_t*)((uint32_t*)((t180 - 0x4))));
      // b274 @0x10001110
      // b278 @0x10001150
      (*(uint32_t*)((uint32_t*)((t191 + 0x4)))) = (uint32_t)((((uint64_t)((t187 << 0x8)) & 0xffffffff) | ((uint64_t)((t181 >> 0x18)) & 0xffffffff)));
      // b282 @0x10001190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t193 << 0x8)) & 0xffffffff;
      // b286 @0x100011d0
      t198 = (*(uint32_t*)((uint32_t*)((t180 + t85))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t198;
      // b290 @0x10001210
      // b295 @0x10001260
      (*(uint32_t*)((uint32_t*)((t191 + 0x8)))) = (uint32_t)((((uint64_t)((t193 << 0x8)) & 0xffffffff) | ((uint64_t)((t187 >> 0x18)) & 0xffffffff)));
      // b299 @0x100012a0
      _cse31 = (uint64_t)((t198 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse31;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse31 | ((uint64_t)((t193 >> 0x18)) & 0xffffffff);
      // b303 @0x100012e0
      (*(uint32_t*)((uint32_t*)((t191 + 0xc)))) = (uint32_t)((((uint64_t)((t198 << 0x8)) & 0xffffffff) | ((uint64_t)((t193 >> 0x18)) & 0xffffffff)));
      // b307 @0x10001320
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t191 + 0x10;
      // b312 @0x10001370
      _cse32 = __entry_x25 + 0xe8;
      t202 = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t202 - 0x10;
      // b316 @0x100013b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t180 + 0x10;
      // b319 @0x100013e0
      if ((t202 - 0x10) <= 0x10) {
        // b321 @0x10001400
        // b323 @0x10001420
        // b324 @0x10001430
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t90 - ((t90 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b325 @0x10001440
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t180 + 0x3;
        // b326 @0x10001450
        goto L_0x10001390;
      } else {
        // b322 @0x10001410
        continue;
      }
    }
L_0x100004b0:
    // b76 @0x100004b0
    if ((t95 & 0x10) != 0x0) {
      // b83 @0x10000520
      // b92 @0x100005b0
      t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t107 = (*(uint8_t*)((uint8_t*)((t106 + t85))));
      // b101 @0x10000640
      t112 = (*(uint8_t*)((uint8_t*)((t106 + 0x1))));
      // b112 @0x100006f0
      t115 = (*(uint8_t*)((uint8_t*)((t106 + 0x2))));
      // b124 @0x100007b0
      t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t120 + t85)))) = t107;
      // b135 @0x10000860
      (*(uint8_t*)((uint8_t*)((t120 + 0x1)))) = t112;
      // b147 @0x10000920
      t128 = (*(uint8_t*)((uint8_t*)((t106 + 0x3))));
      // b160 @0x100009f0
      (*(uint8_t*)((uint8_t*)((t120 + 0x2)))) = t115;
      // b170 @0x10000a90
      t139 = (*(uint8_t*)((uint8_t*)((t106 + 0x4))));
      // b182 @0x10000b50
      t143 = (*(uint8_t*)((uint8_t*)((t106 + 0x5))));
      // b193 @0x10000c00
      (*(uint8_t*)((uint8_t*)((t120 + 0x3)))) = t128;
      // b203 @0x10000ca0
      t168 = (*(uint8_t*)((uint8_t*)((t106 + 0x6))));
      // b213 @0x10000d40
      (*(uint8_t*)((uint8_t*)((t120 + 0x4)))) = t139;
      (*(uint8_t*)((uint8_t*)((t120 + 0x5)))) = t143;
      // b223 @0x10000de0
      t178 = (*(uint8_t*)((uint8_t*)((t106 + 0x7))));
      // b230 @0x10000e50
      (*(uint8_t*)((uint8_t*)((t120 + 0x6)))) = t168;
      // b237 @0x10000ec0
      t183 = (*(uint8_t*)((uint8_t*)((t106 + 0x8))));
      // b244 @0x10000f30
      t185 = (*(uint8_t*)((uint8_t*)((t106 + 0x9))));
      // b251 @0x10000fa0
      (*(uint8_t*)((uint8_t*)((t120 + 0x7)))) = t178;
      // b257 @0x10001000
      t190 = (*(uint8_t*)((uint8_t*)((t106 + 0xa))));
      // b262 @0x10001050
      (*(uint8_t*)((uint8_t*)((t120 + 0x8)))) = t183;
      (*(uint8_t*)((uint8_t*)((t120 + 0x9)))) = t185;
      // b267 @0x100010a0
      t192 = (*(uint8_t*)((uint8_t*)((t106 + 0xb))));
      // b272 @0x100010f0
      (*(uint8_t*)((uint8_t*)((t120 + 0xa)))) = t190;
      // b277 @0x10001140
      t195 = (*(uint8_t*)((uint8_t*)((t106 + 0xc))));
      // b281 @0x10001180
      t197 = (*(uint8_t*)((uint8_t*)((t106 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t197;
      // b285 @0x100011c0
      (*(uint8_t*)((uint8_t*)((t120 + 0xb)))) = t192;
      // b289 @0x10001200
      t199 = (*(uint8_t*)((uint8_t*)((t106 + 0xe))));
      // b294 @0x10001250
      (*(uint8_t*)((uint8_t*)((t120 + 0xc)))) = t195;
      (*(uint8_t*)((uint8_t*)((t120 + 0xd)))) = t197;
      // b298 @0x10001290
      t201 = (*(uint8_t*)((uint8_t*)((t106 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t201;
      // b302 @0x100012d0
      (*(uint8_t*)((uint8_t*)((t120 + 0xe)))) = t199;
      // b306 @0x10001310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t106 + 0x10;
      // b311 @0x10001360
      // b315 @0x100013a0
      (*(uint8_t*)((uint8_t*)((t120 + 0xf)))) = t201;
      // b318 @0x100013d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85 | (t120 + 0x10);
      t1 = t201;
    } else {
      // b84 @0x10000530
    }
    // b93 @0x100005c0
    // b102 @0x10000650
    if ((t95 & 0x8) != 0x0) {
      // b113 @0x10000700
      // b125 @0x100007c0
      t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t122 = (*(uint8_t*)((uint8_t*)((t121 + t85))));
      // b136 @0x10000870
      t125 = (*(uint8_t*)((uint8_t*)((t121 + 0x1))));
      // b148 @0x10000930
      t129 = (*(uint8_t*)((uint8_t*)((t121 + 0x2))));
      // b161 @0x10000a00
      t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t134 + t85)))) = t122;
      // b171 @0x10000aa0
      (*(uint8_t*)((uint8_t*)((t134 + 0x1)))) = t125;
      // b183 @0x10000b60
      t144 = (*(uint8_t*)((uint8_t*)((t121 + 0x3))));
      // b194 @0x10000c10
      (*(uint8_t*)((uint8_t*)((t134 + 0x2)))) = t129;
      // b204 @0x10000cb0
      t169 = (*(uint8_t*)((uint8_t*)((t121 + 0x4))));
      // b214 @0x10000d50
      t173 = (*(uint8_t*)((uint8_t*)((t121 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t173;
      // b224 @0x10000df0
      (*(uint8_t*)((uint8_t*)((t134 + 0x3)))) = t144;
      // b231 @0x10000e60
      t179 = (*(uint8_t*)((uint8_t*)((t121 + 0x6))));
      // b238 @0x10000ed0
      (*(uint8_t*)((uint8_t*)((t134 + 0x4)))) = t169;
      (*(uint8_t*)((uint8_t*)((t134 + 0x5)))) = t173;
      // b245 @0x10000f40
      t186 = (*(uint8_t*)((uint8_t*)((t121 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t186;
      // b252 @0x10000fb0
      (*(uint8_t*)((uint8_t*)((t134 + 0x6)))) = t179;
      // b258 @0x10001010
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t121 + 0x8;
      // b263 @0x10001060
      // b268 @0x100010b0
      (*(uint8_t*)((uint8_t*)((t134 + 0x7)))) = t186;
      // b273 @0x10001100
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85 | (t134 + 0x8);
      t1 = t186;
    } else {
      // b114 @0x10000710
    }
    // b126 @0x100007d0
    // b137 @0x10000880
    if ((t95 & 0x4) != 0x0) {
      // b149 @0x10000940
      // b162 @0x10000a10
      t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t136 = (*(uint8_t*)((uint8_t*)((t135 + t85))));
      // b172 @0x10000ab0
      t140 = (*(uint8_t*)((uint8_t*)((t135 + 0x1))));
      // b184 @0x10000b70
      t145 = (*(uint8_t*)((uint8_t*)((t135 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t145;
      // b195 @0x10000c20
      t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t161 + t85)))) = t136;
      // b205 @0x10000cc0
      (*(uint8_t*)((uint8_t*)((t161 + 0x1)))) = t140;
      // b215 @0x10000d60
      t174 = (*(uint8_t*)((uint8_t*)((t135 + 0x3))));
      // b225 @0x10000e00
      (*(uint8_t*)((uint8_t*)((t161 + 0x2)))) = t145;
      // b232 @0x10000e70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t135 + 0x4;
      // b239 @0x10000ee0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t161 + 0x4;
      // b246 @0x10000f50
      (*(uint8_t*)((uint8_t*)((t161 + 0x3)))) = t174;
      // b253 @0x10000fc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85 | (t161 + 0x4);
      t1 = t174;
    } else {
      // b150 @0x10000950
    }
    // b163 @0x10000a20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t95 & 0x2;
    // b173 @0x10000ac0
    if ((t95 & 0x2) != 0x0) {
      // b185 @0x10000b80
      // b196 @0x10000c30
      t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t163 = (*(uint8_t*)((uint8_t*)((t162 + t85))));
      // b206 @0x10000cd0
      t170 = (*(uint8_t*)((uint8_t*)((t162 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t170;
      // b216 @0x10000d70
      t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t175 + t85)))) = t163;
      // b226 @0x10000e10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t162 + 0x2;
      // b233 @0x10000e80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t175 + 0x2;
      // b240 @0x10000ef0
      (*(uint8_t*)((uint8_t*)((t175 + 0x1)))) = t170;
      // b247 @0x10000f60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85 | (t175 + 0x2);
      t1 = t170;
    } else {
      // b186 @0x10000b90
    }
    // b197 @0x10000c40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t95 & 0x1;
    // b207 @0x10000ce0
    if ((t95 & 0x1) != 0x0) {
      // b217 @0x10000d80
      t6 = 0x1e5;
L_0x10000c60:
      // b199 @0x10000c60
      _cse33 = __entry_x25 + 0xc8;
      t164 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse33))) + t85))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = t164;
      // b209 @0x10000d00
      t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t171 + t85)))) = t164;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
      t1 = 0xc8;
      t2 = t171;
      t3 = 0x19;
      t4 = 0x273;
      t5 = 0x1b;
      goto L_0x10000bc0;
    }
    // b218 @0x10000d90
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
    t2 = 0x4;
    t3 = 0x1a;
    t4 = 0x1a;
    t5 = 0x1;
    t6 = 0x292;
L_0x10000bc0:
    // b189 @0x10000bc0
    _cse34 = __entry_x25 + 0xf0;
    t146 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xc8;
    t147 = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t86;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t147;
    _cse36 = __entry_x25 + 0xd8;
    t148 = (*(uint64_t*)((uint64_t*)(_cse36)));
    _cse37 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t148;
    _cse38 = __entry_x25 + 0xe8;
    t149 = (*(uint64_t*)((uint64_t*)(_cse38)));
    _cse39 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t149;
    _cse40 = __entry_x25 + 0xf8;
    t150 = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t150;
    t151 = (*(uint64_t*)((uint64_t*)((t146 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t146)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t151;
    t152 = (*(uint64_t*)((uint64_t*)((t146 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t146 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t152;
    t153 = (*(uint64_t*)((uint64_t*)((t146 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t146 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t153;
    t154 = (*(uint64_t*)((uint64_t*)((t146 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t146 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t154;
    t155 = (*(uint64_t*)((uint64_t*)((t146 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t146 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t155;
    t156 = (*(uint64_t*)((uint64_t*)((t146 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t146 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t156;
    t157 = (*(uint64_t*)((uint64_t*)((t146 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t146 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = t157;
    t158 = (*(uint64_t*)((uint64_t*)((t146 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t146 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = t158;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t146;
    t159 = sub_16e25c(__entry_x27, t1, 0x0, t2, t3, t4, t5, t6);
    _cse41 = t150 + 0x10;
    t160 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1529 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1527)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000470:
      // b72 @0x10000470
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t97 = (*(uint32_t*)((uint32_t*)((t96 + t85))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t97;
      // b78 @0x100004d0
      t99 = (*(uint32_t*)((uint32_t*)((t96 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t99;
      t100 = (*(uint32_t*)((uint32_t*)((t96 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t100;
      // b86 @0x10000550
      t103 = (*(uint32_t*)((uint32_t*)((t96 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t103;
      // b95 @0x100005e0
      t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t108 + t85)))) = t97;
      // b104 @0x10000670
      (*(uint32_t*)((uint32_t*)((t108 + 0x4)))) = t99;
      (*(uint32_t*)((uint32_t*)((t108 + 0x8)))) = t100;
      // b117 @0x10000740
      (*(uint32_t*)((uint32_t*)((t108 + 0xc)))) = t103;
      // b128 @0x100007f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96 + 0x10;
      // b139 @0x100008a0
      _cse42 = __entry_x25 + 0xd0;
      t126 = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)(_cse42))) = t126 - 0x10;
      // b153 @0x10000980
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t108 + 0x10;
      // b164 @0x10000a30
      if ((t126 - 0x10) <= 0xf) {
        // b174 @0x10000ad0
        t1 = 0x17d424;
        goto L_0x10000430;
      } else {
        // b175 @0x10000ae0
        continue;
      }
    }
L_0x10000480:
    // b73 @0x10000480
    if ((t94 & 0x8) != 0x0) {
      // b79 @0x100004e0
      // b87 @0x10000560
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t105 = (*(uint32_t*)((uint32_t*)((t104 + t85))));
      // b96 @0x100005f0
      t109 = (*(uint32_t*)((uint32_t*)((t104 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t109;
      // b105 @0x10000680
      t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t113 + t85)))) = t105;
      // b118 @0x10000750
      (*(uint32_t*)((uint32_t*)((t113 + 0x4)))) = t109;
      // b129 @0x10000800
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t113 + 0x8;
      // b140 @0x100008b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104 + 0x8;
      t1 = 0x17d424;
    } else {
      // b80 @0x100004f0
    }
    // b88 @0x10000570
    // b97 @0x10000600
    if ((t94 & 0x4) != 0x0) {
      // b106 @0x10000690
      // b119 @0x10000760
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t117 = (*(uint32_t*)((uint32_t*)((t116 + t85))));
      // b130 @0x10000810
      t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t123 + t85)))) = t117;
      // b141 @0x100008c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t123 + 0x4;
      // b154 @0x10000990
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116 + 0x4;
      t1 = t117;
    } else {
      // b107 @0x100006a0
    }
    // b120 @0x10000770
    // b131 @0x10000820
    if ((t94 & 0x2) != 0x0) {
      // b142 @0x100008d0
      // b155 @0x100009a0
      t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t131 = (*(uint8_t*)((uint8_t*)((t130 + t85))));
      // b165 @0x10000a40
      t137 = (*(uint8_t*)((uint8_t*)((t130 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t137;
      // b176 @0x10000af0
      t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t141 + t85)))) = t131;
      // b187 @0x10000ba0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t130 + 0x2;
      // b198 @0x10000c50
      // b208 @0x10000cf0
      (*(uint8_t*)((uint8_t*)((t141 + 0x1)))) = t137;
      // b219 @0x10000da0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85 | (t141 + 0x2);
      t1 = t137;
    } else {
      // b143 @0x100008e0
    }
    // b156 @0x100009b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t94 & 0x1;
    // b166 @0x10000a50
    if ((t94 & 0x1) != 0x0) {
      // b177 @0x10000b00
      // b188 @0x10000bb0
      t6 = 0xe;
      goto L_0x10000c60;
    } else {
      // b178 @0x10000b10
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
      t2 = 0xd6;
      t3 = 0x1c;
      t4 = 0x1a;
      t5 = 0x1;
      t6 = 0x292;
      goto L_0x10000bc0;
    }
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620382c0;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620382c0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_161474(__entry_x28, __entry_x27, 0x2c, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x206);
  if (t40 != 0x0) {
    // b18 @0x10000110
    t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t40)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t40;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %235 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%233)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b17 @0x10000100
  // b21 @0x10000140
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t44 != 0x0) {
    // b23 @0x10000160
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t44;
    // b27 @0x100001a0
    (*(uint8_t*)((uint8_t*)((t44 + 0xf)))) = 0x0;
    (*(uint8_t*)((uint8_t*)((t44 + 0xe)))) = 0x0;
    (*(uint8_t*)((uint8_t*)((t44 + 0xd)))) = 0x0;
    // b29 @0x100001c0
    (*(uint8_t*)((uint8_t*)((t44 + 0xc)))) = 0x0;
    (*(uint8_t*)((uint8_t*)((t44 + 0xb)))) = 0x0;
    (*(uint8_t*)((uint8_t*)((t44 + 0xa)))) = 0x0;
    // b30 @0x100001d0
    (*(uint8_t*)((uint8_t*)((t44 + 0x9)))) = 0x0;
    (*(uint8_t*)((uint8_t*)((t44 + 0x8)))) = 0x0;
    // b31 @0x100001e0
    t62 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + 0x8))));
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)(t62) + 0x1;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t62) + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620383c0;
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620383c0;
    t63 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x18, 0x25e, 0x18c870, 0xc0, 0x8);
    if (t63 != 0x0) {
      // b36 @0x10000230
      t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t63)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t63;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %476 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%474)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b35 @0x10000220
    // b37 @0x10000240
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((t65 + t66)))) = t67;
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t66 | t65;
    if (t67 == 0x0) {
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620384b0;
      // b42 @0x10000290
      t69 = sub_16e2dc(__entry_x26, __entry_x27, 0x1774c, 0x8, t66 | t65, 0x19, t67, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t69;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620384d0;
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620384d0;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t70 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t70 == 0x0) {
        goto L_0x10000120;
      } else {
        t0 = t70;
      }
      goto L_0x10000130;
    }
    // b39 @0x10000260
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t66 | t67;
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t68 + t66))));
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (int64_t)((int32_t)((*(uint32_t*)((uint32_t*)((t68 + 0x8))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038440;
    // b45 @0x100002c0
    t71 = sub_16e220(__entry_x27, t68, 0xa, 0x1b, 0x0, 0x8, 0x170cd4, t66 | t67);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62038440;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052540;
    // b46 @0x100002d0
    _cse43 = __entry_x25 + 0x70;
    t72 = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)(_cse43))) = t72 - 0x80;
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
    _cse44 = __entry_x25 + 0xc8;
    t77 = (*(uint64_t*)((uint64_t*)(_cse44)));
    _cse45 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t72 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)((t72 + 0x48)))) = t77;
    _cse46 = __entry_x25 + 0xd8;
    t78 = (*(uint64_t*)((uint64_t*)(_cse46)));
    _cse47 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t72 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
    (*(uint64_t*)((uint64_t*)((t72 + 0x58)))) = t78;
    _cse48 = __entry_x25 + 0xe8;
    t79 = (*(uint64_t*)((uint64_t*)(_cse48)));
    _cse49 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t72 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)((t72 + 0x68)))) = t79;
    _cse50 = __entry_x25 + 0xf8;
    t80 = (*(uint64_t*)((uint64_t*)(_cse50)));
    _cse51 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t72 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
    (*(uint64_t*)((uint64_t*)((t72 + 0x78)))) = t80;
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse48))) = t83;
    (*(uint64_t*)((uint64_t*)(_cse51))) = t72;
    (*(uint64_t*)((uint64_t*)(_cse50))) = 0x62038440;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t84 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b47 @0x100002e0
    t85 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85 | t86;
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
      // b48 @0x100002f0
      // b50 @0x10000310
      t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b52 @0x10000330
      if ((t87 & 0x3) == 0x0) {
        // b55 @0x10000360
        t1 = 0xf;
        goto L_0x10000320;
      }
      // b54 @0x10000350
      // b58 @0x10000390
      goto L_0x100003c0;
    }
    // b49 @0x10000300
    t1 = 0x13;
L_0x10000320:
    // b51 @0x10000320
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b53 @0x10000340
    if ((t88 & 0x3) == 0x0) {
      // b56 @0x10000370
      // b59 @0x100003a0
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t85 | t89;
      if (0x10 <= t89) {
        // b62 @0x100003d0
        // b67 @0x10000420
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t89 - 0x10;
        goto L_0x10000470;
      }
      // b63 @0x100003e0
      t1 = 0x10;
L_0x10000430:
      // b68 @0x10000430
      t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      goto L_0x10000480;
    }
    // b57 @0x10000380
    // b60 @0x100003b0
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (0x20 <= t90) {
      // b64 @0x100003f0
      // b69 @0x10000440
      if ((t88 & 0x3) == 0x3) {
        // b75 @0x100004a0
        // b82 @0x10000510
        t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t102 = (*(uint32_t*)((uint32_t*)((t101 + t85))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t102;
        // b91 @0x100005a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t88 + 0x1;
        // b100 @0x10000630
        (*(uint8_t*)((uint8_t*)((t88 + t85)))) = (uint8_t)(t102);
        // b111 @0x100006e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t90 - 0x1;
        // b123 @0x100007a0
        // b134 @0x10000850
        // b146 @0x10000910
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t101 + 0x10;
        goto L_0x100009e0;
      }
      // b74 @0x10000490
      // b81 @0x10000500
      if ((t88 & 0x3) != 0x2) {
        // b89 @0x10000580
        // b98 @0x10000610
        if ((t88 & 0x3) == 0x1) {
          // b108 @0x100006b0
          // b121 @0x10000780
          t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t119 = (*(uint32_t*)((uint32_t*)((t118 + t85))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t119;
          // b132 @0x10000830
          t124 = (*(uint8_t*)((uint8_t*)((t118 + 0x1))));
          // b144 @0x100008f0
          t127 = (*(uint8_t*)((uint8_t*)((t118 + 0x2))));
          // b157 @0x100009c0
          (*(uint8_t*)((uint8_t*)((t88 + t85)))) = (uint8_t)(t119);
          // b167 @0x10000a60
          (*(uint8_t*)((uint8_t*)((t88 + 0x1)))) = t124;
          // b179 @0x10000b20
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t88 + 0x3;
          // b190 @0x10000bd0
          (*(uint8_t*)((uint8_t*)((t88 + 0x2)))) = t127;
          // b200 @0x10000c70
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t90 - 0x3;
          // b210 @0x10000d10
          // b220 @0x10000db0
          // b227 @0x10000e20
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t118 + 0x10;
          goto L_0x10000e90;
        }
        // b109 @0x100006c0
        goto L_0x10000450;
      }
      // b90 @0x10000590
      // b99 @0x10000620
      t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t111 = (*(uint32_t*)((uint32_t*)((t110 + t85))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t111;
      // b110 @0x100006d0
      t114 = (*(uint8_t*)((uint8_t*)((t110 + 0x1))));
      // b122 @0x10000790
      (*(uint8_t*)((uint8_t*)((t88 + t85)))) = (uint8_t)(t111);
      // b133 @0x10000840
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t88 + 0x2;
      // b145 @0x10000900
      (*(uint8_t*)((uint8_t*)((t88 + 0x1)))) = t114;
      // b158 @0x100009d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t90 - 0x2;
      // b168 @0x10000a70
      // b180 @0x10000b30
      // b191 @0x10000be0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t110 + 0x10;
      goto L_0x10000c80;
    }
    // b65 @0x10000400
L_0x10000450:
    // b70 @0x10000450
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    goto L_0x100004b0;
  }
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620384b0;
  // b26 @0x10000190
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_16e2dc(__entry_x26, __entry_x27, 0x1774c, 0x1e, /*undef*/0x0, 0x8, 0x620382c0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620384d0;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620384d0;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t61 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t61 != 0x0) {
    t0 = t61;
    goto L_0x10000130;
  }
  goto L_0x10000120;
}
