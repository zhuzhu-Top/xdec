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
  uint64_t t60, t61, t62, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t103, t104, t105, t107, t108, t109, t110, t111;
  uint64_t t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123;
  uint64_t t124, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135, t136;
  uint64_t t137, t138, t139, t140, t141, t144, t146, t147, t148, t149, t150, t151;
  uint64_t t152, t153, t154, t155, t156, t157, t158, t159, t160, t161, t162, t164;
  uint64_t t166, t167, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint64_t _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57;
  uint64_t _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69;
  uint64_t _cse70, _cse71, _cse72, _cse73;
  uint8_t t63, t64, t102, t106, t125, t142, t143, t145, t163, t165;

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
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t29 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t28 | t29;
  t30 = (*(uint64_t*)((uint64_t*)((t29 + t28))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t30;
  // b2 @0x10000010
  if (t30 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t28 | t30;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4050;
  // b7 @0x10000060
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse10 = t28 | t46;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse10;
  t47 = sub_16e220(__entry_x27, 0x0, _cse10, t28, _cse10, 0x18, t30, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620f4050;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4110;
  // b8 @0x10000070
  _cse11 = __entry_x25 + 0x70;
  t48 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t48 - 0xd0;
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
  _cse12 = __entry_x25 + 0xc8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x48)))) = t53;
  _cse14 = __entry_x25 + 0xd8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x58)))) = t54;
  _cse16 = __entry_x25 + 0xe8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x68)))) = t55;
  _cse18 = __entry_x25 + 0xf8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x78)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t59;
  (*(uint64_t*)((uint64_t*)(_cse19))) = t48;
  (*(uint64_t*)((uint64_t*)(_cse18))) = 0x620f4050;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b9 @0x10000080
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t63 = (*(uint8_t*)((uint8_t*)((t61 + t62))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t63;
  // b10 @0x10000090
  if (t63 == 0x0) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4180;
    t0 = 0x17ca50;
    t1 = 0x0; /* t1: never set up on this edge */
L_0x100000d0:
    // b14 @0x100000d0
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse20 = t62 | t65;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
    t66 = sub_16e220(__entry_x27, 0x0, _cse20, t62, _cse20, t0, t1, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620f4180;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4410;
    // b16 @0x100000f0
    _cse21 = __entry_x25 + 0x70;
    t67 = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t67 - 0xb0;
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x8)))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x18)))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x28)))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x38)))) = t71;
    _cse22 = __entry_x25 + 0xc8;
    t72 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t67 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t67 + 0x48)))) = t72;
    _cse24 = __entry_x25 + 0xd8;
    t73 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t67 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t67 + 0x58)))) = t73;
    _cse26 = __entry_x25 + 0xe8;
    t74 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t67 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t67 + 0x68)))) = t74;
    _cse28 = __entry_x25 + 0xf8;
    t75 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t67 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((t67 + 0x78)))) = t75;
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t76;
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t78;
    (*(uint64_t*)((uint64_t*)(_cse29))) = t67;
    (*(uint64_t*)((uint64_t*)(_cse28))) = 0x620f4180;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t79 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b19 @0x10000120
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t80 & 0xff;
    // b21 @0x10000140
    if ((uint32_t)((t80 & 0xff)) != 0x0) {
      // b23 @0x10000160
      // b26 @0x10000190
      t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b29 @0x100001c0
      if ((t82 & 0x7) != 0x0) {
        // b32 @0x100001f0
        t2 = 0x0;
        t3 = 0x1e5;
        goto L_0x10000230;
      }
      // b33 @0x10000200
L_0x10000240:
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1010101;
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x101010100000000;
      // b47 @0x100002e0
      t105 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t105;
      // b53 @0x10000340
      // b58 @0x10000390
      // b64 @0x100003f0
      // b70 @0x10000450
      // b76 @0x100004b0
      // b82 @0x10000510
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x8080808000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808080808080;
      // b93 @0x100005c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (~t105 & (t105 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b99 @0x10000620
      if (((~t105 & (t105 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
        // b103 @0x10000660
        // b108 @0x100006b0
        // b114 @0x10000710
        goto L_0x10000790;
      }
      // b104 @0x10000670
L_0x100006c0:
      // b109 @0x100006c0
      _cse30 = (__entry_x25 + 0xc0);
      (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)(_cse30))) - 0x1;
      goto L_0x10000720;
    }
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4960;
    // b27 @0x100001a0
    t83 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse31 = t83 | t84;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse31;
    t85 = sub_16e220(__entry_x27, 0x0, _cse31, t83, _cse31, 0x17ca50, 0x1a, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620f4960;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f3620;
    // b30 @0x100001d0
    _cse32 = __entry_x25 + 0x70;
    t86 = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t86 - 0x80;
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t86))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x8)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x18)))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x28)))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x38)))) = t90;
    _cse33 = __entry_x25 + 0xc8;
    t91 = (*(uint64_t*)((uint64_t*)(_cse33)));
    _cse34 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x48)))) = t91;
    _cse35 = __entry_x25 + 0xd8;
    t92 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x58)))) = t92;
    _cse37 = __entry_x25 + 0xe8;
    t93 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x68)))) = t93;
    _cse39 = __entry_x25 + 0xf8;
    t94 = (*(uint64_t*)((uint64_t*)(_cse39)));
    _cse40 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x78)))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t97;
    (*(uint64_t*)((uint64_t*)(_cse40))) = t86;
    (*(uint64_t*)((uint64_t*)(_cse39))) = 0x620f4960;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t98 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b34 @0x10000210
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b38 @0x10000250
    t103 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t103 | t99;
    if ((t99 & 0x7) != 0x0) {
      // b42 @0x10000290
      // b48 @0x100002f0
      t106 = (*(uint8_t*)((uint8_t*)((t99 + t103))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t106;
      // b54 @0x10000350
      // b59 @0x100003a0
      if (t106 == 0x0) {
        goto L_0x10000410;
      }
      // b65 @0x10000400
      // b71 @0x10000460
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99 + 0x1;
      // b77 @0x100004c0
      goto L_0x10000520;
    }
    // b43 @0x100002a0
L_0x10000300:
    // b49 @0x10000300
    _cse41 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)(_cse41))) - 0x8;
    goto L_0x10000360;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  t64 = (*(uint8_t*)((uint8_t*)((t61 + 0x1))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t64;
  // b15 @0x100000e0
  if (t64 != 0x0) {
    // b18 @0x10000110
    // b20 @0x10000130
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t81 - 0x8)))) = t62;
    (*(uint64_t*)((uint64_t*)((t81 - 0x10)))) = t62;
    (*(uint64_t*)((uint64_t*)((t81 - 0x18)))) = t62;
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((t81 - 0x20)))) = t62;
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t61 + 0x1;
    // b28 @0x100001b0
    // b31 @0x100001e0
    goto L_0x10000220;
  }
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4180;
  t0 = 0xd0;
  t1 = 0x17ca50;
  goto L_0x100000d0;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4100;
  // b6 @0x10000050
  _cse42 = __entry_x25 + 0xf0;
  t31 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t32;
  _cse44 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = t28 | t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t33;
  _cse46 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t34;
  _cse48 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse48)));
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
  (*(uint64_t*)((uint64_t*)(_cse43))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t31 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t31 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t31 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t31 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t31 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t31;
  t44 = sub_16e25c(__entry_x27, 0x18, 0x0, 0xe, 0x0, 0x18, 0x0, _cse45);
  _cse49 = t35 + 0x10;
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %200 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%198)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000220:
    // b35 @0x10000220
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)(t100) >> 0x3)) & 0x18;
    // b44 @0x100002b0
    t104 = (*(uint64_t*)((uint64_t*)(((t81 - 0x20) + ((uint64_t)(((uint32_t)(t100) >> 0x3)) & 0x18)))));
    // b50 @0x10000310
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1 << (t100 & 0x3f);
    // b61 @0x100003c0
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)(((t81 - 0x20) + ((uint64_t)(((uint32_t)(t100) >> 0x3)) & 0x18))))) = t104 | (0x1 << (t100 & 0x3f));
    // b74 @0x10000490
    t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t125 = (*(uint8_t*)((uint8_t*)((t124 + t62))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t125;
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t124 + 0x1;
    // b85 @0x10000540
    if (t125 != 0x0) {
      // b91 @0x100005a0
      // b97 @0x10000600
      continue;
    } else {
      // b92 @0x100005b0
      // b98 @0x10000610
      t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t142 = (*(uint8_t*)((uint8_t*)((t141 + t62))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t142;
      // b102 @0x10000650
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62 | t141;
      // b107 @0x100006a0
      if (t142 != 0x0) {
        // b112 @0x100006f0
        // b120 @0x10000770
        goto L_0x100007d0;
      } else {
        goto L_0x10000700;
      }
    }
  }
L_0x10000700:
  // b113 @0x10000700
  t12 = 0x285;
  t13 = 0x0;
  t14 = 0x17b1b0;
L_0x10000780:
  // b121 @0x10000780
  t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4400;
  // b127 @0x100007e0
  _cse50 = t146 - t141;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse50;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
  _cse51 = __entry_x25 + 0xd8;
  t149 = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t81 - 0x20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t149;
  _cse52 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t104 | (0x1 << (t100 & 0x3f));
  _cse53 = __entry_x25 + 0xf8;
  t150 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t81 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t81 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t81 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t81 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t81 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t81 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t81 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t81 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t81 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t158;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t81;
  t159 = sub_16e25c(__entry_x27, t12, 0x8, 0x18, t13, t14, 0x187594, _cse50);
  _cse54 = t150 + 0x10;
  t160 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1392 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1390)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100007d0:
    // b126 @0x100007d0
    t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b131 @0x10000820
    // b137 @0x10000880
    t161 = (*(uint64_t*)((uint64_t*)(((t81 - 0x20) + ((uint64_t)(((uint32_t)(t148) >> 0x3)) & 0x18)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t161;
    // b142 @0x100008d0
    // b146 @0x10000910
    // b151 @0x10000960
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t161 & (0x1 << (t148 & 0x3f));
    // b154 @0x10000990
    if ((t161 & (0x1 << (t148 & 0x3f))) == 0x0) {
      // b158 @0x100009d0
      // b161 @0x10000a00
      t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      t165 = (*(uint8_t*)((uint8_t*)((t164 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t165;
      // b163 @0x10000a20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t164 + 0x1;
      // b166 @0x10000a50
      if (t165 == 0x0) {
        // b168 @0x10000a70
        t12 = 0x0;
        t13 = 0x1b;
        t14 = t164 + 0x1;
        goto L_0x10000780;
      } else {
        // b169 @0x10000a80
        continue;
      }
    } else {
      // b159 @0x100009e0
      t12 = 0x181550;
      t13 = 0x6;
      t14 = t148 & 0x3f;
      goto L_0x10000780;
    }
  }
L_0x10000410:
  // b66 @0x10000410
  t9 = 0x285;
  t10 = 0x0;
  t11 = 0x17b1b0;
L_0x10000470:
  // b72 @0x10000470
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f3930;
  // b78 @0x100004d0
  _cse55 = __entry_x25 + 0xf0;
  t126 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = t123 - t99;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t123;
  _cse57 = __entry_x25 + 0xd8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t127;
  _cse59 = __entry_x25 + 0xe8;
  t128 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t128;
  _cse61 = __entry_x25 + 0xf8;
  t129 = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t126 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t126)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t126 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t126 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t126 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t126 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t126 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t126 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t126 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t126 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t126 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t126 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t137;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t126;
  t138 = sub_16e25c(__entry_x27, t9, 0x19, 0x18, t10, t11, 0x187594, _cse56);
  _cse62 = t129 + 0x10;
  t139 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse62)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse62;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1043 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1041)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000520:
    // b83 @0x10000520
    t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b89 @0x10000580
    if ((t140 & 0x7) == 0x0) {
      // b94 @0x100005d0
      goto L_0x10000300;
    } else {
      // b95 @0x100005e0
      // b100 @0x10000630
      t143 = (*(uint8_t*)((uint8_t*)((t140 + t103))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t143;
      // b105 @0x10000680
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t140 + 0x1;
      // b110 @0x100006d0
      if (t143 != 0x0) {
        // b116 @0x10000730
        continue;
      } else {
        // b117 @0x10000740
        // b124 @0x100007b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t140;
        t9 = 0x0;
        t10 = 0xffffffffffffffff;
        t11 = t140;
        goto L_0x10000470;
      }
    }
  }
  while (true) {
L_0x10000360:
    // b55 @0x10000360
    t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t122 = (*(uint64_t*)((uint64_t*)((t121 + 0x8))));
    // b60 @0x100003b0
    // b67 @0x10000420
    // b73 @0x10000480
    // b79 @0x100004e0
    // b84 @0x10000530
    // b90 @0x10000590
    // b96 @0x100005f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t122 & (t122 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b106 @0x10000690
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t121 + 0x8;
    // b111 @0x100006e0
    if (((~t122 & (t122 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b118 @0x10000750
      // b125 @0x100007c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t122 & 0xff;
      // b130 @0x10000810
      if ((uint32_t)((t122 & 0xff)) != 0x0) {
        // b135 @0x10000860
        // b140 @0x100008b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t103 | (t121 + 0x8);
        goto L_0x10000900;
      } else {
        // b136 @0x10000870
        t9 = 0xe;
        t10 = 0x0;
        t11 = 0x18ac04;
        goto L_0x10000470;
      }
    } else {
      // b119 @0x10000760
      continue;
    }
  }
  while (true) {
L_0x10000900:
    // b145 @0x10000900
    t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t163 = (*(uint8_t*)((uint8_t*)((t162 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t163;
    // b150 @0x10000950
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t162 + 0x1;
    // b153 @0x10000980
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t103 | (t162 + 0x1);
    if (t163 == 0x0) {
      // b156 @0x100009b0
      t9 = t163;
      t10 = 0x1b;
      t11 = 0x19;
      goto L_0x10000470;
    } else {
      // b157 @0x100009c0
      continue;
    }
  }
  while (true) {
L_0x10000230:
    // b36 @0x10000230
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t102 = (*(uint8_t*)((uint8_t*)((t101 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t102;
    // b40 @0x10000270
    if (t102 != 0x0) {
      // b45 @0x100002c0
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t80 & 0xff;
      // b57 @0x10000380
      if ((uint32_t)(t102) != (uint32_t)((t80 & 0xff))) {
        // b62 @0x100003d0
        // b69 @0x10000440
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t101 + 0x1;
        // b75 @0x100004a0
        // b81 @0x10000500
        if (((t101 + 0x1) & 0x7) == 0x0) {
          // b86 @0x10000550
          goto L_0x10000240;
        } else {
          // b87 @0x10000560
          t2 = 0x18;
          t3 = 0x2a0;
          continue;
        }
      }
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4950;
      t4 = t80;
      t2 = 0xa;
      t5 = t80 & 0xffffffff;
      t6 = 0xff;
      _cse63 = t80 & 0xff;
      t7 = _cse63;
      t8 = 0x1b;
      t3 = _cse63;
      goto L_0x10000330;
    } else {
      goto L_0x100002d0;
    }
  }
L_0x100002d0:
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4950;
  t4 = 0x249;
  t5 = 0x4c;
  t6 = 0x0;
  t7 = 0x187594;
  t8 = 0x7;
L_0x10000330:
  // b52 @0x10000330
  _cse64 = __entry_x25 + 0xf0;
  t107 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t80;
  _cse66 = __entry_x25 + 0xd8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t108;
  _cse68 = __entry_x25 + 0xe8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t109;
  _cse70 = __entry_x25 + 0xf8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t107 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t107 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t107 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t107 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t107 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t107 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t107 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t107 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t107 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t107 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t107 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t107 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t118;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t107;
  t119 = sub_16e25c(__entry_x27, t4, t2, t5, t6, t7, t8, t3);
  _cse71 = t110 + 0x10;
  t120 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse71)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse71;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %795 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%793)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000790:
    // b122 @0x10000790
    t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b128 @0x100007f0
    // b132 @0x10000830
    // b138 @0x10000890
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xfefefefe00000000;
    // b143 @0x100008e0
    // b147 @0x10000920
    // b152 @0x10000970
    // b155 @0x100009a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b160 @0x100009f0
    _cse72 = t147 ^ (((uint64_t)((uint32_t)((t80 & 0xff))) & 0xffffffff) * 0x101010101010101);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~_cse72 & (_cse72 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b162 @0x10000a10
    _cse73 = t147 ^ (((uint64_t)((uint32_t)((t80 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse73 & (_cse73 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b164 @0x10000a30
      // b167 @0x10000a60
      t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t167 = (*(uint64_t*)((uint64_t*)((t166 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t167;
      // b170 @0x10000a90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t166 + 0x8;
      // b171 @0x10000aa0
      // b172 @0x10000ab0
      // b173 @0x10000ac0
      // b174 @0x10000ad0
      // b175 @0x10000ae0
      // b176 @0x10000af0
      // b177 @0x10000b00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808080808080;
      // b178 @0x10000b10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (~t167 & (t167 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b179 @0x10000b20
      if (((~t167 & (t167 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
        // b180 @0x10000b30
        goto L_0x100006c0;
      } else {
        // b181 @0x10000b40
        continue;
      }
    } else {
      // b165 @0x10000a40
      goto L_0x100006c0;
    }
  }
  while (true) {
L_0x10000720:
    // b115 @0x10000720
    t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t145 = (*(uint8_t*)((uint8_t*)((t144 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t145;
    // b123 @0x100007a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t144 + 0x1;
    // b129 @0x10000800
    if (t145 != 0x0) {
      // b133 @0x10000840
      // b139 @0x100008a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t80 & 0xff;
      // b144 @0x100008f0
      if ((uint32_t)(t145) == (uint32_t)((t80 & 0xff))) {
        // b148 @0x10000930
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4950;
        t4 = t80;
        t2 = 0xa;
        t5 = t80 & 0xffffffff;
        t6 = 0xff;
        t7 = t80 & 0xff;
        t8 = 0x1b;
        t3 = 0x1a;
        goto L_0x10000330;
      } else {
        // b149 @0x10000940
        continue;
      }
    } else {
      // b134 @0x10000850
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4950;
      t4 = 0x249;
      t2 = 0x18;
      t5 = 0x5;
      t6 = 0x0;
      t7 = 0x187594;
      t8 = 0x18;
      t3 = 0x173;
      goto L_0x10000330;
    }
  }
}
