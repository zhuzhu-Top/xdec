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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36;
  uint32_t t41, t42;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xa0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff60);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t20 != 0x0) {
    // b2 @0x10000010
    // b4 @0x10000030
    t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t22 = (*(uint64_t*)((uint64_t*)((t20 + t21))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t22;
    // b6 @0x10000050
    if (t22 == 0x0) {
      // b10 @0x10000090
      t0 = t21;
      t1 = t2 = 0x0; /* t1, t2: never set up on this edge */
      t3 = 0x1f9;
      goto L_0x10000040;
    }
    // b9 @0x10000080
    // b13 @0x100000c0
    t41 = (*(uint32_t*)((uint32_t*)((t20 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t41;
    // b15 @0x100000e0
    if (0x1 <= (int32_t)(t41)) {
      // b18 @0x10000110
      // b21 @0x10000140
      // b23 @0x10000160
      t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint32_t*)((uint32_t*)((t43 - 0x4)))) = (uint32_t)(((uint64_t)(t41) - 0x1));
      // b26 @0x10000190
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t43 - 0x4))));
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)((double)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (int64_t)((int32_t)(t41));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62061a00;
      // b32 @0x100001f0
      t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x58f8c, 0x0, 0x27f, 0x17a1f4, 0x180550, 0x1c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t45;
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t45 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62061a30;
      // b36 @0x10000230
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t46 = sub_16e2dc(__entry_x26, __entry_x27, 0x58f94, 0x1d, /*undef*/0x0, t45, 0x8, 0x21b);
      // b38 @0x10000250
      t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t46 + t48))));
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + 0x50;
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x0;
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t48;
      t1 = 0x50;
      t3 = 0x1e;
L_0x100002d0:
      // b46 @0x100002d0
      if (0xa > (int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))))) {
        // b49 @0x10000300
        // b52 @0x10000330
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t48 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
        // b55 @0x10000360
        t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
        t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        if ((int64_t)(t52) >= (int64_t)(t53)) {
          // b60 @0x100003b0
          t0 = t53;
          t2 = t52;
          goto L_0x10000040;
        }
        // b59 @0x100003a0
        goto L_0x100003f0;
      }
      // b48 @0x100002f0
      // b51 @0x10000320
      t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint32_t*)((uint32_t*)((t51 - 0x8)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))));
      // b54 @0x10000350
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t51 - 0x8))));
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (uint64_t)((uint128_t)((uint64_t)((double)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))))));
      // b63 @0x100003e0
      _cse9 = (__entry_x24 + 0x20);
      (*(uint64_t*)((uint64_t*)(_cse9))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse9))))))))));
      // b67 @0x10000420
      _cse10 = (__entry_x24 + 0x20);
      (*(uint64_t*)((uint64_t*)(_cse10))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse10)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
      // b72 @0x10000470
      _cse11 = (__entry_x24 + 0x20);
      (*(uint64_t*)((uint64_t*)(_cse11))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse11)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
      // b76 @0x100004b0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (int32_t)((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))));
      // b80 @0x100004f0
      (*(uint32_t*)((uint32_t*)((t51 - 0xc)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (*(uint32_t*)((uint32_t*)((t51 - 0xc))));
      // b90 @0x10000590
L_0x100003f0:
      // b64 @0x100003f0
      t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
      // b68 @0x10000430
      // b73 @0x10000480
      t58 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + ((int64_t)((int32_t)((uint32_t)(t55))) << 0x3)))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t58;
      goto L_0x100004c0;
    }
    // b19 @0x10000120
    t0 = t41;
    t1 = 0x185;
    t2 = 0xc0;
    t3 = 0x18;
    goto L_0x10000040;
  }
  // b3 @0x10000020
  t0 = t1 = t2 = 0x0; /* t0, t1, t2: never set up on this edge */
  t3 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t23 != 0x0) {
    // b7 @0x10000060
    // b11 @0x100000a0
    t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t25 = (*(uint64_t*)((uint64_t*)((t23 + t24))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t25;
    // b14 @0x100000d0
    if (t25 != 0x0) {
      // b16 @0x100000f0
      // b20 @0x10000130
      t42 = (*(uint32_t*)((uint32_t*)((t23 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t42;
      // b22 @0x10000150
      if (0x1 <= (int32_t)(t42)) {
        // b24 @0x10000170
        // b27 @0x100001a0
        // b29 @0x100001c0
        t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint32_t*)((uint32_t*)((t44 - 0x10)))) = (uint32_t)(((uint64_t)(t42) - 0x1));
        // b31 @0x100001e0
        (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t44 - 0x10))));
        // b33 @0x10000200
        (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)((double)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
        // b35 @0x10000220
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (int64_t)((int32_t)(t42));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62061bc0;
        // b37 @0x10000240
        t47 = sub_16e2dc(__entry_x26, __entry_x27, 0x58f8c, 0x0, 0x27f, 0x17a1f4, 0x180550, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t47;
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t47 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62061bf0;
        // b41 @0x10000280
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t49 = sub_16e2dc(__entry_x26, __entry_x27, 0x58f94, 0x1c, /*undef*/0x0, t47, 0x8, 0x21b);
        // b43 @0x100002a0
        t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t49 + t50))));
        // b45 @0x100002c0
        _cse12 = (__entry_x25 + 0xd8);
        (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)(_cse12))) + 0x78;
        // b47 @0x100002e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
        // b50 @0x10000310
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t50;
        t1 = 0x78;
        t3 = 0x26;
L_0x10000340:
        // b53 @0x10000340
        if (0xa > (int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))) {
          // b57 @0x10000380
          // b62 @0x100003d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t50 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
          // b66 @0x10000410
          t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
          t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          if ((int64_t)(t56) >= (int64_t)(t57)) {
            // b71 @0x10000460
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62061e90;
            t0 = t57;
            t4 = 0x0;
            t5 = 0x19;
            t6 = 0xa;
            t2 = t56;
            goto L_0x100000b0;
          }
          // b70 @0x10000450
          goto L_0x100004a0;
        }
        // b56 @0x10000370
        // b61 @0x100003c0
        t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint32_t*)((uint32_t*)((t54 - 0x14)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))));
        // b65 @0x10000400
        (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t54 - 0x14))));
        // b69 @0x10000440
        (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (uint64_t)((uint128_t)((uint64_t)((double)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))))));
        // b74 @0x10000490
        _cse13 = (__entry_x24 + 0x20);
        (*(uint64_t*)((uint64_t*)(_cse13))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse13))))))))));
        // b78 @0x100004d0
        _cse14 = (__entry_x24 + 0x20);
        (*(uint64_t*)((uint64_t*)(_cse14))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse14)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
        // b83 @0x10000520
        _cse15 = (__entry_x24 + 0x20);
        (*(uint64_t*)((uint64_t*)(_cse15))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse15)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
        // b88 @0x10000570
        (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (int32_t)((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))));
        // b93 @0x100005c0
        (*(uint32_t*)((uint32_t*)((t54 - 0x18)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
        // b98 @0x10000610
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t54 - 0x18))));
        // b103 @0x10000660
L_0x100004a0:
        // b75 @0x100004a0
        t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
        // b79 @0x100004e0
        // b84 @0x10000530
        t60 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + ((int64_t)((int32_t)((uint32_t)(t59))) << 0x3)))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t60;
        goto L_0x10000580;
      }
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62061e90;
      t0 = t42;
      t4 = 0x249;
      t5 = 0x19;
      t1 = 0x185;
      t6 = 0x1;
      t2 = 0xc8;
      t3 = 0x19;
      goto L_0x100000b0;
    }
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62061e90;
    t0 = t24;
    t4 = 0x0;
    t5 = 0x37;
    t6 = 0x18;
    t3 = 0x1f9;
    goto L_0x100000b0;
L_0x100004c0:
    // b77 @0x100004c0
    if (t58 != 0x0) {
      // b81 @0x10000500
      // b86 @0x10000550
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t58 + 0x10))));
      // b91 @0x100005a0
      _cse16 = (__entry_x24 + 0x10);
      (*(uint32_t*)((uint32_t*)(_cse16))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse16)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))))))))));
      // b96 @0x100005f0
      t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      (*(uint32_t*)((uint32_t*)((t62 - 0x50)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
      // b101 @0x10000640
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t58 + 0x14))));
      // b106 @0x10000690
      _cse17 = (__entry_x24 + 0x10);
      (*(uint32_t*)((uint32_t*)(_cse17))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse17)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))))))))));
      // b111 @0x100006e0
      (*(uint32_t*)((uint32_t*)((t62 + t48)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
      // b114 @0x10000710
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t58 + 0x18))));
      // b118 @0x10000750
      _cse18 = (__entry_x24 + 0x10);
      (*(uint32_t*)((uint32_t*)(_cse18))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse18)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))))))))));
      // b120 @0x10000770
      (*(uint32_t*)((uint32_t*)((t62 + 0x50)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
      // b122 @0x10000790
    } else {
      // b82 @0x10000510
    }
    // b87 @0x10000560
    _cse19 = __entry_x25 + 0x10;
    t61 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t61 + 0x1;
    // b92 @0x100005b0
    _cse20 = (__entry_x25 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)(_cse20))) + 0x1;
    // b97 @0x10000600
    _cse21 = (__entry_x25 + 0xe8);
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)(_cse21))) + 0x4;
    // b102 @0x10000650
    if ((t61 + 0x1) == 0xa) {
      // b107 @0x100006a0
      t0 = 0x1;
      t1 = 0x4;
      t2 = 0x1d;
      t3 = 0x2a0;
      goto L_0x10000040;
    } else {
      // b108 @0x100006b0
      t1 = 0x19;
      t3 = 0x2a0;
      goto L_0x100002d0;
    }
L_0x10000070:
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62061e90;
    t4 = 0x0;
    t5 = 0x3a;
    t6 = 0x19;
L_0x100000b0:
    // b12 @0x100000b0
    _cse22 = __entry_x25 + 0xf0;
    t26 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xc8;
    t27 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27;
    _cse25 = __entry_x25 + 0xd8;
    t28 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t28;
    _cse27 = __entry_x25 + 0xe8;
    t29 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t29;
    _cse29 = __entry_x25 + 0xf8;
    t30 = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t30;
    t31 = (*(uint64_t*)((uint64_t*)((t26 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t26)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t31;
    t32 = (*(uint64_t*)((uint64_t*)((t26 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t32;
    t33 = (*(uint64_t*)((uint64_t*)((t26 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t33;
    t34 = (*(uint64_t*)((uint64_t*)((t26 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t34;
    t35 = (*(uint64_t*)((uint64_t*)((t26 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t26 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((t26 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t26 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((t26 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t26 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((t26 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t26 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t38;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t26;
    t39 = sub_16e25c(__entry_x27, t0, t4, t5, t1, t6, t2, t3);
    _cse30 = t30 + 0x10;
    t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %199 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%197)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000580:
    // b89 @0x10000580
    if (t60 != 0x0) {
      // b94 @0x100005d0
      // b99 @0x10000620
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t60 + 0x10))));
      // b104 @0x10000670
      _cse31 = (__entry_x24 + 0x10);
      (*(uint32_t*)((uint32_t*)(_cse31))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse31)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))))))))));
      // b109 @0x100006c0
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t64 - 0x50)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
      // b112 @0x100006f0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t60 + 0x14))));
      // b115 @0x10000720
      _cse32 = (__entry_x24 + 0x10);
      (*(uint32_t*)((uint32_t*)(_cse32))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse32)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))))))))));
      // b119 @0x10000760
      (*(uint32_t*)((uint32_t*)((t64 + t50)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
      // b121 @0x10000780
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t60 + 0x18))));
      // b123 @0x100007a0
      _cse33 = (__entry_x24 + 0x10);
      (*(uint32_t*)((uint32_t*)(_cse33))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse33)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))))))))));
      // b124 @0x100007b0
      (*(uint32_t*)((uint32_t*)((t64 + 0x50)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10))))));
      // b125 @0x100007c0
    } else {
      // b95 @0x100005e0
    }
    // b100 @0x10000630
    _cse34 = __entry_x25 + 0xe0;
    t63 = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t63 + 0x1;
    // b105 @0x10000680
    _cse35 = (__entry_x25 + 0xd8);
    (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)(_cse35))) + 0x4;
    // b110 @0x100006d0
    _cse36 = __entry_x25 + 0xe8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t65 + 0x1;
    // b113 @0x10000700
    if ((t63 + 0x1) == 0xa) {
      // b116 @0x10000730
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62061e90;
      t0 = 0x1;
      t4 = t65 + 0x1;
      t5 = 0x1d;
      t1 = 0x2a0;
      t6 = 0x187594;
      t2 = 0x1b;
      t3 = 0x2;
      goto L_0x100000b0;
    } else {
      // b117 @0x10000740
      t1 = 0x3;
      t3 = 0x2;
      goto L_0x10000340;
    }
  }
  goto L_0x10000070;
}
