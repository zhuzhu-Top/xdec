#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t39, t40, t41, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint8_t t38, t42;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0x80;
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
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b2 @0x10000010
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(t18) >> 0x2)) & 0xffffffff) * 0x3) - 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xffffffffffffffff;
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffffffffff;
  // b4 @0x10000030
  if ((uint32_t)(((((uint64_t)(((uint32_t)(t18) >> 0x2)) & 0xffffffff) * 0x3) - 0x1)) >= (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))))) {
    // b6 @0x10000050
    t0 = 0x221;
    t1 = 0x179d00;
    t2 = 0x76;
    t3 = 0xffffffffffffffff;
    t4 = 0x17f26c;
    goto L_0x10000070;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t19;
  // b9 @0x10000080
  if ((uint32_t)(t18) == 0x0) {
    // b12 @0x100000b0
    t0 = 0x221;
    t1 = 0x73;
    t2 = 0x0;
    t3 = 0x179d00;
    t4 = 0x17f26c;
    goto L_0x10000070;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((uint32_t)(t18)) & 0xffffffff;
  // b14 @0x100000d0
  // b15 @0x100000e0
  // b16 @0x100000f0
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t36 + ((uint64_t)((uint32_t)((t18 - 0x1))) & 0xffffffff);
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t19;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t19;
  t4 = 0x1;
  goto L_0x10000120;
  while (true) {
L_0x10000120:
    // b19 @0x10000120
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    t38 = (*(uint8_t*)((uint8_t*)((t37 + t19))));
    // b20 @0x10000130
    if ((uint32_t)(t38) <= 0x3d) {
      // b21 @0x10000140
      // b23 @0x10000160
      // b25 @0x10000180
      // b27 @0x100001a0
      // b30 @0x100001d0
      // b33 @0x10000200
      // b36 @0x10000230
      if (((0x1 << ((uint64_t)(t38) & 0x3f)) & 0x100002600) == 0x0) {
        // b40 @0x10000270
        // b44 @0x100002b0
        if (((uint64_t)(t38) & 0xffffffff) != 0x3d) {
          // b48 @0x100002f0
          // b53 @0x10000340
          t4 = 0xe;
          goto L_0x10000170;
        } else {
          // b49 @0x10000300
          // b54 @0x10000350
          _cse9 = (__entry_x25 + 0x10);
          (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)(_cse9))) + 0x1;
          goto L_0x100002c0;
        }
      }
      // b41 @0x10000280
L_0x100002c0:
      // b45 @0x100002c0
      _cse10 = (__entry_x25 + 0xe0);
      (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)(_cse10))) - 0x1;
      // b50 @0x10000310
      _cse11 = __entry_x25 + 0xc8;
      t44 = (*(uint64_t*)((uint64_t*)(_cse11)));
      (*(uint64_t*)((uint64_t*)(_cse11))) = t44 - 0x1;
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t37 - 0x1;
      // b59 @0x100003a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t19;
      // b63 @0x100003e0
      if ((uint32_t)((t44 - 0x1)) != 0x0) {
        // b67 @0x10000420
        // b72 @0x10000470
        t4 = 0x221;
        continue;
      } else {
        // b68 @0x10000430
        t2 = 0x0;
        t4 = 0x221;
L_0x100001f0:
        // b32 @0x100001f0
        t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t19 | t39;
        goto L_0x10000220;
      }
    } else {
      // b22 @0x10000150
L_0x10000170:
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t19;
      // b26 @0x10000190
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
        // b28 @0x100001b0
        // b31 @0x100001e0
        // b34 @0x10000210
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
        // b37 @0x10000240
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x3e;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t19;
        // b42 @0x10000290
        goto L_0x100002d0;
      } else {
        // b29 @0x100001c0
        t2 = 0x0;
        goto L_0x100001f0;
      }
    }
  }
  while (true) {
L_0x100002d0:
    // b46 @0x100002d0
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t42 = (*(uint8_t*)((uint8_t*)((t36 + t41))));
    // b51 @0x10000320
    if ((uint32_t)(t42) <= 0x20) {
      // b56 @0x10000370
      // b60 @0x100003b0
      // b64 @0x100003f0
      // b69 @0x10000440
      // b73 @0x10000480
      // b78 @0x100004d0
      // b82 @0x10000510
      if (((0x1 << ((uint64_t)(t42) & 0x3f)) & 0x100002600) == 0x0) {
        // b86 @0x10000550
        goto L_0x100003c0;
      } else {
        // b87 @0x10000560
        goto L_0x100005a0;
      }
    } else {
      // b57 @0x10000380
L_0x100003c0:
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (uint64_t)(t42) - 0x41;
      // b65 @0x10000400
      // b70 @0x10000450
      if (0x1a <= (uint32_t)((((uint64_t)(t42) - 0x41) & 0xff))) {
        // b74 @0x10000490
        // b79 @0x100004e0
        // b83 @0x10000520
        // b88 @0x10000570
        if ((uint32_t)((((uint64_t)(t42) - 0x61) & 0xff)) > 0x19) {
          // b93 @0x100005c0
          // b98 @0x10000610
          // b103 @0x10000660
          // b105 @0x10000680
          if ((uint32_t)((((uint64_t)(t42) - 0x30) & 0xff)) <= 0x9) {
            // b107 @0x100006a0
            // b110 @0x100006d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (uint64_t)(t42) + 0x4;
            // b113 @0x10000700
            goto L_0x100004f0;
          } else {
            // b108 @0x100006b0
            // b111 @0x100006e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t19 | 0x3e;
            // b114 @0x10000710
            if (t42 != 0x2b) {
              // b117 @0x10000740
              // b121 @0x10000780
              if (t42 == 0x2f) {
                // b123 @0x100007a0
                // b126 @0x100007d0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t19 | 0x3f;
                goto L_0x100004f0;
              } else {
                // b124 @0x100007b0
                // b127 @0x100007e0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffffffffff;
                // b129 @0x10000800
                t0 = 0x2f;
                t1 = t42;
                t2 = 0x12;
                t3 = 0x2b;
                t4 = 0x16fdf4;
                goto L_0x10000070;
              }
            }
            // b118 @0x10000750
            goto L_0x100004f0;
          }
        }
        // b92 @0x100005b0
        // b97 @0x10000600
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (uint64_t)(t42) - 0x47;
        // b102 @0x10000650
        goto L_0x100004f0;
      } else {
        // b75 @0x100004a0
L_0x100004f0:
        // b80 @0x100004f0
        t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
        // b84 @0x10000530
        t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        // b89 @0x10000580
        t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        // b94 @0x100005d0
        // b99 @0x10000620
        // b104 @0x10000670
        // b106 @0x10000690
        // b109 @0x100006c0
      }
    }
    // b112 @0x100006f0
    if ((uint32_t)((t48 - ((t48 + ((uint64_t)((((int32_t)((uint32_t)(t48)) >> 0x1f) >> 0x1e)) & 0xffffffff)) & 0xfffffffc))) == 0x3) {
      // b115 @0x10000720
      // b119 @0x10000760
      // b122 @0x10000790
      t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      // b125 @0x100007c0
      (*(uint8_t*)((uint8_t*)((t50 + (int64_t)((int32_t)((uint32_t)(t49))))))) = (uint8_t)(((uint64_t)(((uint32_t)(t46) >> 0xa)) & 0xffffffff));
      // b128 @0x100007f0
      // b130 @0x10000810
      (*(uint8_t*)((uint8_t*)(((t50 + (int64_t)((int32_t)((uint32_t)(t49)))) + 0x1)))) = (uint8_t)(((uint64_t)(((uint32_t)(t46) >> 0x2)) & 0xffffffff));
      // b131 @0x10000820
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t49 + 0x3;
      // b132 @0x10000830
      (*(uint8_t*)((uint8_t*)(((t50 + (int64_t)((int32_t)((uint32_t)(t49)))) + 0x2)))) = (uint8_t)((((uint64_t)(((uint32_t)(t46) << 0x6)) & 0xffffffff) | (t47 & 0xff)));
    } else {
      // b116 @0x10000730
    }
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t48 + 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t19 | (((uint64_t)(((uint32_t)(t46) << 0x6)) & 0xffffffff) | (t47 & 0xff));
L_0x100005a0:
    // b91 @0x100005a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t41 + 0x1;
    // b96 @0x100005f0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) == (t41 + 0x1)) {
      // b100 @0x10000630
      t2 = 0x1;
      t4 = 0x2a1;
      goto L_0x100001f0;
    } else {
      // b101 @0x10000640
      continue;
    }
  }
L_0x10000220:
  // b35 @0x10000220
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  if (0x1 <= (int32_t)((uint32_t)(t40))) {
    // b38 @0x10000250
    // b43 @0x100002a0
    // b47 @0x100002e0
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    // b52 @0x10000330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)(t43) << ((uint32_t)((t40 * 0x6)) & 0x1f))) & 0xffffffff)) >> 0x10)) & 0xffffffff;
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t39 + 0x1;
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)((uint32_t)(t39)));
    // b66 @0x10000410
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint8_t*)((uint8_t*)((t45 + (int64_t)((int32_t)((uint32_t)(t39))))))) = (uint8_t)(((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)(t43) << ((uint32_t)((t40 * 0x6)) & 0x1f))) & 0xffffffff)) >> 0x10)) & 0xffffffff));
    // b71 @0x10000460
    if ((uint32_t)(t40) == 0x1) {
      // b76 @0x100004b0
      // b81 @0x10000500
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)((t39 + 0x1))));
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t39 + 0x2;
      // b95 @0x100005e0
      (*(uint8_t*)((uint8_t*)((t45 + (int64_t)((int32_t)((uint32_t)((t39 + 0x1)))))))) = (uint8_t)(((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)(t43) << ((uint32_t)((t40 * 0x6)) & 0x1f))) & 0xffffffff)) >> 0x8)) & 0xffffffff));
      t0 = 0x2;
      t1 = t45;
      t2 = 0x18;
      t3 = 0x18e05c;
      t4 = 0x19;
    } else {
      // b77 @0x100004c0
      t0 = 0x1;
      t1 = t40;
      t2 = 0x2;
      t3 = 0x6;
      t4 = 0x1d;
    }
  } else {
    // b39 @0x10000260
    t0 = t40;
    t1 = 0x2;
    t3 = 0x1;
  }
L_0x10000070:
  // b8 @0x10000070
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060060;
  // b10 @0x10000090
  _cse12 = __entry_x25 + 0xf0;
  t21 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19 | t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22;
  _cse14 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t23;
  _cse16 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t24;
  _cse17 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t21 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t21 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t21 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t21 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t21 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t21 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t21 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t21 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t21 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t21 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t21;
  t34 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t20, t4);
  _cse18 = t25 + 0x10;
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %231 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%229)), const:i64(0x3)), const:i64(0x63000000))");
}
