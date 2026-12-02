#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t23, t25;
  uint64_t t26, t27, t29, t30, t31, t36, t37, t38, t39, t41, t42, t43;
  uint64_t t44, t45, t46, t47, t48, t49, t50, t51, t52, t53, t54, t55;
  uint64_t t56, t57, t58, t59, t60, t61, t62, t63, t64, t65, t66, t67;
  uint64_t t68, t69, t70, t71, t72, t73, t74, t75, t76, t77, t78, t79;
  uint64_t t80, t81, t82, t83, t84, t85, t86, t87, t88, t89, t91, t92;
  uint64_t t94, t95, t96, t97, t98, t99, t100, t101, t102, t103, t104, t105;
  uint64_t t107, t108, t109, t110, t111, t112, t113, t114, t115, t116, t117, t118;
  uint64_t t119, t120, t121, t122, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse17, _cse16, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse43, _cse42;
  uint64_t _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63;
  uint32_t t22, t24, t28, t32, t33, t34, t35, t90;
  uint8_t t40, t93, t106;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x100;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff00);
  // b1 @0x10000000
  _cse9 = __entry_x25 + 0xc0;
  t20 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (int64_t)((int32_t)((uint32_t)(t20)));
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)(t20))) * 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050a20;
  // b3 @0x10000020
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e2dc(__entry_x26, __entry_x27, 0x574bc, /*undef*/0x0, /*undef*/0x0, 0x18, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t21;
  // b4 @0x10000030
  t22 = (*(uint32_t*)((uint32_t*)((t21 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))));
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = t22;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050a50;
  // b5 @0x10000040
  t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x58e74, t21, 0x19, (uint64_t)(t22));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t23;
  // b6 @0x10000050
  t24 = (*(uint32_t*)((uint32_t*)((t23 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = t24;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050a80;
  // b7 @0x10000060
  t25 = sub_16e2dc(__entry_x26, __entry_x27, 0x58e78, t23, 0x0, (uint64_t)(t24));
  // b8 @0x10000070
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t25 + t26))));
  // b9 @0x10000080
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
  // b10 @0x10000090
  if (!(xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))) ? 0x1 : (((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))) ? 0x1 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))) == (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))))))) {
    // b12 @0x100000b0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  if (!(xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))) ? 0x1 : !((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))) {
    // b15 @0x100000e0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))));
  }
  // b14 @0x100000d0
  // b16 @0x100000f0
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t27 - 0x40)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
  // b17 @0x10000100
  t28 = (*(uint32_t*)((uint32_t*)((t27 - 0x40))));
  // b18 @0x10000110
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t26 | t29;
  // b19 @0x10000120
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b20 @0x10000130
  // b21 @0x10000140
  // b22 @0x10000150
  // b23 @0x10000160
  // b24 @0x10000170
  // b25 @0x10000180
  if ((int32_t)((uint32_t)((((uint64_t)((t28 >> 0x17)) & 0xff) - 0x70))) <= 0x0) {
    // b26 @0x10000190
    // b28 @0x100001b0
    if ((int32_t)((uint32_t)((((uint64_t)((t28 >> 0x17)) & 0xff) - 0x70))) <= (int32_t)(0xfffffff5)) {
      // b30 @0x100001d0
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)(((uint64_t)((t28 >> 0x1f)) & 0xffffffff)) << 0xf)) & 0xffffffff;
      // b37 @0x10000240
    } else {
      // b31 @0x100001e0
      // b34 @0x10000210
      // b38 @0x10000250
      // b42 @0x10000290
      // b46 @0x100002d0
      // b49 @0x10000300
      // b51 @0x10000320
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)((((uint64_t)(t28) & 0x7fffff) | 0x800000)) >> ((uint32_t)((0x71 - ((uint64_t)((t28 >> 0x17)) & 0xff))) & 0x1f))) & 0xffffffff)) >> 0xd)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((t28 >> 0x1f)) & 0xffffffff)) << 0xf)) & 0xffffffff);
    }
  } else {
    // b27 @0x100001a0
    // b29 @0x100001c0
    // b32 @0x100001f0
    if (0x20 <= (int32_t)((uint32_t)((((uint64_t)((t28 >> 0x17)) & 0xff) - 0x70)))) {
      // b35 @0x10000220
      // b39 @0x10000260
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(((uint32_t)(((uint64_t)((t28 >> 0x1f)) & 0xffffffff)) << 0xf)) & 0xffffffff) | 0x7c00;
    } else {
      // b36 @0x10000230
      // b40 @0x10000270
      // b44 @0x100002b0
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(((uint64_t)(t28) & 0x7fffff)) >> 0xd)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((t28 >> 0x1f)) & 0xffffffff)) << 0xf)) & 0xffffffff)) | ((uint64_t)(((uint32_t)((((uint64_t)((t28 >> 0x17)) & 0xff) - 0x70)) << 0xa)) & 0xffffffff);
    }
  }
  // b41 @0x10000280
  _cse10 = t30 + t31;
  t32 = (*(uint32_t*)((uint32_t*)((_cse10 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t32;
  t33 = (*(uint32_t*)((uint32_t*)((_cse10 + 0xc))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t33;
  // b45 @0x100002c0
  _cse11 = t30 + t31;
  t34 = (*(uint32_t*)((uint32_t*)((_cse11 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t34;
  t35 = (*(uint32_t*)((uint32_t*)((_cse11 + 0x14))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t35;
  // b48 @0x100002f0
  (*(uint64_t*)((uint64_t*)((t27 - 0x8)))) = t26;
  (*(uint64_t*)((uint64_t*)((t27 - 0x10)))) = t26;
  (*(uint64_t*)((uint64_t*)((t27 - 0x18)))) = t26;
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((t27 - 0x20)))) = t26;
  (*(uint64_t*)((uint64_t*)((t27 - 0x28)))) = t26;
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t27 - 0x28;
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t27 - 0x4;
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x0;
  // b56 @0x10000370
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0xfffe;
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t26;
  while (true) {
    // b58 @0x10000390
    t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    if (t36 == 0xf) {
      // b59 @0x100003a0
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) & 0x1;
      // b63 @0x100003e0
      goto L_0x10000410;
    } else {
      // b60 @0x100003b0
    }
    // b62 @0x100003d0
    if (t36 <= 0x9) {
      // b64 @0x100003f0
      // b67 @0x10000420
      t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t37 & 0x1;
      // b70 @0x10000450
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t26)))) = (uint32_t)((t37 & 0x1));
      // b74 @0x10000490
    } else {
      // b65 @0x10000400
    }
    // b68 @0x10000430
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b71 @0x10000460
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)((t38 & 0xfffe)) >> 0x1)) & 0xffffffff;
    // b75 @0x100004a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t36 + 0x1;
    // b78 @0x100004d0
    _cse12 = (__entry_x25 + 0x80);
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)(_cse12))) - 0x4;
    // b82 @0x10000510
    if ((t36 + 0x1) == 0x10) {
      // b87 @0x10000560
L_0x10000410:
      // b66 @0x10000410
      goto L_0x10000440;
    } else {
      // b88 @0x10000570
      continue;
    }
  }
L_0x10000440:
  // b69 @0x10000440
  if (t33 != 0x0) {
    // b72 @0x10000470
    // b76 @0x100004b0
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))))) != 0x0) {
      // b79 @0x100004e0
      // b83 @0x10000520
      // b89 @0x10000580
      // b92 @0x100005b0
      // b96 @0x100005f0
      _cse13 = t26 | t29;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)((_cse13 + ((uint64_t)((((int32_t)((uint32_t)(_cse13)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)));
      // b100 @0x10000630
      // b106 @0x10000690
      t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      _cse14 = t26 | t29;
      t40 = (*(uint8_t*)((uint8_t*)((t39 + (int64_t)((int32_t)(((int32_t)((uint32_t)((_cse14 + ((uint64_t)((((int32_t)((uint32_t)(_cse14)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t40;
      // b112 @0x100006f0
      // b119 @0x10000760
      // b124 @0x100007b0
      // b129 @0x10000800
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x1;
      // b133 @0x10000840
      // b137 @0x10000880
      _cse15 = t26 | t29;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t40) | ((uint64_t)((0x1 << ((uint32_t)(((((_cse15 + ((uint64_t)((((int32_t)((uint32_t)(_cse15)) >> 0x1f) >> 0x1d)) & 0xffffffff)) & 0xfffffff8) - _cse15) + 0x7)) & 0x1f))) & 0xffffffff);
      // b141 @0x100008c0
      _cse17 = (t26 | t29);
      _cse16 = (_cse17 + (((uint64_t)((((int32_t)(((uint32_t)(_cse17))) >> 0x1f) >> 0x1d))) & 0xffffffff));
      (*(uint8_t*)((uint8_t*)((t39 + (int64_t)((int32_t)(((int32_t)((uint32_t)(_cse16)) >> 0x3))))))) = (uint8_t)(((uint64_t)(t40) | ((uint64_t)((0x1 << ((uint32_t)((((_cse16 & 0xfffffff8) - _cse17) + 0x7)) & 0x1f))) & 0xffffffff)));
      // b146 @0x10000910
      t0 = 0x16fdf4;
    } else {
      // b80 @0x100004f0
      t0 = 0x17e224;
    }
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (t26 | t29) + 0x1;
  } else {
    // b73 @0x10000480
    t0 = 0x17e224;
  }
  // b77 @0x100004c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((((uint64_t)((t28 >> 0x17)) & 0xff) - 0x70) - (uint64_t)(t32)) - 0xf;
  // b81 @0x10000500
  if (t34 != 0x0) {
    // b86 @0x10000550
    // b91 @0x100005a0
    (*(uint32_t*)((uint32_t*)((t27 - 0x44)))) = (uint32_t)((((((uint64_t)((t28 >> 0x17)) & 0xff) - 0x70) - (uint64_t)(t32)) - 0xf));
    // b95 @0x100005e0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t27 - 0x44))));
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)((double)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
    // b105 @0x10000680
    (*(uint64_t*)((uint64_t*)((t27 - 0x50)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051260;
    // b111 @0x100006e0
    t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x58e7c, 0x0, 0x19, 0x0, 0x179c60, t0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t55;
    // b118 @0x10000750
    t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t55 + t56))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051290;
    // b123 @0x100007a0
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse18 = t56 | t57;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse18;
    t58 = sub_16e220(__entry_x27, 0x0, _cse18, t56, _cse18, t55, 0x0, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62051290;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bff0;
    // b128 @0x100007f0
    _cse19 = __entry_x25 + 0x70;
    t60 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t60 - 0xb0;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t60 + 0x8)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t60 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t60 + 0x18)))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t60 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t60 + 0x28)))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t60 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t60 + 0x38)))) = t64;
    _cse20 = __entry_x25 + 0xc8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t60 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((t60 + 0x48)))) = t65;
    _cse22 = __entry_x25 + 0xd8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t60 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t60 + 0x58)))) = t66;
    _cse24 = __entry_x25 + 0xe8;
    t67 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t60 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t60 + 0x68)))) = t67;
    _cse26 = __entry_x25 + 0xf8;
    t68 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t60 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t60 + 0x78)))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t71;
    (*(uint64_t*)((uint64_t*)(_cse27))) = t60;
    (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62051290;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t72 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c000;
    // b132 @0x10000830
    t73 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse28 = t73 | t74;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse28;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t75 = sub_16e220(__entry_x27, 0x0, _cse28, t73, _cse28, /*undef*/0x0, /*undef*/0x0, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213c000;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c070;
    // b136 @0x10000870
    _cse29 = __entry_x25 + 0x70;
    t76 = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t76 - 0x90;
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t76))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x8)))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x18)))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x28)))) = t79;
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x38)))) = t80;
    _cse30 = __entry_x25 + 0xc8;
    t81 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t76 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((t76 + 0x48)))) = t81;
    _cse32 = __entry_x25 + 0xd8;
    t82 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t76 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((t76 + 0x58)))) = t82;
    _cse34 = __entry_x25 + 0xe8;
    t83 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t76 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((t76 + 0x68)))) = t83;
    _cse36 = __entry_x25 + 0xf8;
    t84 = (*(uint64_t*)((uint64_t*)(_cse36)));
    _cse37 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t76 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((t76 + 0x78)))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t87;
    (*(uint64_t*)((uint64_t*)(_cse37))) = t76;
    (*(uint64_t*)((uint64_t*)(_cse36))) = 0x6213c000;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t88 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff70, /*undef*/0x0, /*undef*/0x0, 0x186768);
    goto L_0x100008b0;
  }
  // b85 @0x10000540
  // b90 @0x10000590
  if (0x1 > (int32_t)((uint32_t)((((((uint64_t)((t28 >> 0x17)) & 0xff) - 0x70) - (uint64_t)(t32)) - 0xf)))) {
    // b94 @0x100005d0
    // b98 @0x10000610
    if ((uint32_t)((((((uint64_t)((t28 >> 0x17)) & 0xff) - 0x70) - (uint64_t)(t32)) - 0xf)) != 0x0) {
      // b103 @0x10000660
      // b109 @0x100006c0
      if (0x1 > (int32_t)(t35)) {
        // b115 @0x10000720
        goto L_0x100006d0;
      }
      // b114 @0x10000710
      // b121 @0x10000780
      _cse38 = (__entry_x25 + 0xc0);
      (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)(_cse38))) + (uint64_t)(t35);
      // b126 @0x100007d0
      goto L_0x10000790;
    }
    // b104 @0x10000670
L_0x100006d0:
    // b110 @0x100006d0
    if (0x1 <= (int32_t)(t35)) {
      // b116 @0x10000730
L_0x10000790:
      // b122 @0x10000790
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t35) & 0xffffffff;
      // b127 @0x100007e0
      // b131 @0x10000820
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x7 - (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b135 @0x10000860
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
      goto L_0x100008a0;
    } else {
      goto L_0x10000740;
    }
  }
  // b93 @0x100005c0
  // b97 @0x10000600
  if (0x1 <= (int32_t)(t35)) {
    // b101 @0x10000640
    // b107 @0x100006a0
    // b113 @0x10000700
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x7 - (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
    goto L_0x100007c0;
  }
  // b102 @0x10000650
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620518f0;
  t1 = t35;
  t2 = 0x249;
  t3 = 0x1b;
  t4 = 0x19;
  t5 = 0x1;
  t6 = 0x185;
  t0 = 0x18cd60;
  goto L_0x100006b0;
L_0x100008b0:
  // b140 @0x100008b0
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (0x400 <= (int32_t)((uint32_t)(t91))) {
    // b144 @0x100008f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c0a0;
    // b150 @0x10000950
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t94 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c604, 0x19, /*undef*/0x0, 0x400, 0x21b, 0x17a1f4);
    // b155 @0x100009a0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t94 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b161 @0x10000a00
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t98 - 0x3ff;
    // b167 @0x10000a60
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
    // b173 @0x10000ac0
    if (0x400 <= (int32_t)((uint32_t)((t98 - 0x3ff)))) {
      // b179 @0x10000b20
      // b187 @0x10000ba0
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
      // b192 @0x10000bf0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xbfd;
      // b198 @0x10000c50
      if (0xbfd > (int32_t)((uint32_t)(t98))) {
        // b203 @0x10000ca0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t98;
      }
      // b202 @0x10000c90
      // b208 @0x10000cf0
      _cse39 = (__entry_x25 + 0xc0);
      (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)(_cse39))) - 0x7fe;
      // b212 @0x10000d30
    } else {
      // b180 @0x10000b30
    }
  } else {
    // b145 @0x10000900
    // b151 @0x10000960
    t95 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t95 | t91;
    if ((int32_t)((uint32_t)(t91)) <= (int32_t)(0xfffffc01)) {
      // b156 @0x100009b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c1a0;
      // b162 @0x10000a10
      t99 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5fc, 0xfffffffffffffc01, 0x18, 0x0, t91, t95 | t91);
      // b168 @0x10000a70
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t99 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b174 @0x10000ad0
      t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t103 + 0x3c9;
      // b181 @0x10000b40
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
      // b188 @0x10000bb0
      if ((int32_t)((uint32_t)((t103 + 0x3c9))) <= (int32_t)(0xfffffc01)) {
        // b193 @0x10000c00
        // b199 @0x10000c60
        (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
        // b204 @0x10000cb0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xfffffffffffff470;
        // b209 @0x10000d00
        if ((int32_t)((uint32_t)(t103)) > (int32_t)(0xfffff470)) {
          // b214 @0x10000d50
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t103;
        }
        // b213 @0x10000d40
        // b216 @0x10000d70
        _cse40 = (__entry_x25 + 0xc0);
        (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)(_cse40))) + 0x792;
      } else {
        // b194 @0x10000c10
      }
    } else {
      // b157 @0x100009c0
    }
  }
  // b163 @0x10000a20
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b169 @0x10000a80
  // b175 @0x10000ae0
  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t104 - 0x8)))) = (t100 + 0x3ff) << 0x34;
  // b182 @0x10000b50
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t104 - 0x8))));
  // b189 @0x10000bc0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c2b0;
  // b195 @0x10000c20
  _cse41 = __entry_x25 + 0xc8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse43 = t100 + 0x3ff;
  _cse42 = _cse43 << 0x34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t108;
  _cse44 = __entry_x25 + 0xd8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t109;
  _cse46 = __entry_x25 + 0xe8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t110;
  _cse48 = __entry_x25 + 0xf8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t104 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t104 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t104 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t104 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t104 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t104 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t104 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t104 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t104 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t104 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t119;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t104;
  t120 = sub_16e25c(__entry_x27, _cse42, _cse43, 0x1d9, 0x1710d8, 0x189d58, t104, 0x0);
  _cse49 = t111 + 0x10;
  t121 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1564 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1562)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000740:
  // b117 @0x10000740
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620518f0;
  t1 = t35;
  t2 = 0x249;
  t3 = 0x1b;
  t4 = 0x0;
  t5 = 0x1;
  t6 = 0x18cd60;
L_0x100006b0:
  // b108 @0x100006b0
  _cse50 = __entry_x25 + 0xc8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t41;
  _cse52 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t42;
  _cse54 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t43;
  _cse56 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t27 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t27 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  t53 = sub_16e25c(__entry_x27, t1, t2, t3, t4, t5, t6, t0);
  _cse57 = t44 + 0x10;
  t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse57)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse57;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %801 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%799)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100008a0:
    // b139 @0x100008a0
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t90 = (*(uint32_t*)((uint32_t*)((t89 + t26))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t90;
    // b143 @0x100008e0
    if (t90 != 0x0) {
      // b148 @0x10000930
      // b153 @0x10000980
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b159 @0x100009e0
      // b165 @0x10000a40
      // b171 @0x10000aa0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)((t96 + ((uint64_t)((((int32_t)((uint32_t)(t96)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)));
      // b177 @0x10000b00
      // b184 @0x10000b70
      t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      t106 = (*(uint8_t*)((uint8_t*)((t105 + (int64_t)((int32_t)(((int32_t)((uint32_t)((t96 + ((uint64_t)((((int32_t)((uint32_t)(t96)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t106;
      // b191 @0x10000be0
      // b197 @0x10000c40
      t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b201 @0x10000c80
      // b207 @0x10000ce0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t106) | ((uint64_t)((0x1 << ((uint32_t)((t122 + ((t96 + ((uint64_t)((((int32_t)((uint32_t)(t96)) >> 0x1f) >> 0x1d)) & 0xffffffff)) & 0xfffffff8))) & 0x1f))) & 0xffffffff);
      // b211 @0x10000d20
      _cse58 = (t96 + (((uint64_t)((((int32_t)(((uint32_t)(t96))) >> 0x1f) >> 0x1d))) & 0xffffffff));
      (*(uint8_t*)((uint8_t*)((t105 + (int64_t)((int32_t)(((int32_t)((uint32_t)(_cse58)) >> 0x3))))))) = (uint8_t)(((uint64_t)(t106) | ((uint64_t)((0x1 << ((uint32_t)((t122 + (_cse58 & 0xfffffff8))) & 0x1f))) & 0xffffffff)));
      // b215 @0x10000d60
    } else {
      // b149 @0x10000940
    }
    // b154 @0x10000990
    _cse59 = (__entry_x25 + 0xc0);
    (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)(_cse59))) + 0x1;
    // b160 @0x100009f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t89 + 0x4;
    // b166 @0x10000a50
    _cse60 = __entry_x25 + 0xc8;
    t101 = (*(uint64_t*)((uint64_t*)(_cse60)));
    (*(uint64_t*)((uint64_t*)(_cse60))) = t101 - 0x1;
    // b172 @0x10000ab0
    _cse61 = __entry_x25 + 0xd8;
    t102 = (*(uint64_t*)((uint64_t*)(_cse61)));
    (*(uint64_t*)((uint64_t*)(_cse61))) = t102 - 0x1;
    // b178 @0x10000b10
    if ((t101 - 0x1) == 0x0) {
      // b185 @0x10000b80
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620518f0;
      t1 = 0xffffffffffffffff;
      t2 = t102 - 0x1;
      t3 = 0x1b;
      t4 = 0x2a0;
      t5 = 0x187594;
      t6 = 0x19;
      t0 = 0x2;
      goto L_0x100006b0;
    } else {
      // b186 @0x10000b90
      continue;
    }
  }
  while (true) {
L_0x100007c0:
    // b125 @0x100007c0
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b130 @0x10000810
    // b134 @0x10000850
    // b138 @0x10000890
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)((t59 + ((uint64_t)((((int32_t)((uint32_t)(t59)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)));
    // b142 @0x100008d0
    // b147 @0x10000920
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t93 = (*(uint8_t*)((uint8_t*)((t92 + (int64_t)((int32_t)(((int32_t)((uint32_t)((t59 + ((uint64_t)((((int32_t)((uint32_t)(t59)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t93;
    // b152 @0x10000970
    // b158 @0x100009d0
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b164 @0x10000a30
    // b170 @0x10000a90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t93) | ((uint64_t)((0x1 << ((uint32_t)((t97 + ((t59 + ((uint64_t)((((int32_t)((uint32_t)(t59)) >> 0x1f) >> 0x1d)) & 0xffffffff)) & 0xfffffff8))) & 0x1f))) & 0xffffffff);
    // b176 @0x10000af0
    _cse62 = (t59 + (((uint64_t)((((int32_t)(((uint32_t)(t59))) >> 0x1f) >> 0x1d))) & 0xffffffff));
    (*(uint8_t*)((uint8_t*)((t92 + (int64_t)((int32_t)(((int32_t)((uint32_t)(_cse62)) >> 0x3))))))) = (uint8_t)(((uint64_t)(t93) | ((uint64_t)((0x1 << ((uint32_t)((t97 + (_cse62 & 0xfffffff8))) & 0x1f))) & 0xffffffff)));
    // b183 @0x10000b60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t59 + 0x1;
    // b190 @0x10000bd0
    _cse63 = __entry_x25 + 0xd8;
    t107 = (*(uint64_t*)((uint64_t*)(_cse63)));
    (*(uint64_t*)((uint64_t*)(_cse63))) = t107 - 0x1;
    // b196 @0x10000c30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97 - 0x1;
    // b200 @0x10000c70
    if ((uint32_t)((t107 - 0x1)) != 0x0) {
      // b205 @0x10000cc0
      // b210 @0x10000d10
      continue;
    } else {
      // b206 @0x10000cd0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620518f0;
      t1 = 0x249;
      t2 = t97 - 0x1;
      t3 = 0x70;
      t4 = 0x0;
      t5 = 0x187594;
      t6 = 0x1a;
      t0 = 0x1d;
      goto L_0x100006b0;
    }
  }
}
