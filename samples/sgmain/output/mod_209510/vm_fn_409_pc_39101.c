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
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t99, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111;
  uint64_t t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123;
  uint64_t t124, t125, t126, t127, t128, t129, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse29, _cse28;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse46, _cse47, _cse45, _cse48, _cse49, _cse50, _cse51, _cse53, _cse52;
  uint64_t _cse54, _cse55, _cse56, _cse57;
  uint32_t t72, t73;
  uint8_t t98, t100;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0xb0;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t9))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x8)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x18)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x28)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x38)))) = t13;
  _cse1 = __entry_x25 + 0xc8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x48)))) = t14;
  _cse3 = __entry_x25 + 0xd8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x58)))) = t15;
  _cse5 = __entry_x25 + 0xe8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x68)))) = t16;
  _cse7 = __entry_x25 + 0xf8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x78)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t9;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t22 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  // b2 @0x10000010
  if ((t22 | t23) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b7 @0x10000060
  if (t22 == 0x0) {
    // b10 @0x10000090
    t0 = 0x18;
    t1 = 0x240;
    goto L_0x10000050;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  if (t23 != 0x0) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    t39 = (*(uint64_t*)((uint64_t*)((t22 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62098c90;
    // b15 @0x100000e0
    t41 = sub_16e220(__entry_x27, 0x9, 0x0, t40, t39, 0x12, t22, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62098c90;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4b20;
    // b16 @0x100000f0
    _cse9 = __entry_x25 + 0x70;
    t42 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t42 - 0xb0;
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t42 + 0x8)))) = t43;
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t42 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t42 + 0x18)))) = t44;
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t42 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t42 + 0x28)))) = t45;
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t42 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t42 + 0x38)))) = t46;
    _cse10 = __entry_x25 + 0xc8;
    t47 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t42 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t42 + 0x48)))) = t47;
    _cse12 = __entry_x25 + 0xd8;
    t48 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t42 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t42 + 0x58)))) = t48;
    _cse14 = __entry_x25 + 0xe8;
    t49 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t42 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t42 + 0x68)))) = t49;
    _cse16 = __entry_x25 + 0xf8;
    t50 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t42 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t42 + 0x78)))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t53;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t42;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62098c90;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t54 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b17 @0x10000100
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t55 | t56;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
    // b18 @0x10000110
    t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 | 0x1;
    if ((t55 | t56) != 0x0) {
      // b19 @0x10000120
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57;
      // b23 @0x10000160
      if (t55 != 0x0) {
        // b25 @0x10000180
        // b27 @0x100001a0
        if (t56 != 0x0) {
          // b28 @0x100001b0
          // b30 @0x100001d0
          t72 = (*(uint32_t*)((uint32_t*)((t55 + t57))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t72;
          // b31 @0x100001e0
          t73 = (*(uint32_t*)((uint32_t*)((t56 + t57))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t73;
          // b32 @0x100001f0
          if (t72 == t73) {
            // b33 @0x10000200
            // b35 @0x10000220
            t74 = (*(uint64_t*)((uint64_t*)((t55 + 0x10))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74;
            t75 = (*(uint64_t*)((uint64_t*)((t56 + 0x10))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t75;
            // b36 @0x10000230
            if (t74 != 0x0) {
              // b38 @0x10000250
              // b40 @0x10000270
              if (t75 != 0x0) {
                // b43 @0x100002a0
                // b47 @0x100002e0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint16_t*)((uint16_t*)((t55 + 0x4))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4cb0;
                // b49 @0x10000300
                t78 = sub_16e220(__entry_x27, 0x18, 0xa, t75, 0x5, t55, 0x170cd4, 0x1e8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4cb0;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98b0;
L_0x10000330:
                // b52 @0x10000330
                _cse18 = __entry_x25 + 0x70;
                t79 = (*(uint64_t*)((uint64_t*)(_cse18)));
                (*(uint64_t*)((uint64_t*)(_cse18))) = t79 - 0x80;
                t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                (*(uint64_t*)((uint64_t*)(t79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                (*(uint64_t*)((uint64_t*)((t79 + 0x8)))) = t80;
                t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                (*(uint64_t*)((uint64_t*)((t79 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                (*(uint64_t*)((uint64_t*)((t79 + 0x18)))) = t81;
                t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                (*(uint64_t*)((uint64_t*)((t79 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                (*(uint64_t*)((uint64_t*)((t79 + 0x28)))) = t82;
                t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                (*(uint64_t*)((uint64_t*)((t79 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                (*(uint64_t*)((uint64_t*)((t79 + 0x38)))) = t83;
                _cse19 = __entry_x25 + 0xc8;
                t84 = (*(uint64_t*)((uint64_t*)(_cse19)));
                _cse20 = __entry_x25 + 0xc0;
                (*(uint64_t*)((uint64_t*)((t79 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
                (*(uint64_t*)((uint64_t*)((t79 + 0x48)))) = t84;
                _cse21 = __entry_x25 + 0xd8;
                t85 = (*(uint64_t*)((uint64_t*)(_cse21)));
                _cse22 = __entry_x25 + 0xd0;
                (*(uint64_t*)((uint64_t*)((t79 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
                (*(uint64_t*)((uint64_t*)((t79 + 0x58)))) = t85;
                _cse23 = __entry_x25 + 0xe8;
                t86 = (*(uint64_t*)((uint64_t*)(_cse23)));
                _cse24 = __entry_x25 + 0xe0;
                (*(uint64_t*)((uint64_t*)((t79 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
                (*(uint64_t*)((uint64_t*)((t79 + 0x68)))) = t86;
                _cse25 = __entry_x25 + 0xf8;
                t87 = (*(uint64_t*)((uint64_t*)(_cse25)));
                _cse26 = __entry_x25 + 0xf0;
                (*(uint64_t*)((uint64_t*)((t79 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
                (*(uint64_t*)((uint64_t*)((t79 + 0x78)))) = t87;
                t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                (*(uint64_t*)((uint64_t*)(_cse19))) = t88;
                t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                (*(uint64_t*)((uint64_t*)(_cse21))) = t89;
                t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                (*(uint64_t*)((uint64_t*)(_cse23))) = t90;
                (*(uint64_t*)((uint64_t*)(_cse26))) = t79;
                (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t91 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
                // b55 @0x10000360
                t92 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t92 | t93;
                // b60 @0x100003b0
                // b64 @0x100003f0
                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
                  // b67 @0x10000420
                  goto L_0x10000460;
                }
                goto L_0x10000430;
              }
              // b44 @0x100002b0
              t2 = 0x9;
              t3 = 0x10;
              goto L_0x10000150;
            }
            // b37 @0x10000240
            // b39 @0x10000260
            if (t75 != 0x0) {
              // b41 @0x10000280
              // b45 @0x100002c0
              t2 = 0x9;
              t3 = 0xe;
              goto L_0x10000150;
            }
            // b42 @0x10000290
            // b46 @0x100002d0
            t76 = (*(uint64_t*)((uint64_t*)((t55 + 0x18))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t76;
            t77 = (*(uint64_t*)((uint64_t*)((t56 + 0x18))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t77;
            // b48 @0x100002f0
            if (t76 == 0x0) {
              // b50 @0x10000310
              // b53 @0x10000340
              if (t77 == 0x0) {
                // b57 @0x10000380
                // b62 @0x100003d0
                t94 = (*(uint64_t*)((uint64_t*)((t55 + 0x20))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t94;
                t95 = (*(uint64_t*)((uint64_t*)((t56 + 0x20))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t95;
                // b65 @0x10000400
                if (t94 != 0x0) {
                  // b70 @0x10000450
                  // b74 @0x10000490
                  if (t95 != 0x0) {
                    // b78 @0x100004d0
                    // b84 @0x10000530
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint16_t*)((uint16_t*)((t55 + 0xc))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4e50;
                    // b87 @0x10000560
                    t117 = sub_16e220(__entry_x27, 0x18, 0xa, t95, 0x5, t55, 0x170cd4, 0x1e8);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4e50;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98b0;
                    goto L_0x10000330;
                  }
                  // b79 @0x100004e0
                  t2 = 0x9;
                  t3 = 0x20;
                  goto L_0x10000150;
                }
                // b69 @0x10000440
                goto L_0x10000480;
              }
              // b56 @0x10000370
              // b61 @0x100003c0
              t2 = 0x9;
              t3 = 0xe;
              goto L_0x10000150;
            }
            // b51 @0x10000320
            // b54 @0x10000350
            if (t77 == 0x0) {
              // b59 @0x100003a0
              t2 = 0x9;
              t3 = 0x18;
              goto L_0x10000150;
            }
            // b58 @0x10000390
            // b63 @0x100003e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint32_t*)((uint32_t*)((t55 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4d80;
            // b66 @0x10000410
            t96 = sub_16e220(__entry_x27, 0x9, 0x0, 0x170cd4, 0x12, 0x9, 0x50, 0xa);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4d80;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98b0;
            goto L_0x10000330;
          }
          // b34 @0x10000210
          t2 = 0x188;
          t3 = 0x1c;
          goto L_0x10000150;
        }
        // b29 @0x100001c0
        t2 = 0x19;
        t3 = 0x292;
        goto L_0x10000150;
      }
      // b26 @0x10000190
      t2 = 0x18;
      t3 = 0x0;
      goto L_0x10000150;
    }
    // b20 @0x10000130
    t2 = 0x1a;
    t3 = 0x0;
    goto L_0x10000150;
  }
  // b13 @0x100000c0
  t0 = 0x19;
  t1 = 0x292;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x1a;
  t1 = t23;
L_0x10000050:
  // b6 @0x10000050
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62098cb0;
  // b8 @0x10000070
  _cse27 = __entry_x25 + 0xf0;
  t25 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse29 = (uint32_t)(t24);
  _cse28 = _cse29 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
  _cse30 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t22 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse31 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse33 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t25 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t25 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t25 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t25 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t25 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t25 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t25;
  t37 = sub_16e25c(__entry_x27, _cse28, 0x249, 0x8, 0x0, t0, 0x187594, t1);
  _cse34 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %203 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%201)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000430:
  // b68 @0x10000430
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99a0;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0xc;
  t6 = t92;
  t7 = t93;
  t8 = 0x179d00;
L_0x10000470:
  // b72 @0x10000470
  _cse35 = __entry_x25 + 0xf0;
  t101 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xc8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t92;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t102;
  _cse37 = __entry_x25 + 0xd8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t103;
  _cse39 = __entry_x25 + 0xe8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t104;
  _cse41 = __entry_x25 + 0xf8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t101 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t101 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t101 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t101 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t101 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t101 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t101 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t101 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t101 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t101 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t101 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t113;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t101;
  t114 = sub_16e25c(__entry_x27, t4, 0x0, t5, t6, 0x1a, t7, t8);
  _cse42 = t105 + 0x10;
  t115 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %828 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%826)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000460:
    // b71 @0x10000460
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t98 = (*(uint8_t*)((uint8_t*)((t97 + t92))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t100 = (*(uint8_t*)((uint8_t*)((t99 + t92))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t100;
    // b75 @0x100004a0
    if ((uint32_t)(t98) == (uint32_t)(t100)) {
      // b80 @0x100004f0
      // b85 @0x10000540
      _cse43 = __entry_x25 + 0xd0;
      t116 = (*(uint64_t*)((uint64_t*)(_cse43)));
      (*(uint64_t*)((uint64_t*)(_cse43))) = t116 - 0x1;
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t97 + 0x1;
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99 + 0x1;
      // b91 @0x100005a0
      if ((t116 - 0x1) != 0x0) {
        // b92 @0x100005b0
        // b94 @0x100005d0
        continue;
      } else {
        // b93 @0x100005c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99a0;
        t4 = t100;
        t5 = 0x3;
        t6 = 0x1;
        t7 = 0x19;
        t8 = 0x292;
        goto L_0x10000470;
      }
    } else {
      goto L_0x10000500;
    }
  }
L_0x10000500:
  // b81 @0x10000500
  // b86 @0x10000550
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99c0;
  // b89 @0x10000580
  _cse44 = __entry_x25 + 0xf0;
  t118 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse46 = t98;
  _cse47 = t100;
  _cse45 = _cse46 - _cse47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t99;
  _cse48 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t97;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse46;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = _cse47;
  _cse49 = __entry_x25 + 0xf8;
  t119 = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t118 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t118)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t118 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t118 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t118 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t118 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t118 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t118 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t118 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t118 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t118 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t127;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t118;
  t128 = sub_16e25c(__entry_x27, _cse47, _cse47, _cse45, t99 | t92, 0x1d, t92, 0x187594);
  _cse50 = t119 + 0x10;
  t129 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %977 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%975)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000480:
  // b73 @0x10000480
  if (t95 != 0x0) {
    // b76 @0x100004b0
    // b82 @0x10000510
    t2 = 0x9;
    t3 = 0xe;
  } else {
    // b77 @0x100004c0
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 | 0x1;
    t2 = 0x9;
    t3 = 0x20;
  }
L_0x10000150:
  // b22 @0x10000150
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4ea0;
  // b24 @0x10000170
  _cse51 = __entry_x25 + 0xf0;
  t59 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse53 = (uint32_t)(t58);
  _cse52 = _cse53 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t58;
  _cse54 = __entry_x25 + 0xe8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t60;
  _cse56 = __entry_x25 + 0xf8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t59 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t59 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t59 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t59 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t59 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t59 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t59 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t59 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t59 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t59 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t59;
  t70 = sub_16e25c(__entry_x27, _cse52, 0x249, 0x1b, 0x0, t2, 0x187594, t3);
  _cse57 = t61 + 0x10;
  t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse57)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse57;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %455 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%453)), const:i64(0x3)), const:i64(0x63000000))");
}
