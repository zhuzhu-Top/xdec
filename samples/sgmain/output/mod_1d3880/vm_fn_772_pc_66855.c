#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t124, t125, t127, t128, t129, t130, t131, t132, t133, t134;
  uint64_t t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146;
  uint64_t t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158;
  uint64_t t160, t162, t163, t165, t166, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse26, _cse25, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint64_t _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54;
  uint64_t _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66;
  uint64_t _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78;
  uint64_t _cse79, _cse80, _cse81, _cse82, _cse83;
  uint8_t t56, t123, t126, t159, t161, t164;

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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xffffffffffffffff;
  // b2 @0x10000010
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621052b0;
  // b5 @0x10000040
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x54889, /*undef*/0x0, /*undef*/0x0, 0x18, /*undef*/0x0, 0x21c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621052e0;
  // b7 @0x10000060
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t24 | t25, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x621052e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62141800;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0x70;
  t41 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t41 - 0x900;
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
  _cse10 = __entry_x25 + 0xc8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
  _cse12 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
  _cse14 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
  _cse16 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x621052e0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffff700);
  // b10 @0x10000090
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t56 = (*(uint8_t*)((uint8_t*)((t54 + t55))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t56;
  // b11 @0x100000a0
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55 | t57;
  // b12 @0x100000b0
  if (t56 == 0x0) {
    // b14 @0x100000d0
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62142cb0;
    // b18 @0x10000110
    _cse18 = __entry_x25 + 0xf0;
    t72 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = t55 | t57;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55 | _cse19;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t54;
    _cse20 = __entry_x25 + 0xd8;
    t73 = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t56;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t73;
    _cse21 = __entry_x25 + 0xe8;
    t74 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t74;
    _cse23 = __entry_x25 + 0xf8;
    t75 = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t75;
    t76 = (*(uint64_t*)((uint64_t*)((t72 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t72)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t76;
    t77 = (*(uint64_t*)((uint64_t*)((t72 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((t72 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((t72 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t79;
    t80 = (*(uint64_t*)((uint64_t*)((t72 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80;
    t81 = (*(uint64_t*)((uint64_t*)((t72 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((t72 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t72 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((t72 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t72 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t83;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t72;
    t84 = sub_16e25c(__entry_x27, 0x221, 0x0, 0x147, 0x0, 0x179d00, _cse19, 0x1827c4);
    _cse24 = t75 + 0x10;
    t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %501 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%499)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62141850;
  // b15 @0x100000e0
  _cse26 = t56;
  _cse25 = t55 | _cse26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse25;
  t58 = sub_16e220(__entry_x27, 0x0, _cse25, t55, _cse25, 0x221, t57, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62141850;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f6c0;
  // b17 @0x10000100
  _cse27 = __entry_x25 + 0x70;
  t59 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t59 - 0xb0;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x18)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x28)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x38)))) = t63;
  _cse28 = __entry_x25 + 0xc8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x48)))) = t64;
  _cse30 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x58)))) = t65;
  _cse32 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x68)))) = t66;
  _cse34 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t70;
  (*(uint64_t*)((uint64_t*)(_cse35))) = t59;
  (*(uint64_t*)((uint64_t*)(_cse34))) = 0x62141850;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t71 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b19 @0x10000120
  t86 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t86 | t87;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f6e0;
  // b20 @0x10000130
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse36 = t86 | t88;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse36;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t89 = sub_16e220(__entry_x27, 0x0, _cse36, t86, _cse36, /*undef*/0x0, t87, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213f6e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f770;
  // b21 @0x10000140
  _cse37 = __entry_x25 + 0x70;
  t90 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t90 - 0xb0;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x18)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x28)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x38)))) = t94;
  _cse38 = __entry_x25 + 0xc8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x48)))) = t95;
  _cse40 = __entry_x25 + 0xd8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x58)))) = t96;
  _cse42 = __entry_x25 + 0xe8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x68)))) = t97;
  _cse44 = __entry_x25 + 0xf8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x78)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t101;
  (*(uint64_t*)((uint64_t*)(_cse45))) = t90;
  (*(uint64_t*)((uint64_t*)(_cse44))) = 0x6213f6e0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t102 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b22 @0x10000150
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t103 & 0xff;
  // b23 @0x10000160
  if ((uint32_t)((t103 & 0xff)) == 0x0) {
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcc0;
    // b27 @0x100001a0
    t105 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse46 = t105 | t106;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse46;
    t107 = sub_16e220(__entry_x27, 0x0, _cse46, t105, _cse46, 0x17ca50, 0x1a, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213fcc0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140410;
    // b29 @0x100001c0
    _cse47 = __entry_x25 + 0x70;
    t108 = (*(uint64_t*)((uint64_t*)(_cse47)));
    (*(uint64_t*)((uint64_t*)(_cse47))) = t108 - 0x80;
    t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t108))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t108 + 0x8)))) = t109;
    t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t108 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t108 + 0x18)))) = t110;
    t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t108 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t108 + 0x28)))) = t111;
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t108 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t108 + 0x38)))) = t112;
    _cse48 = __entry_x25 + 0xc8;
    t113 = (*(uint64_t*)((uint64_t*)(_cse48)));
    _cse49 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t108 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)((t108 + 0x48)))) = t113;
    _cse50 = __entry_x25 + 0xd8;
    t114 = (*(uint64_t*)((uint64_t*)(_cse50)));
    _cse51 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t108 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
    (*(uint64_t*)((uint64_t*)((t108 + 0x58)))) = t114;
    _cse52 = __entry_x25 + 0xe8;
    t115 = (*(uint64_t*)((uint64_t*)(_cse52)));
    _cse53 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t108 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
    (*(uint64_t*)((uint64_t*)((t108 + 0x68)))) = t115;
    _cse54 = __entry_x25 + 0xf8;
    t116 = (*(uint64_t*)((uint64_t*)(_cse54)));
    _cse55 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t108 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
    (*(uint64_t*)((uint64_t*)((t108 + 0x78)))) = t116;
    t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse48))) = t117;
    t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse50))) = t118;
    t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse52))) = t119;
    (*(uint64_t*)((uint64_t*)(_cse55))) = t108;
    (*(uint64_t*)((uint64_t*)(_cse54))) = 0x6213fcc0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t120 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b32 @0x100001f0
    t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b35 @0x10000220
    t124 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t124 | t121;
    if ((t121 & 0x7) != 0x0) {
      // b38 @0x10000250
      // b43 @0x100002a0
      t126 = (*(uint8_t*)((uint8_t*)((t121 + t124))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t126;
      // b48 @0x100002f0
      // b52 @0x10000330
      if (t126 == 0x0) {
        goto L_0x10000390;
      }
      // b57 @0x10000380
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t121 + 0x1;
      // b67 @0x10000420
      goto L_0x10000470;
    }
    // b39 @0x10000260
L_0x100002b0:
    // b44 @0x100002b0
    _cse56 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)(_cse56))) - 0x8;
    goto L_0x10000300;
  }
  // b24 @0x10000170
  // b26 @0x10000190
  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b28 @0x100001b0
  if ((t104 & 0x7) == 0x0) {
    // b31 @0x100001e0
L_0x10000210:
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1010101;
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x101010100000000;
    // b42 @0x10000290
    t125 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125;
    // b47 @0x100002e0
    // b51 @0x10000320
    // b56 @0x10000370
    // b61 @0x100003c0
    // b66 @0x10000410
    // b71 @0x10000460
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808080808080;
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (~t125 & (t125 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b83 @0x10000520
    if (((~t125 & (t125 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b86 @0x10000550
      // b90 @0x10000590
      // b94 @0x100005d0
      goto L_0x10000630;
    }
    // b87 @0x10000560
L_0x100005a0:
    // b91 @0x100005a0
    _cse57 = (__entry_x25 + 0xc0);
    (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)(_cse57))) - 0x1;
    goto L_0x100005e0;
  }
  // b30 @0x100001d0
  t0 = 0x0;
  t1 = 0x1e5;
  goto L_0x10000200;
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621053a0;
  // b8 @0x10000070
  _cse58 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xffffffffffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0xffffffffffffffff;
  _cse59 = __entry_x25 + 0xd8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t28;
  _cse61 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t29;
  _cse63 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t27 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e25c(__entry_x27, 0x19, 0x0, 0x10, /*undef*/0x0, 0x18, 0xffffffffffffffff, 0x180ec0);
  _cse64 = t30 + 0x10;
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse64)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse64;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %203 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%201)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000390:
  // b58 @0x10000390
  t7 = 0x285;
  t8 = 0x0;
  t9 = 0x17b1b0;
L_0x100003e0:
  // b63 @0x100003e0
  t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140720;
  // b68 @0x10000430
  _cse65 = __entry_x25 + 0xf0;
  t144 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = t143 - t121;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse66;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t143;
  _cse67 = __entry_x25 + 0xd8;
  t145 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t145;
  _cse69 = __entry_x25 + 0xe8;
  t146 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t146;
  _cse71 = __entry_x25 + 0xf8;
  t147 = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t144 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t144)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((t144 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t144 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t144 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t144 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t144 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t144 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t144 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t144 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t144 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t144 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t144 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t144 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t144 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t144 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t155;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t144;
  t156 = sub_16e25c(__entry_x27, t7, 0x19, 0x18, t8, t9, 0x187594, _cse66);
  _cse72 = t147 + 0x10;
  t157 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse72)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse72;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1107 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1105)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000470:
    // b72 @0x10000470
    t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b77 @0x100004c0
    if ((t158 & 0x7) == 0x0) {
      // b80 @0x100004f0
      goto L_0x100002b0;
    } else {
      // b81 @0x10000500
      // b84 @0x10000530
      t159 = (*(uint8_t*)((uint8_t*)((t158 + t124))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t159;
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t158 + 0x1;
      // b92 @0x100005b0
      if (t159 != 0x0) {
        // b96 @0x100005f0
        continue;
      } else {
        // b97 @0x10000600
        // b102 @0x10000650
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t158;
        t7 = 0x0;
        t8 = 0xffffffffffffffff;
        t9 = t158;
        goto L_0x100003e0;
      }
    }
  }
  while (true) {
L_0x10000300:
    // b49 @0x10000300
    t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t142 = (*(uint64_t*)((uint64_t*)((t141 + 0x8))));
    // b53 @0x10000340
    // b59 @0x100003a0
    // b64 @0x100003f0
    // b69 @0x10000440
    // b73 @0x10000480
    // b78 @0x100004d0
    // b82 @0x10000510
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t142 & (t142 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b89 @0x10000580
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t141 + 0x8;
    // b93 @0x100005c0
    if (((~t142 & (t142 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b98 @0x10000610
      // b103 @0x10000660
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t142 & 0xff;
      // b106 @0x10000690
      if ((uint32_t)((t142 & 0xff)) != 0x0) {
        // b110 @0x100006d0
        // b114 @0x10000710
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t124 | (t141 + 0x8);
        goto L_0x10000750;
      } else {
        // b111 @0x100006e0
        t7 = 0xe;
        t8 = 0x0;
        t9 = 0x18ac04;
        goto L_0x100003e0;
      }
    } else {
      // b99 @0x10000620
      continue;
    }
  }
  while (true) {
L_0x10000750:
    // b118 @0x10000750
    t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t164 = (*(uint8_t*)((uint8_t*)((t163 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t164;
    // b122 @0x10000790
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t163 + 0x1;
    // b124 @0x100007b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t124 | (t163 + 0x1);
    if (t164 == 0x0) {
      // b126 @0x100007d0
      t7 = t164;
      t8 = 0x1b;
      t9 = 0x19;
      goto L_0x100003e0;
    } else {
      // b127 @0x100007e0
      continue;
    }
  }
  while (true) {
L_0x10000200:
    // b33 @0x10000200
    t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t123 = (*(uint8_t*)((uint8_t*)((t122 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t123;
    // b36 @0x10000230
    if (t123 != 0x0) {
      // b40 @0x10000270
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t103 & 0xff;
      // b50 @0x10000310
      if ((uint32_t)(t123) != (uint32_t)((t103 & 0xff))) {
        // b54 @0x10000350
        // b60 @0x100003b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t122 + 0x1;
        // b65 @0x10000400
        // b70 @0x10000450
        if (((t122 + 0x1) & 0x7) == 0x0) {
          // b74 @0x10000490
          goto L_0x10000210;
        } else {
          // b75 @0x100004a0
          t0 = 0x18;
          t1 = 0x2a0;
          continue;
        }
      }
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
      t2 = t103;
      t0 = 0xa;
      t3 = t103 & 0xffffffff;
      t4 = 0xff;
      _cse73 = t103 & 0xff;
      t5 = _cse73;
      t6 = 0x1b;
      t1 = _cse73;
      goto L_0x100002d0;
    } else {
      goto L_0x10000280;
    }
  }
L_0x10000280:
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
  t2 = 0x249;
  t3 = 0x4c;
  t4 = 0x0;
  t5 = 0x187594;
  t6 = 0x7;
L_0x100002d0:
  // b46 @0x100002d0
  _cse74 = __entry_x25 + 0xf0;
  t127 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t103;
  _cse76 = __entry_x25 + 0xd8;
  t128 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t128;
  _cse78 = __entry_x25 + 0xe8;
  t129 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t129;
  _cse80 = __entry_x25 + 0xf8;
  t130 = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t127 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t127)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t127 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t127 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t127 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t127 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t127 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t127 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t127 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t127 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t127 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t127 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t127 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t138;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t127;
  t139 = sub_16e25c(__entry_x27, t2, t0, t3, t4, t5, t6, t1);
  _cse81 = t130 + 0x10;
  t140 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse81)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse81;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %897 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%895)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000630:
    // b100 @0x10000630
    t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b104 @0x10000670
    // b107 @0x100006a0
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xfefefefe00000000;
    // b116 @0x10000730
    // b119 @0x10000760
    // b123 @0x100007a0
    // b125 @0x100007c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b128 @0x100007f0
    _cse82 = t162 ^ (((uint64_t)((uint32_t)((t103 & 0xff))) & 0xffffffff) * 0x101010101010101);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~_cse82 & (_cse82 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b129 @0x10000800
    _cse83 = t162 ^ (((uint64_t)((uint32_t)((t103 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse83 & (_cse83 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b130 @0x10000810
      // b132 @0x10000830
      t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t166 = (*(uint64_t*)((uint64_t*)((t165 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t166;
      // b133 @0x10000840
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t165 + 0x8;
      // b134 @0x10000850
      // b135 @0x10000860
      // b136 @0x10000870
      // b137 @0x10000880
      // b138 @0x10000890
      // b139 @0x100008a0
      // b140 @0x100008b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808080808080;
      // b141 @0x100008c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (~t166 & (t166 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b142 @0x100008d0
      if (((~t166 & (t166 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
        // b143 @0x100008e0
        goto L_0x100005a0;
      } else {
        // b144 @0x100008f0
        continue;
      }
    } else {
      // b131 @0x10000820
      goto L_0x100005a0;
    }
  }
  while (true) {
L_0x100005e0:
    // b95 @0x100005e0
    t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t161 = (*(uint8_t*)((uint8_t*)((t160 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t161;
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t160 + 0x1;
    // b105 @0x10000680
    if (t161 != 0x0) {
      // b108 @0x100006b0
      // b113 @0x10000700
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t103 & 0xff;
      // b117 @0x10000740
      if ((uint32_t)(t161) == (uint32_t)((t103 & 0xff))) {
        // b120 @0x10000770
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
        t2 = t103;
        t0 = 0xa;
        t3 = t103 & 0xffffffff;
        t4 = 0xff;
        t5 = t103 & 0xff;
        t6 = 0x1b;
        t1 = 0x1a;
        goto L_0x100002d0;
      } else {
        // b121 @0x10000780
        continue;
      }
    } else {
      // b109 @0x100006c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
      t2 = 0x249;
      t0 = 0x18;
      t3 = 0x5;
      t4 = 0x0;
      t5 = 0x187594;
      t6 = 0x18;
      t1 = 0x173;
      goto L_0x100002d0;
    }
  }
}
