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
  uint64_t t24, t25, t26, t27, t28, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t110, t111;
  uint64_t t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123;
  uint64_t t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135;
  uint64_t t136, t137, t138, t139, t141, t142, t143, t144, t145, t146, t147, t148;
  uint64_t t149, t150, t151, t152, t153, t154, t155, t156, t157, t158, t159, t160;
  uint64_t t161, t162, t163, t164, t165, t166, t167, t168, t169, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse48, _cse47, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse53, _cse54, _cse56, _cse55, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62;
  uint64_t _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse74, _cse73;
  uint64_t _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82;
  uint8_t t29, t45, t62;
  uint32_t t109, t140;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0xc0;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x8)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x18)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x28)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x38)))) = t18;
  _cse1 = __entry_x25 + 0xc8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x48)))) = t19;
  _cse3 = __entry_x25 + 0xd8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x58)))) = t20;
  _cse5 = __entry_x25 + 0xe8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x68)))) = t21;
  _cse7 = __entry_x25 + 0xf8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x78)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t27;
  // b2 @0x10000010
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t28 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t29 = (*(uint8_t*)((uint8_t*)((t28 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t29;
  // b7 @0x10000060
  if (t29 != 0x0) {
    // b10 @0x10000090
    // b12 @0x100000b0
    t45 = (*(uint8_t*)((uint8_t*)((t28 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t45;
    // b14 @0x100000d0
    if (t45 != 0x0) {
      // b16 @0x100000f0
      // b19 @0x10000120
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209da80;
      // b22 @0x10000150
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t61 = sub_16e220(__entry_x27, t28, 0x8, 0x18, 0x0, 0x18, /*undef*/0x0, 0x1e3);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6209da80;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a1170;
      // b25 @0x10000180
      _cse9 = __entry_x25 + 0x70;
      t78 = (*(uint64_t*)((uint64_t*)(_cse9)));
      (*(uint64_t*)((uint64_t*)(_cse9))) = t78 - 0xb0;
      t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t78))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t78 + 0x8)))) = t79;
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t78 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t78 + 0x18)))) = t80;
      t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t78 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t78 + 0x28)))) = t81;
      t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t78 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t78 + 0x38)))) = t82;
      _cse10 = __entry_x25 + 0xc8;
      t83 = (*(uint64_t*)((uint64_t*)(_cse10)));
      _cse11 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t78 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
      (*(uint64_t*)((uint64_t*)((t78 + 0x48)))) = t83;
      _cse12 = __entry_x25 + 0xd8;
      t84 = (*(uint64_t*)((uint64_t*)(_cse12)));
      _cse13 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t78 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)((t78 + 0x58)))) = t84;
      _cse14 = __entry_x25 + 0xe8;
      t85 = (*(uint64_t*)((uint64_t*)(_cse14)));
      _cse15 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t78 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((t78 + 0x68)))) = t85;
      _cse16 = __entry_x25 + 0xf8;
      t86 = (*(uint64_t*)((uint64_t*)(_cse16)));
      _cse17 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t78 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)((t78 + 0x78)))) = t86;
      t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t87;
      t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t88;
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t89;
      (*(uint64_t*)((uint64_t*)(_cse17))) = t78;
      (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6209da80;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t90 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      // b27 @0x100001a0
      t91 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t92 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t91))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t92;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a1190;
      // b30 @0x100001d0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t93 = sub_16e220(__entry_x27, t91, 0x8, /*undef*/0x0, /*undef*/0x0, t92, /*undef*/0x0, 0x17b6c0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a1190;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a2a20;
      // b32 @0x100001f0
      _cse18 = __entry_x25 + 0x70;
      t94 = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t94 - 0x80;
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t94))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x8)))) = t95;
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x18)))) = t96;
      t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x28)))) = t97;
      t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x38)))) = t98;
      _cse19 = __entry_x25 + 0xc8;
      t99 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t94 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((t94 + 0x48)))) = t99;
      _cse21 = __entry_x25 + 0xd8;
      t100 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t94 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((t94 + 0x58)))) = t100;
      _cse23 = __entry_x25 + 0xe8;
      t101 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t94 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((t94 + 0x68)))) = t101;
      _cse25 = __entry_x25 + 0xf8;
      t102 = (*(uint64_t*)((uint64_t*)(_cse25)));
      _cse26 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t94 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)((t94 + 0x78)))) = t102;
      t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t103;
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t104;
      t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t105;
      (*(uint64_t*)((uint64_t*)(_cse26))) = t94;
      (*(uint64_t*)((uint64_t*)(_cse25))) = 0x620a1190;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t106 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      goto L_0x10000230;
    } else {
      // b17 @0x10000100
      t0 = 0x18eaa8;
      t1 = 0x1e3;
      goto L_0x10000050;
    }
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209d9d0;
  // b13 @0x100000c0
  t46 = sub_16e220(__entry_x27, t28, 0x8, 0x18, 0x19, 0x48, 0x17f670, 0x1e3);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6209d9d0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a2f90;
  // b15 @0x100000e0
  _cse27 = __entry_x25 + 0x70;
  t47 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t47 - 0xb0;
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
  _cse28 = __entry_x25 + 0xc8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x48)))) = t52;
  _cse30 = __entry_x25 + 0xd8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x58)))) = t53;
  _cse32 = __entry_x25 + 0xe8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x68)))) = t54;
  _cse34 = __entry_x25 + 0xf8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x78)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t58;
  (*(uint64_t*)((uint64_t*)(_cse35))) = t47;
  (*(uint64_t*)((uint64_t*)(_cse34))) = 0x6209d9d0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t59 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b18 @0x10000110
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t60 != 0x0) {
    // b20 @0x10000130
    // b23 @0x10000160
    t62 = (*(uint8_t*)((uint8_t*)((t60 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62;
    // b26 @0x10000190
    if (t62 != 0x0) {
      // b28 @0x100001b0
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t60 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint32_t*)((uint32_t*)((t60 + 0x8))));
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1;
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3030;
      // b40 @0x10000270
      t108 = sub_16e220(__entry_x27, 0xb, 0x12, 0x180ec0, 0x206, 0x0, 0x48, 0x9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a3030;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3050;
      // b43 @0x100002a0
      _cse36 = __entry_x25 + 0x70;
      t111 = (*(uint64_t*)((uint64_t*)(_cse36)));
      (*(uint64_t*)((uint64_t*)(_cse36))) = t111 - 0xb0;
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
      _cse37 = __entry_x25 + 0xc8;
      t116 = (*(uint64_t*)((uint64_t*)(_cse37)));
      _cse38 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t111 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
      (*(uint64_t*)((uint64_t*)((t111 + 0x48)))) = t116;
      _cse39 = __entry_x25 + 0xd8;
      t117 = (*(uint64_t*)((uint64_t*)(_cse39)));
      _cse40 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t111 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
      (*(uint64_t*)((uint64_t*)((t111 + 0x58)))) = t117;
      _cse41 = __entry_x25 + 0xe8;
      t118 = (*(uint64_t*)((uint64_t*)(_cse41)));
      _cse42 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t111 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)((t111 + 0x68)))) = t118;
      _cse43 = __entry_x25 + 0xf8;
      t119 = (*(uint64_t*)((uint64_t*)(_cse43)));
      _cse44 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t111 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
      (*(uint64_t*)((uint64_t*)((t111 + 0x78)))) = t119;
      t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse37))) = t120;
      t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse39))) = t121;
      t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse41))) = t122;
      (*(uint64_t*)((uint64_t*)(_cse44))) = t111;
      (*(uint64_t*)((uint64_t*)(_cse43))) = 0x620a3030;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t123 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      // b46 @0x100002d0
      t138 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t138;
      // b48 @0x100002f0
      t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t139 != 0x0) {
        // b51 @0x10000320
        // b53 @0x10000340
        t140 = (*(uint32_t*)((uint32_t*)((t139 + t138))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t140;
        // b55 @0x10000360
        if (0x0 <= (int32_t)(t140)) {
          // b57 @0x10000380
          // b59 @0x100003a0
          t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          if ((uint32_t)(t156) != 0x1) {
            // b60 @0x100003b0
            // b62 @0x100003d0
            if ((uint32_t)(t156) == 0x0) {
              // b64 @0x100003f0
              // b68 @0x10000430
              t158 = (*(uint64_t*)((uint64_t*)((t139 + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t158;
              // b72 @0x10000470
              if (t158 == 0x0) {
                // b76 @0x100004b0
                // b82 @0x10000510
                t161 = (*(uint64_t*)((uint64_t*)((t139 + 0x10))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t161;
                if (t161 == 0x0) {
                  // b89 @0x10000580
                  goto L_0x10000440;
                }
                // b88 @0x10000570
                goto L_0x10000520;
              }
              // b77 @0x100004c0
L_0x10000520:
              // b83 @0x10000520
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t158 + 0x1;
              // b90 @0x10000590
              (*(uint64_t*)((uint64_t*)((t139 + 0x8)))) = t158 + 0x1;
              // b93 @0x100005c0
              goto L_0x10000540;
            }
            // b65 @0x10000400
L_0x10000440:
            // b69 @0x10000440
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x2;
            goto L_0x10000480;
          }
          // b61 @0x100003c0
          // b63 @0x100003e0
          t157 = (*(uint64_t*)((uint64_t*)((t139 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t157;
          if (t157 == 0x0) {
            // b67 @0x10000420
            // b71 @0x10000460
            t159 = (*(uint64_t*)((uint64_t*)((t139 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t159;
            // b75 @0x100004a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x6;
            goto L_0x10000500;
          }
          // b66 @0x10000410
          // b70 @0x10000450
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t157 + 0x1;
          // b74 @0x10000490
          // b80 @0x100004f0
          (*(uint64_t*)((uint64_t*)((t139 + 0x10)))) = t157 + 0x1;
L_0x10000540:
          // b85 @0x10000540
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
          t10 = 0x1;
          t11 = 0x18;
          goto L_0x10000350;
        }
        // b58 @0x10000390
        t10 = 0x0;
        t11 = 0x1fc;
        goto L_0x10000350;
      }
      goto L_0x10000330;
    }
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3040;
    t2 = 0x249;
    t3 = 0x17e224;
    t4 = 0x7;
    t5 = 0x0;
    t6 = 0x187594;
    t7 = 0x1e3;
    goto L_0x10000170;
  }
  goto L_0x10000140;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x18;
  t1 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209e1a0;
  // b8 @0x10000070
  _cse45 = __entry_x25 + 0xf0;
  t30 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse48 = (uint32_t)(t27);
  _cse47 = _cse48 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t31;
  _cse49 = __entry_x25 + 0xd8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t32;
  _cse50 = __entry_x25 + 0xe8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t33;
  _cse52 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t30 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t30 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t30 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t30 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t30 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t30 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t30 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t30 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t30 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t30 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t30;
  t43 = sub_16e25c(__entry_x27, _cse47, 0x249, 0x1a, 0x0, t0, 0x187594, t1);
  _cse53 = t34 + 0x10;
  t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %194 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%192)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000230:
  // b36 @0x10000230
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t107 != 0x0) {
    // b38 @0x10000250
    // b41 @0x10000280
    t109 = (*(uint32_t*)((uint32_t*)((t107 + 0x8))));
    // b44 @0x100002b0
    // b47 @0x100002e0
    if ((int32_t)(t109) > (int32_t)(0xffffffff)) {
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
      t8 = 0x1;
      t9 = 0x18;
    } else {
      t8 = 0x0;
      t9 = 0x18;
    }
  } else {
    // b39 @0x10000260
    t8 = 0x18;
    t9 = 0x179b24;
  }
  // b42 @0x10000290
  t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a2ab0;
  // b45 @0x100002c0
  _cse54 = __entry_x25 + 0xf0;
  t124 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse56 = (uint32_t)(t110);
  _cse55 = _cse56 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t110;
  _cse57 = __entry_x25 + 0xd8;
  t125 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t125;
  _cse59 = __entry_x25 + 0xe8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t126;
  _cse61 = __entry_x25 + 0xf8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t124 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t124)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t124 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t124 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t124 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t124 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t124 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t124 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t124 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t124 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t124 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t124 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t124 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t124 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t124 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t124 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t135;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t124;
  t136 = sub_16e25c(__entry_x27, _cse55, 0x249, 0x19, 0x0, t8, 0x187594, t9);
  _cse62 = t127 + 0x10;
  t137 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse62)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse62;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %821 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%819)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3040;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x0;
  t4 = 0xa;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x18;
  t7 = 0x181aa8;
L_0x10000170:
  // b24 @0x10000170
  _cse63 = __entry_x25 + 0xf0;
  t63 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xc8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t64;
  _cse65 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t65;
  _cse67 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t66;
  _cse69 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t63 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t63 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t63 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t63 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t63 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t63 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t63 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t63 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t63 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t63 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t63 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t75;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t63;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t76 = sub_16e25c(__entry_x27, t2, t3, t4, t5, t6, /*undef*/0x0, t7);
  _cse70 = t67 + 0x10;
  t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse70)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse70;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %411 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%409)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000330:
  // b52 @0x10000330
  t10 = 0x18;
  t11 = 0x179b24;
L_0x10000350:
  // b54 @0x10000350
  t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3560;
  // b56 @0x10000370
  _cse71 = __entry_x25 + 0xf0;
  t142 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xc8;
  t143 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse74 = (uint32_t)(t141);
  _cse73 = _cse74 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t143;
  _cse75 = __entry_x25 + 0xd8;
  t144 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t144;
  _cse77 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t141;
  _cse78 = __entry_x25 + 0xf8;
  t145 = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((t142 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t142)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((t142 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t142 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t142 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t142 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((t142 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t142 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t142 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t142 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t142 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t142 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t142 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t142 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t142 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t142 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t153;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t142;
  t154 = sub_16e25c(__entry_x27, _cse73, 0x249, 0x1d, 0x0, t10, 0x187594, t11);
  _cse79 = t145 + 0x10;
  t155 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse79)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse79;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %948 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%946)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000500:
  // b81 @0x10000500
  t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if ((uint32_t)(t160) != 0x0) {
    // b87 @0x10000560
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x2;
  }
  // b86 @0x10000550
  // b92 @0x100005b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t138;
  // b96 @0x100005f0
  if (t159 != 0x0) {
    goto L_0x10000610;
  }
  // b99 @0x10000620
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3200;
  t12 = 0x2;
  t13 = t160;
  goto L_0x10000630;
L_0x10000610:
  // b98 @0x10000610
  // b101 @0x10000640
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x6;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3480;
  // b104 @0x10000670
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a3480;
  t167 = sub_161474(__entry_x28, __entry_x27, 0x2f, 0x292, t138, 0x6, t160, 0x206);
  if (t167 == 0x0) {
    // b105 @0x10000680
    _cse80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t168 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse80)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse80;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1157 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1155)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b106 @0x10000690
  t169 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t167)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t167;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1165 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1163)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000480:
  // b73 @0x10000480
  if ((uint32_t)(t156) == 0x0) {
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
  }
  // b78 @0x100004d0
  // b84 @0x10000530
  t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t162 | 0x4;
  // b91 @0x100005a0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) != 0x0) {
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t162;
  }
  // b94 @0x100005d0
  // b97 @0x10000600
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t138;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3200;
  t12 = 0x0;
  t13 = t162;
L_0x10000630:
  // b100 @0x10000630
  t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  _cse81 = t138 | t163;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a3200;
  t164 = sub_161474(__entry_x28, __entry_x27, 0x2f, 0x0, t138, t12, t13, _cse81);
  if (t164 == 0x0) {
    goto L_0x10000650;
  }
  // b103 @0x10000660
  t166 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t164)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t164;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1141 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1139)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000650:
  // b102 @0x10000650
  _cse82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
  t165 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse82)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse82;
  __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1133 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1131)), const:i64(0x3)), const:i64(0x63000000))");
}
