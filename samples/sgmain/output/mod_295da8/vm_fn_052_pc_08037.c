#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_1618dc(); // 0x1618dc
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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse20, _cse19, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xc0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t20 > 0x7f) {
    // b3 @0x10000020
    // b5 @0x10000040
    // b7 @0x10000060
    t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t23 | t20;
    // b9 @0x10000080
    _cse9 = (uint64_t)(((uint32_t)(t20) >> 0x7)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse9;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse9 | (t20 >> 0x20);
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
    // b15 @0x100000e0
    t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    // b19 @0x10000120
    if ((uint32_t)((((uint64_t)(((uint32_t)(t20) >> 0x7)) & 0xffffffff) | (t20 >> 0x20))) != 0x0) {
      // b23 @0x10000160
      // b29 @0x100001c0
      goto L_0x10000210;
    }
    // b24 @0x10000170
L_0x100001d0:
    // b30 @0x100001d0
    _cse10 = __entry_x25 + 0xe8;
    t29 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t29 & 0x7f;
    // b35 @0x10000220
    if ((uint32_t)((t20 >> 0x20)) != 0x0) {
      // b40 @0x10000270
      // b46 @0x100002d0
      // b51 @0x10000320
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t20 >> 0x23;
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t29 & 0x7f) | ((uint64_t)(((uint32_t)((t20 >> 0x20)) << 0x4)) & 0x70);
      // b64 @0x100003f0
      if ((uint32_t)((t20 >> 0x23)) != 0x0) {
        // b68 @0x10000430
        // b72 @0x10000470
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t23 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        goto L_0x100004b0;
      }
      // b69 @0x10000440
      goto L_0x100002e0;
    }
    // b41 @0x10000280
L_0x100002e0:
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t23;
    // b52 @0x10000330
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51 + 0x1;
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t23;
    goto L_0x100003c0;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xb)))) = (uint8_t)(t20);
  // b6 @0x10000050
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t22 = (*(uint64_t*)((uint64_t*)((t21 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t22;
  // b8 @0x10000070
  if (t22 != 0x0) {
    // b10 @0x10000090
    // b13 @0x100000c0
    t24 = (*(uint64_t*)((uint64_t*)((t21 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t24;
    if (t24 != 0xffffffffffffffff) {
      // b16 @0x100000f0
      // b20 @0x10000130
      t27 = (*(uint64_t*)((uint64_t*)((t21 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t27;
      if (t27 > t24) {
        // b26 @0x10000190
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fbe0;
        // b31 @0x100001e0
        t30 = sub_16e2dc(__entry_x26, __entry_x27, 0x4450d, t21 | 0x10, 0x18, 0x19, 0x18, 0x1f1);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t30;
        // b36 @0x10000230
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xb;
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
        t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48 | t49;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t48 | 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fc40;
        // b48 @0x100002f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fc40;
        _cse11 = __entry_x25 + 0xd0;
        t50 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse11))) + t48, (*(uint64_t*)((uint64_t*)(_cse11))), 0x0, t48, t48, t49);
        if (t50 == 0x0) {
          // b53 @0x10000340
          _cse12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse12)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse12;
          __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %480 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%478)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b54 @0x10000350
        t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t50)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t50;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %488 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%486)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
        // b25 @0x10000180
        t0 = 0x18;
        t1 = 0x1ea;
        goto L_0x10000140;
      }
      goto L_0x10000180;
    }
    // b17 @0x10000100
    t0 = t21;
    t1 = 0x1f1;
L_0x10000140:
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f730;
    // b27 @0x100001a0
    t28 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3b3, 0x18, t0, 0x20, 0x18, t1);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t28;
    // b32 @0x100001f0
    goto L_0x10000240;
    while (true) {
L_0x10000210:
      // b34 @0x10000210
      t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t23 | t32;
      // b39 @0x10000260
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t32 + 0x1;
      // b50 @0x10000310
      (*(uint8_t*)((uint8_t*)(((t26 - 0xa) + (t23 | t32))))) = (uint8_t)((t47 | 0x80));
      // b56 @0x10000370
      t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t23 | t54;
      // b59 @0x100003a0
      if ((t23 | t32) <= 0x2) {
        // b62 @0x100003d0
        // b67 @0x10000420
        _cse13 = (uint64_t)(((uint32_t)(t54) >> 0x7)) & 0xffffffff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse13;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse13 | (t20 >> 0x20);
        // b71 @0x10000460
        if ((uint32_t)((((uint64_t)(((uint32_t)(t54) >> 0x7)) & 0xffffffff) | (t20 >> 0x20))) == 0x0) {
          // b74 @0x10000490
          goto L_0x100001d0;
        } else {
          // b75 @0x100004a0
          continue;
        }
      } else {
        // b63 @0x100003e0
        goto L_0x100001d0;
      }
    }
    while (true) {
L_0x100004b0:
      // b76 @0x100004b0
      t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b79 @0x100004e0
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t56 + 0x1;
      // b82 @0x10000510
      _cse14 = __entry_x25 + 0xc8;
      t60 = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t60 & 0x7f;
      (*(uint64_t*)((uint64_t*)(_cse14))) = (uint64_t)(((uint32_t)(t60) >> 0x7)) & 0xffffffff;
      // b85 @0x10000540
      (*(uint8_t*)((uint8_t*)(((t26 - 0xa) + t56)))) = (uint8_t)((t55 | 0x80));
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t23 | (t56 + 0x1);
      if ((uint32_t)(((uint64_t)(((uint32_t)(t60) >> 0x7)) & 0xffffffff)) == 0x0) {
        // b90 @0x10000590
        goto L_0x100002e0;
      } else {
        // b91 @0x100005a0
        continue;
      }
    }
L_0x100003c0:
    // b61 @0x100003c0
    if (t51 > (t51 + 0x1)) {
      // b66 @0x10000410
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
    }
    // b65 @0x10000400
    // b70 @0x10000450
    (*(uint8_t*)((uint8_t*)(((t26 - 0xa) + t51)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))));
    // b73 @0x10000480
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) == 0x0) {
      // b77 @0x100004c0
      // b80 @0x100004f0
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t58 = (*(uint64_t*)((uint64_t*)((t57 + t23))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t58;
      // b83 @0x10000520
      if (t58 == 0x0) {
        // b87 @0x10000560
        goto L_0x10000500;
      }
      // b86 @0x10000550
      // b89 @0x10000580
      t61 = (*(uint64_t*)((uint64_t*)((t57 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t61;
      // b92 @0x100005b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t61 + (t51 + 0x1);
      // b93 @0x100005c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t23;
    } else {
      // b78 @0x100004d0
L_0x10000500:
      // b81 @0x10000500
      t59 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t59;
      // b84 @0x10000530
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t59 + (t51 + 0x1);
L_0x100001b0:
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
      t2 = 0x1;
      t3 = 0x18eaa8;
      goto L_0x10000200;
    }
    // b94 @0x100005d0
    if (t61 > (t61 + (t51 + 0x1))) {
      // b96 @0x100005f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
    }
    // b95 @0x100005e0
    // b97 @0x10000600
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) == 0x0) {
      // b98 @0x10000610
      // b100 @0x10000630
      t62 = (*(uint64_t*)((uint64_t*)((t57 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t62;
      if (t62 < (t61 + (t51 + 0x1))) {
        goto L_0x10000650;
      }
      // b103 @0x10000660
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fd20;
      // b105 @0x10000680
      t64 = sub_16e2dc(__entry_x26, __entry_x27, 0x4450d, 0x1c, 0x1d, 0x17a1f4, t62, t57);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t64;
      // b107 @0x100006a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xa;
      // b109 @0x100006c0
      t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t66 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b112 @0x100006f0
      t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t66 | t67;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fd70;
      // b114 @0x10000710
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fd70;
      _cse15 = __entry_x25 + 0xd0;
      t68 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse15))) + t66, (*(uint64_t*)((uint64_t*)(_cse15))), 0x0, t66, t67);
      if (t68 == 0x0) {
        // b116 @0x10000730
        _cse16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %844 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%842)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b117 @0x10000740
      t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t68)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t68;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %852 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%850)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000650:
      // b102 @0x10000650
      t4 = 0x1d;
      t5 = t62;
      t6 = t57;
      goto L_0x10000640;
    } else {
      // b99 @0x10000620
      t4 = 0x2;
      t5 = t23;
      t6 = 0x187;
L_0x10000640:
      // b101 @0x10000640
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fb70;
      // b104 @0x10000670
      t63 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3b3, 0x18, t4, 0x20, t5, t6);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t63;
      // b106 @0x10000690
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
    }
    // b108 @0x100006b0
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t65 == 0x0) {
      // b111 @0x100006e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t63;
    }
    // b110 @0x100006d0
    // b113 @0x10000700
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b115 @0x10000720
    t2 = t65;
    t3 = 0x18;
L_0x10000200:
    // b33 @0x10000200
    t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fe30;
    // b38 @0x10000250
    _cse17 = __entry_x25 + 0xf0;
    t33 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xc8;
    t34 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse20 = (uint32_t)(t31);
    _cse19 = _cse20 & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t34;
    _cse21 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t31;
    _cse22 = __entry_x25 + 0xe8;
    t35 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t35;
    _cse24 = __entry_x25 + 0xf8;
    t36 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((t33 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t33)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((t33 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((t33 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((t33 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t40;
    t41 = (*(uint64_t*)((uint64_t*)((t33 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t41;
    t42 = (*(uint64_t*)((uint64_t*)((t33 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t33 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t42;
    t43 = (*(uint64_t*)((uint64_t*)((t33 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t33 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t43;
    t44 = (*(uint64_t*)((uint64_t*)((t33 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((t33 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t44;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t33;
    t45 = sub_16e25c(__entry_x27, _cse19, 0x249, 0x1b, 0x0, t2, 0x187594, t3);
    _cse25 = t36 + 0x10;
    t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %363 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%361)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
    // b37 @0x10000240
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t28;
    }
    // b43 @0x100002a0
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t2 = 0x264;
    t3 = 0x69;
    goto L_0x10000200;
  }
  // b11 @0x100000a0
  // b14 @0x100000d0
  t25 = (*(uint64_t*)((uint64_t*)((t21 + 0x18))));
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t25 + 0x1;
  // b22 @0x10000150
  goto L_0x100001b0;
}
