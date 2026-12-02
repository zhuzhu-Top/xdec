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
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t99, t100, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t135, t137, t138, t140, t141, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint64_t _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54;
  uint64_t _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66;
  uint64_t _cse67, _cse68, _cse69;
  uint8_t t98, t101, t134, t136, t139;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t13 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t13 - 0xb0;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x8)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x18)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x28)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x38)))) = t17;
  _cse1 = __entry_x25 + 0xc8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x48)))) = t18;
  _cse3 = __entry_x25 + 0xd8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x58)))) = t19;
  _cse5 = __entry_x25 + 0xe8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x68)))) = t20;
  _cse7 = __entry_x25 + 0xf8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x78)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t26 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t27 == 0x0) {
    // b6 @0x10000050
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62091ab0;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x17a1f4;
    t2 = 0x2a0;
    goto L_0x10000040;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t30 | t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x22;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62091b40;
  // b11 @0x100000a0
  _cse9 = t30 | t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  t44 = sub_16e220(__entry_x27, 0x0, _cse9, t30, _cse9, t30, t30 | t26, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62091b40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f6c0;
  // b13 @0x100000c0
  _cse10 = __entry_x25 + 0x70;
  t45 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t45 - 0xb0;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x18)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x28)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x38)))) = t49;
  _cse11 = __entry_x25 + 0xc8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x48)))) = t50;
  _cse13 = __entry_x25 + 0xd8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x58)))) = t51;
  _cse15 = __entry_x25 + 0xe8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x68)))) = t52;
  _cse17 = __entry_x25 + 0xf8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x78)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t56;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t45;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62091b40;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b15 @0x100000e0
  t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t59 | t60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f6e0;
  // b18 @0x10000110
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse19 = t59 | t63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse19;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t64 = sub_16e220(__entry_x27, 0x0, _cse19, t59, _cse19, /*undef*/0x0, t60, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213f6e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f770;
  // b19 @0x10000120
  _cse20 = __entry_x25 + 0x70;
  t65 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t65 - 0xb0;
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
  _cse21 = __entry_x25 + 0xc8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t65 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t65 + 0x48)))) = t70;
  _cse23 = __entry_x25 + 0xd8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t65 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t65 + 0x58)))) = t71;
  _cse25 = __entry_x25 + 0xe8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t65 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t65 + 0x68)))) = t72;
  _cse27 = __entry_x25 + 0xf8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t65 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t65 + 0x78)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t76;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t65;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x6213f6e0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t77 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b20 @0x10000130
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t78 & 0xff;
  // b21 @0x10000140
  if ((uint32_t)((t78 & 0xff)) != 0x0) {
    // b22 @0x10000150
    // b24 @0x10000170
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b26 @0x10000190
    if ((t79 & 0x7) == 0x0) {
      // b29 @0x100001c0
L_0x100001f0:
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1010101;
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x101010100000000;
      // b40 @0x10000270
      t100 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t100;
      // b45 @0x100002c0
      // b49 @0x10000300
      // b54 @0x10000350
      // b59 @0x100003a0
      // b64 @0x100003f0
      // b69 @0x10000440
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x8080808000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808080808080;
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (~t100 & (t100 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b81 @0x10000500
      if (((~t100 & (t100 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
        // b84 @0x10000530
        // b88 @0x10000570
        // b92 @0x100005b0
        goto L_0x10000610;
      }
      // b85 @0x10000540
L_0x10000580:
      // b89 @0x10000580
      _cse29 = (__entry_x25 + 0xc0);
      (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)(_cse29))) - 0x1;
      goto L_0x100005c0;
    }
    // b28 @0x100001b0
    t3 = 0x0;
    t4 = 0x1e5;
    goto L_0x100001e0;
  }
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcc0;
  // b25 @0x10000180
  t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse30 = t80 | t81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
  t82 = sub_16e220(__entry_x27, 0x0, _cse30, t80, _cse30, 0x17ca50, 0x1a, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213fcc0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140410;
  // b27 @0x100001a0
  _cse31 = __entry_x25 + 0x70;
  t83 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t83 - 0x80;
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x18)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x28)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x38)))) = t87;
  _cse32 = __entry_x25 + 0xc8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t83 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t83 + 0x48)))) = t88;
  _cse34 = __entry_x25 + 0xd8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t83 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t83 + 0x58)))) = t89;
  _cse36 = __entry_x25 + 0xe8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t83 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t83 + 0x68)))) = t90;
  _cse38 = __entry_x25 + 0xf8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t83 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t83 + 0x78)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t94;
  (*(uint64_t*)((uint64_t*)(_cse39))) = t83;
  (*(uint64_t*)((uint64_t*)(_cse38))) = 0x6213fcc0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t95 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b30 @0x100001d0
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b33 @0x10000200
  t99 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99 | t96;
  if ((t96 & 0x7) == 0x0) {
    // b37 @0x10000240
L_0x10000290:
    // b42 @0x10000290
    _cse40 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)(_cse40))) - 0x8;
    goto L_0x100002e0;
  }
  // b36 @0x10000230
  // b41 @0x10000280
  t101 = (*(uint8_t*)((uint8_t*)((t96 + t99))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t101;
  // b46 @0x100002d0
  // b50 @0x10000310
  if (t101 != 0x0) {
    // b55 @0x10000360
    // b60 @0x100003b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96 + 0x1;
    // b65 @0x10000400
    goto L_0x10000450;
  }
  goto L_0x10000370;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62091ab0;
  t0 = 0x4;
  t1 = 0x18;
  t2 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_16e2dc(__entry_x26, __entry_x27, 0x5ab70, t0, /*undef*/0x0, t1, /*undef*/0x0, t2);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62091ad0;
  // b8 @0x10000070
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62091ad0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  // b10 @0x10000090
  _cse41 = __entry_x25 + 0x70;
  t31 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t31 - 0xb0;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x18)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x28)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x38)))) = t35;
  _cse42 = __entry_x25 + 0xc8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x48)))) = t36;
  _cse44 = __entry_x25 + 0xd8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x58)))) = t37;
  _cse46 = __entry_x25 + 0xe8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x68)))) = t38;
  _cse48 = __entry_x25 + 0xf8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x78)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t42;
  (*(uint64_t*)((uint64_t*)(_cse49))) = t31;
  (*(uint64_t*)((uint64_t*)(_cse48))) = 0x62091ad0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t58 == 0x0) {
    // b16 @0x100000f0
    _cse50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %321 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%319)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b17 @0x10000100
  t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t58)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t58;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %329 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%327)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000370:
  // b56 @0x10000370
  t10 = 0x285;
  t11 = 0x0;
  t12 = 0x17b1b0;
L_0x100003c0:
  // b61 @0x100003c0
  t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140720;
  // b66 @0x10000410
  _cse51 = __entry_x25 + 0xf0;
  t119 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = t118 - t96;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t118;
  _cse53 = __entry_x25 + 0xd8;
  t120 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t120;
  _cse55 = __entry_x25 + 0xe8;
  t121 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t121;
  _cse57 = __entry_x25 + 0xf8;
  t122 = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t119 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t119)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t119 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t119 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t119 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t119 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t119 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t119 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t119 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t119 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t119 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t119 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t119 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t119 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t119 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t119 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t130;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t119;
  t131 = sub_16e25c(__entry_x27, t10, 0x19, 0x18, t11, t12, 0x187594, _cse52);
  _cse58 = t122 + 0x10;
  t132 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %926 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%924)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000450:
    // b70 @0x10000450
    t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b75 @0x100004a0
    if ((t133 & 0x7) == 0x0) {
      // b78 @0x100004d0
      goto L_0x10000290;
    } else {
      // b79 @0x100004e0
      // b82 @0x10000510
      t134 = (*(uint8_t*)((uint8_t*)((t133 + t99))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t134;
      // b86 @0x10000550
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t133 + 0x1;
      // b90 @0x10000590
      if (t134 != 0x0) {
        // b94 @0x100005d0
        continue;
      } else {
        // b95 @0x100005e0
        // b100 @0x10000630
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t133;
        t10 = 0x0;
        t11 = 0xffffffffffffffff;
        t12 = t133;
        goto L_0x100003c0;
      }
    }
  }
  while (true) {
L_0x100002e0:
    // b47 @0x100002e0
    t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t117 = (*(uint64_t*)((uint64_t*)((t116 + 0x8))));
    // b51 @0x10000320
    // b57 @0x10000380
    // b62 @0x100003d0
    // b67 @0x10000420
    // b71 @0x10000460
    // b76 @0x100004b0
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t117 & (t117 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b87 @0x10000560
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116 + 0x8;
    // b91 @0x100005a0
    if (((~t117 & (t117 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b96 @0x100005f0
      // b101 @0x10000640
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t117 & 0xff;
      // b104 @0x10000670
      if ((uint32_t)((t117 & 0xff)) != 0x0) {
        // b108 @0x100006b0
        // b112 @0x100006f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t99 | (t116 + 0x8);
        goto L_0x10000730;
      } else {
        // b109 @0x100006c0
        t10 = 0xe;
        t11 = 0x0;
        t12 = 0x18ac04;
        goto L_0x100003c0;
      }
    } else {
      // b97 @0x10000600
      continue;
    }
  }
  while (true) {
L_0x10000730:
    // b116 @0x10000730
    t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t139 = (*(uint8_t*)((uint8_t*)((t138 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t139;
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t138 + 0x1;
    // b122 @0x10000790
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t99 | (t138 + 0x1);
    if (t139 == 0x0) {
      // b124 @0x100007b0
      t10 = t139;
      t11 = 0x1b;
      t12 = 0x19;
      goto L_0x100003c0;
    } else {
      // b125 @0x100007c0
      continue;
    }
  }
  while (true) {
L_0x100001e0:
    // b31 @0x100001e0
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t98 = (*(uint8_t*)((uint8_t*)((t97 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98;
    // b34 @0x10000210
    if (t98 != 0x0) {
      // b38 @0x10000250
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t78 & 0xff;
      // b48 @0x100002f0
      if ((uint32_t)(t98) != (uint32_t)((t78 & 0xff))) {
        // b52 @0x10000330
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t97 + 0x1;
        // b63 @0x100003e0
        // b68 @0x10000430
        if (((t97 + 0x1) & 0x7) == 0x0) {
          // b72 @0x10000470
          goto L_0x100001f0;
        } else {
          // b73 @0x10000480
          t3 = 0x18;
          t4 = 0x2a0;
          continue;
        }
      }
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
      t5 = t78;
      t3 = 0xa;
      t6 = t78 & 0xffffffff;
      t7 = 0xff;
      _cse59 = t78 & 0xff;
      t8 = _cse59;
      t9 = 0x1b;
      t4 = _cse59;
      goto L_0x100002b0;
    } else {
      goto L_0x10000260;
    }
  }
L_0x10000260:
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
  t5 = 0x249;
  t6 = 0x4c;
  t7 = 0x0;
  t8 = 0x187594;
  t9 = 0x7;
L_0x100002b0:
  // b44 @0x100002b0
  _cse60 = __entry_x25 + 0xf0;
  t102 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t78;
  _cse62 = __entry_x25 + 0xd8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t103;
  _cse64 = __entry_x25 + 0xe8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t104;
  _cse66 = __entry_x25 + 0xf8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t102 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t102 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t102 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t102 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t102 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t102 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t102 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t102 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t102 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t102 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t102 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t102 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t102 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t102 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t102 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t113;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t102;
  t114 = sub_16e25c(__entry_x27, t5, t3, t6, t7, t8, t9, t4);
  _cse67 = t105 + 0x10;
  t115 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %716 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%714)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000610:
    // b98 @0x10000610
    t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b102 @0x10000650
    // b105 @0x10000680
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xfefefefe00000000;
    // b114 @0x10000710
    // b117 @0x10000740
    // b121 @0x10000780
    // b123 @0x100007a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b126 @0x100007d0
    _cse68 = t137 ^ (((uint64_t)((uint32_t)((t78 & 0xff))) & 0xffffffff) * 0x101010101010101);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~_cse68 & (_cse68 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b127 @0x100007e0
    _cse69 = t137 ^ (((uint64_t)((uint32_t)((t78 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse69 & (_cse69 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b128 @0x100007f0
      // b130 @0x10000810
      t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t141 = (*(uint64_t*)((uint64_t*)((t140 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t141;
      // b131 @0x10000820
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t140 + 0x8;
      // b132 @0x10000830
      // b133 @0x10000840
      // b134 @0x10000850
      // b135 @0x10000860
      // b136 @0x10000870
      // b137 @0x10000880
      // b138 @0x10000890
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808080808080;
      // b139 @0x100008a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (~t141 & (t141 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b140 @0x100008b0
      if (((~t141 & (t141 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
        // b141 @0x100008c0
        goto L_0x10000580;
      } else {
        // b142 @0x100008d0
        continue;
      }
    } else {
      // b129 @0x10000800
      goto L_0x10000580;
    }
  }
  while (true) {
L_0x100005c0:
    // b93 @0x100005c0
    t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t136 = (*(uint8_t*)((uint8_t*)((t135 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t136;
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t135 + 0x1;
    // b103 @0x10000660
    if (t136 != 0x0) {
      // b106 @0x10000690
      // b111 @0x100006e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t78 & 0xff;
      // b115 @0x10000720
      if ((uint32_t)(t136) == (uint32_t)((t78 & 0xff))) {
        // b118 @0x10000750
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
        t5 = t78;
        t3 = 0xa;
        t6 = t78 & 0xffffffff;
        t7 = 0xff;
        t8 = t78 & 0xff;
        t9 = 0x1b;
        t4 = 0x1a;
        goto L_0x100002b0;
      } else {
        // b119 @0x10000760
        continue;
      }
    } else {
      // b107 @0x100006a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
      t5 = 0x249;
      t3 = 0x18;
      t6 = 0x5;
      t7 = 0x0;
      t8 = 0x187594;
      t9 = 0x18;
      t4 = 0x173;
      goto L_0x100002b0;
    }
  }
}
