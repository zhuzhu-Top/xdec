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
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t92, t93, t94, t95, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111;
  uint64_t t112, t113, t114, t115, t120, t127, t128, t129, t132, t133, t134, t135;
  uint64_t t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146, t147;
  uint64_t t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158, t159;
  uint64_t t160, t161, t165, t166, t167, t168, t170, t171, t172, t173, t174, t175;
  uint64_t t176, t177, t178, t179, t180, t181, t182, t183, t184, t185, t186, t187;
  uint64_t t188, t189, t190, t191, t192, t193, t194, t195, t196, t197, t198, t199;
  uint64_t t200, t201, t202, t203, t204, t205, t206, t207, t208, t209, t210, t211;
  uint64_t t212, t213, t214, t215, t216, t217, t218, t219, t220, t221, t222, t225;
  uint64_t t226, t227, t228, t229, t230, t231, t232, t233, t234, t235, t236, t237;
  uint64_t t238, t239, t240, t241, t243, t244, t245, t246, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse20, _cse19, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51;
  uint64_t _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63;
  uint64_t _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75;
  uint64_t _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87;
  uint64_t _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse96, _cse97, _cse95, _cse98, _cse99;
  uint64_t _cse100, _cse101, _cse102, _cse103, _cse104;
  uint32_t t65;
  uint8_t t73, t91, t96, t116, t117, t118, t119, t121, t122, t123, t124, t125;
  uint8_t t126, t130, t131, t162, t163, t164, t169, t223, t224, t242;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t15 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t15 - 0xc0;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x8)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x18)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x28)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x38)))) = t19;
  _cse1 = __entry_x25 + 0xc8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x48)))) = t20;
  _cse3 = __entry_x25 + 0xd8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x58)))) = t21;
  _cse5 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x68)))) = t22;
  _cse7 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x78)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t26;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t15;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t28 | t29;
  // b2 @0x10000010
  if ((uint32_t)((t28 | t29)) != 0x7) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t30 + t28))));
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x10))));
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x20))));
  // b9 @0x10000080
  t46 = (*(uint64_t*)((uint64_t*)((t30 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t30 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t47;
  // b10 @0x10000090
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
  (*(uint64_t*)((uint64_t*)((t48 + 0xb0)))) = t47;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62049bc0;
  // b11 @0x100000a0
  t49 = sub_16e220(__entry_x27, t47, 0x8, 0x12, t46, 0x27a, t48, 0xe);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62049bc0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203aaa0;
  // b12 @0x100000b0
  _cse9 = __entry_x25 + 0x70;
  t50 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t50 - 0x290;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x18)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x28)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x38)))) = t54;
  _cse10 = __entry_x25 + 0xc8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t50 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t50 + 0x48)))) = t55;
  _cse12 = __entry_x25 + 0xd8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t50 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t50 + 0x58)))) = t56;
  _cse14 = __entry_x25 + 0xe8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t50 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t50 + 0x68)))) = t57;
  _cse16 = __entry_x25 + 0xf8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t50 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t50 + 0x78)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t61;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t50;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62049bc0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t62 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffd70);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203aab0;
  // b13 @0x100000c0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t63 = sub_16e2dc(__entry_x26, __entry_x27, 0x15974, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t63;
  // b14 @0x100000d0
  t64 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t65 = (*(uint32_t*)((uint32_t*)((t63 + t64))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t65;
  // b15 @0x100000e0
  if (t65 != 0xffffffff) {
    goto L_0x10000100;
  }
  // b16 @0x100000f0
  // b18 @0x10000110
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t66 - 0x1b0)))) = (uint32_t)(t64);
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((t66 - 0x80)))) = t64;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ab20;
  // b22 @0x10000150
  t67 = sub_16e2dc(__entry_x26, __entry_x27, 0x1560b, 0x21b, 0x2, 0xfffffffffffffe50, t66, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t67;
  // b25 @0x10000180
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t68 - 0x78)))) = t67;
  t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t68 - 0x70)))) = t69;
  (*(uint64_t*)((uint64_t*)((t68 - 0x68)))) = t69;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((t68 - 0x60)))) = t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x20;
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xc;
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t68 - 0x80;
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t68 - 0x1b0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203abe0;
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203abe0;
  t94 = sub_161474(__entry_x28, __entry_x27, 0x1, 0xd, 0x11, 0x18c870, 0x1e, 0x180ec0);
  if (t94 == 0x0) {
    // b53 @0x10000340
    _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %742 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%740)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b54 @0x10000350
  t113 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t94)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t94;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %750 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%748)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
  // b17 @0x10000100
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) + 0xb0))));
  // b21 @0x10000140
  if (t65 != 0x0) {
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ac70;
    // b26 @0x10000190
    t70 = sub_16e2dc(__entry_x26, __entry_x27, 0x1996c, 0x1e, 0x0, 0xb0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t70;
    // b29 @0x100001c0
    t73 = (*(uint8_t*)((uint8_t*)((t70 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t73) & 0x1;
    // b35 @0x10000220
    if ((uint32_t)(((uint64_t)(t73) & 0x1)) != 0x0) {
      goto L_0x10000260;
    }
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203acd0;
    // b42 @0x10000290
    _cse20 = t73;
    _cse19 = _cse20 & 0x1;
    t89 = sub_16e2dc(__entry_x26, __entry_x27, 0x15558, _cse19, 0x2, _cse19, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t89;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203acf0;
    // b46 @0x100002d0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t90 = sub_16e2dc(__entry_x26, __entry_x27, 0x15506, /*undef*/0x0, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t90;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ad10;
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203ad10;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t95 = sub_161474(__entry_x28, __entry_x27, 0x8, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t95 == 0x0) {
      // b55 @0x10000360
      _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t114 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %760 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%758)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b56 @0x10000370
    t115 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t95)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t95;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %768 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%766)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000260:
    // b39 @0x10000260
    t0 = 0x0;
    goto L_0x100001a0;
  }
  // b24 @0x10000170
  t0 = 0x280;
L_0x100001a0:
  // b27 @0x100001a0
  t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xf8)))) = (uint32_t)(t71);
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t71 | t72;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ba00;
  // b30 @0x100001d0
  t74 = sub_16e220(__entry_x27, t0, 0x8, 0x0, 0x0, 0x12, t72, 0xffffffffffffff08);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203ba00;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048380;
  // b33 @0x10000200
  _cse22 = __entry_x25 + 0x70;
  t75 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t75 - 0xb0;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t75 + 0x8)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t75 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t75 + 0x18)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t75 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t75 + 0x28)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t75 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t75 + 0x38)))) = t79;
  _cse23 = __entry_x25 + 0xc8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t75 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t75 + 0x48)))) = t80;
  _cse25 = __entry_x25 + 0xd8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t75 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t75 + 0x58)))) = t81;
  _cse27 = __entry_x25 + 0xe8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t75 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t75 + 0x68)))) = t82;
  _cse29 = __entry_x25 + 0xf8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t75 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t75 + 0x78)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t86;
  (*(uint64_t*)((uint64_t*)(_cse30))) = t75;
  (*(uint64_t*)((uint64_t*)(_cse29))) = 0x6203ba00;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t87 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b40 @0x10000270
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t88 != 0x0) {
    // b43 @0x100002a0
    // b47 @0x100002e0
    t91 = (*(uint8_t*)((uint8_t*)((t88 + 0x1))));
    // b51 @0x10000320
    t96 = (*(uint8_t*)((uint8_t*)((t88 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b57 @0x10000380
    t116 = (*(uint8_t*)((uint8_t*)((t88 + 0x3))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t116;
    // b58 @0x10000390
    t117 = (*(uint8_t*)((uint8_t*)((t88 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t117;
    // b59 @0x100003a0
    // b60 @0x100003b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(((uint32_t)(t91) << 0x8)) & 0xffffffff) | (uint64_t)(t96);
    // b61 @0x100003c0
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t116) << 0x8)) & 0xffffffff) | (uint64_t)(t117))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t91) << 0x8)) & 0xffffffff) | (uint64_t)(t96));
    // b63 @0x100003e0
    if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t116) << 0x8)) & 0xffffffff) | (uint64_t)(t117))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t91) << 0x8)) & 0xffffffff) | (uint64_t)(t96)))) != 0x0) {
      // b64 @0x100003f0
      // b66 @0x10000410
      t118 = (*(uint8_t*)((uint8_t*)((t88 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t118;
      // b67 @0x10000420
      if ((int32_t)((uint32_t)(t118)) > 0x4) {
        // b69 @0x10000440
        // b71 @0x10000460
        if ((int32_t)((uint32_t)(t118)) > 0x7) {
          // b75 @0x100004a0
          // b79 @0x100004e0
          if (t118 != 0x8) {
            // b86 @0x10000550
            // b93 @0x100005c0
            if (t118 != 0x9) {
              // b103 @0x10000660
              // b113 @0x10000700
              if (t118 == 0xb) {
                // b122 @0x10000790
                goto L_0x10000580;
              }
              // b121 @0x10000780
              // b128 @0x100007f0
              t1 = t118;
              t2 = 0x19;
              t3 = 0xb;
              t4 = 0xc8;
              t5 = (uint64_t)(((uint32_t)(t116) << 0x8)) & 0xffffffff;
              goto L_0x100002f0;
            }
            // b104 @0x10000670
            // b114 @0x10000710
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x28;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62049070;
            // b123 @0x100007a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62049070;
            t145 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x9b, 0x9, 0x28, 0x1b, (uint64_t)(((uint32_t)(t116) << 0x8)) & 0xffffffff);
            if (t145 == 0x0) {
              // b129 @0x10000800
              _cse31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t146 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
              __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1182 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1180)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b130 @0x10000810
            t147 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t145)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t145;
            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1190 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1188)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b87 @0x10000560
          // b94 @0x100005d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x28;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048930;
          // b105 @0x10000680
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048930;
          t120 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x29, 0x8, 0x28, 0x1b, (uint64_t)(((uint32_t)(t116) << 0x8)) & 0xffffffff);
          if (t120 == 0x0) {
            // b115 @0x10000720
            _cse32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t128 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1034 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1032)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b116 @0x10000730
          t129 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t120)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t120;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1042 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1040)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000430:
          // b68 @0x10000430
          // b70 @0x10000450
          if ((int32_t)((uint32_t)(t118)) > 0x2) {
            // b73 @0x10000480
            // b77 @0x100004c0
            if (t118 != 0x3) {
              // b82 @0x10000510
              goto L_0x10000590;
            }
            // b83 @0x10000520
            goto L_0x10000580;
          }
          // b72 @0x10000470
          // b76 @0x100004b0
          if (t118 != 0x1) {
            // b80 @0x100004f0
            // b88 @0x10000570
            if (t118 != 0x2) {
              // b95 @0x100005e0
              // b106 @0x10000690
              t1 = 0x17e224;
              t2 = 0x173;
              t3 = 0x2;
              t4 = 0xc8;
              t5 = (uint64_t)(((uint32_t)(t116) << 0x8)) & 0xffffffff;
              goto L_0x100002f0;
            }
            // b96 @0x100005f0
            // b107 @0x100006a0
            t121 = (*(uint8_t*)((uint8_t*)((t88 + 0x6))));
            t122 = (*(uint8_t*)((uint8_t*)((t88 + 0x5))));
            t123 = (*(uint8_t*)((uint8_t*)((t88 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t123;
            // b117 @0x10000740
            t130 = (*(uint8_t*)((uint8_t*)((t88 + 0x7))));
            // b124 @0x100007b0
            // b131 @0x10000820
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t121) << 0x8) | (uint64_t)(t122);
            // b135 @0x10000860
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((((uint64_t)(t123) << 0x8) | (uint64_t)(t130)) << 0x10) | (((uint64_t)(t121) << 0x8) | (uint64_t)(t122));
            // b140 @0x100008b0
            _cse33 = ((uint64_t)(t123) << 0x8) | (uint64_t)(t130);
            t1 = _cse33;
            t2 = 0x1a;
            t3 = 0x18ac04;
            t4 = ((uint64_t)(t121) << 0x8) | (uint64_t)(t122);
            t5 = _cse33 << 0x10;
            goto L_0x100002f0;
          }
          // b81 @0x10000500
L_0x10000580:
          // b89 @0x10000580
          t119 = (*(uint8_t*)((uint8_t*)((t88 + 0x5))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t119;
          // b97 @0x10000600
          t1 = t119;
          t2 = 0x1a;
          t3 = 0x5;
          t4 = 0xd0;
          t5 = (uint64_t)(((uint32_t)(t116) << 0x8)) & 0xffffffff;
          goto L_0x100002f0;
        }
        // b74 @0x10000490
        // b78 @0x100004d0
        if (t118 != 0x5) {
          // b84 @0x10000530
          // b91 @0x100005a0
          if (t118 == 0x7) {
            // b101 @0x10000640
            // b111 @0x100006e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t88 + 0x5;
            // b119 @0x10000760
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t116) << 0x8)) & 0xffffffff) | (uint64_t)(t117))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t91) << 0x8)) & 0xffffffff) | (uint64_t)(t96))) - 0x1;
            // b126 @0x100007d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t116) << 0x8)) & 0xffffffff) | (uint64_t)(t117))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t91) << 0x8)) & 0xffffffff) | (uint64_t)(t96))) - 0x1))) & 0xffffffff;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048670;
            // b133 @0x10000840
            t148 = sub_16e220(__entry_x27, (uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t116) << 0x8)) & 0xffffffff) | (uint64_t)(t117))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t91) << 0x8)) & 0xffffffff) | (uint64_t)(t96))) - 0x1))) & 0xffffffff, 0x12, 0x18, 0x0, 0x18eaa8, 0x170cd4, 0x2);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048670;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c980;
            // b137 @0x10000880
            _cse34 = __entry_x25 + 0x70;
            t149 = (*(uint64_t*)((uint64_t*)(_cse34)));
            (*(uint64_t*)((uint64_t*)(_cse34))) = t149 - 0xb0;
            t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t149))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t149 + 0x8)))) = t150;
            t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t149 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t149 + 0x18)))) = t151;
            t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t149 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t149 + 0x28)))) = t152;
            t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t149 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t149 + 0x38)))) = t153;
            _cse35 = __entry_x25 + 0xc8;
            t154 = (*(uint64_t*)((uint64_t*)(_cse35)));
            _cse36 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t149 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
            (*(uint64_t*)((uint64_t*)((t149 + 0x48)))) = t154;
            _cse37 = __entry_x25 + 0xd8;
            t155 = (*(uint64_t*)((uint64_t*)(_cse37)));
            _cse38 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t149 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
            (*(uint64_t*)((uint64_t*)((t149 + 0x58)))) = t155;
            _cse39 = __entry_x25 + 0xe8;
            t156 = (*(uint64_t*)((uint64_t*)(_cse39)));
            _cse40 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t149 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
            (*(uint64_t*)((uint64_t*)((t149 + 0x68)))) = t156;
            _cse41 = __entry_x25 + 0xf8;
            t157 = (*(uint64_t*)((uint64_t*)(_cse41)));
            _cse42 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t149 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
            (*(uint64_t*)((uint64_t*)((t149 + 0x78)))) = t157;
            t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse35))) = t158;
            t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse37))) = t159;
            t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse39))) = t160;
            (*(uint64_t*)((uint64_t*)(_cse42))) = t149;
            (*(uint64_t*)((uint64_t*)(_cse41))) = 0x62048670;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t161 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
            // b142 @0x100008d0
            t165 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t165 | t166;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c9a0;
            // b146 @0x10000910
            t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            _cse43 = t165 | t170;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse43;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t171 = sub_16e220(__entry_x27, 0x0, _cse43, t165, _cse43, /*undef*/0x0, t166, 0x19);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204c9a0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204ca90;
            // b151 @0x10000960
            _cse44 = __entry_x25 + 0x70;
            t186 = (*(uint64_t*)((uint64_t*)(_cse44)));
            (*(uint64_t*)((uint64_t*)(_cse44))) = t186 - 0xb0;
            t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t186))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t186 + 0x8)))) = t187;
            t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t186 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t186 + 0x18)))) = t188;
            t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t186 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t186 + 0x28)))) = t189;
            t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t186 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t186 + 0x38)))) = t190;
            _cse45 = __entry_x25 + 0xc8;
            t191 = (*(uint64_t*)((uint64_t*)(_cse45)));
            _cse46 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t186 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
            (*(uint64_t*)((uint64_t*)((t186 + 0x48)))) = t191;
            _cse47 = __entry_x25 + 0xd8;
            t192 = (*(uint64_t*)((uint64_t*)(_cse47)));
            _cse48 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t186 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
            (*(uint64_t*)((uint64_t*)((t186 + 0x58)))) = t192;
            _cse49 = __entry_x25 + 0xe8;
            t193 = (*(uint64_t*)((uint64_t*)(_cse49)));
            _cse50 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t186 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
            (*(uint64_t*)((uint64_t*)((t186 + 0x68)))) = t193;
            _cse51 = __entry_x25 + 0xf8;
            t194 = (*(uint64_t*)((uint64_t*)(_cse51)));
            _cse52 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t186 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
            (*(uint64_t*)((uint64_t*)((t186 + 0x78)))) = t194;
            t195 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse45))) = t195;
            t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse47))) = t196;
            t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse49))) = t197;
            (*(uint64_t*)((uint64_t*)(_cse52))) = t186;
            (*(uint64_t*)((uint64_t*)(_cse51))) = 0x6204c9a0;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t198 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
            // b154 @0x10000990
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
            t199 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t200 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t199 | t200;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t199 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204cad0;
            // b157 @0x100009c0
            t202 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0xa, 0x0, t199, t200);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204cad0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204cb30;
            // b161 @0x10000a00
            _cse53 = __entry_x25 + 0x70;
            t205 = (*(uint64_t*)((uint64_t*)(_cse53)));
            (*(uint64_t*)((uint64_t*)(_cse53))) = t205 - 0x80;
            t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t205))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t205 + 0x8)))) = t206;
            t207 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t205 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t205 + 0x18)))) = t207;
            t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t205 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t205 + 0x28)))) = t208;
            t209 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t205 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t205 + 0x38)))) = t209;
            _cse54 = __entry_x25 + 0xc8;
            t210 = (*(uint64_t*)((uint64_t*)(_cse54)));
            _cse55 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t205 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
            (*(uint64_t*)((uint64_t*)((t205 + 0x48)))) = t210;
            _cse56 = __entry_x25 + 0xd8;
            t211 = (*(uint64_t*)((uint64_t*)(_cse56)));
            _cse57 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t205 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
            (*(uint64_t*)((uint64_t*)((t205 + 0x58)))) = t211;
            _cse58 = __entry_x25 + 0xe8;
            t212 = (*(uint64_t*)((uint64_t*)(_cse58)));
            _cse59 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t205 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
            (*(uint64_t*)((uint64_t*)((t205 + 0x68)))) = t212;
            _cse60 = __entry_x25 + 0xf8;
            t213 = (*(uint64_t*)((uint64_t*)(_cse60)));
            _cse61 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t205 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
            (*(uint64_t*)((uint64_t*)((t205 + 0x78)))) = t213;
            t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse54))) = t214;
            t215 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse56))) = t215;
            t216 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse58))) = t216;
            (*(uint64_t*)((uint64_t*)(_cse61))) = t205;
            (*(uint64_t*)((uint64_t*)(_cse60))) = 0x6204cad0;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t217 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
            // b163 @0x10000a20
            t218 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t218;
            // b164 @0x10000a30
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t218;
            goto L_0x10000a40;
          }
          // b100 @0x10000630
          // b110 @0x100006d0
          t1 = 0x17e224;
          t2 = 0x173;
          t3 = 0x7;
          t4 = 0xc8;
          t5 = (uint64_t)(((uint32_t)(t116) << 0x8)) & 0xffffffff;
          goto L_0x100002f0;
        }
        // b85 @0x10000540
        // b92 @0x100005b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t88 + 0x5;
        // b102 @0x10000650
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t116) << 0x8)) & 0xffffffff) | (uint64_t)(t117))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t91) << 0x8)) & 0xffffffff) | (uint64_t)(t96))) - 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048900;
        // b112 @0x100006f0
        t127 = sub_16e220(__entry_x27, 0xffffffffffffffff, (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t116) << 0x8)) & 0xffffffff) | (uint64_t)(t117))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t91) << 0x8)) & 0xffffffff) | (uint64_t)(t96))) - 0x1, 0x9, 0x12, 0x170cd4, 0x8, 0x2);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048900;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015960;
        // b120 @0x10000770
        _cse62 = __entry_x25 + 0x70;
        t132 = (*(uint64_t*)((uint64_t*)(_cse62)));
        (*(uint64_t*)((uint64_t*)(_cse62))) = t132 - 0xb0;
        t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t132))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t132 + 0x8)))) = t133;
        t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t132 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t132 + 0x18)))) = t134;
        t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t132 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t132 + 0x28)))) = t135;
        t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t132 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t132 + 0x38)))) = t136;
        _cse63 = __entry_x25 + 0xc8;
        t137 = (*(uint64_t*)((uint64_t*)(_cse63)));
        _cse64 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t132 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
        (*(uint64_t*)((uint64_t*)((t132 + 0x48)))) = t137;
        _cse65 = __entry_x25 + 0xd8;
        t138 = (*(uint64_t*)((uint64_t*)(_cse65)));
        _cse66 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t132 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
        (*(uint64_t*)((uint64_t*)((t132 + 0x58)))) = t138;
        _cse67 = __entry_x25 + 0xe8;
        t139 = (*(uint64_t*)((uint64_t*)(_cse67)));
        _cse68 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t132 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
        (*(uint64_t*)((uint64_t*)((t132 + 0x68)))) = t139;
        _cse69 = __entry_x25 + 0xf8;
        t140 = (*(uint64_t*)((uint64_t*)(_cse69)));
        _cse70 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t132 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
        (*(uint64_t*)((uint64_t*)((t132 + 0x78)))) = t140;
        t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse63))) = t141;
        t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse65))) = t142;
        t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse67))) = t143;
        (*(uint64_t*)((uint64_t*)(_cse70))) = t132;
        (*(uint64_t*)((uint64_t*)(_cse69))) = 0x62048900;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t144 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
        // b127 @0x100007e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
        // b134 @0x10000850
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
          goto L_0x100008a0;
        }
        // b138 @0x10000890
        // b143 @0x100008e0
        t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        if (0x1 <= (int32_t)((uint32_t)(t167))) {
          // b147 @0x10000920
          // b152 @0x10000970
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x68;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620159d0;
          // b155 @0x100009a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620159d0;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t201 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x19, /*undef*/0x0, 0x68, 0x206, 0x180ec0);
          if (t201 == 0x0) {
            // b158 @0x100009d0
            _cse71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t203 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse71)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse71;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1733 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1731)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b159 @0x100009e0
          t204 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t201)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t201;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1741 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1739)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000930:
          // b148 @0x10000930
          t6 = t167;
          t7 = 0x19;
          t8 = 0x1;
          t9 = 0x185;
          goto L_0x100008f0;
        }
        goto L_0x10000930;
      }
      goto L_0x10000430;
    }
    // b65 @0x10000400
    t1 = 0x221;
    t2 = 0xbe;
    t3 = 0x0;
    t4 = 0x179d00;
    t5 = (uint64_t)(((uint32_t)(t116) << 0x8)) & 0xffffffff;
    goto L_0x100002f0;
  }
  // b44 @0x100002b0
  t1 = 0x1a;
  t2 = 0xca;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x18;
  t5 = 0x180ec0;
  goto L_0x100002f0;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62049be0;
  // b6 @0x10000050
  _cse72 = __entry_x25 + 0xf0;
  t31 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t32;
  _cse74 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = t28 | t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse75;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t33;
  _cse76 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t34;
  _cse78 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t31 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t31 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t31 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t31 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t31 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t31 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t31 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t31 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t31 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t31 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t31;
  t44 = sub_16e25c(__entry_x27, 0x7, 0x187594, _cse75, 0x1a, 0xc, _cse75, t29);
  _cse79 = t35 + 0x10;
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse79)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse79;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %193 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%191)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008a0:
  // b139 @0x100008a0
  t6 = 0x1b;
  t7 = 0x46;
  t8 = 0x18;
  t9 = 0x180ec0;
L_0x100008f0:
  // b144 @0x100008f0
  t168 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015df0;
  // b149 @0x10000940
  _cse80 = __entry_x25 + 0xf0;
  t172 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xc8;
  t173 = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t168;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t173;
  _cse82 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse83 = __entry_x25 + 0xe8;
  t174 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t174;
  _cse85 = __entry_x25 + 0xf8;
  t175 = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((t172 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t172)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((t172 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t172 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((t172 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t172 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((t172 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t172 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t179;
  t180 = (*(uint64_t*)((uint64_t*)((t172 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t172 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t180;
  t181 = (*(uint64_t*)((uint64_t*)((t172 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t172 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t181;
  t182 = (*(uint64_t*)((uint64_t*)((t172 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t172 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t182;
  t183 = (*(uint64_t*)((uint64_t*)((t172 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t172 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t183;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t172;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t184 = sub_16e25c(__entry_x27, t6, 0x0, t7, /*undef*/0x0, t8, 0x0, t9);
  _cse86 = t175 + 0x10;
  t185 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse86)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse86;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1554 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1552)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a40:
  // b165 @0x10000a40
  t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t219 != 0x0) {
    // b167 @0x10000a60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
  }
  // b166 @0x10000a50
  // b168 @0x10000a70
  // b169 @0x10000a80
  t220 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b170 @0x10000a90
  if (t219 == 0x0) {
    // b172 @0x10000ab0
    t10 = 0x0;
L_0x10000ad0:
    // b174 @0x10000ad0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t218 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b176 @0x10000af0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t218;
    // b179 @0x10000b20
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))))) == 0x0) {
      goto L_0x10000b50;
    }
    // b181 @0x10000b40
    goto L_0x10000b70;
  }
  // b171 @0x10000aa0
  // b173 @0x10000ac0
  t221 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b175 @0x10000ae0
  if ((t221 & 0x7) == 0x0) {
    // b178 @0x10000b10
    t10 = 0x292;
    goto L_0x10000ad0;
  }
  // b177 @0x10000b00
  // b180 @0x10000b30
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t218 | t219;
  goto L_0x10000b60;
  while (true) {
L_0x10000b60:
    // b183 @0x10000b60
    t222 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t223 = (*(uint8_t*)((uint8_t*)((t222 + t218))));
    // b186 @0x10000b90
    if ((uint32_t)(t223) != (uint32_t)((t220 & 0xff))) {
      // b189 @0x10000bc0
      // b193 @0x10000c00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t222 + 0x1;
      // b196 @0x10000c30
      t240 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t240 - 0x1;
      // b200 @0x10000c70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t218;
    } else {
      // b190 @0x10000bd0
L_0x10000b70:
      // b184 @0x10000b70
      t224 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t218))));
      // b187 @0x10000ba0
      if ((uint32_t)(t224) != (uint32_t)((t220 & 0xff))) {
        // b191 @0x10000be0
        // b194 @0x10000c10
        // b197 @0x10000c40
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x101010100000000;
        // b201 @0x10000c80
        if (0x8 <= (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))))) {
          // b204 @0x10000cb0
          // b209 @0x10000d00
          // b212 @0x10000d30
          // b217 @0x10000d80
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)((t220 & 0xff))) & 0xffffffff) * 0x101010101010101;
          goto L_0x10000db0;
        } else {
          // b205 @0x10000cc0
          goto L_0x10000c20;
        }
      }
      // b192 @0x10000bf0
L_0x10000c20:
      // b195 @0x10000c20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t218;
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) != 0x0) {
        // b198 @0x10000c50
        goto L_0x10000c90;
      } else {
        // b199 @0x10000c60
        t11 = 0xc;
        t12 = 0x1d;
        t13 = t218;
        t14 = 0x1b;
        t10 = 0x0;
        goto L_0x10000b80;
      }
    }
    // b203 @0x10000ca0
    if (t240 != 0x1) {
      // b208 @0x10000cf0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
    }
    // b207 @0x10000ce0
    // b211 @0x10000d20
    if (t240 != 0x1) {
      // b215 @0x10000d60
      // b219 @0x10000da0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (t222 + 0x1) & 0x7;
      // b222 @0x10000dd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t218 | (t240 - 0x1);
      // b225 @0x10000e00
      if (((t222 + 0x1) & 0x7) == 0x0) {
        // b228 @0x10000e30
        t10 = 0x221;
        goto L_0x10000ad0;
      } else {
        // b229 @0x10000e40
        continue;
      }
    } else {
      // b216 @0x10000d70
      t10 = 0x1;
      goto L_0x10000ad0;
    }
  }
L_0x10000b50:
  // b182 @0x10000b50
  t11 = 0x221;
  t12 = 0x31;
  t13 = 0x0;
  t14 = 0x179d00;
L_0x10000b80:
  // b185 @0x10000b80
  t225 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204d020;
  // b188 @0x10000bb0
  _cse87 = __entry_x25 + 0xf0;
  t226 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xc8;
  t227 = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t218 | t225;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t227;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t225;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse89 = __entry_x25 + 0xe8;
  t228 = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t220 & 0xff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t228;
  _cse90 = __entry_x25 + 0xf8;
  t229 = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t229;
  t230 = (*(uint64_t*)((uint64_t*)((t226 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t226)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t230;
  t231 = (*(uint64_t*)((uint64_t*)((t226 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t226 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t231;
  t232 = (*(uint64_t*)((uint64_t*)((t226 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t226 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t232;
  t233 = (*(uint64_t*)((uint64_t*)((t226 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t226 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t233;
  t234 = (*(uint64_t*)((uint64_t*)((t226 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t226 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t234;
  t235 = (*(uint64_t*)((uint64_t*)((t226 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t226 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t235;
  t236 = (*(uint64_t*)((uint64_t*)((t226 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t226 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t236;
  t237 = (*(uint64_t*)((uint64_t*)((t226 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t226 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t237;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t226;
  t238 = sub_16e25c(__entry_x27, t11, 0x0, t12, t13, t14, t225, t10);
  _cse91 = t229 + 0x10;
  t239 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse91)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse91;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2068 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2066)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000db0:
    // b220 @0x10000db0
    t244 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t245 = (*(uint64_t*)((uint64_t*)((t244 + t218))));
    // b223 @0x10000de0
    // b226 @0x10000e10
    // b230 @0x10000e50
    // b233 @0x10000e80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xfefefefe00000000;
    // b234 @0x10000e90
    // b235 @0x10000ea0
    // b236 @0x10000eb0
    // b237 @0x10000ec0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808080808080;
    // b238 @0x10000ed0
    // b239 @0x10000ee0
    _cse92 = t245 ^ (((uint64_t)((uint32_t)((t220 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse92 & (_cse92 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b240 @0x10000ef0
      // b242 @0x10000f10
      _cse93 = __entry_x25 + 0xe8;
      t246 = (*(uint64_t*)((uint64_t*)(_cse93)));
      (*(uint64_t*)((uint64_t*)(_cse93))) = t246 - 0x8;
      // b243 @0x10000f20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t244 + 0x8;
      // b244 @0x10000f30
      if ((t246 - 0x8) <= 0x7) {
        // b245 @0x10000f40
        goto L_0x10000c20;
      } else {
        // b246 @0x10000f50
        continue;
      }
    } else {
      // b241 @0x10000f00
      goto L_0x10000c20;
    }
  }
  while (true) {
L_0x10000c90:
    // b202 @0x10000c90
    t241 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t242 = (*(uint8_t*)((uint8_t*)((t241 + t218))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t242;
    // b206 @0x10000cd0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t218 | t241;
    // b210 @0x10000d10
    if ((uint32_t)(t242) != (uint32_t)((t220 & 0xff))) {
      // b213 @0x10000d40
      // b218 @0x10000d90
      _cse94 = __entry_x25 + 0xe8;
      t243 = (*(uint64_t*)((uint64_t*)(_cse94)));
      (*(uint64_t*)((uint64_t*)(_cse94))) = t243 - 0x1;
      // b221 @0x10000dc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t241 + 0x1;
      // b224 @0x10000df0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t218;
      // b227 @0x10000e20
      if ((t243 - 0x1) == 0x0) {
        // b231 @0x10000e60
        t11 = 0xc8;
        t12 = t241;
        t13 = 0x1;
        t14 = 0x179d00;
        t10 = 0x221;
        goto L_0x10000b80;
      } else {
        // b232 @0x10000e70
        continue;
      }
    } else {
      // b214 @0x10000d50
      t11 = 0xc8;
      t12 = t242;
      t13 = t241;
      t14 = 0x221;
      t10 = t220 & 0xff;
      goto L_0x10000b80;
    }
  }
L_0x10000590:
  // b90 @0x10000590
  if (t118 != 0x4) {
    // b98 @0x10000610
    // b108 @0x100006b0
    t1 = 0x18cf34;
    t2 = 0x179;
    t3 = 0x4;
    t4 = 0xc8;
    t5 = (uint64_t)(((uint32_t)(t116) << 0x8)) & 0xffffffff;
  } else {
    // b99 @0x10000620
    // b109 @0x100006c0
    t124 = (*(uint8_t*)((uint8_t*)((t88 + 0x6))));
    t125 = (*(uint8_t*)((uint8_t*)((t88 + 0x5))));
    t126 = (*(uint8_t*)((uint8_t*)((t88 + 0x8))));
    // b118 @0x10000750
    t131 = (*(uint8_t*)((uint8_t*)((t88 + 0x7))));
    // b125 @0x100007c0
    // b132 @0x10000830
    // b136 @0x10000870
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((((uint64_t)(t126) << 0x8) | (uint64_t)(t131)) << 0x10) | (((uint64_t)(t124) << 0x8) | (uint64_t)(t125));
    // b141 @0x100008c0
    t162 = (*(uint8_t*)((uint8_t*)((t88 + 0xa))));
    t163 = (*(uint8_t*)((uint8_t*)((t88 + 0x9))));
    t164 = (*(uint8_t*)((uint8_t*)((t88 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t164;
    // b145 @0x10000900
    t169 = (*(uint8_t*)((uint8_t*)((t88 + 0xb))));
    // b150 @0x10000950
    // b153 @0x10000980
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t164) << 0x8;
    // b156 @0x100009b0
    // b160 @0x100009f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((((((uint64_t)(t164) << 0x8) | (uint64_t)(t169)) << 0x10) | (((uint64_t)(t162) << 0x8) | (uint64_t)(t163))) << 0x20) | (((((uint64_t)(t126) << 0x8) | (uint64_t)(t131)) << 0x10) | (((uint64_t)(t124) << 0x8) | (uint64_t)(t125)));
    // b162 @0x10000a10
    _cse96 = (((uint64_t)(t164) << 0x8) | (uint64_t)(t169)) << 0x10;
    _cse97 = ((uint64_t)(t162) << 0x8) | (uint64_t)(t163);
    _cse95 = _cse96 | _cse97;
    t1 = (_cse95 << 0x20) | (((((uint64_t)(t126) << 0x8) | (uint64_t)(t131)) << 0x10) | (((uint64_t)(t124) << 0x8) | (uint64_t)(t125)));
    t2 = 0x18;
    t3 = _cse95;
    t4 = 0xe;
    t5 = 0x1a;
  }
L_0x100002f0:
  // b48 @0x100002f0
  t92 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62049050;
  // b52 @0x10000330
  _cse98 = __entry_x25 + 0xf0;
  t97 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse99 = __entry_x25 + 0xc8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t92 | t93;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t98;
  _cse100 = __entry_x25 + 0xd8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t93;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t99;
  _cse101 = __entry_x25 + 0xe8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse101)));
  _cse102 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t100;
  _cse103 = __entry_x25 + 0xf8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t97 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t97 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t97 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t97 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t97 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t97 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t97 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t97 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t97 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t97 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t109;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t97;
  t110 = sub_16e25c(__entry_x27, t1, 0x0, t2, t3, t4, t93, t5);
  _cse104 = t101 + 0x10;
  t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse104)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse104;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %732 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%730)), const:i64(0x3)), const:i64(0x63000000))");
}
