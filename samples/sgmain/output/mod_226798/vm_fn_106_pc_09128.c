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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t60;
  uint64_t t61, t62, t65, t66, t67, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t88, t91, t92;
  uint64_t t93, t94, t95, t96, t97, t98, t99, t100, t101, t102, t103, t104;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39;
  uint8_t t59;
  uint32_t t63, t64, t68, t85, t86, t87, t89, t90, t105, t106, t107, t108;
  uint32_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint32_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint32_t t133, t134;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0xe0;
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
  t26 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b2 @0x10000010
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t27) != 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023ac0;
  // b5 @0x10000040
  t28 = sub_16e2dc(__entry_x26, __entry_x27, 0x16dfd, t27, 0x19, 0x0, 0x17a1f4, 0x180ec0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023ae0;
  // b7 @0x10000060
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62023ae0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028e80;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0x70;
  t44 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t44 - 0xc0;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x18)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x28)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x38)))) = t48;
  _cse10 = __entry_x25 + 0xc8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x48)))) = t49;
  _cse12 = __entry_x25 + 0xd8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x58)))) = t50;
  _cse14 = __entry_x25 + 0xe8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x68)))) = t51;
  _cse16 = __entry_x25 + 0xf8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x78)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t55;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t44;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62023ae0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t56 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028e90;
  // b10 @0x10000090
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x175dc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57;
  // b11 @0x100000a0
  t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t59 = (*(uint8_t*)((uint8_t*)((t57 + t58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  // b12 @0x100000b0
  if (t59 != 0x0) {
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028f80;
    // b16 @0x100000f0
    t60 = sub_16e2dc(__entry_x26, __entry_x27, 0x16fe4, (uint64_t)(t59), 0x1a, 0xb, t57, t58);
    // b18 @0x10000110
    t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t63 = (*(uint32_t*)((uint32_t*)((t60 + t62))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t63;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    // b22 @0x10000150
    if (t63 == 0x7d6) {
      goto L_0x10000180;
    }
    // b24 @0x10000170
    // b27 @0x100001a0
    t64 = (*(uint32_t*)((uint32_t*)((t60 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t64;
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t62 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t64 != 0x7d6) {
      // b34 @0x10000210
      // b38 @0x10000250
      t68 = (*(uint32_t*)((uint32_t*)((t60 + 0x10))));
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x2;
      // b43 @0x100002a0
      if (t68 != 0x7d6) {
        // b45 @0x100002c0
        // b48 @0x100002f0
        t86 = (*(uint32_t*)((uint32_t*)((t60 + 0x18))));
        // b51 @0x10000320
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x3;
        // b54 @0x10000350
        if (t86 != 0x7d6) {
          // b57 @0x10000380
          // b62 @0x100003d0
          t89 = (*(uint32_t*)((uint32_t*)((t60 + 0x20))));
          // b65 @0x10000400
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x4;
          // b67 @0x10000420
          if (t89 != 0x7d6) {
            // b69 @0x10000440
            // b73 @0x10000480
            t105 = (*(uint32_t*)((uint32_t*)((t60 + 0x28))));
            // b75 @0x100004a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x5;
            // b77 @0x100004c0
            if (t105 != 0x7d6) {
              // b79 @0x100004e0
              // b83 @0x10000520
              t107 = (*(uint32_t*)((uint32_t*)((t60 + 0x30))));
              // b85 @0x10000540
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x6;
              // b87 @0x10000560
              if (t107 != 0x7d6) {
                // b89 @0x10000580
                // b93 @0x100005c0
                t109 = (*(uint32_t*)((uint32_t*)((t60 + 0x38))));
                // b95 @0x100005e0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7;
                // b97 @0x10000600
                if (t109 != 0x7d6) {
                  // b99 @0x10000620
                  // b103 @0x10000660
                  t111 = (*(uint32_t*)((uint32_t*)((t60 + 0x40))));
                  // b105 @0x10000680
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x8;
                  // b107 @0x100006a0
                  if (t111 != 0x7d6) {
                    // b109 @0x100006c0
                    // b113 @0x10000700
                    t113 = (*(uint32_t*)((uint32_t*)((t60 + 0x48))));
                    // b115 @0x10000720
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x9;
                    // b117 @0x10000740
                    if (t113 != 0x7d6) {
                      // b119 @0x10000760
                      // b123 @0x100007a0
                      t115 = (*(uint32_t*)((uint32_t*)((t60 + 0x50))));
                      // b125 @0x100007c0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xa;
                      // b127 @0x100007e0
                      if (t115 != 0x7d6) {
                        // b129 @0x10000800
                        // b133 @0x10000840
                        t117 = (*(uint32_t*)((uint32_t*)((t60 + 0x58))));
                        // b135 @0x10000860
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xb;
                        // b137 @0x10000880
                        if (t117 != 0x7d6) {
                          // b139 @0x100008a0
                          // b143 @0x100008e0
                          t119 = (*(uint32_t*)((uint32_t*)((t60 + 0x60))));
                          // b145 @0x10000900
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xc;
                          // b147 @0x10000920
                          if (t119 != 0x7d6) {
                            // b149 @0x10000940
                            // b153 @0x10000980
                            t121 = (*(uint32_t*)((uint32_t*)((t60 + 0x68))));
                            // b155 @0x100009a0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xd;
                            // b157 @0x100009c0
                            if (t121 != 0x7d6) {
                              // b159 @0x100009e0
                              // b163 @0x10000a20
                              t123 = (*(uint32_t*)((uint32_t*)((t60 + 0x70))));
                              // b165 @0x10000a40
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xe;
                              // b167 @0x10000a60
                              if (t123 != 0x7d6) {
                                // b169 @0x10000a80
                                // b173 @0x10000ac0
                                t125 = (*(uint32_t*)((uint32_t*)((t60 + 0x78))));
                                // b175 @0x10000ae0
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xf;
                                // b177 @0x10000b00
                                if (t125 != 0x7d6) {
                                  // b179 @0x10000b20
                                  // b183 @0x10000b60
                                  t127 = (*(uint32_t*)((uint32_t*)((t60 + 0x80))));
                                  // b185 @0x10000b80
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x10;
                                  // b187 @0x10000ba0
                                  if (t127 != 0x7d6) {
                                    // b189 @0x10000bc0
                                    // b193 @0x10000c00
                                    t129 = (*(uint32_t*)((uint32_t*)((t60 + 0x88))));
                                    // b195 @0x10000c20
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x11;
                                    // b197 @0x10000c40
                                    if (t129 != 0x7d6) {
                                      // b199 @0x10000c60
                                      // b203 @0x10000ca0
                                      t131 = (*(uint32_t*)((uint32_t*)((t60 + 0x90))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t131;
                                      // b205 @0x10000cc0
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t62;
                                      // b207 @0x10000ce0
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x12;
                                      // b209 @0x10000d00
                                      if (t131 != 0x7d6) {
                                        // b212 @0x10000d30
                                        // b215 @0x10000d60
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62029050;
                                        t2 = 0x1a;
                                        t0 = 0xe;
                                        t3 = 0x206;
                                        t4 = 0x7d6;
                                        t1 = 0x12;
                                        t5 = 0xffffffffffffffba;
                                        t6 = 0x1b;
                                        goto L_0x10000260;
                                      }
                                      // b213 @0x10000d40
                                      t0 = 0x173;
                                      t1 = 0x189d58;
                                      goto L_0x100001b0;
                                    }
                                    // b200 @0x10000c70
                                    t0 = 0x173;
                                    t1 = 0x189d58;
                                    goto L_0x100001b0;
                                  }
                                  // b190 @0x10000bd0
                                  t0 = 0x173;
                                  t1 = 0x189d58;
                                  goto L_0x100001b0;
                                }
                                // b180 @0x10000b30
                                t0 = 0x173;
                                t1 = 0x189d58;
                                goto L_0x100001b0;
                              }
                              // b170 @0x10000a90
                              t0 = 0x173;
                              t1 = 0x189d58;
                              goto L_0x100001b0;
                            }
                            // b160 @0x100009f0
                            t0 = 0x173;
                            t1 = 0x189d58;
                            goto L_0x100001b0;
                          }
                          // b150 @0x10000950
                          t0 = 0x173;
                          t1 = 0x189d58;
                          goto L_0x100001b0;
                        }
                        // b140 @0x100008b0
                        t0 = 0x173;
                        t1 = 0x189d58;
                        goto L_0x100001b0;
                      }
                      // b130 @0x10000810
                      t0 = 0x173;
                      t1 = 0x189d58;
                      goto L_0x100001b0;
                    }
                    // b120 @0x10000770
                    t0 = 0x173;
                    t1 = 0x189d58;
                    goto L_0x100001b0;
                  }
                  // b110 @0x100006d0
                  t0 = 0x173;
                  t1 = 0x189d58;
                  goto L_0x100001b0;
                }
                // b100 @0x10000630
                t0 = 0x173;
                t1 = 0x189d58;
                goto L_0x100001b0;
              }
              // b90 @0x10000590
              t0 = 0x173;
              t1 = 0x189d58;
              goto L_0x100001b0;
            }
            // b80 @0x100004f0
            t0 = 0x173;
            t1 = 0x189d58;
            goto L_0x100001b0;
          }
          // b70 @0x10000450
          t0 = 0x173;
          t1 = 0x189d58;
          goto L_0x100001b0;
        }
        // b58 @0x10000390
        t0 = 0x173;
        t1 = 0x189d58;
        goto L_0x100001b0;
      }
      // b46 @0x100002d0
      t0 = 0x173;
      t1 = 0x189d58;
      goto L_0x100001b0;
    }
    // b33 @0x10000200
    t0 = 0x1fa;
    t1 = 0x18;
    goto L_0x100001b0;
  }
  // b13 @0x100000c0
  // b15 @0x100000e0
  (*(uint8_t*)((uint8_t*)((t57 + t58)))) = 0x1;
  // b17 @0x10000100
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t61 - 0x4)))) = (uint32_t)(t58);
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x7;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x31;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t61 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028f60;
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028f60;
  t66 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t58, 0x18f2dc, 0x19, t58);
  if (t66 == 0x0) {
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028f80;
    // b40 @0x10000270
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t83 = sub_16e2dc(__entry_x26, __entry_x27, 0x16fe4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x21b);
    // b42 @0x10000290
    t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t85 = (*(uint32_t*)((uint32_t*)((t83 + t84))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85;
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    // b47 @0x100002e0
    if (t85 != 0x7d6) {
      // b49 @0x10000300
      // b52 @0x10000330
      t87 = (*(uint32_t*)((uint32_t*)((t83 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t87;
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t84 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t87 != 0x7d6) {
        // b60 @0x100003b0
        // b63 @0x100003e0
        t90 = (*(uint32_t*)((uint32_t*)((t83 + 0x10))));
        // b66 @0x10000410
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x2;
        // b68 @0x10000430
        if (t90 != 0x7d6) {
          // b71 @0x10000460
          // b74 @0x10000490
          t106 = (*(uint32_t*)((uint32_t*)((t83 + 0x18))));
          // b76 @0x100004b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x3;
          // b78 @0x100004d0
          if (t106 != 0x7d6) {
            // b81 @0x10000500
            // b84 @0x10000530
            t108 = (*(uint32_t*)((uint32_t*)((t83 + 0x20))));
            // b86 @0x10000550
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x4;
            // b88 @0x10000570
            if (t108 != 0x7d6) {
              // b91 @0x100005a0
              // b94 @0x100005d0
              t110 = (*(uint32_t*)((uint32_t*)((t83 + 0x28))));
              // b96 @0x100005f0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x5;
              // b98 @0x10000610
              if (t110 != 0x7d6) {
                // b101 @0x10000640
                // b104 @0x10000670
                t112 = (*(uint32_t*)((uint32_t*)((t83 + 0x30))));
                // b106 @0x10000690
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x6;
                // b108 @0x100006b0
                if (t112 != 0x7d6) {
                  // b111 @0x100006e0
                  // b114 @0x10000710
                  t114 = (*(uint32_t*)((uint32_t*)((t83 + 0x38))));
                  // b116 @0x10000730
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7;
                  // b118 @0x10000750
                  if (t114 != 0x7d6) {
                    // b121 @0x10000780
                    // b124 @0x100007b0
                    t116 = (*(uint32_t*)((uint32_t*)((t83 + 0x40))));
                    // b126 @0x100007d0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x8;
                    // b128 @0x100007f0
                    if (t116 != 0x7d6) {
                      // b131 @0x10000820
                      // b134 @0x10000850
                      t118 = (*(uint32_t*)((uint32_t*)((t83 + 0x48))));
                      // b136 @0x10000870
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x9;
                      // b138 @0x10000890
                      if (t118 != 0x7d6) {
                        // b141 @0x100008c0
                        // b144 @0x100008f0
                        t120 = (*(uint32_t*)((uint32_t*)((t83 + 0x50))));
                        // b146 @0x10000910
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xa;
                        // b148 @0x10000930
                        if (t120 != 0x7d6) {
                          // b151 @0x10000960
                          // b154 @0x10000990
                          t122 = (*(uint32_t*)((uint32_t*)((t83 + 0x58))));
                          // b156 @0x100009b0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xb;
                          // b158 @0x100009d0
                          if (t122 != 0x7d6) {
                            // b161 @0x10000a00
                            // b164 @0x10000a30
                            t124 = (*(uint32_t*)((uint32_t*)((t83 + 0x60))));
                            // b166 @0x10000a50
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xc;
                            // b168 @0x10000a70
                            if (t124 != 0x7d6) {
                              // b171 @0x10000aa0
                              // b174 @0x10000ad0
                              t126 = (*(uint32_t*)((uint32_t*)((t83 + 0x68))));
                              // b176 @0x10000af0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xd;
                              // b178 @0x10000b10
                              if (t126 != 0x7d6) {
                                // b181 @0x10000b40
                                // b184 @0x10000b70
                                t128 = (*(uint32_t*)((uint32_t*)((t83 + 0x70))));
                                // b186 @0x10000b90
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xe;
                                // b188 @0x10000bb0
                                if (t128 != 0x7d6) {
                                  // b191 @0x10000be0
                                  // b194 @0x10000c10
                                  t130 = (*(uint32_t*)((uint32_t*)((t83 + 0x78))));
                                  // b196 @0x10000c30
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xf;
                                  // b198 @0x10000c50
                                  if (t130 != 0x7d6) {
                                    // b201 @0x10000c80
                                    // b204 @0x10000cb0
                                    t132 = (*(uint32_t*)((uint32_t*)((t83 + 0x80))));
                                    // b206 @0x10000cd0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x10;
                                    // b208 @0x10000cf0
                                    if (t132 != 0x7d6) {
                                      // b210 @0x10000d10
                                      // b214 @0x10000d50
                                      t133 = (*(uint32_t*)((uint32_t*)((t83 + 0x88))));
                                      // b216 @0x10000d70
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x11;
                                      // b217 @0x10000d80
                                      if (t133 != 0x7d6) {
                                        // b218 @0x10000d90
                                        // b220 @0x10000db0
                                        t134 = (*(uint32_t*)((uint32_t*)((t83 + 0x90))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t134;
                                        // b221 @0x10000dc0
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t84;
                                        // b222 @0x10000dd0
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x12;
                                        // b223 @0x10000de0
                                        if (t134 != 0x7d6) {
                                          // b224 @0x10000df0
                                          // b226 @0x10000e10
                                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62029050;
                                          t9 = 0x1a;
                                          t7 = 0xe;
                                          t10 = 0x206;
                                          t11 = 0x7d6;
                                          t8 = 0x12;
                                          t12 = 0xffffffffffffffba;
                                          t13 = 0x1b;
                                          goto L_0x100003f0;
                                        }
                                        // b225 @0x10000e00
                                        t7 = 0x173;
                                        t8 = 0x189d58;
                                        goto L_0x10000340;
                                      }
                                      // b219 @0x10000da0
                                      t7 = 0x173;
                                      t8 = 0x189d58;
                                      goto L_0x10000340;
                                    }
                                    // b211 @0x10000d20
                                    t7 = 0x173;
                                    t8 = 0x189d58;
                                    goto L_0x10000340;
                                  }
                                  // b202 @0x10000c90
                                  t7 = 0x173;
                                  t8 = 0x189d58;
                                  goto L_0x10000340;
                                }
                                // b192 @0x10000bf0
                                t7 = 0x173;
                                t8 = 0x189d58;
                                goto L_0x10000340;
                              }
                              // b182 @0x10000b50
                              t7 = 0x173;
                              t8 = 0x189d58;
                              goto L_0x10000340;
                            }
                            // b172 @0x10000ab0
                            t7 = 0x173;
                            t8 = 0x189d58;
                            goto L_0x10000340;
                          }
                          // b162 @0x10000a10
                          t7 = 0x173;
                          t8 = 0x189d58;
                          goto L_0x10000340;
                        }
                        // b152 @0x10000970
                        t7 = 0x173;
                        t8 = 0x189d58;
                        goto L_0x10000340;
                      }
                      // b142 @0x100008d0
                      t7 = 0x173;
                      t8 = 0x189d58;
                      goto L_0x10000340;
                    }
                    // b132 @0x10000830
                    t7 = 0x173;
                    t8 = 0x189d58;
                    goto L_0x10000340;
                  }
                  // b122 @0x10000790
                  t7 = 0x173;
                  t8 = 0x189d58;
                  goto L_0x10000340;
                }
                // b112 @0x100006f0
                t7 = 0x173;
                t8 = 0x189d58;
                goto L_0x10000340;
              }
              // b102 @0x10000650
              t7 = 0x173;
              t8 = 0x189d58;
              goto L_0x10000340;
            }
            // b92 @0x100005b0
            t7 = 0x173;
            t8 = 0x189d58;
            goto L_0x10000340;
          }
          // b82 @0x10000510
          t7 = 0x173;
          t8 = 0x189d58;
          goto L_0x10000340;
        }
        // b72 @0x10000470
        t7 = 0x173;
        t8 = 0x189d58;
        goto L_0x10000340;
      }
      // b59 @0x100003a0
      t7 = 0x1fa;
      t8 = 0x18;
      goto L_0x10000340;
    }
    goto L_0x10000310;
  }
  goto L_0x10000240;
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024e30;
  // b8 @0x10000070
  _cse18 = __entry_x25 + 0xf0;
  t31 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27;
  _cse19 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse20 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t32;
  _cse22 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t31 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t31 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t31 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t31 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t31 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t31 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t31 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t31 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t31 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t31 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t31 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t31;
  t42 = sub_16e25c(__entry_x27, 0x0, 0x0, t27, 0x19, 0x138, 0x0, 0x180ec0);
  _cse23 = t33 + 0x10;
  t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
  // b25 @0x10000180
  t0 = 0x173;
  t1 = 0x189d58;
L_0x100001b0:
  // b28 @0x100001b0
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b31 @0x100001e0
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint32_t*)((uint32_t*)(((t60 + (t65 << 0x3)) + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62029050;
  t2 = 0x1849ac;
  t3 = 0x187594;
  t4 = 0x249;
  t5 = 0xc0;
  t6 = 0x18;
L_0x10000260:
  // b39 @0x10000260
  _cse24 = __entry_x25 + 0xf0;
  t69 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t60;
  _cse26 = __entry_x25 + 0xd8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t70;
  _cse28 = __entry_x25 + 0xe8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t71;
  _cse30 = __entry_x25 + 0xf8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t69 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t69 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t69 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t69 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t69 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t69 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t69 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t69 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t69 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t69 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t69 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t69 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t69 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t69 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t69 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t80;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t69;
  t81 = sub_16e25c(__entry_x27, t2, t0, t3, t4, t1, t5, t6);
  _cse31 = t72 + 0x10;
  t82 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %522 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%520)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
  // b37 @0x10000240
  t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t66)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t66;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %430 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%428)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000310:
  // b50 @0x10000310
  t7 = 0x173;
  t8 = 0x189d58;
L_0x10000340:
  // b53 @0x10000340
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b56 @0x10000370
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint32_t*)((uint32_t*)(((t83 + (t88 << 0x3)) + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62029050;
  t9 = 0x1849ac;
  t10 = 0x187594;
  t11 = 0x249;
  t12 = 0xc0;
  t13 = 0x18;
L_0x100003f0:
  // b64 @0x100003f0
  _cse32 = __entry_x25 + 0xf0;
  t91 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t83;
  _cse34 = __entry_x25 + 0xd8;
  t92 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t92;
  _cse36 = __entry_x25 + 0xe8;
  t93 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t93;
  _cse38 = __entry_x25 + 0xf8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t91 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t91 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t91 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t91 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t91 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t91 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t91 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t91 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t91 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t91 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t91 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t91 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t102;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t91;
  t103 = sub_16e25c(__entry_x27, t9, t7, t10, t11, t8, t12, t13);
  _cse39 = t94 + 0x10;
  t104 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %717 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%715)), const:i64(0x3)), const:i64(0x63000000))");
}
