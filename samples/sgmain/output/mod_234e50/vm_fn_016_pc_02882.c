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
  uint64_t t60, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t103, t104, t105, t107, t108, t109, t110, t112;
  uint64_t t115, t118, t120, t122, t124, t127, t130, t132, t134, t135, t137, t140;
  uint64_t t144, t146, t148, t149, t152, t155, t160, t161, t162, t163, t164, t165;
  uint64_t t166, t167, t168, t169, t170, t171, t172, t173, t174, t175, t176, t179;
  uint64_t t181, t185, t186, t189, t194, t196, t198, t205, t210, t214, t216, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48;
  uint64_t _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60;
  uint64_t _cse61;
  uint8_t t61, t81, t102, t106, t121, t126, t128, t129, t136, t138, t139, t141;
  uint8_t t142, t143, t145, t150, t151, t153, t154, t157, t158, t159, t177, t178;
  uint8_t t182, t183, t184, t187, t188, t192, t193, t197, t199, t200, t204, t206;
  uint8_t t209, t211, t213, t215;
  uint32_t t111, t113, t114, t116, t117, t119, t123, t125, t131, t133, t147, t156;
  uint32_t t180, t190, t191, t195, t201, t202, t203, t207, t208, t212;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t13 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t13 - 0x110;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x8)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x18)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x28)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x38)))) = t17;
  _cse1 = __entry_x25 + 0xc8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x48)))) = t18;
  _cse3 = __entry_x25 + 0xd8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x58)))) = t19;
  _cse5 = __entry_x25 + 0xe8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x68)))) = t20;
  _cse7 = __entry_x25 + 0xf8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x78)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffef0);
  // b1 @0x10000000
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t26 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c110;
    t0 = 0xcc;
    t1 = 0x1a;
    t2 = 0x292;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t42 == 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b490;
    // b11 @0x100000a0
    t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse9 = t43 | t26;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t44 = sub_16e220(__entry_x27, 0x0, _cse9, t43, _cse9, 0x17ca50, /*undef*/0x0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200b490;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
    // b13 @0x100000c0
    _cse10 = __entry_x25 + 0x70;
    t45 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t45 - 0x80;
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
    _cse11 = __entry_x25 + 0xc8;
    t50 = (*(uint64_t*)((uint64_t*)(_cse11)));
    _cse12 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x48)))) = t50;
    _cse13 = __entry_x25 + 0xd8;
    t51 = (*(uint64_t*)((uint64_t*)(_cse13)));
    _cse14 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x58)))) = t51;
    _cse15 = __entry_x25 + 0xe8;
    t52 = (*(uint64_t*)((uint64_t*)(_cse15)));
    _cse16 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x68)))) = t52;
    _cse17 = __entry_x25 + 0xf8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x78)))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t56;
    (*(uint64_t*)((uint64_t*)(_cse18))) = t45;
    (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6200b490;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b15 @0x100000e0
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b17 @0x10000100
    t60 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t60 | t58;
    if ((t58 & 0x7) != 0x0) {
      // b19 @0x10000120
      // b22 @0x10000150
      t61 = (*(uint8_t*)((uint8_t*)((t58 + t60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t61;
      // b25 @0x10000180
      // b28 @0x100001b0
      if (t61 != 0x0) {
        // b31 @0x100001e0
        // b35 @0x10000220
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t58 + 0x1;
        // b39 @0x10000260
        goto L_0x100002a0;
      }
      goto L_0x100001f0;
    }
    // b20 @0x10000130
L_0x10000160:
    // b23 @0x10000160
    _cse19 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)(_cse19))) - 0x8;
    goto L_0x10000190;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  // b14 @0x100000d0
  // b16 @0x100000f0
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t59 - 0x60)))) = 0xefcdab8967452301;
  // b18 @0x10000110
  // b21 @0x10000140
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((t59 - 0x58)))) = 0x1032547698badcfe;
  // b27 @0x100001a0
  // b30 @0x100001d0
  (*(uint32_t*)((uint32_t*)((t59 - 0x50)))) = (uint32_t)(((uint64_t)(((uint32_t)(t42) << 0x3)) & 0xffffffff));
  // b34 @0x10000210
  // b38 @0x10000250
  (*(uint32_t*)((uint32_t*)((t59 - 0x4c)))) = (uint32_t)(((uint64_t)(((uint32_t)(t42) >> 0x1d)) & 0xffffffff));
  // b42 @0x10000290
  t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t79;
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 - 0x60;
  // b48 @0x100002f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t79;
  goto L_0x10000330;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c110;
  t0 = 0xce;
  t1 = 0x18;
  t2 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse20 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
  _cse22 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  _cse24 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
  _cse26 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, /*undef*/0x0, t1, /*undef*/0x0, t2);
  _cse27 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %171 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%169)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000330:
  // b52 @0x10000330
  if (0x40 <= (uint32_t)(t42)) {
    // b55 @0x10000360
    // b59 @0x100003a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t59 - 0x48;
    // b63 @0x100003e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79 | (t59 - 0x48);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t79 | t26;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b650;
    // b69 @0x10000440
    _cse28 = t79 | 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse28;
    t82 = sub_16e220(__entry_x27, 0x0, _cse28, t79, _cse28, 0x0, t79, 0x1d);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200b650;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204a610;
    t6 = 0x186768;
  } else {
    // b56 @0x10000370
    // b60 @0x100003b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x40;
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t59 - 0x48;
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((uint32_t)(t79)) & 0xffffffff;
    // b74 @0x10000490
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t26 + ((uint64_t)((uint32_t)(t79)) & 0xffffffff);
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t42 - t79;
    // b82 @0x10000510
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)((uint32_t)((t42 - t79))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79 | (t59 - 0x48);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b7e0;
    // b87 @0x10000560
    t100 = sub_16e220(__entry_x27, 0x8, 0x170cd4, t79 | (t59 - 0x48), 0x0, t79, 0x1849ac, 0xa);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200b7e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204a610;
    t6 = 0x0; /* t6: never set up on this edge */
  }
  // b73 @0x10000480
  _cse29 = __entry_x25 + 0x70;
  t83 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t83 - 0x80;
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x18)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x28)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x38)))) = t87;
  _cse30 = __entry_x25 + 0xc8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t83 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t83 + 0x48)))) = t88;
  _cse32 = __entry_x25 + 0xd8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t83 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t83 + 0x58)))) = t89;
  _cse34 = __entry_x25 + 0xe8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t83 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t83 + 0x68)))) = t90;
  _cse36 = __entry_x25 + 0xf8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t83 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t83 + 0x78)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t94;
  (*(uint64_t*)((uint64_t*)(_cse37))) = t83;
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t95 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, t6);
  // b76 @0x100004b0
  t96 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t96 | t97;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b80 @0x100004f0
    // b85 @0x10000540
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b89 @0x10000580
    if ((t98 & 0x3) == 0x0) {
      // b93 @0x100005c0
      t7 = 0xf;
      goto L_0x10000550;
    }
    // b92 @0x100005b0
    // b97 @0x10000600
    goto L_0x10000650;
  }
  // b81 @0x10000500
  t7 = 0x13;
L_0x10000550:
  // b86 @0x10000550
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b90 @0x10000590
  if ((t99 & 0x3) != 0x0) {
    // b95 @0x100005e0
    // b99 @0x10000620
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (0x20 <= t104) {
      // b105 @0x10000680
      // b110 @0x100006d0
      if ((t99 & 0x3) == 0x3) {
        // b116 @0x10000730
        // b123 @0x100007a0
        t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t116 = (*(uint32_t*)((uint32_t*)((t115 + t96))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t116;
        // b132 @0x10000830
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t99 + 0x1;
        // b141 @0x100008c0
        (*(uint8_t*)((uint8_t*)((t99 + t96)))) = (uint8_t)(t116);
        // b152 @0x10000970
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t104 - 0x1;
        // b164 @0x10000a30
        // b175 @0x10000ae0
        // b187 @0x10000ba0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t115 + 0x10;
        goto L_0x10000c70;
      }
      // b115 @0x10000720
      // b122 @0x10000790
      if ((t99 & 0x3) != 0x2) {
        // b130 @0x10000810
        // b139 @0x100008a0
        if ((t99 & 0x3) == 0x1) {
          // b149 @0x10000940
          // b162 @0x10000a10
          t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t133 = (*(uint32_t*)((uint32_t*)((t132 + t96))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t133;
          // b173 @0x10000ac0
          t138 = (*(uint8_t*)((uint8_t*)((t132 + 0x1))));
          // b185 @0x10000b80
          t141 = (*(uint8_t*)((uint8_t*)((t132 + 0x2))));
          // b198 @0x10000c50
          (*(uint8_t*)((uint8_t*)((t99 + t96)))) = (uint8_t)(t133);
          // b208 @0x10000cf0
          (*(uint8_t*)((uint8_t*)((t99 + 0x1)))) = t138;
          // b220 @0x10000db0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t99 + 0x3;
          // b231 @0x10000e60
          (*(uint8_t*)((uint8_t*)((t99 + 0x2)))) = t141;
          // b241 @0x10000f00
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t104 - 0x3;
          // b251 @0x10000fa0
          // b261 @0x10001040
          // b268 @0x100010b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t132 + 0x10;
          goto L_0x10001120;
        }
        // b150 @0x10000950
        goto L_0x100006e0;
      }
      // b131 @0x10000820
      // b140 @0x100008b0
      t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t125 = (*(uint32_t*)((uint32_t*)((t124 + t96))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t125;
      // b151 @0x10000960
      t128 = (*(uint8_t*)((uint8_t*)((t124 + 0x1))));
      // b163 @0x10000a20
      (*(uint8_t*)((uint8_t*)((t99 + t96)))) = (uint8_t)(t125);
      // b174 @0x10000ad0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t99 + 0x2;
      // b186 @0x10000b90
      (*(uint8_t*)((uint8_t*)((t99 + 0x1)))) = t128;
      // b199 @0x10000c60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t104 - 0x2;
      // b209 @0x10000d00
      // b221 @0x10000dc0
      // b232 @0x10000e70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t124 + 0x10;
      goto L_0x10000f10;
    }
    // b106 @0x10000690
L_0x100006e0:
    // b111 @0x100006e0
    t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    goto L_0x10000740;
  }
  // b94 @0x100005d0
  // b98 @0x10000610
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t96 | t103;
  if (0x10 > t103) {
    // b104 @0x10000670
    t7 = 0x10;
L_0x100006c0:
    // b109 @0x100006c0
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    goto L_0x10000710;
  }
  // b103 @0x10000660
  // b108 @0x100006b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t103 - 0x10;
  goto L_0x10000700;
  while (true) {
L_0x10000650:
    // b102 @0x10000650
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t106 = (*(uint8_t*)((uint8_t*)((t105 + t96))));
    // b107 @0x100006a0
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t96 | t107;
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t105 + 0x1;
    // b118 @0x10000750
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t112 + t96)))) = t106;
    // b126 @0x100007d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t112 + 0x1;
    // b135 @0x10000860
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t107 - 0x1;
    // b144 @0x100008f0
    if ((t96 | t107) != 0x1) {
      // b156 @0x100009b0
      // b168 @0x10000a70
      // b179 @0x10000b20
      if (((t105 + 0x1) & 0x3) == 0x0) {
        // b192 @0x10000bf0
        t7 = 0xe0;
        goto L_0x10000550;
      } else {
        // b193 @0x10000c00
        continue;
      }
    } else {
      // b157 @0x100009c0
      t7 = 0xe0;
      goto L_0x10000550;
    }
  }
  while (true) {
L_0x10000c70:
    // b200 @0x10000c70
    t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t147 = (*(uint32_t*)((uint32_t*)((t146 - 0xc))));
    // b210 @0x10000d10
    t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b222 @0x10000dd0
    t156 = (*(uint32_t*)((uint32_t*)((t146 - 0x8))));
    // b233 @0x10000e80
    // b243 @0x10000f20
    t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t181 + t96)))) = (uint32_t)((((uint64_t)((t147 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t152) >> 0x8)) & 0xffffffff)));
    // b253 @0x10000fc0
    // b263 @0x10001060
    t191 = (*(uint32_t*)((uint32_t*)((t146 - 0x4))));
    // b270 @0x100010d0
    // b277 @0x10001140
    (*(uint32_t*)((uint32_t*)((t181 + 0x4)))) = (uint32_t)((((uint64_t)((t156 << 0x18)) & 0xffffffff) | ((uint64_t)((t147 >> 0x8)) & 0xffffffff)));
    // b284 @0x100011b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t191 << 0x18)) & 0xffffffff;
    // b291 @0x10001220
    t203 = (*(uint32_t*)((uint32_t*)((t146 + t96))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t203;
    // b297 @0x10001280
    // b302 @0x100012d0
    (*(uint32_t*)((uint32_t*)((t181 + 0x8)))) = (uint32_t)((((uint64_t)((t191 << 0x18)) & 0xffffffff) | ((uint64_t)((t156 >> 0x8)) & 0xffffffff)));
    // b307 @0x10001320
    _cse38 = (uint64_t)((t203 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse38;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse38 | ((uint64_t)((t191 >> 0x8)) & 0xffffffff);
    // b312 @0x10001370
    (*(uint32_t*)((uint32_t*)((t181 + 0xc)))) = (uint32_t)((((uint64_t)((t203 << 0x18)) & 0xffffffff) | ((uint64_t)((t191 >> 0x8)) & 0xffffffff)));
    // b317 @0x100013c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t181 + 0x10;
    // b321 @0x10001400
    _cse39 = __entry_x25 + 0xe8;
    t210 = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t210 - 0x10;
    // b325 @0x10001440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t146 + 0x10;
    // b329 @0x10001480
    if ((t210 - 0x10) <= 0x12) {
      // b333 @0x100014c0
      // b338 @0x10001510
      // b342 @0x10001550
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t104 - ((t104 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b346 @0x10001590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t146 + 0x1;
      // b351 @0x100015e0
L_0x10001620:
      // b355 @0x10001620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t96 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t7 = 0x17d424;
      goto L_0x100006e0;
    } else {
      // b334 @0x100014d0
      continue;
    }
  }
  while (true) {
L_0x10000f10:
    // b242 @0x10000f10
    t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t180 = (*(uint32_t*)((uint32_t*)((t179 - 0xc))));
    // b252 @0x10000fb0
    t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b262 @0x10001050
    t190 = (*(uint32_t*)((uint32_t*)((t179 - 0x8))));
    // b269 @0x100010c0
    // b276 @0x10001130
    t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t196 + t96)))) = (uint32_t)((((uint64_t)((t180 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t186) >> 0x10)) & 0xffffffff)));
    // b283 @0x100011a0
    // b290 @0x10001210
    t202 = (*(uint32_t*)((uint32_t*)((t179 - 0x4))));
    // b296 @0x10001270
    // b301 @0x100012c0
    (*(uint32_t*)((uint32_t*)((t196 + 0x4)))) = (uint32_t)((((uint64_t)((t190 << 0x10)) & 0xffffffff) | ((uint64_t)((t180 >> 0x10)) & 0xffffffff)));
    // b306 @0x10001310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t202 << 0x10)) & 0xffffffff;
    // b311 @0x10001360
    t208 = (*(uint32_t*)((uint32_t*)((t179 + t96))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t208;
    // b316 @0x100013b0
    // b320 @0x100013f0
    (*(uint32_t*)((uint32_t*)((t196 + 0x8)))) = (uint32_t)((((uint64_t)((t202 << 0x10)) & 0xffffffff) | ((uint64_t)((t190 >> 0x10)) & 0xffffffff)));
    // b324 @0x10001430
    _cse40 = (uint64_t)((t208 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse40 | ((uint64_t)((t202 >> 0x10)) & 0xffffffff);
    // b328 @0x10001470
    (*(uint32_t*)((uint32_t*)((t196 + 0xc)))) = (uint32_t)((((uint64_t)((t208 << 0x10)) & 0xffffffff) | ((uint64_t)((t202 >> 0x10)) & 0xffffffff)));
    // b332 @0x100014b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t196 + 0x10;
    // b337 @0x10001500
    _cse41 = __entry_x25 + 0xe8;
    t214 = (*(uint64_t*)((uint64_t*)(_cse41)));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t214 - 0x10;
    // b341 @0x10001540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t179 + 0x10;
    // b345 @0x10001580
    if ((t214 - 0x10) <= 0x11) {
      // b349 @0x100015c0
      // b354 @0x10001610
      // b358 @0x10001650
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t104 - ((t104 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b361 @0x10001680
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t179 + 0x2;
      goto L_0x10001620;
    } else {
      // b350 @0x100015d0
      continue;
    }
  }
  while (true) {
L_0x10001120:
    // b275 @0x10001120
    t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t195 = (*(uint32_t*)((uint32_t*)((t194 - 0xc))));
    // b282 @0x10001190
    t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b289 @0x10001200
    t201 = (*(uint32_t*)((uint32_t*)((t194 - 0x8))));
    // b295 @0x10001260
    // b300 @0x100012b0
    t205 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t205 + t96)))) = (uint32_t)((((uint64_t)((t195 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t198) >> 0x18)) & 0xffffffff)));
    // b305 @0x10001300
    // b310 @0x10001350
    t207 = (*(uint32_t*)((uint32_t*)((t194 - 0x4))));
    // b315 @0x100013a0
    // b319 @0x100013e0
    (*(uint32_t*)((uint32_t*)((t205 + 0x4)))) = (uint32_t)((((uint64_t)((t201 << 0x8)) & 0xffffffff) | ((uint64_t)((t195 >> 0x18)) & 0xffffffff)));
    // b323 @0x10001420
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t207 << 0x8)) & 0xffffffff;
    // b327 @0x10001460
    t212 = (*(uint32_t*)((uint32_t*)((t194 + t96))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t212;
    // b331 @0x100014a0
    // b336 @0x100014f0
    (*(uint32_t*)((uint32_t*)((t205 + 0x8)))) = (uint32_t)((((uint64_t)((t207 << 0x8)) & 0xffffffff) | ((uint64_t)((t201 >> 0x18)) & 0xffffffff)));
    // b340 @0x10001530
    _cse42 = (uint64_t)((t212 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse42;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse42 | ((uint64_t)((t207 >> 0x18)) & 0xffffffff);
    // b344 @0x10001570
    (*(uint32_t*)((uint32_t*)((t205 + 0xc)))) = (uint32_t)((((uint64_t)((t212 << 0x8)) & 0xffffffff) | ((uint64_t)((t207 >> 0x18)) & 0xffffffff)));
    // b348 @0x100015b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t205 + 0x10;
    // b353 @0x10001600
    _cse43 = __entry_x25 + 0xe8;
    t216 = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)(_cse43))) = t216 - 0x10;
    // b357 @0x10001640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t194 + 0x10;
    // b360 @0x10001670
    if ((t216 - 0x10) <= 0x10) {
      // b362 @0x10001690
      // b364 @0x100016b0
      // b365 @0x100016c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t104 - ((t104 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b366 @0x100016d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t194 + 0x3;
      // b367 @0x100016e0
      goto L_0x10001620;
    } else {
      // b363 @0x100016a0
      continue;
    }
  }
L_0x10000740:
  // b117 @0x10000740
  if ((t109 & 0x10) != 0x0) {
    // b124 @0x100007b0
    // b133 @0x10000840
    t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t121 = (*(uint8_t*)((uint8_t*)((t120 + t96))));
    // b142 @0x100008d0
    t126 = (*(uint8_t*)((uint8_t*)((t120 + 0x1))));
    // b153 @0x10000980
    t129 = (*(uint8_t*)((uint8_t*)((t120 + 0x2))));
    // b165 @0x10000a40
    t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t134 + t96)))) = t121;
    // b176 @0x10000af0
    (*(uint8_t*)((uint8_t*)((t134 + 0x1)))) = t126;
    // b188 @0x10000bb0
    t142 = (*(uint8_t*)((uint8_t*)((t120 + 0x3))));
    // b201 @0x10000c80
    (*(uint8_t*)((uint8_t*)((t134 + 0x2)))) = t129;
    // b211 @0x10000d20
    t153 = (*(uint8_t*)((uint8_t*)((t120 + 0x4))));
    // b223 @0x10000de0
    t157 = (*(uint8_t*)((uint8_t*)((t120 + 0x5))));
    // b234 @0x10000e90
    (*(uint8_t*)((uint8_t*)((t134 + 0x3)))) = t142;
    // b244 @0x10000f30
    t182 = (*(uint8_t*)((uint8_t*)((t120 + 0x6))));
    // b254 @0x10000fd0
    (*(uint8_t*)((uint8_t*)((t134 + 0x4)))) = t153;
    (*(uint8_t*)((uint8_t*)((t134 + 0x5)))) = t157;
    // b264 @0x10001070
    t192 = (*(uint8_t*)((uint8_t*)((t120 + 0x7))));
    // b271 @0x100010e0
    (*(uint8_t*)((uint8_t*)((t134 + 0x6)))) = t182;
    // b278 @0x10001150
    t197 = (*(uint8_t*)((uint8_t*)((t120 + 0x8))));
    // b285 @0x100011c0
    t199 = (*(uint8_t*)((uint8_t*)((t120 + 0x9))));
    // b292 @0x10001230
    (*(uint8_t*)((uint8_t*)((t134 + 0x7)))) = t192;
    // b298 @0x10001290
    t204 = (*(uint8_t*)((uint8_t*)((t120 + 0xa))));
    // b303 @0x100012e0
    (*(uint8_t*)((uint8_t*)((t134 + 0x8)))) = t197;
    (*(uint8_t*)((uint8_t*)((t134 + 0x9)))) = t199;
    // b308 @0x10001330
    t206 = (*(uint8_t*)((uint8_t*)((t120 + 0xb))));
    // b313 @0x10001380
    (*(uint8_t*)((uint8_t*)((t134 + 0xa)))) = t204;
    // b318 @0x100013d0
    t209 = (*(uint8_t*)((uint8_t*)((t120 + 0xc))));
    // b322 @0x10001410
    t211 = (*(uint8_t*)((uint8_t*)((t120 + 0xd))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t211;
    // b326 @0x10001450
    (*(uint8_t*)((uint8_t*)((t134 + 0xb)))) = t206;
    // b330 @0x10001490
    t213 = (*(uint8_t*)((uint8_t*)((t120 + 0xe))));
    // b335 @0x100014e0
    (*(uint8_t*)((uint8_t*)((t134 + 0xc)))) = t209;
    (*(uint8_t*)((uint8_t*)((t134 + 0xd)))) = t211;
    // b339 @0x10001520
    t215 = (*(uint8_t*)((uint8_t*)((t120 + 0xf))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t215;
    // b343 @0x10001560
    (*(uint8_t*)((uint8_t*)((t134 + 0xe)))) = t213;
    // b347 @0x100015a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t120 + 0x10;
    // b352 @0x100015f0
    // b356 @0x10001630
    (*(uint8_t*)((uint8_t*)((t134 + 0xf)))) = t215;
    // b359 @0x10001660
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t96 | (t134 + 0x10);
    t7 = t215;
  } else {
    // b125 @0x100007c0
  }
  // b134 @0x10000850
  // b143 @0x100008e0
  if ((t109 & 0x8) != 0x0) {
    // b154 @0x10000990
    // b166 @0x10000a50
    t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t136 = (*(uint8_t*)((uint8_t*)((t135 + t96))));
    // b177 @0x10000b00
    t139 = (*(uint8_t*)((uint8_t*)((t135 + 0x1))));
    // b189 @0x10000bc0
    t143 = (*(uint8_t*)((uint8_t*)((t135 + 0x2))));
    // b202 @0x10000c90
    t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t148 + t96)))) = t136;
    // b212 @0x10000d30
    (*(uint8_t*)((uint8_t*)((t148 + 0x1)))) = t139;
    // b224 @0x10000df0
    t158 = (*(uint8_t*)((uint8_t*)((t135 + 0x3))));
    // b235 @0x10000ea0
    (*(uint8_t*)((uint8_t*)((t148 + 0x2)))) = t143;
    // b245 @0x10000f40
    t183 = (*(uint8_t*)((uint8_t*)((t135 + 0x4))));
    // b255 @0x10000fe0
    t187 = (*(uint8_t*)((uint8_t*)((t135 + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t187;
    // b265 @0x10001080
    (*(uint8_t*)((uint8_t*)((t148 + 0x3)))) = t158;
    // b272 @0x100010f0
    t193 = (*(uint8_t*)((uint8_t*)((t135 + 0x6))));
    // b279 @0x10001160
    (*(uint8_t*)((uint8_t*)((t148 + 0x4)))) = t183;
    (*(uint8_t*)((uint8_t*)((t148 + 0x5)))) = t187;
    // b286 @0x100011d0
    t200 = (*(uint8_t*)((uint8_t*)((t135 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t200;
    // b293 @0x10001240
    (*(uint8_t*)((uint8_t*)((t148 + 0x6)))) = t193;
    // b299 @0x100012a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t135 + 0x8;
    // b304 @0x100012f0
    // b309 @0x10001340
    (*(uint8_t*)((uint8_t*)((t148 + 0x7)))) = t200;
    // b314 @0x10001390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t96 | (t148 + 0x8);
    t7 = t200;
  } else {
    // b155 @0x100009a0
  }
  // b167 @0x10000a60
  // b178 @0x10000b10
  if ((t109 & 0x4) != 0x0) {
    // b190 @0x10000bd0
    // b203 @0x10000ca0
    t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t150 = (*(uint8_t*)((uint8_t*)((t149 + t96))));
    // b213 @0x10000d40
    t154 = (*(uint8_t*)((uint8_t*)((t149 + 0x1))));
    // b225 @0x10000e00
    t159 = (*(uint8_t*)((uint8_t*)((t149 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t159;
    // b236 @0x10000eb0
    t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t175 + t96)))) = t150;
    // b246 @0x10000f50
    (*(uint8_t*)((uint8_t*)((t175 + 0x1)))) = t154;
    // b256 @0x10000ff0
    t188 = (*(uint8_t*)((uint8_t*)((t149 + 0x3))));
    // b266 @0x10001090
    (*(uint8_t*)((uint8_t*)((t175 + 0x2)))) = t159;
    // b273 @0x10001100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t149 + 0x4;
    // b280 @0x10001170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t175 + 0x4;
    // b287 @0x100011e0
    (*(uint8_t*)((uint8_t*)((t175 + 0x3)))) = t188;
    // b294 @0x10001250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t96 | (t175 + 0x4);
    t7 = t188;
  } else {
    // b191 @0x10000be0
  }
  // b204 @0x10000cb0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t109 & 0x2;
  // b214 @0x10000d50
  if ((t109 & 0x2) != 0x0) {
    // b226 @0x10000e10
    // b237 @0x10000ec0
    t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t177 = (*(uint8_t*)((uint8_t*)((t176 + t96))));
    // b247 @0x10000f60
    t184 = (*(uint8_t*)((uint8_t*)((t176 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t184;
    // b257 @0x10001000
    t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t189 + t96)))) = t177;
    // b267 @0x100010a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t176 + 0x2;
    // b274 @0x10001110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t189 + 0x2;
    // b281 @0x10001180
    (*(uint8_t*)((uint8_t*)((t189 + 0x1)))) = t184;
    // b288 @0x100011f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t96 | (t189 + 0x2);
    t7 = t184;
  } else {
    // b227 @0x10000e20
  }
  // b238 @0x10000ed0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t109 & 0x1;
  // b248 @0x10000f70
  if ((t109 & 0x1) == 0x0) {
    goto L_0x10001020;
  }
  // b258 @0x10001010
  t12 = 0x1e5;
L_0x10000ef0:
  // b240 @0x10000ef0
  _cse44 = __entry_x25 + 0xc8;
  t178 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse44))) + t96))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t178;
  // b250 @0x10000f90
  t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint8_t*)((uint8_t*)((t185 + t96)))) = t178;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7a0;
  t7 = 0xc8;
  t8 = t185;
  t9 = 0x19;
  t10 = 0x273;
  t11 = 0x1b;
  goto L_0x10000e50;
L_0x10001020:
  // b259 @0x10001020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7a0;
  t8 = 0x4;
  t9 = 0x1a;
  t10 = 0x1a;
  t11 = 0x1;
  t12 = 0x292;
L_0x10000e50:
  // b230 @0x10000e50
  _cse45 = __entry_x25 + 0xf0;
  t160 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xc8;
  t161 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t97;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t161;
  _cse47 = __entry_x25 + 0xd8;
  t162 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t162;
  _cse49 = __entry_x25 + 0xe8;
  t163 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t163;
  _cse51 = __entry_x25 + 0xf8;
  t164 = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t164;
  t165 = (*(uint64_t*)((uint64_t*)((t160 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t160)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t165;
  t166 = (*(uint64_t*)((uint64_t*)((t160 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t160 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t166;
  t167 = (*(uint64_t*)((uint64_t*)((t160 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t160 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t167;
  t168 = (*(uint64_t*)((uint64_t*)((t160 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t160 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t168;
  t169 = (*(uint64_t*)((uint64_t*)((t160 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t160 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t169;
  t170 = (*(uint64_t*)((uint64_t*)((t160 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t160 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t170;
  t171 = (*(uint64_t*)((uint64_t*)((t160 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t160 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t171;
  t172 = (*(uint64_t*)((uint64_t*)((t160 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t160 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t172;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t160;
  t173 = sub_16e25c(__entry_x27, t7, 0x0, t8, t9, t10, t11, t12);
  _cse52 = t164 + 0x10;
  t174 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1819 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1817)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000700:
    // b113 @0x10000700
    t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t111 = (*(uint32_t*)((uint32_t*)((t110 + t96))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t111;
    // b119 @0x10000760
    t113 = (*(uint32_t*)((uint32_t*)((t110 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t113;
    t114 = (*(uint32_t*)((uint32_t*)((t110 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t114;
    // b127 @0x100007e0
    t117 = (*(uint32_t*)((uint32_t*)((t110 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t117;
    // b136 @0x10000870
    t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t122 + t96)))) = t111;
    // b145 @0x10000900
    (*(uint32_t*)((uint32_t*)((t122 + 0x4)))) = t113;
    (*(uint32_t*)((uint32_t*)((t122 + 0x8)))) = t114;
    // b158 @0x100009d0
    (*(uint32_t*)((uint32_t*)((t122 + 0xc)))) = t117;
    // b169 @0x10000a80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t110 + 0x10;
    // b180 @0x10000b30
    _cse53 = __entry_x25 + 0xd0;
    t140 = (*(uint64_t*)((uint64_t*)(_cse53)));
    (*(uint64_t*)((uint64_t*)(_cse53))) = t140 - 0x10;
    // b194 @0x10000c10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t122 + 0x10;
    // b205 @0x10000cc0
    if ((t140 - 0x10) <= 0xf) {
      // b215 @0x10000d60
      t7 = 0x17d424;
      goto L_0x100006c0;
    } else {
      // b216 @0x10000d70
      continue;
    }
  }
L_0x10000710:
  // b114 @0x10000710
  if ((t108 & 0x8) != 0x0) {
    // b120 @0x10000770
    // b128 @0x100007f0
    t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t119 = (*(uint32_t*)((uint32_t*)((t118 + t96))));
    // b137 @0x10000880
    t123 = (*(uint32_t*)((uint32_t*)((t118 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t123;
    // b146 @0x10000910
    t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t127 + t96)))) = t119;
    // b159 @0x100009e0
    (*(uint32_t*)((uint32_t*)((t127 + 0x4)))) = t123;
    // b170 @0x10000a90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t127 + 0x8;
    // b181 @0x10000b40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t118 + 0x8;
    t7 = 0x17d424;
  } else {
    // b121 @0x10000780
  }
  // b129 @0x10000800
  // b138 @0x10000890
  if ((t108 & 0x4) != 0x0) {
    // b147 @0x10000920
    // b160 @0x100009f0
    t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t131 = (*(uint32_t*)((uint32_t*)((t130 + t96))));
    // b171 @0x10000aa0
    t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t137 + t96)))) = t131;
    // b182 @0x10000b50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t137 + 0x4;
    // b195 @0x10000c20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t130 + 0x4;
    t7 = t131;
  } else {
    // b148 @0x10000930
  }
  // b161 @0x10000a00
  // b172 @0x10000ab0
  if ((t108 & 0x2) != 0x0) {
    // b183 @0x10000b60
    // b196 @0x10000c30
    t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t145 = (*(uint8_t*)((uint8_t*)((t144 + t96))));
    // b206 @0x10000cd0
    t151 = (*(uint8_t*)((uint8_t*)((t144 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t151;
    // b217 @0x10000d80
    t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t155 + t96)))) = t145;
    // b228 @0x10000e30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144 + 0x2;
    // b239 @0x10000ee0
    // b249 @0x10000f80
    (*(uint8_t*)((uint8_t*)((t155 + 0x1)))) = t151;
    // b260 @0x10001030
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t96 | (t155 + 0x2);
    t7 = t151;
  } else {
    // b184 @0x10000b70
  }
  // b197 @0x10000c40
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t108 & 0x1;
  // b207 @0x10000ce0
  if ((t108 & 0x1) == 0x0) {
    // b219 @0x10000da0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7a0;
    t8 = 0xd6;
    t9 = 0x1c;
    t10 = 0x1a;
    t11 = 0x1;
    t12 = 0x292;
    goto L_0x10000e50;
  }
  // b218 @0x10000d90
  // b229 @0x10000e40
  t12 = 0xe;
  goto L_0x10000ef0;
L_0x100001f0:
  // b32 @0x100001f0
  t3 = 0x285;
  t4 = 0x0;
  t5 = 0x17b1b0;
L_0x10000230:
  // b36 @0x10000230
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c750;
  // b40 @0x10000270
  _cse54 = __entry_x25 + 0xf0;
  t65 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = t64 - t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t64;
  _cse56 = __entry_x25 + 0xd8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t66;
  _cse58 = __entry_x25 + 0xe8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t67;
  _cse60 = __entry_x25 + 0xf8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t65 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t65 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t65 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t65 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t65 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t65 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t65 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t65 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t65 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t65 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t65 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t65;
  t77 = sub_16e25c(__entry_x27, t3, 0x19, 0x18, t4, t5, 0x187594, _cse55);
  _cse61 = t68 + 0x10;
  t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %545 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%543)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100002a0:
    // b43 @0x100002a0
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b46 @0x100002d0
    if ((t80 & 0x7) == 0x0) {
      // b49 @0x10000300
      goto L_0x10000160;
    } else {
      // b50 @0x10000310
      // b53 @0x10000340
      t81 = (*(uint8_t*)((uint8_t*)((t80 + t60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t81;
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80 + 0x1;
      // b61 @0x100003c0
      if (t81 != 0x0) {
        // b65 @0x10000400
        continue;
      } else {
        // b66 @0x10000410
        // b71 @0x10000460
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80;
        t3 = 0x0;
        t4 = 0xffffffffffffffff;
        t5 = t80;
        goto L_0x10000230;
      }
    }
  }
  while (true) {
L_0x10000190:
    // b26 @0x10000190
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t63 = (*(uint64_t*)((uint64_t*)((t62 + 0x8))));
    // b29 @0x100001c0
    // b33 @0x10000200
    // b37 @0x10000240
    // b41 @0x10000280
    // b44 @0x100002b0
    // b47 @0x100002e0
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t63 & (t63 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62 + 0x8;
    // b62 @0x100003d0
    if (((~t63 & (t63 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b67 @0x10000420
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t63 & 0xff;
      // b75 @0x100004a0
      if ((uint32_t)((t63 & 0xff)) != 0x0) {
        // b78 @0x100004d0
        // b83 @0x10000520
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t60 | (t62 + 0x8);
        goto L_0x10000570;
      } else {
        // b79 @0x100004e0
        t3 = 0xe;
        t4 = 0x0;
        t5 = 0x18ac04;
        goto L_0x10000230;
      }
    } else {
      // b68 @0x10000430
      continue;
    }
  }
  while (true) {
L_0x10000570:
    // b88 @0x10000570
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t102 = (*(uint8_t*)((uint8_t*)((t101 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t102;
    // b91 @0x100005a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t101 + 0x1;
    // b96 @0x100005f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t60 | (t101 + 0x1);
    if (t102 == 0x0) {
      // b100 @0x10000630
      t3 = t102;
      t4 = 0x1b;
      t5 = 0x19;
      goto L_0x10000230;
    } else {
      // b101 @0x10000640
      continue;
    }
  }
}
