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
  uint64_t t12, t13, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint64_t _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57;
  uint64_t _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69;
  uint64_t _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78;
  uint32_t t14;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0x80;
  t1 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t0))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x8)))) = t1;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x18)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x28)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x38)))) = t4;
  _cse1 = __entry_x25 + 0xc8;
  t5 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x48)))) = t5;
  _cse3 = __entry_x25 + 0xd8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x58)))) = t6;
  _cse5 = __entry_x25 + 0xe8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x68)))) = t7;
  _cse7 = __entry_x25 + 0xf8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x78)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t0;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003b10;
  // b2 @0x10000010
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t13 = sub_16e2dc(__entry_x26, __entry_x27, 0x26fe8, /*undef*/0x0, /*undef*/0x0, 0x0, /*undef*/0x0, 0x180ec0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t13;
  // b3 @0x10000020
  t14 = (*(uint32_t*)((uint32_t*)((t13 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = t14;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003b40;
  // b4 @0x10000030
  t15 = sub_16e2dc(__entry_x26, __entry_x27, 0x31b8, t13, 0x0, (uint64_t)(t14));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t15;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003b60;
  // b5 @0x10000040
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e2dc(__entry_x26, __entry_x27, 0x46b8, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t16;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003b80;
  // b6 @0x10000050
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e2dc(__entry_x26, __entry_x27, 0x27038, /*undef*/0x0, /*undef*/0x0, 0x21c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t18 | t19;
  // b7 @0x10000060
  while (true) {
    // b8 @0x10000070
    t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b9 @0x10000080
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + (t20 << 0x2)))));
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t20 * 0x14;
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t18 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t18 | t19;
    // b13 @0x100000c0
L_0x100000d0:
    // b14 @0x100000d0
    t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t21 - 0x1;
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t21 + 0x1;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t18 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t18 | t19;
    // b18 @0x10000110
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b19 @0x10000120
    if (0x14 <= (uint32_t)((t21 - 0x1))) {
      // b20 @0x10000130
      // b22 @0x10000150
    } else {
      // b21 @0x10000140
L_0x10000160:
      // b23 @0x10000160
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))))))));
      // b25 @0x10000180
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) - 0x4))));
      // b27 @0x100001a0
      _cse9 = (__entry_x24 + 0xc);
      (*(uint32_t*)((uint32_t*)(_cse9))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse9)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))))));
      // b29 @0x100001c0
      _cse10 = (__entry_x24 + 0x8);
      (*(uint32_t*)((uint32_t*)(_cse10))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse10)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    }
L_0x10000170:
    // b24 @0x10000170
    t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t22 + t23;
    // b26 @0x10000190
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((t22 + t23) + 0x4))));
    // b28 @0x100001b0
    t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t24 + t18))));
    // b30 @0x100001d0
    _cse11 = (__entry_x24 + 0xc);
    (*(uint32_t*)((uint32_t*)(_cse11))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse11)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))))));
    // b31 @0x100001e0
    _cse12 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse12))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse12)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b32 @0x100001f0
    if ((t21 + 0x1) <= 0x13) {
      // b33 @0x10000200
      // b35 @0x10000220
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((t22 + t23) + 0x8))));
      // b37 @0x10000240
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t24 + 0x4))));
      // b39 @0x10000260
      _cse13 = (__entry_x24 + 0xc);
      (*(uint32_t*)((uint32_t*)(_cse13))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse13)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))))));
      // b41 @0x10000280
      _cse14 = (__entry_x24 + 0x8);
      (*(uint32_t*)((uint32_t*)(_cse14))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse14)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
      // b44 @0x100002b0
    } else {
      // b34 @0x10000210
    }
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t23 + 0xc;
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t24 + 0x50;
    // b40 @0x10000270
    if ((t23 + 0xc) != 0xa8) {
      // b42 @0x10000290
      // b45 @0x100002c0
      if (0x14 <= (uint32_t)((t21 - 0x1))) {
        // b47 @0x100002e0
        // b50 @0x10000310
        goto L_0x10000170;
      } else {
        // b48 @0x100002f0
        goto L_0x10000160;
      }
    } else {
      // b43 @0x100002a0
      // b46 @0x100002d0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
    }
    // b49 @0x10000300
    if (!(xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x1 : (((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x1 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))))) == (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))))) {
      // b52 @0x10000330
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))));
    }
    // b51 @0x10000320
    // b53 @0x10000340
    t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    // b54 @0x10000350
    // b55 @0x10000360
    (*(uint32_t*)((uint32_t*)((t17 + ((t25 + (t20 * 0x14)) << 0x2))))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc))))));
    // b56 @0x10000370
    _cse15 = (__entry_x25 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)(_cse15))) + 0x4;
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t18 | (t21 + 0x1);
    if ((t21 + 0x1) != 0x14) {
      // b58 @0x10000390
      goto L_0x100000d0;
    } else {
      // b59 @0x100003a0
      // b60 @0x100003b0
      _cse16 = __entry_x25 + 0x10;
      t26 = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)(_cse16))) = t26 + 0x1;
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22 + 0xa8;
      // b62 @0x100003d0
      if ((t26 + 0x1) == 0x20) {
        // b63 @0x100003e0
        // b65 @0x10000400
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003c10;
        // b66 @0x10000410
        t27 = sub_16e2dc(__entry_x26, __entry_x27, 0x4738, t22, 0xa8, 0x0, 0x1c, 0x2a0);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t27;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003c30;
        // b67 @0x10000420
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t28 = sub_16e2dc(__entry_x26, __entry_x27, 0x8f38, /*undef*/0x0, /*undef*/0x0, 0x21b);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t28;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003c50;
        // b68 @0x10000430
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t29 = sub_16e2dc(__entry_x26, __entry_x27, 0x27a38, /*undef*/0x0, /*undef*/0x0, 0x21c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t29;
        t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t30 | t31;
        // b69 @0x10000440
        goto L_0x10000450;
      } else {
        // b64 @0x100003f0
        continue;
      }
    }
  }
  while (true) {
L_0x10000450:
    // b70 @0x10000450
    t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b71 @0x10000460
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + (t32 << 0x2)))));
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t32 * 0x14;
    // b73 @0x10000480
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t30 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b74 @0x10000490
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t30 | t31;
    // b75 @0x100004a0
L_0x100004b0:
    // b76 @0x100004b0
    t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t33 - 0x1;
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t33 + 0x1;
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t30 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30 | t31;
    // b80 @0x100004f0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b81 @0x10000500
    if (0x14 <= (uint32_t)((t33 - 0x1))) {
      // b82 @0x10000510
      // b84 @0x10000530
    } else {
      // b83 @0x10000520
L_0x10000540:
      // b85 @0x10000540
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))))))));
      // b87 @0x10000560
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) - 0x4))));
      // b89 @0x10000580
      _cse17 = (__entry_x24 + 0xc);
      (*(uint32_t*)((uint32_t*)(_cse17))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse17)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))))));
      // b91 @0x100005a0
      _cse18 = (__entry_x24 + 0x8);
      (*(uint32_t*)((uint32_t*)(_cse18))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse18)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    }
L_0x10000550:
    // b86 @0x10000550
    t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t34 + t35;
    // b88 @0x10000570
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((t34 + t35) + 0x4))));
    // b90 @0x10000590
    t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t36 + t30))));
    // b92 @0x100005b0
    _cse19 = (__entry_x24 + 0xc);
    (*(uint32_t*)((uint32_t*)(_cse19))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse19)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))))));
    // b93 @0x100005c0
    _cse20 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse20))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse20)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b94 @0x100005d0
    if ((t33 + 0x1) <= 0x13) {
      // b95 @0x100005e0
      // b97 @0x10000600
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((t34 + t35) + 0x8))));
      // b99 @0x10000620
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t36 + 0x4))));
      // b101 @0x10000640
      _cse21 = (__entry_x24 + 0xc);
      (*(uint32_t*)((uint32_t*)(_cse21))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse21)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))))));
      // b103 @0x10000660
      _cse22 = (__entry_x24 + 0x8);
      (*(uint32_t*)((uint32_t*)(_cse22))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse22)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
      // b106 @0x10000690
    } else {
      // b96 @0x100005f0
    }
    // b98 @0x10000610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t35 + 0xc;
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t36 + 0x50;
    // b102 @0x10000650
    if ((t35 + 0xc) != 0x180) {
      // b104 @0x10000670
      // b107 @0x100006a0
      if (0x14 <= (uint32_t)((t33 - 0x1))) {
        // b109 @0x100006c0
        // b112 @0x100006f0
        goto L_0x10000550;
      } else {
        // b110 @0x100006d0
        goto L_0x10000540;
      }
    } else {
      // b105 @0x10000680
      // b108 @0x100006b0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
    }
    // b111 @0x100006e0
    if (!(xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x1 : (((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x1 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))))) == (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))))) {
      // b114 @0x10000710
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))));
    }
    // b113 @0x10000700
    // b115 @0x10000720
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    // b116 @0x10000730
    // b117 @0x10000740
    (*(uint32_t*)((uint32_t*)((t29 + ((t37 + (t32 * 0x14)) << 0x2))))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc))))));
    // b118 @0x10000750
    _cse23 = (__entry_x25 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)(_cse23))) + 0x4;
    // b119 @0x10000760
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t30 | (t33 + 0x1);
    if ((t33 + 0x1) != 0x14) {
      // b120 @0x10000770
      goto L_0x100004b0;
    } else {
      // b121 @0x10000780
      // b122 @0x10000790
      _cse24 = __entry_x25 + 0x10;
      t38 = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t38 + 0x1;
      // b123 @0x100007a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t34 + 0x180;
      // b124 @0x100007b0
      if ((t38 + 0x1) == 0x30) {
        // b125 @0x100007c0
        // b127 @0x100007e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003fd0;
        // b128 @0x100007f0
        t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x8ff8, t34, 0x180, 0x0, 0x1c, 0x2a0);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t39;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003ff0;
        // b129 @0x10000800
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t40 = sub_16e2dc(__entry_x26, __entry_x27, 0x10df8, /*undef*/0x0, /*undef*/0x0, 0x21b);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t40;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004010;
        // b130 @0x10000810
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x28938, /*undef*/0x0, /*undef*/0x0, 0x21c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t41;
        t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t42 | t43;
        // b131 @0x10000820
        goto L_0x10000830;
      } else {
        // b126 @0x100007d0
        continue;
      }
    }
  }
  while (true) {
L_0x10000830:
    // b132 @0x10000830
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b133 @0x10000840
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + (t44 << 0x2)))));
    // b134 @0x10000850
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t44 * 0x14;
    // b135 @0x10000860
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t42 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b136 @0x10000870
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t42 | t43;
    // b137 @0x10000880
L_0x10000890:
    // b138 @0x10000890
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t45 - 0x1;
    // b139 @0x100008a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t45 + 0x1;
    // b140 @0x100008b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t42 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    // b141 @0x100008c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t42 | t43;
    // b142 @0x100008d0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    // b143 @0x100008e0
    if (0x14 <= (uint32_t)((t45 - 0x1))) {
      // b144 @0x100008f0
      // b146 @0x10000910
    } else {
      // b145 @0x10000900
L_0x10000920:
      // b147 @0x10000920
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))))))));
      // b149 @0x10000940
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) - 0x4))));
      // b151 @0x10000960
      _cse25 = (__entry_x24 + 0xc);
      (*(uint32_t*)((uint32_t*)(_cse25))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse25)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))))));
      // b153 @0x10000980
      _cse26 = (__entry_x24 + 0x8);
      (*(uint32_t*)((uint32_t*)(_cse26))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse26)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    }
L_0x10000930:
    // b148 @0x10000930
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t46 + t47;
    // b150 @0x10000950
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((t46 + t47) + 0x4))));
    // b152 @0x10000970
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t48 + t42))));
    // b154 @0x10000990
    _cse27 = (__entry_x24 + 0xc);
    (*(uint32_t*)((uint32_t*)(_cse27))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse27)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))))));
    // b155 @0x100009a0
    _cse28 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse28))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse28)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b156 @0x100009b0
    if ((t45 + 0x1) <= 0x13) {
      // b157 @0x100009c0
      // b159 @0x100009e0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((t46 + t47) + 0x8))));
      // b161 @0x10000a00
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t48 + 0x4))));
      // b163 @0x10000a20
      _cse29 = (__entry_x24 + 0xc);
      (*(uint32_t*)((uint32_t*)(_cse29))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse29)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))))));
      // b165 @0x10000a40
      _cse30 = (__entry_x24 + 0x8);
      (*(uint32_t*)((uint32_t*)(_cse30))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse30)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
      // b168 @0x10000a70
    } else {
      // b158 @0x100009d0
    }
    // b160 @0x100009f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t47 + 0xc;
    // b162 @0x10000a10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t48 + 0x50;
    // b164 @0x10000a30
    if ((t47 + 0xc) != 0x240) {
      // b166 @0x10000a50
      // b169 @0x10000a80
      if (0x14 <= (uint32_t)((t45 - 0x1))) {
        // b171 @0x10000aa0
        // b174 @0x10000ad0
        goto L_0x10000930;
      } else {
        // b172 @0x10000ab0
        goto L_0x10000920;
      }
    } else {
      // b167 @0x10000a60
      // b170 @0x10000a90
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
    }
    // b173 @0x10000ac0
    if (!(xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x1 : (((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x1 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))))) == (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))))) {
      // b176 @0x10000af0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))));
    }
    // b175 @0x10000ae0
    // b177 @0x10000b00
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    // b178 @0x10000b10
    // b179 @0x10000b20
    (*(uint32_t*)((uint32_t*)((t41 + ((t49 + (t44 * 0x14)) << 0x2))))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc))))));
    // b180 @0x10000b30
    _cse31 = (__entry_x25 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)(_cse31))) + 0x4;
    // b181 @0x10000b40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t42 | (t45 + 0x1);
    if ((t45 + 0x1) != 0x14) {
      // b182 @0x10000b50
      goto L_0x10000890;
    } else {
      // b183 @0x10000b60
      // b184 @0x10000b70
      _cse32 = __entry_x25 + 0x10;
      t50 = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t50 + 0x1;
      // b185 @0x10000b80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t46 + 0x240;
      // b186 @0x10000b90
      if ((t50 + 0x1) == 0x38) {
        // b187 @0x10000ba0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004380;
        // b189 @0x10000bc0
        t51 = sub_16e2dc(__entry_x26, __entry_x27, 0x26fec, t46, 0x240, 0x17a1f4, 0x1c, 0x2a0);
        // b190 @0x10000bd0
        (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t51 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b191 @0x10000be0
        t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t52 + 0x28;
        // b192 @0x10000bf0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620043d0;
        // b193 @0x10000c00
        t53 = sub_16e2dc(__entry_x26, __entry_x27, 0x29ab8, t52, 0x28, 0x0, 0x18, 0x206);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t53;
        // b194 @0x10000c10
        goto L_0x10000c20;
      } else {
        // b188 @0x10000bb0
        continue;
      }
    }
  }
  while (true) {
L_0x10000c20:
    // b195 @0x10000c20
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t54 - 0x28))));
    // b196 @0x10000c30
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)((t54 - 0x24))));
    // b197 @0x10000c40
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t54 - 0x20))));
    // b198 @0x10000c50
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))) = (*(uint32_t*)((uint32_t*)((t54 - 0x1c))));
    // b199 @0x10000c60
    _cse33 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse33))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse33)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
    // b200 @0x10000c70
    _cse34 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse34))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse34)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b201 @0x10000c80
    _cse35 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse35))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse35)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))))));
    // b202 @0x10000c90
    _cse36 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse36))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse36)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))))))))));
    // b203 @0x10000ca0
    _cse37 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse37))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse37)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b204 @0x10000cb0
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t53 + t55;
    // b205 @0x10000cc0
    (*(uint32_t*)((uint32_t*)((t53 + t55)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))));
    // b206 @0x10000cd0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t54 - 0x18))));
    // b207 @0x10000ce0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)((t54 - 0x14))));
    // b208 @0x10000cf0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t54 - 0x10))));
    // b209 @0x10000d00
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))) = (*(uint32_t*)((uint32_t*)((t54 - 0xc))));
    // b210 @0x10000d10
    _cse38 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse38))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse38)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
    // b211 @0x10000d20
    _cse39 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse39))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse39)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b212 @0x10000d30
    _cse40 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse40))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse40)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))))));
    // b213 @0x10000d40
    _cse41 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse41))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse41)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))))))))));
    // b214 @0x10000d50
    _cse42 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse42))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse42)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b215 @0x10000d60
    (*(uint32_t*)((uint32_t*)(((t53 + t55) + 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))));
    // b216 @0x10000d70
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t54 - 0x8))));
    // b217 @0x10000d80
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)((t54 - 0x4))));
    // b218 @0x10000d90
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t54 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b219 @0x10000da0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))) = (*(uint32_t*)((uint32_t*)((t54 + 0x4))));
    // b220 @0x10000db0
    _cse43 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse43))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse43)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
    // b221 @0x10000dc0
    _cse44 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse44))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse44)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b222 @0x10000dd0
    _cse45 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse45))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse45)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))))));
    // b223 @0x10000de0
    _cse46 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse46))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse46)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))))))))));
    // b224 @0x10000df0
    _cse47 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse47))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse47)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b225 @0x10000e00
    (*(uint32_t*)((uint32_t*)(((t53 + t55) + 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))));
    // b226 @0x10000e10
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t54 + 0x8))));
    // b227 @0x10000e20
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)((t54 + 0xc))));
    // b228 @0x10000e30
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t54 + 0x10))));
    // b229 @0x10000e40
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))) = (*(uint32_t*)((uint32_t*)((t54 + 0x14))));
    // b230 @0x10000e50
    _cse48 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse48))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse48)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
    // b231 @0x10000e60
    _cse49 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse49))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse49)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b232 @0x10000e70
    _cse50 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse50))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse50)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))))));
    // b233 @0x10000e80
    _cse51 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse51))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse51)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))))))))));
    // b234 @0x10000e90
    _cse52 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse52))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse52)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b235 @0x10000ea0
    (*(uint32_t*)((uint32_t*)(((t53 + t55) + 0xc)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))));
    // b236 @0x10000eb0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t54 + 0x18))));
    // b237 @0x10000ec0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)((t54 + 0x1c))));
    // b238 @0x10000ed0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t54 + 0x20))));
    // b239 @0x10000ee0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))) = (*(uint32_t*)((uint32_t*)((t54 + 0x24))));
    // b240 @0x10000ef0
    _cse53 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse53))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse53)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
    // b241 @0x10000f00
    _cse54 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse54))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse54)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b242 @0x10000f10
    _cse55 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse55))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse55)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x10)))))))))));
    // b243 @0x10000f20
    _cse56 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse56))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse56)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))))))))));
    // b244 @0x10000f30
    _cse57 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse57))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse57)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b245 @0x10000f40
    (*(uint32_t*)((uint32_t*)(((t53 + t55) + 0x10)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))));
    // b246 @0x10000f50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t55 + 0x14;
    // b247 @0x10000f60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t54 + 0x50;
    // b248 @0x10000f70
    if ((t55 + 0x14) == 0x460) {
      // b249 @0x10000f80
      // b251 @0x10000fa0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004a70;
      // b252 @0x10000fb0
      t56 = sub_16e2dc(__entry_x26, __entry_x27, 0x10ed8, t54, 0x50, 0x0, 0x18, 0x2a0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t56;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004a90;
      // b253 @0x10000fc0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x25b58, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t57;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004ab0;
      // b254 @0x10000fd0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t58 = sub_16e2dc(__entry_x26, __entry_x27, 0x29f18, /*undef*/0x0, /*undef*/0x0, 0x21c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t58;
      t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t59 | t60;
      goto L_0x10000fe0;
    } else {
      // b250 @0x10000f90
      continue;
    }
  }
  while (true) {
L_0x10000fe0:
    // b255 @0x10000fe0
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t61 << 0x2;
    // b256 @0x10000ff0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + (t61 << 0x2)))));
    // b257 @0x10001000
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t59 | t60;
L_0x10001010:
    // b258 @0x10001010
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t62 + t63))));
    // b259 @0x10001020
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t63))));
    // b260 @0x10001030
    _cse58 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse58))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse58)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
    // b261 @0x10001040
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t63 + 0x4;
    // b262 @0x10001050
    _cse59 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse59))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse59)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b263 @0x10001060
    if ((t63 + 0x4) != 0x460) {
      // b264 @0x10001070
      // b266 @0x10001090
      goto L_0x10001010;
    } else {
      // b265 @0x10001080
      // b267 @0x100010a0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
    }
    // b268 @0x100010b0
    if (!(xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x1 : (((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x1 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) == (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))))) {
      // b270 @0x100010d0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    }
    // b269 @0x100010c0
    // b271 @0x100010e0
    (*(uint32_t*)((uint32_t*)((t58 + (t61 << 0x2))))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))));
    // b272 @0x100010f0
    _cse60 = __entry_x25 + 0x10;
    t64 = (*(uint64_t*)((uint64_t*)(_cse60)));
    (*(uint64_t*)((uint64_t*)(_cse60))) = t64 + 0x1;
    // b273 @0x10001100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t62 + 0x460;
    // b274 @0x10001110
    if ((t64 + 0x1) == 0x4c) {
      // b275 @0x10001120
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004c10;
      // b277 @0x10001140
      t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x26ff0, t62, 0x460, 0x17a1f4, 0x1c, 0x2a0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t65;
      // b278 @0x10001150
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t65 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b279 @0x10001160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004c50;
      // b280 @0x10001170
      t66 = sub_16e2dc(__entry_x26, __entry_x27, 0x25c88, t65, 0x0, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t66;
      goto L_0x10001180;
    } else {
      // b276 @0x10001130
      continue;
    }
  }
  while (true) {
L_0x10001180:
    // b281 @0x10001180
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t66 + t67))));
    // b282 @0x10001190
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t67))));
    // b283 @0x100011a0
    _cse61 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse61))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse61)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b284 @0x100011b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t67 + 0x4;
    // b285 @0x100011c0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b286 @0x100011d0
    if ((t67 + 0x4) != 0x130) {
      // b287 @0x100011e0
      // b289 @0x10001200
      continue;
    } else {
      // b288 @0x100011f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004cf0;
      // b290 @0x10001210
      t68 = sub_16e2dc(__entry_x26, __entry_x27, 0x26ff4, 0x3, 0x4, 0x1b, 0x0, 0x118);
      // b291 @0x10001220
      t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t68 + t69))));
      // b292 @0x10001230
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t69)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b293 @0x10001240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
      goto L_0x10001250;
    }
  }
  while (true) {
L_0x10001250:
    // b294 @0x10001250
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t70 + t71;
    // b295 @0x10001260
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)(((t70 + t71) + 0x130))));
    // b296 @0x10001270
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t71))));
    // b297 @0x10001280
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b298 @0x10001290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t71 + 0x4;
    // b299 @0x100012a0
    _cse62 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse62))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse62)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
    // b300 @0x100012b0
    if ((t71 + 0x4) == 0x130) {
      // b301 @0x100012c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004dc0;
      // b303 @0x100012e0
      t72 = sub_16e2dc(__entry_x26, __entry_x27, 0x26ff8, t71, 0x4, 0x17a1f4, 0x1, 0x118);
      // b304 @0x100012f0
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t72 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b305 @0x10001300
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
      // b306 @0x10001310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
      goto L_0x10001320;
    } else {
      // b302 @0x100012d0
      continue;
    }
  }
  while (true) {
L_0x10001320:
    // b307 @0x10001320
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t73 + t74;
    // b308 @0x10001330
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t73 + t74) + 0x260))));
    // b309 @0x10001340
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t74))));
    // b310 @0x10001350
    _cse63 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse63))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse63)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b311 @0x10001360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t74 + 0x4;
    // b312 @0x10001370
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b313 @0x10001380
    if ((t74 + 0x4) == 0x130) {
      // b314 @0x10001390
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004e90;
      // b316 @0x100013b0
      t75 = sub_16e2dc(__entry_x26, __entry_x27, 0x26ffc, t74, 0x4, 0x17a1f4, 0x0, 0x118);
      // b317 @0x100013c0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t75 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b318 @0x100013d0
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b319 @0x100013e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
      goto L_0x100013f0;
    } else {
      // b315 @0x100013a0
      continue;
    }
  }
  while (true) {
L_0x100013f0:
    // b320 @0x100013f0
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t76 + t77;
    // b321 @0x10001400
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)(((t76 + t77) + 0x390))));
    // b322 @0x10001410
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t77))));
    // b323 @0x10001420
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b324 @0x10001430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t77 + 0x4;
    // b325 @0x10001440
    _cse64 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse64))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse64)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
    // b326 @0x10001450
    if ((t77 + 0x4) == 0x130) {
      // b327 @0x10001460
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004f60;
      // b329 @0x10001480
      t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x27000, t77, 0x4, 0x17a1f4, 0x1, 0x118);
      // b330 @0x10001490
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t78 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b331 @0x100014a0
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0xc)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
      // b332 @0x100014b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
      goto L_0x100014c0;
    } else {
      // b328 @0x10001470
      continue;
    }
  }
  while (true) {
L_0x100014c0:
    // b333 @0x100014c0
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t79 + t80;
    // b334 @0x100014d0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t79 + t80) + 0x4c0))));
    // b335 @0x100014e0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t80))));
    // b336 @0x100014f0
    _cse65 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse65))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse65)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b337 @0x10001500
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t80 + 0x4;
    // b338 @0x10001510
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b339 @0x10001520
    if ((t80 + 0x4) == 0x130) {
      // b340 @0x10001530
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005030;
      // b342 @0x10001550
      t81 = sub_16e2dc(__entry_x26, __entry_x27, 0x27004, t80, 0x4, 0x17a1f4, 0x0, 0x118);
      // b343 @0x10001560
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t81 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b344 @0x10001570
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x10)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b345 @0x10001580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
      goto L_0x10001590;
    } else {
      // b341 @0x10001540
      continue;
    }
  }
  while (true) {
L_0x10001590:
    // b346 @0x10001590
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t82 + t83;
    // b347 @0x100015a0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)(((t82 + t83) + 0x5f0))));
    // b348 @0x100015b0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t83))));
    // b349 @0x100015c0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b350 @0x100015d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t83 + 0x4;
    // b351 @0x100015e0
    _cse66 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse66))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse66)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
    // b352 @0x100015f0
    if ((t83 + 0x4) == 0x130) {
      // b353 @0x10001600
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005100;
      // b355 @0x10001620
      t84 = sub_16e2dc(__entry_x26, __entry_x27, 0x27008, t83, 0x4, 0x17a1f4, 0x1, 0x118);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t84;
      // b356 @0x10001630
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t84 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b357 @0x10001640
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x14)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
      // b358 @0x10001650
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005150;
      // b359 @0x10001660
      t85 = sub_16e2dc(__entry_x26, __entry_x27, 0x263a8, t84, 0x0, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t85;
      goto L_0x10001670;
    } else {
      // b354 @0x10001610
      continue;
    }
  }
  while (true) {
L_0x10001670:
    // b360 @0x10001670
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t85 + t86))));
    // b361 @0x10001680
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t86))));
    // b362 @0x10001690
    _cse67 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse67))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse67)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b363 @0x100016a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t86 + 0x4;
    // b364 @0x100016b0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b365 @0x100016c0
    if ((t86 + 0x4) != 0x130) {
      // b366 @0x100016d0
      // b368 @0x100016f0
      continue;
    } else {
      // b367 @0x100016e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620051f0;
      // b369 @0x10001700
      t87 = sub_16e2dc(__entry_x26, __entry_x27, 0x2700c, 0x3, 0x4, 0x1b, 0x0, 0x118);
      // b370 @0x10001710
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t87 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b371 @0x10001720
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x18)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b372 @0x10001730
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
      goto L_0x10001740;
    }
  }
  while (true) {
L_0x10001740:
    // b373 @0x10001740
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t88 + t89;
    // b374 @0x10001750
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)(((t88 + t89) + 0x130))));
    // b375 @0x10001760
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t89))));
    // b376 @0x10001770
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b377 @0x10001780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89 + 0x4;
    // b378 @0x10001790
    _cse68 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse68))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse68)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
    // b379 @0x100017a0
    if ((t89 + 0x4) == 0x130) {
      // b380 @0x100017b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620052c0;
      // b382 @0x100017d0
      t90 = sub_16e2dc(__entry_x26, __entry_x27, 0x27010, t89, 0x4, 0x17a1f4, 0x1, 0x118);
      // b383 @0x100017e0
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t90 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b384 @0x100017f0
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x1c)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
      // b385 @0x10001800
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
      goto L_0x10001810;
    } else {
      // b381 @0x100017c0
      continue;
    }
  }
  while (true) {
L_0x10001810:
    // b386 @0x10001810
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t91 + t92;
    // b387 @0x10001820
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t91 + t92) + 0x260))));
    // b388 @0x10001830
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t92))));
    // b389 @0x10001840
    _cse69 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse69))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse69)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b390 @0x10001850
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t92 + 0x4;
    // b391 @0x10001860
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b392 @0x10001870
    if ((t92 + 0x4) == 0x130) {
      // b393 @0x10001880
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005390;
      // b395 @0x100018a0
      t93 = sub_16e2dc(__entry_x26, __entry_x27, 0x27014, t92, 0x4, 0x17a1f4, 0x0, 0x118);
      // b396 @0x100018b0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t93 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b397 @0x100018c0
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x20)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b398 @0x100018d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
      goto L_0x100018e0;
    } else {
      // b394 @0x10001890
      continue;
    }
  }
  while (true) {
L_0x100018e0:
    // b399 @0x100018e0
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t94 + t95;
    // b400 @0x100018f0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)(((t94 + t95) + 0x390))));
    // b401 @0x10001900
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t95))));
    // b402 @0x10001910
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b403 @0x10001920
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t95 + 0x4;
    // b404 @0x10001930
    _cse70 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse70))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse70)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
    // b405 @0x10001940
    if ((t95 + 0x4) == 0x130) {
      // b406 @0x10001950
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005460;
      // b408 @0x10001970
      t96 = sub_16e2dc(__entry_x26, __entry_x27, 0x27018, t95, 0x4, 0x17a1f4, 0x1, 0x118);
      // b409 @0x10001980
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t96 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b410 @0x10001990
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x24)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
      // b411 @0x100019a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
      goto L_0x100019b0;
    } else {
      // b407 @0x10001960
      continue;
    }
  }
  while (true) {
L_0x100019b0:
    // b412 @0x100019b0
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t97 + t98;
    // b413 @0x100019c0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((t97 + t98) + 0x4c0))));
    // b414 @0x100019d0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t98))));
    // b415 @0x100019e0
    _cse71 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse71))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse71)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b416 @0x100019f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98 + 0x4;
    // b417 @0x10001a00
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b418 @0x10001a10
    if ((t98 + 0x4) == 0x130) {
      // b419 @0x10001a20
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005530;
      // b421 @0x10001a40
      t99 = sub_16e2dc(__entry_x26, __entry_x27, 0x2701c, t98, 0x4, 0x17a1f4, 0x0, 0x118);
      // b422 @0x10001a50
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t99 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b423 @0x10001a60
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x28)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b424 @0x10001a70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
      goto L_0x10001a80;
    } else {
      // b420 @0x10001a30
      continue;
    }
  }
  while (true) {
L_0x10001a80:
    // b425 @0x10001a80
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t100 + t101;
    // b426 @0x10001a90
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)(((t100 + t101) + 0x5f0))));
    // b427 @0x10001aa0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t101))));
    // b428 @0x10001ab0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b429 @0x10001ac0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 + 0x4;
    // b430 @0x10001ad0
    _cse72 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse72))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse72)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
    // b431 @0x10001ae0
    if ((t101 + 0x4) == 0x130) {
      // b432 @0x10001af0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005600;
      // b434 @0x10001b10
      t102 = sub_16e2dc(__entry_x26, __entry_x27, 0x27020, t101, 0x4, 0x17a1f4, 0x1, 0x118);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t102;
      // b435 @0x10001b20
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t102 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b436 @0x10001b30
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x2c)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
      // b437 @0x10001b40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005650;
      // b438 @0x10001b50
      t103 = sub_16e2dc(__entry_x26, __entry_x27, 0x26ac8, t102, 0x0, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t103;
      goto L_0x10001b60;
    } else {
      // b433 @0x10001b00
      continue;
    }
  }
  while (true) {
L_0x10001b60:
    // b439 @0x10001b60
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t103 + t104))));
    // b440 @0x10001b70
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t104))));
    // b441 @0x10001b80
    _cse73 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse73))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse73)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b442 @0x10001b90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t104 + 0x4;
    // b443 @0x10001ba0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b444 @0x10001bb0
    if ((t104 + 0x4) != 0x130) {
      // b445 @0x10001bc0
      // b447 @0x10001be0
      continue;
    } else {
      // b446 @0x10001bd0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620056f0;
      // b448 @0x10001bf0
      t105 = sub_16e2dc(__entry_x26, __entry_x27, 0x27024, 0x3, 0x4, 0x1b, 0x0, 0x118);
      // b449 @0x10001c00
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t105 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b450 @0x10001c10
      t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint32_t*)((uint32_t*)((t106 + 0x30)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b451 @0x10001c20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
      goto L_0x10001c30;
    }
  }
  while (true) {
L_0x10001c30:
    // b452 @0x10001c30
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b453 @0x10001c40
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)(((t107 + t108) + 0x130))));
    // b454 @0x10001c50
    t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t109 + t108))));
    // b455 @0x10001c60
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
    // b456 @0x10001c70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t108 + 0x4;
    // b457 @0x10001c80
    _cse74 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse74))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse74)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
    // b458 @0x10001c90
    if ((t108 + 0x4) == 0x130) {
      goto L_0x10001ca0;
    } else {
      // b460 @0x10001cb0
      continue;
    }
  }
L_0x10001ca0:
  // b459 @0x10001ca0
  // b461 @0x10001cc0
  (*(uint32_t*)((uint32_t*)((t106 + 0x34)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620057d0;
  // b462 @0x10001cd0
  _cse75 = __entry_x25 + 0xf0;
  t110 = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t109;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t106;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t108 + 0x4;
  _cse76 = __entry_x25 + 0xe8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t107 + t108;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t111;
  _cse77 = __entry_x25 + 0xf8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t110 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t110 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t110 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t110 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t110 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t110 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t110 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t110 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t110 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t120;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t110;
  t121 = sub_16e25c(__entry_x27, t108, 0x1, t108, 0x4, 0x187594, 0x1, 0x118);
  _cse78 = t112 + 0x10;
  t122 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse78)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse78;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2977 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2975)), const:i64(0x3)), const:i64(0x63000000))");
}
