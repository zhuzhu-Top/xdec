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
  uint64_t t36, t37, t38, t39, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse30, _cse29, _cse31;
  uint8_t t40;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t8 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t8 - 0xb0;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t8))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x8)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x18)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x28)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x38)))) = t12;
  _cse1 = __entry_x25 + 0xc8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x48)))) = t13;
  _cse3 = __entry_x25 + 0xd8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x58)))) = t14;
  _cse5 = __entry_x25 + 0xe8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x68)))) = t15;
  _cse7 = __entry_x25 + 0xf8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x78)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t8;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t22 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t21 | t22;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0xfffffffffffffffe;
  // b2 @0x10000010
  if ((t21 | t22) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e0f0;
  // b5 @0x10000040
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x5cfbc, /*undef*/0x0, 0x292, 0x19, t21 | t22, 0x21b);
  // b7 @0x10000060
  t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t40 = (*(uint8_t*)((uint8_t*)((t23 + t39))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t40;
  // b8 @0x10000070
  if (t40 != 0x1) {
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e890;
    t0 = 0x1;
    t1 = 0x187594;
    t2 = t40;
    t3 = 0x1a;
    t4 = 0x77;
    t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
    goto L_0x10000050;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e150;
  // b12 @0x100000b0
  t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x5cfc4, 0x21b, t39, 0x0, 0x179b24);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t41;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b14 @0x100000d0
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t42 != t41) {
    // b15 @0x100000e0
    // b17 @0x10000100
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | 0x1;
    if (t42 != (t41 + 0x218)) {
      // b21 @0x10000140
      // b24 @0x10000170
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2;
      // b28 @0x100001b0
      if (t42 != (t41 + 0x430)) {
        // b29 @0x100001c0
        // b31 @0x100001e0
        // b32 @0x100001f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x3;
        // b33 @0x10000200
        if (t42 != (t41 + 0x648)) {
          // b34 @0x10000210
          // b36 @0x10000230
          // b37 @0x10000240
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x4;
          // b38 @0x10000250
          if (t42 != (t41 + 0x860)) {
            // b39 @0x10000260
            // b41 @0x10000280
            // b42 @0x10000290
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x5;
            // b43 @0x100002a0
            if (t42 != (t41 + 0xa78)) {
              // b44 @0x100002b0
              // b46 @0x100002d0
              // b47 @0x100002e0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x6;
              // b48 @0x100002f0
              if (t42 != (t41 + 0xc90)) {
                // b49 @0x10000300
                // b51 @0x10000320
                // b52 @0x10000330
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x7;
                // b53 @0x10000340
                if (t42 != (t41 + 0xea8)) {
                  // b54 @0x10000350
                  // b56 @0x10000370
                  // b57 @0x10000380
                  // b58 @0x10000390
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8;
                  // b59 @0x100003a0
                  if (t42 != (t41 + 0x10c0)) {
                    // b60 @0x100003b0
                    // b62 @0x100003d0
                    // b63 @0x100003e0
                    // b64 @0x100003f0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x9;
                    // b65 @0x10000400
                    if (t42 != (t41 + 0x12d8)) {
                      // b66 @0x10000410
                      // b68 @0x10000430
                      // b69 @0x10000440
                      // b70 @0x10000450
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xa;
                      // b71 @0x10000460
                      if (t42 != (t41 + 0x14f0)) {
                        // b72 @0x10000470
                        // b74 @0x10000490
                        // b75 @0x100004a0
                        // b76 @0x100004b0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xb;
                        // b77 @0x100004c0
                        if (t42 != (t41 + 0x1708)) {
                          // b78 @0x100004d0
                          // b80 @0x100004f0
                          // b81 @0x10000500
                          // b82 @0x10000510
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xc;
                          // b83 @0x10000520
                          if (t42 != (t41 + 0x1920)) {
                            // b84 @0x10000530
                            // b86 @0x10000550
                            // b87 @0x10000560
                            // b88 @0x10000570
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xd;
                            // b89 @0x10000580
                            if (t42 != (t41 + 0x1b38)) {
                              // b90 @0x10000590
                              // b92 @0x100005b0
                              // b93 @0x100005c0
                              // b94 @0x100005d0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xe;
                              // b95 @0x100005e0
                              if (t42 != (t41 + 0x1d50)) {
                                // b96 @0x100005f0
                                // b98 @0x10000610
                                // b99 @0x10000620
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t41 + 0x1f68;
                                // b100 @0x10000630
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xf;
                                // b101 @0x10000640
                                if (t42 != (t41 + 0x1f68)) {
                                  // b102 @0x10000650
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e5e0;
                                  // b104 @0x10000670
                                  t47 = sub_16e2dc(__entry_x26, __entry_x27, 0x58e5a, t41, 0xea8, 0xf, 0x1a, 0x206);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t47;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e600;
                                  // b105 @0x10000680
                                  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t48 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204e600;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
                                  // b106 @0x10000690
                                  _cse10 = __entry_x25 + 0x70;
                                  t49 = (*(uint64_t*)((uint64_t*)(_cse10)));
                                  (*(uint64_t*)((uint64_t*)(_cse10))) = t49 - 0xb0;
                                  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                  (*(uint64_t*)((uint64_t*)(t49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                  (*(uint64_t*)((uint64_t*)((t49 + 0x8)))) = t50;
                                  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                  (*(uint64_t*)((uint64_t*)((t49 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                  (*(uint64_t*)((uint64_t*)((t49 + 0x18)))) = t51;
                                  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                  (*(uint64_t*)((uint64_t*)((t49 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                  (*(uint64_t*)((uint64_t*)((t49 + 0x28)))) = t52;
                                  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                  (*(uint64_t*)((uint64_t*)((t49 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                  (*(uint64_t*)((uint64_t*)((t49 + 0x38)))) = t53;
                                  _cse11 = __entry_x25 + 0xc8;
                                  t54 = (*(uint64_t*)((uint64_t*)(_cse11)));
                                  _cse12 = __entry_x25 + 0xc0;
                                  (*(uint64_t*)((uint64_t*)((t49 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
                                  (*(uint64_t*)((uint64_t*)((t49 + 0x48)))) = t54;
                                  _cse13 = __entry_x25 + 0xd8;
                                  t55 = (*(uint64_t*)((uint64_t*)(_cse13)));
                                  _cse14 = __entry_x25 + 0xd0;
                                  (*(uint64_t*)((uint64_t*)((t49 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
                                  (*(uint64_t*)((uint64_t*)((t49 + 0x58)))) = t55;
                                  _cse15 = __entry_x25 + 0xe8;
                                  t56 = (*(uint64_t*)((uint64_t*)(_cse15)));
                                  _cse16 = __entry_x25 + 0xe0;
                                  (*(uint64_t*)((uint64_t*)((t49 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
                                  (*(uint64_t*)((uint64_t*)((t49 + 0x68)))) = t56;
                                  _cse17 = __entry_x25 + 0xf8;
                                  t57 = (*(uint64_t*)((uint64_t*)(_cse17)));
                                  _cse18 = __entry_x25 + 0xf0;
                                  (*(uint64_t*)((uint64_t*)((t49 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
                                  (*(uint64_t*)((uint64_t*)((t49 + 0x78)))) = t57;
                                  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                  (*(uint64_t*)((uint64_t*)(_cse11))) = t58;
                                  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                  (*(uint64_t*)((uint64_t*)(_cse13))) = t59;
                                  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                  (*(uint64_t*)((uint64_t*)(_cse15))) = t60;
                                  (*(uint64_t*)((uint64_t*)(_cse18))) = t49;
                                  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6204e600;
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t61 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                  // b107 @0x100006a0
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
                                  // b108 @0x100006b0
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
                                  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t62 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
                                  if (t62 == 0x0) {
                                    // b109 @0x100006c0
                                    _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                    t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
                                    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %696 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%694)), const:i64(0x3)), const:i64(0x63000000))");
                                  }
                                  // b110 @0x100006d0
                                  t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t62)))) << 0x3) + 0x63000000))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t62;
                                  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %704 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%702)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000660:
                                  // b103 @0x10000660
                                  t7 = 0x1a;
                                  goto L_0x10000110;
                                }
                                goto L_0x10000660;
                              }
                              // b97 @0x10000600
                              t7 = 0x1a;
                              goto L_0x10000110;
                            }
                            // b91 @0x100005a0
                            t7 = 0x1a;
                            goto L_0x10000110;
                          }
                          // b85 @0x10000540
                          t7 = 0x1a;
                          goto L_0x10000110;
                        }
                        // b79 @0x100004e0
                        t7 = 0x1a;
                        goto L_0x10000110;
                      }
                      // b73 @0x10000480
                      t7 = 0x1a;
                      goto L_0x10000110;
                    }
                    // b67 @0x10000420
                    t7 = 0x1a;
                    goto L_0x10000110;
                  }
                  // b61 @0x100003c0
                  t7 = 0x1a;
                  goto L_0x10000110;
                }
                // b55 @0x10000360
                t7 = 0x1a;
                goto L_0x10000110;
              }
              // b50 @0x10000310
              t7 = 0x1a;
              goto L_0x10000110;
            }
            // b45 @0x100002c0
            t7 = 0x1a;
            goto L_0x10000110;
          }
          // b40 @0x10000270
          t7 = 0x1a;
          goto L_0x10000110;
        }
        // b35 @0x10000220
        t7 = 0x1a;
        goto L_0x10000110;
      }
      // b30 @0x100001d0
      t7 = 0x1a;
      goto L_0x10000110;
    }
    // b22 @0x10000150
    t7 = 0x1a;
    goto L_0x10000110;
  }
  goto L_0x100000f0;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e890;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x7c;
  t3 = 0x292;
  t4 = 0x19;
  t5 = t21 | t22;
  t6 = t22;
L_0x10000050:
  // b6 @0x10000050
  _cse20 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  _cse23 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse25 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse27 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t24 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t24 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t24 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t24 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t24 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t24 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  t37 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse28 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000f0:
  // b16 @0x100000f0
  t7 = 0x1b;
L_0x10000110:
  // b18 @0x10000110
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t41 + 0x2188;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e660;
  // b23 @0x10000160
  t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse30 = t41 + 0x2188;
  _cse29 = t43 | _cse30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204e660;
  t44 = sub_161474(__entry_x28, __entry_x27, 0x43, 0x0, t43, 0x2188, t7, _cse29);
  if (t44 == 0x0) {
    // b25 @0x10000180
    _cse31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %307 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%305)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b26 @0x10000190
  t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t44;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %315 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%313)), const:i64(0x3)), const:i64(0x63000000))");
}
