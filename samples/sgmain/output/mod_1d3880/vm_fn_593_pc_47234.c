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
  uint64_t t60, t61, t62, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t131, t132, t134;
  uint64_t t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146;
  uint64_t t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158;
  uint64_t t159, t160, t161, t162, t163, t164, t165, t167, t169, t170, t172, t173;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse26, _cse25, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71;
  uint64_t _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83;
  uint64_t _cse84, _cse85, _cse86;
  uint8_t t63, t130, t133, t166, t168, t171;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0xb0;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t10))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x8)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x18)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x28)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x38)))) = t14;
  _cse1 = __entry_x25 + 0xc8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x48)))) = t15;
  _cse3 = __entry_x25 + 0xd8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x58)))) = t16;
  _cse5 = __entry_x25 + 0xe8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x68)))) = t17;
  _cse7 = __entry_x25 + 0xf8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x78)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t10;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t23 == 0x0) {
    // b2 @0x10000010
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8850;
    // b4 @0x10000030
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b1d4, /*undef*/0x0, /*undef*/0x0, 0x17a1f4, /*undef*/0x0, 0x18d4a0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t24;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8870;
    // b6 @0x10000050
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t25 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8870;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
    goto L_0x10000080;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    goto L_0x10000060;
  }
  // b8 @0x10000070
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8970;
  // b14 @0x100000d0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x54aee, /*undef*/0x0, 0x9, /*undef*/0x0, t23, 0x18d4a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42 | t43;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b89a0;
  // b16 @0x100000f0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t42 | t43, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b89a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62141800;
  // b19 @0x10000120
  _cse9 = __entry_x25 + 0x70;
  t48 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t48 - 0x900;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x18)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x28)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x38)))) = t52;
  _cse10 = __entry_x25 + 0xc8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x48)))) = t53;
  _cse12 = __entry_x25 + 0xd8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x58)))) = t54;
  _cse14 = __entry_x25 + 0xe8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x68)))) = t55;
  _cse16 = __entry_x25 + 0xf8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x78)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t59;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t48;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620b89a0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffff700);
  // b20 @0x10000130
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t63 = (*(uint8_t*)((uint8_t*)((t61 + t62))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t63;
  // b21 @0x10000140
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62 | t64;
  // b22 @0x10000150
  if (t63 == 0x0) {
    // b24 @0x10000170
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62142cb0;
    // b28 @0x100001b0
    _cse18 = __entry_x25 + 0xf0;
    t79 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = t62 | t64;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62 | _cse19;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t61;
    _cse20 = __entry_x25 + 0xd8;
    t80 = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t63;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t80;
    _cse21 = __entry_x25 + 0xe8;
    t81 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t81;
    _cse23 = __entry_x25 + 0xf8;
    t82 = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((t79 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t79)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((t79 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((t79 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((t79 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((t79 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((t79 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((t79 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t79 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((t79 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t79 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t90;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t79;
    t91 = sub_16e25c(__entry_x27, 0x221, 0x0, 0x147, 0x0, 0x179d00, _cse19, 0x1827c4);
    _cse24 = t82 + 0x10;
    t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %548 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%546)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62141850;
  // b25 @0x10000180
  _cse26 = t63;
  _cse25 = t62 | _cse26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse25;
  t65 = sub_16e220(__entry_x27, 0x0, _cse25, t62, _cse25, 0x221, t64, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62141850;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f6c0;
  // b27 @0x100001a0
  _cse27 = __entry_x25 + 0x70;
  t66 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t66 - 0xb0;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x18)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x28)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x38)))) = t70;
  _cse28 = __entry_x25 + 0xc8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x48)))) = t71;
  _cse30 = __entry_x25 + 0xd8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x58)))) = t72;
  _cse32 = __entry_x25 + 0xe8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x68)))) = t73;
  _cse34 = __entry_x25 + 0xf8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x78)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t77;
  (*(uint64_t*)((uint64_t*)(_cse35))) = t66;
  (*(uint64_t*)((uint64_t*)(_cse34))) = 0x62141850;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t78 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b29 @0x100001c0
  t93 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t93 | t94;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f6e0;
  // b30 @0x100001d0
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse36 = t93 | t95;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse36;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t96 = sub_16e220(__entry_x27, 0x0, _cse36, t93, _cse36, /*undef*/0x0, t94, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213f6e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f770;
  // b31 @0x100001e0
  _cse37 = __entry_x25 + 0x70;
  t97 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t97 - 0xb0;
  t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t97))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t97 + 0x8)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t97 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t97 + 0x18)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t97 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t97 + 0x28)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t97 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t97 + 0x38)))) = t101;
  _cse38 = __entry_x25 + 0xc8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t97 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t97 + 0x48)))) = t102;
  _cse40 = __entry_x25 + 0xd8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t97 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t97 + 0x58)))) = t103;
  _cse42 = __entry_x25 + 0xe8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t97 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t97 + 0x68)))) = t104;
  _cse44 = __entry_x25 + 0xf8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t97 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((t97 + 0x78)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t108;
  (*(uint64_t*)((uint64_t*)(_cse45))) = t97;
  (*(uint64_t*)((uint64_t*)(_cse44))) = 0x6213f6e0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t109 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b32 @0x100001f0
  t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t110 & 0xff;
  // b33 @0x10000200
  if ((uint32_t)((t110 & 0xff)) != 0x0) {
    // b34 @0x10000210
    // b36 @0x10000230
    t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b38 @0x10000250
    if ((t111 & 0x7) == 0x0) {
      // b41 @0x10000280
L_0x100002b0:
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1010101;
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x101010100000000;
      // b52 @0x10000330
      t132 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132;
      // b57 @0x10000380
      // b61 @0x100003c0
      // b66 @0x10000410
      // b71 @0x10000460
      // b76 @0x100004b0
      // b81 @0x10000500
      // b86 @0x10000550
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x8080808000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808080808080;
      // b89 @0x10000580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (~t132 & (t132 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b93 @0x100005c0
      if (((~t132 & (t132 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
        // b96 @0x100005f0
        // b100 @0x10000630
        // b104 @0x10000670
        goto L_0x100006d0;
      }
      // b97 @0x10000600
L_0x10000640:
      // b101 @0x10000640
      _cse46 = (__entry_x25 + 0xc0);
      (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)(_cse46))) - 0x1;
      goto L_0x10000680;
    }
    // b40 @0x10000270
    t0 = 0x0;
    t1 = 0x1e5;
    goto L_0x100002a0;
  }
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcc0;
  // b37 @0x10000240
  t112 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse47 = t112 | t113;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse47;
  t114 = sub_16e220(__entry_x27, 0x0, _cse47, t112, _cse47, 0x17ca50, 0x1a, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213fcc0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140410;
  // b39 @0x10000260
  _cse48 = __entry_x25 + 0x70;
  t115 = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t115 - 0x80;
  t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t115))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t115 + 0x8)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t115 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t115 + 0x18)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t115 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t115 + 0x28)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t115 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t115 + 0x38)))) = t119;
  _cse49 = __entry_x25 + 0xc8;
  t120 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t115 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((t115 + 0x48)))) = t120;
  _cse51 = __entry_x25 + 0xd8;
  t121 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t115 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((t115 + 0x58)))) = t121;
  _cse53 = __entry_x25 + 0xe8;
  t122 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t115 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((t115 + 0x68)))) = t122;
  _cse55 = __entry_x25 + 0xf8;
  t123 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t115 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((t115 + 0x78)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t126;
  (*(uint64_t*)((uint64_t*)(_cse56))) = t115;
  (*(uint64_t*)((uint64_t*)(_cse55))) = 0x6213fcc0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t127 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b42 @0x10000290
  t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b45 @0x100002c0
  t131 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t131 | t128;
  if ((t128 & 0x7) == 0x0) {
    // b49 @0x10000300
L_0x10000350:
    // b54 @0x10000350
    _cse57 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)(_cse57))) - 0x8;
    goto L_0x100003a0;
  }
  // b48 @0x100002f0
  // b53 @0x10000340
  t133 = (*(uint8_t*)((uint8_t*)((t128 + t131))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t133;
  // b58 @0x10000390
  // b62 @0x100003d0
  if (t133 != 0x0) {
    // b67 @0x10000420
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t128 + 0x1;
    // b77 @0x100004c0
    goto L_0x10000510;
  }
  // b68 @0x10000430
  t7 = 0x285;
  t8 = 0x0;
  t9 = 0x17b1b0;
L_0x10000480:
  // b73 @0x10000480
  t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140720;
  // b78 @0x100004d0
  _cse58 = __entry_x25 + 0xf0;
  t151 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = t150 - t128;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t150;
  _cse60 = __entry_x25 + 0xd8;
  t152 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t152;
  _cse62 = __entry_x25 + 0xe8;
  t153 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t153;
  _cse64 = __entry_x25 + 0xf8;
  t154 = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t151 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t151)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t151 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t151 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t151 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t151 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t151 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t151 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t151 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t151 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((t151 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t151 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t160;
  t161 = (*(uint64_t*)((uint64_t*)((t151 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t151 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t161;
  t162 = (*(uint64_t*)((uint64_t*)((t151 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t151 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t162;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t151;
  t163 = sub_16e25c(__entry_x27, t7, 0x19, 0x18, t8, t9, 0x187594, _cse59);
  _cse65 = t154 + 0x10;
  t164 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1154 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1152)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000510:
    // b82 @0x10000510
    t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b87 @0x10000560
    if ((t165 & 0x7) == 0x0) {
      // b90 @0x10000590
      goto L_0x10000350;
    } else {
      // b91 @0x100005a0
      // b94 @0x100005d0
      t166 = (*(uint8_t*)((uint8_t*)((t165 + t131))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t166;
      // b98 @0x10000610
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t165 + 0x1;
      // b102 @0x10000650
      if (t166 != 0x0) {
        // b106 @0x10000690
        continue;
      } else {
        // b107 @0x100006a0
        // b112 @0x100006f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t165;
        t7 = 0x0;
        t8 = 0xffffffffffffffff;
        t9 = t165;
        goto L_0x10000480;
      }
    }
  }
  while (true) {
L_0x100003a0:
    // b59 @0x100003a0
    t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t149 = (*(uint64_t*)((uint64_t*)((t148 + 0x8))));
    // b63 @0x100003e0
    // b69 @0x10000440
    // b74 @0x10000490
    // b79 @0x100004e0
    // b83 @0x10000520
    // b88 @0x10000570
    // b92 @0x100005b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t149 & (t149 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t148 + 0x8;
    // b103 @0x10000660
    if (((~t149 & (t149 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b108 @0x100006b0
      // b113 @0x10000700
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t149 & 0xff;
      // b116 @0x10000730
      if ((uint32_t)((t149 & 0xff)) != 0x0) {
        // b120 @0x10000770
        // b124 @0x100007b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t131 | (t148 + 0x8);
        goto L_0x100007f0;
      } else {
        // b121 @0x10000780
        t7 = 0xe;
        t8 = 0x0;
        t9 = 0x18ac04;
        goto L_0x10000480;
      }
    } else {
      // b109 @0x100006c0
      continue;
    }
  }
  while (true) {
L_0x100007f0:
    // b128 @0x100007f0
    t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t171 = (*(uint8_t*)((uint8_t*)((t170 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t171;
    // b132 @0x10000830
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t170 + 0x1;
    // b134 @0x10000850
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t131 | (t170 + 0x1);
    if (t171 == 0x0) {
      // b136 @0x10000870
      t7 = t171;
      t8 = 0x1b;
      t9 = 0x19;
      goto L_0x10000480;
    } else {
      // b137 @0x10000880
      continue;
    }
  }
  while (true) {
L_0x100002a0:
    // b43 @0x100002a0
    t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t130 = (*(uint8_t*)((uint8_t*)((t129 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t130;
    // b46 @0x100002d0
    if (t130 != 0x0) {
      // b50 @0x10000310
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t110 & 0xff;
      // b60 @0x100003b0
      if ((uint32_t)(t130) != (uint32_t)((t110 & 0xff))) {
        // b64 @0x100003f0
        // b70 @0x10000450
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t129 + 0x1;
        // b75 @0x100004a0
        // b80 @0x100004f0
        if (((t129 + 0x1) & 0x7) == 0x0) {
          // b84 @0x10000530
          goto L_0x100002b0;
        } else {
          // b85 @0x10000540
          t0 = 0x18;
          t1 = 0x2a0;
          continue;
        }
      }
      // b65 @0x10000400
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
      t2 = t110;
      t0 = 0xa;
      t3 = t110 & 0xffffffff;
      t4 = 0xff;
      _cse66 = t110 & 0xff;
      t5 = _cse66;
      t6 = 0x1b;
      t1 = _cse66;
      goto L_0x10000370;
    } else {
      goto L_0x10000320;
    }
  }
L_0x10000320:
  // b51 @0x10000320
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
  t2 = 0x249;
  t3 = 0x4c;
  t4 = 0x0;
  t5 = 0x187594;
  t6 = 0x7;
L_0x10000370:
  // b56 @0x10000370
  _cse67 = __entry_x25 + 0xf0;
  t134 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t110;
  _cse69 = __entry_x25 + 0xd8;
  t135 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t135;
  _cse71 = __entry_x25 + 0xe8;
  t136 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t136;
  _cse73 = __entry_x25 + 0xf8;
  t137 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t134 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t134)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t134 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t134 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t134 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t134 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((t134 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t134 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t141;
  t142 = (*(uint64_t*)((uint64_t*)((t134 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t134 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t142;
  t143 = (*(uint64_t*)((uint64_t*)((t134 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t134 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((t134 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t134 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t134 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t134 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t145;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t134;
  t146 = sub_16e25c(__entry_x27, t2, t0, t3, t4, t5, t6, t1);
  _cse74 = t137 + 0x10;
  t147 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %944 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%942)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100006d0:
    // b110 @0x100006d0
    t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b114 @0x10000710
    // b117 @0x10000740
    // b122 @0x10000790
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xfefefefe00000000;
    // b126 @0x100007d0
    // b129 @0x10000800
    // b133 @0x10000840
    // b135 @0x10000860
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b138 @0x10000890
    _cse75 = t169 ^ (((uint64_t)((uint32_t)((t110 & 0xff))) & 0xffffffff) * 0x101010101010101);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~_cse75 & (_cse75 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b139 @0x100008a0
    _cse76 = t169 ^ (((uint64_t)((uint32_t)((t110 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse76 & (_cse76 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b140 @0x100008b0
      // b142 @0x100008d0
      t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t173 = (*(uint64_t*)((uint64_t*)((t172 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t173;
      // b143 @0x100008e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t172 + 0x8;
      // b144 @0x100008f0
      // b145 @0x10000900
      // b146 @0x10000910
      // b147 @0x10000920
      // b148 @0x10000930
      // b149 @0x10000940
      // b150 @0x10000950
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808080808080;
      // b151 @0x10000960
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (~t173 & (t173 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b152 @0x10000970
      if (((~t173 & (t173 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
        // b153 @0x10000980
        goto L_0x10000640;
      } else {
        // b154 @0x10000990
        continue;
      }
    } else {
      // b141 @0x100008c0
      goto L_0x10000640;
    }
  }
  while (true) {
L_0x10000680:
    // b105 @0x10000680
    t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t168 = (*(uint8_t*)((uint8_t*)((t167 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t168;
    // b111 @0x100006e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t167 + 0x1;
    // b115 @0x10000720
    if (t168 != 0x0) {
      // b118 @0x10000750
      // b123 @0x100007a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t110 & 0xff;
      // b127 @0x100007e0
      if ((uint32_t)(t168) == (uint32_t)((t110 & 0xff))) {
        // b130 @0x10000810
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
        t2 = t110;
        t0 = 0xa;
        t3 = t110 & 0xffffffff;
        t4 = 0xff;
        t5 = t110 & 0xff;
        t6 = 0x1b;
        t1 = 0x1a;
        goto L_0x10000370;
      } else {
        // b131 @0x10000820
        continue;
      }
    } else {
      // b119 @0x10000760
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
      t2 = 0x249;
      t0 = 0x18;
      t3 = 0x5;
      t4 = 0x0;
      t5 = 0x187594;
      t6 = 0x18;
      t1 = 0x173;
      goto L_0x10000370;
    }
  }
L_0x10000060:
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b88f0;
  // b10 @0x10000090
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b1d4, /*undef*/0x0, 0xa, 0x17a1f4, /*undef*/0x0, 0x18d4a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8910;
  // b13 @0x100000c0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8910;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
L_0x10000080:
  // b9 @0x10000080
  _cse77 = __entry_x25 + 0x70;
  t26 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t26 - 0xb0;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x18)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x28)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x38)))) = t30;
  _cse78 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x48)))) = t31;
  _cse80 = __entry_x25 + 0xd8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x58)))) = t32;
  _cse82 = __entry_x25 + 0xe8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x68)))) = t33;
  _cse84 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse85 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x78)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t37;
  (*(uint64_t*)((uint64_t*)(_cse85))) = t26;
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t44 == 0x0) {
    // b17 @0x10000100
    _cse86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse86)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse86;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %242 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%240)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b18 @0x10000110
  t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t44;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %250 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%248)), const:i64(0x3)), const:i64(0x63000000))");
}
