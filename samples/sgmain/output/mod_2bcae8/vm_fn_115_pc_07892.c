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
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t102, t103, t104, t105, t107, t108, t109, t110, t111, t112;
  uint64_t t113, t114, t115, t116, t117, t118, t119, t120, t121, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57;
  uint32_t t29, t63, t82, t101;
  uint8_t t106, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint8_t t133, t134, t135, t136, t137, t138, t139, t140;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0xd0;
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
  t22 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t25 = (*(uint64_t*)((uint64_t*)((t23 + t24))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
  // b2 @0x10000010
  t26 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  // b3 @0x10000020
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = (uint32_t)(t24);
  // b4 @0x10000030
  if (t25 == 0x0) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t27 = (*(uint64_t*)((uint64_t*)((t25 + t24))));
  // b9 @0x10000080
  if (t27 == 0x0) {
    // b12 @0x100000b0
    goto L_0x10000070;
  }
  // b11 @0x100000a0
  // b14 @0x100000d0
  if (t26 != 0x0) {
    // b16 @0x100000f0
    // b19 @0x10000120
    t29 = (*(uint32_t*)((uint32_t*)((t25 + 0x8))));
    // b21 @0x10000140
    if (t29 != 0x0) {
      // b23 @0x10000160
      // b27 @0x100001a0
      t44 = (*(uint64_t*)((uint64_t*)((t26 + t24))));
      // b30 @0x100001d0
      if (t44 != 0x0) {
        // b32 @0x100001f0
        // b36 @0x10000230
        t63 = (*(uint32_t*)((uint32_t*)((t26 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t63;
        // b37 @0x10000240
        if (t63 != 0x0) {
          // b39 @0x10000260
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ef00;
          // b40 @0x10000270
          t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          _cse9 = t24 | t64;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
          t65 = sub_16e220(__entry_x27, 0x0, _cse9, t24, _cse9, 0x9, 0xc0, 0x19);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ef00;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620341d0;
          // b41 @0x10000280
          _cse10 = __entry_x25 + 0x70;
          t66 = (*(uint64_t*)((uint64_t*)(_cse10)));
          (*(uint64_t*)((uint64_t*)(_cse10))) = t66 - 0xb0;
          t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t66 + 0x8)))) = t67;
          t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t66 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t66 + 0x18)))) = t68;
          t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t66 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t66 + 0x28)))) = t69;
          t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t66 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t66 + 0x38)))) = t70;
          _cse11 = __entry_x25 + 0xc8;
          t71 = (*(uint64_t*)((uint64_t*)(_cse11)));
          _cse12 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t66 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
          (*(uint64_t*)((uint64_t*)((t66 + 0x48)))) = t71;
          _cse13 = __entry_x25 + 0xd8;
          t72 = (*(uint64_t*)((uint64_t*)(_cse13)));
          _cse14 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t66 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
          (*(uint64_t*)((uint64_t*)((t66 + 0x58)))) = t72;
          _cse15 = __entry_x25 + 0xe8;
          t73 = (*(uint64_t*)((uint64_t*)(_cse15)));
          _cse16 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t66 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
          (*(uint64_t*)((uint64_t*)((t66 + 0x68)))) = t73;
          _cse17 = __entry_x25 + 0xf8;
          t74 = (*(uint64_t*)((uint64_t*)(_cse17)));
          _cse18 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t66 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
          (*(uint64_t*)((uint64_t*)((t66 + 0x78)))) = t74;
          t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse11))) = t75;
          t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse13))) = t76;
          t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse15))) = t77;
          (*(uint64_t*)((uint64_t*)(_cse18))) = t66;
          (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6201ef00;
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t78 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
          // b42 @0x10000290
          // b43 @0x100002a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
          // b44 @0x100002b0
          t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint32_t*)((uint32_t*)((t79 + t80)))) = 0x63;
          // b45 @0x100002c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t80;
          // b46 @0x100002d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t80;
          t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          if (t81 != 0x0) {
            // b47 @0x100002e0
            // b49 @0x10000300
            t82 = (*(uint32_t*)((uint32_t*)((t81 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t82;
            // b51 @0x10000320
            // b53 @0x10000340
            if (t82 != 0x0) {
              // b56 @0x10000370
              // b58 @0x10000390
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80 | t81;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620342c0;
              // b59 @0x100003a0
              _cse19 = t80 | t79;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse19;
              t86 = sub_16e220(__entry_x27, 0x0, _cse19, t80, _cse19, 0x0, t81, 0x19);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620342c0;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202d5b0;
              // b60 @0x100003b0
              _cse20 = __entry_x25 + 0x70;
              t87 = (*(uint64_t*)((uint64_t*)(_cse20)));
              (*(uint64_t*)((uint64_t*)(_cse20))) = t87 - 0x80;
              t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
              (*(uint64_t*)((uint64_t*)(t87))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
              (*(uint64_t*)((uint64_t*)((t87 + 0x8)))) = t88;
              t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
              (*(uint64_t*)((uint64_t*)((t87 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
              (*(uint64_t*)((uint64_t*)((t87 + 0x18)))) = t89;
              t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
              (*(uint64_t*)((uint64_t*)((t87 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
              (*(uint64_t*)((uint64_t*)((t87 + 0x28)))) = t90;
              t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
              (*(uint64_t*)((uint64_t*)((t87 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
              (*(uint64_t*)((uint64_t*)((t87 + 0x38)))) = t91;
              _cse21 = __entry_x25 + 0xc8;
              t92 = (*(uint64_t*)((uint64_t*)(_cse21)));
              _cse22 = __entry_x25 + 0xc0;
              (*(uint64_t*)((uint64_t*)((t87 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
              (*(uint64_t*)((uint64_t*)((t87 + 0x48)))) = t92;
              _cse23 = __entry_x25 + 0xd8;
              t93 = (*(uint64_t*)((uint64_t*)(_cse23)));
              _cse24 = __entry_x25 + 0xd0;
              (*(uint64_t*)((uint64_t*)((t87 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
              (*(uint64_t*)((uint64_t*)((t87 + 0x58)))) = t93;
              _cse25 = __entry_x25 + 0xe8;
              t94 = (*(uint64_t*)((uint64_t*)(_cse25)));
              _cse26 = __entry_x25 + 0xe0;
              (*(uint64_t*)((uint64_t*)((t87 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
              (*(uint64_t*)((uint64_t*)((t87 + 0x68)))) = t94;
              _cse27 = __entry_x25 + 0xf8;
              t95 = (*(uint64_t*)((uint64_t*)(_cse27)));
              _cse28 = __entry_x25 + 0xf0;
              (*(uint64_t*)((uint64_t*)((t87 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
              (*(uint64_t*)((uint64_t*)((t87 + 0x78)))) = t95;
              t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
              (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
              (*(uint64_t*)((uint64_t*)(_cse21))) = t96;
              t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
              (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
              (*(uint64_t*)((uint64_t*)(_cse23))) = t97;
              t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
              (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
              (*(uint64_t*)((uint64_t*)(_cse25))) = t98;
              (*(uint64_t*)((uint64_t*)(_cse28))) = t87;
              (*(uint64_t*)((uint64_t*)(_cse27))) = 0x620342c0;
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t99 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
              // b61 @0x100003c0
              t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              if (t100 != 0x0) {
                // b62 @0x100003d0
                // b64 @0x100003f0
                t101 = (*(uint32_t*)((uint32_t*)((t100 + 0x8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t101;
                // b66 @0x10000410
                if (t101 > 0x2d7) {
                  // b69 @0x10000440
                  // b71 @0x10000460
                  t104 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  t105 = (*(uint64_t*)((uint64_t*)((t100 + t104))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t105;
                  // b73 @0x10000480
                  t106 = (*(uint8_t*)((uint8_t*)((t105 + 0x1))));
                  // b75 @0x100004a0
                  t122 = (*(uint8_t*)((uint8_t*)((t105 + t104))));
                  // b76 @0x100004b0
                  t123 = (*(uint8_t*)((uint8_t*)((t105 + 0x3))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t123;
                  // b77 @0x100004c0
                  t124 = (*(uint8_t*)((uint8_t*)((t105 + 0x2))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t124;
                  // b78 @0x100004d0
                  // b79 @0x100004e0
                  // b80 @0x100004f0
                  // b81 @0x10000500
                  // b82 @0x10000510
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xffffffffe0ffd8ff;
                  // b83 @0x10000520
                  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t123) << 0x8)) & 0xffffffff) | (uint64_t)(t124))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t106) << 0x8)) & 0xffffffff) | (uint64_t)(t122)))) == 0xe0ffd8ff) {
                    // b85 @0x10000540
                    // b86 @0x10000550
                    t125 = (*(uint8_t*)((uint8_t*)((t105 + 0x26d))));
                    t126 = (*(uint8_t*)((uint8_t*)((t105 + 0x26c))));
                    t127 = (*(uint8_t*)((uint8_t*)((t105 + 0x26f))));
                    // b87 @0x10000560
                    t128 = (*(uint8_t*)((uint8_t*)((t105 + 0x26e))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t128;
                    // b88 @0x10000570
                    // b89 @0x10000580
                    // b90 @0x10000590
                    // b91 @0x100005a0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t127) << 0x8)) & 0xffffffff) | (uint64_t)(t128))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t125) << 0x8)) & 0xffffffff) | (uint64_t)(t126));
                    // b92 @0x100005b0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffd0a698f1;
                    // b93 @0x100005c0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
                    // b94 @0x100005d0
                    if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t127) << 0x8)) & 0xffffffff) | (uint64_t)(t128))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t125) << 0x8)) & 0xffffffff) | (uint64_t)(t126)))) != 0xd0a698f1) {
                      // b95 @0x100005e0
                      // b97 @0x10000600
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t105 + 0x26c;
                      // b98 @0x10000610
                      t129 = (*(uint8_t*)((uint8_t*)((t105 + 0x26d))));
                      // b99 @0x10000620
                      t130 = (*(uint8_t*)((uint8_t*)(((t105 + 0x26c) + t104))));
                      // b100 @0x10000630
                      t131 = (*(uint8_t*)((uint8_t*)((t105 + 0x26f))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t131;
                      // b101 @0x10000640
                      t132 = (*(uint8_t*)((uint8_t*)((t105 + 0x26e))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t132;
                      // b102 @0x10000650
                      // b103 @0x10000660
                      // b104 @0x10000670
                      // b105 @0x10000680
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t131) << 0x8)) & 0xffffffff) | (uint64_t)(t132))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t129) << 0x8)) & 0xffffffff) | (uint64_t)(t130));
                      // b106 @0x10000690
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x77716d68;
                      // b107 @0x100006a0
                      if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t131) << 0x8)) & 0xffffffff) | (uint64_t)(t132))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t129) << 0x8)) & 0xffffffff) | (uint64_t)(t130)))) != 0x77716d68) {
                        // b108 @0x100006b0
                        // b110 @0x100006d0
                        t133 = (*(uint8_t*)((uint8_t*)((t105 + 0x26d))));
                        // b111 @0x100006e0
                        t134 = (*(uint8_t*)((uint8_t*)(((t105 + 0x26c) + t104))));
                        // b112 @0x100006f0
                        t135 = (*(uint8_t*)((uint8_t*)((t105 + 0x26f))));
                        // b113 @0x10000700
                        t136 = (*(uint8_t*)((uint8_t*)((t105 + 0x26e))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t136;
                        // b114 @0x10000710
                        // b115 @0x10000720
                        // b116 @0x10000730
                        // b117 @0x10000740
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t135) << 0x8)) & 0xffffffff) | (uint64_t)(t136))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t133) << 0x8)) & 0xffffffff) | (uint64_t)(t134));
                        // b118 @0x10000750
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x6a626665;
                        // b119 @0x10000760
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xc;
                        goto L_0x10000770;
                      }
                      // b109 @0x100006c0
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202d740;
                      t4 = 0x1c;
                      _cse29 = ((uint64_t)(((uint32_t)(t131) << 0x8)) & 0xffffffff) | (uint64_t)(t132);
                      t3 = _cse29;
                      t5 = 0x207;
                      t6 = ((uint64_t)(((uint32_t)(_cse29) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t129) << 0x8)) & 0xffffffff) | (uint64_t)(t130));
                      t7 = 0x1c;
                      t8 = 0x1b;
                      t9 = 0x77716d68;
                      goto L_0x10000490;
                    }
                    // b96 @0x100005f0
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202d740;
                    t4 = 0x18;
                    t3 = 0x174;
                    t5 = 0x207;
                    t6 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t127) << 0x8)) & 0xffffffff) | (uint64_t)(t128))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t125) << 0x8)) & 0xffffffff) | (uint64_t)(t126));
                    t7 = 0x1;
                    t8 = 0x1b;
                    t9 = 0xffffffffd0a698f1;
                    goto L_0x10000490;
                  }
                  // b84 @0x10000530
                  goto L_0x10000420;
                }
                // b68 @0x10000430
                goto L_0x10000400;
              }
              // b63 @0x100003e0
L_0x10000400:
              // b65 @0x10000400
L_0x10000420:
              // b67 @0x10000420
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x4;
              t3 = 0x283;
              goto L_0x10000450;
            }
            // b57 @0x10000380
            t0 = 0x30;
            t1 = 0x0;
            t2 = t80;
            goto L_0x10000310;
          }
          goto L_0x100002f0;
        }
        // b38 @0x10000250
        goto L_0x10000070;
      }
      // b33 @0x10000200
      goto L_0x10000070;
    }
    // b24 @0x10000170
    goto L_0x10000070;
  }
  // b17 @0x10000100
  goto L_0x10000070;
L_0x10000050:
  // b6 @0x10000050
L_0x10000070:
  // b8 @0x10000070
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  // b13 @0x100000c0
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t24)))) = 0x14;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t24;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201eed0;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24;
  t28 = sub_16e220(__entry_x27, 0x0, t24, t24, t24, 0x0, 0x0, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201eed0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202d470;
  // b20 @0x10000130
  _cse30 = __entry_x25 + 0x70;
  t30 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t30 - 0xb0;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x18)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x28)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x38)))) = t34;
  _cse31 = __entry_x25 + 0xc8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x48)))) = t35;
  _cse33 = __entry_x25 + 0xd8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x58)))) = t36;
  _cse35 = __entry_x25 + 0xe8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x68)))) = t37;
  _cse37 = __entry_x25 + 0xf8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x78)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse38))) = t30;
  (*(uint64_t*)((uint64_t*)(_cse37))) = 0x6201eed0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b22 @0x10000150
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t43 != 0x0) {
    // b25 @0x10000180
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202d4b0;
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202d4b0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t60 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x18, /*undef*/0x0, 0x10, /*undef*/0x0, 0x1ea);
    if (t60 == 0x0) {
      // b34 @0x10000210
      _cse39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %404 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%402)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b35 @0x10000220
    t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t60)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t60;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %412 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%410)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202d5a0;
  // b29 @0x100001c0
  _cse40 = __entry_x25 + 0xf0;
  t45 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xc8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t46;
  _cse42 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t47;
  _cse44 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t48;
  _cse46 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t45 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t45 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t45 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t45 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t45 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t45 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t45 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t45 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t45 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t45 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t45 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t45;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x12, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse47 = t49 + 0x10;
  t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %382 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%380)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002f0:
  // b48 @0x100002f0
  t0 = 0x18;
  t1 = t80;
  t2 = 0x0;
L_0x10000310:
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620345a0;
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620345a0;
  t83 = sub_161474(__entry_x28, __entry_x27, 0x3, t0, t1, 0x0, t2, 0x0);
  if (t83 == 0x0) {
    // b54 @0x10000350
    _cse48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %626 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%624)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b55 @0x10000360
  t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t83)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t83;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %634 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%632)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000770:
  // b120 @0x10000770
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t135) << 0x8)) & 0xffffffff) | (uint64_t)(t136))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t133) << 0x8)) & 0xffffffff) | (uint64_t)(t134)))) != 0x6a626665) {
    // b121 @0x10000780
    // b123 @0x100007a0
    t137 = (*(uint8_t*)((uint8_t*)((t105 + 0x26d))));
    // b124 @0x100007b0
    t138 = (*(uint8_t*)((uint8_t*)(((t105 + 0x26c) + t104))));
    // b125 @0x100007c0
    t139 = (*(uint8_t*)((uint8_t*)((t105 + 0x26f))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t139;
    // b126 @0x100007d0
    t140 = (*(uint8_t*)((uint8_t*)((t105 + 0x26e))));
    // b127 @0x100007e0
    // b128 @0x100007f0
    // b129 @0x10000800
    // b130 @0x10000810
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t139) << 0x8)) & 0xffffffff) | (uint64_t)(t140))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t137) << 0x8)) & 0xffffffff) | (uint64_t)(t138));
    // b131 @0x10000820
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x4;
    // b132 @0x10000830
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x575a5954;
    // b133 @0x10000840
    if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t139) << 0x8)) & 0xffffffff) | (uint64_t)(t140))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t137) << 0x8)) & 0xffffffff) | (uint64_t)(t138)))) == 0x575a5954) {
      // b135 @0x10000860
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xc;
      t3 = 0xc;
    } else {
      t3 = 0x207;
    }
    // b134 @0x10000850
    // b136 @0x10000870
  } else {
    // b122 @0x10000790
    t3 = 0x174;
  }
L_0x10000450:
  // b70 @0x10000450
  t102 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t102)))) = (uint32_t)(t103);
  // b72 @0x10000470
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t102;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202d740;
  t4 = t103;
  t5 = 0x249;
  t6 = t102;
  t7 = 0x0;
  t8 = t102;
  t9 = 0x0;
L_0x10000490:
  // b74 @0x10000490
  _cse49 = __entry_x25 + 0xf0;
  t107 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xc8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t108;
  _cse52 = __entry_x25 + 0xd8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t109;
  _cse54 = __entry_x25 + 0xe8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t110;
  _cse56 = __entry_x25 + 0xf8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t107 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t107 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t107 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t107 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t107 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t107 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t107 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t107 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t107 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t107 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t107 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t107 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t119;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t107;
  t120 = sub_16e25c(__entry_x27, t4, t3, t5, t6, t7, t8, t9);
  _cse57 = t111 + 0x10;
  t121 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse57)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse57;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %887 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%885)), const:i64(0x3)), const:i64(0x63000000))");
}
