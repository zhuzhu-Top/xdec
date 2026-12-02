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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t71, t74;
  uint64_t t78, t79, t85, t91, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t105, t110, t111, t112, t113, t114, t115;
  uint64_t t116, t117, t118, t119, t120, t121, t122, t123, t124, t125, t126, t127;
  uint64_t t128, t129, t130, t131, t133, t134, t135, t136, t138, t141, t144, t146;
  uint64_t t148, t150, t153, t156, t158, t160, t161, t163, t166, t170, t172, t174;
  uint64_t t175, t178, t181, t186, t187, t188, t189, t190, t191, t192, t193, t194;
  uint64_t t195, t196, t197, t198, t199, t200, t201, t202, t205, t207, t211, t212;
  uint64_t t215, t220, t222, t224, t231, t236, t240, t242, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51;
  uint64_t _cse52, _cse53, _cse54, _cse55, _cse57, _cse58, _cse56, _cse59, _cse60;
  uint8_t t31, t47, t48, t49, t50, t51, t52, t53, t54, t55, t56, t57;
  uint8_t t58, t59, t60, t61, t62, t63, t64, t65, t66, t67, t68, t69;
  uint8_t t70, t72, t73, t75, t76, t77, t80, t81, t82, t83, t84, t86;
  uint8_t t87, t88, t89, t90, t106, t107, t108, t109, t132, t147, t152, t154;
  uint8_t t155, t162, t164, t165, t167, t168, t169, t171, t176, t177, t179, t180;
  uint8_t t183, t184, t185, t203, t204, t208, t209, t210, t213, t214, t218, t219;
  uint8_t t223, t225, t226, t230, t232, t235, t237, t239, t241;
  uint32_t t137, t139, t140, t142, t143, t145, t149, t151, t157, t159, t173, t182;
  uint32_t t206, t216, t217, t221, t227, t228, t229, t233, t234, t238;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t17 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t17 - 0xb0;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x8)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x18)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x28)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x38)))) = t21;
  _cse1 = __entry_x25 + 0xc8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x48)))) = t22;
  _cse3 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x58)))) = t23;
  _cse5 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x68)))) = t24;
  _cse7 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t31 = (*(uint8_t*)((uint8_t*)((t30 + 0x25e))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t31;
  // b2 @0x10000010
  if ((uint32_t)(t31) <= 0x27) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62040280;
  t0 = t31;
  t1 = 0x17eb48;
  t2 = 0x187594;
  t3 = 0x249;
  t4 = 0xc8;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x17661c;
L_0x10000050:
  // b6 @0x10000050
  _cse9 = __entry_x25 + 0xf0;
  t32 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33;
  _cse12 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t34;
  _cse14 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t35;
  _cse16 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t32 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t32 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t32 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t32 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t32 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t32 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t32 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t32 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t32 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t32 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t32 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t32 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t32;
  t45 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse17 = t36 + 0x10;
  t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %181 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%179)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000020:
  // b3 @0x10000020
  // b5 @0x10000040
  // b7 @0x10000060
  // b8 @0x10000070
  (*(uint8_t*)((uint8_t*)((t30 + 0x25e)))) = (uint8_t)(((uint64_t)(t31) + 0x1));
  // b9 @0x10000080
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t30 + (((uint64_t)(t31) & 0xffffffff) * 0xe);
  // b11 @0x100000a0
  // b12 @0x100000b0
  // b13 @0x100000c0
  // b14 @0x100000d0
  // b15 @0x100000e0
  t47 = (*(uint8_t*)((uint8_t*)((t30 + 0x127b))));
  t48 = (*(uint8_t*)((uint8_t*)((t30 + 0x127a))));
  // b16 @0x100000f0
  t49 = (*(uint8_t*)((uint8_t*)((t30 + 0x1279))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t49;
  t50 = (*(uint8_t*)((uint8_t*)((t30 + 0x1278))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t50;
  // b17 @0x10000100
  _cse18 = (t30 + ((((uint64_t)(t31)) & 0xffffffff) * 0xe));
  (*(uint8_t*)((uint8_t*)((_cse18 + 0x39)))) = t47;
  (*(uint8_t*)((uint8_t*)((_cse18 + 0x38)))) = t48;
  (*(uint8_t*)((uint8_t*)((_cse18 + 0x37)))) = t49;
  // b18 @0x10000110
  (*(uint8_t*)((uint8_t*)(((t30 + (((uint64_t)(t31) & 0xffffffff) * 0xe)) + 0x36)))) = t50;
  // b19 @0x10000120
  // b20 @0x10000130
  t51 = (*(uint8_t*)((uint8_t*)((t30 + 0x126c))));
  // b21 @0x10000140
  (*(uint8_t*)((uint8_t*)(((t30 + (((uint64_t)(t31) & 0xffffffff) * 0xe)) + 0x3a)))) = t51;
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1680;
  // b23 @0x10000160
  t52 = (*(uint8_t*)((uint8_t*)((t30 + 0x1680))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1681;
  // b24 @0x10000170
  t53 = (*(uint8_t*)((uint8_t*)((t30 + 0x1681))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x1682;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x1683;
  // b26 @0x10000190
  t54 = (*(uint8_t*)((uint8_t*)((t30 + 0x1683))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t54;
  t55 = (*(uint8_t*)((uint8_t*)((t30 + 0x1682))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t55;
  // b27 @0x100001a0
  // b28 @0x100001b0
  // b29 @0x100001c0
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t54) << 0x8)) & 0xffffffff) | (uint64_t)(t55))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t53) << 0x8)) & 0xffffffff) | (uint64_t)(t52));
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t30 + (((uint64_t)(t31) & 0xffffffff) * 0xe)) + 0x2e;
  // b32 @0x100001f0
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t54) << 0x8)) & 0xffffffff) | (uint64_t)(t55))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t53) << 0x8)) & 0xffffffff) | (uint64_t)(t52)))) == 0x4) {
    // b34 @0x10000210
    // b36 @0x10000230
    // b39 @0x10000260
    t56 = (*(uint8_t*)((uint8_t*)((t30 + 0x1271))));
    // b42 @0x10000290
    t57 = (*(uint8_t*)((uint8_t*)((t30 + 0x1270))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t57;
    // b46 @0x100002d0
    t58 = (*(uint8_t*)((uint8_t*)((t30 + 0x1273))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t58;
    // b50 @0x10000310
    t60 = (*(uint8_t*)((uint8_t*)((t30 + 0x1272))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t60;
    // b54 @0x10000350
    // b58 @0x10000390
    // b63 @0x100003e0
    // b68 @0x10000430
    t68 = (*(uint8_t*)((uint8_t*)((t30 + 0x1276))));
    t69 = (*(uint8_t*)((uint8_t*)((t30 + 0x1277))));
    // b73 @0x10000480
    t72 = (*(uint8_t*)((uint8_t*)((t30 + 0x1274))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t72;
    t73 = (*(uint8_t*)((uint8_t*)((t30 + 0x1275))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t73;
    // b78 @0x100004d0
    _cse19 = (t30 + ((((uint64_t)(t31)) & 0xffffffff) * 0xe));
    (*(uint8_t*)((uint8_t*)((_cse19 + 0x34)))) = t68;
    (*(uint8_t*)((uint8_t*)((_cse19 + 0x35)))) = t69;
    (*(uint8_t*)((uint8_t*)((_cse19 + 0x32)))) = t72;
    // b84 @0x10000530
    _cse20 = (t30 + ((((uint64_t)(t31)) & 0xffffffff) * 0xe));
    (*(uint8_t*)((uint8_t*)((_cse20 + 0x33)))) = t73;
    (*(uint8_t*)((uint8_t*)((_cse20 + 0x30)))) = t60;
    (*(uint8_t*)((uint8_t*)((_cse20 + 0x31)))) = t58;
    // b89 @0x10000580
    (*(uint8_t*)((uint8_t*)((((t30 + (((uint64_t)(t31) & 0xffffffff) * 0xe)) + 0x2e) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t57;
    // b93 @0x100005c0
    (*(uint8_t*)((uint8_t*)(((t30 + (((uint64_t)(t31) & 0xffffffff) * 0xe)) + 0x2f)))) = t56;
    // b97 @0x10000600
    // b101 @0x10000640
    (*(uint8_t*)((uint8_t*)(((t30 + (((uint64_t)(t31) & 0xffffffff) * 0xe)) + 0x3b)))) = 0x1;
    t8 = t30 + (((uint64_t)(t31) & 0xffffffff) * 0xe);
    t9 = 0x12;
    t10 = 0x12;
L_0x10000680:
    // b105 @0x10000680
    t85 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    // b109 @0x100006c0
    (*(uint8_t*)((uint8_t*)((t30 + 0x1683)))) = (uint8_t)(t85);
    // b114 @0x10000710
    (*(uint8_t*)((uint8_t*)((t30 + 0x1682)))) = (uint8_t)(t85);
    // b117 @0x10000740
    (*(uint8_t*)((uint8_t*)((t30 + 0x1681)))) = (uint8_t)(t85);
    // b120 @0x10000770
    (*(uint8_t*)((uint8_t*)((t30 + 0x1680)))) = (uint8_t)(t85);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62040050;
    // b124 @0x100007b0
    _cse21 = __entry_x25 + 0xf0;
    t91 = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t30;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t85;
    _cse22 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1680;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x1681;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = (t30 + (((uint64_t)(t31) & 0xffffffff) * 0xe)) + 0x2e;
    _cse23 = __entry_x25 + 0xf8;
    t92 = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t92;
    t93 = (*(uint64_t*)((uint64_t*)((t91 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t91)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)((t91 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((t91 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((t91 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((t91 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97;
    t98 = (*(uint64_t*)((uint64_t*)((t91 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t91 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((t91 + 0x68))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x60))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t99;
    t100 = (*(uint64_t*)((uint64_t*)((t91 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t91 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t100;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t91;
    t101 = sub_16e25c(__entry_x27, t8, t9, t30, 0x19, 0x0, 0x18, t10);
    _cse24 = t92 + 0x10;
    t102 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1473 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1471)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000250:
    // b38 @0x10000250
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(((uint32_t)(t49) << 0x8)) & 0xffffffff;
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(((uint32_t)(t49) << 0x8)) & 0xffffffff) | (uint64_t)(t50);
    // b49 @0x10000300
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t49) << 0x8)) & 0xffffffff) | (uint64_t)(t50));
    // b57 @0x10000380
    if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t49) << 0x8)) & 0xffffffff) | (uint64_t)(t50)))) <= 0x100) {
      // b61 @0x100003c0
      // b66 @0x10000410
      // b71 @0x10000460
      t70 = (*(uint8_t*)((uint8_t*)((t30 + 0x125f))));
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t70) & 0xff;
      // b81 @0x10000500
      if ((uint32_t)(((uint64_t)(t70) & 0xff)) > 0xf) {
        // b88 @0x10000570
        t7 = 0x2;
        goto L_0x10000420;
      }
      // b87 @0x10000560
      // b92 @0x100005b0
      // b96 @0x100005f0
      // b100 @0x10000630
      (*(uint8_t*)((uint8_t*)((t30 + 0x125f)))) = (uint8_t)(((uint64_t)(t70) + 0x1));
      // b104 @0x10000670
      // b108 @0x100006b0
      // b113 @0x10000700
      t86 = (*(uint8_t*)((uint8_t*)((t30 + 0x1270))));
      // b116 @0x10000730
      t88 = (*(uint8_t*)((uint8_t*)((t30 + 0x1271))));
      // b119 @0x10000760
      // b123 @0x100007a0
      t89 = (*(uint8_t*)((uint8_t*)((t30 + 0x1273))));
      t90 = (*(uint8_t*)((uint8_t*)((t30 + 0x1272))));
      // b126 @0x100007d0
      // b129 @0x10000800
      // b130 @0x10000810
      // b131 @0x10000820
      // b132 @0x10000830
      t106 = (*(uint8_t*)((uint8_t*)((t30 + 0x1275))));
      t107 = (*(uint8_t*)((uint8_t*)((t30 + 0x1274))));
      // b133 @0x10000840
      // b134 @0x10000850
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((((uint64_t)(t89) << 0x8) | (uint64_t)(t90)) << 0x10) | (((uint64_t)(t88) << 0x8) | (uint64_t)(t86));
      // b135 @0x10000860
      // b136 @0x10000870
      // b137 @0x10000880
      t108 = (*(uint8_t*)((uint8_t*)((t30 + 0x1277))));
      t109 = (*(uint8_t*)((uint8_t*)((t30 + 0x1276))));
      // b138 @0x10000890
      // b139 @0x100008a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t30 + (((uint64_t)(t70) & 0xff) << 0x8)) + 0x25f;
      // b140 @0x100008b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)(t108) << 0x8;
      // b141 @0x100008c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (((uint64_t)(t108) << 0x8) | (uint64_t)(t109)) << 0x10;
      // b142 @0x100008d0
      _cse25 = (((((uint64_t)(t108) << 0x8) | (uint64_t)(t109)) << 0x10) | (((uint64_t)(t106) << 0x8) | (uint64_t)(t107))) << 0x20;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse25;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse25 | (((((uint64_t)(t89) << 0x8) | (uint64_t)(t90)) << 0x10) | (((uint64_t)(t88) << 0x8) | (uint64_t)(t86)));
      // b143 @0x100008e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t49) << 0x8)) & 0xffffffff) | (uint64_t)(t50))))) & 0xffffffff;
      t110 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t110 | ((t30 + (((uint64_t)(t70) & 0xff) << 0x8)) + 0x25f);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203fb30;
      // b144 @0x100008f0
      t111 = sub_16e220(__entry_x27, 0x8, 0x170cd4, t110 | ((t30 + (((uint64_t)(t70) & 0xff) << 0x8)) + 0x25f), 0x0, t110, 0x2, 0xa);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203fb30;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204a610;
      // b145 @0x10000900
      _cse26 = __entry_x25 + 0x70;
      t112 = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)(_cse26))) = t112 - 0x80;
      t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t112))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x8)))) = t113;
      t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x18)))) = t114;
      t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x28)))) = t115;
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x38)))) = t116;
      _cse27 = __entry_x25 + 0xc8;
      t117 = (*(uint64_t*)((uint64_t*)(_cse27)));
      _cse28 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t112 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)((t112 + 0x48)))) = t117;
      _cse29 = __entry_x25 + 0xd8;
      t118 = (*(uint64_t*)((uint64_t*)(_cse29)));
      _cse30 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t112 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)((t112 + 0x58)))) = t118;
      _cse31 = __entry_x25 + 0xe8;
      t119 = (*(uint64_t*)((uint64_t*)(_cse31)));
      _cse32 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t112 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)((t112 + 0x68)))) = t119;
      _cse33 = __entry_x25 + 0xf8;
      t120 = (*(uint64_t*)((uint64_t*)(_cse33)));
      _cse34 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t112 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)((t112 + 0x78)))) = t120;
      t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = t121;
      t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t122;
      t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t123;
      (*(uint64_t*)((uint64_t*)(_cse34))) = t112;
      (*(uint64_t*)((uint64_t*)(_cse33))) = 0x6203fb30;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t124 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b146 @0x10000910
      t125 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125 | t126;
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
        // b147 @0x10000920
        // b149 @0x10000940
        t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        // b151 @0x10000960
        if ((t127 & 0x3) != 0x0) {
          // b153 @0x10000980
          // b157 @0x100009c0
          goto L_0x100009f0;
        }
        // b154 @0x10000990
        t11 = 0xf;
        goto L_0x10000950;
      }
      // b148 @0x10000930
      t11 = 0x13;
L_0x10000950:
      // b150 @0x10000950
      t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b152 @0x10000970
      if ((t128 & 0x3) != 0x0) {
        // b156 @0x100009b0
        // b159 @0x100009e0
        t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (0x20 <= t130) {
          // b163 @0x10000a20
          // b168 @0x10000a70
          if ((t128 & 0x3) == 0x3) {
            // b174 @0x10000ad0
            // b181 @0x10000b40
            t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t142 = (*(uint32_t*)((uint32_t*)((t141 + t125))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t142;
            // b190 @0x10000bd0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t128 + 0x1;
            // b199 @0x10000c60
            (*(uint8_t*)((uint8_t*)((t128 + t125)))) = (uint8_t)(t142);
            // b210 @0x10000d10
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t130 - 0x1;
            // b222 @0x10000dd0
            // b233 @0x10000e80
            // b245 @0x10000f40
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t141 + 0x10;
            goto L_0x10001010;
          }
          // b173 @0x10000ac0
          // b180 @0x10000b30
          if ((t128 & 0x3) != 0x2) {
            // b188 @0x10000bb0
            // b197 @0x10000c40
            if ((t128 & 0x3) == 0x1) {
              // b207 @0x10000ce0
              // b220 @0x10000db0
              t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t159 = (*(uint32_t*)((uint32_t*)((t158 + t125))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t159;
              // b231 @0x10000e60
              t164 = (*(uint8_t*)((uint8_t*)((t158 + 0x1))));
              // b243 @0x10000f20
              t167 = (*(uint8_t*)((uint8_t*)((t158 + 0x2))));
              // b256 @0x10000ff0
              (*(uint8_t*)((uint8_t*)((t128 + t125)))) = (uint8_t)(t159);
              // b266 @0x10001090
              (*(uint8_t*)((uint8_t*)((t128 + 0x1)))) = t164;
              // b278 @0x10001150
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t128 + 0x3;
              // b289 @0x10001200
              (*(uint8_t*)((uint8_t*)((t128 + 0x2)))) = t167;
              // b299 @0x100012a0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t130 - 0x3;
              // b309 @0x10001340
              // b319 @0x100013e0
              // b326 @0x10001450
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t158 + 0x10;
              goto L_0x100014c0;
            }
            // b208 @0x10000cf0
            goto L_0x10000a80;
          }
          // b189 @0x10000bc0
          // b198 @0x10000c50
          t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t151 = (*(uint32_t*)((uint32_t*)((t150 + t125))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t151;
          // b209 @0x10000d00
          t154 = (*(uint8_t*)((uint8_t*)((t150 + 0x1))));
          // b221 @0x10000dc0
          (*(uint8_t*)((uint8_t*)((t128 + t125)))) = (uint8_t)(t151);
          // b232 @0x10000e70
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t128 + 0x2;
          // b244 @0x10000f30
          (*(uint8_t*)((uint8_t*)((t128 + 0x1)))) = t154;
          // b257 @0x10001000
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t130 - 0x2;
          // b267 @0x100010a0
          // b279 @0x10001160
          // b290 @0x10001210
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t150 + 0x10;
          goto L_0x100012b0;
        }
        // b164 @0x10000a30
L_0x10000a80:
        // b169 @0x10000a80
        t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        goto L_0x10000ae0;
      }
      // b155 @0x100009a0
      // b158 @0x100009d0
      t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t125 | t129;
      if (0x10 > t129) {
        // b162 @0x10000a10
        t11 = 0x10;
L_0x10000a60:
        // b167 @0x10000a60
        t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        goto L_0x10000ab0;
      }
      // b161 @0x10000a00
      // b166 @0x10000a50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t129 - 0x10;
      goto L_0x10000aa0;
    }
    // b62 @0x100003d0
    t7 = 0x19;
L_0x10000420:
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t49) << 0x8)) & 0xffffffff) | (uint64_t)(t50))) + 0x1;
    // b72 @0x10000470
    _cse35 = (uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t49) << 0x8)) & 0xffffffff) | (uint64_t)(t50))) + 0x1))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = _cse35;
    t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t71 | _cse35;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203fc70;
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203fc70;
    t74 = sub_161474(__entry_x28, __entry_x27, 0xe, t71 | ((uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t49) << 0x8)) & 0xffffffff) | (uint64_t)(t50))) + 0x1))) & 0xffffffff), 0x0, t71, t7, 0x1a);
    if (t74 == 0x0) {
      // b82 @0x10000510
      _cse36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %946 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%944)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b83 @0x10000520
    t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t74)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t74;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %954 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%952)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x100009f0:
      // b160 @0x100009f0
      t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t132 = (*(uint8_t*)((uint8_t*)((t131 + t125))));
      // b165 @0x10000a40
      t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t125 | t133;
      // b170 @0x10000a90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t131 + 0x1;
      // b176 @0x10000af0
      t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t138 + t125)))) = t132;
      // b184 @0x10000b70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t138 + 0x1;
      // b193 @0x10000c00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t133 - 0x1;
      // b202 @0x10000c90
      if ((t125 | t133) != 0x1) {
        // b214 @0x10000d50
        // b226 @0x10000e10
        // b237 @0x10000ec0
        if (((t131 + 0x1) & 0x3) == 0x0) {
          // b250 @0x10000f90
          t11 = 0xe0;
          goto L_0x10000950;
        } else {
          // b251 @0x10000fa0
          continue;
        }
      } else {
        // b215 @0x10000d60
        t11 = 0xe0;
        goto L_0x10000950;
      }
    }
    while (true) {
L_0x10001010:
      // b258 @0x10001010
      t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t173 = (*(uint32_t*)((uint32_t*)((t172 - 0xc))));
      // b268 @0x100010b0
      t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b280 @0x10001170
      t182 = (*(uint32_t*)((uint32_t*)((t172 - 0x8))));
      // b291 @0x10001220
      // b301 @0x100012c0
      t207 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t207 + t125)))) = (uint32_t)((((uint64_t)((t173 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t178) >> 0x8)) & 0xffffffff)));
      // b311 @0x10001360
      // b321 @0x10001400
      t217 = (*(uint32_t*)((uint32_t*)((t172 - 0x4))));
      // b328 @0x10001470
      // b335 @0x100014e0
      (*(uint32_t*)((uint32_t*)((t207 + 0x4)))) = (uint32_t)((((uint64_t)((t182 << 0x18)) & 0xffffffff) | ((uint64_t)((t173 >> 0x8)) & 0xffffffff)));
      // b342 @0x10001550
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t217 << 0x18)) & 0xffffffff;
      // b349 @0x100015c0
      t229 = (*(uint32_t*)((uint32_t*)((t172 + t125))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t229;
      // b355 @0x10001620
      // b360 @0x10001670
      (*(uint32_t*)((uint32_t*)((t207 + 0x8)))) = (uint32_t)((((uint64_t)((t217 << 0x18)) & 0xffffffff) | ((uint64_t)((t182 >> 0x8)) & 0xffffffff)));
      // b365 @0x100016c0
      _cse37 = (uint64_t)((t229 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse37;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse37 | ((uint64_t)((t217 >> 0x8)) & 0xffffffff);
      // b370 @0x10001710
      (*(uint32_t*)((uint32_t*)((t207 + 0xc)))) = (uint32_t)((((uint64_t)((t229 << 0x18)) & 0xffffffff) | ((uint64_t)((t217 >> 0x8)) & 0xffffffff)));
      // b375 @0x10001760
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t207 + 0x10;
      // b379 @0x100017a0
      _cse38 = __entry_x25 + 0xe8;
      t236 = (*(uint64_t*)((uint64_t*)(_cse38)));
      (*(uint64_t*)((uint64_t*)(_cse38))) = t236 - 0x10;
      // b383 @0x100017e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t172 + 0x10;
      // b387 @0x10001820
      if ((t236 - 0x10) <= 0x12) {
        // b391 @0x10001860
        // b396 @0x100018b0
        // b400 @0x100018f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t130 - ((t130 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b404 @0x10001930
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t172 + 0x1;
        // b409 @0x10001980
L_0x100019c0:
        // b413 @0x100019c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t11 = 0x17d424;
        goto L_0x10000a80;
      } else {
        // b392 @0x10001870
        continue;
      }
    }
    while (true) {
L_0x100012b0:
      // b300 @0x100012b0
      t205 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t206 = (*(uint32_t*)((uint32_t*)((t205 - 0xc))));
      // b310 @0x10001350
      t212 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b320 @0x100013f0
      t216 = (*(uint32_t*)((uint32_t*)((t205 - 0x8))));
      // b327 @0x10001460
      // b334 @0x100014d0
      t222 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t222 + t125)))) = (uint32_t)((((uint64_t)((t206 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t212) >> 0x10)) & 0xffffffff)));
      // b341 @0x10001540
      // b348 @0x100015b0
      t228 = (*(uint32_t*)((uint32_t*)((t205 - 0x4))));
      // b354 @0x10001610
      // b359 @0x10001660
      (*(uint32_t*)((uint32_t*)((t222 + 0x4)))) = (uint32_t)((((uint64_t)((t216 << 0x10)) & 0xffffffff) | ((uint64_t)((t206 >> 0x10)) & 0xffffffff)));
      // b364 @0x100016b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t228 << 0x10)) & 0xffffffff;
      // b369 @0x10001700
      t234 = (*(uint32_t*)((uint32_t*)((t205 + t125))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t234;
      // b374 @0x10001750
      // b378 @0x10001790
      (*(uint32_t*)((uint32_t*)((t222 + 0x8)))) = (uint32_t)((((uint64_t)((t228 << 0x10)) & 0xffffffff) | ((uint64_t)((t216 >> 0x10)) & 0xffffffff)));
      // b382 @0x100017d0
      _cse39 = (uint64_t)((t234 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse39;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse39 | ((uint64_t)((t228 >> 0x10)) & 0xffffffff);
      // b386 @0x10001810
      (*(uint32_t*)((uint32_t*)((t222 + 0xc)))) = (uint32_t)((((uint64_t)((t234 << 0x10)) & 0xffffffff) | ((uint64_t)((t228 >> 0x10)) & 0xffffffff)));
      // b390 @0x10001850
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t222 + 0x10;
      // b395 @0x100018a0
      _cse40 = __entry_x25 + 0xe8;
      t240 = (*(uint64_t*)((uint64_t*)(_cse40)));
      (*(uint64_t*)((uint64_t*)(_cse40))) = t240 - 0x10;
      // b399 @0x100018e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t205 + 0x10;
      // b403 @0x10001920
      if ((t240 - 0x10) <= 0x11) {
        // b407 @0x10001960
        // b412 @0x100019b0
        // b416 @0x100019f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t130 - ((t130 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b419 @0x10001a20
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t205 + 0x2;
        goto L_0x100019c0;
      } else {
        // b408 @0x10001970
        continue;
      }
    }
    while (true) {
L_0x100014c0:
      // b333 @0x100014c0
      t220 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t221 = (*(uint32_t*)((uint32_t*)((t220 - 0xc))));
      // b340 @0x10001530
      t224 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b347 @0x100015a0
      t227 = (*(uint32_t*)((uint32_t*)((t220 - 0x8))));
      // b353 @0x10001600
      // b358 @0x10001650
      t231 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t231 + t125)))) = (uint32_t)((((uint64_t)((t221 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t224) >> 0x18)) & 0xffffffff)));
      // b363 @0x100016a0
      // b368 @0x100016f0
      t233 = (*(uint32_t*)((uint32_t*)((t220 - 0x4))));
      // b373 @0x10001740
      // b377 @0x10001780
      (*(uint32_t*)((uint32_t*)((t231 + 0x4)))) = (uint32_t)((((uint64_t)((t227 << 0x8)) & 0xffffffff) | ((uint64_t)((t221 >> 0x18)) & 0xffffffff)));
      // b381 @0x100017c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t233 << 0x8)) & 0xffffffff;
      // b385 @0x10001800
      t238 = (*(uint32_t*)((uint32_t*)((t220 + t125))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t238;
      // b389 @0x10001840
      // b394 @0x10001890
      (*(uint32_t*)((uint32_t*)((t231 + 0x8)))) = (uint32_t)((((uint64_t)((t233 << 0x8)) & 0xffffffff) | ((uint64_t)((t227 >> 0x18)) & 0xffffffff)));
      // b398 @0x100018d0
      _cse41 = (uint64_t)((t238 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse41;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse41 | ((uint64_t)((t233 >> 0x18)) & 0xffffffff);
      // b402 @0x10001910
      (*(uint32_t*)((uint32_t*)((t231 + 0xc)))) = (uint32_t)((((uint64_t)((t238 << 0x8)) & 0xffffffff) | ((uint64_t)((t233 >> 0x18)) & 0xffffffff)));
      // b406 @0x10001950
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t231 + 0x10;
      // b411 @0x100019a0
      _cse42 = __entry_x25 + 0xe8;
      t242 = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)(_cse42))) = t242 - 0x10;
      // b415 @0x100019e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t220 + 0x10;
      // b418 @0x10001a10
      if ((t242 - 0x10) <= 0x10) {
        // b420 @0x10001a30
        // b422 @0x10001a50
        // b423 @0x10001a60
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t130 - ((t130 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b424 @0x10001a70
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t220 + 0x3;
        // b425 @0x10001a80
        goto L_0x100019c0;
      } else {
        // b421 @0x10001a40
        continue;
      }
    }
L_0x10000ae0:
    // b175 @0x10000ae0
    if ((t135 & 0x10) != 0x0) {
      // b182 @0x10000b50
      // b191 @0x10000be0
      t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t147 = (*(uint8_t*)((uint8_t*)((t146 + t125))));
      // b200 @0x10000c70
      t152 = (*(uint8_t*)((uint8_t*)((t146 + 0x1))));
      // b211 @0x10000d20
      t155 = (*(uint8_t*)((uint8_t*)((t146 + 0x2))));
      // b223 @0x10000de0
      t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t160 + t125)))) = t147;
      // b234 @0x10000e90
      (*(uint8_t*)((uint8_t*)((t160 + 0x1)))) = t152;
      // b246 @0x10000f50
      t168 = (*(uint8_t*)((uint8_t*)((t146 + 0x3))));
      // b259 @0x10001020
      (*(uint8_t*)((uint8_t*)((t160 + 0x2)))) = t155;
      // b269 @0x100010c0
      t179 = (*(uint8_t*)((uint8_t*)((t146 + 0x4))));
      // b281 @0x10001180
      t183 = (*(uint8_t*)((uint8_t*)((t146 + 0x5))));
      // b292 @0x10001230
      (*(uint8_t*)((uint8_t*)((t160 + 0x3)))) = t168;
      // b302 @0x100012d0
      t208 = (*(uint8_t*)((uint8_t*)((t146 + 0x6))));
      // b312 @0x10001370
      (*(uint8_t*)((uint8_t*)((t160 + 0x4)))) = t179;
      (*(uint8_t*)((uint8_t*)((t160 + 0x5)))) = t183;
      // b322 @0x10001410
      t218 = (*(uint8_t*)((uint8_t*)((t146 + 0x7))));
      // b329 @0x10001480
      (*(uint8_t*)((uint8_t*)((t160 + 0x6)))) = t208;
      // b336 @0x100014f0
      t223 = (*(uint8_t*)((uint8_t*)((t146 + 0x8))));
      // b343 @0x10001560
      t225 = (*(uint8_t*)((uint8_t*)((t146 + 0x9))));
      // b350 @0x100015d0
      (*(uint8_t*)((uint8_t*)((t160 + 0x7)))) = t218;
      // b356 @0x10001630
      t230 = (*(uint8_t*)((uint8_t*)((t146 + 0xa))));
      // b361 @0x10001680
      (*(uint8_t*)((uint8_t*)((t160 + 0x8)))) = t223;
      (*(uint8_t*)((uint8_t*)((t160 + 0x9)))) = t225;
      // b366 @0x100016d0
      t232 = (*(uint8_t*)((uint8_t*)((t146 + 0xb))));
      // b371 @0x10001720
      (*(uint8_t*)((uint8_t*)((t160 + 0xa)))) = t230;
      // b376 @0x10001770
      t235 = (*(uint8_t*)((uint8_t*)((t146 + 0xc))));
      // b380 @0x100017b0
      t237 = (*(uint8_t*)((uint8_t*)((t146 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t237;
      // b384 @0x100017f0
      (*(uint8_t*)((uint8_t*)((t160 + 0xb)))) = t232;
      // b388 @0x10001830
      t239 = (*(uint8_t*)((uint8_t*)((t146 + 0xe))));
      // b393 @0x10001880
      (*(uint8_t*)((uint8_t*)((t160 + 0xc)))) = t235;
      (*(uint8_t*)((uint8_t*)((t160 + 0xd)))) = t237;
      // b397 @0x100018c0
      t241 = (*(uint8_t*)((uint8_t*)((t146 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t241;
      // b401 @0x10001900
      (*(uint8_t*)((uint8_t*)((t160 + 0xe)))) = t239;
      // b405 @0x10001940
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t146 + 0x10;
      // b410 @0x10001990
      // b414 @0x100019d0
      (*(uint8_t*)((uint8_t*)((t160 + 0xf)))) = t241;
      // b417 @0x10001a00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125 | (t160 + 0x10);
      t11 = t241;
    } else {
      // b183 @0x10000b60
    }
    // b192 @0x10000bf0
    // b201 @0x10000c80
    if ((t135 & 0x8) != 0x0) {
      // b212 @0x10000d30
      // b224 @0x10000df0
      t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t162 = (*(uint8_t*)((uint8_t*)((t161 + t125))));
      // b235 @0x10000ea0
      t165 = (*(uint8_t*)((uint8_t*)((t161 + 0x1))));
      // b247 @0x10000f60
      t169 = (*(uint8_t*)((uint8_t*)((t161 + 0x2))));
      // b260 @0x10001030
      t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t174 + t125)))) = t162;
      // b270 @0x100010d0
      (*(uint8_t*)((uint8_t*)((t174 + 0x1)))) = t165;
      // b282 @0x10001190
      t184 = (*(uint8_t*)((uint8_t*)((t161 + 0x3))));
      // b293 @0x10001240
      (*(uint8_t*)((uint8_t*)((t174 + 0x2)))) = t169;
      // b303 @0x100012e0
      t209 = (*(uint8_t*)((uint8_t*)((t161 + 0x4))));
      // b313 @0x10001380
      t213 = (*(uint8_t*)((uint8_t*)((t161 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t213;
      // b323 @0x10001420
      (*(uint8_t*)((uint8_t*)((t174 + 0x3)))) = t184;
      // b330 @0x10001490
      t219 = (*(uint8_t*)((uint8_t*)((t161 + 0x6))));
      // b337 @0x10001500
      (*(uint8_t*)((uint8_t*)((t174 + 0x4)))) = t209;
      (*(uint8_t*)((uint8_t*)((t174 + 0x5)))) = t213;
      // b344 @0x10001570
      t226 = (*(uint8_t*)((uint8_t*)((t161 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t226;
      // b351 @0x100015e0
      (*(uint8_t*)((uint8_t*)((t174 + 0x6)))) = t219;
      // b357 @0x10001640
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t161 + 0x8;
      // b362 @0x10001690
      // b367 @0x100016e0
      (*(uint8_t*)((uint8_t*)((t174 + 0x7)))) = t226;
      // b372 @0x10001730
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125 | (t174 + 0x8);
      t11 = t226;
    } else {
      // b213 @0x10000d40
    }
    // b225 @0x10000e00
    // b236 @0x10000eb0
    if ((t135 & 0x4) != 0x0) {
      // b248 @0x10000f70
      // b261 @0x10001040
      t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t176 = (*(uint8_t*)((uint8_t*)((t175 + t125))));
      // b271 @0x100010e0
      t180 = (*(uint8_t*)((uint8_t*)((t175 + 0x1))));
      // b283 @0x100011a0
      t185 = (*(uint8_t*)((uint8_t*)((t175 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t185;
      // b294 @0x10001250
      t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t201 + t125)))) = t176;
      // b304 @0x100012f0
      (*(uint8_t*)((uint8_t*)((t201 + 0x1)))) = t180;
      // b314 @0x10001390
      t214 = (*(uint8_t*)((uint8_t*)((t175 + 0x3))));
      // b324 @0x10001430
      (*(uint8_t*)((uint8_t*)((t201 + 0x2)))) = t185;
      // b331 @0x100014a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t175 + 0x4;
      // b338 @0x10001510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t201 + 0x4;
      // b345 @0x10001580
      (*(uint8_t*)((uint8_t*)((t201 + 0x3)))) = t214;
      // b352 @0x100015f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125 | (t201 + 0x4);
      t11 = t214;
    } else {
      // b249 @0x10000f80
    }
    // b262 @0x10001050
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t135 & 0x2;
    // b272 @0x100010f0
    if ((t135 & 0x2) != 0x0) {
      // b284 @0x100011b0
      // b295 @0x10001260
      t202 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t203 = (*(uint8_t*)((uint8_t*)((t202 + t125))));
      // b305 @0x10001300
      t210 = (*(uint8_t*)((uint8_t*)((t202 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t210;
      // b315 @0x100013a0
      t215 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t215 + t125)))) = t203;
      // b325 @0x10001440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t202 + 0x2;
      // b332 @0x100014b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t215 + 0x2;
      // b339 @0x10001520
      (*(uint8_t*)((uint8_t*)((t215 + 0x1)))) = t210;
      // b346 @0x10001590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125 | (t215 + 0x2);
      t11 = t210;
    } else {
      // b285 @0x100011c0
    }
    // b296 @0x10001270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t135 & 0x1;
    // b306 @0x10001310
    if ((t135 & 0x1) != 0x0) {
      // b316 @0x100013b0
      t16 = 0x1e5;
L_0x10001290:
      // b298 @0x10001290
      _cse43 = __entry_x25 + 0xc8;
      t204 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse43))) + t125))));
      (*(uint64_t*)((uint64_t*)(_cse43))) = t204;
      // b308 @0x10001330
      t211 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t211 + t125)))) = t204;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7a0;
      t11 = 0xc8;
      t12 = t211;
      t13 = 0x19;
      t14 = 0x273;
      t15 = 0x1b;
      goto L_0x100011f0;
    }
    // b317 @0x100013c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7a0;
    t12 = 0x4;
    t13 = 0x1a;
    t14 = 0x1a;
    t15 = 0x1;
    t16 = 0x292;
L_0x100011f0:
    // b288 @0x100011f0
    _cse44 = __entry_x25 + 0xf0;
    t186 = (*(uint64_t*)((uint64_t*)(_cse44)));
    _cse45 = __entry_x25 + 0xc8;
    t187 = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t126;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t187;
    _cse46 = __entry_x25 + 0xd8;
    t188 = (*(uint64_t*)((uint64_t*)(_cse46)));
    _cse47 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t188;
    _cse48 = __entry_x25 + 0xe8;
    t189 = (*(uint64_t*)((uint64_t*)(_cse48)));
    _cse49 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t189;
    _cse50 = __entry_x25 + 0xf8;
    t190 = (*(uint64_t*)((uint64_t*)(_cse50)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t190;
    t191 = (*(uint64_t*)((uint64_t*)((t186 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t186)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t191;
    t192 = (*(uint64_t*)((uint64_t*)((t186 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t186 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t192;
    t193 = (*(uint64_t*)((uint64_t*)((t186 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t186 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t193;
    t194 = (*(uint64_t*)((uint64_t*)((t186 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t186 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t194;
    t195 = (*(uint64_t*)((uint64_t*)((t186 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t186 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = t195;
    t196 = (*(uint64_t*)((uint64_t*)((t186 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t186 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = t196;
    t197 = (*(uint64_t*)((uint64_t*)((t186 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t186 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse48))) = t197;
    t198 = (*(uint64_t*)((uint64_t*)((t186 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t186 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse50))) = t198;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t186;
    t199 = sub_16e25c(__entry_x27, t11, 0x0, t12, t13, t14, t15, t16);
    _cse51 = t190 + 0x10;
    t200 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse51)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse51;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2713 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2711)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000aa0:
      // b171 @0x10000aa0
      t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t137 = (*(uint32_t*)((uint32_t*)((t136 + t125))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t137;
      // b177 @0x10000b00
      t139 = (*(uint32_t*)((uint32_t*)((t136 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t139;
      t140 = (*(uint32_t*)((uint32_t*)((t136 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t140;
      // b185 @0x10000b80
      t143 = (*(uint32_t*)((uint32_t*)((t136 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t143;
      // b194 @0x10000c10
      t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t148 + t125)))) = t137;
      // b203 @0x10000ca0
      (*(uint32_t*)((uint32_t*)((t148 + 0x4)))) = t139;
      (*(uint32_t*)((uint32_t*)((t148 + 0x8)))) = t140;
      // b216 @0x10000d70
      (*(uint32_t*)((uint32_t*)((t148 + 0xc)))) = t143;
      // b227 @0x10000e20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t136 + 0x10;
      // b238 @0x10000ed0
      _cse52 = __entry_x25 + 0xd0;
      t166 = (*(uint64_t*)((uint64_t*)(_cse52)));
      (*(uint64_t*)((uint64_t*)(_cse52))) = t166 - 0x10;
      // b252 @0x10000fb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t148 + 0x10;
      // b263 @0x10001060
      if ((t166 - 0x10) <= 0xf) {
        // b273 @0x10001100
        t11 = 0x17d424;
        goto L_0x10000a60;
      } else {
        // b274 @0x10001110
        continue;
      }
    }
L_0x10000ab0:
    // b172 @0x10000ab0
    if ((t134 & 0x8) != 0x0) {
      // b178 @0x10000b10
      // b186 @0x10000b90
      t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t145 = (*(uint32_t*)((uint32_t*)((t144 + t125))));
      // b195 @0x10000c20
      t149 = (*(uint32_t*)((uint32_t*)((t144 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t149;
      // b204 @0x10000cb0
      t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t153 + t125)))) = t145;
      // b217 @0x10000d80
      (*(uint32_t*)((uint32_t*)((t153 + 0x4)))) = t149;
      // b228 @0x10000e30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t153 + 0x8;
      // b239 @0x10000ee0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144 + 0x8;
      t11 = 0x17d424;
    } else {
      // b179 @0x10000b20
    }
    // b187 @0x10000ba0
    // b196 @0x10000c30
    if ((t134 & 0x4) != 0x0) {
      // b205 @0x10000cc0
      // b218 @0x10000d90
      t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t157 = (*(uint32_t*)((uint32_t*)((t156 + t125))));
      // b229 @0x10000e40
      t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t163 + t125)))) = t157;
      // b240 @0x10000ef0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t163 + 0x4;
      // b253 @0x10000fc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t156 + 0x4;
      t11 = t157;
    } else {
      // b206 @0x10000cd0
    }
    // b219 @0x10000da0
    // b230 @0x10000e50
    if ((t134 & 0x2) != 0x0) {
      // b241 @0x10000f00
      // b254 @0x10000fd0
      t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t171 = (*(uint8_t*)((uint8_t*)((t170 + t125))));
      // b264 @0x10001070
      t177 = (*(uint8_t*)((uint8_t*)((t170 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t177;
      // b275 @0x10001120
      t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t181 + t125)))) = t171;
      // b286 @0x100011d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t170 + 0x2;
      // b297 @0x10001280
      // b307 @0x10001320
      (*(uint8_t*)((uint8_t*)((t181 + 0x1)))) = t177;
      // b318 @0x100013d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125 | (t181 + 0x2);
      t11 = t177;
    } else {
      // b242 @0x10000f10
    }
    // b255 @0x10000fe0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t134 & 0x1;
    // b265 @0x10001080
    if ((t134 & 0x1) != 0x0) {
      // b276 @0x10001130
      // b287 @0x100011e0
      t16 = 0xe;
      goto L_0x10001290;
    } else {
      // b277 @0x10001140
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7a0;
      t12 = 0xd6;
      t13 = 0x1c;
      t14 = 0x1a;
      t15 = 0x1;
      t16 = 0x292;
      goto L_0x100011f0;
    }
  }
  // b33 @0x10000200
  // b35 @0x10000220
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t54) << 0x8)) & 0xffffffff) | (uint64_t)(t55))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t53) << 0x8)) & 0xffffffff) | (uint64_t)(t52)))) != 0x3) {
    // b37 @0x10000240
    // b40 @0x10000270
    if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t54) << 0x8)) & 0xffffffff) | (uint64_t)(t55))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t53) << 0x8)) & 0xffffffff) | (uint64_t)(t52)))) != 0x1) {
      // b44 @0x100002b0
      // b48 @0x100002f0
      t59 = (*(uint8_t*)((uint8_t*)(((t30 + (((uint64_t)(t31) & 0xffffffff) * 0xe)) + 0x2f))));
      // b52 @0x10000330
      t62 = (*(uint8_t*)((uint8_t*)((((t30 + (((uint64_t)(t31) & 0xffffffff) * 0xe)) + 0x2e) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b56 @0x10000370
      t64 = (*(uint8_t*)((uint8_t*)(((t30 + (((uint64_t)(t31) & 0xffffffff) * 0xe)) + 0x31))));
      // b60 @0x100003b0
      t66 = (*(uint8_t*)((uint8_t*)(((t30 + (((uint64_t)(t31) & 0xffffffff) * 0xe)) + 0x30))));
      // b65 @0x10000400
      // b70 @0x10000450
      // b75 @0x100004a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((((uint64_t)(t64) << 0x8) | (uint64_t)(t66)) << 0x10) | (((uint64_t)(t59) << 0x8) | (uint64_t)(t62));
      // b80 @0x100004f0
      _cse53 = t30 + (((uint64_t)(t31) & 0xffffffff) * 0xe);
      t75 = (*(uint8_t*)((uint8_t*)((_cse53 + 0x33))));
      t76 = (*(uint8_t*)((uint8_t*)((_cse53 + 0x32))));
      t77 = (*(uint8_t*)((uint8_t*)((_cse53 + 0x35))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t77;
      // b86 @0x10000550
      t82 = (*(uint8_t*)((uint8_t*)(((t30 + (((uint64_t)(t31) & 0xffffffff) * 0xe)) + 0x34))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t82;
      // b91 @0x100005a0
      // b95 @0x100005e0
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (((uint64_t)(t77) << 0x8) | (uint64_t)(t82)) << 0x10;
      // b103 @0x10000660
      _cse54 = (((((uint64_t)(t77) << 0x8) | (uint64_t)(t82)) << 0x10) | (((uint64_t)(t75) << 0x8) | (uint64_t)(t76))) << 0x20;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse54;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse54 | (((((uint64_t)(t64) << 0x8) | (uint64_t)(t66)) << 0x10) | (((uint64_t)(t59) << 0x8) | (uint64_t)(t62)));
      // b107 @0x100006a0
      if ((((((((uint64_t)(t77) << 0x8) | (uint64_t)(t82)) << 0x10) | (((uint64_t)(t75) << 0x8) | (uint64_t)(t76))) << 0x20) | (((((uint64_t)(t64) << 0x8) | (uint64_t)(t66)) << 0x10) | (((uint64_t)(t59) << 0x8) | (uint64_t)(t62)))) != 0x0) {
        // b111 @0x100006e0
        // b115 @0x10000720
        t87 = (*(uint8_t*)((uint8_t*)(((t30 + (((uint64_t)(t31) & 0xffffffff) * 0xe)) + 0x3b))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t87;
        // b118 @0x10000750
        if (t87 != 0x0) {
          // b121 @0x10000780
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62040270;
          // b125 @0x100007c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62040270;
          t103 = sub_161474(__entry_x28, __entry_x27, 0xd, 0x18, 0x0, 0xc0, 0x19, 0x1e3);
          if (t103 == 0x0) {
            // b127 @0x100007e0
            _cse55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t104 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1495 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1493)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b128 @0x100007f0
          t105 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t103)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t103;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1503 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1501)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000790:
          // b122 @0x10000790
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62040280;
          t0 = 0x249;
          t1 = 0x17e224;
          t2 = 0x3;
          t3 = 0x0;
          t4 = 0x187594;
          t5 = 0x19;
          t6 = 0x1e3;
          goto L_0x10000050;
        }
        goto L_0x10000790;
      }
      // b112 @0x100006f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62040280;
      _cse57 = (((uint64_t)(t77) << 0x8) | (uint64_t)(t82)) << 0x10;
      _cse58 = ((uint64_t)(t75) << 0x8) | (uint64_t)(t76);
      _cse56 = _cse57 | _cse58;
      t0 = (_cse56 << 0x20) | (((((uint64_t)(t64) << 0x8) | (uint64_t)(t66)) << 0x10) | (((uint64_t)(t59) << 0x8) | (uint64_t)(t62)));
      t1 = 0x0;
      t2 = 0x6;
      t3 = _cse56;
      t4 = 0x8;
      t5 = 0x19;
      t6 = 0x8;
      goto L_0x10000050;
    }
    // b43 @0x100002a0
    // b47 @0x100002e0
    // b51 @0x10000320
    t61 = (*(uint8_t*)((uint8_t*)((t30 + 0x1271))));
    // b55 @0x10000360
    t63 = (*(uint8_t*)((uint8_t*)((t30 + 0x1270))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t63;
    // b59 @0x100003a0
    t65 = (*(uint8_t*)((uint8_t*)((t30 + 0x1273))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t65;
    // b64 @0x100003f0
    t67 = (*(uint8_t*)((uint8_t*)((t30 + 0x1272))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t67;
    // b69 @0x10000440
    // b74 @0x10000490
    // b79 @0x100004e0
    // b85 @0x10000540
    t80 = (*(uint8_t*)((uint8_t*)((t30 + 0x1276))));
    t81 = (*(uint8_t*)((uint8_t*)((t30 + 0x1277))));
    // b90 @0x10000590
    t83 = (*(uint8_t*)((uint8_t*)((t30 + 0x1274))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t83;
    t84 = (*(uint8_t*)((uint8_t*)((t30 + 0x1275))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t84;
    // b94 @0x100005d0
    _cse59 = (t30 + ((((uint64_t)(t31)) & 0xffffffff) * 0xe));
    (*(uint8_t*)((uint8_t*)((_cse59 + 0x34)))) = t80;
    (*(uint8_t*)((uint8_t*)((_cse59 + 0x35)))) = t81;
    (*(uint8_t*)((uint8_t*)((_cse59 + 0x32)))) = t83;
    // b98 @0x10000610
    _cse60 = (t30 + ((((uint64_t)(t31)) & 0xffffffff) * 0xe));
    (*(uint8_t*)((uint8_t*)((_cse60 + 0x33)))) = t84;
    (*(uint8_t*)((uint8_t*)((_cse60 + 0x30)))) = t67;
    (*(uint8_t*)((uint8_t*)((_cse60 + 0x31)))) = t65;
    // b102 @0x10000650
    (*(uint8_t*)((uint8_t*)((((t30 + (((uint64_t)(t31) & 0xffffffff) * 0xe)) + 0x2e) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t63;
    // b106 @0x10000690
    (*(uint8_t*)((uint8_t*)(((t30 + (((uint64_t)(t31) & 0xffffffff) * 0xe)) + 0x2f)))) = t61;
    // b110 @0x100006d0
    t8 = 0x18e05c;
    t9 = 0x2;
    t10 = t65;
    goto L_0x10000680;
  }
  goto L_0x10000250;
}
