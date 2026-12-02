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
  uint64_t t24, t25, t26, t27, t28, t29, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t70, t71, t72, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t93, t94, t95, t96, t97, t98, t99, t100;
  uint64_t t101, t102, t103, t104, t105, t106, t107, t108, t111, t113, t114, t115;
  uint64_t t116, t117, t118, t119, t120, t121, t122, t123, t124, t125, t126, t127;
  uint64_t t128, t129, t131, t133, t134, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint64_t _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54;
  uint8_t t30, t31, t69, t73, t92, t109, t110, t112, t130, t132;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t15 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t15 - 0xd0;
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
  t27 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t30 = (*(uint8_t*)((uint8_t*)((t28 + t29))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30;
  // b2 @0x10000010
  if (t30 != 0x0) {
    // b3 @0x10000020
    // b5 @0x10000040
    t31 = (*(uint8_t*)((uint8_t*)((t28 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t31;
    // b7 @0x10000060
    if (t31 == 0x0) {
      // b9 @0x10000080
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4180;
      t0 = 0xd0;
      t1 = 0x17ca50;
      goto L_0x10000050;
    }
    // b10 @0x10000090
    // b12 @0x100000b0
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t48 - 0x8)))) = t29;
    (*(uint64_t*)((uint64_t*)((t48 - 0x10)))) = t29;
    (*(uint64_t*)((uint64_t*)((t48 - 0x18)))) = t29;
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((t48 - 0x20)))) = t29;
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t28 + 0x1;
    // b20 @0x10000130
    // b23 @0x10000160
    goto L_0x100001a0;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4180;
  t0 = 0x17ca50;
  t1 = 0x0; /* t1: never set up on this edge */
L_0x10000050:
  // b6 @0x10000050
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse9 = t29 | t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  t33 = sub_16e220(__entry_x27, 0x0, _cse9, t29, _cse9, t0, t1, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620f4180;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4410;
  // b8 @0x10000070
  _cse10 = __entry_x25 + 0x70;
  t34 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t34 - 0xb0;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x18)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x28)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x38)))) = t38;
  _cse11 = __entry_x25 + 0xc8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x48)))) = t39;
  _cse13 = __entry_x25 + 0xd8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x58)))) = t40;
  _cse15 = __entry_x25 + 0xe8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x68)))) = t41;
  _cse17 = __entry_x25 + 0xf8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x78)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t45;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620f4180;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b11 @0x100000a0
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t47 & 0xff;
  // b13 @0x100000c0
  if ((uint32_t)((t47 & 0xff)) == 0x0) {
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4960;
    // b19 @0x10000120
    t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse19 = t50 | t51;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
    t52 = sub_16e220(__entry_x27, 0x0, _cse19, t50, _cse19, 0x17ca50, 0x1a, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620f4960;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f3620;
    // b22 @0x10000150
    _cse20 = __entry_x25 + 0x70;
    t53 = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t53 - 0x80;
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t53 + 0x8)))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t53 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t53 + 0x18)))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t53 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t53 + 0x28)))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t53 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t53 + 0x38)))) = t57;
    _cse21 = __entry_x25 + 0xc8;
    t58 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t53 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t53 + 0x48)))) = t58;
    _cse23 = __entry_x25 + 0xd8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t53 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t53 + 0x58)))) = t59;
    _cse25 = __entry_x25 + 0xe8;
    t60 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t53 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t53 + 0x68)))) = t60;
    _cse27 = __entry_x25 + 0xf8;
    t61 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t53 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((t53 + 0x78)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t64;
    (*(uint64_t*)((uint64_t*)(_cse28))) = t53;
    (*(uint64_t*)((uint64_t*)(_cse27))) = 0x620f4960;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t65 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b26 @0x10000190
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b30 @0x100001d0
    t70 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t70 | t66;
    if ((t66 & 0x7) != 0x0) {
      // b34 @0x10000210
      // b40 @0x10000270
      t73 = (*(uint8_t*)((uint8_t*)((t66 + t70))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t73;
      // b46 @0x100002d0
      // b51 @0x10000320
      if (t73 == 0x0) {
        goto L_0x10000390;
      }
      // b57 @0x10000380
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66 + 0x1;
      // b69 @0x10000440
      goto L_0x100004a0;
    }
    // b35 @0x10000220
L_0x10000280:
    // b41 @0x10000280
    _cse29 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)(_cse29))) - 0x8;
    goto L_0x100002e0;
  }
  // b15 @0x100000e0
  // b18 @0x10000110
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b21 @0x10000140
  if ((t49 & 0x7) == 0x0) {
    // b25 @0x10000180
L_0x100001c0:
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1010101;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x101010100000000;
    // b39 @0x10000260
    t72 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72;
    // b45 @0x100002c0
    // b50 @0x10000310
    // b56 @0x10000370
    // b62 @0x100003d0
    // b68 @0x10000430
    // b74 @0x10000490
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808080808080;
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (~t72 & (t72 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b91 @0x100005a0
    if (((~t72 & (t72 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b95 @0x100005e0
      // b100 @0x10000630
      // b106 @0x10000690
      goto L_0x10000710;
    }
    // b96 @0x100005f0
L_0x10000640:
    // b101 @0x10000640
    _cse30 = (__entry_x25 + 0xc0);
    (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)(_cse30))) - 0x1;
    goto L_0x100006a0;
  }
  // b24 @0x10000170
  t2 = 0x0;
  t3 = 0x1e5;
  goto L_0x100001b0;
  while (true) {
L_0x100001a0:
    // b27 @0x100001a0
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)(t67) >> 0x3)) & 0x18;
    // b36 @0x10000230
    t71 = (*(uint64_t*)((uint64_t*)(((t48 - 0x20) + ((uint64_t)(((uint32_t)(t67) >> 0x3)) & 0x18)))));
    // b42 @0x10000290
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1 << (t67 & 0x3f);
    // b53 @0x10000340
    // b60 @0x100003b0
    (*(uint64_t*)((uint64_t*)(((t48 - 0x20) + ((uint64_t)(((uint32_t)(t67) >> 0x3)) & 0x18))))) = t71 | (0x1 << (t67 & 0x3f));
    // b66 @0x10000410
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t92 = (*(uint8_t*)((uint8_t*)((t91 + t29))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t92;
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91 + 0x1;
    // b77 @0x100004c0
    if (t92 != 0x0) {
      // b83 @0x10000520
      // b89 @0x10000580
      continue;
    } else {
      // b84 @0x10000530
      // b90 @0x10000590
      t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t109 = (*(uint8_t*)((uint8_t*)((t108 + t29))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t109;
      // b94 @0x100005d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t29 | t108;
      // b99 @0x10000620
      if (t109 != 0x0) {
        // b104 @0x10000670
        // b112 @0x100006f0
        goto L_0x10000750;
      } else {
        goto L_0x10000680;
      }
    }
  }
L_0x10000680:
  // b105 @0x10000680
  t12 = 0x285;
  t13 = 0x0;
  t14 = 0x17b1b0;
L_0x10000700:
  // b113 @0x10000700
  t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4400;
  // b119 @0x10000760
  _cse31 = t113 - t108;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
  _cse32 = __entry_x25 + 0xd8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t48 - 0x20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t116;
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t71 | (0x1 << (t67 & 0x3f));
  _cse34 = __entry_x25 + 0xf8;
  t117 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t48 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t48 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t48 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t48 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t48 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t48 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t48 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t48 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t48 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t125;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t48;
  t126 = sub_16e25c(__entry_x27, t12, 0x8, 0x18, t13, t14, 0x187594, _cse31);
  _cse35 = t117 + 0x10;
  t127 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1169 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1167)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000750:
    // b118 @0x10000750
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b123 @0x100007a0
    // b129 @0x10000800
    t128 = (*(uint64_t*)((uint64_t*)(((t48 - 0x20) + ((uint64_t)(((uint32_t)(t115) >> 0x3)) & 0x18)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t128;
    // b134 @0x10000850
    // b138 @0x10000890
    // b143 @0x100008e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t128 & (0x1 << (t115 & 0x3f));
    // b146 @0x10000910
    if ((t128 & (0x1 << (t115 & 0x3f))) == 0x0) {
      // b150 @0x10000950
      // b153 @0x10000980
      t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      t132 = (*(uint8_t*)((uint8_t*)((t131 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132;
      // b155 @0x100009a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t131 + 0x1;
      // b158 @0x100009d0
      if (t132 == 0x0) {
        // b160 @0x100009f0
        t12 = 0x0;
        t13 = 0x1b;
        t14 = t131 + 0x1;
        goto L_0x10000700;
      } else {
        // b161 @0x10000a00
        continue;
      }
    } else {
      // b151 @0x10000960
      t12 = 0x181550;
      t13 = 0x6;
      t14 = t115 & 0x3f;
      goto L_0x10000700;
    }
  }
L_0x10000390:
  // b58 @0x10000390
  t9 = 0x285;
  t10 = 0x0;
  t11 = 0x17b1b0;
L_0x100003f0:
  // b64 @0x100003f0
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f3930;
  // b70 @0x10000450
  _cse36 = __entry_x25 + 0xf0;
  t93 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = t90 - t66;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t90;
  _cse38 = __entry_x25 + 0xd8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t94;
  _cse40 = __entry_x25 + 0xe8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t95;
  _cse42 = __entry_x25 + 0xf8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t93 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t93 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t93 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t93 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t93 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t93 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t93 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t93 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t93 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t93 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t93 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t104;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t93;
  t105 = sub_16e25c(__entry_x27, t9, 0x19, 0x18, t10, t11, 0x187594, _cse37);
  _cse43 = t96 + 0x10;
  t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse43)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse43;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %820 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%818)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100004a0:
    // b75 @0x100004a0
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b81 @0x10000500
    if ((t107 & 0x7) == 0x0) {
      // b86 @0x10000550
      goto L_0x10000280;
    } else {
      // b87 @0x10000560
      // b92 @0x100005b0
      t110 = (*(uint8_t*)((uint8_t*)((t107 + t70))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t110;
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107 + 0x1;
      // b102 @0x10000650
      if (t110 != 0x0) {
        // b108 @0x100006b0
        continue;
      } else {
        // b109 @0x100006c0
        // b116 @0x10000730
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107;
        t9 = 0x0;
        t10 = 0xffffffffffffffff;
        t11 = t107;
        goto L_0x100003f0;
      }
    }
  }
  while (true) {
L_0x100002e0:
    // b47 @0x100002e0
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t89 = (*(uint64_t*)((uint64_t*)((t88 + 0x8))));
    // b52 @0x10000330
    // b59 @0x100003a0
    // b65 @0x10000400
    // b71 @0x10000460
    // b76 @0x100004b0
    // b82 @0x10000510
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b93 @0x100005c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t89 & (t89 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b98 @0x10000610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88 + 0x8;
    // b103 @0x10000660
    if (((~t89 & (t89 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b110 @0x100006d0
      // b117 @0x10000740
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t89 & 0xff;
      // b122 @0x10000790
      if ((uint32_t)((t89 & 0xff)) != 0x0) {
        // b127 @0x100007e0
        // b132 @0x10000830
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t70 | (t88 + 0x8);
        goto L_0x10000880;
      } else {
        // b128 @0x100007f0
        t9 = 0xe;
        t10 = 0x0;
        t11 = 0x18ac04;
        goto L_0x100003f0;
      }
    } else {
      // b111 @0x100006e0
      continue;
    }
  }
  while (true) {
L_0x10000880:
    // b137 @0x10000880
    t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t130 = (*(uint8_t*)((uint8_t*)((t129 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t130;
    // b142 @0x100008d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t129 + 0x1;
    // b145 @0x10000900
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t70 | (t129 + 0x1);
    if (t130 == 0x0) {
      // b148 @0x10000930
      t9 = t130;
      t10 = 0x1b;
      t11 = 0x19;
      goto L_0x100003f0;
    } else {
      // b149 @0x10000940
      continue;
    }
  }
  while (true) {
L_0x100001b0:
    // b28 @0x100001b0
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t69 = (*(uint8_t*)((uint8_t*)((t68 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t69;
    // b32 @0x100001f0
    if (t69 != 0x0) {
      // b37 @0x10000240
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t47 & 0xff;
      // b49 @0x10000300
      if ((uint32_t)(t69) != (uint32_t)((t47 & 0xff))) {
        // b54 @0x10000350
        // b61 @0x100003c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t68 + 0x1;
        // b67 @0x10000420
        // b73 @0x10000480
        if (((t68 + 0x1) & 0x7) == 0x0) {
          // b78 @0x100004d0
          goto L_0x100001c0;
        } else {
          // b79 @0x100004e0
          t2 = 0x18;
          t3 = 0x2a0;
          continue;
        }
      }
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4950;
      t4 = t47;
      t2 = 0xa;
      t5 = t47 & 0xffffffff;
      t6 = 0xff;
      _cse44 = t47 & 0xff;
      t7 = _cse44;
      t8 = 0x1b;
      t3 = _cse44;
      goto L_0x100002b0;
    } else {
      goto L_0x10000250;
    }
  }
L_0x10000250:
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4950;
  t4 = 0x249;
  t5 = 0x4c;
  t6 = 0x0;
  t7 = 0x187594;
  t8 = 0x7;
L_0x100002b0:
  // b44 @0x100002b0
  _cse45 = __entry_x25 + 0xf0;
  t74 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t47;
  _cse47 = __entry_x25 + 0xd8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t75;
  _cse49 = __entry_x25 + 0xe8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t76;
  _cse51 = __entry_x25 + 0xf8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t74 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t74 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t74 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t74 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t74 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t74 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t74 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t74 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t74 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t74 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t74 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t74 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t74;
  t86 = sub_16e25c(__entry_x27, t4, t2, t5, t6, t7, t8, t3);
  _cse52 = t77 + 0x10;
  t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %572 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%570)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000710:
    // b114 @0x10000710
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b120 @0x10000770
    // b124 @0x100007b0
    // b130 @0x10000810
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xfefefefe00000000;
    // b135 @0x10000860
    // b139 @0x100008a0
    // b144 @0x100008f0
    // b147 @0x10000920
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b152 @0x10000970
    _cse53 = t114 ^ (((uint64_t)((uint32_t)((t47 & 0xff))) & 0xffffffff) * 0x101010101010101);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~_cse53 & (_cse53 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b154 @0x10000990
    _cse54 = t114 ^ (((uint64_t)((uint32_t)((t47 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse54 & (_cse54 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b156 @0x100009b0
      // b159 @0x100009e0
      t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t134 = (*(uint64_t*)((uint64_t*)((t133 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t134;
      // b162 @0x10000a10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t133 + 0x8;
      // b163 @0x10000a20
      // b164 @0x10000a30
      // b165 @0x10000a40
      // b166 @0x10000a50
      // b167 @0x10000a60
      // b168 @0x10000a70
      // b169 @0x10000a80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808080808080;
      // b170 @0x10000a90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (~t134 & (t134 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b171 @0x10000aa0
      if (((~t134 & (t134 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
        // b172 @0x10000ab0
        goto L_0x10000640;
      } else {
        // b173 @0x10000ac0
        continue;
      }
    } else {
      // b157 @0x100009c0
      goto L_0x10000640;
    }
  }
  while (true) {
L_0x100006a0:
    // b107 @0x100006a0
    t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t112 = (*(uint8_t*)((uint8_t*)((t111 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t112;
    // b115 @0x10000720
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t111 + 0x1;
    // b121 @0x10000780
    if (t112 != 0x0) {
      // b125 @0x100007c0
      // b131 @0x10000820
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t47 & 0xff;
      // b136 @0x10000870
      if ((uint32_t)(t112) == (uint32_t)((t47 & 0xff))) {
        // b140 @0x100008b0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4950;
        t4 = t47;
        t2 = 0xa;
        t5 = t47 & 0xffffffff;
        t6 = 0xff;
        t7 = t47 & 0xff;
        t8 = 0x1b;
        t3 = 0x1a;
        goto L_0x100002b0;
      } else {
        // b141 @0x100008c0
        continue;
      }
    } else {
      // b126 @0x100007d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4950;
      t4 = 0x249;
      t2 = 0x18;
      t5 = 0x5;
      t6 = 0x0;
      t7 = 0x187594;
      t8 = 0x18;
      t3 = 0x173;
      goto L_0x100002b0;
    }
  }
}
