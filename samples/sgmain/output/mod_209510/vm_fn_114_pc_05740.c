#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x24;
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
#include "xdec_helpers.h"

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t22, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t32, t33, t34, t35, t36, t37, t39;
  uint64_t t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t59, t60, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint8_t t21, t23, t31, t38, t61;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0x90;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x8)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x18)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x28)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x38)))) = t10;
  _cse1 = __entry_x25 + 0xc8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x48)))) = t11;
  _cse3 = __entry_x25 + 0xd8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x58)))) = t12;
  _cse5 = __entry_x25 + 0xe8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x68)))) = t13;
  _cse7 = __entry_x25 + 0xf8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x78)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t6;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff70);
  // b1 @0x10000000
  while (true) {
    // b2 @0x10000010
    t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t21 = (*(uint8_t*)((uint8_t*)((t19 + t20))));
    // b3 @0x10000020
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t21) - 0x9;
    // b4 @0x10000030
    if (0x5 <= (uint32_t)(((uint64_t)(t21) - 0x9))) {
      // b5 @0x10000040
      // b7 @0x10000060
      if (t21 != 0x20) {
        // b9 @0x10000080
        // b11 @0x100000a0
        if (t21 != 0x2b) {
          // b12 @0x100000b0
          // b14 @0x100000d0
          if (t21 != 0x2d) {
            // b16 @0x100000f0
            // b19 @0x10000120
            t0 = 0x5;
            t1 = 0x17e224;
            goto L_0x10000110;
          } else {
            // b17 @0x10000100
            // b20 @0x10000130
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t19 + 0x1;
            // b22 @0x10000150
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
            t0 = 0x1a;
            t1 = 0x209;
            goto L_0x10000140;
          }
        }
        // b13 @0x100000c0
        // b15 @0x100000e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t19 + 0x1;
        t0 = 0x18;
        t1 = 0x240;
L_0x10000110:
        // b18 @0x10000110
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t20;
L_0x10000140:
        // b21 @0x10000140
        t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t23 = (*(uint8_t*)((uint8_t*)((t22 + t20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t23;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016800;
        // b23 @0x10000160
        t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x30aa0, (uint64_t)(t23), t22, 0x21b, t0, t1);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t24;
        // b24 @0x10000170
        t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t24 + t25))));
        // b25 @0x10000180
        t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        // b26 @0x10000190
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t26 - 0x30) & 0xff;
        // b27 @0x100001a0
        (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
        // b28 @0x100001b0
        if ((uint32_t)(((t26 - 0x30) & 0xff)) <= 0x9) {
          // b29 @0x100001c0
          // b31 @0x100001e0
          (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t24 + t25))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016890;
          // b33 @0x10000200
          t28 = sub_16e2dc(__entry_x26, __entry_x27, 0x30aa8, 0x1b, 0xff, t24, 0x8, 0x21b);
          // b35 @0x10000220
          t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t28 + t29))));
          // b38 @0x10000250
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t29 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          goto L_0x10000280;
        } else {
          // b30 @0x100001d0
L_0x100001f0:
          // b32 @0x100001f0
          _cse9 = __entry_x25 + 0xe0;
          t27 = (*(uint64_t*)((uint64_t*)(_cse9)));
          (*(uint64_t*)((uint64_t*)(_cse9))) = t27 & 0xff;
          // b34 @0x10000210
          if ((uint32_t)((t27 & 0xff)) == 0x2e) {
            // b36 @0x10000230
            // b39 @0x10000260
            t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            t31 = (*(uint8_t*)((uint8_t*)((t30 + 0x1))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t31;
            // b42 @0x10000290
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t30 + 0x1;
            // b45 @0x100002c0
            // b48 @0x100002f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t31) - 0x30) & 0xff;
            // b52 @0x10000330
            t35 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t35 | (t30 + 0x1);
            if ((uint32_t)((((uint64_t)(t31) - 0x30) & 0xff)) <= 0x9) {
              // b55 @0x10000360
              // b60 @0x100003b0
              t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
              (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t39 + t35))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016a60;
              // b64 @0x100003f0
              t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x30ab0, 0x1b, t35 | (t30 + 0x1), t39, 0x0, 0x21b);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t55;
              // b66 @0x10000410
              (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t55 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016a90;
              // b68 @0x10000430
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t56 = sub_16e2dc(__entry_x26, __entry_x27, 0x30aa8, 0x18, /*undef*/0x0, t55, 0x10, 0x21b);
              // b70 @0x10000450
              t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t56 + t57))));
              goto L_0x10000470;
            } else {
              // b56 @0x10000370
              goto L_0x10000270;
            }
          }
          // b37 @0x10000240
L_0x10000270:
          // b40 @0x10000270
          (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
          // b43 @0x100002a0
          (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fneg64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
          goto L_0x100002d0;
        }
      } else {
        // b10 @0x10000090
        goto L_0x10000070;
      }
    } else {
      // b6 @0x10000050
L_0x10000070:
      // b8 @0x10000070
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t19 + 0x1;
      continue;
    }
  }
  while (true) {
L_0x10000280:
    // b41 @0x10000280
    t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b44 @0x100002b0
    // b47 @0x100002e0
    t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t34 - 0x8)))) = (t32 & 0xff) - 0x30;
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t34 - 0x8))));
    // b54 @0x10000350
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t38 = (*(uint8_t*)((uint8_t*)((t37 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t38;
    // b59 @0x100003a0
    _cse10 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse10))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse10)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    // b63 @0x100003e0
    _cse11 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse11))) = (uint64_t)((uint128_t)((uint64_t)((double)((int64_t)((*(uint64_t*)((uint64_t*)(_cse11))))))));
    // b65 @0x10000400
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t37 + 0x1;
    // b67 @0x10000420
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t38) - 0x30) & 0xff;
    // b71 @0x10000460
    _cse12 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse12))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse12)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
    // b73 @0x10000480
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t29 | (t37 + 0x1);
    // b75 @0x100004a0
    if (0xa <= (uint32_t)((((uint64_t)(t38) - 0x30) & 0xff))) {
      // b77 @0x100004c0
      goto L_0x100001f0;
    } else {
      // b78 @0x100004d0
      continue;
    }
  }
  while (true) {
L_0x10000470:
    // b72 @0x10000470
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b74 @0x10000490
    // b76 @0x100004b0
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t59 - 0x10)))) = (t58 & 0xff) - 0x30;
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t59 - 0x10))));
    // b80 @0x100004f0
    _cse13 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse13))) = (uint64_t)((uint128_t)((uint64_t)((double)((int64_t)((*(uint64_t*)((uint64_t*)(_cse13))))))));
    // b81 @0x10000500
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t61 = (*(uint8_t*)((uint8_t*)((t60 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t61;
    // b82 @0x10000510
    _cse14 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse14))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse14))))))))));
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t60 + 0x1;
    // b85 @0x10000540
    // b86 @0x10000550
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(t61) - 0x30) & 0xff;
    // b87 @0x10000560
    _cse15 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse15))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse15)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t57 | (t60 + 0x1);
    // b89 @0x10000580
    if (0xa <= (uint32_t)((((uint64_t)(t61) - 0x30) & 0xff))) {
      // b90 @0x10000590
      goto L_0x10000270;
    } else {
      // b91 @0x100005a0
      continue;
    }
  }
L_0x100002d0:
  // b46 @0x100002d0
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if ((uint32_t)(t33) != 0x0) {
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))));
  }
  // b49 @0x10000300
  // b53 @0x10000340
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t36 != 0x0) {
    // b57 @0x10000380
    // b61 @0x100003c0
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((t36 + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016c20;
    t2 = 0x192;
    t3 = 0x18;
    t4 = t40;
    t5 = 0x0;
  } else {
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016c20;
    t2 = 0x3;
    t3 = 0x0;
    t4 = 0x0;
    t5 = 0x1a;
  }
  // b62 @0x100003d0
  _cse16 = __entry_x25 + 0xf0;
  t41 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t36;
  _cse18 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t42;
  _cse19 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t43;
  _cse21 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t41 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t41 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t41 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t41 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t41 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((t41 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t41 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t41 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t41 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t41 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t41 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t41;
  t53 = sub_16e25c(__entry_x27, 0x2, 0x0, t2, t3, 0x19, t4, t5);
  _cse22 = t44 + 0x10;
  t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %475 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%473)), const:i64(0x3)), const:i64(0x63000000))");
}
