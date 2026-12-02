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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t45, t46, t47, t50;
  uint64_t t51, t52, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t73, t76, t77, t78, t79, t80;
  uint64_t t81, t82, t83, t84, t85, t86, t87, t88, t89, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint8_t t44;
  uint32_t t48, t49, t53, t70, t71, t72, t74, t75, t90, t91, t92, t93;
  uint32_t t94, t95, t96, t97, t98, t99, t100, t101, t102, t103, t104, t105;
  uint32_t t106, t107, t108, t109, t110, t111, t112, t113, t114, t115, t116, t117;
  uint32_t t118, t119;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0x150;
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
  t26 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffeb0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046960;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e2dc(__entry_x26, __entry_x27, 0x17323, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t27;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046980;
  // b2 @0x10000010
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62046980;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028840;
  // b3 @0x10000020
  _cse9 = __entry_x25 + 0x70;
  t29 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t29 - 0xc0;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x18)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x28)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x38)))) = t33;
  _cse10 = __entry_x25 + 0xc8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x48)))) = t34;
  _cse12 = __entry_x25 + 0xd8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x58)))) = t35;
  _cse14 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x68)))) = t36;
  _cse16 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62046980;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028850;
  // b4 @0x10000030
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e2dc(__entry_x26, __entry_x27, 0x175d8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t42;
  // b5 @0x10000040
  t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t44 = (*(uint8_t*)((uint8_t*)((t42 + t43))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  // b6 @0x10000050
  if (t44 != 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028940;
    // b10 @0x10000090
    t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x16fe4, (uint64_t)(t44), 0x1a, 0xb, t42, t43);
    // b12 @0x100000b0
    t47 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t48 = (*(uint32_t*)((uint32_t*)((t45 + t47))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t48;
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    // b16 @0x100000f0
    if (t48 == 0x7d4) {
      goto L_0x10000120;
    }
    // b18 @0x10000110
    // b21 @0x10000140
    t49 = (*(uint32_t*)((uint32_t*)((t45 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t49;
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t47 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t49 != 0x7d4) {
      // b28 @0x100001b0
      // b32 @0x100001f0
      t53 = (*(uint32_t*)((uint32_t*)((t45 + 0x10))));
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x2;
      // b37 @0x10000240
      if (t53 != 0x7d4) {
        // b39 @0x10000260
        // b42 @0x10000290
        t71 = (*(uint32_t*)((uint32_t*)((t45 + 0x18))));
        // b45 @0x100002c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x3;
        // b48 @0x100002f0
        if (t71 != 0x7d4) {
          // b51 @0x10000320
          // b56 @0x10000370
          t74 = (*(uint32_t*)((uint32_t*)((t45 + 0x20))));
          // b59 @0x100003a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x4;
          // b61 @0x100003c0
          if (t74 != 0x7d4) {
            // b63 @0x100003e0
            // b67 @0x10000420
            t90 = (*(uint32_t*)((uint32_t*)((t45 + 0x28))));
            // b69 @0x10000440
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x5;
            // b71 @0x10000460
            if (t90 != 0x7d4) {
              // b73 @0x10000480
              // b77 @0x100004c0
              t92 = (*(uint32_t*)((uint32_t*)((t45 + 0x30))));
              // b79 @0x100004e0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x6;
              // b81 @0x10000500
              if (t92 != 0x7d4) {
                // b83 @0x10000520
                // b87 @0x10000560
                t94 = (*(uint32_t*)((uint32_t*)((t45 + 0x38))));
                // b89 @0x10000580
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7;
                // b91 @0x100005a0
                if (t94 != 0x7d4) {
                  // b93 @0x100005c0
                  // b97 @0x10000600
                  t96 = (*(uint32_t*)((uint32_t*)((t45 + 0x40))));
                  // b99 @0x10000620
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x8;
                  // b101 @0x10000640
                  if (t96 != 0x7d4) {
                    // b103 @0x10000660
                    // b107 @0x100006a0
                    t98 = (*(uint32_t*)((uint32_t*)((t45 + 0x48))));
                    // b109 @0x100006c0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x9;
                    // b111 @0x100006e0
                    if (t98 != 0x7d4) {
                      // b113 @0x10000700
                      // b117 @0x10000740
                      t100 = (*(uint32_t*)((uint32_t*)((t45 + 0x50))));
                      // b119 @0x10000760
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xa;
                      // b121 @0x10000780
                      if (t100 != 0x7d4) {
                        // b123 @0x100007a0
                        // b127 @0x100007e0
                        t102 = (*(uint32_t*)((uint32_t*)((t45 + 0x58))));
                        // b129 @0x10000800
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xb;
                        // b131 @0x10000820
                        if (t102 != 0x7d4) {
                          // b133 @0x10000840
                          // b137 @0x10000880
                          t104 = (*(uint32_t*)((uint32_t*)((t45 + 0x60))));
                          // b139 @0x100008a0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xc;
                          // b141 @0x100008c0
                          if (t104 != 0x7d4) {
                            // b143 @0x100008e0
                            // b147 @0x10000920
                            t106 = (*(uint32_t*)((uint32_t*)((t45 + 0x68))));
                            // b149 @0x10000940
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xd;
                            // b151 @0x10000960
                            if (t106 != 0x7d4) {
                              // b153 @0x10000980
                              // b157 @0x100009c0
                              t108 = (*(uint32_t*)((uint32_t*)((t45 + 0x70))));
                              // b159 @0x100009e0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xe;
                              // b161 @0x10000a00
                              if (t108 != 0x7d4) {
                                // b163 @0x10000a20
                                // b167 @0x10000a60
                                t110 = (*(uint32_t*)((uint32_t*)((t45 + 0x78))));
                                // b169 @0x10000a80
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xf;
                                // b171 @0x10000aa0
                                if (t110 != 0x7d4) {
                                  // b173 @0x10000ac0
                                  // b177 @0x10000b00
                                  t112 = (*(uint32_t*)((uint32_t*)((t45 + 0x80))));
                                  // b179 @0x10000b20
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x10;
                                  // b181 @0x10000b40
                                  if (t112 != 0x7d4) {
                                    // b183 @0x10000b60
                                    // b187 @0x10000ba0
                                    t114 = (*(uint32_t*)((uint32_t*)((t45 + 0x88))));
                                    // b189 @0x10000bc0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x11;
                                    // b191 @0x10000be0
                                    if (t114 != 0x7d4) {
                                      // b193 @0x10000c00
                                      // b197 @0x10000c40
                                      t116 = (*(uint32_t*)((uint32_t*)((t45 + 0x90))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t116;
                                      // b199 @0x10000c60
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t47;
                                      // b201 @0x10000c80
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x12;
                                      // b203 @0x10000ca0
                                      if (t116 != 0x7d4) {
                                        // b206 @0x10000cd0
                                        // b209 @0x10000d00
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028a10;
                                        t2 = 0x1a;
                                        t0 = 0xe;
                                        t3 = 0x206;
                                        t4 = 0x7d4;
                                        t1 = 0x12;
                                        t5 = 0xffffffffffffffba;
                                        t6 = 0x1b;
                                        goto L_0x10000200;
                                      }
                                      // b207 @0x10000ce0
                                      t0 = 0x173;
                                      t1 = 0x189d58;
                                      goto L_0x10000150;
                                    }
                                    // b194 @0x10000c10
                                    t0 = 0x173;
                                    t1 = 0x189d58;
                                    goto L_0x10000150;
                                  }
                                  // b184 @0x10000b70
                                  t0 = 0x173;
                                  t1 = 0x189d58;
                                  goto L_0x10000150;
                                }
                                // b174 @0x10000ad0
                                t0 = 0x173;
                                t1 = 0x189d58;
                                goto L_0x10000150;
                              }
                              // b164 @0x10000a30
                              t0 = 0x173;
                              t1 = 0x189d58;
                              goto L_0x10000150;
                            }
                            // b154 @0x10000990
                            t0 = 0x173;
                            t1 = 0x189d58;
                            goto L_0x10000150;
                          }
                          // b144 @0x100008f0
                          t0 = 0x173;
                          t1 = 0x189d58;
                          goto L_0x10000150;
                        }
                        // b134 @0x10000850
                        t0 = 0x173;
                        t1 = 0x189d58;
                        goto L_0x10000150;
                      }
                      // b124 @0x100007b0
                      t0 = 0x173;
                      t1 = 0x189d58;
                      goto L_0x10000150;
                    }
                    // b114 @0x10000710
                    t0 = 0x173;
                    t1 = 0x189d58;
                    goto L_0x10000150;
                  }
                  // b104 @0x10000670
                  t0 = 0x173;
                  t1 = 0x189d58;
                  goto L_0x10000150;
                }
                // b94 @0x100005d0
                t0 = 0x173;
                t1 = 0x189d58;
                goto L_0x10000150;
              }
              // b84 @0x10000530
              t0 = 0x173;
              t1 = 0x189d58;
              goto L_0x10000150;
            }
            // b74 @0x10000490
            t0 = 0x173;
            t1 = 0x189d58;
            goto L_0x10000150;
          }
          // b64 @0x100003f0
          t0 = 0x173;
          t1 = 0x189d58;
          goto L_0x10000150;
        }
        // b52 @0x10000330
        t0 = 0x173;
        t1 = 0x189d58;
        goto L_0x10000150;
      }
      // b40 @0x10000270
      t0 = 0x173;
      t1 = 0x189d58;
      goto L_0x10000150;
    }
    // b27 @0x100001a0
    t0 = 0x1fa;
    t1 = 0x18;
    goto L_0x10000150;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  (*(uint8_t*)((uint8_t*)((t42 + t43)))) = 0x1;
  // b11 @0x100000a0
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t46 - 0x4)))) = (uint32_t)(t43);
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x7;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x2d;
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t46 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028920;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028920;
  t51 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t43, 0x18f2dc, 0x19, t43);
  if (t51 != 0x0) {
    goto L_0x100001e0;
  }
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028940;
  // b34 @0x10000210
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t68 = sub_16e2dc(__entry_x26, __entry_x27, 0x16fe4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x21b);
  // b36 @0x10000230
  t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t70 = (*(uint32_t*)((uint32_t*)((t68 + t69))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t70;
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b41 @0x10000280
  if (t70 != 0x7d4) {
    // b43 @0x100002a0
    // b46 @0x100002d0
    t72 = (*(uint32_t*)((uint32_t*)((t68 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72;
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t69 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t72 != 0x7d4) {
      // b54 @0x10000350
      // b57 @0x10000380
      t75 = (*(uint32_t*)((uint32_t*)((t68 + 0x10))));
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x2;
      // b62 @0x100003d0
      if (t75 != 0x7d4) {
        // b65 @0x10000400
        // b68 @0x10000430
        t91 = (*(uint32_t*)((uint32_t*)((t68 + 0x18))));
        // b70 @0x10000450
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x3;
        // b72 @0x10000470
        if (t91 != 0x7d4) {
          // b75 @0x100004a0
          // b78 @0x100004d0
          t93 = (*(uint32_t*)((uint32_t*)((t68 + 0x20))));
          // b80 @0x100004f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x4;
          // b82 @0x10000510
          if (t93 != 0x7d4) {
            // b85 @0x10000540
            // b88 @0x10000570
            t95 = (*(uint32_t*)((uint32_t*)((t68 + 0x28))));
            // b90 @0x10000590
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x5;
            // b92 @0x100005b0
            if (t95 != 0x7d4) {
              // b95 @0x100005e0
              // b98 @0x10000610
              t97 = (*(uint32_t*)((uint32_t*)((t68 + 0x30))));
              // b100 @0x10000630
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x6;
              // b102 @0x10000650
              if (t97 != 0x7d4) {
                // b105 @0x10000680
                // b108 @0x100006b0
                t99 = (*(uint32_t*)((uint32_t*)((t68 + 0x38))));
                // b110 @0x100006d0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7;
                // b112 @0x100006f0
                if (t99 != 0x7d4) {
                  // b115 @0x10000720
                  // b118 @0x10000750
                  t101 = (*(uint32_t*)((uint32_t*)((t68 + 0x40))));
                  // b120 @0x10000770
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x8;
                  // b122 @0x10000790
                  if (t101 != 0x7d4) {
                    // b125 @0x100007c0
                    // b128 @0x100007f0
                    t103 = (*(uint32_t*)((uint32_t*)((t68 + 0x48))));
                    // b130 @0x10000810
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x9;
                    // b132 @0x10000830
                    if (t103 != 0x7d4) {
                      // b135 @0x10000860
                      // b138 @0x10000890
                      t105 = (*(uint32_t*)((uint32_t*)((t68 + 0x50))));
                      // b140 @0x100008b0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xa;
                      // b142 @0x100008d0
                      if (t105 != 0x7d4) {
                        // b145 @0x10000900
                        // b148 @0x10000930
                        t107 = (*(uint32_t*)((uint32_t*)((t68 + 0x58))));
                        // b150 @0x10000950
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xb;
                        // b152 @0x10000970
                        if (t107 != 0x7d4) {
                          // b155 @0x100009a0
                          // b158 @0x100009d0
                          t109 = (*(uint32_t*)((uint32_t*)((t68 + 0x60))));
                          // b160 @0x100009f0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xc;
                          // b162 @0x10000a10
                          if (t109 != 0x7d4) {
                            // b165 @0x10000a40
                            // b168 @0x10000a70
                            t111 = (*(uint32_t*)((uint32_t*)((t68 + 0x68))));
                            // b170 @0x10000a90
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xd;
                            // b172 @0x10000ab0
                            if (t111 != 0x7d4) {
                              // b175 @0x10000ae0
                              // b178 @0x10000b10
                              t113 = (*(uint32_t*)((uint32_t*)((t68 + 0x70))));
                              // b180 @0x10000b30
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xe;
                              // b182 @0x10000b50
                              if (t113 != 0x7d4) {
                                // b185 @0x10000b80
                                // b188 @0x10000bb0
                                t115 = (*(uint32_t*)((uint32_t*)((t68 + 0x78))));
                                // b190 @0x10000bd0
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xf;
                                // b192 @0x10000bf0
                                if (t115 != 0x7d4) {
                                  // b195 @0x10000c20
                                  // b198 @0x10000c50
                                  t117 = (*(uint32_t*)((uint32_t*)((t68 + 0x80))));
                                  // b200 @0x10000c70
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x10;
                                  // b202 @0x10000c90
                                  if (t117 != 0x7d4) {
                                    // b204 @0x10000cb0
                                    // b208 @0x10000cf0
                                    t118 = (*(uint32_t*)((uint32_t*)((t68 + 0x88))));
                                    // b210 @0x10000d10
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x11;
                                    // b211 @0x10000d20
                                    if (t118 != 0x7d4) {
                                      // b212 @0x10000d30
                                      // b214 @0x10000d50
                                      t119 = (*(uint32_t*)((uint32_t*)((t68 + 0x90))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t119;
                                      // b215 @0x10000d60
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t69;
                                      // b216 @0x10000d70
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x12;
                                      // b217 @0x10000d80
                                      if (t119 != 0x7d4) {
                                        // b218 @0x10000d90
                                        // b220 @0x10000db0
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028a10;
                                        t9 = 0x1a;
                                        t7 = 0xe;
                                        t10 = 0x206;
                                        t11 = 0x7d4;
                                        t8 = 0x12;
                                        t12 = 0xffffffffffffffba;
                                        t13 = 0x1b;
                                        goto L_0x10000390;
                                      }
                                      // b219 @0x10000da0
                                      t7 = 0x173;
                                      t8 = 0x189d58;
                                      goto L_0x100002e0;
                                    }
                                    // b213 @0x10000d40
                                    t7 = 0x173;
                                    t8 = 0x189d58;
                                    goto L_0x100002e0;
                                  }
                                  // b205 @0x10000cc0
                                  t7 = 0x173;
                                  t8 = 0x189d58;
                                  goto L_0x100002e0;
                                }
                                // b196 @0x10000c30
                                t7 = 0x173;
                                t8 = 0x189d58;
                                goto L_0x100002e0;
                              }
                              // b186 @0x10000b90
                              t7 = 0x173;
                              t8 = 0x189d58;
                              goto L_0x100002e0;
                            }
                            // b176 @0x10000af0
                            t7 = 0x173;
                            t8 = 0x189d58;
                            goto L_0x100002e0;
                          }
                          // b166 @0x10000a50
                          t7 = 0x173;
                          t8 = 0x189d58;
                          goto L_0x100002e0;
                        }
                        // b156 @0x100009b0
                        t7 = 0x173;
                        t8 = 0x189d58;
                        goto L_0x100002e0;
                      }
                      // b146 @0x10000910
                      t7 = 0x173;
                      t8 = 0x189d58;
                      goto L_0x100002e0;
                    }
                    // b136 @0x10000870
                    t7 = 0x173;
                    t8 = 0x189d58;
                    goto L_0x100002e0;
                  }
                  // b126 @0x100007d0
                  t7 = 0x173;
                  t8 = 0x189d58;
                  goto L_0x100002e0;
                }
                // b116 @0x10000730
                t7 = 0x173;
                t8 = 0x189d58;
                goto L_0x100002e0;
              }
              // b106 @0x10000690
              t7 = 0x173;
              t8 = 0x189d58;
              goto L_0x100002e0;
            }
            // b96 @0x100005f0
            t7 = 0x173;
            t8 = 0x189d58;
            goto L_0x100002e0;
          }
          // b86 @0x10000550
          t7 = 0x173;
          t8 = 0x189d58;
          goto L_0x100002e0;
        }
        // b76 @0x100004b0
        t7 = 0x173;
        t8 = 0x189d58;
        goto L_0x100002e0;
      }
      // b66 @0x10000410
      t7 = 0x173;
      t8 = 0x189d58;
      goto L_0x100002e0;
    }
    // b53 @0x10000340
    t7 = 0x1fa;
    t8 = 0x18;
    goto L_0x100002e0;
  }
  goto L_0x100002b0;
L_0x10000120:
  // b19 @0x10000120
  t0 = 0x173;
  t1 = 0x189d58;
L_0x10000150:
  // b22 @0x10000150
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b25 @0x10000180
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint32_t*)((uint32_t*)(((t45 + (t50 << 0x3)) + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028a10;
  t2 = 0x1849ac;
  t3 = 0x187594;
  t4 = 0x249;
  t5 = 0xc0;
  t6 = 0x18;
L_0x10000200:
  // b33 @0x10000200
  _cse18 = __entry_x25 + 0xf0;
  t54 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t45;
  _cse20 = __entry_x25 + 0xd8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t55;
  _cse22 = __entry_x25 + 0xe8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t56;
  _cse24 = __entry_x25 + 0xf8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t54 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t54 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t54 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t54 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t54 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t54 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t54 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t54 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t54 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t54 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t54 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t54 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t54;
  t66 = sub_16e25c(__entry_x27, t2, t0, t3, t4, t1, t5, t6);
  _cse25 = t57 + 0x10;
  t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %420 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%418)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001e0:
  // b31 @0x100001e0
  t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t51)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t51;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %328 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%326)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002b0:
  // b44 @0x100002b0
  t7 = 0x173;
  t8 = 0x189d58;
L_0x100002e0:
  // b47 @0x100002e0
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b50 @0x10000310
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint32_t*)((uint32_t*)(((t68 + (t73 << 0x3)) + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028a10;
  t9 = 0x1849ac;
  t10 = 0x187594;
  t11 = 0x249;
  t12 = 0xc0;
  t13 = 0x18;
L_0x10000390:
  // b58 @0x10000390
  _cse26 = __entry_x25 + 0xf0;
  t76 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t68;
  _cse28 = __entry_x25 + 0xd8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t77;
  _cse30 = __entry_x25 + 0xe8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t78;
  _cse32 = __entry_x25 + 0xf8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t76 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t76 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t76 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t76 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t76 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t76 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t76 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t76 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t76 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t76 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t76 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t76 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t87;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t76;
  t88 = sub_16e25c(__entry_x27, t9, t7, t10, t11, t8, t12, t13);
  _cse33 = t79 + 0x10;
  t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %615 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%613)), const:i64(0x3)), const:i64(0x63000000))");
}
