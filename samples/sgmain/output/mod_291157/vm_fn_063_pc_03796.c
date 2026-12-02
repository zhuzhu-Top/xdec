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
  uint64_t t0, t1, t3, t4, t5, t6, t7, t8, t10, t11, t12, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145;
  uint64_t t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157;
  uint64_t t158, t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169;
  uint64_t t170, t171, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint64_t _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint16_t* t2, t9;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t16 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t16 - 0xf0;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x8)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x18)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x28)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x38)))) = t20;
  _cse1 = __entry_x25 + 0xc8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x48)))) = t21;
  _cse3 = __entry_x25 + 0xd8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x58)))) = t22;
  _cse5 = __entry_x25 + 0xe8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x68)))) = t23;
  _cse7 = __entry_x25 + 0xf8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x78)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t27;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff10);
  // b1 @0x10000000
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t29 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t30 - 0x4)))) = (uint32_t)((*(uint64_t*)((uint64_t*)(__entry_x25))));
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t30 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ed90;
  // b7 @0x10000060
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t30 - 0x4, 0x8, 0x12, 0x170cd4, /*undef*/0x0, 0x27f);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ed90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aad0;
  // b8 @0x10000070
  _cse9 = __entry_x25 + 0x70;
  t47 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t47 - 0xd0;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x18)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x28)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x38)))) = t51;
  _cse10 = __entry_x25 + 0xc8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x48)))) = t52;
  _cse12 = __entry_x25 + 0xd8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x58)))) = t53;
  _cse14 = __entry_x25 + 0xe8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x68)))) = t54;
  _cse16 = __entry_x25 + 0xf8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x78)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t58;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t47;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6200ed90;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t59 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aae0;
  // b9 @0x10000080
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_16e2dc(__entry_x26, __entry_x27, 0x67b8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t60;
  // b10 @0x10000090
  t61 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t62 = (*(uint64_t*)((uint64_t*)((t60 + t61))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62;
  // b11 @0x100000a0
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t63 - 0x8)))) = t61;
  // b12 @0x100000b0
  if (t62 != 0x0) {
    // b14 @0x100000d0
    goto L_0x100000f0;
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ab40;
  // b15 @0x100000e0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t64 = sub_16e2dc(__entry_x26, __entry_x27, 0x6533, 0x2a0, /*undef*/0x0, 0x17a1f4, t63, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t64;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ab60;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ab60;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t66 = sub_161474(__entry_x28, __entry_x27, 0x38, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t66 != 0x0) {
    // b21 @0x10000140
    t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t66)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t66;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %320 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%318)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b20 @0x10000130
  // b24 @0x10000170
  t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t69 | t70;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t69)))) = t70;
  // b28 @0x100001b0
  // b30 @0x100001d0
  if (t70 == 0x0) {
    // b33 @0x10000200
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200af50;
    // b41 @0x10000280
    _cse18 = __entry_x25 + 0xf0;
    t77 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t69;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t69 | t70;
    _cse19 = __entry_x25 + 0xd8;
    t78 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t78;
    _cse20 = __entry_x25 + 0xe8;
    t79 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t79;
    _cse22 = __entry_x25 + 0xf8;
    t80 = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t80;
    t81 = (*(uint64_t*)((uint64_t*)((t77 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t77)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((t77 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((t77 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((t77 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((t77 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((t77 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((t77 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t77 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((t77 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t77 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t88;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t77;
    t89 = sub_16e25c(__entry_x27, 0x1a, 0x0, 0x3a, 0x8, 0x8, 0x0, 0x0);
    _cse23 = t80 + 0x10;
    t90 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %538 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%536)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b32 @0x100001f0
  goto L_0x10000220;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010b90;
  // b5 @0x10000040
  _cse24 = __entry_x25 + 0xf0;
  t31 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t32;
  _cse26 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t33;
  _cse28 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t34;
  _cse30 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse30)));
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
  (*(uint64_t*)((uint64_t*)(_cse25))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t31 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t31 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t31 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t31 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t31 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t31 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t31;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x1e4, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse31 = t35 + 0x10;
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %174 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%172)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000f0:
  // b16 @0x100000f0
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t65 != 0x0) {
    // b18 @0x10000110
    // b22 @0x10000150
    (*(uint32_t*)((uint32_t*)((t65 + t61)))) = (uint32_t)(t61);
    t0 = t61;
    t1 = 0x0;
  } else {
    // b19 @0x10000120
    t0 = t63;
    t1 = 0x1e;
  }
  // b23 @0x10000160
  t68 = (*(uint64_t*)((uint64_t*)((t62 + t61))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t68;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ac10;
  // b27 @0x100001a0
  t71 = sub_16e2dc(__entry_x26, __entry_x27, 0x653b, 0x1a, 0xa, 0x30, t0, t1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t71;
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8;
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x10004;
  t72 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t72 | t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t72 | 0x10004;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ac70;
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ac70;
  _cse32 = __entry_x25 + 0xd8;
  t74 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse32))) + t72, (*(uint64_t*)((uint64_t*)(_cse32))), 0x0, t72, t72, t73);
  if (t74 == 0x0) {
    goto L_0x10000240;
  } else {
    t2 = t74;
  }
  goto L_0x10000250;
L_0x10000220:
  // b35 @0x10000220
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t75 != 0x0) {
    // b39 @0x10000260
    // b43 @0x100002a0
    (*(uint32_t*)((uint32_t*)((t75 + t69)))) = (uint32_t)(t69);
    t3 = t69;
    t4 = 0x0;
  } else {
    // b40 @0x10000270
    t3 = t70;
    t4 = 0x292;
  }
  // b44 @0x100002b0
  t91 = (*(uint64_t*)((uint64_t*)(((t69 | t70) + t69))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t91;
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ac10;
  // b50 @0x10000310
  t94 = sub_16e2dc(__entry_x26, __entry_x27, 0x653b, 0x1a, 0x8, 0x30, t3, t4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t94;
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8;
  // b56 @0x10000370
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x10004;
  t99 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t99 | t100;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t99 | 0x10004;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ac70;
  // b60 @0x100003b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ac70;
  _cse33 = __entry_x25 + 0xd8;
  t102 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse33))) + t99, (*(uint64_t*)((uint64_t*)(_cse33))), 0x0, t99, t99, t100);
  if (t102 == 0x0) {
    goto L_0x10000240;
  } else {
    t2 = t102;
  }
L_0x10000250:
  // b38 @0x10000250
  t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t2))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t2;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %451 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%449)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
  // b37 @0x10000240
  // b42 @0x10000290
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
    // b45 @0x100002c0
    // b48 @0x100002f0
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x20)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200acb0;
    // b51 @0x10000320
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t95 = sub_16e2dc(__entry_x26, __entry_x27, 0x5e64, /*undef*/0x0, 0x0, 0xffffffffffffffe0, /*undef*/0x0, 0x17e224);
    // b54 @0x10000350
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t97 - 0x18)))) = t95;
    t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t97 - 0x10)))) = t98;
    // b57 @0x10000380
    t101 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t98))));
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ad10;
    // b64 @0x100003f0
    t105 = sub_16e2dc(__entry_x26, __entry_x27, 0x6545, 0x1a, 0x1a, 0x20, t97);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t105;
    // b67 @0x10000420
    t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t119 - 0x8;
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t119 - 0x20;
    // b72 @0x10000470
    t120 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t120 | t121;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ad60;
    // b74 @0x10000490
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ad60;
    _cse34 = __entry_x25 + 0xd0;
    t123 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse34))) + t120, (*(uint64_t*)((uint64_t*)(_cse34))), 0x0, t120, t121);
    if (t123 == 0x0) {
      // b76 @0x100004b0
      // b79 @0x100004e0
      t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if ((uint32_t)(t127) != 0x0) {
        goto L_0x10000510;
      }
      // b81 @0x10000500
      goto L_0x10000540;
    }
    // b77 @0x100004c0
    t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t123)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t123;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %887 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%885)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b46 @0x100002d0
  // b49 @0x10000300
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t93 = (*(uint64_t*)((uint64_t*)((t92 - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t93;
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  t96 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t96;
  // b55 @0x10000360
  if (t93 == 0x0) {
    goto L_0x100003a0;
  }
  // b58 @0x10000390
  // b62 @0x100003d0
  t103 = (*(uint64_t*)((uint64_t*)((t93 + t96))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t103;
  // b65 @0x10000400
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t96 | t93;
  // b68 @0x10000430
  if (t103 != 0x0) {
    // b71 @0x10000460
    t5 = 0x1e;
    t6 = 0x10;
    t7 = t103;
    t8 = 0x1f9;
    goto L_0x100003e0;
  }
  // b70 @0x10000450
  // b73 @0x10000480
  t122 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t96))));
  // b75 @0x100004a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t122 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ae80;
  // b78 @0x100004d0
  t125 = sub_16e2dc(__entry_x26, __entry_x27, 0x654f, 0x1a, 0x0, 0x28, t93, 0x1f9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t126 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aeb0;
  // b80 @0x100004f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200aeb0;
  _cse35 = __entry_x25 + 0xd0;
  t128 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse35))) + t126, (*(uint64_t*)((uint64_t*)(_cse35))), 0x0, t126, 0x6, 0x8);
  if (t128 != 0x0) {
    t9 = t128;
    goto L_0x10000530;
  }
  goto L_0x10000520;
L_0x100003a0:
  // b59 @0x100003a0
  t5 = 0x14;
  t6 = 0x0;
  t7 = 0x1c;
  t8 = 0x0;
L_0x100003e0:
  // b63 @0x100003e0
  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200af50;
  // b66 @0x10000410
  _cse36 = __entry_x25 + 0xc8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t96 | t104;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t106;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t104;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse37 = __entry_x25 + 0xe8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t93;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t107;
  _cse38 = __entry_x25 + 0xf8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t92 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t92 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t92 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t92 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t92 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t92 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t92 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t92 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t116;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t92;
  t117 = sub_16e25c(__entry_x27, t96, 0x0, t5, t6, t7, t104, t8);
  _cse39 = t108 + 0x10;
  t118 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %821 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%819)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000510:
  // b82 @0x10000510
  // b86 @0x10000550
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  t10 = 0x1a;
  t11 = t127;
  t12 = 0x8;
  t13 = 0x0;
  t14 = 0x182308;
L_0x10000590:
  // b90 @0x10000590
  t133 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200af50;
  // b94 @0x100005d0
  _cse40 = __entry_x25 + 0xf0;
  t138 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xc8;
  t139 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t133 | t134;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t139;
  _cse42 = __entry_x25 + 0xd8;
  t140 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t134;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t140;
  _cse43 = __entry_x25 + 0xe8;
  t141 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t141;
  _cse45 = __entry_x25 + 0xf8;
  t142 = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t142;
  t143 = (*(uint64_t*)((uint64_t*)((t138 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t138)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((t138 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t138 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t138 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t138 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((t138 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t138 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((t138 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t138 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t138 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t138 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((t138 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t138 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t138 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t138 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t150;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t138;
  t151 = sub_16e25c(__entry_x27, t10, 0x0, t11, t12, t13, t134, t14);
  _cse46 = t142 + 0x10;
  t152 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1071 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1069)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000540:
  // b85 @0x10000540
  t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t130 != 0x0) {
    // b88 @0x10000570
    // b92 @0x100005b0
    // b97 @0x10000600
    (*(uint32_t*)((uint32_t*)((t130 + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = 0x1;
  } else {
    // b89 @0x10000580
  }
  // b93 @0x100005c0
  t137 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t137;
  // b98 @0x10000610
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  t153 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t153;
  // b101 @0x10000640
  if (t137 == 0x0) {
    // b105 @0x10000680
    t10 = t153;
    t11 = 0x14;
    t12 = 0x8;
    t13 = 0x1c;
    t14 = 0x0;
    goto L_0x10000590;
  }
  // b104 @0x10000670
  // b107 @0x100006a0
  t167 = (*(uint64_t*)((uint64_t*)((t137 + t153))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t167;
  // b108 @0x100006b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t153 | t137;
  // b109 @0x100006c0
  if (t167 != 0x0) {
    // b111 @0x100006e0
    t10 = t153;
    t11 = 0x1e;
    t12 = 0x10;
    t13 = t167;
    t14 = 0x1f9;
    goto L_0x10000590;
  }
  // b110 @0x100006d0
  // b112 @0x100006f0
  t168 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t153))));
  // b113 @0x10000700
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t168 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ae80;
  // b114 @0x10000710
  t169 = sub_16e2dc(__entry_x26, __entry_x27, 0x654f, 0x1a, 0x8, 0x28, t137, 0x1f9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t169;
  t170 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t170 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aeb0;
  // b115 @0x10000720
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200aeb0;
  _cse47 = __entry_x25 + 0xd0;
  t171 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse47))) + t170, (*(uint64_t*)((uint64_t*)(_cse47))), 0x0, t170, 0x6, 0x8);
  if (t171 != 0x0) {
    t9 = t171;
    goto L_0x10000530;
  }
  goto L_0x10000520;
L_0x10000530:
  // b84 @0x10000530
  t129 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t9))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t9;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %935 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%933)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000520:
  // b83 @0x10000520
  // b87 @0x10000560
  t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t132 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t131 - 0x8)))) = t132;
  // b91 @0x100005a0
  t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t136 != 0x0) {
    // b95 @0x100005e0
    // b99 @0x10000620
    (*(uint32_t*)((uint32_t*)((t136 + t132)))) = (uint32_t)(t132);
    // b102 @0x10000650
    // b106 @0x10000690
    t15 = t132;
  } else {
    // b96 @0x100005f0
    t15 = 0x7;
  }
  // b100 @0x10000630
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200af50;
  // b103 @0x10000660
  _cse48 = __entry_x25 + 0xc8;
  t154 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = t132 | t135;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t132 | _cse49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t154;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t135;
  _cse50 = __entry_x25 + 0xe8;
  t155 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t155;
  _cse52 = __entry_x25 + 0xf8;
  t156 = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t131 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t131)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t131 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t131 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t131 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t131 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((t131 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t131 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t160;
  t161 = (*(uint64_t*)((uint64_t*)((t131 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t131 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t161;
  t162 = (*(uint64_t*)((uint64_t*)((t131 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t131 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t162;
  t163 = (*(uint64_t*)((uint64_t*)((t131 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t131 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t163;
  t164 = (*(uint64_t*)((uint64_t*)((t131 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t131 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t164;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t131;
  t165 = sub_16e25c(__entry_x27, t15, 0x0, 0x18, _cse49, 0x1b, _cse49, 0x0);
  _cse53 = t156 + 0x10;
  t166 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1216 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1214)), const:i64(0x3)), const:i64(0x63000000))");
}
