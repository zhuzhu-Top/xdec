#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t39, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint32_t t38, t40, t57, t58, t59, t60, t61, t62, t63, t64, t65, t66;
  uint32_t t67, t68, t69, t70, t71, t72, t73;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x80;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x8)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x18)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x28)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x38)))) = t11;
  _cse1 = __entry_x25 + 0xc8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x48)))) = t12;
  _cse3 = __entry_x25 + 0xd8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x58)))) = t13;
  _cse5 = __entry_x25 + 0xe8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x68)))) = t14;
  _cse7 = __entry_x25 + 0xf8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x78)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t7;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t20 == 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint32_t*)((uint32_t*)((t20 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint32_t*)((uint32_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62026160;
  // b9 @0x10000080
  t37 = sub_16e2dc(__entry_x26, __entry_x27, 0x16fe4, 0x17a1f4, 0x21b, 0x1fa, 0xc0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37;
  // b10 @0x10000090
  t38 = (*(uint32_t*)((uint32_t*)((t37 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t38;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b12 @0x100000b0
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t38 == (uint32_t)(t39)) {
    goto L_0x100000d0;
  }
  // b13 @0x100000c0
  // b15 @0x100000e0
  t40 = (*(uint32_t*)((uint32_t*)((t37 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t40;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  // b19 @0x10000120
  if (t40 != (uint32_t)(t39)) {
    // b22 @0x10000150
    // b24 @0x10000170
    t57 = (*(uint32_t*)((uint32_t*)((t37 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t57;
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x2;
    // b26 @0x10000190
    if (t57 != (uint32_t)(t39)) {
      // b27 @0x100001a0
      // b29 @0x100001c0
      t58 = (*(uint32_t*)((uint32_t*)((t37 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t58;
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x3;
      // b31 @0x100001e0
      if (t58 != (uint32_t)(t39)) {
        // b32 @0x100001f0
        // b34 @0x10000210
        t59 = (*(uint32_t*)((uint32_t*)((t37 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t59;
        // b35 @0x10000220
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x4;
        // b36 @0x10000230
        if (t59 != (uint32_t)(t39)) {
          // b37 @0x10000240
          // b39 @0x10000260
          t60 = (*(uint32_t*)((uint32_t*)((t37 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t60;
          // b40 @0x10000270
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x5;
          // b41 @0x10000280
          if (t60 != (uint32_t)(t39)) {
            // b42 @0x10000290
            // b44 @0x100002b0
            t61 = (*(uint32_t*)((uint32_t*)((t37 + 0x30))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t61;
            // b45 @0x100002c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x6;
            // b46 @0x100002d0
            if (t61 != (uint32_t)(t39)) {
              // b47 @0x100002e0
              // b49 @0x10000300
              t62 = (*(uint32_t*)((uint32_t*)((t37 + 0x38))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t62;
              // b50 @0x10000310
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x7;
              // b51 @0x10000320
              if (t62 != (uint32_t)(t39)) {
                // b52 @0x10000330
                // b54 @0x10000350
                t63 = (*(uint32_t*)((uint32_t*)((t37 + 0x40))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t63;
                // b55 @0x10000360
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x8;
                // b56 @0x10000370
                if (t63 != (uint32_t)(t39)) {
                  // b57 @0x10000380
                  // b59 @0x100003a0
                  t64 = (*(uint32_t*)((uint32_t*)((t37 + 0x48))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t64;
                  // b60 @0x100003b0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x9;
                  // b61 @0x100003c0
                  if (t64 != (uint32_t)(t39)) {
                    // b62 @0x100003d0
                    // b64 @0x100003f0
                    t65 = (*(uint32_t*)((uint32_t*)((t37 + 0x50))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t65;
                    // b65 @0x10000400
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xa;
                    // b66 @0x10000410
                    if (t65 != (uint32_t)(t39)) {
                      // b67 @0x10000420
                      // b69 @0x10000440
                      t66 = (*(uint32_t*)((uint32_t*)((t37 + 0x58))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t66;
                      // b70 @0x10000450
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb;
                      // b71 @0x10000460
                      if (t66 != (uint32_t)(t39)) {
                        // b72 @0x10000470
                        // b74 @0x10000490
                        t67 = (*(uint32_t*)((uint32_t*)((t37 + 0x60))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t67;
                        // b75 @0x100004a0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xc;
                        // b76 @0x100004b0
                        if (t67 != (uint32_t)(t39)) {
                          // b77 @0x100004c0
                          // b79 @0x100004e0
                          t68 = (*(uint32_t*)((uint32_t*)((t37 + 0x68))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t68;
                          // b80 @0x100004f0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xd;
                          // b81 @0x10000500
                          if (t68 != (uint32_t)(t39)) {
                            // b82 @0x10000510
                            // b84 @0x10000530
                            t69 = (*(uint32_t*)((uint32_t*)((t37 + 0x70))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t69;
                            // b85 @0x10000540
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xe;
                            // b86 @0x10000550
                            if (t69 != (uint32_t)(t39)) {
                              // b87 @0x10000560
                              // b89 @0x10000580
                              t70 = (*(uint32_t*)((uint32_t*)((t37 + 0x78))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t70;
                              // b90 @0x10000590
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xf;
                              // b91 @0x100005a0
                              if (t70 != (uint32_t)(t39)) {
                                // b92 @0x100005b0
                                // b94 @0x100005d0
                                t71 = (*(uint32_t*)((uint32_t*)((t37 + 0x80))));
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t71;
                                // b95 @0x100005e0
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x10;
                                // b96 @0x100005f0
                                if (t71 != (uint32_t)(t39)) {
                                  // b97 @0x10000600
                                  // b99 @0x10000620
                                  t72 = (*(uint32_t*)((uint32_t*)((t37 + 0x88))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t72;
                                  // b100 @0x10000630
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x11;
                                  // b101 @0x10000640
                                  if (t72 != (uint32_t)(t39)) {
                                    // b102 @0x10000650
                                    // b104 @0x10000670
                                    t73 = (*(uint32_t*)((uint32_t*)((t37 + 0x90))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t73;
                                    // b105 @0x10000680
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x12;
                                    // b106 @0x10000690
                                    if (t73 != (uint32_t)(t39)) {
                                      // b107 @0x100006a0
                                      // b109 @0x100006c0
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62026230;
                                      t2 = 0x1b;
                                      t3 = 0x174;
                                      t4 = 0x180ec0;
                                      t5 = 0x206;
                                      t6 = 0x12;
                                      t0 = 0xffffffffffffffbb;
                                      t1 = t39;
                                      goto L_0x10000160;
                                    }
                                    // b108 @0x100006b0
                                    t0 = 0x1c;
                                    t1 = t39;
                                    goto L_0x100000f0;
                                  }
                                  // b103 @0x10000660
                                  t0 = 0x1c;
                                  t1 = t39;
                                  goto L_0x100000f0;
                                }
                                // b98 @0x10000610
                                t0 = 0x1c;
                                t1 = t39;
                                goto L_0x100000f0;
                              }
                              // b93 @0x100005c0
                              t0 = 0x1c;
                              t1 = t39;
                              goto L_0x100000f0;
                            }
                            // b88 @0x10000570
                            t0 = 0x1c;
                            t1 = t39;
                            goto L_0x100000f0;
                          }
                          // b83 @0x10000520
                          t0 = 0x1c;
                          t1 = t39;
                          goto L_0x100000f0;
                        }
                        // b78 @0x100004d0
                        t0 = 0x1c;
                        t1 = t39;
                        goto L_0x100000f0;
                      }
                      // b73 @0x10000480
                      t0 = 0x1c;
                      t1 = t39;
                      goto L_0x100000f0;
                    }
                    // b68 @0x10000430
                    t0 = 0x1c;
                    t1 = t39;
                    goto L_0x100000f0;
                  }
                  // b63 @0x100003e0
                  t0 = 0x1c;
                  t1 = t39;
                  goto L_0x100000f0;
                }
                // b58 @0x10000390
                t0 = 0x1c;
                t1 = t39;
                goto L_0x100000f0;
              }
              // b53 @0x10000340
              t0 = 0x1c;
              t1 = t39;
              goto L_0x100000f0;
            }
            // b48 @0x100002f0
            t0 = 0x1c;
            t1 = t39;
            goto L_0x100000f0;
          }
          // b43 @0x100002a0
          t0 = 0x1c;
          t1 = t39;
          goto L_0x100000f0;
        }
        // b38 @0x10000250
        t0 = 0x1c;
        t1 = t39;
        goto L_0x100000f0;
      }
      // b33 @0x10000200
      t0 = 0x1c;
      t1 = t39;
      goto L_0x100000f0;
    }
    // b28 @0x100001b0
    t0 = 0x1c;
    t1 = t39;
    goto L_0x100000f0;
  }
  // b21 @0x10000140
  t0 = 0xe0;
  t1 = 0x1c;
  goto L_0x100000f0;
L_0x100000d0:
  // b14 @0x100000d0
  t0 = 0x1c;
  t1 = t39;
L_0x100000f0:
  // b16 @0x100000f0
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t41 << 0x3;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37 + (t41 << 0x3);
  // b20 @0x10000130
  (*(uint32_t*)((uint32_t*)(((t37 + (t41 << 0x3)) + 0x4)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62026230;
  t2 = 0x187594;
  t3 = t37 + (t41 << 0x3);
  t4 = 0x3;
  t5 = 0x1a;
  t6 = 0x4;
L_0x10000160:
  // b23 @0x10000160
  _cse9 = __entry_x25 + 0xf0;
  t42 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t43;
  _cse12 = __entry_x25 + 0xd8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t44;
  _cse14 = __entry_x25 + 0xe8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t45;
  _cse16 = __entry_x25 + 0xf8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t42 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t42 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t42 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t42 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t42 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t42 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t42 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t42 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t42 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t42 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t42 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t42 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t42;
  t55 = sub_16e25c(__entry_x27, t2, t3, t4, t5, t6, t0, t1);
  _cse17 = t46 + 0x10;
  t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %348 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%346)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  // b4 @0x10000030
  // b6 @0x10000050
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t21 + t22)))) = 0x961;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62026130;
  // b8 @0x10000070
  _cse18 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x961;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t21;
  _cse19 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t24;
  _cse21 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t25;
  _cse23 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e25c(__entry_x27, 0x961, 0x283, /*undef*/0x0, /*undef*/0x0, 0x961, t22, 0x0);
  _cse24 = t26 + 0x10;
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %196 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%194)), const:i64(0x3)), const:i64(0x63000000))");
}
