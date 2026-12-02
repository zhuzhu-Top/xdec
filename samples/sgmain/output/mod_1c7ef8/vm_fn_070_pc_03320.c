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
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t127, t129, t130, t131, t132, t133, t134;
  uint64_t t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146;
  uint64_t t147, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158, t159;
  uint64_t t160, t161, t162, t163, t164, t165, t167, t169, t170, t171, t172, t173;
  uint64_t t174, t175, t176, t177, t178, t179, t180, t181, t182, t183, t184, t186;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71;
  uint64_t _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83;
  uint64_t _cse85, _cse84, _cse86, _cse87, _cse88, _cse89;
  uint32_t t36;
  uint8_t t126, t128, t148, t166, t168, t185, t187;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t3 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t3 - 0xf0;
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
  t15 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff10);
  // b1 @0x10000000
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t17 = (*(uint64_t*)((uint64_t*)((t16 + 0x90))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t17;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = 0x1;
  // b3 @0x10000020
  if (t17 != 0x0) {
    goto L_0x10000030;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d7a0;
  // b10 @0x10000090
  _cse9 = __entry_x25 + 0xf0;
  t21 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22;
  _cse11 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t23;
  _cse13 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t24;
  _cse14 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t21 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t21 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t21 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t21 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t21 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t21 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t21 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t21 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t21 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t21 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t21;
  t34 = sub_16e25c(__entry_x27, 0x1, 0x249, 0x14, 0x0, 0x1c, 0x187594, 0x17f670);
  _cse15 = t25 + 0x10;
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %203 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%201)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t18 | t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t20 != 0x0) {
    // b8 @0x10000070
    // b11 @0x100000a0
    t36 = (*(uint32_t*)((uint32_t*)((t20 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t36;
    // b13 @0x100000c0
    if (0x1 <= (int32_t)(t36)) {
      goto L_0x100000e0;
    }
    // b16 @0x100000f0
    // b19 @0x10000120
    t52 = (*(uint64_t*)((uint64_t*)((t16 + t18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t52;
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x18))));
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    // b28 @0x100001b0
    if (t52 == 0x0) {
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d1c0;
      // b36 @0x10000230
      t73 = sub_16e2dc(__entry_x26, __entry_x27, 0x111b0, 0x4, 0x185, 0x8, 0xe8, 0x1d);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t73;
      t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d1f0;
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200d1f0;
      _cse16 = __entry_x25 + 0xc8;
      t89 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse16))) + t74, (*(uint64_t*)((uint64_t*)(_cse16))), 0x0, t74, 0x6, 0x8);
      if (t89 == 0x0) {
        // b46 @0x100002d0
        _cse17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %733 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%731)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b47 @0x100002e0
      t108 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t89)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t89;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %741 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%739)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001e0:
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d1a0;
      // b35 @0x10000220
      t72 = sub_16e220(__entry_x27, 0x9, 0x0, 0x1a, 0x185, 0x8, 0xe8, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200d1a0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e6b0;
      // b40 @0x10000270
      _cse18 = __entry_x25 + 0x70;
      t76 = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t76 - 0xb0;
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t76))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t76 + 0x8)))) = t77;
      t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t76 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t76 + 0x18)))) = t78;
      t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t76 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t76 + 0x28)))) = t79;
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t76 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t76 + 0x38)))) = t80;
      _cse19 = __entry_x25 + 0xc8;
      t81 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t76 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((t76 + 0x48)))) = t81;
      _cse21 = __entry_x25 + 0xd8;
      t82 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t76 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((t76 + 0x58)))) = t82;
      _cse23 = __entry_x25 + 0xe8;
      t83 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t76 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((t76 + 0x68)))) = t83;
      _cse25 = __entry_x25 + 0xf8;
      t84 = (*(uint64_t*)((uint64_t*)(_cse25)));
      _cse26 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t76 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)((t76 + 0x78)))) = t84;
      t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t85;
      t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t86;
      t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t87;
      (*(uint64_t*)((uint64_t*)(_cse26))) = t76;
      (*(uint64_t*)((uint64_t*)(_cse25))) = 0x6200d1a0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t88 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e6c0;
      // b45 @0x100002c0
      t104 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      _cse27 = t104 | t105;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse27;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t106 = sub_16e220(__entry_x27, 0x0, _cse27, t104, _cse27, /*undef*/0x0, /*undef*/0x0, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203e6c0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e790;
      // b51 @0x10000320
      _cse28 = __entry_x25 + 0x70;
      t129 = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t129 - 0x80;
      t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t129))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t129 + 0x8)))) = t130;
      t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t129 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t129 + 0x18)))) = t131;
      t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t129 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t129 + 0x28)))) = t132;
      t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t129 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t129 + 0x38)))) = t133;
      _cse29 = __entry_x25 + 0xc8;
      t134 = (*(uint64_t*)((uint64_t*)(_cse29)));
      _cse30 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t129 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)((t129 + 0x48)))) = t134;
      _cse31 = __entry_x25 + 0xd8;
      t135 = (*(uint64_t*)((uint64_t*)(_cse31)));
      _cse32 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t129 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)((t129 + 0x58)))) = t135;
      _cse33 = __entry_x25 + 0xe8;
      t136 = (*(uint64_t*)((uint64_t*)(_cse33)));
      _cse34 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t129 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)((t129 + 0x68)))) = t136;
      _cse35 = __entry_x25 + 0xf8;
      t137 = (*(uint64_t*)((uint64_t*)(_cse35)));
      _cse36 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t129 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
      (*(uint64_t*)((uint64_t*)((t129 + 0x78)))) = t137;
      t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t138;
      t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t139;
      t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = t140;
      (*(uint64_t*)((uint64_t*)(_cse36))) = t129;
      (*(uint64_t*)((uint64_t*)(_cse35))) = 0x6203e6c0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t141 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b55 @0x10000360
      t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b58 @0x10000390
      t145 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t145 | t144;
      if ((t144 & 0x7) == 0x0) {
        // b62 @0x100003d0
L_0x10000410:
        // b66 @0x10000410
        _cse37 = (__entry_x25 + 0xc8);
        (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)(_cse37))) - 0x8;
        goto L_0x10000460;
      }
      // b61 @0x100003c0
      // b65 @0x10000400
      t148 = (*(uint8_t*)((uint8_t*)((t144 + t145))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t148;
      // b70 @0x10000450
      // b73 @0x10000480
      if (t148 != 0x0) {
        // b76 @0x100004b0
        // b80 @0x100004f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144 + 0x1;
        // b84 @0x10000530
        goto L_0x10000580;
      }
      goto L_0x100004c0;
    }
    goto L_0x100001e0;
  }
  // b9 @0x10000080
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d130;
  // b14 @0x100000d0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e220(__entry_x27, 0x8, 0x12, 0x1a, t18 | t19, 0x0, /*undef*/0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200d130;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001b30;
  // b17 @0x10000100
  _cse38 = __entry_x25 + 0x70;
  t38 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t38 - 0xb0;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x18)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x28)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x38)))) = t42;
  _cse39 = __entry_x25 + 0xc8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x48)))) = t43;
  _cse41 = __entry_x25 + 0xd8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x58)))) = t44;
  _cse43 = __entry_x25 + 0xe8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x68)))) = t45;
  _cse45 = __entry_x25 + 0xf8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x78)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t49;
  (*(uint64_t*)((uint64_t*)(_cse46))) = t38;
  (*(uint64_t*)((uint64_t*)(_cse45))) = 0x6200d130;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x20;
  t53 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t53 | t54;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001b60;
  // b23 @0x10000160
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t56 = sub_16e220(__entry_x27, t53, t54, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x20);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62001b60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620017c0;
  // b26 @0x10000190
  _cse47 = __entry_x25 + 0x70;
  t57 = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t57 - 0xc0;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x8)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x18)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x28)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x38)))) = t61;
  _cse48 = __entry_x25 + 0xc8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x48)))) = t62;
  _cse50 = __entry_x25 + 0xd8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x58)))) = t63;
  _cse52 = __entry_x25 + 0xe8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x68)))) = t64;
  _cse54 = __entry_x25 + 0xf8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x78)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t68;
  (*(uint64_t*)((uint64_t*)(_cse55))) = t57;
  (*(uint64_t*)((uint64_t*)(_cse54))) = 0x62001b60;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t69 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b33 @0x10000200
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (0x1 <= (int32_t)((uint32_t)(t70))) {
    // b37 @0x10000240
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001810;
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62001810;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t109 = sub_161474(__entry_x28, __entry_x27, 0x3e, 0x18, /*undef*/0x0, 0x40, 0x206, 0x180ec0);
    if (t109 == 0x0) {
      // b52 @0x10000330
      _cse56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t142 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse56)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse56;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %947 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%945)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b53 @0x10000340
    t143 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t109)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t109;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %955 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%953)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b38 @0x10000250
  // b43 @0x100002a0
  t90 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001b20;
  // b49 @0x10000300
  _cse57 = __entry_x25 + 0xf0;
  t110 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xc8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t90;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t111;
  _cse59 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse60 = __entry_x25 + 0xe8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t112;
  _cse62 = __entry_x25 + 0xf8;
  t113 = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t110 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t110 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t110 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t110 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t110 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t110 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t110 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t110 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t110 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t110 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t110 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t121;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t110;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t122 = sub_16e25c(__entry_x27, t70, 0x0, 0x18, /*undef*/0x0, 0x1, 0x0, 0x180ec0);
  _cse63 = t113 + 0x10;
  t123 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse63)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse63;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %832 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%830)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004c0:
  // b77 @0x100004c0
  t0 = 0x285;
  t1 = 0x0;
  t2 = 0x17b1b0;
L_0x10000500:
  // b81 @0x10000500
  t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203eaa0;
  // b85 @0x10000540
  _cse64 = __entry_x25 + 0xf0;
  t170 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = t169 - t144;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t169;
  _cse66 = __entry_x25 + 0xd8;
  t171 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t171;
  _cse68 = __entry_x25 + 0xe8;
  t172 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t172;
  _cse70 = __entry_x25 + 0xf8;
  t173 = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((t170 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t170)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)((t170 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((t170 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((t170 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((t170 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((t170 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t170 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t179;
  t180 = (*(uint64_t*)((uint64_t*)((t170 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t170 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t180;
  t181 = (*(uint64_t*)((uint64_t*)((t170 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t170 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t181;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t170;
  t182 = sub_16e25c(__entry_x27, t0, 0x19, 0x18, t1, t2, 0x187594, _cse65);
  _cse71 = t173 + 0x10;
  t183 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse71)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse71;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1308 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1306)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000580:
    // b89 @0x10000580
    t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b92 @0x100005b0
    if ((t184 & 0x7) == 0x0) {
      // b95 @0x100005e0
      goto L_0x10000410;
    } else {
      // b96 @0x100005f0
      // b99 @0x10000620
      t185 = (*(uint8_t*)((uint8_t*)((t184 + t145))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t185;
      // b102 @0x10000650
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184 + 0x1;
      // b106 @0x10000690
      if (t185 != 0x0) {
        // b108 @0x100006b0
        continue;
      } else {
        // b109 @0x100006c0
        // b112 @0x100006f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184;
        t0 = 0x0;
        t1 = 0xffffffffffffffff;
        t2 = t184;
        goto L_0x10000500;
      }
    }
  }
  while (true) {
L_0x10000460:
    // b71 @0x10000460
    t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t164 = (*(uint64_t*)((uint64_t*)((t163 + 0x8))));
    // b74 @0x10000490
    // b78 @0x100004d0
    // b82 @0x10000510
    // b86 @0x10000550
    // b90 @0x10000590
    // b93 @0x100005c0
    // b97 @0x10000600
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t164 & (t164 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b103 @0x10000660
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t163 + 0x8;
    // b107 @0x100006a0
    if (((~t164 & (t164 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b110 @0x100006d0
      // b113 @0x10000700
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t164 & 0xff;
      // b114 @0x10000710
      if ((uint32_t)((t164 & 0xff)) != 0x0) {
        // b115 @0x10000720
        // b117 @0x10000740
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t145 | (t163 + 0x8);
        goto L_0x10000760;
      } else {
        // b116 @0x10000730
        t0 = 0xe;
        t1 = 0x0;
        t2 = 0x18ac04;
        goto L_0x10000500;
      }
    } else {
      // b111 @0x100006e0
      continue;
    }
  }
  while (true) {
L_0x10000760:
    // b119 @0x10000760
    t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t187 = (*(uint8_t*)((uint8_t*)((t186 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t187;
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t186 + 0x1;
    // b121 @0x10000780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t145 | (t186 + 0x1);
    if (t187 == 0x0) {
      // b122 @0x10000790
      t0 = t187;
      t1 = 0x1b;
      t2 = 0x19;
      goto L_0x10000500;
    } else {
      // b123 @0x100007a0
      continue;
    }
  }
L_0x100000e0:
  // b15 @0x100000e0
  // b18 @0x10000110
  t51 = (*(uint64_t*)((uint64_t*)((t16 + t18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t51;
  // b21 @0x10000140
  t55 = (*(uint64_t*)((uint64_t*)((t20 + t18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t55;
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)(t36));
  // b30 @0x100001d0
  // b34 @0x10000210
  t71 = (*(uint64_t*)((uint64_t*)((t55 + t18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t71;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d0d0;
  // b39 @0x10000260
  _cse72 = t18 | t51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse72;
  t75 = sub_16e220(__entry_x27, 0x0, _cse72, t18, _cse72, t71, 0x5, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200d0d0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e080;
  // b44 @0x100002b0
  _cse73 = __entry_x25 + 0x70;
  t91 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t91 - 0x80;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t91))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t91 + 0x8)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t91 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t91 + 0x18)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t91 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t91 + 0x28)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t91 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t91 + 0x38)))) = t95;
  _cse74 = __entry_x25 + 0xc8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t91 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((t91 + 0x48)))) = t96;
  _cse76 = __entry_x25 + 0xd8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t91 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((t91 + 0x58)))) = t97;
  _cse78 = __entry_x25 + 0xe8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t91 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((t91 + 0x68)))) = t98;
  _cse80 = __entry_x25 + 0xf8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t91 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((t91 + 0x78)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t102;
  (*(uint64_t*)((uint64_t*)(_cse81))) = t91;
  (*(uint64_t*)((uint64_t*)(_cse80))) = 0x6200d0d0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t103 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b50 @0x10000310
  t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t125 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t126 = (*(uint8_t*)((uint8_t*)((t124 + t125))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t128 = (*(uint8_t*)((uint8_t*)((t127 + t125))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t128;
  // b54 @0x10000350
  if (t126 != 0x0) {
    // b56 @0x10000370
    // b59 @0x100003a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t128) & 0xff;
    // b63 @0x100003e0
    if ((uint32_t)(t126) != (uint32_t)(((uint64_t)(t128) & 0xff))) {
      // b68 @0x10000430
      goto L_0x100003b0;
    }
    // b67 @0x10000420
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t127 + 0x1;
    // b75 @0x100004a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t124 + 0x1;
    goto L_0x100004e0;
  }
  // b57 @0x10000380
L_0x100003b0:
  // b60 @0x100003b0
  t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b64 @0x100003f0
  t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e1d0;
  // b69 @0x10000440
  _cse82 = __entry_x25 + 0xf0;
  t149 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xc8;
  t150 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse85 = t146 & 0xff;
  _cse84 = t147 - _cse85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse84;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t150;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t147;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t146;
  _cse86 = __entry_x25 + 0xe8;
  t151 = (*(uint64_t*)((uint64_t*)(_cse86)));
  _cse87 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t151;
  _cse88 = __entry_x25 + 0xf8;
  t152 = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t149 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t149)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t149 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t149 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t149 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t149 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t149 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t149 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t149 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t149 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t149 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t149 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t149 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t149 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((t149 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t149 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t160;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t149;
  t161 = sub_16e25c(__entry_x27, t146, _cse85, _cse84, 0xff, 0x18, 0x18, 0x187594);
  _cse89 = t152 + 0x10;
  t162 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse89)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse89;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1120 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1118)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100004e0:
    // b79 @0x100004e0
    t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t166 = (*(uint8_t*)((uint8_t*)((t165 + t125))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t166;
    t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t168 = (*(uint8_t*)((uint8_t*)((t167 + t125))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t168;
    // b83 @0x10000520
    if (t166 != 0x0) {
      // b87 @0x10000560
      // b91 @0x100005a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t167 + 0x1;
      // b94 @0x100005d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t168) & 0xff;
      // b98 @0x10000610
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t165 + 0x1;
      // b101 @0x10000640
      if ((uint32_t)(t166) != (uint32_t)(((uint64_t)(t168) & 0xff))) {
        // b104 @0x10000670
        goto L_0x100003b0;
      } else {
        // b105 @0x10000680
        continue;
      }
    } else {
      // b88 @0x10000570
      goto L_0x100003b0;
    }
  }
}
