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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107;
  uint64_t t108, t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119;
  uint64_t t120, t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131;
  uint64_t t132, t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143;
  uint64_t t144, t145, t146, t147, t148, t149, t150, t151, t152, t153, t154, t155;
  uint64_t t156, t157, t158, t159, t160, t161, t162, t163, t164, t165, t166, t167;
  uint64_t t168, t169, t170, t171, t172, t173, t174, t175, t176, t177, t178, t179;
  uint64_t t180, t181, t182, t183, t184, t185, t186, t187, t188, t189, t190, t191;
  uint64_t t192, t193, t194, t195, t196, t197, t198, t199, t200, t201, t202, t203;
  uint64_t t204, t205, t206, t207, t208, t209, t210, t211, t212, t213, t214, t215;
  uint64_t t216, t217, t218, t219, t220, t221, t222, t223, t224, t225, t226, t227;
  uint64_t t228, t229, t230, t231, t232, t233, t234, t235, t236, t237, t238, t239;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71;
  uint64_t _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83;
  uint64_t _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95;
  uint64_t _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107;
  uint64_t _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115, _cse116, _cse117, _cse118, _cse119;
  uint64_t _cse120;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0xb0;
  t1 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t0))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x8)))) = t1;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x18)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x28)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x38)))) = t4;
  _cse1 = __entry_x25 + 0xc8;
  t5 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x48)))) = t5;
  _cse3 = __entry_x25 + 0xd8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x58)))) = t6;
  _cse5 = __entry_x25 + 0xe8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x68)))) = t7;
  _cse7 = __entry_x25 + 0xf8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x78)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t0;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t13 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t14 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t15 = (*(uint64_t*)((uint64_t*)((t13 + t14))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t15;
  // b6 @0x10000050
  if (t15 == 0x0) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024b70;
  // b9 @0x10000080
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e220(__entry_x27, t14, 0x0, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62024b70;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022060;
  // b11 @0x100000a0
  _cse9 = __entry_x25 + 0x70;
  t33 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t33 - 0xb0;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x18)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x28)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x38)))) = t37;
  _cse10 = __entry_x25 + 0xc8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x48)))) = t38;
  _cse12 = __entry_x25 + 0xd8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x58)))) = t39;
  _cse14 = __entry_x25 + 0xe8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x68)))) = t40;
  _cse16 = __entry_x25 + 0xf8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x78)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t44;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t33;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62024b70;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b14 @0x100000d0
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t46 == 0x0) {
    goto L_0x10000110;
  }
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022090;
  // b22 @0x10000150
  t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse18 = t62 | t46;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62022090;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t63 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x0, t62, 0x18, /*undef*/0x0, _cse18);
  if (t63 == 0x0) {
    // b27 @0x100001a0
    _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t82 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %532 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%530)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b28 @0x100001b0
  t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t63)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t63;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %540 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%538)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620220b0;
  // b23 @0x10000160
  _cse20 = __entry_x25 + 0xf0;
  t64 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t46;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t65;
  _cse22 = __entry_x25 + 0xd8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t66;
  _cse24 = __entry_x25 + 0xe8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t67;
  _cse26 = __entry_x25 + 0xf8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t64 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t64 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t64 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t64 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t64 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t64 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t64 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t64 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t64 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t64 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t64 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t64;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t77 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x4, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse27 = t68 + 0x10;
  t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %498 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%496)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000070:
  // b8 @0x10000070
  // b10 @0x10000090
  t32 = (*(uint64_t*)((uint64_t*)((t13 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t32;
  if (t32 == 0x0) {
    goto L_0x100000c0;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024bb0;
  // b15 @0x100000e0
  t47 = sub_16e220(__entry_x27, 0x8, 0x0, 0x10, t13, t32, 0x18, 0x1f9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62024bb0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022950;
  goto L_0x10000120;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024ce0;
  // b5 @0x10000040
  _cse28 = __entry_x25 + 0xf0;
  t16 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t17;
  _cse30 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t18;
  _cse32 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t19;
  _cse34 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((t16 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t16 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t16 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t16 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t16 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t16 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t16 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t16 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t16 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t16 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t16 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t16;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x1c, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse35 = t20 + 0x10;
  t30 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %177 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%175)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000c0:
  // b13 @0x100000c0
  // b16 @0x100000f0
  t48 = (*(uint64_t*)((uint64_t*)((t13 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48;
  if (t48 == 0x0) {
    // b21 @0x10000140
    // b26 @0x10000190
    t81 = (*(uint64_t*)((uint64_t*)((t13 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t81;
    if (t81 == 0x0) {
      goto L_0x10000200;
    }
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024c30;
    // b37 @0x10000240
    t115 = sub_16e220(__entry_x27, 0x8, 0x0, 0x20, t13, t81, 0x18, 0x1f9);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62024c30;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023000;
    // b42 @0x10000290
    _cse36 = __entry_x25 + 0x70;
    t117 = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t117 - 0xb0;
    t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t117))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t117 + 0x8)))) = t118;
    t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t117 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t117 + 0x18)))) = t119;
    t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t117 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t117 + 0x28)))) = t120;
    t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t117 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t117 + 0x38)))) = t121;
    _cse37 = __entry_x25 + 0xc8;
    t122 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t117 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((t117 + 0x48)))) = t122;
    _cse39 = __entry_x25 + 0xd8;
    t123 = (*(uint64_t*)((uint64_t*)(_cse39)));
    _cse40 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t117 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)((t117 + 0x58)))) = t123;
    _cse41 = __entry_x25 + 0xe8;
    t124 = (*(uint64_t*)((uint64_t*)(_cse41)));
    _cse42 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t117 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((t117 + 0x68)))) = t124;
    _cse43 = __entry_x25 + 0xf8;
    t125 = (*(uint64_t*)((uint64_t*)(_cse43)));
    _cse44 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t117 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
    (*(uint64_t*)((uint64_t*)((t117 + 0x78)))) = t125;
    t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t126;
    t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t127;
    t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t128;
    (*(uint64_t*)((uint64_t*)(_cse44))) = t117;
    (*(uint64_t*)((uint64_t*)(_cse43))) = 0x62024c30;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t129 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b49 @0x10000300
    t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t147 == 0x0) {
      goto L_0x10000370;
    }
    // b55 @0x10000360
    // b65 @0x10000400
    t156 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t157 = (*(uint64_t*)((uint64_t*)((t147 + t156))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t157;
    // b71 @0x10000460
    if (t157 == 0x0) {
      goto L_0x100004f0;
    }
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023060;
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62023060;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t197 = sub_161474(__entry_x28, __entry_x27, 0x3, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
    if (t197 == 0x0) {
      // b92 @0x100005b0
      _cse45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t201 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1367 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1365)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b93 @0x100005c0
    t202 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t197)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t197;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1375 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1373)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004f0:
    // b80 @0x100004f0
    // b85 @0x10000540
    t198 = (*(uint64_t*)((uint64_t*)((t147 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t198;
    if (t198 == 0x0) {
      goto L_0x100005e0;
    }
    // b94 @0x100005d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620230a0;
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620230a0;
    t222 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x8, t147, t198, 0x18, 0x1f9);
    if (t222 == 0x0) {
      // b107 @0x100006a0
      _cse46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t228 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1574 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1572)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b108 @0x100006b0
    t229 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t222)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t222;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1582 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1580)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005e0:
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620230b0;
    // b101 @0x10000640
    _cse47 = t156 | t147;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse47;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620230b0;
    t223 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x0, t156, t198, 0x18, _cse47);
    if (t223 == 0x0) {
      // b109 @0x100006c0
      _cse48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t230 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1592 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1590)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b110 @0x100006d0
    t231 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t223)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t223;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1600 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1598)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000370:
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620230d0;
    // b66 @0x10000410
    _cse49 = __entry_x25 + 0xf0;
    t158 = (*(uint64_t*)((uint64_t*)(_cse49)));
    _cse50 = __entry_x25 + 0xc8;
    t159 = (*(uint64_t*)((uint64_t*)(_cse50)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t147;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t159;
    _cse51 = __entry_x25 + 0xd8;
    t160 = (*(uint64_t*)((uint64_t*)(_cse51)));
    _cse52 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t160;
    _cse53 = __entry_x25 + 0xe8;
    t161 = (*(uint64_t*)((uint64_t*)(_cse53)));
    _cse54 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t161;
    _cse55 = __entry_x25 + 0xf8;
    t162 = (*(uint64_t*)((uint64_t*)(_cse55)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t162;
    t163 = (*(uint64_t*)((uint64_t*)((t158 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t158)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t163;
    t164 = (*(uint64_t*)((uint64_t*)((t158 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t158 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t164;
    t165 = (*(uint64_t*)((uint64_t*)((t158 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t158 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t165;
    t166 = (*(uint64_t*)((uint64_t*)((t158 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t158 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t166;
    t167 = (*(uint64_t*)((uint64_t*)((t158 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t158 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse50))) = t167;
    t168 = (*(uint64_t*)((uint64_t*)((t158 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t158 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse51))) = t168;
    t169 = (*(uint64_t*)((uint64_t*)((t158 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t158 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse53))) = t169;
    t170 = (*(uint64_t*)((uint64_t*)((t158 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t158 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse55))) = t170;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t158;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t171 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xc, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
    _cse56 = t162 + 0x10;
    t172 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse56)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse56;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1119 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1117)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000200:
    // b33 @0x10000200
    // b38 @0x10000250
    t116 = (*(uint64_t*)((uint64_t*)((t13 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t116;
    if (t116 == 0x0) {
      goto L_0x100002b0;
    }
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024c70;
    // b50 @0x10000310
    t148 = sub_16e220(__entry_x27, 0x8, 0x0, 0x28, t13, t116, 0x18, 0x1f9);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62024c70;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62025740;
    goto L_0x100001e0;
  }
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024bf0;
  // b25 @0x10000180
  t80 = sub_16e220(__entry_x27, 0x8, 0x0, 0x18, t13, t48, 0x18, 0x1f9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62024bf0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62025740;
L_0x100001e0:
  // b31 @0x100001e0
  _cse57 = __entry_x25 + 0x70;
  t84 = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t84 - 0xb0;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t84))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t84 + 0x8)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t84 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t84 + 0x18)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t84 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t84 + 0x28)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t84 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t84 + 0x38)))) = t88;
  _cse58 = __entry_x25 + 0xc8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t84 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((t84 + 0x48)))) = t89;
  _cse60 = __entry_x25 + 0xd8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t84 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((t84 + 0x58)))) = t90;
  _cse62 = __entry_x25 + 0xe8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t84 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((t84 + 0x68)))) = t91;
  _cse64 = __entry_x25 + 0xf8;
  t92 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t84 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((t84 + 0x78)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t95;
  (*(uint64_t*)((uint64_t*)(_cse65))) = t84;
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t96 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b36 @0x10000230
  t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t114 != 0x0) {
    // b40 @0x10000270
    // b47 @0x100002e0
    t130 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t131 = (*(uint64_t*)((uint64_t*)((t114 + t130))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t131;
    // b54 @0x10000350
    if (t131 != 0x0) {
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620257a0;
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620257a0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t175 = sub_161474(__entry_x28, __entry_x27, 0x3, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
      if (t175 == 0x0) {
        // b75 @0x100004a0
        _cse66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t192 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse66)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse66;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1277 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1275)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b76 @0x100004b0
      t193 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t175)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t175;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1285 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1283)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b64 @0x100003f0
    // b70 @0x10000450
    t176 = (*(uint64_t*)((uint64_t*)((t114 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t176;
    if (t176 != 0x0) {
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620257e0;
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620257e0;
      t195 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x8, t114, t176, 0x18, 0x1f9);
      if (t195 == 0x0) {
        // b88 @0x10000570
        _cse67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t199 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1347 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1345)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b89 @0x10000580
      t200 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t195)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t195;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1355 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1353)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b78 @0x100004d0
    // b83 @0x10000520
    t196 = (*(uint64_t*)((uint64_t*)((t114 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t196;
    if (t196 != 0x0) {
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62025820;
      // b98 @0x10000610
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62025820;
      t220 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x10, t114, t196, 0x18, 0x1f9);
      if (t220 == 0x0) {
        // b103 @0x10000660
        _cse68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t224 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1538 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1536)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b104 @0x10000670
      t225 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t220)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t220;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1546 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1544)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b91 @0x100005a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62025830;
    // b99 @0x10000620
    _cse69 = t130 | t114;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse69;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62025830;
    t221 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x0, t130, t196, 0x18, _cse69);
    if (t221 == 0x0) {
      // b105 @0x10000680
      _cse70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t226 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse70)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse70;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1556 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1554)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b106 @0x10000690
    t227 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t221)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t221;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1564 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1562)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62025850;
  // b48 @0x100002f0
  _cse71 = __entry_x25 + 0xf0;
  t132 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xc8;
  t133 = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t114;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t133;
  _cse73 = __entry_x25 + 0xd8;
  t134 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t134;
  _cse75 = __entry_x25 + 0xe8;
  t135 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t135;
  _cse77 = __entry_x25 + 0xf8;
  t136 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t132 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t132)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t132 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t132 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t132 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((t132 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t141;
  t142 = (*(uint64_t*)((uint64_t*)((t132 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t132 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t142;
  t143 = (*(uint64_t*)((uint64_t*)((t132 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t132 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((t132 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t132 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t144;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t132;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t145 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x10, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse78 = t136 + 0x10;
  t146 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse78)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse78;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %928 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%926)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002b0:
  // b44 @0x100002b0
  // b51 @0x10000320
  t149 = (*(uint64_t*)((uint64_t*)((t13 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t149;
  if (t149 == 0x0) {
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024cc0;
    // b68 @0x10000430
    _cse79 = t14 | t13;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse79;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62024cc0;
    t174 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x0, t14, t149, 0x18, _cse79);
    if (t174 == 0x0) {
      // b73 @0x10000480
      _cse80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t190 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse80)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse80;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1259 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1257)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b74 @0x10000490
    t191 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t174)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t174;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1267 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1265)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024cb0;
  // b67 @0x10000420
  t173 = sub_16e220(__entry_x27, 0x8, 0x0, 0x30, t13, t149, 0x18, 0x1f9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62024cb0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f740;
  // b72 @0x10000470
  _cse81 = __entry_x25 + 0x70;
  t177 = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t177 - 0xb0;
  t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t177))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t177 + 0x8)))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t177 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t177 + 0x18)))) = t179;
  t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t177 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t177 + 0x28)))) = t180;
  t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t177 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t177 + 0x38)))) = t181;
  _cse82 = __entry_x25 + 0xc8;
  t182 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t177 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((t177 + 0x48)))) = t182;
  _cse84 = __entry_x25 + 0xd8;
  t183 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse85 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t177 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((t177 + 0x58)))) = t183;
  _cse86 = __entry_x25 + 0xe8;
  t184 = (*(uint64_t*)((uint64_t*)(_cse86)));
  _cse87 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t177 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((t177 + 0x68)))) = t184;
  _cse88 = __entry_x25 + 0xf8;
  t185 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse89 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t177 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((t177 + 0x78)))) = t185;
  t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t186;
  t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t187;
  t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t188;
  (*(uint64_t*)((uint64_t*)(_cse89))) = t177;
  (*(uint64_t*)((uint64_t*)(_cse88))) = 0x62024cb0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t189 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b81 @0x10000500
  t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t194 == 0x0) {
    // b87 @0x10000560
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f810;
    // b97 @0x10000600
    _cse90 = __entry_x25 + 0xf0;
    t205 = (*(uint64_t*)((uint64_t*)(_cse90)));
    _cse91 = __entry_x25 + 0xc8;
    t206 = (*(uint64_t*)((uint64_t*)(_cse91)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t194;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t206;
    _cse92 = __entry_x25 + 0xd8;
    t207 = (*(uint64_t*)((uint64_t*)(_cse92)));
    _cse93 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t207;
    _cse94 = __entry_x25 + 0xe8;
    t208 = (*(uint64_t*)((uint64_t*)(_cse94)));
    _cse95 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t208;
    _cse96 = __entry_x25 + 0xf8;
    t209 = (*(uint64_t*)((uint64_t*)(_cse96)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t209;
    t210 = (*(uint64_t*)((uint64_t*)((t205 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t205)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t210;
    t211 = (*(uint64_t*)((uint64_t*)((t205 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t205 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t211;
    t212 = (*(uint64_t*)((uint64_t*)((t205 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t205 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t212;
    t213 = (*(uint64_t*)((uint64_t*)((t205 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t205 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t213;
    t214 = (*(uint64_t*)((uint64_t*)((t205 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t205 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse91))) = t214;
    t215 = (*(uint64_t*)((uint64_t*)((t205 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t205 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse92))) = t215;
    t216 = (*(uint64_t*)((uint64_t*)((t205 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t205 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse94))) = t216;
    t217 = (*(uint64_t*)((uint64_t*)((t205 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((t205 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse96))) = t217;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t205;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t218 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xc, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
    _cse97 = t209 + 0x10;
    t219 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse97)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse97;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1472 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1470)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b86 @0x10000550
  // b96 @0x100005f0
  t203 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t204 = (*(uint64_t*)((uint64_t*)((t194 + t203))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t204;
  // b102 @0x10000650
  if (t204 == 0x0) {
    // b112 @0x100006f0
    // b114 @0x10000710
    t233 = (*(uint64_t*)((uint64_t*)((t194 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t233;
    if (t233 != 0x0) {
      // b115 @0x10000720
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f7e0;
      // b117 @0x10000740
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201f7e0;
      t234 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x8, t194, t233, 0x18, 0x1f9);
      if (t234 == 0x0) {
        // b119 @0x10000760
        _cse98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t236 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse98)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse98;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1660 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1658)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b120 @0x10000770
      t237 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t234)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t234;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1668 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1666)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b116 @0x10000730
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f7f0;
    // b118 @0x10000750
    _cse99 = t203 | t194;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse99;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201f7f0;
    t235 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x0, t203, t233, 0x18, _cse99);
    if (t235 == 0x0) {
      // b121 @0x10000780
      _cse100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t238 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse100)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse100;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1678 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1676)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b122 @0x10000790
    t239 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t235)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t235;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1686 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1684)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b111 @0x100006e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f7a0;
  // b113 @0x10000700
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t232 = sub_16e220(__entry_x27, t203, 0x0, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201f7a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022950;
L_0x10000120:
  // b19 @0x10000120
  _cse101 = __entry_x25 + 0x70;
  t49 = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t49 - 0xb0;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x18)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x28)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x38)))) = t53;
  _cse102 = __entry_x25 + 0xc8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse102)));
  _cse103 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x48)))) = t54;
  _cse104 = __entry_x25 + 0xd8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse104)));
  _cse105 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x58)))) = t55;
  _cse106 = __entry_x25 + 0xe8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse107 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse107)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x68)))) = t56;
  _cse108 = __entry_x25 + 0xf8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse108)));
  _cse109 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse109)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x78)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t60;
  (*(uint64_t*)((uint64_t*)(_cse109))) = t49;
  (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t61 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b24 @0x10000170
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t79 != 0x0) {
    // b29 @0x100001c0
    // b34 @0x10000210
    t97 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t98 = (*(uint64_t*)((uint64_t*)((t79 + t97))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t98;
    // b39 @0x10000260
    if (t98 != 0x0) {
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620229b0;
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620229b0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t150 = sub_161474(__entry_x28, __entry_x27, 0x3, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
      if (t150 == 0x0) {
        // b59 @0x100003a0
        _cse110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t152 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse110)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse110;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %996 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%994)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b60 @0x100003b0
      t153 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t150)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t150;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1004 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1002)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620229c0;
    // b53 @0x10000340
    _cse111 = t97 | t79;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse111;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620229c0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t151 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x0, t97, 0x8, /*undef*/0x0, _cse111);
    if (t151 == 0x0) {
      // b61 @0x100003c0
      _cse112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t154 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse112)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse112;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1014 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1012)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b62 @0x100003d0
    t155 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t151)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t151;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1022 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1020)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620229e0;
  // b35 @0x10000220
  _cse113 = __entry_x25 + 0xf0;
  t99 = (*(uint64_t*)((uint64_t*)(_cse113)));
  _cse114 = __entry_x25 + 0xc8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse114)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t100;
  _cse115 = __entry_x25 + 0xd8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse115)));
  _cse116 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse116)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t101;
  _cse117 = __entry_x25 + 0xe8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse117)));
  _cse118 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse118)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t102;
  _cse119 = __entry_x25 + 0xf8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse119)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t99 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t99 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t99 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t99 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t99 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t99 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = (*(uint64_t*)((uint64_t*)((t99 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t99 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = (*(uint64_t*)((uint64_t*)((t99 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t99 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = (*(uint64_t*)((uint64_t*)((t99 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse119))) = t111;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t99;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t112 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x8, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse120 = t103 + 0x10;
  t113 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse120)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse120;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %719 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%717)), const:i64(0x3)), const:i64(0x63000000))");
}
