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
  uint64_t t36, t37, t38, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t129, t130, t131, t132, t134, t135;
  uint64_t t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146, t147;
  uint64_t t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158, t159;
  uint64_t t160, t161, t162, t163, t164, t165, t166, t167, t168, t169, t170, t171;
  uint64_t t172, t173, t174, t175, t176, t177, t178, t179, t180, t181, t182, t183;
  uint64_t t184, t185, t186, t187, t188, t189, t190, t191, t192, t193, t194, t195;
  uint64_t t196, t197, t198, t199, t200, t201, t202, t203, t204, t205, t206, t207;
  uint64_t t208, t209, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint64_t _cse46, _cse47, _cse49, _cse48, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57;
  uint64_t _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69;
  uint64_t _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81;
  uint64_t _cse82, _cse85, _cse86, _cse87, _cse89, _cse91, _cse90, _cse93, _cse94, _cse96, _cse97, _cse99;
  uint64_t _cse101, _cse100, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse112, _cse111;
  uint64_t _cse114, _cse113, _cse116, _cse115, _cse117, _cse118, _cse119, _cse120, _cse121, _cse122, _cse123, _cse124;
  uint64_t _cse125, _cse126, _cse127, _cse128, _cse129, _cse130, _cse131, _cse132, _cse133, _cse136, _cse135, _cse134;
  uint64_t _cse137;
  uint32_t t39, t56, t128, t133, _cse88, _cse92, _cse95, _cse98, _cse102;
  uint8_t _cse83, _cse84;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0xb0;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t9))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x8)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x18)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x28)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x38)))) = t13;
  _cse1 = __entry_x25 + 0xc8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x48)))) = t14;
  _cse3 = __entry_x25 + 0xd8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x58)))) = t15;
  _cse5 = __entry_x25 + 0xe8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x68)))) = t16;
  _cse7 = __entry_x25 + 0xf8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x78)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t9;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t22;
  // b2 @0x10000010
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t23 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xc0;
  t24 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse9))) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t24 + t22))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t25;
  // b7 @0x10000060
  if (t25 == 0x0) {
    // b10 @0x10000090
    t0 = 0x18;
    t1 = t24;
    goto L_0x10000050;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  t39 = (*(uint32_t*)((uint32_t*)((t24 + 0x20))));
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t39) + 0x1;
  // b13 @0x100000c0
  (*(uint32_t*)((uint32_t*)((t24 + 0x20)))) = (uint32_t)(((uint64_t)(t39) + 0x1));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087a90;
  // b14 @0x100000d0
  _cse10 = t22 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse10;
  t40 = sub_16e220(__entry_x27, 0x0, _cse10, t22, _cse10, 0x224, t25, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087a90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047f90;
  // b15 @0x100000e0
  _cse11 = __entry_x25 + 0x70;
  t41 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t41 - 0xc0;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x18)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x28)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x38)))) = t45;
  _cse12 = __entry_x25 + 0xc8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
  _cse14 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
  _cse16 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
  _cse18 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse19))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse18))) = 0x62087a90;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047fa0;
  // b16 @0x100000f0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t54 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  // b17 @0x10000100
  t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t56 = (*(uint32_t*)((uint32_t*)((t54 + t55))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t56;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  // b19 @0x10000120
  if (t56 != 0x0) {
    // b21 @0x10000140
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048080;
    // b25 @0x10000180
    _cse20 = __entry_x25 + 0xf0;
    t59 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xc8;
    t60 = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t60;
    _cse22 = __entry_x25 + 0xd8;
    t61 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = t56;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse23;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t61;
    _cse24 = __entry_x25 + 0xe8;
    t62 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t62;
    _cse26 = __entry_x25 + 0xf8;
    t63 = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((t59 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t59)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((t59 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((t59 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((t59 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((t59 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((t59 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((t59 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t59 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((t59 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t59 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t71;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t59;
    t72 = sub_16e25c(__entry_x27, 0x0, 0x0, _cse23, 0x1a, 0x9, 0x0);
    _cse27 = t63 + 0x10;
    t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %474 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%472)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b20 @0x10000130
  // b22 @0x10000150
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t57 - 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048010;
  // b24 @0x10000170
  t58 = sub_16e2dc(__entry_x26, __entry_x27, 0x11f60, 0x21b, 0x1a, 0x0, t57, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
  t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74 | t75;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048060;
  // b28 @0x100001b0
  t76 = sub_16e220(__entry_x27, t74, t75, 0xa, 0x20b, 0x18, 0x0, 0x1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048060;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047300;
  // b29 @0x100001c0
  _cse28 = __entry_x25 + 0x70;
  t77 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t77 - 0xb0;
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t77 + 0x8)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t77 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t77 + 0x18)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t77 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t77 + 0x28)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t77 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t77 + 0x38)))) = t81;
  _cse29 = __entry_x25 + 0xc8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t77 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t77 + 0x48)))) = t82;
  _cse31 = __entry_x25 + 0xd8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t77 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t77 + 0x58)))) = t83;
  _cse33 = __entry_x25 + 0xe8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t77 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t77 + 0x68)))) = t84;
  _cse35 = __entry_x25 + 0xf8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t77 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t77 + 0x78)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t88;
  (*(uint64_t*)((uint64_t*)(_cse36))) = t77;
  (*(uint64_t*)((uint64_t*)(_cse35))) = 0x62048060;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t89 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b30 @0x100001d0
  t90 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t90 | t91;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047320;
  // b31 @0x100001e0
  _cse37 = t90 | t91;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse37;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t92 = sub_16e220(__entry_x27, 0x0, _cse37, t90, _cse37, /*undef*/0x0, t91, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047320;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620447d0;
  // b32 @0x100001f0
  _cse38 = __entry_x25 + 0x70;
  t93 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t93 - 0x110;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t93))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t93 + 0x8)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t93 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t93 + 0x18)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t93 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t93 + 0x28)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t93 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t93 + 0x38)))) = t97;
  _cse39 = __entry_x25 + 0xc8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t93 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t93 + 0x48)))) = t98;
  _cse41 = __entry_x25 + 0xd8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t93 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t93 + 0x58)))) = t99;
  _cse43 = __entry_x25 + 0xe8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t93 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t93 + 0x68)))) = t100;
  _cse45 = __entry_x25 + 0xf8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t93 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t93 + 0x78)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t104;
  (*(uint64_t*)((uint64_t*)(_cse46))) = t93;
  (*(uint64_t*)((uint64_t*)(_cse45))) = 0x62047320;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t105 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffef0, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620447e0;
  // b33 @0x10000200
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t106 = sub_16e2dc(__entry_x26, __entry_x27, 0x4319c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t106;
  // b34 @0x10000210
  t107 = (*(uint64_t*)((uint64_t*)((t106 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107;
  goto L_0x10000220;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x19;
  t1 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087f70;
  // b8 @0x10000070
  _cse47 = __entry_x25 + 0xf0;
  t26 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse49 = (uint32_t)(t22);
  _cse48 = _cse49 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
  _cse50 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22;
  _cse51 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse53 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t26 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t26 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t26 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t26 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t26 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t26 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t26 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t26 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t26 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t26 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t26 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t26;
  t37 = sub_16e25c(__entry_x27, _cse48, 0x249, 0x1b, 0x0, t0, 0x187594, t1);
  _cse54 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %208 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%206)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000220:
  // b35 @0x10000220
  if (t107 == 0x0) {
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044830;
    // b38 @0x10000250
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t108 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t108;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044850;
    // b40 @0x10000270
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t110 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044850;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
  } else {
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044ab0;
    // b39 @0x10000260
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t109 = sub_16e2dc(__entry_x26, __entry_x27, 0x431ac, /*undef*/0x0, 0x2a, t107);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t109;
    // b41 @0x10000280
    t111 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t112 = (*(uint64_t*)((uint64_t*)((t109 + t111))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t112;
    // b43 @0x100002a0
    if (t112 == 0x0) {
      // b45 @0x100002c0
      // b48 @0x100002f0
      t129 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t111))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t129;
      // b51 @0x10000320
      if (t129 == 0x0) {
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044b30;
        // b59 @0x100003a0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t134 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t134;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044b50;
        // b63 @0x100003e0
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t151 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044b50;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
      } else {
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044db0;
        // b60 @0x100003b0
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t135 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, /*undef*/0x0, 0x2a, t129);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t135;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044dd0;
        // b64 @0x100003f0
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t152 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044dd0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
      }
    } else {
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044f70;
      // b49 @0x10000300
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t130 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, /*undef*/0x0, 0x49, t112);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t130;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044f90;
      // b52 @0x10000330
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t131 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044f90;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
    }
  }
  // b42 @0x10000290
  _cse55 = __entry_x25 + 0x70;
  t113 = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t113 - 0xb0;
  t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t113))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t113 + 0x8)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t113 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t113 + 0x18)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t113 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t113 + 0x28)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t113 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t113 + 0x38)))) = t117;
  _cse56 = __entry_x25 + 0xc8;
  t118 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t113 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((t113 + 0x48)))) = t118;
  _cse58 = __entry_x25 + 0xd8;
  t119 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t113 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((t113 + 0x58)))) = t119;
  _cse60 = __entry_x25 + 0xe8;
  t120 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t113 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((t113 + 0x68)))) = t120;
  _cse62 = __entry_x25 + 0xf8;
  t121 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t113 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((t113 + 0x78)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t124;
  (*(uint64_t*)((uint64_t*)(_cse63))) = t113;
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t125 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1f0;
  // b44 @0x100002b0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t126 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t126;
  // b47 @0x100002e0
  t127 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t128 = (*(uint32_t*)((uint32_t*)((t126 + t127))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t128;
  // b50 @0x10000310
  if (t128 != 0x0) {
    goto L_0x10000350;
  }
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d240;
  // b57 @0x10000380
  t132 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t128), 0x18, 0x187, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t132;
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d270;
  // b65 @0x10000400
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t153 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d270;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
  // b66 @0x10000410
  _cse64 = __entry_x25 + 0x70;
  t154 = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t154 - 0x4b0;
  t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t154))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t154 + 0x8)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t154 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t154 + 0x18)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t154 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t154 + 0x28)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t154 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t154 + 0x38)))) = t158;
  _cse65 = __entry_x25 + 0xc8;
  t159 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t154 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((t154 + 0x48)))) = t159;
  _cse67 = __entry_x25 + 0xd8;
  t160 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t154 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((t154 + 0x58)))) = t160;
  _cse69 = __entry_x25 + 0xe8;
  t161 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t154 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((t154 + 0x68)))) = t161;
  _cse71 = __entry_x25 + 0xf8;
  t162 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t154 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((t154 + 0x78)))) = t162;
  t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t163;
  t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t164;
  t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t165;
  (*(uint64_t*)((uint64_t*)(_cse72))) = t154;
  (*(uint64_t*)((uint64_t*)(_cse71))) = 0x6205d270;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t166 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
  // b67 @0x10000420
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t167 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t167;
  // b68 @0x10000430
  t168 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t169 = (*(uint64_t*)((uint64_t*)((t167 + t168))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t169;
  // b69 @0x10000440
  if (t169 != 0x0) {
    goto L_0x10000460;
  }
  // b70 @0x10000450
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
  // b72 @0x10000470
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t170 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t170;
  // b74 @0x10000490
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
  // b76 @0x100004b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t172 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
  if (t172 == 0x0) {
    // b78 @0x100004d0
    _cse73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t174 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse73)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse73;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1177 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1175)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b79 @0x100004e0
  t175 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t172)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t172;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1185 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1183)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000460:
  // b71 @0x10000460
  // b73 @0x10000480
  t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t171 - 0x400;
  // b75 @0x100004a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t168 | (t171 - 0x400);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
  // b77 @0x100004c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t168;
  t173 = sub_16e220(__entry_x27, 0x0, t168, t168, t168, 0xa, 0x0, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
  // b80 @0x100004f0
  _cse74 = __entry_x25 + 0x70;
  t176 = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t176 - 0x80;
  t177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t176))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t176 + 0x8)))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t176 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t176 + 0x18)))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t176 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t176 + 0x28)))) = t179;
  t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t176 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t176 + 0x38)))) = t180;
  _cse75 = __entry_x25 + 0xc8;
  t181 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t176 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((t176 + 0x48)))) = t181;
  _cse77 = __entry_x25 + 0xd8;
  t182 = (*(uint64_t*)((uint64_t*)(_cse77)));
  _cse78 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t176 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((t176 + 0x58)))) = t182;
  _cse79 = __entry_x25 + 0xe8;
  t183 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t176 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((t176 + 0x68)))) = t183;
  _cse81 = __entry_x25 + 0xf8;
  t184 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse82 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t176 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((t176 + 0x78)))) = t184;
  t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t185;
  t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t186;
  t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t187;
  (*(uint64_t*)((uint64_t*)(_cse82))) = t176;
  (*(uint64_t*)((uint64_t*)(_cse81))) = 0x6205be50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t188 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b81 @0x10000500
  t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t189 == 0x0) {
    goto L_0x10000520;
  }
  // b82 @0x10000510
  // b84 @0x10000530
  t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t191 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t190 + t191)))) = (uint8_t)(t192);
  // b86 @0x10000550
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t189 + t190;
  // b87 @0x10000560
  (*(uint8_t*)((uint8_t*)(((t189 + t190) - 0x1)))) = (uint8_t)(t192);
  // b88 @0x10000570
  if (0x3 <= t189) {
    // b89 @0x10000580
    // b91 @0x100005a0
    _cse83 = (uint8_t)(t192);
    (*(uint8_t*)((uint8_t*)((t190 + 0x1)))) = _cse83;
    (*(uint8_t*)((uint8_t*)((t190 + 0x2)))) = _cse83;
    (*(uint8_t*)((uint8_t*)(((t189 + t190) - 0x2)))) = _cse83;
    // b92 @0x100005b0
    (*(uint8_t*)((uint8_t*)(((t189 + t190) - 0x3)))) = (uint8_t)(t192);
    // b93 @0x100005c0
    if (0x7 <= t189) {
      // b94 @0x100005d0
      // b96 @0x100005f0
      _cse84 = (uint8_t)(t192);
      (*(uint8_t*)((uint8_t*)((t190 + 0x3)))) = _cse84;
      (*(uint8_t*)((uint8_t*)(((t189 + t190) - 0x4)))) = _cse84;
      // b97 @0x10000600
      if (0x9 <= t189) {
        // b98 @0x10000610
        // b100 @0x10000630
        // b101 @0x10000640
        // b102 @0x10000650
        // b103 @0x10000660
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t190 + (-t190 & 0x3);
        // b104 @0x10000670
        // b105 @0x10000680
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t189 - (-t190 & 0x3)) & 0xfffffffffffffffc;
        // b106 @0x10000690
        // b107 @0x100006a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
        // b108 @0x100006b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t192 & 0xff) * 0x1010101;
        // b109 @0x100006c0
        (*(uint32_t*)((uint32_t*)((t190 + (-t190 & 0x3))))) = (uint32_t)(((t192 & 0xff) * 0x1010101));
        // b110 @0x100006d0
        _cse85 = -t190 & 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t190 + _cse85) + ((t189 - _cse85) & 0xfffffffffffffffc);
        // b111 @0x100006e0
        _cse86 = ((-(t190)) & 0x3);
        (*(uint32_t*)((uint32_t*)((((t190 + _cse86) + ((t189 - _cse86) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t192 & 0xff) * 0x1010101));
        // b112 @0x100006f0
        if (0x9 <= ((t189 - (-t190 & 0x3)) & 0xfffffffffffffffc)) {
          // b113 @0x10000700
          // b115 @0x10000720
          _cse87 = (t190 + ((-(t190)) & 0x3));
          _cse89 = (t192 & 0xff) * 0x1010101;
          _cse88 = (uint32_t)(_cse89);
          (*(uint32_t*)((uint32_t*)((_cse87 + 0x4)))) = _cse88;
          (*(uint32_t*)((uint32_t*)((_cse87 + 0x8)))) = _cse88;
          // b116 @0x10000730
          _cse91 = ((-(t190)) & 0x3);
          _cse90 = ((t190 + _cse91) + ((t189 - _cse91) & 0xfffffffffffffffc));
          _cse93 = (t192 & 0xff) * 0x1010101;
          _cse92 = (uint32_t)(_cse93);
          (*(uint32_t*)((uint32_t*)((_cse90 - 0xc)))) = _cse92;
          (*(uint32_t*)((uint32_t*)((_cse90 - 0x8)))) = _cse92;
          // b117 @0x10000740
          if (0x19 <= ((t189 - (-t190 & 0x3)) & 0xfffffffffffffffc)) {
            // b118 @0x10000750
            // b120 @0x10000770
            _cse94 = (t190 + ((-(t190)) & 0x3));
            _cse96 = (t192 & 0xff) * 0x1010101;
            _cse95 = (uint32_t)(_cse96);
            (*(uint32_t*)((uint32_t*)((_cse94 + 0xc)))) = _cse95;
            (*(uint32_t*)((uint32_t*)((_cse94 + 0x10)))) = _cse95;
            // b121 @0x10000780
            _cse97 = (t190 + ((-(t190)) & 0x3));
            _cse99 = (t192 & 0xff) * 0x1010101;
            _cse98 = (uint32_t)(_cse99);
            (*(uint32_t*)((uint32_t*)((_cse97 + 0x14)))) = _cse98;
            (*(uint32_t*)((uint32_t*)((_cse97 + 0x18)))) = _cse98;
            // b122 @0x10000790
            _cse101 = ((-(t190)) & 0x3);
            _cse100 = ((t190 + _cse101) + ((t189 - _cse101) & 0xfffffffffffffffc));
            _cse103 = (t192 & 0xff) * 0x1010101;
            _cse102 = (uint32_t)(_cse103);
            (*(uint32_t*)((uint32_t*)((_cse100 - 0x1c)))) = _cse102;
            (*(uint32_t*)((uint32_t*)((_cse100 - 0x18)))) = _cse102;
            // b123 @0x100007a0
            _cse104 = ((-(t190)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t190 + _cse104) + ((t189 - _cse104) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t192 & 0xff) * 0x1010101));
            // b124 @0x100007b0
            // b125 @0x100007c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t190 + (-t190 & 0x3)) & 0x4) | 0x18;
            // b126 @0x100007d0
            _cse105 = -t190 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t189 - _cse105) & 0xfffffffffffffffc) - (((t190 + _cse105) & 0x4) | 0x18);
            // b127 @0x100007e0
            _cse106 = ((-(t190)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t190 + _cse106) + ((t189 - _cse106) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t192 & 0xff) * 0x1010101));
            // b128 @0x100007f0
            _cse107 = -t190 & 0x3;
            if (0x20 <= (((t189 - _cse107) & 0xfffffffffffffffc) - (((t190 + _cse107) & 0x4) | 0x18))) {
              // b129 @0x10000800
              // b131 @0x10000820
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t192 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
              // b132 @0x10000830
              _cse108 = (uint64_t)((uint32_t)(((t192 & 0xff) * 0x1010101))) & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse108 << 0x20) | _cse108;
              // b133 @0x10000840
              _cse109 = t190 + (-t190 & 0x3);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse109 + ((_cse109 & 0x4) | 0x18);
              goto L_0x10000850;
            }
            // b130 @0x10000810
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t2 = 0x17c8e0;
            _cse110 = -t190 & 0x3;
            t3 = ((t189 - _cse110) & 0xfffffffffffffffc) - (((t190 + _cse110) & 0x4) | 0x18);
            t4 = 0x20;
            t5 = 0x1b;
            t6 = 0xfffffffffffffff0;
            t7 = 0x17c008;
            t8 = 0x187594;
            goto L_0x10000540;
          }
          // b119 @0x10000760
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t2 = 0x1c;
          _cse112 = -t190 & 0x3;
          _cse111 = (t189 - _cse112) & 0xfffffffffffffffc;
          t3 = _cse111;
          t4 = 0x19;
          t5 = 0xfffffffffffffff4;
          _cse114 = t190 + _cse112;
          _cse113 = _cse114 + _cse111;
          t6 = _cse113;
          t7 = _cse113;
          t8 = 0x187594;
          goto L_0x10000540;
        }
        // b114 @0x10000710
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t2 = 0x17c8e0;
        _cse116 = -t190;
        _cse115 = _cse116 & 0x3;
        t3 = (t189 - _cse115) & 0xfffffffffffffffc;
        t4 = 0x9;
        t5 = 0x1010101;
        t6 = 0xfffffffffffffffc;
        t7 = _cse115;
        t8 = 0x187594;
        goto L_0x10000540;
      }
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t2 = 0x18;
      t3 = t189;
      t4 = 0x9;
      t5 = 0x19;
      t6 = t192;
      t7 = 0x1b;
      t8 = 0x187594;
      goto L_0x10000540;
    }
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
    t2 = 0x186208;
    t3 = t189;
    t4 = 0x7;
    t5 = t192;
    t6 = t192;
    t7 = 0x1b;
    t8 = 0x187594;
    goto L_0x10000540;
  }
  // b90 @0x10000590
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = t189;
  t4 = 0x3;
  t5 = 0x19;
  t6 = 0x1a;
  t7 = 0x1b;
  t8 = 0x187594;
  goto L_0x10000540;
L_0x10000350:
  // b54 @0x10000350
  // b58 @0x10000390
  t133 = (*(uint32_t*)((uint32_t*)((t126 + t127))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d340;
  // b62 @0x100003d0
  _cse117 = __entry_x25 + 0xf0;
  t136 = (*(uint64_t*)((uint64_t*)(_cse117)));
  _cse118 = __entry_x25 + 0xc8;
  t137 = (*(uint64_t*)((uint64_t*)(_cse118)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t133;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t137;
  _cse119 = __entry_x25 + 0xd8;
  t138 = (*(uint64_t*)((uint64_t*)(_cse119)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t126;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t138;
  _cse120 = __entry_x25 + 0xe8;
  t139 = (*(uint64_t*)((uint64_t*)(_cse120)));
  _cse121 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse121)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t139;
  _cse122 = __entry_x25 + 0xf8;
  t140 = (*(uint64_t*)((uint64_t*)(_cse122)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((t136 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t136)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t141;
  t142 = (*(uint64_t*)((uint64_t*)((t136 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t136 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t142;
  t143 = (*(uint64_t*)((uint64_t*)((t136 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t136 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((t136 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t136 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t136 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t136 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((t136 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t136 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse119))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((t136 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = (*(uint64_t*)((uint64_t*)((t136 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t136 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = (*(uint64_t*)((uint64_t*)((t136 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = t148;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t136;
  t149 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x1a, 0x18, 0x249);
  _cse123 = t140 + 0x10;
  t150 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse123)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse123;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %988 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%986)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000520:
  // b83 @0x10000520
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x0;
  t4 = 0x3f;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x1a;
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x181aa8;
L_0x10000540:
  // b85 @0x10000540
  _cse124 = __entry_x25 + 0xf0;
  t193 = (*(uint64_t*)((uint64_t*)(_cse124)));
  _cse125 = __entry_x25 + 0xc8;
  t194 = (*(uint64_t*)((uint64_t*)(_cse125)));
  _cse126 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse126)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t194;
  _cse127 = __entry_x25 + 0xd8;
  t195 = (*(uint64_t*)((uint64_t*)(_cse127)));
  _cse128 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse128)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t195;
  _cse129 = __entry_x25 + 0xe8;
  t196 = (*(uint64_t*)((uint64_t*)(_cse129)));
  _cse130 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse130)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t196;
  _cse131 = __entry_x25 + 0xf8;
  t197 = (*(uint64_t*)((uint64_t*)(_cse131)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t197;
  t198 = (*(uint64_t*)((uint64_t*)((t193 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t193)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t198;
  t199 = (*(uint64_t*)((uint64_t*)((t193 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t193 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t199;
  t200 = (*(uint64_t*)((uint64_t*)((t193 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t193 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t200;
  t201 = (*(uint64_t*)((uint64_t*)((t193 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t193 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t201;
  t202 = (*(uint64_t*)((uint64_t*)((t193 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = (*(uint64_t*)((uint64_t*)((t193 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = t202;
  t203 = (*(uint64_t*)((uint64_t*)((t193 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = (*(uint64_t*)((uint64_t*)((t193 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse127))) = t203;
  t204 = (*(uint64_t*)((uint64_t*)((t193 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse130))) = (*(uint64_t*)((uint64_t*)((t193 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse129))) = t204;
  t205 = (*(uint64_t*)((uint64_t*)((t193 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = (*(uint64_t*)((uint64_t*)((t193 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse131))) = t205;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t193;
  t206 = sub_16e25c(__entry_x27, t2, t3, t4, t5, t6, t7, t8);
  _cse132 = t197 + 0x10;
  t207 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse132)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse132;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1366 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1364)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000850:
    // b134 @0x10000850
    t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse133 = (uint64_t)((uint32_t)(((t192 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t208 + t191)))) = (_cse133 << 0x20) | _cse133;
    // b135 @0x10000860
    _cse136 = (uint64_t)((uint32_t)(((t192 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse135 = _cse136 << 0x20;
    _cse134 = _cse135 | _cse136;
    (*(uint64_t*)((uint64_t*)((t208 + 0x8)))) = _cse134;
    (*(uint64_t*)((uint64_t*)((t208 + 0x10)))) = _cse134;
    (*(uint64_t*)((uint64_t*)((t208 + 0x18)))) = _cse134;
    // b136 @0x10000870
    _cse137 = __entry_x25 + 0xd0;
    t209 = (*(uint64_t*)((uint64_t*)(_cse137)));
    (*(uint64_t*)((uint64_t*)(_cse137))) = t209 - 0x20;
    // b137 @0x10000880
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t208 + 0x20;
    // b138 @0x10000890
    if ((t209 - 0x20) <= 0x1f) {
      // b139 @0x100008a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t2 = 0x18;
      t3 = 0x1b;
      t4 = t208;
      t5 = 0x20;
      t6 = 0x1f;
      t7 = 0x1b;
      t8 = 0x296;
      goto L_0x10000540;
    } else {
      // b140 @0x100008b0
      continue;
    }
  }
}
