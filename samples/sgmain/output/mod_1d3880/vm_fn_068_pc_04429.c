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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t127, t128, t130, t131, t132, t133, t134;
  uint64_t t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146;
  uint64_t t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158;
  uint64_t t159, t160, t161, t163, t165, t166, t168, t169, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse27, _cse26;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51;
  uint64_t _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse62, _cse61, _cse63;
  uint64_t _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75;
  uint64_t _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86;
  uint8_t t59, t126, t129, t162, t164, t167;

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
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t25;
  // b2 @0x10000010
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t26 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t27 == 0x0) {
    // b8 @0x10000070
    t0 = 0x19;
    t1 = 0x292;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25 | t26;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011540;
  // b11 @0x100000a0
  _cse9 = t25 | t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
  t43 = sub_16e220(__entry_x27, 0x0, _cse9, t25, _cse9, 0x19, t26, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62011540;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62141800;
  // b12 @0x100000b0
  _cse10 = __entry_x25 + 0x70;
  t44 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t44 - 0x900;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x18)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x28)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x38)))) = t48;
  _cse11 = __entry_x25 + 0xc8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x48)))) = t49;
  _cse13 = __entry_x25 + 0xd8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x58)))) = t50;
  _cse15 = __entry_x25 + 0xe8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x68)))) = t51;
  _cse17 = __entry_x25 + 0xf8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x78)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t55;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t44;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62011540;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t56 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffff700, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b13 @0x100000c0
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t59 = (*(uint8_t*)((uint8_t*)((t57 + t58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t59;
  // b14 @0x100000d0
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58 | t60;
  // b15 @0x100000e0
  if (t59 == 0x0) {
    // b17 @0x10000100
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62142cb0;
    // b21 @0x10000140
    _cse19 = __entry_x25 + 0xf0;
    t75 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = t58 | t60;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58 | _cse20;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t57;
    _cse21 = __entry_x25 + 0xd8;
    t76 = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t59;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t76;
    _cse22 = __entry_x25 + 0xe8;
    t77 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t77;
    _cse24 = __entry_x25 + 0xf8;
    t78 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((t75 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t75)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t79;
    t80 = (*(uint64_t*)((uint64_t*)((t75 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t80;
    t81 = (*(uint64_t*)((uint64_t*)((t75 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((t75 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((t75 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((t75 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((t75 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t75 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((t75 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t75 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t86;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t75;
    t87 = sub_16e25c(__entry_x27, 0x221, 0x0, 0x147, 0x0, 0x179d00, _cse20, 0x1827c4);
    _cse25 = t78 + 0x10;
    t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %515 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%513)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62141850;
  // b18 @0x10000110
  _cse27 = t59;
  _cse26 = t58 | _cse27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse26;
  t61 = sub_16e220(__entry_x27, 0x0, _cse26, t58, _cse26, 0x221, t60, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62141850;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f6c0;
  // b20 @0x10000130
  _cse28 = __entry_x25 + 0x70;
  t62 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t62 - 0xb0;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x8)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x18)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x28)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x38)))) = t66;
  _cse29 = __entry_x25 + 0xc8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t62 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t62 + 0x48)))) = t67;
  _cse31 = __entry_x25 + 0xd8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t62 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t62 + 0x58)))) = t68;
  _cse33 = __entry_x25 + 0xe8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t62 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t62 + 0x68)))) = t69;
  _cse35 = __entry_x25 + 0xf8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t62 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t62 + 0x78)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t73;
  (*(uint64_t*)((uint64_t*)(_cse36))) = t62;
  (*(uint64_t*)((uint64_t*)(_cse35))) = 0x62141850;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t74 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b22 @0x10000150
  t89 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t89 | t90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f6e0;
  // b23 @0x10000160
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse37 = t89 | t91;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse37;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t92 = sub_16e220(__entry_x27, 0x0, _cse37, t89, _cse37, /*undef*/0x0, t90, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213f6e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f770;
  // b24 @0x10000170
  _cse38 = __entry_x25 + 0x70;
  t93 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t93 - 0xb0;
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
  (*(uint64_t*)((uint64_t*)(_cse45))) = 0x6213f6e0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t105 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b25 @0x10000180
  t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t106 & 0xff;
  // b26 @0x10000190
  if ((uint32_t)((t106 & 0xff)) != 0x0) {
    // b27 @0x100001a0
    // b29 @0x100001c0
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b31 @0x100001e0
    if ((t107 & 0x7) == 0x0) {
      // b34 @0x10000210
L_0x10000240:
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1010101;
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x101010100000000;
      // b45 @0x100002c0
      t128 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t128;
      // b50 @0x10000310
      // b54 @0x10000350
      // b59 @0x100003a0
      // b64 @0x100003f0
      // b69 @0x10000440
      // b74 @0x10000490
      // b79 @0x100004e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x8080808000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808080808080;
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (~t128 & (t128 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b86 @0x10000550
      if (((~t128 & (t128 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
        // b89 @0x10000580
        // b93 @0x100005c0
        // b97 @0x10000600
        goto L_0x10000660;
      }
      // b90 @0x10000590
L_0x100005d0:
      // b94 @0x100005d0
      _cse47 = (__entry_x25 + 0xc0);
      (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)(_cse47))) - 0x1;
      goto L_0x10000610;
    }
    // b33 @0x10000200
    t2 = 0x0;
    t3 = 0x1e5;
    goto L_0x10000230;
  }
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcc0;
  // b30 @0x100001d0
  t108 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse48 = t108 | t109;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse48;
  t110 = sub_16e220(__entry_x27, 0x0, _cse48, t108, _cse48, 0x17ca50, 0x1a, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213fcc0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140410;
  // b32 @0x100001f0
  _cse49 = __entry_x25 + 0x70;
  t111 = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t111 - 0x80;
  t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t111))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t111 + 0x8)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t111 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t111 + 0x18)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t111 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t111 + 0x28)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t111 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t111 + 0x38)))) = t115;
  _cse50 = __entry_x25 + 0xc8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t111 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((t111 + 0x48)))) = t116;
  _cse52 = __entry_x25 + 0xd8;
  t117 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t111 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t111 + 0x58)))) = t117;
  _cse54 = __entry_x25 + 0xe8;
  t118 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t111 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((t111 + 0x68)))) = t118;
  _cse56 = __entry_x25 + 0xf8;
  t119 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t111 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((t111 + 0x78)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t122;
  (*(uint64_t*)((uint64_t*)(_cse57))) = t111;
  (*(uint64_t*)((uint64_t*)(_cse56))) = 0x6213fcc0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t123 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b35 @0x10000220
  t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b38 @0x10000250
  t127 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t127 | t124;
  if ((t124 & 0x7) == 0x0) {
    // b42 @0x10000290
L_0x100002e0:
    // b47 @0x100002e0
    _cse58 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)(_cse58))) - 0x8;
    goto L_0x10000330;
  }
  // b41 @0x10000280
  // b46 @0x100002d0
  t129 = (*(uint8_t*)((uint8_t*)((t124 + t127))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t129;
  // b51 @0x10000320
  // b55 @0x10000360
  if (t129 != 0x0) {
    // b60 @0x100003b0
    // b65 @0x10000400
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t124 + 0x1;
    // b70 @0x10000450
    goto L_0x100004a0;
  }
  goto L_0x100003c0;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x18;
  t1 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620115a0;
  // b9 @0x10000080
  _cse59 = __entry_x25 + 0xf0;
  t28 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse62 = (uint32_t)(t25);
  _cse61 = _cse62 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t29;
  _cse63 = __entry_x25 + 0xd8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t30;
  _cse64 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t31;
  _cse66 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t28 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t28 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t28 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t28 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t28 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t28 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t28 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t28 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t28 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t28 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t28;
  t41 = sub_16e25c(__entry_x27, _cse61, 0x249, 0x1a, 0x0, t0, 0x187594, t1);
  _cse67 = t32 + 0x10;
  t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003c0:
  // b61 @0x100003c0
  t9 = 0x285;
  t10 = 0x0;
  t11 = 0x17b1b0;
L_0x10000410:
  // b66 @0x10000410
  t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140720;
  // b71 @0x10000460
  _cse68 = __entry_x25 + 0xf0;
  t147 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = t146 - t124;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t146;
  _cse70 = __entry_x25 + 0xd8;
  t148 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t148;
  _cse72 = __entry_x25 + 0xe8;
  t149 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t149;
  _cse74 = __entry_x25 + 0xf8;
  t150 = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t147 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t147)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t147 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t147 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t147 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t147 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t147 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t147 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t147 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t147 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t147 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t147 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t147 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t147 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t147 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t147 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t158;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t147;
  t159 = sub_16e25c(__entry_x27, t9, 0x19, 0x18, t10, t11, 0x187594, _cse69);
  _cse75 = t150 + 0x10;
  t160 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse75)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse75;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1121 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1119)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100004a0:
    // b75 @0x100004a0
    t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b80 @0x100004f0
    if ((t161 & 0x7) == 0x0) {
      // b83 @0x10000520
      goto L_0x100002e0;
    } else {
      // b84 @0x10000530
      // b87 @0x10000560
      t162 = (*(uint8_t*)((uint8_t*)((t161 + t127))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t162;
      // b91 @0x100005a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t161 + 0x1;
      // b95 @0x100005e0
      if (t162 != 0x0) {
        // b99 @0x10000620
        continue;
      } else {
        // b100 @0x10000630
        // b105 @0x10000680
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t161;
        t9 = 0x0;
        t10 = 0xffffffffffffffff;
        t11 = t161;
        goto L_0x10000410;
      }
    }
  }
  while (true) {
L_0x10000330:
    // b52 @0x10000330
    t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t145 = (*(uint64_t*)((uint64_t*)((t144 + 0x8))));
    // b56 @0x10000370
    // b62 @0x100003d0
    // b67 @0x10000420
    // b72 @0x10000470
    // b76 @0x100004b0
    // b81 @0x10000500
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t145 & (t145 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b92 @0x100005b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144 + 0x8;
    // b96 @0x100005f0
    if (((~t145 & (t145 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b101 @0x10000640
      // b106 @0x10000690
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t145 & 0xff;
      // b109 @0x100006c0
      if ((uint32_t)((t145 & 0xff)) != 0x0) {
        // b113 @0x10000700
        // b117 @0x10000740
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t127 | (t144 + 0x8);
        goto L_0x10000780;
      } else {
        // b114 @0x10000710
        t9 = 0xe;
        t10 = 0x0;
        t11 = 0x18ac04;
        goto L_0x10000410;
      }
    } else {
      // b102 @0x10000650
      continue;
    }
  }
  while (true) {
L_0x10000780:
    // b121 @0x10000780
    t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t167 = (*(uint8_t*)((uint8_t*)((t166 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t167;
    // b125 @0x100007c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t166 + 0x1;
    // b127 @0x100007e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t127 | (t166 + 0x1);
    if (t167 == 0x0) {
      // b129 @0x10000800
      t9 = t167;
      t10 = 0x1b;
      t11 = 0x19;
      goto L_0x10000410;
    } else {
      // b130 @0x10000810
      continue;
    }
  }
  while (true) {
L_0x10000230:
    // b36 @0x10000230
    t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t126 = (*(uint8_t*)((uint8_t*)((t125 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t126;
    // b39 @0x10000260
    if (t126 != 0x0) {
      // b43 @0x100002a0
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t106 & 0xff;
      // b53 @0x10000340
      if ((uint32_t)(t126) != (uint32_t)((t106 & 0xff))) {
        // b57 @0x10000380
        // b63 @0x100003e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t125 + 0x1;
        // b68 @0x10000430
        // b73 @0x10000480
        if (((t125 + 0x1) & 0x7) == 0x0) {
          // b77 @0x100004c0
          goto L_0x10000240;
        } else {
          // b78 @0x100004d0
          t2 = 0x18;
          t3 = 0x2a0;
          continue;
        }
      }
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
      t4 = t106;
      t2 = 0xa;
      t5 = t106 & 0xffffffff;
      t6 = 0xff;
      _cse76 = t106 & 0xff;
      t7 = _cse76;
      t8 = 0x1b;
      t3 = _cse76;
      goto L_0x10000300;
    } else {
      goto L_0x100002b0;
    }
  }
L_0x100002b0:
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
  t4 = 0x249;
  t5 = 0x4c;
  t6 = 0x0;
  t7 = 0x187594;
  t8 = 0x7;
L_0x10000300:
  // b49 @0x10000300
  _cse77 = __entry_x25 + 0xf0;
  t130 = (*(uint64_t*)((uint64_t*)(_cse77)));
  _cse78 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t106;
  _cse79 = __entry_x25 + 0xd8;
  t131 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t131;
  _cse81 = __entry_x25 + 0xe8;
  t132 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse82 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t132;
  _cse83 = __entry_x25 + 0xf8;
  t133 = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t130 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t130)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t130 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t130 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t130 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t130 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t130 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t130 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t130 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t130 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t130 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t130 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t130 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t130 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((t130 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t130 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t141;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t130;
  t142 = sub_16e25c(__entry_x27, t4, t2, t5, t6, t7, t8, t3);
  _cse84 = t133 + 0x10;
  t143 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse84)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse84;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %911 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%909)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000660:
    // b103 @0x10000660
    t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b107 @0x100006a0
    // b110 @0x100006d0
    // b115 @0x10000720
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xfefefefe00000000;
    // b119 @0x10000760
    // b122 @0x10000790
    // b126 @0x100007d0
    // b128 @0x100007f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b131 @0x10000820
    _cse85 = t165 ^ (((uint64_t)((uint32_t)((t106 & 0xff))) & 0xffffffff) * 0x101010101010101);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~_cse85 & (_cse85 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b132 @0x10000830
    _cse86 = t165 ^ (((uint64_t)((uint32_t)((t106 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse86 & (_cse86 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b133 @0x10000840
      // b135 @0x10000860
      t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t169 = (*(uint64_t*)((uint64_t*)((t168 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t169;
      // b136 @0x10000870
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t168 + 0x8;
      // b137 @0x10000880
      // b138 @0x10000890
      // b139 @0x100008a0
      // b140 @0x100008b0
      // b141 @0x100008c0
      // b142 @0x100008d0
      // b143 @0x100008e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808080808080;
      // b144 @0x100008f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (~t169 & (t169 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b145 @0x10000900
      if (((~t169 & (t169 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
        // b146 @0x10000910
        goto L_0x100005d0;
      } else {
        // b147 @0x10000920
        continue;
      }
    } else {
      // b134 @0x10000850
      goto L_0x100005d0;
    }
  }
  while (true) {
L_0x10000610:
    // b98 @0x10000610
    t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t164 = (*(uint8_t*)((uint8_t*)((t163 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t164;
    // b104 @0x10000670
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t163 + 0x1;
    // b108 @0x100006b0
    if (t164 != 0x0) {
      // b111 @0x100006e0
      // b116 @0x10000730
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t106 & 0xff;
      // b120 @0x10000770
      if ((uint32_t)(t164) == (uint32_t)((t106 & 0xff))) {
        // b123 @0x100007a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
        t4 = t106;
        t2 = 0xa;
        t5 = t106 & 0xffffffff;
        t6 = 0xff;
        t7 = t106 & 0xff;
        t8 = 0x1b;
        t3 = 0x1a;
        goto L_0x10000300;
      } else {
        // b124 @0x100007b0
        continue;
      }
    } else {
      // b112 @0x100006f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
      t4 = 0x249;
      t2 = 0x18;
      t5 = 0x5;
      t6 = 0x0;
      t7 = 0x187594;
      t8 = 0x18;
      t3 = 0x173;
      goto L_0x10000300;
    }
  }
}
