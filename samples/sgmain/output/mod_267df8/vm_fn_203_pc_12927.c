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
  uint64_t t12, t13, t14, t15, t16, t18, t19, t20, t22, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t40, t45, t47, t48, t50, t51, t52, t53, t54, t55, t56, t57;
  uint64_t t58, t59, t60, t61, t62, t63, t64, t66, t67, t68, t70, t71;
  uint64_t t72, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse13;
  uint64_t _cse12, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40, _cse41;
  uint32_t t17, t21, t23, t41, t44, t46, t69, t73;
  uint8_t t39, t42, t43, t49, t65;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xb0;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x8)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x18)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x28)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x38)))) = t6;
  _cse1 = __entry_x25 + 0xc8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x48)))) = t7;
  _cse3 = __entry_x25 + 0xd8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x58)))) = t8;
  _cse5 = __entry_x25 + 0xe8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x68)))) = t9;
  _cse7 = __entry_x25 + 0xf8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x78)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t2;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xffffffffffffffff;
  // b2 @0x10000010
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))) != 0x0) {
    // b3 @0x10000020
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032830;
    // b5 @0x10000040
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t15 = sub_16e2dc(__entry_x26, __entry_x27, 0x43004, /*undef*/0x0, 0x0, 0xffffffffffffffff, /*undef*/0x0, 0x180ec0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t15;
    // b7 @0x10000060
    t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t17 = (*(uint32_t*)((uint32_t*)((t15 + t16))));
    // b9 @0x10000080
    // b11 @0x100000a0
    // b13 @0x100000c0
    // b15 @0x100000e0
    // b17 @0x10000100
    // b19 @0x10000120
    // b21 @0x10000140
    // b24 @0x10000170
    // b27 @0x100001a0
    _cse9 = (int64_t)((int32_t)(t17)) * 0x55555556;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t17) - ((int64_t)((int32_t)((uint32_t)(((_cse9 >> 0x20) + (_cse9 >> 0x3f))))) * 0x3);
    // b30 @0x100001d0
    // b35 @0x10000220
    // b39 @0x10000260
    _cse10 = (int64_t)((int32_t)(t17)) * 0x55555556;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((int64_t)((int32_t)((uint32_t)(((_cse10 >> 0x20) + (_cse10 >> 0x3f))))) * 0x38e38e39) >> 0x3f;
    // b42 @0x10000290
    // b46 @0x100002d0
    // b51 @0x10000320
    // b58 @0x10000390
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xffffffffffffffff;
    // b74 @0x10000490
    _cse11 = (int64_t)((int32_t)(t17)) * 0x55555556;
    if ((uint32_t)(((uint64_t)(t17) - ((int64_t)((int32_t)((uint32_t)(((_cse11 >> 0x20) + (_cse11 >> 0x3f))))) * 0x3))) == 0x0) {
      // b83 @0x10000520
      _cse13 = (int64_t)((int32_t)(t17)) * 0x55555556;
      _cse12 = (_cse13 >> 0x20) + (_cse13 >> 0x3f);
      _cse14 = (int64_t)((int32_t)((uint32_t)(_cse12))) * 0x38e38e39;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = _cse12 - ((((int64_t)(_cse14) >> 0x24) + (_cse14 >> 0x3f)) * 0x48);
    }
    // b82 @0x10000510
    // b91 @0x100005a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t17) + 0x1;
    // b101 @0x10000640
    if ((int32_t)(t17) > 0xd6) {
      // b110 @0x100006d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
    }
    // b109 @0x100006c0
    // b119 @0x10000760
    (*(uint32_t*)((uint32_t*)((t15 + t16)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))));
    t0 = 0x0;
  } else {
    // b4 @0x10000030
    t0 = 0x180ec0;
  }
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))))) & 0xffffffff;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032a10;
  // b10 @0x10000090
  t18 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d674, 0x1a, 0x0, 0x0, 0x180ec0, t0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t18;
  // b12 @0x100000b0
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t19;
  while (true) {
    // b14 @0x100000d0
    t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t20 << 0x5;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t18 + (t20 << 0x5);
    // b18 @0x10000110
    t21 = (*(uint32_t*)((uint32_t*)(((t18 + (t20 << 0x5)) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t21;
    // b20 @0x10000130
    if (t21 != 0x0) {
      // b22 @0x10000150
      // b25 @0x10000180
      t22 = (*(uint64_t*)((uint64_t*)(((t18 + (t20 << 0x5)) + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t22;
      // b28 @0x100001b0
      if (0x1 <= (int32_t)(t21)) {
        // b31 @0x100001e0
        // b36 @0x10000230
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = (uint64_t)(t21) & 0xffffffff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t19 | t22;
        // b40 @0x10000270
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t19;
        // b43 @0x100002a0
        t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        if ((uint32_t)(t38) != 0x0) {
          // b47 @0x100002e0
L_0x10000330:
          // b52 @0x10000330
          t39 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t39;
          // b59 @0x100003a0
          if (t39 != 0x0) {
            // b65 @0x10000400
            goto L_0x10000340;
          } else {
            // b66 @0x10000410
L_0x100004a0:
            // b75 @0x100004a0
            _cse15 = (__entry_x25 + 0xd8);
            (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)(_cse15))) + 0x1;
            // b84 @0x10000530
            _cse16 = __entry_x25 + 0xa8;
            t45 = (*(uint64_t*)((uint64_t*)(_cse16)));
            (*(uint64_t*)((uint64_t*)(_cse16))) = t45 - 0x1;
            // b92 @0x100005b0
            _cse17 = (__entry_x25 + 0xd0);
            (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)(_cse17))) + 0x20;
            // b102 @0x10000650
            if ((t45 - 0x1) != 0x0) {
              // b111 @0x100006e0
              // b120 @0x10000770
              if ((uint32_t)(t38) != 0x0) {
                // b125 @0x100007c0
                // b131 @0x10000820
                goto L_0x10000330;
              } else {
                // b126 @0x100007d0
                goto L_0x10000340;
              }
            }
            // b112 @0x100006f0
            goto L_0x10000240;
          }
        } else {
          // b48 @0x100002f0
L_0x10000340:
          // b53 @0x10000340
          t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          t41 = (*(uint32_t*)((uint32_t*)((t40 + 0x8))));
          // b60 @0x100003b0
          if (t41 == 0x1) {
            // b67 @0x10000420
            // b76 @0x100004b0
            t43 = (*(uint8_t*)((uint8_t*)((t40 + 0x18))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t43;
            // b85 @0x10000540
            if (t43 == 0x0) {
              // b93 @0x100005c0
              goto L_0x100004c0;
            } else {
              // b94 @0x100005d0
              goto L_0x100004a0;
            }
          }
          // b68 @0x10000430
L_0x100004c0:
          // b77 @0x100004c0
          t44 = (*(uint32_t*)((uint32_t*)((t40 + 0xc))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t44;
          // b86 @0x10000550
          if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))) != 0x0) {
            // b95 @0x100005e0
            // b103 @0x10000660
            if (t44 != 0x1) {
              // b113 @0x10000700
              // b121 @0x10000780
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t19;
              goto L_0x100007e0;
            } else {
              // b114 @0x10000710
              goto L_0x100004a0;
            }
          }
          // b96 @0x100005f0
          // b104 @0x10000670
          if (t44 != 0x2) {
            goto L_0x10000720;
          } else {
            // b116 @0x10000730
            goto L_0x100004a0;
          }
        }
      }
      // b32 @0x100001f0
L_0x10000240:
      // b37 @0x10000240
      t23 = (*(uint32_t*)((uint32_t*)(((t18 + (t20 << 0x5)) + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23;
      // b41 @0x10000280
      if (t23 != 0x3) {
        // b44 @0x100002b0
        // b49 @0x10000300
        if (t23 != 0x2) {
          // b54 @0x10000350
          // b61 @0x100003c0
          if (t23 == 0x1) {
            // b69 @0x10000440
            // b78 @0x100004d0
            if (0x1 <= (int32_t)(t21)) {
              // b87 @0x10000560
              // b97 @0x10000600
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t18 + (t20 << 0x5)) + 0x18;
              // b105 @0x10000680
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t21) & 0xffffffff;
              // b117 @0x10000740
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t22 + 0x14;
              // b123 @0x100007a0
              goto L_0x10000800;
            } else {
              // b88 @0x10000570
              t1 = t21;
              goto L_0x10000190;
            }
          }
          // b70 @0x10000450
          t1 = 0x1;
          goto L_0x10000190;
        } else {
          // b55 @0x10000360
          // b62 @0x100003d0
          if ((int32_t)(t21) <= 0x4) {
            // b71 @0x10000460
            // b79 @0x100004e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t19;
            // b89 @0x10000580
            if (0x1 <= (int32_t)(t21)) {
              // b98 @0x10000610
              // b106 @0x10000690
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t21) & 0xffffffff;
              // b118 @0x10000750
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t22 + 0x14;
              // b124 @0x100007b0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t19;
              // b130 @0x10000810
              // b136 @0x10000870
              goto L_0x100008c0;
            } else {
              // b99 @0x10000620
              t1 = t21;
L_0x100006a0:
              // b107 @0x100006a0
              (*(uint8_t*)((uint8_t*)(((t18 + (t20 << 0x5)) + 0x18)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))));
              goto L_0x10000190;
            }
          }
          // b72 @0x10000470
          t1 = 0x179;
          goto L_0x10000190;
        }
      }
      // b45 @0x100002c0
      goto L_0x10000310;
    } else {
      // b23 @0x10000160
      t1 = 0x0;
      goto L_0x10000190;
    }
L_0x100007e0:
    // b127 @0x100007e0
    if (t20 == (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))))) {
      // b133 @0x10000840
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
    }
    // b132 @0x10000830
    // b137 @0x10000880
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t19;
    // b142 @0x100008d0
    if (t44 != 0x3) {
      // b148 @0x10000930
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x1;
    }
    // b147 @0x10000920
    // b154 @0x10000990
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t70 | t71;
    // b160 @0x100009f0
    if ((uint32_t)((t70 | t71)) == 0x0) {
      // b167 @0x10000a60
      // b174 @0x10000ad0
      goto L_0x100004a0;
    } else {
      // b168 @0x10000a70
      goto L_0x10000790;
    }
L_0x10000310:
    // b50 @0x10000310
    if (t21 == 0x1) {
      // b56 @0x10000370
      // b63 @0x100003e0
      t42 = (*(uint8_t*)((uint8_t*)((t22 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t42;
      // b73 @0x10000480
      if (t42 != 0x0) {
        // b80 @0x100004f0
        // b90 @0x10000590
        t46 = (*(uint32_t*)((uint32_t*)((t22 + 0x14))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t46;
        // b100 @0x10000630
        (*(uint8_t*)((uint8_t*)(((t18 + (t20 << 0x5)) + 0x18)))) = (uint8_t)(t46);
        // b108 @0x100006b0
        t1 = t42;
      } else {
        // b81 @0x10000500
        t1 = 0x0;
      }
    } else {
      // b57 @0x10000380
      t1 = 0x1;
    }
L_0x10000190:
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t20 + 0x1;
    // b29 @0x100001c0
    if ((t20 + 0x1) != 0x48) {
      // b33 @0x10000200
      continue;
    } else {
      goto L_0x10000210;
    }
L_0x100008c0:
    // b141 @0x100008c0
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t65 = (*(uint8_t*)((uint8_t*)((t64 - 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t65;
    // b146 @0x10000910
    if (t65 != 0x0) {
      // b152 @0x10000970
      // b158 @0x100009d0
      t73 = (*(uint32_t*)((uint32_t*)((t64 + t19))));
      // b165 @0x10000a40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t19;
      // b172 @0x10000ab0
      if (t73 != 0x0) {
        // b178 @0x10000b10
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x1;
      }
      // b177 @0x10000b00
      // b182 @0x10000b50
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
      t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)(((uint32_t)(t80) << ((uint32_t)(t81) & 0x1f))) & 0xffffffff;
      // b189 @0x10000bc0
      _cse18 = (__entry_x25 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)(_cse18))) | ((uint64_t)(((uint32_t)(t80) << ((uint32_t)(t81) & 0x1f))) & 0xffffffff);
    } else {
      // b153 @0x10000980
    }
    // b159 @0x100009e0
    _cse19 = (__entry_x25 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)(_cse19))) + 0x1;
    // b166 @0x10000a50
    _cse20 = __entry_x25 + 0xd0;
    t75 = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t75 - 0x1;
    // b173 @0x10000ac0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t64 + 0x20;
    // b179 @0x10000b20
    if ((t75 - 0x1) != 0x0) {
      // b183 @0x10000b60
      goto L_0x100008c0;
    } else {
      // b184 @0x10000b70
      t1 = 0x1;
      goto L_0x100006a0;
    }
L_0x10000800:
    // b129 @0x10000800
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t49 = (*(uint8_t*)((uint8_t*)((t48 - 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t49;
    // b135 @0x10000860
    if (t49 != 0x0) {
      // b139 @0x100008a0
      // b144 @0x100008f0
      // b150 @0x10000950
      t69 = (*(uint32_t*)((uint32_t*)((t48 + t19))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t69;
      // b156 @0x100009b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t19;
    } else {
      // b140 @0x100008b0
L_0x10000900:
      // b145 @0x10000900
      _cse21 = __entry_x25 + 0xd8;
      t68 = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t68 - 0x1;
      // b151 @0x10000960
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t48 + 0x20;
      // b157 @0x100009c0
      if ((t68 - 0x1) != 0x0) {
        // b163 @0x10000a20
        goto L_0x10000800;
      } else {
        // b164 @0x10000a30
        t1 = 0x0;
        goto L_0x10000190;
      }
    }
    // b162 @0x10000a10
    if (t69 != 0x0) {
      // b171 @0x10000aa0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x1;
    }
    // b170 @0x10000a90
    // b176 @0x10000af0
    (*(uint8_t*)((uint8_t*)((((t18 + (t20 << 0x5)) + 0x18) + t19)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))));
    // b181 @0x10000b40
    if (t69 == 0x0) {
      // b187 @0x10000ba0
      goto L_0x10000900;
    } else {
      // b188 @0x10000bb0
      t1 = 0x0;
      goto L_0x10000190;
    }
  }
L_0x10000720:
  // b115 @0x10000720
L_0x10000790:
  // b122 @0x10000790
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint32_t*)((uint32_t*)(((t18 + (t20 << 0x5)) + t19))));
  // b128 @0x100007f0
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t19 | t47;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032d20;
  // b134 @0x10000850
  _cse22 = t19 | t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse22;
  t50 = sub_16e220(__entry_x27, 0x0, _cse22, t19, _cse22, 0x221, t47, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62032d20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032480;
  // b138 @0x10000890
  _cse23 = __entry_x25 + 0x70;
  t51 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t51 - 0xd0;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x18)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x28)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x38)))) = t55;
  _cse24 = __entry_x25 + 0xc8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x48)))) = t56;
  _cse26 = __entry_x25 + 0xd8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x58)))) = t57;
  _cse28 = __entry_x25 + 0xe8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x68)))) = t58;
  _cse30 = __entry_x25 + 0xf8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x78)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t62;
  (*(uint64_t*)((uint64_t*)(_cse31))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse30))) = 0x62032d20;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t63 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b143 @0x100008e0
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t67 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t66 - 0x8)))) = t67;
  (*(uint64_t*)((uint64_t*)((t66 - 0x10)))) = t67;
  (*(uint64_t*)((uint64_t*)((t66 - 0x18)))) = t67;
  // b149 @0x10000940
  (*(uint64_t*)((uint64_t*)((t66 - 0x20)))) = t67;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620324d0;
  // b155 @0x100009a0
  t72 = sub_16e2dc(__entry_x26, __entry_x27, 0x3df88, 0x21b, t67, 0x0, t66, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t72;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620324f0;
  // b161 @0x10000a00
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t74 = sub_16e2dc(__entry_x26, __entry_x27, 0x3343c, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t74;
  // b169 @0x10000a80
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t76 - 0x20;
  // b175 @0x10000ae0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x20;
  t77 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t77 | (t76 - 0x20);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t77 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032550;
  // b180 @0x10000b30
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse32 = t77 | t78;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62032550;
  t79 = sub_161474(__entry_x28, __entry_x27, 0x5e, 0x0, t77, 0x0, t77, _cse32);
  if (t79 == 0x0) {
    // b185 @0x10000b80
    _cse33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t82 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1109 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1107)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b186 @0x10000b90
  t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t79)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t79;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1117 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1115)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033190;
  // b38 @0x10000250
  _cse34 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  _cse37 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse39 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t20 + 0x1;
  _cse40 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t24 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t24 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t24 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t24 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t24 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t24 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  t36 = sub_16e25c(__entry_x27, t1, 0x48, 0x72, 0x1, 0x1d, 0x1d, 0x292);
  _cse41 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %368 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%366)), const:i64(0x3)), const:i64(0x63000000))");
}
