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
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t144, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse10, _cse9, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48;
  uint64_t _cse49, _cse51, _cse50, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60;
  uint64_t _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse73;
  uint64_t _cse72, _cse74, _cse75, _cse76, _cse77;
  uint8_t t72, t143, t145;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xb0;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t5))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x8)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x18)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x28)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x38)))) = t9;
  _cse1 = __entry_x25 + 0xc8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x48)))) = t10;
  _cse3 = __entry_x25 + 0xd8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x58)))) = t11;
  _cse5 = __entry_x25 + 0xe8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x68)))) = t12;
  _cse7 = __entry_x25 + 0xf8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x78)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t5;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t18 | t19;
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) != 0x0) {
    // b3 @0x10000020
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d8d40;
    // b5 @0x10000040
    _cse10 = t18 | t19;
    _cse9 = t18 | _cse10;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
    t20 = sub_16e220(__entry_x27, 0x0, _cse9, t18, _cse9, 0x18, t18, 0x1b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d8d40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f3540;
    // b7 @0x10000060
    _cse11 = __entry_x25 + 0x70;
    t22 = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t22 - 0xb0;
    t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t22 + 0x8)))) = t23;
    t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t22 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t22 + 0x18)))) = t24;
    t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t22 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t22 + 0x28)))) = t25;
    t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t22 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t22 + 0x38)))) = t26;
    _cse12 = __entry_x25 + 0xc8;
    t27 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t22 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t22 + 0x48)))) = t27;
    _cse14 = __entry_x25 + 0xd8;
    t28 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t22 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t22 + 0x58)))) = t28;
    _cse16 = __entry_x25 + 0xe8;
    t29 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t22 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t22 + 0x68)))) = t29;
    _cse18 = __entry_x25 + 0xf8;
    t30 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t22 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((t22 + 0x78)))) = t30;
    t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t31;
    t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t32;
    t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t33;
    (*(uint64_t*)((uint64_t*)(_cse19))) = t22;
    (*(uint64_t*)((uint64_t*)(_cse18))) = 0x620d8d40;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t34 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f3550;
    // b9 @0x10000080
    t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse20 = t48 | t49;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t50 = sub_16e220(__entry_x27, 0x0, _cse20, t48, _cse20, /*undef*/0x0, /*undef*/0x0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620f3550;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f3620;
    // b11 @0x100000a0
    _cse21 = __entry_x25 + 0x70;
    t52 = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t52 - 0x80;
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x8)))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x18)))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x28)))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x38)))) = t56;
    _cse22 = __entry_x25 + 0xc8;
    t57 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t52 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t52 + 0x48)))) = t57;
    _cse24 = __entry_x25 + 0xd8;
    t58 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t52 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t52 + 0x58)))) = t58;
    _cse26 = __entry_x25 + 0xe8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t52 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t52 + 0x68)))) = t59;
    _cse28 = __entry_x25 + 0xf8;
    t60 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t52 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((t52 + 0x78)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t63;
    (*(uint64_t*)((uint64_t*)(_cse29))) = t52;
    (*(uint64_t*)((uint64_t*)(_cse28))) = 0x620f3550;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t64 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b14 @0x100000d0
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b17 @0x10000100
    t68 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t68 | t65;
    if ((t65 & 0x7) == 0x0) {
      // b22 @0x10000150
L_0x100001a0:
      // b27 @0x100001a0
      _cse30 = (__entry_x25 + 0xc8);
      (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)(_cse30))) - 0x8;
      goto L_0x100001f0;
    }
    // b21 @0x10000140
    // b26 @0x10000190
    t72 = (*(uint8_t*)((uint8_t*)((t65 + t68))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t72;
    // b31 @0x100001e0
    // b37 @0x10000240
    if (t72 != 0x0) {
      // b42 @0x10000290
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t65 + 0x1;
      // b53 @0x10000340
      goto L_0x10000380;
    }
    goto L_0x100002a0;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18 | (t18 | t19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t18 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d8d10;
  // b6 @0x10000050
  t21 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0x9, 0x0, t18, t18 | t19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d8d10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8700;
  // b8 @0x10000070
  _cse31 = __entry_x25 + 0x70;
  t35 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t35 - 0xd0;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x18)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x28)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x38)))) = t39;
  _cse32 = __entry_x25 + 0xc8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x48)))) = t40;
  _cse34 = __entry_x25 + 0xd8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x58)))) = t41;
  _cse36 = __entry_x25 + 0xe8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x68)))) = t42;
  _cse38 = __entry_x25 + 0xf8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x78)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t46;
  (*(uint64_t*)((uint64_t*)(_cse39))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse38))) = 0x620d8d10;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t47 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
  // b10 @0x10000090
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t51 == 0x0) {
    // b13 @0x100000c0
    t0 = 0x181aa8;
L_0x100000f0:
    // b16 @0x100000f0
    t67 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    goto L_0x10000130;
  }
  // b12 @0x100000b0
  // b15 @0x100000e0
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t66 != 0x0) {
    // b19 @0x10000120
    // b23 @0x10000160
    t70 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t70 | t51;
    t71 = (*(uint64_t*)((uint64_t*)((t66 + t70))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t71;
    // b28 @0x100001b0
    if (t71 != 0x0) {
      goto L_0x10000210;
    }
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b87f0;
    // b39 @0x10000260
    t89 = sub_16e220(__entry_x27, 0x18, 0x2a0, t71, 0x0, 0x170cd4, 0x0, t70 | t51);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b87f0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b7890;
    // b45 @0x100002c0
    _cse40 = __entry_x25 + 0x70;
    t91 = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)(_cse40))) = t91 - 0xb0;
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t91))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x8)))) = t92;
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x18)))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x28)))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x38)))) = t95;
    _cse41 = __entry_x25 + 0xc8;
    t96 = (*(uint64_t*)((uint64_t*)(_cse41)));
    _cse42 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t91 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((t91 + 0x48)))) = t96;
    _cse43 = __entry_x25 + 0xd8;
    t97 = (*(uint64_t*)((uint64_t*)(_cse43)));
    _cse44 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t91 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
    (*(uint64_t*)((uint64_t*)((t91 + 0x58)))) = t97;
    _cse45 = __entry_x25 + 0xe8;
    t98 = (*(uint64_t*)((uint64_t*)(_cse45)));
    _cse46 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t91 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
    (*(uint64_t*)((uint64_t*)((t91 + 0x68)))) = t98;
    _cse47 = __entry_x25 + 0xf8;
    t99 = (*(uint64_t*)((uint64_t*)(_cse47)));
    _cse48 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t91 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
    (*(uint64_t*)((uint64_t*)((t91 + 0x78)))) = t99;
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t100;
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = t101;
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = t102;
    (*(uint64_t*)((uint64_t*)(_cse48))) = t91;
    (*(uint64_t*)((uint64_t*)(_cse47))) = 0x620b87f0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t103 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b50 @0x10000310
    t106 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse49 = __entry_x25 + 0xc0;
    t107 = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t106 | t107;
    (*(uint64_t*)((uint64_t*)(_cse49))) = 0x0;
    // b56 @0x10000370
    if ((t106 | t107) == 0x0) {
      goto L_0x100003b0;
    }
    // b59 @0x100003a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b78e0;
    // b63 @0x100003e0
    _cse51 = t106 | t107;
    _cse50 = t106 | _cse51;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse50;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b78e0;
    t125 = sub_161474(__entry_x28, __entry_x27, 0x25, 0x0, t106, 0x1a, _cse51, _cse50);
    if (t125 == 0x0) {
      // b68 @0x10000430
      _cse52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t141 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1060 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1058)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b69 @0x10000440
    t142 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t125)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t125;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1068 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1066)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003b0:
    // b60 @0x100003b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b7d20;
    // b64 @0x100003f0
    _cse53 = __entry_x25 + 0xf0;
    t126 = (*(uint64_t*)((uint64_t*)(_cse53)));
    _cse54 = __entry_x25 + 0xc8;
    t127 = (*(uint64_t*)((uint64_t*)(_cse54)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t127;
    _cse55 = __entry_x25 + 0xd8;
    t128 = (*(uint64_t*)((uint64_t*)(_cse55)));
    _cse56 = t106 | t107;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse56;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t128;
    _cse57 = __entry_x25 + 0xe8;
    t129 = (*(uint64_t*)((uint64_t*)(_cse57)));
    _cse58 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t129;
    _cse59 = __entry_x25 + 0xf8;
    t130 = (*(uint64_t*)((uint64_t*)(_cse59)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t130;
    t131 = (*(uint64_t*)((uint64_t*)((t126 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t126)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t131;
    t132 = (*(uint64_t*)((uint64_t*)((t126 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t132;
    t133 = (*(uint64_t*)((uint64_t*)((t126 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t133;
    t134 = (*(uint64_t*)((uint64_t*)((t126 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t134;
    t135 = (*(uint64_t*)((uint64_t*)((t126 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse54))) = t135;
    t136 = (*(uint64_t*)((uint64_t*)((t126 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse55))) = t136;
    t137 = (*(uint64_t*)((uint64_t*)((t126 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t126 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse57))) = t137;
    t138 = (*(uint64_t*)((uint64_t*)((t126 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t126 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse59))) = t138;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t126;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t139 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x46, 0x292, 0x1a, _cse56, t107);
    _cse60 = t130 + 0x10;
    t140 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse60)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse60;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1032 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1030)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b88a0;
    // b40 @0x10000270
    t90 = sub_16e2dc(__entry_x26, __entry_x27, 0x495b4, t71, 0xd, t51, 0x0, t70 | t51);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t90;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b88c0;
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b88c0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t104 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t104 == 0x0) {
      // b51 @0x10000320
      _cse61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t108 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %797 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%795)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b52 @0x10000330
    t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t104)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t104;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %805 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%803)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
    // b18 @0x10000110
    t0 = 0x2a0;
    goto L_0x100000f0;
  }
  goto L_0x10000110;
L_0x100002a0:
  // b43 @0x100002a0
  t2 = 0x285;
  t3 = 0x0;
  t4 = 0x17b1b0;
L_0x100002f0:
  // b48 @0x100002f0
  t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f3930;
  // b54 @0x10000350
  _cse62 = __entry_x25 + 0xf0;
  t110 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = t105 - t65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t105;
  _cse64 = __entry_x25 + 0xd8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t111;
  _cse66 = __entry_x25 + 0xe8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t112;
  _cse68 = __entry_x25 + 0xf8;
  t113 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t110 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t110 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t110 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t110 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t110 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t110 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t110 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t110 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t110 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t110 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t110 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t121;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t110;
  t122 = sub_16e25c(__entry_x27, t2, 0x19, 0x18, t3, t4, 0x187594, _cse63);
  _cse69 = t113 + 0x10;
  t123 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse69)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse69;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %891 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%889)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000380:
    // b57 @0x10000380
    t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b61 @0x100003c0
    if ((t124 & 0x7) == 0x0) {
      // b65 @0x10000400
      goto L_0x100001a0;
    } else {
      // b66 @0x10000410
      // b70 @0x10000450
      t143 = (*(uint8_t*)((uint8_t*)((t124 + t68))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t143;
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t124 + 0x1;
      // b74 @0x10000490
      if (t143 != 0x0) {
        // b76 @0x100004b0
        continue;
      } else {
        // b77 @0x100004c0
        // b80 @0x100004f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t124;
        t2 = 0x0;
        t3 = 0xffffffffffffffff;
        t4 = t124;
        goto L_0x100002f0;
      }
    }
  }
  while (true) {
L_0x100001f0:
    // b32 @0x100001f0
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t74 = (*(uint64_t*)((uint64_t*)((t73 + 0x8))));
    // b38 @0x10000250
    // b44 @0x100002b0
    // b49 @0x10000300
    // b55 @0x10000360
    // b58 @0x10000390
    // b62 @0x100003d0
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b71 @0x10000460
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t74 & (t74 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b73 @0x10000480
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73 + 0x8;
    // b75 @0x100004a0
    if (((~t74 & (t74 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b78 @0x100004d0
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t74 & 0xff;
      // b82 @0x10000510
      if ((uint32_t)((t74 & 0xff)) != 0x0) {
        // b83 @0x10000520
        // b85 @0x10000540
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t68 | (t73 + 0x8);
        goto L_0x10000560;
      } else {
        // b84 @0x10000530
        t2 = 0xe;
        t3 = 0x0;
        t4 = 0x18ac04;
        goto L_0x100002f0;
      }
    } else {
      // b79 @0x100004e0
      continue;
    }
  }
  while (true) {
L_0x10000560:
    // b87 @0x10000560
    t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t145 = (*(uint8_t*)((uint8_t*)((t144 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t145;
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144 + 0x1;
    // b89 @0x10000580
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t68 | (t144 + 0x1);
    if (t145 == 0x0) {
      // b90 @0x10000590
      t2 = t145;
      t3 = 0x1b;
      t4 = 0x19;
      goto L_0x100002f0;
    } else {
      // b91 @0x100005a0
      continue;
    }
  }
L_0x10000130:
  // b20 @0x10000130
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t69 != 0x0) {
    // b24 @0x10000170
    // b29 @0x100001c0
    // b35 @0x10000220
    (*(uint32_t*)((uint32_t*)((t69 + t67)))) = 0x1;
    // b41 @0x10000280
    t1 = 0x1;
    t0 = 0x0;
  } else {
    // b25 @0x10000180
    t1 = 0x1a;
  }
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8b20;
  // b36 @0x10000230
  _cse70 = __entry_x25 + 0xf0;
  t75 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xc8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse73 = (uint32_t)(t67);
  _cse72 = _cse73 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t67;
  _cse74 = __entry_x25 + 0xe8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t77;
  _cse76 = __entry_x25 + 0xf8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse76)));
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
  (*(uint64_t*)((uint64_t*)(_cse71))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t75 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t75 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t75 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t75 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t75 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t86;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t75;
  t87 = sub_16e25c(__entry_x27, _cse72, 0x249, 0x1b, 0x0, t1, 0x187594, t0);
  _cse77 = t78 + 0x10;
  t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %628 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%626)), const:i64(0x3)), const:i64(0x63000000))");
}
