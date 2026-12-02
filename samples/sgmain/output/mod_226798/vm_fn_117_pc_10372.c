#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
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
  uint64_t t24, t25, t26, t27, t28, t30, t31, t32, t35, t36, t37, t39;
  uint64_t t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t58, t61, t62, t63, t64, t65, t66, t67, t68;
  uint64_t t69, t70, t71, t72, t73, t74, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint8_t t29;
  uint32_t t33, t34, t38, t55, t56, t57, t59, t60, t75, t76, t77, t78;
  uint32_t t79, t80, t81, t82, t83, t84, t85, t86, t87, t88, t89, t90;
  uint32_t t91, t92, t93, t94, t95, t96, t97, t98, t99, t100, t101, t102;
  uint32_t t103, t104;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028850;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e2dc(__entry_x26, __entry_x27, 0x175d8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t27;
  // b2 @0x10000010
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t29 = (*(uint8_t*)((uint8_t*)((t27 + t28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  // b3 @0x10000020
  if (t29 != 0x0) {
    // b5 @0x10000040
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028940;
    // b7 @0x10000060
    t30 = sub_16e2dc(__entry_x26, __entry_x27, 0x16fe4, (uint64_t)(t29), 0x1a, 0xb, t27, t28);
    // b9 @0x10000080
    t32 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t33 = (*(uint32_t*)((uint32_t*)((t30 + t32))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t33;
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    // b13 @0x100000c0
    if (t33 == 0x7d4) {
      goto L_0x100000f0;
    }
    // b15 @0x100000e0
    // b18 @0x10000110
    t34 = (*(uint32_t*)((uint32_t*)((t30 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t34;
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t32 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t34 != 0x7d4) {
      // b25 @0x10000180
      // b29 @0x100001c0
      t38 = (*(uint32_t*)((uint32_t*)((t30 + 0x10))));
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x2;
      // b34 @0x10000210
      if (t38 != 0x7d4) {
        // b36 @0x10000230
        // b39 @0x10000260
        t56 = (*(uint32_t*)((uint32_t*)((t30 + 0x18))));
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x3;
        // b45 @0x100002c0
        if (t56 != 0x7d4) {
          // b48 @0x100002f0
          // b53 @0x10000340
          t59 = (*(uint32_t*)((uint32_t*)((t30 + 0x20))));
          // b56 @0x10000370
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x4;
          // b58 @0x10000390
          if (t59 != 0x7d4) {
            // b60 @0x100003b0
            // b64 @0x100003f0
            t75 = (*(uint32_t*)((uint32_t*)((t30 + 0x28))));
            // b66 @0x10000410
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x5;
            // b68 @0x10000430
            if (t75 != 0x7d4) {
              // b70 @0x10000450
              // b74 @0x10000490
              t77 = (*(uint32_t*)((uint32_t*)((t30 + 0x30))));
              // b76 @0x100004b0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x6;
              // b78 @0x100004d0
              if (t77 != 0x7d4) {
                // b80 @0x100004f0
                // b84 @0x10000530
                t79 = (*(uint32_t*)((uint32_t*)((t30 + 0x38))));
                // b86 @0x10000550
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7;
                // b88 @0x10000570
                if (t79 != 0x7d4) {
                  // b90 @0x10000590
                  // b94 @0x100005d0
                  t81 = (*(uint32_t*)((uint32_t*)((t30 + 0x40))));
                  // b96 @0x100005f0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x8;
                  // b98 @0x10000610
                  if (t81 != 0x7d4) {
                    // b100 @0x10000630
                    // b104 @0x10000670
                    t83 = (*(uint32_t*)((uint32_t*)((t30 + 0x48))));
                    // b106 @0x10000690
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x9;
                    // b108 @0x100006b0
                    if (t83 != 0x7d4) {
                      // b110 @0x100006d0
                      // b114 @0x10000710
                      t85 = (*(uint32_t*)((uint32_t*)((t30 + 0x50))));
                      // b116 @0x10000730
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xa;
                      // b118 @0x10000750
                      if (t85 != 0x7d4) {
                        // b120 @0x10000770
                        // b124 @0x100007b0
                        t87 = (*(uint32_t*)((uint32_t*)((t30 + 0x58))));
                        // b126 @0x100007d0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xb;
                        // b128 @0x100007f0
                        if (t87 != 0x7d4) {
                          // b130 @0x10000810
                          // b134 @0x10000850
                          t89 = (*(uint32_t*)((uint32_t*)((t30 + 0x60))));
                          // b136 @0x10000870
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xc;
                          // b138 @0x10000890
                          if (t89 != 0x7d4) {
                            // b140 @0x100008b0
                            // b144 @0x100008f0
                            t91 = (*(uint32_t*)((uint32_t*)((t30 + 0x68))));
                            // b146 @0x10000910
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xd;
                            // b148 @0x10000930
                            if (t91 != 0x7d4) {
                              // b150 @0x10000950
                              // b154 @0x10000990
                              t93 = (*(uint32_t*)((uint32_t*)((t30 + 0x70))));
                              // b156 @0x100009b0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xe;
                              // b158 @0x100009d0
                              if (t93 != 0x7d4) {
                                // b160 @0x100009f0
                                // b164 @0x10000a30
                                t95 = (*(uint32_t*)((uint32_t*)((t30 + 0x78))));
                                // b166 @0x10000a50
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xf;
                                // b168 @0x10000a70
                                if (t95 != 0x7d4) {
                                  // b170 @0x10000a90
                                  // b174 @0x10000ad0
                                  t97 = (*(uint32_t*)((uint32_t*)((t30 + 0x80))));
                                  // b176 @0x10000af0
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x10;
                                  // b178 @0x10000b10
                                  if (t97 != 0x7d4) {
                                    // b180 @0x10000b30
                                    // b184 @0x10000b70
                                    t99 = (*(uint32_t*)((uint32_t*)((t30 + 0x88))));
                                    // b186 @0x10000b90
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x11;
                                    // b188 @0x10000bb0
                                    if (t99 != 0x7d4) {
                                      // b190 @0x10000bd0
                                      // b194 @0x10000c10
                                      t101 = (*(uint32_t*)((uint32_t*)((t30 + 0x90))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101;
                                      // b196 @0x10000c30
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t32;
                                      // b198 @0x10000c50
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x12;
                                      // b200 @0x10000c70
                                      if (t101 != 0x7d4) {
                                        // b203 @0x10000ca0
                                        // b206 @0x10000cd0
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028a10;
                                        t2 = 0x1a;
                                        t0 = 0xe;
                                        t3 = 0x206;
                                        t4 = 0x7d4;
                                        t1 = 0x12;
                                        t5 = 0xffffffffffffffba;
                                        t6 = 0x1b;
                                        goto L_0x100001d0;
                                      }
                                      // b204 @0x10000cb0
                                      t0 = 0x173;
                                      t1 = 0x189d58;
                                      goto L_0x10000120;
                                    }
                                    // b191 @0x10000be0
                                    t0 = 0x173;
                                    t1 = 0x189d58;
                                    goto L_0x10000120;
                                  }
                                  // b181 @0x10000b40
                                  t0 = 0x173;
                                  t1 = 0x189d58;
                                  goto L_0x10000120;
                                }
                                // b171 @0x10000aa0
                                t0 = 0x173;
                                t1 = 0x189d58;
                                goto L_0x10000120;
                              }
                              // b161 @0x10000a00
                              t0 = 0x173;
                              t1 = 0x189d58;
                              goto L_0x10000120;
                            }
                            // b151 @0x10000960
                            t0 = 0x173;
                            t1 = 0x189d58;
                            goto L_0x10000120;
                          }
                          // b141 @0x100008c0
                          t0 = 0x173;
                          t1 = 0x189d58;
                          goto L_0x10000120;
                        }
                        // b131 @0x10000820
                        t0 = 0x173;
                        t1 = 0x189d58;
                        goto L_0x10000120;
                      }
                      // b121 @0x10000780
                      t0 = 0x173;
                      t1 = 0x189d58;
                      goto L_0x10000120;
                    }
                    // b111 @0x100006e0
                    t0 = 0x173;
                    t1 = 0x189d58;
                    goto L_0x10000120;
                  }
                  // b101 @0x10000640
                  t0 = 0x173;
                  t1 = 0x189d58;
                  goto L_0x10000120;
                }
                // b91 @0x100005a0
                t0 = 0x173;
                t1 = 0x189d58;
                goto L_0x10000120;
              }
              // b81 @0x10000500
              t0 = 0x173;
              t1 = 0x189d58;
              goto L_0x10000120;
            }
            // b71 @0x10000460
            t0 = 0x173;
            t1 = 0x189d58;
            goto L_0x10000120;
          }
          // b61 @0x100003c0
          t0 = 0x173;
          t1 = 0x189d58;
          goto L_0x10000120;
        }
        // b49 @0x10000300
        t0 = 0x173;
        t1 = 0x189d58;
        goto L_0x10000120;
      }
      // b37 @0x10000240
      t0 = 0x173;
      t1 = 0x189d58;
      goto L_0x10000120;
    }
    // b24 @0x10000170
    t0 = 0x1fa;
    t1 = 0x18;
    goto L_0x10000120;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  (*(uint8_t*)((uint8_t*)((t27 + t28)))) = 0x1;
  // b8 @0x10000070
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t31 - 0x4)))) = (uint32_t)(t28);
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x7;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x2d;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t31 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028920;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028920;
  t36 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t28, 0x18f2dc, 0x19, t28);
  if (t36 != 0x0) {
    goto L_0x100001b0;
  }
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028940;
  // b31 @0x100001e0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e2dc(__entry_x26, __entry_x27, 0x16fe4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x21b);
  // b33 @0x10000200
  t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t55 = (*(uint32_t*)((uint32_t*)((t53 + t54))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t55;
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b38 @0x10000250
  if (t55 != 0x7d4) {
    // b40 @0x10000270
    // b43 @0x100002a0
    t57 = (*(uint32_t*)((uint32_t*)((t53 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57;
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t54 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t57 != 0x7d4) {
      // b51 @0x10000320
      // b54 @0x10000350
      t60 = (*(uint32_t*)((uint32_t*)((t53 + 0x10))));
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x2;
      // b59 @0x100003a0
      if (t60 != 0x7d4) {
        // b62 @0x100003d0
        // b65 @0x10000400
        t76 = (*(uint32_t*)((uint32_t*)((t53 + 0x18))));
        // b67 @0x10000420
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x3;
        // b69 @0x10000440
        if (t76 != 0x7d4) {
          // b72 @0x10000470
          // b75 @0x100004a0
          t78 = (*(uint32_t*)((uint32_t*)((t53 + 0x20))));
          // b77 @0x100004c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x4;
          // b79 @0x100004e0
          if (t78 != 0x7d4) {
            // b82 @0x10000510
            // b85 @0x10000540
            t80 = (*(uint32_t*)((uint32_t*)((t53 + 0x28))));
            // b87 @0x10000560
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x5;
            // b89 @0x10000580
            if (t80 != 0x7d4) {
              // b92 @0x100005b0
              // b95 @0x100005e0
              t82 = (*(uint32_t*)((uint32_t*)((t53 + 0x30))));
              // b97 @0x10000600
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x6;
              // b99 @0x10000620
              if (t82 != 0x7d4) {
                // b102 @0x10000650
                // b105 @0x10000680
                t84 = (*(uint32_t*)((uint32_t*)((t53 + 0x38))));
                // b107 @0x100006a0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7;
                // b109 @0x100006c0
                if (t84 != 0x7d4) {
                  // b112 @0x100006f0
                  // b115 @0x10000720
                  t86 = (*(uint32_t*)((uint32_t*)((t53 + 0x40))));
                  // b117 @0x10000740
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x8;
                  // b119 @0x10000760
                  if (t86 != 0x7d4) {
                    // b122 @0x10000790
                    // b125 @0x100007c0
                    t88 = (*(uint32_t*)((uint32_t*)((t53 + 0x48))));
                    // b127 @0x100007e0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x9;
                    // b129 @0x10000800
                    if (t88 != 0x7d4) {
                      // b132 @0x10000830
                      // b135 @0x10000860
                      t90 = (*(uint32_t*)((uint32_t*)((t53 + 0x50))));
                      // b137 @0x10000880
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xa;
                      // b139 @0x100008a0
                      if (t90 != 0x7d4) {
                        // b142 @0x100008d0
                        // b145 @0x10000900
                        t92 = (*(uint32_t*)((uint32_t*)((t53 + 0x58))));
                        // b147 @0x10000920
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xb;
                        // b149 @0x10000940
                        if (t92 != 0x7d4) {
                          // b152 @0x10000970
                          // b155 @0x100009a0
                          t94 = (*(uint32_t*)((uint32_t*)((t53 + 0x60))));
                          // b157 @0x100009c0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xc;
                          // b159 @0x100009e0
                          if (t94 != 0x7d4) {
                            // b162 @0x10000a10
                            // b165 @0x10000a40
                            t96 = (*(uint32_t*)((uint32_t*)((t53 + 0x68))));
                            // b167 @0x10000a60
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xd;
                            // b169 @0x10000a80
                            if (t96 != 0x7d4) {
                              // b172 @0x10000ab0
                              // b175 @0x10000ae0
                              t98 = (*(uint32_t*)((uint32_t*)((t53 + 0x70))));
                              // b177 @0x10000b00
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xe;
                              // b179 @0x10000b20
                              if (t98 != 0x7d4) {
                                // b182 @0x10000b50
                                // b185 @0x10000b80
                                t100 = (*(uint32_t*)((uint32_t*)((t53 + 0x78))));
                                // b187 @0x10000ba0
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xf;
                                // b189 @0x10000bc0
                                if (t100 != 0x7d4) {
                                  // b192 @0x10000bf0
                                  // b195 @0x10000c20
                                  t102 = (*(uint32_t*)((uint32_t*)((t53 + 0x80))));
                                  // b197 @0x10000c40
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x10;
                                  // b199 @0x10000c60
                                  if (t102 != 0x7d4) {
                                    // b201 @0x10000c80
                                    // b205 @0x10000cc0
                                    t103 = (*(uint32_t*)((uint32_t*)((t53 + 0x88))));
                                    // b207 @0x10000ce0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x11;
                                    // b208 @0x10000cf0
                                    if (t103 != 0x7d4) {
                                      // b209 @0x10000d00
                                      // b211 @0x10000d20
                                      t104 = (*(uint32_t*)((uint32_t*)((t53 + 0x90))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t104;
                                      // b212 @0x10000d30
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t54;
                                      // b213 @0x10000d40
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x12;
                                      // b214 @0x10000d50
                                      if (t104 != 0x7d4) {
                                        // b215 @0x10000d60
                                        // b217 @0x10000d80
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028a10;
                                        t9 = 0x1a;
                                        t7 = 0xe;
                                        t10 = 0x206;
                                        t11 = 0x7d4;
                                        t8 = 0x12;
                                        t12 = 0xffffffffffffffba;
                                        t13 = 0x1b;
                                        goto L_0x10000360;
                                      }
                                      // b216 @0x10000d70
                                      t7 = 0x173;
                                      t8 = 0x189d58;
                                      goto L_0x100002b0;
                                    }
                                    // b210 @0x10000d10
                                    t7 = 0x173;
                                    t8 = 0x189d58;
                                    goto L_0x100002b0;
                                  }
                                  // b202 @0x10000c90
                                  t7 = 0x173;
                                  t8 = 0x189d58;
                                  goto L_0x100002b0;
                                }
                                // b193 @0x10000c00
                                t7 = 0x173;
                                t8 = 0x189d58;
                                goto L_0x100002b0;
                              }
                              // b183 @0x10000b60
                              t7 = 0x173;
                              t8 = 0x189d58;
                              goto L_0x100002b0;
                            }
                            // b173 @0x10000ac0
                            t7 = 0x173;
                            t8 = 0x189d58;
                            goto L_0x100002b0;
                          }
                          // b163 @0x10000a20
                          t7 = 0x173;
                          t8 = 0x189d58;
                          goto L_0x100002b0;
                        }
                        // b153 @0x10000980
                        t7 = 0x173;
                        t8 = 0x189d58;
                        goto L_0x100002b0;
                      }
                      // b143 @0x100008e0
                      t7 = 0x173;
                      t8 = 0x189d58;
                      goto L_0x100002b0;
                    }
                    // b133 @0x10000840
                    t7 = 0x173;
                    t8 = 0x189d58;
                    goto L_0x100002b0;
                  }
                  // b123 @0x100007a0
                  t7 = 0x173;
                  t8 = 0x189d58;
                  goto L_0x100002b0;
                }
                // b113 @0x10000700
                t7 = 0x173;
                t8 = 0x189d58;
                goto L_0x100002b0;
              }
              // b103 @0x10000660
              t7 = 0x173;
              t8 = 0x189d58;
              goto L_0x100002b0;
            }
            // b93 @0x100005c0
            t7 = 0x173;
            t8 = 0x189d58;
            goto L_0x100002b0;
          }
          // b83 @0x10000520
          t7 = 0x173;
          t8 = 0x189d58;
          goto L_0x100002b0;
        }
        // b73 @0x10000480
        t7 = 0x173;
        t8 = 0x189d58;
        goto L_0x100002b0;
      }
      // b63 @0x100003e0
      t7 = 0x173;
      t8 = 0x189d58;
      goto L_0x100002b0;
    }
    // b50 @0x10000310
    t7 = 0x1fa;
    t8 = 0x18;
    goto L_0x100002b0;
  }
  goto L_0x10000280;
L_0x100000f0:
  // b16 @0x100000f0
  t0 = 0x173;
  t1 = 0x189d58;
L_0x10000120:
  // b19 @0x10000120
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b22 @0x10000150
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint32_t*)((uint32_t*)(((t30 + (t35 << 0x3)) + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028a10;
  t2 = 0x1849ac;
  t3 = 0x187594;
  t4 = 0x249;
  t5 = 0xc0;
  t6 = 0x18;
L_0x100001d0:
  // b30 @0x100001d0
  _cse9 = __entry_x25 + 0xf0;
  t39 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30;
  _cse11 = __entry_x25 + 0xd8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t40;
  _cse13 = __entry_x25 + 0xe8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t41;
  _cse15 = __entry_x25 + 0xf8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t39 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t39 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t39 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t39 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t39 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t39 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t39 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t39 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t39 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t39 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t39 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t39 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t50;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t39;
  t51 = sub_16e25c(__entry_x27, t2, t0, t3, t4, t1, t5, t6);
  _cse16 = t42 + 0x10;
  t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %331 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%329)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001b0:
  // b28 @0x100001b0
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t36)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t36;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %239 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%237)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000280:
  // b41 @0x10000280
  t7 = 0x173;
  t8 = 0x189d58;
L_0x100002b0:
  // b44 @0x100002b0
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b47 @0x100002e0
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint32_t*)((uint32_t*)(((t53 + (t58 << 0x3)) + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028a10;
  t9 = 0x1849ac;
  t10 = 0x187594;
  t11 = 0x249;
  t12 = 0xc0;
  t13 = 0x18;
L_0x10000360:
  // b55 @0x10000360
  _cse17 = __entry_x25 + 0xf0;
  t61 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t53;
  _cse19 = __entry_x25 + 0xd8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t62;
  _cse21 = __entry_x25 + 0xe8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t63;
  _cse23 = __entry_x25 + 0xf8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t61 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t61 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t61 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t61 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t61 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t61 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t61 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t61 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t61 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t61 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t61 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((t61 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t61;
  t73 = sub_16e25c(__entry_x27, t9, t7, t10, t11, t8, t12, t13);
  _cse24 = t64 + 0x10;
  t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %526 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%524)), const:i64(0x3)), const:i64(0x63000000))");
}
