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
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107;
  uint64_t t108, t109, t110, t111, t112, t113, t114, t115, t116, t117, t119, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146;
  uint64_t t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158;
  uint64_t t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169, t170;
  uint64_t t171, t172, t173, t174, t175, t176, t177, t178, t179, t180, t181, t183;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71;
  uint64_t _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83;
  uint64_t _cse84, _cse85, _cse86, _cse87;
  uint8_t t118, t120, t135, t182, t184;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t15 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t15 - 0xb0;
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
  t27 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t28 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t29 == 0x0) {
    // b7 @0x10000060
    t0 = 0xc;
    t1 = 0x19;
    t2 = 0x292;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b9 @0x10000080
  t47 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t47 | t28;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086a20;
  // b10 @0x10000090
  _cse9 = t47 | t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
  t48 = sub_16e220(__entry_x27, 0x0, _cse9, t47, _cse9, 0x19, t28, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62086a20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007b10;
  // b11 @0x100000a0
  _cse10 = __entry_x25 + 0x70;
  t49 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t49 - 0xb0;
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
  _cse11 = __entry_x25 + 0xc8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x48)))) = t54;
  _cse13 = __entry_x25 + 0xd8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x58)))) = t55;
  _cse15 = __entry_x25 + 0xe8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x68)))) = t56;
  _cse17 = __entry_x25 + 0xf8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x78)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t60;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t49;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62086a20;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t61 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62 | t63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t62 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007b50;
  // b13 @0x100000c0
  t64 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0x9, 0x0, t62, t63);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007b50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007b80;
  // b14 @0x100000d0
  _cse19 = __entry_x25 + 0x70;
  t65 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t65 - 0xb0;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x18)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x28)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t65 + 0x38)))) = t69;
  _cse20 = __entry_x25 + 0xc8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t65 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t65 + 0x48)))) = t70;
  _cse22 = __entry_x25 + 0xd8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t65 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t65 + 0x58)))) = t71;
  _cse24 = __entry_x25 + 0xe8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t65 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t65 + 0x68)))) = t72;
  _cse26 = __entry_x25 + 0xf8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t65 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t65 + 0x78)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t76;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t65;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62007b50;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t77 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b15 @0x100000e0
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t78 != 0x0) {
    // b16 @0x100000f0
    // b18 @0x10000110
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t79 != 0x0) {
      // b20 @0x10000130
      // b23 @0x10000160
      t95 = (*(uint64_t*)((uint64_t*)((t78 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t95;
      // b24 @0x10000170
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) != 0x0) {
        // b25 @0x10000180
        // b27 @0x100001a0
        if (t95 != 0x0) {
          // b29 @0x100001c0
          // b33 @0x10000200
          t96 = (*(uint64_t*)((uint64_t*)((t95 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t96;
          if (t96 != 0x0) {
            // b35 @0x10000220
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007c50;
            // b38 @0x10000250
            t97 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            _cse28 = t97 | t79;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
            t98 = sub_16e220(__entry_x27, 0x0, _cse28, t97, _cse28, t96, 0x18, 0x19);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007c50;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017480;
            // b41 @0x10000280
            _cse29 = __entry_x25 + 0x70;
            t102 = (*(uint64_t*)((uint64_t*)(_cse29)));
            (*(uint64_t*)((uint64_t*)(_cse29))) = t102 - 0x80;
            t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t102))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t102 + 0x8)))) = t103;
            t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t102 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t102 + 0x18)))) = t104;
            t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t102 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t102 + 0x28)))) = t105;
            t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t102 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t102 + 0x38)))) = t106;
            _cse30 = __entry_x25 + 0xc8;
            t107 = (*(uint64_t*)((uint64_t*)(_cse30)));
            _cse31 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t102 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
            (*(uint64_t*)((uint64_t*)((t102 + 0x48)))) = t107;
            _cse32 = __entry_x25 + 0xd8;
            t108 = (*(uint64_t*)((uint64_t*)(_cse32)));
            _cse33 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t102 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
            (*(uint64_t*)((uint64_t*)((t102 + 0x58)))) = t108;
            _cse34 = __entry_x25 + 0xe8;
            t109 = (*(uint64_t*)((uint64_t*)(_cse34)));
            _cse35 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t102 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
            (*(uint64_t*)((uint64_t*)((t102 + 0x68)))) = t109;
            _cse36 = __entry_x25 + 0xf8;
            t110 = (*(uint64_t*)((uint64_t*)(_cse36)));
            _cse37 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t102 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
            (*(uint64_t*)((uint64_t*)((t102 + 0x78)))) = t110;
            t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse30))) = t111;
            t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse32))) = t112;
            t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse34))) = t113;
            (*(uint64_t*)((uint64_t*)(_cse37))) = t102;
            (*(uint64_t*)((uint64_t*)(_cse36))) = 0x62007c50;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t114 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
            // b45 @0x100002c0
            t115 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t115 | t116;
            // b49 @0x10000300
            t118 = (*(uint8_t*)((uint8_t*)((t116 + t115))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t118;
            t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t120 = (*(uint8_t*)((uint8_t*)((t119 + t115))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t120;
            // b55 @0x10000360
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
            // b60 @0x100003b0
            if ((uint32_t)(t120) <= (uint32_t)(t118)) {
              // b62 @0x100003d0
              // b65 @0x10000400
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t119 + 0x1;
              // b68 @0x10000430
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t115 | t116) + 0x1;
              // b70 @0x10000450
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
              // b72 @0x10000470
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t115;
              goto L_0x100004a0;
            }
            goto L_0x100003e0;
          }
          // b36 @0x10000230
          t7 = t95;
          t6 = 0x1f1;
          goto L_0x10000260;
        }
        // b30 @0x100001d0
        t3 = 0x3c;
        t4 = 0x0;
        t5 = 0x0; /* t5: never set up on this edge */
        t6 = 0x1ea;
        goto L_0x10000120;
      }
      // b26 @0x10000190
      // b28 @0x100001b0
      if (t95 == 0x0) {
        // b32 @0x100001f0
        t3 = 0x2f;
        t4 = 0x0;
        t5 = 0x0; /* t5: never set up on this edge */
        t6 = 0x1ea;
        goto L_0x10000120;
      }
      // b31 @0x100001e0
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t79 + 0x1;
      // b37 @0x10000240
      t6 = 0xe;
L_0x10000270:
      // b40 @0x10000270
      t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t101 = (*(uint64_t*)((uint64_t*)((t100 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t101;
      if (t101 != 0x0) {
        // b43 @0x100002a0
        // b47 @0x100002e0
        if (t101 != t79) {
          // b52 @0x10000330
          // b57 @0x10000380
          t135 = (*(uint8_t*)((uint8_t*)((t79 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t135;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007f10;
          // b61 @0x100003c0
          t136 = sub_16e220(__entry_x27, 0x40, 0x0, (uint64_t)(t135), t79, 0x12, 0x19, t6);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007f10;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620165d0;
          // b64 @0x100003f0
          _cse38 = __entry_x25 + 0x70;
          t137 = (*(uint64_t*)((uint64_t*)(_cse38)));
          (*(uint64_t*)((uint64_t*)(_cse38))) = t137 - 0x80;
          t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t137))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t137 + 0x8)))) = t138;
          t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t137 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t137 + 0x18)))) = t139;
          t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t137 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t137 + 0x28)))) = t140;
          t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t137 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t137 + 0x38)))) = t141;
          _cse39 = __entry_x25 + 0xc8;
          t142 = (*(uint64_t*)((uint64_t*)(_cse39)));
          _cse40 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t137 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
          (*(uint64_t*)((uint64_t*)((t137 + 0x48)))) = t142;
          _cse41 = __entry_x25 + 0xd8;
          t143 = (*(uint64_t*)((uint64_t*)(_cse41)));
          _cse42 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t137 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
          (*(uint64_t*)((uint64_t*)((t137 + 0x58)))) = t143;
          _cse43 = __entry_x25 + 0xe8;
          t144 = (*(uint64_t*)((uint64_t*)(_cse43)));
          _cse44 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t137 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
          (*(uint64_t*)((uint64_t*)((t137 + 0x68)))) = t144;
          _cse45 = __entry_x25 + 0xf8;
          t145 = (*(uint64_t*)((uint64_t*)(_cse45)));
          _cse46 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t137 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
          (*(uint64_t*)((uint64_t*)((t137 + 0x78)))) = t145;
          t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse39))) = t146;
          t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse41))) = t147;
          t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse43))) = t148;
          (*(uint64_t*)((uint64_t*)(_cse46))) = t137;
          (*(uint64_t*)((uint64_t*)(_cse45))) = 0x62007f10;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t149 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
          // b67 @0x10000420
          t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          // b69 @0x10000440
          goto L_0x10000460;
        }
        // b53 @0x10000340
        t7 = 0x17f670;
L_0x10000260:
        // b39 @0x10000260
        t99 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x38))));
        // b42 @0x10000290
        goto L_0x100002d0;
      }
      // b44 @0x100002b0
      // b48 @0x100002f0
      t117 = (*(uint64_t*)((uint64_t*)((t100 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t117;
      // b54 @0x10000350
      if (t117 != 0x0) {
        // b58 @0x10000390
        t6 = 0x1f1;
        goto L_0x10000270;
      }
      // b59 @0x100003a0
      t3 = 0x13;
      t4 = t100;
      t5 = 0x18;
      goto L_0x10000120;
    }
    // b21 @0x10000140
    t3 = 0x41;
    t4 = t5 = 0x0; /* t4, t5: never set up on this edge */
    t6 = 0x292;
    goto L_0x10000120;
  }
  goto L_0x10000100;
L_0x10000020:
  // b3 @0x10000020
  t0 = 0xe;
  t1 = 0x18;
  t2 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086ac0;
  // b8 @0x10000070
  _cse47 = __entry_x25 + 0xf0;
  t32 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t30 | t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33;
  _cse49 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t34;
  _cse50 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t35;
  _cse52 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse52)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t32 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t32 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t32 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t32 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t32 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t32;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, /*undef*/0x0, t1, t31, t2);
  _cse53 = t36 + 0x10;
  t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %182 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%180)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
  // b17 @0x10000100
  t3 = 0x43;
  t4 = t5 = 0x0; /* t4, t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000120:
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007fd0;
  // b22 @0x10000150
  _cse54 = __entry_x25 + 0xf0;
  t80 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xc8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t81;
  _cse56 = __entry_x25 + 0xd8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t82;
  _cse58 = __entry_x25 + 0xe8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t83;
  _cse60 = __entry_x25 + 0xf8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t80 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t80 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t80 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t80 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t80 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t80 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t80 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t80 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t80 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t80 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t80 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t92;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t80;
  t93 = sub_16e25c(__entry_x27, 0x18, 0x249, t3, t4, 0x0, t5, t6);
  _cse61 = t84 + 0x10;
  t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %504 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%502)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000460:
  // b71 @0x10000460
  if (0x1a > (uint32_t)((t164 - 0x41))) {
    // b74 @0x10000490
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t164 + 0x20;
  }
  // b73 @0x10000480
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016620;
  // b76 @0x100004b0
  _cse62 = __entry_x25 + 0xf0;
  t166 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = t164 - 0x41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse64;
  _cse65 = __entry_x25 + 0xd8;
  t167 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = t164 + 0x20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse66;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t167;
  _cse67 = __entry_x25 + 0xe8;
  t168 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t168;
  _cse69 = __entry_x25 + 0xf8;
  t169 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t169;
  t170 = (*(uint64_t*)((uint64_t*)((t166 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t166)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t170;
  t171 = (*(uint64_t*)((uint64_t*)((t166 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t166 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t171;
  t172 = (*(uint64_t*)((uint64_t*)((t166 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t166 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t172;
  t173 = (*(uint64_t*)((uint64_t*)((t166 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t166 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((t166 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t166 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)((t166 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t166 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((t166 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t166 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((t166 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t166 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t177;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t166;
  t178 = sub_16e25c(__entry_x27, _cse64, _cse66, 0x19, 0x1a0, 0x1a, 0x249, 0x187594);
  _cse70 = t169 + 0x10;
  t179 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse70)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse70;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1169 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1167)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002d0:
  // b46 @0x100002d0
  if (t99 == 0x0) {
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  }
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008020;
  // b56 @0x10000370
  _cse71 = __entry_x25 + 0xf0;
  t121 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t99;
  _cse73 = __entry_x25 + 0xd8;
  t122 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t122;
  _cse74 = __entry_x25 + 0xe8;
  t123 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t123;
  _cse76 = __entry_x25 + 0xf8;
  t124 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t121 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t121)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t121 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t121 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t121 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t121 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t121 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t121 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t121 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t121 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t121 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t121 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t132;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t121;
  t133 = sub_16e25c(__entry_x27, 0x19, 0x2c1, 0x18, t7, 0x1, 0x0, t6);
  _cse77 = t124 + 0x10;
  t134 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %842 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%840)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003e0:
  // b63 @0x100003e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
  t8 = t115;
  t9 = 0xffffffffffffffff;
  t10 = 0x3;
  t11 = t119 | t115;
  t12 = 0x1b;
  t13 = 0x0;
  t14 = 0xffffffffffffffff;
L_0x10000410:
  // b66 @0x10000410
  _cse78 = __entry_x25 + 0xf0;
  t150 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xc8;
  t151 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t151;
  _cse81 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0xffffffffffffffff;
  _cse82 = __entry_x25 + 0xe8;
  t152 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t152;
  _cse84 = __entry_x25 + 0xf8;
  t153 = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t150 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t150)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t150 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t150 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t150 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t150 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t150 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t150 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t150 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t150 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t150 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t150 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((t150 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t150 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t160;
  t161 = (*(uint64_t*)((uint64_t*)((t150 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t150 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t161;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t150;
  t162 = sub_16e25c(__entry_x27, t8, t9, t10, t11, t12, t13, t14);
  _cse85 = t153 + 0x10;
  t163 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse85)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse85;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1039 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1037)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100004a0:
    // b75 @0x100004a0
    _cse86 = __entry_x25 + 0x18;
    t165 = (*(uint64_t*)((uint64_t*)(_cse86)));
    (*(uint64_t*)((uint64_t*)(_cse86))) = t165 & 0xff;
    // b77 @0x100004c0
    _cse87 = __entry_x25 + 0xe8;
    t180 = (*(uint64_t*)((uint64_t*)(_cse87)));
    (*(uint64_t*)((uint64_t*)(_cse87))) = t180 & 0xff;
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t115 | 0x1;
    if ((uint32_t)((t180 & 0xff)) <= (uint32_t)((t165 & 0xff))) {
      // b79 @0x100004e0
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t115;
      // b82 @0x10000510
      if ((uint32_t)((t180 & 0xff)) != 0x0) {
        // b83 @0x10000520
        // b85 @0x10000540
        t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        t182 = (*(uint8_t*)((uint8_t*)((t181 + t115))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t182;
        t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t184 = (*(uint8_t*)((uint8_t*)((t183 + t115))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t184;
        // b86 @0x10000550
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t183 + 0x1;
        // b87 @0x10000560
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t181 + 0x1;
        // b88 @0x10000570
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
        if ((uint32_t)(t182) < (uint32_t)(t184)) {
          // b89 @0x10000580
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
          t8 = 0x3;
          t9 = t182;
          t10 = 0x1d;
          t11 = 0x0;
          t12 = 0x249;
          t13 = 0x0;
          t14 = 0xffffffffffffffff;
          goto L_0x10000410;
        } else {
          // b90 @0x10000590
          continue;
        }
      }
      // b84 @0x10000530
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
      t8 = 0x249;
      t9 = 0x0;
      t10 = 0x9;
      t11 = 0x0;
      t12 = 0x187594;
      t13 = t115;
      t14 = 0x1;
      goto L_0x10000410;
    } else {
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
      t8 = t165 & 0xff;
      t9 = 0xd;
      t10 = t180 & 0xff;
      t11 = 0x18;
      t12 = 0x0;
      t13 = t115;
      t14 = 0x1;
      goto L_0x10000410;
    }
  }
}
