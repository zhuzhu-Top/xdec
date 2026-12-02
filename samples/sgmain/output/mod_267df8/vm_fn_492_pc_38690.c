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
  uint64_t t26, t27, t28, t30, t31, t32, t33, t34, t35, t36, t38, t40;
  uint64_t t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51, t52;
  uint64_t t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63, t64;
  uint64_t t65, t66, t68, t69, t71, t72, t73, t74, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse27, _cse26;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32;
  uint8_t t21, t23, t39;
  uint32_t t29, t37, t67, t70, t75;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x90;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff70);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t21 = (*(uint8_t*)((uint8_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t21;
  // b2 @0x10000010
  if (t21 != 0x0) {
    // b3 @0x10000020
    // b5 @0x10000040
    t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t23 = (*(uint8_t*)((uint8_t*)((t22 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23;
    // b7 @0x10000060
    if (t23 == 0x0) {
      // b10 @0x10000090
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097410;
      t0 = 0x1a;
      t1 = 0x0;
      t2 = 0x17a1f4;
      t3 = 0x0; /* t3: never set up on this edge */
      t4 = 0x17661c;
      goto L_0x10000050;
    }
    // b9 @0x10000080
    // b12 @0x100000b0
    t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t27 = (*(uint64_t*)((uint64_t*)((t20 + t26))));
    // b14 @0x100000d0
    t30 = (*(uint64_t*)((uint64_t*)((t22 + t26))));
    // b16 @0x100000f0
    t32 = (*(uint64_t*)((uint64_t*)((t27 + t26))));
    // b19 @0x10000120
    t33 = (*(uint64_t*)((uint64_t*)((t30 + t26))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t33;
    // b21 @0x10000140
    t34 = (*(uint64_t*)((uint64_t*)((t32 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t34;
    t35 = (*(uint64_t*)((uint64_t*)((t33 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t35;
    // b23 @0x10000160
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t34 + t26))));
    // b25 @0x10000180
    t37 = (*(uint32_t*)((uint32_t*)((t35 + t26))));
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = t37;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097310;
    // b28 @0x100001b0
    t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff2c, t35, 0x0, (uint64_t)(t37), t32, 0x10);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t38;
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t38 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b34 @0x10000210
    _cse9 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse9))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse9)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b37 @0x10000240
    _cse10 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse10))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fabs32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse10))))))))));
    // b39 @0x10000260
    _cse11 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse11))) = (uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse11))))))))));
    // b41 @0x10000280
    if (xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))) ? 0x0 : (((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))) < (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))) ? 0x1 : ((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))) == (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))) {
      // b43 @0x100002a0
      // b46 @0x100002d0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + 0x4))));
      // b48 @0x100002f0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x4))));
      // b50 @0x10000310
      _cse12 = (__entry_x24 + 0x8);
      (*(uint32_t*)((uint32_t*)(_cse12))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse12)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
      // b52 @0x10000330
      _cse13 = (__entry_x24 + 0x8);
      (*(uint32_t*)((uint32_t*)(_cse13))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fabs32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse13))))))))));
      // b54 @0x10000350
      _cse14 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse14))) = (uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse14))))))))));
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
      // b59 @0x100003a0
      if (xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))) ? 0x1 : (((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))) < (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))) ? 0x0 : !((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))) == (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))) {
        // b61 @0x100003c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097410;
        t0 = 0x0;
        t1 = 0x2;
        t2 = 0x1;
        t3 = 0x0;
        t4 = 0x3;
        goto L_0x10000050;
      }
      goto L_0x100003d0;
    }
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097410;
    t0 = 0x187af8;
    t1 = 0x2;
    t2 = t38;
    t3 = 0x0;
    t4 = 0x8;
    goto L_0x10000050;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097410;
  t0 = 0x1d;
  t1 = 0x0;
  t2 = 0x17a1f4;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x17661c;
L_0x10000050:
  // b6 @0x10000050
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x43cec, t0, t1, t2, t3, t4);
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint32_t*)((uint32_t*)((t24 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097440;
  // b11 @0x100000a0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e2dc(__entry_x26, __entry_x27, 0x43cf0, 0x1a, /*undef*/0x0, 0x21b);
  // b13 @0x100000c0
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t29 = (*(uint32_t*)((uint32_t*)((t25 + t28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t29;
  // b15 @0x100000e0
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if ((int32_t)(t29) > (int32_t)((uint32_t)(t31))) {
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t31;
  }
  // b17 @0x10000100
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t28;
  // b22 @0x10000150
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint32_t*)((uint32_t*)((t36 - 0x4)))) = (uint32_t)((*(uint64_t*)((uint64_t*)(_cse15))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t28;
  // b24 @0x10000170
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))))) != 0x0) {
    // b27 @0x100001a0
    t5 = 0x41;
    t6 = 0xfffffffffffffffc;
    goto L_0x100001d0;
  }
  // b26 @0x10000190
  // b29 @0x100001c0
  t39 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t39;
  // b32 @0x100001f0
  if (t39 == 0x0) {
    // b35 @0x10000220
    // b38 @0x10000250
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t36 - 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097530;
    // b40 @0x10000270
    t56 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff34, 0x1b, 0x1b, 0x1a, t28, t28);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t56;
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t56 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097560;
    // b45 @0x100002c0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff3c, 0x1b, /*undef*/0x0, t56, 0x8, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57;
    // b47 @0x100002e0
    t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t57 + t58))));
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)((double)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
    // b51 @0x10000320
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18)))) = (*(uint32_t*)((uint32_t*)((t59 + 0xc))));
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
    // b55 @0x10000360
    if (!(xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))) ? 0x1 : (((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))) < (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))) ? 0x1 : ((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))) == (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))))))))) {
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
    }
    // b57 @0x10000380
    // b60 @0x100003b0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)((float)((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    // b63 @0x100003e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t58 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b64 @0x100003f0
    if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : !((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
      // b65 @0x10000400
      // b67 @0x10000420
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t60 + 0xc))));
      // b68 @0x10000430
      // b69 @0x10000440
      if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : !((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
        // b70 @0x10000450
        // b72 @0x10000470
        t61 = (*(uint64_t*)((uint64_t*)((t59 + t58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t61;
        // b73 @0x10000480
        t62 = (*(uint64_t*)((uint64_t*)((t60 + t58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62;
        // b74 @0x10000490
        t63 = (*(uint64_t*)((uint64_t*)((t61 + t58))));
        // b75 @0x100004a0
        t64 = (*(uint64_t*)((uint64_t*)((t62 + t58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t64;
        // b76 @0x100004b0
        t65 = (*(uint64_t*)((uint64_t*)((t63 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t65;
        t66 = (*(uint64_t*)((uint64_t*)((t64 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t66;
        // b77 @0x100004c0
        (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t65 + t58))));
        // b78 @0x100004d0
        t67 = (*(uint32_t*)((uint32_t*)((t66 + t58))));
        (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = t67;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620976e0;
        // b79 @0x100004e0
        t68 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff44, t66, 0x0, (uint64_t)(t67), t63, 0x10);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t68;
        // b80 @0x100004f0
        t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t70 = (*(uint32_t*)((uint32_t*)((t68 + t69))));
        (*(uint32_t*)((uint32_t*)(__entry_x24))) = t70;
        // b81 @0x10000500
        _cse16 = (__entry_x24 + 0x4);
        (*(uint32_t*)((uint32_t*)(_cse16))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse16)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
        // b82 @0x10000510
        _cse17 = (__entry_x24 + 0x4);
        (*(uint32_t*)((uint32_t*)(_cse17))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fabs32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse17))))))))));
        // b83 @0x10000520
        if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
          // b84 @0x10000530
          // b86 @0x10000550
          (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + 0x4))));
          // b88 @0x10000570
          (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + 0x4))));
          // b89 @0x10000580
          _cse18 = (__entry_x24 + 0x4);
          (*(uint32_t*)((uint32_t*)(_cse18))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse18)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
          // b90 @0x10000590
          _cse19 = (__entry_x24 + 0x4);
          (*(uint32_t*)((uint32_t*)(_cse19))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fabs32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse19))))))))));
          // b91 @0x100005a0
          if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
            // b92 @0x100005b0
            // b94 @0x100005d0
            t71 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x8))));
            t72 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72;
            // b95 @0x100005e0
            t73 = (*(uint64_t*)((uint64_t*)((t71 + 0x10))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73;
            t74 = (*(uint64_t*)((uint64_t*)((t72 + 0x10))));
            // b96 @0x100005f0
            (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t73 + t69))));
            // b97 @0x10000600
            t75 = (*(uint32_t*)((uint32_t*)((t74 + t69))));
            (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = t75;
            // b98 @0x10000610
            _cse20 = (__entry_x24 + 0x4);
            (*(uint32_t*)((uint32_t*)(_cse20))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse20)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
            // b99 @0x10000620
            _cse21 = (__entry_x24 + 0x4);
            (*(uint32_t*)((uint32_t*)(_cse21))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fabs32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse21))))))))));
            // b100 @0x10000630
            if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
              // b101 @0x10000640
              // b103 @0x10000660
              (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t73 + 0x4))));
              // b104 @0x10000670
              (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t74 + 0x4))));
              // b105 @0x10000680
              _cse22 = (__entry_x24 + 0x4);
              (*(uint32_t*)((uint32_t*)(_cse22))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse22)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
              // b106 @0x10000690
              _cse23 = (__entry_x24 + 0x4);
              (*(uint32_t*)((uint32_t*)(_cse23))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fabs32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse23))))))))));
              // b107 @0x100006a0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
              // b108 @0x100006b0
              if (!(xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x1 : !((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))) {
                // b110 @0x100006d0
                t5 = 0x1;
                t6 = 0x3;
                goto L_0x100001d0;
              }
              // b109 @0x100006c0
              t5 = 0x1;
              goto L_0x10000560;
            }
            // b102 @0x10000650
            t5 = t75;
            goto L_0x10000560;
          }
          // b93 @0x100005c0
          t5 = 0x1db;
          goto L_0x10000560;
        }
        // b85 @0x10000540
        t5 = t70;
L_0x10000560:
        // b87 @0x10000560
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t69 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        t6 = 0x2;
        goto L_0x100001d0;
      }
      // b71 @0x10000460
      t5 = 0x29;
      t6 = 0x221;
      goto L_0x100001d0;
    }
    // b66 @0x10000410
    t5 = 0x2d;
    t6 = 0x221;
    goto L_0x100001d0;
  }
  // b36 @0x10000230
  t5 = 0x1a;
  t6 = t28;
  goto L_0x100001d0;
L_0x100003d0:
  // b62 @0x100003d0
  t5 = 0x4e;
  t6 = 0x3;
L_0x100001d0:
  // b30 @0x100001d0
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620978e0;
  // b33 @0x10000200
  _cse24 = __entry_x25 + 0xf0;
  t41 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xc8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse27 = (uint32_t)(t40);
  _cse26 = _cse27 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t42;
  _cse28 = __entry_x25 + 0xd8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t43;
  _cse30 = __entry_x25 + 0xe8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t44;
  _cse31 = __entry_x25 + 0xf8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t41 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t41 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t41 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t41 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t41 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t41 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t41 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t41 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t41 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t41 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t53;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t41;
  t54 = sub_16e25c(__entry_x27, _cse26, 0x249, 0x1c, 0x0, t5, 0x187594, t6);
  _cse32 = t45 + 0x10;
  t55 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %393 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%391)), const:i64(0x3)), const:i64(0x63000000))");
}
