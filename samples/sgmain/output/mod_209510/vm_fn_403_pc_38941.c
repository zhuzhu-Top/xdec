#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t99, t100, t101, t102, t104, t107, t110, t112, t114, t116;
  uint64_t t119, t122, t124, t126, t127, t129, t132, t136, t138, t140, t141, t144;
  uint64_t t147, t152, t153, t154, t155, t156, t157, t158, t159, t160, t161, t162;
  uint64_t t163, t164, t165, t166, t167, t168, t171, t173, t177, t178, t181, t186;
  uint64_t t188, t190, t197, t202, t206, t208, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint64_t _cse54, _cse55, _cse56;
  uint8_t t98, t113, t118, t120, t121, t128, t130, t131, t133, t134, t135, t137;
  uint8_t t142, t143, t145, t146, t149, t150, t151, t169, t170, t174, t175, t176;
  uint8_t t179, t180, t184, t185, t189, t191, t192, t196, t198, t201, t203, t205;
  uint8_t t207;
  uint32_t t103, t105, t106, t108, t109, t111, t115, t117, t123, t125, t139, t148;
  uint32_t t172, t182, t183, t187, t193, t194, t195, t199, t200, t204;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xb0;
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
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t25 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t26 == 0x0) {
    // b7 @0x10000060
    t0 = 0x6;
    t1 = 0x19;
    t2 = 0x292;
    goto L_0x10000040;
L_0x10000020:
    // b3 @0x10000020
    t0 = 0x8;
    t1 = 0x18;
    t2 = 0x181aa8;
L_0x10000040:
    // b5 @0x10000040
    t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62098270;
    // b8 @0x10000070
    _cse9 = __entry_x25 + 0xf0;
    t29 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t27 | t28;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
    _cse10 = __entry_x25 + 0xd8;
    t30 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t30;
    _cse12 = __entry_x25 + 0xe8;
    t31 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t31;
    _cse14 = __entry_x25 + 0xf8;
    t32 = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t32;
    t33 = (*(uint64_t*)((uint64_t*)((t29 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t29)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t33;
    t34 = (*(uint64_t*)((uint64_t*)((t29 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t34;
    t35 = (*(uint64_t*)((uint64_t*)((t29 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((t29 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((t29 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((t29 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t29 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((t29 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t29 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((t29 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t29 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t29;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t41 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, /*undef*/0x0, t1, t28, t2);
    _cse15 = t32 + 0x10;
    t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %182 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%180)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000050:
    // b6 @0x10000050
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x8))));
    t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t43 | t26;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62098240;
    // b10 @0x10000090
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t44 = sub_16e220(__entry_x27, /*undef*/0x0, 0x8, /*undef*/0x0, 0x0, 0x18, t43, t26);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62098240;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5070;
    // b11 @0x100000a0
    _cse16 = __entry_x25 + 0x70;
    t45 = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t45 - 0xb0;
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x8)))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x18)))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x28)))) = t48;
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x38)))) = t49;
    _cse17 = __entry_x25 + 0xc8;
    t50 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x48)))) = t50;
    _cse19 = __entry_x25 + 0xd8;
    t51 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x58)))) = t51;
    _cse21 = __entry_x25 + 0xe8;
    t52 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x68)))) = t52;
    _cse23 = __entry_x25 + 0xf8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x78)))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t56;
    (*(uint64_t*)((uint64_t*)(_cse24))) = t45;
    (*(uint64_t*)((uint64_t*)(_cse23))) = 0x62098240;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b12 @0x100000b0
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t58 != 0x0) {
      // b13 @0x100000c0
      // b15 @0x100000e0
      t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if (t59 == 0x0) {
        // b18 @0x10000110
        t3 = 0x19;
        t4 = 0x19;
        t5 = 0x292;
        goto L_0x100000f0;
      }
      // b17 @0x10000100
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x10;
      t76 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t76 | t59;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t76 | t58;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a50f0;
      // b21 @0x10000140
      t77 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0x9, 0x0, t76, t59);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a50f0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99d0;
      // b22 @0x10000150
      _cse25 = __entry_x25 + 0x70;
      t78 = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t78 - 0x80;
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
      _cse26 = __entry_x25 + 0xc8;
      t83 = (*(uint64_t*)((uint64_t*)(_cse26)));
      _cse27 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t78 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)((t78 + 0x48)))) = t83;
      _cse28 = __entry_x25 + 0xd8;
      t84 = (*(uint64_t*)((uint64_t*)(_cse28)));
      _cse29 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t78 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)((t78 + 0x58)))) = t84;
      _cse30 = __entry_x25 + 0xe8;
      t85 = (*(uint64_t*)((uint64_t*)(_cse30)));
      _cse31 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t78 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)((t78 + 0x68)))) = t85;
      _cse32 = __entry_x25 + 0xf8;
      t86 = (*(uint64_t*)((uint64_t*)(_cse32)));
      _cse33 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t78 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
      (*(uint64_t*)((uint64_t*)((t78 + 0x78)))) = t86;
      t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = t87;
      t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t88;
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t89;
      (*(uint64_t*)((uint64_t*)(_cse33))) = t78;
      (*(uint64_t*)((uint64_t*)(_cse32))) = 0x620a50f0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t90 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b23 @0x10000160
      t91 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91 | t92;
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
        // b24 @0x10000170
        // b26 @0x10000190
        t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        // b28 @0x100001b0
        if ((t93 & 0x3) != 0x0) {
          // b30 @0x100001d0
          // b34 @0x10000210
          goto L_0x10000240;
        }
        // b31 @0x100001e0
        t6 = 0xf;
        goto L_0x100001a0;
      }
      // b25 @0x10000180
      t6 = 0x13;
L_0x100001a0:
      // b27 @0x100001a0
      t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b29 @0x100001c0
      if ((t94 & 0x3) != 0x0) {
        // b33 @0x10000200
        // b36 @0x10000230
        t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (0x20 <= t96) {
          // b40 @0x10000270
          // b45 @0x100002c0
          if ((t94 & 0x3) == 0x3) {
            // b51 @0x10000320
            // b58 @0x10000390
            t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t108 = (*(uint32_t*)((uint32_t*)((t107 + t91))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t108;
            // b67 @0x10000420
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t94 + 0x1;
            // b76 @0x100004b0
            (*(uint8_t*)((uint8_t*)((t94 + t91)))) = (uint8_t)(t108);
            // b87 @0x10000560
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t96 - 0x1;
            // b99 @0x10000620
            // b110 @0x100006d0
            // b122 @0x10000790
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107 + 0x10;
            goto L_0x10000860;
          }
          // b50 @0x10000310
          // b57 @0x10000380
          if ((t94 & 0x3) != 0x2) {
            // b65 @0x10000400
            // b74 @0x10000490
            if ((t94 & 0x3) == 0x1) {
              // b84 @0x10000530
              // b97 @0x10000600
              t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t125 = (*(uint32_t*)((uint32_t*)((t124 + t91))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t125;
              // b108 @0x100006b0
              t130 = (*(uint8_t*)((uint8_t*)((t124 + 0x1))));
              // b120 @0x10000770
              t133 = (*(uint8_t*)((uint8_t*)((t124 + 0x2))));
              // b133 @0x10000840
              (*(uint8_t*)((uint8_t*)((t94 + t91)))) = (uint8_t)(t125);
              // b143 @0x100008e0
              (*(uint8_t*)((uint8_t*)((t94 + 0x1)))) = t130;
              // b155 @0x100009a0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t94 + 0x3;
              // b166 @0x10000a50
              (*(uint8_t*)((uint8_t*)((t94 + 0x2)))) = t133;
              // b176 @0x10000af0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t96 - 0x3;
              // b186 @0x10000b90
              // b196 @0x10000c30
              // b203 @0x10000ca0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t124 + 0x10;
              goto L_0x10000d10;
            }
            // b85 @0x10000540
            goto L_0x100002d0;
          }
          // b66 @0x10000410
          // b75 @0x100004a0
          t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t117 = (*(uint32_t*)((uint32_t*)((t116 + t91))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t117;
          // b86 @0x10000550
          t120 = (*(uint8_t*)((uint8_t*)((t116 + 0x1))));
          // b98 @0x10000610
          (*(uint8_t*)((uint8_t*)((t94 + t91)))) = (uint8_t)(t117);
          // b109 @0x100006c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t94 + 0x2;
          // b121 @0x10000780
          (*(uint8_t*)((uint8_t*)((t94 + 0x1)))) = t120;
          // b134 @0x10000850
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t96 - 0x2;
          // b144 @0x100008f0
          // b156 @0x100009b0
          // b167 @0x10000a60
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116 + 0x10;
          goto L_0x10000b00;
        }
        // b41 @0x10000280
L_0x100002d0:
        // b46 @0x100002d0
        t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        goto L_0x10000330;
      }
      // b32 @0x100001f0
      // b35 @0x10000220
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t91 | t95;
      if (0x10 > t95) {
        // b39 @0x10000260
        t6 = 0x10;
L_0x100002b0:
        // b44 @0x100002b0
        t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        goto L_0x10000300;
      }
      // b38 @0x10000250
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t95 - 0x10;
      goto L_0x100002f0;
    }
    // b14 @0x100000d0
    t3 = 0x1b;
    t4 = 0x18;
    t5 = 0x181aa8;
L_0x100000f0:
    // b16 @0x100000f0
    t60 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5240;
    // b19 @0x10000120
    _cse34 = __entry_x25 + 0xf0;
    t62 = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60 | t61;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t61;
    _cse35 = __entry_x25 + 0xd8;
    t63 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t63;
    _cse37 = __entry_x25 + 0xe8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t64;
    _cse39 = __entry_x25 + 0xf8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((t62 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t62)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((t62 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((t62 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((t62 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((t62 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((t62 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t62 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((t62 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t62 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((t62 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t62 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t73;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t62;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t74 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t3, /*undef*/0x0, t4, t61, t5);
    _cse40 = t65 + 0x10;
    t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %394 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%392)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000240:
      // b37 @0x10000240
      t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t98 = (*(uint8_t*)((uint8_t*)((t97 + t91))));
      // b42 @0x10000290
      t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t91 | t99;
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97 + 0x1;
      // b53 @0x10000340
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t104 + t91)))) = t98;
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t104 + 0x1;
      // b70 @0x10000450
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t99 - 0x1;
      // b79 @0x100004e0
      if ((t91 | t99) != 0x1) {
        // b91 @0x100005a0
        // b103 @0x10000660
        // b114 @0x10000710
        if (((t97 + 0x1) & 0x3) == 0x0) {
          // b127 @0x100007e0
          t6 = 0xe0;
          goto L_0x100001a0;
        } else {
          // b128 @0x100007f0
          continue;
        }
      } else {
        // b92 @0x100005b0
        t6 = 0xe0;
        goto L_0x100001a0;
      }
    }
    while (true) {
L_0x10000860:
      // b135 @0x10000860
      t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t139 = (*(uint32_t*)((uint32_t*)((t138 - 0xc))));
      // b145 @0x10000900
      t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b157 @0x100009c0
      t148 = (*(uint32_t*)((uint32_t*)((t138 - 0x8))));
      // b168 @0x10000a70
      // b178 @0x10000b10
      t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t173 + t91)))) = (uint32_t)((((uint64_t)((t139 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t144) >> 0x8)) & 0xffffffff)));
      // b188 @0x10000bb0
      // b198 @0x10000c50
      t183 = (*(uint32_t*)((uint32_t*)((t138 - 0x4))));
      // b205 @0x10000cc0
      // b212 @0x10000d30
      (*(uint32_t*)((uint32_t*)((t173 + 0x4)))) = (uint32_t)((((uint64_t)((t148 << 0x18)) & 0xffffffff) | ((uint64_t)((t139 >> 0x8)) & 0xffffffff)));
      // b219 @0x10000da0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t183 << 0x18)) & 0xffffffff;
      // b226 @0x10000e10
      t195 = (*(uint32_t*)((uint32_t*)((t138 + t91))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t195;
      // b232 @0x10000e70
      // b237 @0x10000ec0
      (*(uint32_t*)((uint32_t*)((t173 + 0x8)))) = (uint32_t)((((uint64_t)((t183 << 0x18)) & 0xffffffff) | ((uint64_t)((t148 >> 0x8)) & 0xffffffff)));
      // b242 @0x10000f10
      _cse41 = (uint64_t)((t195 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse41;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse41 | ((uint64_t)((t183 >> 0x8)) & 0xffffffff);
      // b247 @0x10000f60
      (*(uint32_t*)((uint32_t*)((t173 + 0xc)))) = (uint32_t)((((uint64_t)((t195 << 0x18)) & 0xffffffff) | ((uint64_t)((t183 >> 0x8)) & 0xffffffff)));
      // b252 @0x10000fb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t173 + 0x10;
      // b256 @0x10000ff0
      _cse42 = __entry_x25 + 0xe8;
      t202 = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)(_cse42))) = t202 - 0x10;
      // b260 @0x10001030
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t138 + 0x10;
      // b264 @0x10001070
      if ((t202 - 0x10) <= 0x12) {
        // b268 @0x100010b0
        // b273 @0x10001100
        // b277 @0x10001140
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t96 - ((t96 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b281 @0x10001180
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t138 + 0x1;
        // b286 @0x100011d0
L_0x10001210:
        // b290 @0x10001210
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t6 = 0x17d424;
        goto L_0x100002d0;
      } else {
        // b269 @0x100010c0
        continue;
      }
    }
    while (true) {
L_0x10000b00:
      // b177 @0x10000b00
      t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t172 = (*(uint32_t*)((uint32_t*)((t171 - 0xc))));
      // b187 @0x10000ba0
      t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b197 @0x10000c40
      t182 = (*(uint32_t*)((uint32_t*)((t171 - 0x8))));
      // b204 @0x10000cb0
      // b211 @0x10000d20
      t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t188 + t91)))) = (uint32_t)((((uint64_t)((t172 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t178) >> 0x10)) & 0xffffffff)));
      // b218 @0x10000d90
      // b225 @0x10000e00
      t194 = (*(uint32_t*)((uint32_t*)((t171 - 0x4))));
      // b231 @0x10000e60
      // b236 @0x10000eb0
      (*(uint32_t*)((uint32_t*)((t188 + 0x4)))) = (uint32_t)((((uint64_t)((t182 << 0x10)) & 0xffffffff) | ((uint64_t)((t172 >> 0x10)) & 0xffffffff)));
      // b241 @0x10000f00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t194 << 0x10)) & 0xffffffff;
      // b246 @0x10000f50
      t200 = (*(uint32_t*)((uint32_t*)((t171 + t91))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t200;
      // b251 @0x10000fa0
      // b255 @0x10000fe0
      (*(uint32_t*)((uint32_t*)((t188 + 0x8)))) = (uint32_t)((((uint64_t)((t194 << 0x10)) & 0xffffffff) | ((uint64_t)((t182 >> 0x10)) & 0xffffffff)));
      // b259 @0x10001020
      _cse43 = (uint64_t)((t200 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse43;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse43 | ((uint64_t)((t194 >> 0x10)) & 0xffffffff);
      // b263 @0x10001060
      (*(uint32_t*)((uint32_t*)((t188 + 0xc)))) = (uint32_t)((((uint64_t)((t200 << 0x10)) & 0xffffffff) | ((uint64_t)((t194 >> 0x10)) & 0xffffffff)));
      // b267 @0x100010a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t188 + 0x10;
      // b272 @0x100010f0
      _cse44 = __entry_x25 + 0xe8;
      t206 = (*(uint64_t*)((uint64_t*)(_cse44)));
      (*(uint64_t*)((uint64_t*)(_cse44))) = t206 - 0x10;
      // b276 @0x10001130
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t171 + 0x10;
      // b280 @0x10001170
      if ((t206 - 0x10) <= 0x11) {
        // b284 @0x100011b0
        // b289 @0x10001200
        // b293 @0x10001240
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t96 - ((t96 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b296 @0x10001270
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t171 + 0x2;
        goto L_0x10001210;
      } else {
        // b285 @0x100011c0
        continue;
      }
    }
    while (true) {
L_0x10000d10:
      // b210 @0x10000d10
      t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t187 = (*(uint32_t*)((uint32_t*)((t186 - 0xc))));
      // b217 @0x10000d80
      t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b224 @0x10000df0
      t193 = (*(uint32_t*)((uint32_t*)((t186 - 0x8))));
      // b230 @0x10000e50
      // b235 @0x10000ea0
      t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t197 + t91)))) = (uint32_t)((((uint64_t)((t187 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t190) >> 0x18)) & 0xffffffff)));
      // b240 @0x10000ef0
      // b245 @0x10000f40
      t199 = (*(uint32_t*)((uint32_t*)((t186 - 0x4))));
      // b250 @0x10000f90
      // b254 @0x10000fd0
      (*(uint32_t*)((uint32_t*)((t197 + 0x4)))) = (uint32_t)((((uint64_t)((t193 << 0x8)) & 0xffffffff) | ((uint64_t)((t187 >> 0x18)) & 0xffffffff)));
      // b258 @0x10001010
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t199 << 0x8)) & 0xffffffff;
      // b262 @0x10001050
      t204 = (*(uint32_t*)((uint32_t*)((t186 + t91))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t204;
      // b266 @0x10001090
      // b271 @0x100010e0
      (*(uint32_t*)((uint32_t*)((t197 + 0x8)))) = (uint32_t)((((uint64_t)((t199 << 0x8)) & 0xffffffff) | ((uint64_t)((t193 >> 0x18)) & 0xffffffff)));
      // b275 @0x10001120
      _cse45 = (uint64_t)((t204 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse45;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse45 | ((uint64_t)((t199 >> 0x18)) & 0xffffffff);
      // b279 @0x10001160
      (*(uint32_t*)((uint32_t*)((t197 + 0xc)))) = (uint32_t)((((uint64_t)((t204 << 0x8)) & 0xffffffff) | ((uint64_t)((t199 >> 0x18)) & 0xffffffff)));
      // b283 @0x100011a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t197 + 0x10;
      // b288 @0x100011f0
      _cse46 = __entry_x25 + 0xe8;
      t208 = (*(uint64_t*)((uint64_t*)(_cse46)));
      (*(uint64_t*)((uint64_t*)(_cse46))) = t208 - 0x10;
      // b292 @0x10001230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t186 + 0x10;
      // b295 @0x10001260
      if ((t208 - 0x10) <= 0x10) {
        // b297 @0x10001280
        // b299 @0x100012a0
        // b300 @0x100012b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t96 - ((t96 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b301 @0x100012c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t186 + 0x3;
        // b302 @0x100012d0
        goto L_0x10001210;
      } else {
        // b298 @0x10001290
        continue;
      }
    }
L_0x10000330:
    // b52 @0x10000330
    if ((t101 & 0x10) != 0x0) {
      // b59 @0x100003a0
      // b68 @0x10000430
      t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t113 = (*(uint8_t*)((uint8_t*)((t112 + t91))));
      // b77 @0x100004c0
      t118 = (*(uint8_t*)((uint8_t*)((t112 + 0x1))));
      // b88 @0x10000570
      t121 = (*(uint8_t*)((uint8_t*)((t112 + 0x2))));
      // b100 @0x10000630
      t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t126 + t91)))) = t113;
      // b111 @0x100006e0
      (*(uint8_t*)((uint8_t*)((t126 + 0x1)))) = t118;
      // b123 @0x100007a0
      t134 = (*(uint8_t*)((uint8_t*)((t112 + 0x3))));
      // b136 @0x10000870
      (*(uint8_t*)((uint8_t*)((t126 + 0x2)))) = t121;
      // b146 @0x10000910
      t145 = (*(uint8_t*)((uint8_t*)((t112 + 0x4))));
      // b158 @0x100009d0
      t149 = (*(uint8_t*)((uint8_t*)((t112 + 0x5))));
      // b169 @0x10000a80
      (*(uint8_t*)((uint8_t*)((t126 + 0x3)))) = t134;
      // b179 @0x10000b20
      t174 = (*(uint8_t*)((uint8_t*)((t112 + 0x6))));
      // b189 @0x10000bc0
      (*(uint8_t*)((uint8_t*)((t126 + 0x4)))) = t145;
      (*(uint8_t*)((uint8_t*)((t126 + 0x5)))) = t149;
      // b199 @0x10000c60
      t184 = (*(uint8_t*)((uint8_t*)((t112 + 0x7))));
      // b206 @0x10000cd0
      (*(uint8_t*)((uint8_t*)((t126 + 0x6)))) = t174;
      // b213 @0x10000d40
      t189 = (*(uint8_t*)((uint8_t*)((t112 + 0x8))));
      // b220 @0x10000db0
      t191 = (*(uint8_t*)((uint8_t*)((t112 + 0x9))));
      // b227 @0x10000e20
      (*(uint8_t*)((uint8_t*)((t126 + 0x7)))) = t184;
      // b233 @0x10000e80
      t196 = (*(uint8_t*)((uint8_t*)((t112 + 0xa))));
      // b238 @0x10000ed0
      (*(uint8_t*)((uint8_t*)((t126 + 0x8)))) = t189;
      (*(uint8_t*)((uint8_t*)((t126 + 0x9)))) = t191;
      // b243 @0x10000f20
      t198 = (*(uint8_t*)((uint8_t*)((t112 + 0xb))));
      // b248 @0x10000f70
      (*(uint8_t*)((uint8_t*)((t126 + 0xa)))) = t196;
      // b253 @0x10000fc0
      t201 = (*(uint8_t*)((uint8_t*)((t112 + 0xc))));
      // b257 @0x10001000
      t203 = (*(uint8_t*)((uint8_t*)((t112 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t203;
      // b261 @0x10001040
      (*(uint8_t*)((uint8_t*)((t126 + 0xb)))) = t198;
      // b265 @0x10001080
      t205 = (*(uint8_t*)((uint8_t*)((t112 + 0xe))));
      // b270 @0x100010d0
      (*(uint8_t*)((uint8_t*)((t126 + 0xc)))) = t201;
      (*(uint8_t*)((uint8_t*)((t126 + 0xd)))) = t203;
      // b274 @0x10001110
      t207 = (*(uint8_t*)((uint8_t*)((t112 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t207;
      // b278 @0x10001150
      (*(uint8_t*)((uint8_t*)((t126 + 0xe)))) = t205;
      // b282 @0x10001190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t112 + 0x10;
      // b287 @0x100011e0
      // b291 @0x10001220
      (*(uint8_t*)((uint8_t*)((t126 + 0xf)))) = t207;
      // b294 @0x10001250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91 | (t126 + 0x10);
      t6 = t207;
    } else {
      // b60 @0x100003b0
    }
    // b69 @0x10000440
    // b78 @0x100004d0
    if ((t101 & 0x8) != 0x0) {
      // b89 @0x10000580
      // b101 @0x10000640
      t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t128 = (*(uint8_t*)((uint8_t*)((t127 + t91))));
      // b112 @0x100006f0
      t131 = (*(uint8_t*)((uint8_t*)((t127 + 0x1))));
      // b124 @0x100007b0
      t135 = (*(uint8_t*)((uint8_t*)((t127 + 0x2))));
      // b137 @0x10000880
      t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t140 + t91)))) = t128;
      // b147 @0x10000920
      (*(uint8_t*)((uint8_t*)((t140 + 0x1)))) = t131;
      // b159 @0x100009e0
      t150 = (*(uint8_t*)((uint8_t*)((t127 + 0x3))));
      // b170 @0x10000a90
      (*(uint8_t*)((uint8_t*)((t140 + 0x2)))) = t135;
      // b180 @0x10000b30
      t175 = (*(uint8_t*)((uint8_t*)((t127 + 0x4))));
      // b190 @0x10000bd0
      t179 = (*(uint8_t*)((uint8_t*)((t127 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t179;
      // b200 @0x10000c70
      (*(uint8_t*)((uint8_t*)((t140 + 0x3)))) = t150;
      // b207 @0x10000ce0
      t185 = (*(uint8_t*)((uint8_t*)((t127 + 0x6))));
      // b214 @0x10000d50
      (*(uint8_t*)((uint8_t*)((t140 + 0x4)))) = t175;
      (*(uint8_t*)((uint8_t*)((t140 + 0x5)))) = t179;
      // b221 @0x10000dc0
      t192 = (*(uint8_t*)((uint8_t*)((t127 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t192;
      // b228 @0x10000e30
      (*(uint8_t*)((uint8_t*)((t140 + 0x6)))) = t185;
      // b234 @0x10000e90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t127 + 0x8;
      // b239 @0x10000ee0
      // b244 @0x10000f30
      (*(uint8_t*)((uint8_t*)((t140 + 0x7)))) = t192;
      // b249 @0x10000f80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91 | (t140 + 0x8);
      t6 = t192;
    } else {
      // b90 @0x10000590
    }
    // b102 @0x10000650
    // b113 @0x10000700
    if ((t101 & 0x4) != 0x0) {
      // b125 @0x100007c0
      // b138 @0x10000890
      t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t142 = (*(uint8_t*)((uint8_t*)((t141 + t91))));
      // b148 @0x10000930
      t146 = (*(uint8_t*)((uint8_t*)((t141 + 0x1))));
      // b160 @0x100009f0
      t151 = (*(uint8_t*)((uint8_t*)((t141 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t151;
      // b171 @0x10000aa0
      t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t167 + t91)))) = t142;
      // b181 @0x10000b40
      (*(uint8_t*)((uint8_t*)((t167 + 0x1)))) = t146;
      // b191 @0x10000be0
      t180 = (*(uint8_t*)((uint8_t*)((t141 + 0x3))));
      // b201 @0x10000c80
      (*(uint8_t*)((uint8_t*)((t167 + 0x2)))) = t151;
      // b208 @0x10000cf0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t141 + 0x4;
      // b215 @0x10000d60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t167 + 0x4;
      // b222 @0x10000dd0
      (*(uint8_t*)((uint8_t*)((t167 + 0x3)))) = t180;
      // b229 @0x10000e40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91 | (t167 + 0x4);
      t6 = t180;
    } else {
      // b126 @0x100007d0
    }
    // b139 @0x100008a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t101 & 0x2;
    // b149 @0x10000940
    if ((t101 & 0x2) != 0x0) {
      // b161 @0x10000a00
      // b172 @0x10000ab0
      t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t169 = (*(uint8_t*)((uint8_t*)((t168 + t91))));
      // b182 @0x10000b50
      t176 = (*(uint8_t*)((uint8_t*)((t168 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t176;
      // b192 @0x10000bf0
      t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t181 + t91)))) = t169;
      // b202 @0x10000c90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t168 + 0x2;
      // b209 @0x10000d00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t181 + 0x2;
      // b216 @0x10000d70
      (*(uint8_t*)((uint8_t*)((t181 + 0x1)))) = t176;
      // b223 @0x10000de0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91 | (t181 + 0x2);
      t6 = t176;
    } else {
      // b162 @0x10000a10
    }
    // b173 @0x10000ac0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t101 & 0x1;
    // b183 @0x10000b60
    if ((t101 & 0x1) != 0x0) {
      // b193 @0x10000c00
      t11 = 0x1e5;
L_0x10000ae0:
      // b175 @0x10000ae0
      _cse47 = __entry_x25 + 0xc8;
      t170 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse47))) + t91))));
      (*(uint64_t*)((uint64_t*)(_cse47))) = t170;
      // b185 @0x10000b80
      t177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t177 + t91)))) = t170;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
      t6 = 0xc8;
      t7 = t177;
      t8 = 0x19;
      t9 = 0x273;
      t10 = 0x1b;
      goto L_0x10000a40;
    }
    // b194 @0x10000c10
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
    t7 = 0x4;
    t8 = 0x1a;
    t9 = 0x1a;
    t10 = 0x1;
    t11 = 0x292;
L_0x10000a40:
    // b165 @0x10000a40
    _cse48 = __entry_x25 + 0xf0;
    t152 = (*(uint64_t*)((uint64_t*)(_cse48)));
    _cse49 = __entry_x25 + 0xc8;
    t153 = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t92;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t153;
    _cse50 = __entry_x25 + 0xd8;
    t154 = (*(uint64_t*)((uint64_t*)(_cse50)));
    _cse51 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t154;
    _cse52 = __entry_x25 + 0xe8;
    t155 = (*(uint64_t*)((uint64_t*)(_cse52)));
    _cse53 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t155;
    _cse54 = __entry_x25 + 0xf8;
    t156 = (*(uint64_t*)((uint64_t*)(_cse54)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t156;
    t157 = (*(uint64_t*)((uint64_t*)((t152 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t152)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t157;
    t158 = (*(uint64_t*)((uint64_t*)((t152 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t152 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t158;
    t159 = (*(uint64_t*)((uint64_t*)((t152 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t152 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t159;
    t160 = (*(uint64_t*)((uint64_t*)((t152 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t152 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t160;
    t161 = (*(uint64_t*)((uint64_t*)((t152 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t152 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse49))) = t161;
    t162 = (*(uint64_t*)((uint64_t*)((t152 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t152 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse50))) = t162;
    t163 = (*(uint64_t*)((uint64_t*)((t152 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t152 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse52))) = t163;
    t164 = (*(uint64_t*)((uint64_t*)((t152 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t152 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse54))) = t164;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t152;
    t165 = sub_16e25c(__entry_x27, t6, 0x0, t7, t8, t9, t10, t11);
    _cse55 = t156 + 0x10;
    t166 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1406 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1404)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x100002f0:
      // b48 @0x100002f0
      t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t103 = (*(uint32_t*)((uint32_t*)((t102 + t91))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t103;
      // b54 @0x10000350
      t105 = (*(uint32_t*)((uint32_t*)((t102 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t105;
      t106 = (*(uint32_t*)((uint32_t*)((t102 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t106;
      // b62 @0x100003d0
      t109 = (*(uint32_t*)((uint32_t*)((t102 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t109;
      // b71 @0x10000460
      t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t114 + t91)))) = t103;
      // b80 @0x100004f0
      (*(uint32_t*)((uint32_t*)((t114 + 0x4)))) = t105;
      (*(uint32_t*)((uint32_t*)((t114 + 0x8)))) = t106;
      // b93 @0x100005c0
      (*(uint32_t*)((uint32_t*)((t114 + 0xc)))) = t109;
      // b104 @0x10000670
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t102 + 0x10;
      // b115 @0x10000720
      _cse56 = __entry_x25 + 0xd0;
      t132 = (*(uint64_t*)((uint64_t*)(_cse56)));
      (*(uint64_t*)((uint64_t*)(_cse56))) = t132 - 0x10;
      // b129 @0x10000800
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t114 + 0x10;
      // b140 @0x100008b0
      if ((t132 - 0x10) <= 0xf) {
        // b150 @0x10000950
        t6 = 0x17d424;
        goto L_0x100002b0;
      } else {
        // b151 @0x10000960
        continue;
      }
    }
L_0x10000300:
    // b49 @0x10000300
    if ((t100 & 0x8) != 0x0) {
      // b55 @0x10000360
      // b63 @0x100003e0
      t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t111 = (*(uint32_t*)((uint32_t*)((t110 + t91))));
      // b72 @0x10000470
      t115 = (*(uint32_t*)((uint32_t*)((t110 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t115;
      // b81 @0x10000500
      t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t119 + t91)))) = t111;
      // b94 @0x100005d0
      (*(uint32_t*)((uint32_t*)((t119 + 0x4)))) = t115;
      // b105 @0x10000680
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t119 + 0x8;
      // b116 @0x10000730
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t110 + 0x8;
      t6 = 0x17d424;
    } else {
      // b56 @0x10000370
    }
    // b64 @0x100003f0
    // b73 @0x10000480
    if ((t100 & 0x4) != 0x0) {
      // b82 @0x10000510
      // b95 @0x100005e0
      t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t123 = (*(uint32_t*)((uint32_t*)((t122 + t91))));
      // b106 @0x10000690
      t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t129 + t91)))) = t123;
      // b117 @0x10000740
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t129 + 0x4;
      // b130 @0x10000810
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t122 + 0x4;
      t6 = t123;
    } else {
      // b83 @0x10000520
    }
    // b96 @0x100005f0
    // b107 @0x100006a0
    if ((t100 & 0x2) != 0x0) {
      // b118 @0x10000750
      // b131 @0x10000820
      t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t137 = (*(uint8_t*)((uint8_t*)((t136 + t91))));
      // b141 @0x100008c0
      t143 = (*(uint8_t*)((uint8_t*)((t136 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t143;
      // b152 @0x10000970
      t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t147 + t91)))) = t137;
      // b163 @0x10000a20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t136 + 0x2;
      // b174 @0x10000ad0
      // b184 @0x10000b70
      (*(uint8_t*)((uint8_t*)((t147 + 0x1)))) = t143;
      // b195 @0x10000c20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91 | (t147 + 0x2);
      t6 = t143;
    } else {
      // b119 @0x10000760
    }
    // b132 @0x10000830
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t100 & 0x1;
    // b142 @0x100008d0
    if ((t100 & 0x1) != 0x0) {
      // b153 @0x10000980
      // b164 @0x10000a30
      t11 = 0xe;
      goto L_0x10000ae0;
    } else {
      // b154 @0x10000990
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
      t7 = 0xd6;
      t8 = 0x1c;
      t9 = 0x1a;
      t10 = 0x1;
      t11 = 0x292;
      goto L_0x10000a40;
    }
  }
  goto L_0x10000050;
}
